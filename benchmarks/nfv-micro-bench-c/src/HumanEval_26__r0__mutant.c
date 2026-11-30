// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_remove_duplicates_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_remove_duplicates_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
    nfv_value *nfv_v_3 = nfv_iter(ctx, nfv_v_2);
    // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
    while (1) {
        // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
        nfv_value *nfv_v_4 = nfv_next(ctx, nfv_v_3);
        // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
        if (nfv_v_4 == NULL) break;
        // src: HumanEval_26__r0__mutant.py:4 | for i in numbers:
        nfv_scope_set(ctx, scope, "i", nfv_v_4);
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value *nfv_v_6 = nfv_getattr(ctx, nfv_v_5, "count");
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value * nfv_args_8[] = { nfv_v_7 };
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        nfv_value *nfv_v_10 = nfv_bool(ctx, 1);
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        if (nfv_truth(ctx, nfv_v_10)) {
            // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
            nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
            // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
            nfv_v_10 = nfv_gt(ctx, nfv_v_9, nfv_v_11);
            // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
            nfv_v_9 = nfv_v_11;
        }
        // src: HumanEval_26__r0__mutant.py:5 | if numbers.count(i) > 1:
        if (nfv_truth(ctx, nfv_v_10)) {
            // src: HumanEval_26__r0__mutant.py:6 | numbers.remove(i)
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "numbers");
            // src: HumanEval_26__r0__mutant.py:6 | numbers.remove(i)
            nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "remove");
            // src: HumanEval_26__r0__mutant.py:6 | numbers.remove(i)
            nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_26__r0__mutant.py:6 | numbers.remove(i)
            nfv_value * nfv_args_15[] = { nfv_v_14 };
            // src: HumanEval_26__r0__mutant.py:6 | numbers.remove(i)
            nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
        }
    }
    // src: HumanEval_26__r0__mutant.py:7 | return numbers
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_26__r0__mutant.py:7 | return numbers
    return nfv_v_17;
    return nfv_none(ctx);
}

nfv_value *remove_duplicates(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "remove_duplicates");
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    const char * nfv_args_18[] = { "numbers" };
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_19 = nfv_function(ctx, nfv_remove_duplicates_1, scope, nfv_args_18, 1);
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "remove_duplicates", nfv_v_19);
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "remove_duplicates");
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value * nfv_args_21[] = { input_numbers };
    // src: HumanEval_26__r0__mutant.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_20, nfv_args_21, 1, NULL, 0);
    return nfv_v_22;
}
