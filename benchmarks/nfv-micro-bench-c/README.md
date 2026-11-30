<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# nfv-micro-bench-C: open-environment structural companion

**206 C source files, preserving the 103 original reference/mutant pairs.**
This companion is generated from the frozen Python nfv-micro-bench without
modifying its dataset, labels or retained paper results.

This is **not a validated semantic port, PAL proof result or runnable C library**.
Its opaque Python-like value API avoids silently narrowing Python integers,
strings and collections to bounded C substitutes. It is less idiomatic than a
handwritten native-type C port, and moves substantial semantics into the modeled
environment. PAL support for that environment has not been established.

## Inputs for NFV

`manifest.json` retains each entry's original identifier, task, label and
natural-language intent, its C path, original/C source hashes, Python parameter
annotations and external dependencies. The original Python postcondition is
preserved separately as a reference assertion, **not an accepted C/PAL contract**.
Hide labels and that reference assertion when evaluating intent extraction.

`src/` contains standalone C translation units using `nfv_environment.h`.
Computation is lowered structurally: assignments, branches, loop traversal,
early returns, mutations, helper bodies, lambdas and lazy generators remain
source-derived C. `// src:` comments map generated operations to the unchanged
original lines. Typing-only imports and type annotations are retained as metadata,
not executed as C.

The shared header declares external value, arithmetic, container, iterator,
scope, callback and library operations. [Environment documentation](ENVIRONMENT.md)
states their intended semantics; it supplies neither implementations nor
formal proof assumptions. Input values and lengths are not fixed or bounded.
Names from Python libraries remain explicit environment dependencies.

For PAL-based NFV, agents must formalize intent, environment contracts, ownership
and proof annotations **without changing these C computations**. Freeze the
environment before exposing the target property. PAL then translates annotated
C to Pulse; F* decides proof outcomes. The existing preannotated native PAL
evaluator intentionally rejects these files until that formalization is supplied.

## Reproduce and validate

From the repository root:

```text
python -m paper.convert_c
python -m unittest discover -s tests -p test_convert_c.py
```

The tests check exact regeneration, all pair identities and source hashes,
literal fidelity, selected control-flow/evaluation-order properties and C syntax
for all 206 files when GCC or Clang is available. These checks do **not** establish
Python/C equivalence or verify PAL models. No benchmark inference is performed.

Each entry explicitly records `semantic_equivalence: "not established"` and
`pal_acceptance: "not evaluated"`. Unsupported AST constructs fail conversion;
there is no fallback that copies Python into a C comment or drops an entry.

## Licensing and provenance

Derived benchmark data is shared under the [CDLA-Permissive-2.0](DATA_LICENSE.md)
terms of the source dataset. Incorporated upstream material retains its applicable
licenses; see `licenses/` and the original
[dataset attribution](../../paper/DATA_PROVENANCE.md).
The converter and shared interface documentation/header are MIT-licensed.
The manifest binds the complete original dataset by SHA-256. Original labels
remain inherited test-validated labels, not independently proved ground truth.
