// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_unique_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_judge_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_judge_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_6);
    // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
    while (1) {
        // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_104__r0__reference.py:4 | for ch in str(x):
        nfv_scope_set(ctx, scope, "ch", nfv_v_8);
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value * nfv_args_11[] = { nfv_v_10 };
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_9, nfv_args_11, 1, NULL, 0);
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        if (nfv_truth(ctx, nfv_v_15)) {
            // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
            nfv_v_15 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_104__r0__reference.py:5 | if int(ch) % 2 == 0:
        if (nfv_truth(ctx, nfv_v_15)) {
            // src: HumanEval_104__r0__reference.py:6 | return False
            nfv_value *nfv_v_17 = nfv_bool(ctx, 0);
            // src: HumanEval_104__r0__reference.py:6 | return False
            return nfv_v_17;
        }
    }
    // src: HumanEval_104__r0__reference.py:7 | return True
    nfv_value *nfv_v_18 = nfv_bool(ctx, 1);
    // src: HumanEval_104__r0__reference.py:7 | return True
    return nfv_v_18;
    return nfv_none(ctx);
}

static nfv_value *nfv_unique_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "judge");
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    const char * nfv_args_19[] = { "x" };
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    nfv_value *nfv_v_20 = nfv_function(ctx, nfv_judge_2, scope, nfv_args_19, 1);
    // src: HumanEval_104__r0__reference.py:3 | def judge(x):
    nfv_scope_set(ctx, scope, "judge", nfv_v_20);
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "judge");
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value * nfv_args_26[] = { nfv_v_24, nfv_v_25 };
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_23, nfv_args_26, 2, NULL, 0);
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value * nfv_args_28[] = { nfv_v_27 };
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_22, nfv_args_28, 1, NULL, 0);
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value * nfv_args_30[] = { nfv_v_29 };
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_21, nfv_args_30, 1, NULL, 0);
    // src: HumanEval_104__r0__reference.py:8 | return sorted(list(filter(judge, x)))
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *unique_digits(nfv_context *ctx, nfv_value *input_x) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "unique_digits");
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    const char * nfv_args_32[] = { "x" };
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_unique_digits_1, scope, nfv_args_32, 1);
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_scope_set(ctx, scope, "unique_digits", nfv_v_33);
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "unique_digits");
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_value * nfv_args_35[] = { input_x };
    // src: HumanEval_104__r0__reference.py:1 | def unique_digits(x):
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
