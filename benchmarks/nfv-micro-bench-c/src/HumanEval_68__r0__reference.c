// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_lambda_20(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    while (1) {
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        if (nfv_v_8 == NULL) return NULL;
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_scope_set(ctx, scope, "val", nfv_v_8);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "val");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_10 = nfv_integer(ctx, "2");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_11 = nfv_mod(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_12 = nfv_bool(ctx, 1);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        if (nfv_truth(ctx, nfv_v_12)) {
            // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
            nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
            // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
            nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        return nfv_v_12;
    }
}

static nfv_value *nfv_lambda_20(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_22 = nfv_integer(ctx, "2");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_23 = nfv_mod(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_24 = nfv_bool(ctx, 1);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    if (nfv_truth(ctx, nfv_v_24)) {
        // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
        nfv_value *nfv_v_25 = nfv_integer(ctx, "0");
        // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
        nfv_v_24 = nfv_eq(ctx, nfv_v_23, nfv_v_25);
        // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
        nfv_v_23 = nfv_v_25;
    }
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    return nfv_v_24;
}

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "min_even");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope *nfv_gen_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "$iterator");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "val");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_set(ctx, nfv_gen_scope_5, "$iterator", nfv_v_4);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_14 = nfv_generator(ctx, nfv_generator_6, nfv_gen_scope_5);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_2, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    if (nfv_truth(ctx, nfv_v_16)) {
        // src: HumanEval_68__r0__reference.py:3 | return []
        nfv_value *nfv_v_17 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_68__r0__reference.py:3 | return []
        return nfv_v_17;
    }
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    const char * nfv_args_26[] = { "x" };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_27 = nfv_function(ctx, nfv_lambda_20, scope, nfv_args_26, 1);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value * nfv_args_29[] = { nfv_v_27, nfv_v_28 };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_19, nfv_args_29, 2, NULL, 0);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value * nfv_args_31[] = { nfv_v_30 };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_18, nfv_args_31, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_set(ctx, scope, "min_even", nfv_v_32);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value * nfv_args_36[] = { nfv_v_35 };
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value * nfv_args_38[] = { nfv_v_37 };
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_33, nfv_args_38, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_40 = nfv_iter(ctx, nfv_v_39);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    while (1) {
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        nfv_value *nfv_v_41 = nfv_next(ctx, nfv_v_40);
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        if (nfv_v_41 == NULL) break;
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        nfv_scope_set(ctx, scope, "i", nfv_v_41);
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_44 = nfv_getitem(ctx, nfv_v_42, nfv_v_43);
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_45 = nfv_bool(ctx, 1);
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        if (nfv_truth(ctx, nfv_v_45)) {
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "min_even");
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_v_45 = nfv_eq(ctx, nfv_v_44, nfv_v_46);
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_v_44 = nfv_v_46;
        }
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        if (nfv_truth(ctx, nfv_v_45)) {
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "min_even");
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value * nfv_args_49[] = { nfv_v_47, nfv_v_48 };
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_50 = nfv_list(ctx, nfv_args_49, 2);
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            return nfv_v_50;
        }
    }
    return nfv_none(ctx);
}

nfv_value *pluck(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "pluck");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    const char * nfv_args_51[] = { "arr" };
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_pluck_1, scope, nfv_args_51, 1);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "pluck", nfv_v_52);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "pluck");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value * nfv_args_54[] = { input_arr };
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_53, nfv_args_54, 1, NULL, 0);
    return nfv_v_55;
}
