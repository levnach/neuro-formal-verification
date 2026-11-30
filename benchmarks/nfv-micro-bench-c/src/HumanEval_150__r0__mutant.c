// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_x_or_y_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_x_or_y_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_set(ctx, scope, "x", argv[1]);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_set(ctx, scope, "y", argv[2]);
    // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
    nfv_value *nfv_v_4 = nfv_bool(ctx, 1);
    // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
        nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
        // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
        nfv_v_4 = nfv_lt(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_150__r0__mutant.py:4 | if n < 2:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_150__r0__mutant.py:5 | return None
        nfv_value *nfv_v_6 = nfv_none(ctx);
        // src: HumanEval_150__r0__mutant.py:5 | return None
        return nfv_v_6;
    }
    // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
    nfv_value *nfv_v_8 = nfv_bool(ctx, 1);
    // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
    if (nfv_truth(ctx, nfv_v_8)) {
        // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
        nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
        // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
        nfv_v_8 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_150__r0__mutant.py:6 | if n == 2:
    if (nfv_truth(ctx, nfv_v_8)) {
        // src: HumanEval_150__r0__mutant.py:7 | return x
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_150__r0__mutant.py:7 | return x
        return nfv_v_10;
    }
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_12 = nfv_integer(ctx, "2");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "math");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_15 = nfv_getattr(ctx, nfv_v_14, "sqrt");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value * nfv_args_19[] = { nfv_v_18 };
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_13, nfv_args_19, 1, NULL, 0);
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_22 = nfv_add(ctx, nfv_v_20, nfv_v_21);
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value * nfv_args_23[] = { nfv_v_12, nfv_v_22 };
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_11, nfv_args_23, 2, NULL, 0);
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_24);
    // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
    while (1) {
        // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
        nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
        // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
        if (nfv_v_26 == NULL) break;
        // src: HumanEval_150__r0__mutant.py:8 | for i in range(2, int(math.sqrt(n)) + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_26);
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        nfv_value *nfv_v_29 = nfv_mod(ctx, nfv_v_27, nfv_v_28);
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        nfv_value *nfv_v_30 = nfv_bool(ctx, 1);
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        if (nfv_truth(ctx, nfv_v_30)) {
            // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
            nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
            // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
            nfv_v_30 = nfv_eq(ctx, nfv_v_29, nfv_v_31);
            // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
            nfv_v_29 = nfv_v_31;
        }
        // src: HumanEval_150__r0__mutant.py:9 | if n % i == 0:
        if (nfv_truth(ctx, nfv_v_30)) {
            // src: HumanEval_150__r0__mutant.py:10 | return y
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "y");
            // src: HumanEval_150__r0__mutant.py:10 | return y
            return nfv_v_32;
        }
    }
    // src: HumanEval_150__r0__mutant.py:11 | return x
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_150__r0__mutant.py:11 | return x
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *x_or_y(nfv_context *ctx, nfv_value *input_n, nfv_value *input_x, nfv_value *input_y) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "math");
    nfv_scope_declare(ctx, scope, "x_or_y");
    // src: HumanEval_150__r0__mutant.py:1 | import math
    nfv_value *nfv_v_1 = nfv_import(ctx, "math");
    // src: HumanEval_150__r0__mutant.py:1 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_1);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    const char * nfv_args_34[] = { "n", "x", "y" };
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_x_or_y_2, scope, nfv_args_34, 3);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_scope_set(ctx, scope, "x_or_y", nfv_v_35);
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "x_or_y");
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_value * nfv_args_37[] = { input_n, input_x, input_y };
    // src: HumanEval_150__r0__mutant.py:3 | def x_or_y(n, x, y):
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 3, NULL, 0);
    return nfv_v_38;
}
