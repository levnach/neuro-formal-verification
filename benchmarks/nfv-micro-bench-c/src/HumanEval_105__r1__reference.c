// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_by_length_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_to_word_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_to_word_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_105__r1__reference.py:4 | if x == 1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_105__r1__reference.py:4 | if x == 1:
    nfv_value *nfv_v_4 = nfv_bool(ctx, 1);
    // src: HumanEval_105__r1__reference.py:4 | if x == 1:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_105__r1__reference.py:4 | if x == 1:
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_105__r1__reference.py:4 | if x == 1:
        nfv_v_4 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_105__r1__reference.py:4 | if x == 1:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_105__r1__reference.py:4 | if x == 1:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_105__r1__reference.py:5 | return 'One'
        nfv_value *nfv_v_6 = nfv_string(ctx, "One", 3);
        // src: HumanEval_105__r1__reference.py:5 | return 'One'
        return nfv_v_6;
    } else {
        // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
        nfv_value *nfv_v_8 = nfv_bool(ctx, 1);
        // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
        if (nfv_truth(ctx, nfv_v_8)) {
            // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
            nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
            // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
            nfv_v_8 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_105__r1__reference.py:6 | elif x == 2:
        if (nfv_truth(ctx, nfv_v_8)) {
            // src: HumanEval_105__r1__reference.py:7 | return 'Two'
            nfv_value *nfv_v_10 = nfv_string(ctx, "Two", 3);
            // src: HumanEval_105__r1__reference.py:7 | return 'Two'
            return nfv_v_10;
        } else {
            // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
            nfv_value *nfv_v_12 = nfv_bool(ctx, 1);
            // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
            if (nfv_truth(ctx, nfv_v_12)) {
                // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
                nfv_value *nfv_v_13 = nfv_integer(ctx, "3");
                // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
                nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
                // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
                nfv_v_11 = nfv_v_13;
            }
            // src: HumanEval_105__r1__reference.py:8 | elif x == 3:
            if (nfv_truth(ctx, nfv_v_12)) {
                // src: HumanEval_105__r1__reference.py:9 | return 'Three'
                nfv_value *nfv_v_14 = nfv_string(ctx, "Three", 5);
                // src: HumanEval_105__r1__reference.py:9 | return 'Three'
                return nfv_v_14;
            } else {
                // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "x");
                // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                nfv_value *nfv_v_16 = nfv_bool(ctx, 1);
                // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                if (nfv_truth(ctx, nfv_v_16)) {
                    // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                    nfv_value *nfv_v_17 = nfv_integer(ctx, "4");
                    // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                    nfv_v_16 = nfv_eq(ctx, nfv_v_15, nfv_v_17);
                    // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                    nfv_v_15 = nfv_v_17;
                }
                // src: HumanEval_105__r1__reference.py:10 | elif x == 4:
                if (nfv_truth(ctx, nfv_v_16)) {
                    // src: HumanEval_105__r1__reference.py:11 | return 'Four'
                    nfv_value *nfv_v_18 = nfv_string(ctx, "Four", 4);
                    // src: HumanEval_105__r1__reference.py:11 | return 'Four'
                    return nfv_v_18;
                } else {
                    // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "x");
                    // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                    nfv_value *nfv_v_20 = nfv_bool(ctx, 1);
                    // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                    if (nfv_truth(ctx, nfv_v_20)) {
                        // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                        nfv_value *nfv_v_21 = nfv_integer(ctx, "5");
                        // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                        nfv_v_20 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
                        // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                        nfv_v_19 = nfv_v_21;
                    }
                    // src: HumanEval_105__r1__reference.py:12 | elif x == 5:
                    if (nfv_truth(ctx, nfv_v_20)) {
                        // src: HumanEval_105__r1__reference.py:13 | return 'Five'
                        nfv_value *nfv_v_22 = nfv_string(ctx, "Five", 4);
                        // src: HumanEval_105__r1__reference.py:13 | return 'Five'
                        return nfv_v_22;
                    } else {
                        // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "x");
                        // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                        nfv_value *nfv_v_24 = nfv_bool(ctx, 1);
                        // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                        if (nfv_truth(ctx, nfv_v_24)) {
                            // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                            nfv_value *nfv_v_25 = nfv_integer(ctx, "6");
                            // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                            nfv_v_24 = nfv_eq(ctx, nfv_v_23, nfv_v_25);
                            // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                            nfv_v_23 = nfv_v_25;
                        }
                        // src: HumanEval_105__r1__reference.py:14 | elif x == 6:
                        if (nfv_truth(ctx, nfv_v_24)) {
                            // src: HumanEval_105__r1__reference.py:15 | return 'Six'
                            nfv_value *nfv_v_26 = nfv_string(ctx, "Six", 3);
                            // src: HumanEval_105__r1__reference.py:15 | return 'Six'
                            return nfv_v_26;
                        } else {
                            // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "x");
                            // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                            nfv_value *nfv_v_28 = nfv_bool(ctx, 1);
                            // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                            if (nfv_truth(ctx, nfv_v_28)) {
                                // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                                nfv_value *nfv_v_29 = nfv_integer(ctx, "7");
                                // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                                nfv_v_28 = nfv_eq(ctx, nfv_v_27, nfv_v_29);
                                // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                                nfv_v_27 = nfv_v_29;
                            }
                            // src: HumanEval_105__r1__reference.py:16 | elif x == 7:
                            if (nfv_truth(ctx, nfv_v_28)) {
                                // src: HumanEval_105__r1__reference.py:17 | return 'Seven'
                                nfv_value *nfv_v_30 = nfv_string(ctx, "Seven", 5);
                                // src: HumanEval_105__r1__reference.py:17 | return 'Seven'
                                return nfv_v_30;
                            } else {
                                // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "x");
                                // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                nfv_value *nfv_v_32 = nfv_bool(ctx, 1);
                                // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                if (nfv_truth(ctx, nfv_v_32)) {
                                    // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                    nfv_value *nfv_v_33 = nfv_integer(ctx, "8");
                                    // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                    nfv_v_32 = nfv_eq(ctx, nfv_v_31, nfv_v_33);
                                    // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                    nfv_v_31 = nfv_v_33;
                                }
                                // src: HumanEval_105__r1__reference.py:18 | elif x == 8:
                                if (nfv_truth(ctx, nfv_v_32)) {
                                    // src: HumanEval_105__r1__reference.py:19 | return 'Eight'
                                    nfv_value *nfv_v_34 = nfv_string(ctx, "Eight", 5);
                                    // src: HumanEval_105__r1__reference.py:19 | return 'Eight'
                                    return nfv_v_34;
                                } else {
                                    // src: HumanEval_105__r1__reference.py:21 | return 'Nine'
                                    nfv_value *nfv_v_35 = nfv_string(ctx, "Nine", 4);
                                    // src: HumanEval_105__r1__reference.py:21 | return 'Nine'
                                    return nfv_v_35;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_by_length_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "sorted_list");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "to_word");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    const char * nfv_args_36[] = { "x" };
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    nfv_value *nfv_v_37 = nfv_function(ctx, nfv_to_word_2, scope, nfv_args_36, 1);
    // src: HumanEval_105__r1__reference.py:3 | def to_word(x: int) -> str:
    nfv_scope_set(ctx, scope, "to_word", nfv_v_37);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value * nfv_args_40[] = { nfv_v_39 };
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_38, nfv_args_40, 1, NULL, 0);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_42 = nfv_none(ctx);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_43 = nfv_none(ctx);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_44 = nfv_integer(ctx, "1");
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_45 = nfv_neg(ctx, nfv_v_44);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_46 = nfv_slice(ctx, nfv_v_42, nfv_v_43, nfv_v_45);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_41, nfv_v_46);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_48 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value * nfv_args_49[] = { nfv_v_47, nfv_v_48 };
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_50 = nfv_tuple(ctx, nfv_args_49, 2);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_unpack_check(ctx, nfv_v_50, 2);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_51 = nfv_unpack_get(ctx, nfv_v_50, 0);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_value *nfv_v_52 = nfv_unpack_get(ctx, nfv_v_50, 1);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_scope_set(ctx, scope, "sorted_list", nfv_v_51);
    // src: HumanEval_105__r1__reference.py:22 | sorted_list, ans = (sorted(arr)[::-1], [])
    nfv_scope_set(ctx, scope, "ans", nfv_v_52);
    // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "sorted_list");
    // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
    nfv_value *nfv_v_54 = nfv_iter(ctx, nfv_v_53);
    // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
    while (1) {
        // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
        nfv_value *nfv_v_55 = nfv_next(ctx, nfv_v_54);
        // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
        if (nfv_v_55 == NULL) break;
        // src: HumanEval_105__r1__reference.py:23 | for x in sorted_list:
        nfv_scope_set(ctx, scope, "x", nfv_v_55);
        // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
        nfv_value *nfv_v_56 = nfv_integer(ctx, "1");
        // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
        nfv_value *nfv_v_57 = nfv_bool(ctx, 1);
        // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
        if (nfv_truth(ctx, nfv_v_57)) {
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_v_57 = nfv_le(ctx, nfv_v_56, nfv_v_58);
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_v_56 = nfv_v_58;
        }
        // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
        if (nfv_truth(ctx, nfv_v_57)) {
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_value *nfv_v_59 = nfv_integer(ctx, "9");
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_v_57 = nfv_le(ctx, nfv_v_56, nfv_v_59);
            // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
            nfv_v_56 = nfv_v_59;
        }
        // src: HumanEval_105__r1__reference.py:24 | if 1 <= x <= 9:
        if (nfv_truth(ctx, nfv_v_57)) {
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_61 = nfv_getattr(ctx, nfv_v_60, "append");
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "to_word");
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value * nfv_args_64[] = { nfv_v_63 };
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_65 = nfv_call(ctx, nfv_v_62, nfv_args_64, 1, NULL, 0);
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value * nfv_args_66[] = { nfv_v_65 };
            // src: HumanEval_105__r1__reference.py:25 | ans.append(to_word(x))
            nfv_value *nfv_v_67 = nfv_call(ctx, nfv_v_61, nfv_args_66, 1, NULL, 0);
        }
    }
    // src: HumanEval_105__r1__reference.py:26 | return ans
    nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_105__r1__reference.py:26 | return ans
    return nfv_v_68;
    return nfv_none(ctx);
}

nfv_value *by_length(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "by_length");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    const char * nfv_args_69[] = { "arr" };
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_value *nfv_v_70 = nfv_function(ctx, nfv_by_length_1, scope, nfv_args_69, 1);
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_scope_set(ctx, scope, "by_length", nfv_v_70);
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_value *nfv_v_71 = nfv_scope_get(ctx, scope, "by_length");
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_value * nfv_args_72[] = { input_arr };
    // src: HumanEval_105__r1__reference.py:1 | def by_length(arr):
    nfv_value *nfv_v_73 = nfv_call(ctx, nfv_v_71, nfv_args_72, 1, NULL, 0);
    return nfv_v_73;
}
