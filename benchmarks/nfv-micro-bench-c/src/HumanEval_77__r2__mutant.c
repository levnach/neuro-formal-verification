// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_v_3 = nfv_lt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_6 = nfv_neg(ctx, nfv_v_5);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_8 = nfv_integer(ctx, "3");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_9 = nfv_div(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_10 = nfv_pow(ctx, nfv_v_6, nfv_v_9);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_12 = nfv_mod(ctx, nfv_v_10, nfv_v_11);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_13 = nfv_bool(ctx, 1);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        if (nfv_truth(ctx, nfv_v_13)) {
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_v_13 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        if (nfv_truth(ctx, nfv_v_13)) {
            // src: HumanEval_77__r2__mutant.py:4 | return True
            nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
            // src: HumanEval_77__r2__mutant.py:4 | return True
            return nfv_v_15;
        } else {
            // src: HumanEval_77__r2__mutant.py:6 | return False
            nfv_value *nfv_v_16 = nfv_bool(ctx, 0);
            // src: HumanEval_77__r2__mutant.py:6 | return False
            return nfv_v_16;
        }
    } else {
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_21 = nfv_div(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_22 = nfv_pow(ctx, nfv_v_18, nfv_v_21);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value * nfv_args_23[] = { nfv_v_22 };
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_17, nfv_args_23, 1, NULL, 0);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_25 = nfv_integer(ctx, "2");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_26 = nfv_pow(ctx, nfv_v_24, nfv_v_25);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_27 = nfv_bool(ctx, 1);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth(ctx, nfv_v_27)) {
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_v_27 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_v_26 = nfv_v_28;
        }
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_29 = nfv_v_27;
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_32 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_33 = nfv_integer(ctx, "2");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_34 = nfv_div(ctx, nfv_v_32, nfv_v_33);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_35 = nfv_pow(ctx, nfv_v_31, nfv_v_34);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value * nfv_args_36[] = { nfv_v_35 };
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_30, nfv_args_36, 1, NULL, 0);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_38 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_39 = nfv_integer(ctx, "3");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_40 = nfv_div(ctx, nfv_v_38, nfv_v_39);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_41 = nfv_pow(ctx, nfv_v_37, nfv_v_40);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_42 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_43 = nfv_mod(ctx, nfv_v_41, nfv_v_42);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_44 = nfv_bool(ctx, 1);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            if (nfv_truth(ctx, nfv_v_44)) {
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_value *nfv_v_45 = nfv_integer(ctx, "0");
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_v_44 = nfv_eq(ctx, nfv_v_43, nfv_v_45);
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_v_43 = nfv_v_45;
            }
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_v_29 = nfv_v_44;
        }
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_77__r2__mutant.py:8 | return True
            nfv_value *nfv_v_46 = nfv_bool(ctx, 1);
            // src: HumanEval_77__r2__mutant.py:8 | return True
            return nfv_v_46;
        } else {
            // src: HumanEval_77__r2__mutant.py:10 | return False
            nfv_value *nfv_v_47 = nfv_bool(ctx, 0);
            // src: HumanEval_77__r2__mutant.py:10 | return False
            return nfv_v_47;
        }
    }
    return nfv_none(ctx);
}

nfv_value *iscube(nfv_context *ctx, nfv_value *input_a) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "iscube");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    const char * nfv_args_48[] = { "a" };
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_49 = nfv_function(ctx, nfv_iscube_1, scope, nfv_args_48, 1);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "iscube", nfv_v_49);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "iscube");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value * nfv_args_51[] = { input_a };
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_52 = nfv_call(ctx, nfv_v_50, nfv_args_51, 1, NULL, 0);
    return nfv_v_52;
}
