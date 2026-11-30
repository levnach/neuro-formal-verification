// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_scope_declare(ctx, scope, "array");
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_scope_set(ctx, scope, "array", argv[0]);
    // src: HumanEval_88__r0__reference.py:2 | if array == []:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__reference.py:2 | if array == []:
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_88__r0__reference.py:2 | if array == []:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_88__r0__reference.py:2 | if array == []:
        nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_88__r0__reference.py:2 | if array == []:
        nfv_v_3 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_88__r0__reference.py:2 | if array == []:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_88__r0__reference.py:2 | if array == []:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_88__r0__reference.py:3 | return []
        nfv_value *nfv_v_5 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_88__r0__reference.py:3 | return []
        return nfv_v_5;
    }
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_10 = nfv_getitem(ctx, nfv_v_8, nfv_v_9);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_13 = nfv_neg(ctx, nfv_v_12);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_14 = nfv_getitem(ctx, nfv_v_11, nfv_v_13);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_15 = nfv_add(ctx, nfv_v_10, nfv_v_14);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_18 = nfv_bool(ctx, 1);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    if (nfv_truth(ctx, nfv_v_18)) {
        // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
        nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
        // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
        nfv_v_18 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
        // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
        nfv_v_17 = nfv_v_19;
    }
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value * nfv_args_20[] = { nfv_v_7, nfv_v_18 };
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    const char * nfv_args_21[] = { "reverse" };
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_6, nfv_args_20, 1, nfv_args_21, 1);
    // src: HumanEval_88__r0__reference.py:4 | return sorted(array, reverse=(array[0] + array[-1]) % 2 == 0)
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *sort_array(nfv_context *ctx, nfv_value *input_array) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_array");
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    const char * nfv_args_23[] = { "array" };
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_sort_array_1, scope, nfv_args_23, 1);
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_scope_set(ctx, scope, "sort_array", nfv_v_24);
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "sort_array");
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_value * nfv_args_26[] = { input_array };
    // src: HumanEval_88__r0__reference.py:1 | def sort_array(array):
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 1, NULL, 0);
    return nfv_v_27;
}
