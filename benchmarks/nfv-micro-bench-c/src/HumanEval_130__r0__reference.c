// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_130__r0__reference.py:2 | if n == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_130__r0__reference.py:2 | if n == 0:
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_130__r0__reference.py:2 | if n == 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_130__r0__reference.py:2 | if n == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_130__r0__reference.py:2 | if n == 0:
        nfv_v_3 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_130__r0__reference.py:2 | if n == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_130__r0__reference.py:2 | if n == 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_130__r0__reference.py:3 | return [1]
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_130__r0__reference.py:3 | return [1]
        nfv_value * nfv_args_6[] = { nfv_v_5 };
        // src: HumanEval_130__r0__reference.py:3 | return [1]
        nfv_value *nfv_v_7 = nfv_list(ctx, nfv_args_6, 1);
        // src: HumanEval_130__r0__reference.py:3 | return [1]
        return nfv_v_7;
    }
    // src: HumanEval_130__r0__reference.py:4 | if n == 1:
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_130__r0__reference.py:4 | if n == 1:
    nfv_value *nfv_v_9 = nfv_bool(ctx, 1);
    // src: HumanEval_130__r0__reference.py:4 | if n == 1:
    if (nfv_truth(ctx, nfv_v_9)) {
        // src: HumanEval_130__r0__reference.py:4 | if n == 1:
        nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
        // src: HumanEval_130__r0__reference.py:4 | if n == 1:
        nfv_v_9 = nfv_eq(ctx, nfv_v_8, nfv_v_10);
        // src: HumanEval_130__r0__reference.py:4 | if n == 1:
        nfv_v_8 = nfv_v_10;
    }
    // src: HumanEval_130__r0__reference.py:4 | if n == 1:
    if (nfv_truth(ctx, nfv_v_9)) {
        // src: HumanEval_130__r0__reference.py:5 | return [1, 3]
        nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
        // src: HumanEval_130__r0__reference.py:5 | return [1, 3]
        nfv_value *nfv_v_12 = nfv_integer(ctx, "3");
        // src: HumanEval_130__r0__reference.py:5 | return [1, 3]
        nfv_value * nfv_args_13[] = { nfv_v_11, nfv_v_12 };
        // src: HumanEval_130__r0__reference.py:5 | return [1, 3]
        nfv_value *nfv_v_14 = nfv_list(ctx, nfv_args_13, 2);
        // src: HumanEval_130__r0__reference.py:5 | return [1, 3]
        return nfv_v_14;
    }
    // src: HumanEval_130__r0__reference.py:6 | ans = [1, 3]
    nfv_value *nfv_v_15 = nfv_integer(ctx, "1");
    // src: HumanEval_130__r0__reference.py:6 | ans = [1, 3]
    nfv_value *nfv_v_16 = nfv_integer(ctx, "3");
    // src: HumanEval_130__r0__reference.py:6 | ans = [1, 3]
    nfv_value * nfv_args_17[] = { nfv_v_15, nfv_v_16 };
    // src: HumanEval_130__r0__reference.py:6 | ans = [1, 3]
    nfv_value *nfv_v_18 = nfv_list(ctx, nfv_args_17, 2);
    // src: HumanEval_130__r0__reference.py:6 | ans = [1, 3]
    nfv_scope_set(ctx, scope, "ans", nfv_v_18);
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_23 = nfv_add(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value * nfv_args_24[] = { nfv_v_20, nfv_v_23 };
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_19, nfv_args_24, 2, NULL, 0);
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    nfv_value *nfv_v_26 = nfv_iter(ctx, nfv_v_25);
    // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
    while (1) {
        // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
        nfv_value *nfv_v_27 = nfv_next(ctx, nfv_v_26);
        // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
        if (nfv_v_27 == NULL) break;
        // src: HumanEval_130__r0__reference.py:7 | for i in range(2, n + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_27);
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        nfv_value *nfv_v_29 = nfv_integer(ctx, "2");
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        nfv_value *nfv_v_30 = nfv_mod(ctx, nfv_v_28, nfv_v_29);
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        nfv_value *nfv_v_31 = nfv_bool(ctx, 1);
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        if (nfv_truth(ctx, nfv_v_31)) {
            // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
            nfv_value *nfv_v_32 = nfv_integer(ctx, "0");
            // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
            nfv_v_31 = nfv_eq(ctx, nfv_v_30, nfv_v_32);
            // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
            nfv_v_30 = nfv_v_32;
        }
        // src: HumanEval_130__r0__reference.py:8 | if i % 2 == 0:
        if (nfv_truth(ctx, nfv_v_31)) {
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_34 = nfv_getattr(ctx, nfv_v_33, "append");
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_37 = nfv_integer(ctx, "2");
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_38 = nfv_div(ctx, nfv_v_36, nfv_v_37);
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_39 = nfv_add(ctx, nfv_v_35, nfv_v_38);
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value * nfv_args_40[] = { nfv_v_39 };
            // src: HumanEval_130__r0__reference.py:9 | ans.append(1 + i / 2)
            nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_34, nfv_args_40, 1, NULL, 0);
        } else {
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_43 = nfv_getattr(ctx, nfv_v_42, "append");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_45 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_46 = nfv_neg(ctx, nfv_v_45);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_44, nfv_v_46);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_49 = nfv_integer(ctx, "2");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_50 = nfv_neg(ctx, nfv_v_49);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_51 = nfv_getitem(ctx, nfv_v_48, nfv_v_50);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_52 = nfv_add(ctx, nfv_v_47, nfv_v_51);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_53 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_54 = nfv_add(ctx, nfv_v_52, nfv_v_53);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_56 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_57 = nfv_add(ctx, nfv_v_55, nfv_v_56);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_58 = nfv_integer(ctx, "2");
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_59 = nfv_div(ctx, nfv_v_57, nfv_v_58);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_60 = nfv_add(ctx, nfv_v_54, nfv_v_59);
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value * nfv_args_61[] = { nfv_v_60 };
            // src: HumanEval_130__r0__reference.py:11 | ans.append(ans[-1] + ans[-2] + 1 + (i + 1) / 2)
            nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_43, nfv_args_61, 1, NULL, 0);
        }
    }
    // src: HumanEval_130__r0__reference.py:12 | return ans
    nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_130__r0__reference.py:12 | return ans
    return nfv_v_63;
    return nfv_none(ctx);
}

nfv_value *tri(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "tri");
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    const char * nfv_args_64[] = { "n" };
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_value *nfv_v_65 = nfv_function(ctx, nfv_tri_1, scope, nfv_args_64, 1);
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "tri", nfv_v_65);
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "tri");
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_value * nfv_args_67[] = { input_n };
    // src: HumanEval_130__r0__reference.py:1 | def tri(n):
    nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_66, nfv_args_67, 1, NULL, 0);
    return nfv_v_68;
}
