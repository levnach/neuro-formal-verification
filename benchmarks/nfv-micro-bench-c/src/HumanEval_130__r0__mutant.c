// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_v_3 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_130__r0__mutant.py:3 | return []
        nfv_value *nfv_v_5 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_130__r0__mutant.py:3 | return []
        return nfv_v_5;
    } else {
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        nfv_value *nfv_v_7 = nfv_bool(ctx, 1);
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        if (nfv_truth(ctx, nfv_v_7)) {
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_v_7 = nfv_eq(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        if (nfv_truth(ctx, nfv_v_7)) {
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value *nfv_v_9 = nfv_integer(ctx, "3");
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value * nfv_args_10[] = { nfv_v_9 };
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value *nfv_v_11 = nfv_list(ctx, nfv_args_10, 1);
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            return nfv_v_11;
        } else {
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_12 = nfv_integer(ctx, "3");
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value * nfv_args_14[] = { nfv_v_12, nfv_v_13 };
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_15 = nfv_list(ctx, nfv_args_14, 2);
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_scope_set(ctx, scope, "res", nfv_v_15);
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            nfv_value *nfv_v_17 = nfv_bool(ctx, 1);
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            if (nfv_truth(ctx, nfv_v_17)) {
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_value *nfv_v_18 = nfv_integer(ctx, "2");
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_v_17 = nfv_eq(ctx, nfv_v_16, nfv_v_18);
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_v_16 = nfv_v_18;
            }
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            if (nfv_truth(ctx, nfv_v_17)) {
                // src: HumanEval_130__r0__mutant.py:9 | return res
                nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:9 | return res
                return nfv_v_19;
            } else {
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_21 = nfv_getattr(ctx, nfv_v_20, "append");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_22 = nfv_integer(ctx, "2");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value * nfv_args_23[] = { nfv_v_22 };
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_21, nfv_args_23, 1, NULL, 0);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_26 = nfv_integer(ctx, "3");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "n");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_29 = nfv_add(ctx, nfv_v_27, nfv_v_28);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value * nfv_args_30[] = { nfv_v_26, nfv_v_29 };
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_25, nfv_args_30, 2, NULL, 0);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_32 = nfv_iter(ctx, nfv_v_31);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                while (1) {
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    nfv_value *nfv_v_33 = nfv_next(ctx, nfv_v_32);
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    if (nfv_v_33 == NULL) break;
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    nfv_scope_set(ctx, scope, "i", nfv_v_33);
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "i");
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_35 = nfv_integer(ctx, "2");
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_36 = nfv_mod(ctx, nfv_v_34, nfv_v_35);
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_37 = nfv_bool(ctx, 1);
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    if (nfv_truth(ctx, nfv_v_37)) {
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_value *nfv_v_38 = nfv_integer(ctx, "0");
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_v_37 = nfv_eq(ctx, nfv_v_36, nfv_v_38);
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_v_36 = nfv_v_38;
                    }
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    if (nfv_truth(ctx, nfv_v_37)) {
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_40 = nfv_getattr(ctx, nfv_v_39, "append");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_41 = nfv_integer(ctx, "1");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "i");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_43 = nfv_integer(ctx, "2");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_44 = nfv_floordiv(ctx, nfv_v_42, nfv_v_43);
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_45 = nfv_add(ctx, nfv_v_41, nfv_v_44);
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value * nfv_args_46[] = { nfv_v_45 };
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_40, nfv_args_46, 1, NULL, 0);
                    } else {
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_49 = nfv_getattr(ctx, nfv_v_48, "append");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_51 = nfv_integer(ctx, "1");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_52 = nfv_neg(ctx, nfv_v_51);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_53 = nfv_getitem(ctx, nfv_v_50, nfv_v_52);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_55 = nfv_integer(ctx, "2");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_56 = nfv_neg(ctx, nfv_v_55);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_57 = nfv_getitem(ctx, nfv_v_54, nfv_v_56);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_58 = nfv_add(ctx, nfv_v_53, nfv_v_57);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_60 = nfv_integer(ctx, "3");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_61 = nfv_neg(ctx, nfv_v_60);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_62 = nfv_getitem(ctx, nfv_v_59, nfv_v_61);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_63 = nfv_add(ctx, nfv_v_58, nfv_v_62);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value * nfv_args_64[] = { nfv_v_63 };
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_65 = nfv_call(ctx, nfv_v_49, nfv_args_64, 1, NULL, 0);
                    }
                }
                // src: HumanEval_130__r0__mutant.py:17 | return res
                nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:17 | return res
                return nfv_v_66;
            }
        }
    }
    return nfv_none(ctx);
}

nfv_value *tri(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "tri");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    const char * nfv_args_67[] = { "n" };
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_68 = nfv_function(ctx, nfv_tri_1, scope, nfv_args_67, 1);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "tri", nfv_v_68);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "tri");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value * nfv_args_70[] = { input_n };
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_71 = nfv_call(ctx, nfv_v_69, nfv_args_70, 1, NULL, 0);
    return nfv_v_71;
}
