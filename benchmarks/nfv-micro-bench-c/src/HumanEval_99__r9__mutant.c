// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_closest_integer_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_closest_integer_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_scope_declare(ctx, scope, "diff");
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_scope_declare(ctx, scope, "rounded");
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_scope_declare(ctx, scope, "value");
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_scope_set(ctx, scope, "value", argv[0]);
    // src: HumanEval_99__r9__mutant.py:2 | value = float(value)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "float");
    // src: HumanEval_99__r9__mutant.py:2 | value = float(value)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "value");
    // src: HumanEval_99__r9__mutant.py:2 | value = float(value)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_99__r9__mutant.py:2 | value = float(value)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_99__r9__mutant.py:2 | value = float(value)
    nfv_scope_set(ctx, scope, "value", nfv_v_5);
    // src: HumanEval_99__r9__mutant.py:3 | rounded = round(value)
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_99__r9__mutant.py:3 | rounded = round(value)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "value");
    // src: HumanEval_99__r9__mutant.py:3 | rounded = round(value)
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_99__r9__mutant.py:3 | rounded = round(value)
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_99__r9__mutant.py:3 | rounded = round(value)
    nfv_scope_set(ctx, scope, "rounded", nfv_v_9);
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "abs");
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "rounded");
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "value");
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value *nfv_v_13 = nfv_sub(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_10, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_99__r9__mutant.py:4 | diff = abs(rounded - value)
    nfv_scope_set(ctx, scope, "diff", nfv_v_15);
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "diff");
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    nfv_value *nfv_v_17 = nfv_bool(ctx, 1);
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    if (nfv_truth(ctx, nfv_v_17)) {
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_value *nfv_v_18 = nfv_float(ctx, "0.5");
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_v_17 = nfv_eq(ctx, nfv_v_16, nfv_v_18);
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_v_16 = nfv_v_18;
    }
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    nfv_value *nfv_v_19 = nfv_v_17;
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    if (nfv_truth(ctx, nfv_v_19)) {
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "value");
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_value *nfv_v_21 = nfv_bool(ctx, 1);
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        if (nfv_truth(ctx, nfv_v_21)) {
            // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
            nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
            // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
            nfv_v_21 = nfv_le(ctx, nfv_v_20, nfv_v_22);
            // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
            nfv_v_20 = nfv_v_22;
        }
        // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
        nfv_v_19 = nfv_v_21;
    }
    // src: HumanEval_99__r9__mutant.py:5 | if diff == 0.5 and value <= 0:
    if (nfv_truth(ctx, nfv_v_19)) {
        // src: HumanEval_99__r9__mutant.py:6 | return rounded - 1
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "rounded");
        // src: HumanEval_99__r9__mutant.py:6 | return rounded - 1
        nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
        // src: HumanEval_99__r9__mutant.py:6 | return rounded - 1
        nfv_value *nfv_v_25 = nfv_sub(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_99__r9__mutant.py:6 | return rounded - 1
        return nfv_v_25;
    } else {
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "diff");
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        nfv_value *nfv_v_27 = nfv_bool(ctx, 1);
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        if (nfv_truth(ctx, nfv_v_27)) {
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_value *nfv_v_28 = nfv_float(ctx, "0.5");
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_v_27 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_v_26 = nfv_v_28;
        }
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        nfv_value *nfv_v_29 = nfv_v_27;
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "value");
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_value *nfv_v_31 = nfv_bool(ctx, 1);
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            if (nfv_truth(ctx, nfv_v_31)) {
                // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
                nfv_value *nfv_v_32 = nfv_integer(ctx, "0");
                // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
                nfv_v_31 = nfv_gt(ctx, nfv_v_30, nfv_v_32);
                // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
                nfv_v_30 = nfv_v_32;
            }
            // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
            nfv_v_29 = nfv_v_31;
        }
        // src: HumanEval_99__r9__mutant.py:7 | elif diff == 0.5 and value > 0:
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_99__r9__mutant.py:8 | return rounded + 1
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "rounded");
            // src: HumanEval_99__r9__mutant.py:8 | return rounded + 1
            nfv_value *nfv_v_34 = nfv_integer(ctx, "1");
            // src: HumanEval_99__r9__mutant.py:8 | return rounded + 1
            nfv_value *nfv_v_35 = nfv_add(ctx, nfv_v_33, nfv_v_34);
            // src: HumanEval_99__r9__mutant.py:8 | return rounded + 1
            return nfv_v_35;
        } else {
            // src: HumanEval_99__r9__mutant.py:10 | return rounded
            nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "rounded");
            // src: HumanEval_99__r9__mutant.py:10 | return rounded
            return nfv_v_36;
        }
    }
    return nfv_none(ctx);
}

nfv_value *closest_integer(nfv_context *ctx, nfv_value *input_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "closest_integer");
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    const char * nfv_args_37[] = { "value" };
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_value *nfv_v_38 = nfv_function(ctx, nfv_closest_integer_1, scope, nfv_args_37, 1);
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_scope_set(ctx, scope, "closest_integer", nfv_v_38);
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "closest_integer");
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_value * nfv_args_40[] = { input_value };
    // src: HumanEval_99__r9__mutant.py:1 | def closest_integer(value):
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_39, nfv_args_40, 1, NULL, 0);
    return nfv_v_41;
}
