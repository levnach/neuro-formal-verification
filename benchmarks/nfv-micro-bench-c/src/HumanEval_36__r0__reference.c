// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_fizz_buzz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_24(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_24(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    nfv_scope_set(ctx, scope, "c", argv[0]);
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    nfv_value *nfv_v_26 = nfv_bool(ctx, 1);
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    if (nfv_truth(ctx, nfv_v_26)) {
        // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
        nfv_value *nfv_v_27 = nfv_string(ctx, "7", 1);
        // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
        nfv_v_26 = nfv_eq(ctx, nfv_v_25, nfv_v_27);
        // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
        nfv_v_25 = nfv_v_27;
    }
    // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
    return nfv_v_26;
}

static nfv_value *nfv_fizz_buzz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_36__r0__reference.py:2 | cnt = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_36__r0__reference.py:2 | cnt = 0
    nfv_scope_set(ctx, scope, "cnt", nfv_v_2);
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_6);
    // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
    while (1) {
        // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_36__r0__reference.py:3 | for i in range(n):
        nfv_scope_set(ctx, scope, "i", nfv_v_8);
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        nfv_value *nfv_v_10 = nfv_integer(ctx, "11");
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        nfv_value *nfv_v_11 = nfv_mod(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        nfv_value *nfv_v_12 = nfv_bool(ctx, 1);
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        if (nfv_truth(ctx, nfv_v_12)) {
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_value *nfv_v_13 = nfv_integer(ctx, "0");
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        nfv_value *nfv_v_14 = nfv_v_12;
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        if (!nfv_truth(ctx, nfv_v_14)) {
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "13");
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_value *nfv_v_18 = nfv_bool(ctx, 1);
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            if (nfv_truth(ctx, nfv_v_18)) {
                // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
                nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
                // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
                nfv_v_18 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
                // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
                nfv_v_17 = nfv_v_19;
            }
            // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
            nfv_v_14 = nfv_v_18;
        }
        // src: HumanEval_36__r0__reference.py:4 | if i % 11 == 0 or i % 13 == 0:
        if (nfv_truth(ctx, nfv_v_14)) {
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "list");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "filter");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            const char * nfv_args_28[] = { "c" };
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_29 = nfv_function(ctx, nfv_lambda_24, scope, nfv_args_28, 1);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value * nfv_args_32[] = { nfv_v_31 };
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_30, nfv_args_32, 1, NULL, 0);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value * nfv_args_34[] = { nfv_v_29, nfv_v_33 };
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_23, nfv_args_34, 2, NULL, 0);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value * nfv_args_36[] = { nfv_v_35 };
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_22, nfv_args_36, 1, NULL, 0);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value * nfv_args_38[] = { nfv_v_37 };
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_21, nfv_args_38, 1, NULL, 0);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_value *nfv_v_40 = nfv_iadd(ctx, nfv_v_20, nfv_v_39);
            // src: HumanEval_36__r0__reference.py:5 | cnt += len(list(filter(lambda c: c == '7', str(i))))
            nfv_scope_set(ctx, scope, "cnt", nfv_v_40);
        }
    }
    // src: HumanEval_36__r0__reference.py:6 | return cnt
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "cnt");
    // src: HumanEval_36__r0__reference.py:6 | return cnt
    return nfv_v_41;
    return nfv_none(ctx);
}

nfv_value *fizz_buzz(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "fizz_buzz");
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    const char * nfv_args_42[] = { "n" };
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_43 = nfv_function(ctx, nfv_fizz_buzz_1, scope, nfv_args_42, 1);
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_scope_set(ctx, scope, "fizz_buzz", nfv_v_43);
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "fizz_buzz");
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_value * nfv_args_45[] = { input_n };
    // src: HumanEval_36__r0__reference.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_44, nfv_args_45, 1, NULL, 0);
    return nfv_v_46;
}
