// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_generate_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generate_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "digit");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "even_digits");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_163__r0__mutant.py:2 | even_digits = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_163__r0__mutant.py:2 | even_digits = []
    nfv_scope_set(ctx, scope, "even_digits", nfv_v_2);
    // src: HumanEval_163__r0__mutant.py:3 | if b < a:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_163__r0__mutant.py:3 | if b < a:
    nfv_value *nfv_v_4 = nfv_bool(ctx, 1);
    // src: HumanEval_163__r0__mutant.py:3 | if b < a:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_163__r0__mutant.py:3 | if b < a:
        nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_163__r0__mutant.py:3 | if b < a:
        nfv_v_4 = nfv_lt(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_163__r0__mutant.py:3 | if b < a:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_163__r0__mutant.py:3 | if b < a:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value * nfv_args_8[] = { nfv_v_6, nfv_v_7 };
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value *nfv_v_9 = nfv_tuple(ctx, nfv_args_8, 2);
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_unpack_check(ctx, nfv_v_9, 2);
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_9, 0);
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_value *nfv_v_11 = nfv_unpack_get(ctx, nfv_v_9, 1);
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_scope_set(ctx, scope, "a", nfv_v_10);
        // src: HumanEval_163__r0__mutant.py:4 | a, b = (b, a)
        nfv_scope_set(ctx, scope, "b", nfv_v_11);
    }
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_15 = nfv_integer(ctx, "1");
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_16 = nfv_add(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value * nfv_args_17[] = { nfv_v_13, nfv_v_16 };
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_12, nfv_args_17, 2, NULL, 0);
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    nfv_value *nfv_v_19 = nfv_iter(ctx, nfv_v_18);
    // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
    while (1) {
        // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
        nfv_value *nfv_v_20 = nfv_next(ctx, nfv_v_19);
        // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
        if (nfv_v_20 == NULL) break;
        // src: HumanEval_163__r0__mutant.py:5 | for num in range(a, b + 1):
        nfv_scope_set(ctx, scope, "num", nfv_v_20);
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        nfv_value * nfv_args_23[] = { nfv_v_22 };
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_21, nfv_args_23, 1, NULL, 0);
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_24);
        // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
        while (1) {
            // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
            nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
            // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
            if (nfv_v_26 == NULL) break;
            // src: HumanEval_163__r0__mutant.py:6 | for digit in str(num):
            nfv_scope_set(ctx, scope, "digit", nfv_v_26);
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "digit");
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value * nfv_args_29[] = { nfv_v_28 };
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_31 = nfv_integer(ctx, "2");
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_32 = nfv_mod(ctx, nfv_v_30, nfv_v_31);
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            nfv_value *nfv_v_33 = nfv_bool(ctx, 1);
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            if (nfv_truth(ctx, nfv_v_33)) {
                // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
                nfv_value *nfv_v_34 = nfv_integer(ctx, "0");
                // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
                nfv_v_33 = nfv_eq(ctx, nfv_v_32, nfv_v_34);
                // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
                nfv_v_32 = nfv_v_34;
            }
            // src: HumanEval_163__r0__mutant.py:7 | if int(digit) % 2 == 0:
            if (nfv_truth(ctx, nfv_v_33)) {
                // src: HumanEval_163__r0__mutant.py:8 | even_digits.append(num)
                nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "even_digits");
                // src: HumanEval_163__r0__mutant.py:8 | even_digits.append(num)
                nfv_value *nfv_v_36 = nfv_getattr(ctx, nfv_v_35, "append");
                // src: HumanEval_163__r0__mutant.py:8 | even_digits.append(num)
                nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "num");
                // src: HumanEval_163__r0__mutant.py:8 | even_digits.append(num)
                nfv_value * nfv_args_38[] = { nfv_v_37 };
                // src: HumanEval_163__r0__mutant.py:8 | even_digits.append(num)
                nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_36, nfv_args_38, 1, NULL, 0);
                // src: HumanEval_163__r0__mutant.py:9 | break
                break;
            }
        }
    }
    // src: HumanEval_163__r0__mutant.py:10 | return even_digits
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "even_digits");
    // src: HumanEval_163__r0__mutant.py:10 | return even_digits
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *generate_integers(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "generate_integers");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    const char * nfv_args_41[] = { "a", "b" };
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_42 = nfv_function(ctx, nfv_generate_integers_1, scope, nfv_args_41, 2);
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "generate_integers", nfv_v_42);
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "generate_integers");
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_value * nfv_args_44[] = { input_a, input_b };
    // src: HumanEval_163__r0__mutant.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_43, nfv_args_44, 2, NULL, 0);
    return nfv_v_45;
}
