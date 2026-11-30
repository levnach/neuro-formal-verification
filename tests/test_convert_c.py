# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import unittest

from paper import convert_c


DIRECTORY = convert_c.OUTPUT


class ConversionTests(unittest.TestCase):
    def test_complete_companion_regenerates_with_unchanged_frozen_source(self):
        before = convert_c.SOURCE.read_bytes()
        expected = json.loads((DIRECTORY / "manifest.json").read_text())
        originals = {entry["entry_id"]: entry for entry in json.loads(before)["entries"]}
        with tempfile.TemporaryDirectory() as temp:
            actual = convert_c.build(out=Path(temp))
            self.assertEqual(actual, expected)
            self.assertEqual(len(actual["entries"]), 206)
            self.assertEqual(len({entry["task_id"] for entry in actual["entries"]}), 103)
            for entry in actual["entries"]:
                original = originals[entry["entry_id"]]
                generated = Path(temp, entry["source_path"]).read_bytes()
                self.assertEqual(generated, (DIRECTORY / entry["source_path"]).read_bytes())
                self.assertEqual(hashlib.sha256(generated).hexdigest(), entry["source_sha256"])
                self.assertEqual(hashlib.sha256(original["code"].encode()).hexdigest(),
                                 entry["original_source_sha256"])
                self.assertEqual(entry["intent"], original["docstring"])
                self.assertEqual(entry["original_postcondition_python"], original["postcondition"])
                self.assertEqual(entry["label"], original["label"])
                self.assertEqual(entry["semantic_equivalence"], "not established")
            self.assertEqual(Path(temp, "DATA_LICENSE.md").read_bytes(),
                             (convert_c.ROOT / "paper" / "DATA_LICENSE.md").read_bytes())
            self.assertEqual(Path(temp, "nfv_environment.h").read_bytes(),
                             (DIRECTORY / "nfv_environment.h").read_bytes())
        self.assertEqual(convert_c.SOURCE.read_bytes(), before)

    def test_all_103_pairs_preserve_different_computations_and_shared_intent(self):
        manifest = json.loads((DIRECTORY / "manifest.json").read_text())
        pairs = {}
        for entry in manifest["entries"]:
            pairs.setdefault(entry["task_id"], []).append(entry)
        for task, entries in pairs.items():
            with self.subTest(task=task):
                self.assertEqual(len(entries), 2)
                self.assertEqual({entry["label"] for entry in entries}, {"correct", "incorrect"})
                self.assertEqual(entries[0]["intent"], entries[1]["intent"])
                self.assertEqual(entries[0]["original_postcondition_python"],
                                 entries[1]["original_postcondition_python"])
                self.assertNotEqual(entries[0]["source_sha256"], entries[1]["source_sha256"])

    def test_source_anchors_are_exact_and_no_fixed_input_bounds_are_inserted(self):
        originals = {entry["entry_id"]: entry
                     for entry in json.loads(convert_c.SOURCE.read_text())["entries"]}
        manifest = json.loads((DIRECTORY / "manifest.json").read_text())
        for entry in manifest["entries"]:
            code = (DIRECTORY / entry["source_path"]).read_text()
            lines = originals[entry["entry_id"]]["code"].splitlines()
            for number, text in re.findall(r"// src: [^:\n]+:(\d+) \| ([^\n]*)", code):
                self.assertEqual(text, lines[int(number) - 1].strip())
            self.assertNotIn("__CPROVER_assume", code)
            self.assertNotIn("NFV_LEN_MAX", code)
            self.assertNotIn("long long", code)
            self.assertNotIn("PyRun_", code)
            self.assertNotIn("_ensures(", code)
        self.assertTrue(all(entry["conversion_status"] == "structurally_lowered"
                            for entry in manifest["entries"]))

    def lower(self, source):
        return convert_c.Lowerer(source, "sample.py").convert("f")[0]

    def test_side_effecting_operands_have_sequenced_c_temporaries(self):
        code = self.lower("def f(a):\n    return a.pop() + a.pop()\n")
        body = code.split("static nfv_value *nfv_f_", 2)[-1]
        calls = [match.start() for match in re.finditer(r"= nfv_call\(", body)]
        addition = body.index("= nfv_add(")
        self.assertGreaterEqual(len(calls), 2)
        self.assertLess(calls[0], calls[1])
        self.assertLess(calls[1], addition)
        self.assertNotRegex(body, r"nfv_add\([^;\n]*nfv_call")

    def test_short_circuit_and_chained_comparison_do_not_eagerly_call_rhs(self):
        for source in (
            "def f(a):\n    return a and fail()\n",
            "def f(a):\n    return a or fail()\n",
            "def f(a):\n    return a < middle() < fail()\n",
        ):
            code = self.lower(source)
            position = code.index('nfv_scope_get(ctx, scope, "fail")')
            self.assertGreater(code.rfind("if (", 0, position), code.rfind("}", 0, position))
        code = self.lower("def f(a):\n    return a < middle() < fail()\n")
        self.assertEqual(code.count('nfv_scope_get(ctx, scope, "middle")'), 1)

    def test_augmented_subscript_evaluates_container_and_index_once_before_rhs(self):
        code = self.lower("def f(a):\n    a[index()] += rhs()\n    return a\n")
        self.assertEqual(code.count('nfv_scope_get(ctx, scope, "index")'), 1)
        load = code.index("= nfv_getitem(")
        rhs = code.index('nfv_scope_get(ctx, scope, "rhs")')
        operation = code.index("= nfv_iadd(")
        store = code.index("nfv_setitem(")
        self.assertLess(load, rhs)
        self.assertLess(rhs, operation)
        self.assertLess(operation, store)

    def test_generator_predicate_is_lazy_and_iteration_scope_is_persistent(self):
        code = self.lower("def f(a):\n    return (effect(x) for x in a if keep(x))\n")
        callback = code.split("static nfv_value *nfv_generator_", 2)[-1].split("\nnfv_value *f(", 1)[0]
        self.assertIn('"$iterator"', callback)
        self.assertIn('nfv_scope_get(ctx, scope, "effect")', callback)
        self.assertIn('nfv_scope_get(ctx, scope, "keep")', callback)
        creation = code.split("\nnfv_value *f(", 1)[0].split("static nfv_value *nfv_f_", 2)[-1]
        self.assertIn("nfv_generator(ctx,", creation)
        self.assertIn("nfv_iter(ctx,", creation)
        self.assertIn("return NULL;", callback)

    def test_local_shadowing_and_closures_do_not_capture_definition_time_values(self):
        code = self.lower("def f(a):\n    g = lambda: a\n    a = 7\n    return g()\n")
        self.assertIn('nfv_scope_declare(ctx, scope, "a")', code)
        self.assertIn("nfv_function(ctx,", code)
        self.assertIn(", scope, NULL, 0)", code)
        self.assertIn('nfv_scope_get(ctx, scope, "a")', code)
        self.assertNotIn("capture_copy", code)

    def test_literals_preserve_unbounded_decimal_utf8_and_embedded_nul(self):
        big = 2 ** 200
        code = self.lower(f"def f():\n    return ({big}, 'é\\x00')\n")
        self.assertIn(f'nfv_integer(ctx, "{big}")', code)
        self.assertIn('nfv_string(ctx, "\\303\\251\\000", 3)', code)
        self.assertEqual(convert_c.quote('"\n\\'), '"\\042\\012\\134"')

    def test_unsupported_constructs_fail_instead_of_dropping_computation(self):
        for source in (
            "def f(a):\n    try:\n        return a\n    finally:\n        pass\n",
            "def f(a=1):\n    return a\n",
            "def f(a):\n    return await a\n",
        ):
            with self.subTest(source=source), self.assertRaises(ValueError):
                self.lower(source)

    def test_failed_conversion_cannot_overwrite_previous_companion(self):
        payload = json.loads(convert_c.SOURCE.read_text())
        entry = payload["entries"][-1]
        entry["code"] = f"def {entry['entry_point']}():\n    with resource():\n        return 1\n"
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            input_path = root / "input.json"
            input_path.write_text(json.dumps(payload))
            output = root / "output"
            output.mkdir()
            (output / "manifest.json").write_text("existing evidence")
            with self.assertRaisesRegex(ValueError, "unsupported statement With"):
                convert_c.build(source=input_path, out=output)
            self.assertEqual((output / "manifest.json").read_text(), "existing evidence")
            self.assertFalse((output / "src").exists())

    @unittest.skipUnless(shutil.which("gcc") or shutil.which("clang"), "C compiler not available")
    def test_all_206_translation_units_are_valid_c_without_linking_an_environment(self):
        compiler = shutil.which("gcc") or shutil.which("clang")
        entries = json.loads((DIRECTORY / "manifest.json").read_text())["entries"]
        for offset in range(0, len(entries), 12):
            paths = [str(DIRECTORY / entry["source_path"]) for entry in entries[offset:offset + 12]]
            result = subprocess.run(
                [compiler, "-std=c11", "-pedantic-errors", "-Werror=implicit-function-declaration",
                 "-fsyntax-only", *paths], capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stderr)


if __name__ == "__main__":
    unittest.main()
