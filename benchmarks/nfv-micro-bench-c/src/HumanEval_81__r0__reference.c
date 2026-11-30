// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_to_letter_grade_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_to_letter_grade_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_declare(ctx, scope, "score");
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_set(ctx, scope, "score", argv[0]);
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "score");
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    nfv_value *nfv_v_4 = nfv_bool(ctx, 1);
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_value *nfv_v_5 = nfv_float(ctx, "4.0");
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_v_4 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    if (nfv_truth(ctx, nfv_v_4)) {
        // src: HumanEval_81__r0__reference.py:5 | return 'A+'
        nfv_value *nfv_v_6 = nfv_string(ctx, "A+", 2);
        // src: HumanEval_81__r0__reference.py:5 | return 'A+'
        return nfv_v_6;
    } else {
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "score");
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        nfv_value *nfv_v_8 = nfv_bool(ctx, 1);
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        if (nfv_truth(ctx, nfv_v_8)) {
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_value *nfv_v_9 = nfv_float(ctx, "3.7");
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_v_8 = nfv_gt(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        if (nfv_truth(ctx, nfv_v_8)) {
            // src: HumanEval_81__r0__reference.py:7 | return 'A'
            nfv_value *nfv_v_10 = nfv_string(ctx, "A", 1);
            // src: HumanEval_81__r0__reference.py:7 | return 'A'
            return nfv_v_10;
        } else {
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "score");
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            nfv_value *nfv_v_12 = nfv_bool(ctx, 1);
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            if (nfv_truth(ctx, nfv_v_12)) {
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_value *nfv_v_13 = nfv_float(ctx, "3.3");
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_v_12 = nfv_gt(ctx, nfv_v_11, nfv_v_13);
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_v_11 = nfv_v_13;
            }
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            if (nfv_truth(ctx, nfv_v_12)) {
                // src: HumanEval_81__r0__reference.py:9 | return 'A-'
                nfv_value *nfv_v_14 = nfv_string(ctx, "A-", 2);
                // src: HumanEval_81__r0__reference.py:9 | return 'A-'
                return nfv_v_14;
            } else {
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "score");
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                nfv_value *nfv_v_16 = nfv_bool(ctx, 1);
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                if (nfv_truth(ctx, nfv_v_16)) {
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_value *nfv_v_17 = nfv_float(ctx, "3.0");
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_v_16 = nfv_gt(ctx, nfv_v_15, nfv_v_17);
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_v_15 = nfv_v_17;
                }
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                if (nfv_truth(ctx, nfv_v_16)) {
                    // src: HumanEval_81__r0__reference.py:11 | return 'B+'
                    nfv_value *nfv_v_18 = nfv_string(ctx, "B+", 2);
                    // src: HumanEval_81__r0__reference.py:11 | return 'B+'
                    return nfv_v_18;
                } else {
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "score");
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    nfv_value *nfv_v_20 = nfv_bool(ctx, 1);
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    if (nfv_truth(ctx, nfv_v_20)) {
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_value *nfv_v_21 = nfv_float(ctx, "2.7");
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_v_20 = nfv_gt(ctx, nfv_v_19, nfv_v_21);
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_v_19 = nfv_v_21;
                    }
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    if (nfv_truth(ctx, nfv_v_20)) {
                        // src: HumanEval_81__r0__reference.py:13 | return 'B'
                        nfv_value *nfv_v_22 = nfv_string(ctx, "B", 1);
                        // src: HumanEval_81__r0__reference.py:13 | return 'B'
                        return nfv_v_22;
                    } else {
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "score");
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        nfv_value *nfv_v_24 = nfv_bool(ctx, 1);
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        if (nfv_truth(ctx, nfv_v_24)) {
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_value *nfv_v_25 = nfv_float(ctx, "2.3");
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_v_24 = nfv_gt(ctx, nfv_v_23, nfv_v_25);
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_v_23 = nfv_v_25;
                        }
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        if (nfv_truth(ctx, nfv_v_24)) {
                            // src: HumanEval_81__r0__reference.py:15 | return 'B-'
                            nfv_value *nfv_v_26 = nfv_string(ctx, "B-", 2);
                            // src: HumanEval_81__r0__reference.py:15 | return 'B-'
                            return nfv_v_26;
                        } else {
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "score");
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            nfv_value *nfv_v_28 = nfv_bool(ctx, 1);
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            if (nfv_truth(ctx, nfv_v_28)) {
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_value *nfv_v_29 = nfv_float(ctx, "2.0");
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_v_28 = nfv_gt(ctx, nfv_v_27, nfv_v_29);
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_v_27 = nfv_v_29;
                            }
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            if (nfv_truth(ctx, nfv_v_28)) {
                                // src: HumanEval_81__r0__reference.py:17 | return 'C+'
                                nfv_value *nfv_v_30 = nfv_string(ctx, "C+", 2);
                                // src: HumanEval_81__r0__reference.py:17 | return 'C+'
                                return nfv_v_30;
                            } else {
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "score");
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                nfv_value *nfv_v_32 = nfv_bool(ctx, 1);
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                if (nfv_truth(ctx, nfv_v_32)) {
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_value *nfv_v_33 = nfv_float(ctx, "1.7");
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_v_32 = nfv_gt(ctx, nfv_v_31, nfv_v_33);
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_v_31 = nfv_v_33;
                                }
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                if (nfv_truth(ctx, nfv_v_32)) {
                                    // src: HumanEval_81__r0__reference.py:19 | return 'C'
                                    nfv_value *nfv_v_34 = nfv_string(ctx, "C", 1);
                                    // src: HumanEval_81__r0__reference.py:19 | return 'C'
                                    return nfv_v_34;
                                } else {
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "score");
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    nfv_value *nfv_v_36 = nfv_bool(ctx, 1);
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    if (nfv_truth(ctx, nfv_v_36)) {
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_value *nfv_v_37 = nfv_float(ctx, "1.3");
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_v_36 = nfv_gt(ctx, nfv_v_35, nfv_v_37);
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_v_35 = nfv_v_37;
                                    }
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    if (nfv_truth(ctx, nfv_v_36)) {
                                        // src: HumanEval_81__r0__reference.py:21 | return 'C-'
                                        nfv_value *nfv_v_38 = nfv_string(ctx, "C-", 2);
                                        // src: HumanEval_81__r0__reference.py:21 | return 'C-'
                                        return nfv_v_38;
                                    } else {
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "score");
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        nfv_value *nfv_v_40 = nfv_bool(ctx, 1);
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        if (nfv_truth(ctx, nfv_v_40)) {
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_value *nfv_v_41 = nfv_float(ctx, "1.0");
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_v_40 = nfv_gt(ctx, nfv_v_39, nfv_v_41);
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_v_39 = nfv_v_41;
                                        }
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        if (nfv_truth(ctx, nfv_v_40)) {
                                            // src: HumanEval_81__r0__reference.py:23 | return 'D+'
                                            nfv_value *nfv_v_42 = nfv_string(ctx, "D+", 2);
                                            // src: HumanEval_81__r0__reference.py:23 | return 'D+'
                                            return nfv_v_42;
                                        } else {
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "score");
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            nfv_value *nfv_v_44 = nfv_bool(ctx, 1);
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            if (nfv_truth(ctx, nfv_v_44)) {
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_value *nfv_v_45 = nfv_float(ctx, "0.7");
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_v_44 = nfv_gt(ctx, nfv_v_43, nfv_v_45);
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_v_43 = nfv_v_45;
                                            }
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            if (nfv_truth(ctx, nfv_v_44)) {
                                                // src: HumanEval_81__r0__reference.py:25 | return 'D'
                                                nfv_value *nfv_v_46 = nfv_string(ctx, "D", 1);
                                                // src: HumanEval_81__r0__reference.py:25 | return 'D'
                                                return nfv_v_46;
                                            } else {
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "score");
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                nfv_value *nfv_v_48 = nfv_bool(ctx, 1);
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                if (nfv_truth(ctx, nfv_v_48)) {
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_value *nfv_v_49 = nfv_float(ctx, "0.0");
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_v_48 = nfv_gt(ctx, nfv_v_47, nfv_v_49);
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_v_47 = nfv_v_49;
                                                }
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                if (nfv_truth(ctx, nfv_v_48)) {
                                                    // src: HumanEval_81__r0__reference.py:27 | return 'D-'
                                                    nfv_value *nfv_v_50 = nfv_string(ctx, "D-", 2);
                                                    // src: HumanEval_81__r0__reference.py:27 | return 'D-'
                                                    return nfv_v_50;
                                                } else {
                                                    // src: HumanEval_81__r0__reference.py:29 | return 'E'
                                                    nfv_value *nfv_v_51 = nfv_string(ctx, "E", 1);
                                                    // src: HumanEval_81__r0__reference.py:29 | return 'E'
                                                    return nfv_v_51;
                                                }
                                            }
                                        }
                                    }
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

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "to_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "grades", argv[0]);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    const char * nfv_args_52[] = { "score" };
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_value *nfv_v_53 = nfv_function(ctx, nfv_to_letter_grade_2, scope, nfv_args_52, 1);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_set(ctx, scope, "to_letter_grade", nfv_v_53);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_scope *nfv_scope_55 = nfv_scope_child(ctx, scope);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_scope_declare(ctx, nfv_scope_55, "x");
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_56 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_57 = nfv_iter(ctx, nfv_v_54);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    while (1) {
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_58 = nfv_next(ctx, nfv_v_57);
        if (nfv_v_58 == NULL) break;
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_scope_set(ctx, nfv_scope_55, "x", nfv_v_58);
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_59 = nfv_scope_get(ctx, nfv_scope_55, "to_letter_grade");
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_60 = nfv_scope_get(ctx, nfv_scope_55, "x");
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value * nfv_args_61[] = { nfv_v_60 };
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_59, nfv_args_61, 1, NULL, 0);
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_list_append(ctx, nfv_v_56, nfv_v_62);
    }
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    return nfv_v_56;
    return nfv_none(ctx);
}

nfv_value *numerical_letter_grade(nfv_context *ctx, nfv_value *input_grades) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    const char * nfv_args_63[] = { "grades" };
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_64 = nfv_function(ctx, nfv_numerical_letter_grade_1, scope, nfv_args_63, 1);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "numerical_letter_grade", nfv_v_64);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value * nfv_args_66[] = { input_grades };
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_67 = nfv_call(ctx, nfv_v_65, nfv_args_66, 1, NULL, 0);
    return nfv_v_67;
}
