// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_choose_num_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_choose_num_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_scope_set(ctx, scope, "y", argv[1]);
    // src: HumanEval_102__r0__reference.py:2 | if x > y:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_102__r0__reference.py:2 | if x > y:
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_102__r0__reference.py:2 | if x > y:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_102__r0__reference.py:2 | if x > y:
        nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_102__r0__reference.py:2 | if x > y:
        nfv_v_3 = nfv_gt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_102__r0__reference.py:2 | if x > y:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_102__r0__reference.py:2 | if x > y:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_102__r0__reference.py:3 | return -1
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_102__r0__reference.py:3 | return -1
        nfv_value *nfv_v_6 = nfv_neg(ctx, nfv_v_5);
        // src: HumanEval_102__r0__reference.py:3 | return -1
        return nfv_v_6;
    }
    // src: HumanEval_102__r0__reference.py:4 | if x == y:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_102__r0__reference.py:4 | if x == y:
    nfv_value *nfv_v_8 = nfv_bool(ctx, 1);
    // src: HumanEval_102__r0__reference.py:4 | if x == y:
    if (nfv_truth(ctx, nfv_v_8)) {
        // src: HumanEval_102__r0__reference.py:4 | if x == y:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_102__r0__reference.py:4 | if x == y:
        nfv_v_8 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_102__r0__reference.py:4 | if x == y:
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_102__r0__reference.py:4 | if x == y:
    if (nfv_truth(ctx, nfv_v_8)) {
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        nfv_value *nfv_v_11 = nfv_integer(ctx, "2");
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        nfv_value *nfv_v_12 = nfv_mod(ctx, nfv_v_10, nfv_v_11);
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        nfv_value *nfv_v_13 = nfv_bool(ctx, 1);
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        if (nfv_truth(ctx, nfv_v_13)) {
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_v_13 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        nfv_value *nfv_v_15 = NULL;
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        if (nfv_truth(ctx, nfv_v_13)) {
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "y");
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_v_15 = nfv_v_16;
        } else {
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_value *nfv_v_18 = nfv_neg(ctx, nfv_v_17);
            // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
            nfv_v_15 = nfv_v_18;
        }
        // src: HumanEval_102__r0__reference.py:5 | return y if y % 2 == 0 else -1
        return nfv_v_15;
    }
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "y");
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    nfv_value *nfv_v_21 = nfv_mod(ctx, nfv_v_19, nfv_v_20);
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    if (nfv_truth(ctx, nfv_v_22)) {
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_value *nfv_v_23 = nfv_integer(ctx, "0");
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_v_22 = nfv_eq(ctx, nfv_v_21, nfv_v_23);
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_v_21 = nfv_v_23;
    }
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    nfv_value *nfv_v_24 = NULL;
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    if (nfv_truth(ctx, nfv_v_22)) {
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_v_24 = nfv_v_25;
    } else {
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_value *nfv_v_27 = nfv_integer(ctx, "1");
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_value *nfv_v_28 = nfv_sub(ctx, nfv_v_26, nfv_v_27);
        // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
        nfv_v_24 = nfv_v_28;
    }
    // src: HumanEval_102__r0__reference.py:6 | return y if y % 2 == 0 else y - 1
    return nfv_v_24;
    return nfv_none(ctx);
}

nfv_value *choose_num(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "choose_num");
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    const char * nfv_args_29[] = { "x", "y" };
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_value *nfv_v_30 = nfv_function(ctx, nfv_choose_num_1, scope, nfv_args_29, 2);
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_scope_set(ctx, scope, "choose_num", nfv_v_30);
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "choose_num");
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_value * nfv_args_32[] = { input_x, input_y };
    // src: HumanEval_102__r0__reference.py:1 | def choose_num(x, y):
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_31, nfv_args_32, 2, NULL, 0);
    return nfv_v_33;
}
