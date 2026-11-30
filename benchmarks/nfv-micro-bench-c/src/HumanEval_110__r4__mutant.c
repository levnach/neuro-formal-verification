// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_exchange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_generator_38(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    while (1) {
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        if (nfv_v_8 == NULL) return NULL;
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_scope_set(ctx, scope, "num", nfv_v_8);
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_10 = nfv_integer(ctx, "2");
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_11 = nfv_mod(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        nfv_value *nfv_v_12 = nfv_bool(ctx, 1);
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        if (nfv_truth(ctx, nfv_v_12)) {
            // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
            nfv_value *nfv_v_13 = nfv_integer(ctx, "0");
            // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
            nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
        return nfv_v_12;
    }
}

static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    while (1) {
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        if (nfv_v_24 == NULL) return NULL;
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope_set(ctx, scope, "num", nfv_v_24);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_26 = nfv_integer(ctx, "2");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_27 = nfv_mod(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_28 = nfv_bool(ctx, 1);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        if (nfv_truth(ctx, nfv_v_28)) {
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_v_28 = nfv_eq(ctx, nfv_v_27, nfv_v_29);
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_v_27 = nfv_v_29;
        }
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        return nfv_v_28;
    }
}

static nfv_value *nfv_generator_38(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    while (1) {
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_40 = nfv_next(ctx, nfv_v_39);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        if (nfv_v_40 == NULL) return NULL;
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope_set(ctx, scope, "num", nfv_v_40);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_42 = nfv_integer(ctx, "2");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_43 = nfv_mod(ctx, nfv_v_41, nfv_v_42);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_44 = nfv_bool(ctx, 1);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        if (nfv_truth(ctx, nfv_v_44)) {
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_value *nfv_v_45 = nfv_integer(ctx, "1");
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_v_44 = nfv_eq(ctx, nfv_v_43, nfv_v_45);
            // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
            nfv_v_43 = nfv_v_45;
        }
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        return nfv_v_44;
    }
}

static nfv_value *nfv_exchange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "lst1");
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "lst2");
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "lst1", argv[0]);
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "lst2", argv[1]);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst1");
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_scope *nfv_gen_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "$iterator");
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "num");
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_scope_set(ctx, nfv_gen_scope_5, "$iterator", nfv_v_4);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value *nfv_v_14 = nfv_generator(ctx, nfv_generator_6, nfv_gen_scope_5);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_2, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_110__r4__mutant.py:2 | if all((num % 2 == 0 for num in lst1)):
    if (nfv_truth(ctx, nfv_v_16)) {
        // src: HumanEval_110__r4__mutant.py:3 | return 'YES'
        nfv_value *nfv_v_17 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_110__r4__mutant.py:3 | return 'YES'
        return nfv_v_17;
    }
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "any");
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "lst2");
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_20 = nfv_iter(ctx, nfv_v_19);
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_scope *nfv_gen_scope_21 = nfv_scope_child(ctx, scope);
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_scope_declare(ctx, nfv_gen_scope_21, "$iterator");
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_scope_declare(ctx, nfv_gen_scope_21, "num");
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_scope_set(ctx, nfv_gen_scope_21, "$iterator", nfv_v_20);
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_30 = nfv_generator(ctx, nfv_generator_22, nfv_gen_scope_21);
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value * nfv_args_31[] = { nfv_v_30 };
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_18, nfv_args_31, 1, NULL, 0);
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    nfv_value *nfv_v_33 = nfv_v_32;
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    if (nfv_truth(ctx, nfv_v_33)) {
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "any");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "lst1");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_36 = nfv_iter(ctx, nfv_v_35);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope *nfv_gen_scope_37 = nfv_scope_child(ctx, scope);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope_declare(ctx, nfv_gen_scope_37, "$iterator");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope_declare(ctx, nfv_gen_scope_37, "num");
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_scope_set(ctx, nfv_gen_scope_37, "$iterator", nfv_v_36);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_46 = nfv_generator(ctx, nfv_generator_38, nfv_gen_scope_37);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value * nfv_args_47[] = { nfv_v_46 };
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_34, nfv_args_47, 1, NULL, 0);
        // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
        nfv_v_33 = nfv_v_48;
    }
    // src: HumanEval_110__r4__mutant.py:4 | if any((num % 2 == 0 for num in lst2)) and any((num % 2 == 1 for num in lst1)):
    if (nfv_truth(ctx, nfv_v_33)) {
        // src: HumanEval_110__r4__mutant.py:5 | return 'YES'
        nfv_value *nfv_v_49 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_110__r4__mutant.py:5 | return 'YES'
        return nfv_v_49;
    }
    // src: HumanEval_110__r4__mutant.py:6 | return 'NO'
    nfv_value *nfv_v_50 = nfv_string(ctx, "NO", 2);
    // src: HumanEval_110__r4__mutant.py:6 | return 'NO'
    return nfv_v_50;
    return nfv_none(ctx);
}

nfv_value *exchange(nfv_context *ctx, nfv_value *input_lst1, nfv_value *input_lst2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "exchange");
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    const char * nfv_args_51[] = { "lst1", "lst2" };
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_exchange_1, scope, nfv_args_51, 2);
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "exchange", nfv_v_52);
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "exchange");
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_value * nfv_args_54[] = { input_lst1, input_lst2 };
    // src: HumanEval_110__r4__mutant.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_53, nfv_args_54, 2, NULL, 0);
    return nfv_v_55;
}
