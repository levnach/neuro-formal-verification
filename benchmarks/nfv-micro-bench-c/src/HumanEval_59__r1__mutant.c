// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_largest_prime_factor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_largest_prime_factor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
    while (1) {
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        nfv_value *nfv_v_3 = nfv_integer(ctx, "2");
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        nfv_value *nfv_v_4 = nfv_mod(ctx, nfv_v_2, nfv_v_3);
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        nfv_value *nfv_v_5 = nfv_bool(ctx, 1);
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        if (nfv_truth(ctx, nfv_v_5)) {
            // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
            nfv_value *nfv_v_6 = nfv_integer(ctx, "0");
            // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
            nfv_v_5 = nfv_eq(ctx, nfv_v_4, nfv_v_6);
            // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
            nfv_v_4 = nfv_v_6;
        }
        // src: HumanEval_59__r1__mutant.py:2 | while n % 2 == 0:
        if (!nfv_truth(ctx, nfv_v_5)) break;
        // src: HumanEval_59__r1__mutant.py:3 | n = n // 2
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_59__r1__mutant.py:3 | n = n // 2
        nfv_value *nfv_v_8 = nfv_integer(ctx, "2");
        // src: HumanEval_59__r1__mutant.py:3 | n = n // 2
        nfv_value *nfv_v_9 = nfv_floordiv(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_59__r1__mutant.py:3 | n = n // 2
        nfv_scope_set(ctx, scope, "n", nfv_v_9);
    }
    // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
    nfv_value *nfv_v_11 = nfv_bool(ctx, 1);
    // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
    if (nfv_truth(ctx, nfv_v_11)) {
        // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
        nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
        // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
        nfv_v_11 = nfv_eq(ctx, nfv_v_10, nfv_v_12);
        // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
        nfv_v_10 = nfv_v_12;
    }
    // src: HumanEval_59__r1__mutant.py:4 | if n == 1:
    if (nfv_truth(ctx, nfv_v_11)) {
        // src: HumanEval_59__r1__mutant.py:5 | return 2
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_59__r1__mutant.py:5 | return 2
        return nfv_v_13;
    }
    // src: HumanEval_59__r1__mutant.py:6 | i = 3
    nfv_value *nfv_v_14 = nfv_integer(ctx, "3");
    // src: HumanEval_59__r1__mutant.py:6 | i = 3
    nfv_scope_set(ctx, scope, "i", nfv_v_14);
    // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
    while (1) {
        // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
        nfv_value *nfv_v_16 = nfv_bool(ctx, 1);
        // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
        if (nfv_truth(ctx, nfv_v_16)) {
            // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
            nfv_v_16 = nfv_le(ctx, nfv_v_15, nfv_v_17);
            // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
            nfv_v_15 = nfv_v_17;
        }
        // src: HumanEval_59__r1__mutant.py:7 | while i <= n:
        if (!nfv_truth(ctx, nfv_v_16)) break;
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        nfv_value *nfv_v_20 = nfv_mod(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        nfv_value *nfv_v_21 = nfv_bool(ctx, 1);
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        if (nfv_truth(ctx, nfv_v_21)) {
            // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
            nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
            // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
            nfv_v_21 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
            // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
            nfv_v_20 = nfv_v_22;
        }
        // src: HumanEval_59__r1__mutant.py:8 | if n % i == 0:
        if (nfv_truth(ctx, nfv_v_21)) {
            // src: HumanEval_59__r1__mutant.py:9 | n = n // i
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_59__r1__mutant.py:9 | n = n // i
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__mutant.py:9 | n = n // i
            nfv_value *nfv_v_25 = nfv_floordiv(ctx, nfv_v_23, nfv_v_24);
            // src: HumanEval_59__r1__mutant.py:9 | n = n // i
            nfv_scope_set(ctx, scope, "n", nfv_v_25);
        } else {
            // src: HumanEval_59__r1__mutant.py:11 | i += 2
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__mutant.py:11 | i += 2
            nfv_value *nfv_v_27 = nfv_integer(ctx, "2");
            // src: HumanEval_59__r1__mutant.py:11 | i += 2
            nfv_value *nfv_v_28 = nfv_iadd(ctx, nfv_v_26, nfv_v_27);
            // src: HumanEval_59__r1__mutant.py:11 | i += 2
            nfv_scope_set(ctx, scope, "i", nfv_v_28);
        }
    }
    // src: HumanEval_59__r1__mutant.py:12 | return i - 2
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "i");
    // src: HumanEval_59__r1__mutant.py:12 | return i - 2
    nfv_value *nfv_v_30 = nfv_integer(ctx, "2");
    // src: HumanEval_59__r1__mutant.py:12 | return i - 2
    nfv_value *nfv_v_31 = nfv_sub(ctx, nfv_v_29, nfv_v_30);
    // src: HumanEval_59__r1__mutant.py:12 | return i - 2
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *largest_prime_factor(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "largest_prime_factor");
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    const char * nfv_args_32[] = { "n" };
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_largest_prime_factor_1, scope, nfv_args_32, 1);
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_scope_set(ctx, scope, "largest_prime_factor", nfv_v_33);
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "largest_prime_factor");
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_value * nfv_args_35[] = { input_n };
    // src: HumanEval_59__r1__mutant.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
