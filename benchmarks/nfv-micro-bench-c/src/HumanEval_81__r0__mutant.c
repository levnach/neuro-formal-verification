// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grades");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "letter_grades");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "grades", argv[0]);
    // src: HumanEval_81__r0__mutant.py:2 | letter_grades = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_81__r0__mutant.py:2 | letter_grades = []
    nfv_scope_set(ctx, scope, "letter_grades", nfv_v_2);
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "grades");
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    while (1) {
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        nfv_scope_set(ctx, scope, "grade", nfv_v_5);
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "grade");
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        nfv_value *nfv_v_7 = nfv_bool(ctx, 1);
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        if (nfv_truth(ctx, nfv_v_7)) {
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_value *nfv_v_8 = nfv_float(ctx, "4.0");
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_v_7 = nfv_gt(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        if (nfv_truth(ctx, nfv_v_7)) {
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "letter_grades");
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_10 = nfv_getattr(ctx, nfv_v_9, "append");
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_11 = nfv_string(ctx, "Invalid", 7);
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value * nfv_args_12[] = { nfv_v_11 };
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        } else {
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "grade");
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            if (nfv_truth(ctx, nfv_v_15)) {
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_value *nfv_v_16 = nfv_float(ctx, "3.7");
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_v_15 = nfv_ge(ctx, nfv_v_14, nfv_v_16);
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_v_14 = nfv_v_16;
            }
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            if (nfv_truth(ctx, nfv_v_15)) {
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "letter_grades");
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_18 = nfv_getattr(ctx, nfv_v_17, "append");
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_19 = nfv_string(ctx, "A", 1);
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value * nfv_args_20[] = { nfv_v_19 };
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_18, nfv_args_20, 1, NULL, 0);
            } else {
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "grade");
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                nfv_value *nfv_v_23 = nfv_bool(ctx, 1);
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                if (nfv_truth(ctx, nfv_v_23)) {
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_value *nfv_v_24 = nfv_float(ctx, "3.3");
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_v_23 = nfv_ge(ctx, nfv_v_22, nfv_v_24);
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_v_22 = nfv_v_24;
                }
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                if (nfv_truth(ctx, nfv_v_23)) {
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "letter_grades");
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_26 = nfv_getattr(ctx, nfv_v_25, "append");
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_27 = nfv_string(ctx, "A-", 2);
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value * nfv_args_28[] = { nfv_v_27 };
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
                } else {
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "grade");
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    nfv_value *nfv_v_31 = nfv_bool(ctx, 1);
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    if (nfv_truth(ctx, nfv_v_31)) {
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_value *nfv_v_32 = nfv_float(ctx, "3.0");
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_v_31 = nfv_ge(ctx, nfv_v_30, nfv_v_32);
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_v_30 = nfv_v_32;
                    }
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    if (nfv_truth(ctx, nfv_v_31)) {
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "letter_grades");
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_34 = nfv_getattr(ctx, nfv_v_33, "append");
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_35 = nfv_string(ctx, "B+", 2);
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value * nfv_args_36[] = { nfv_v_35 };
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
                    } else {
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "grade");
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        nfv_value *nfv_v_39 = nfv_bool(ctx, 1);
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        if (nfv_truth(ctx, nfv_v_39)) {
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_value *nfv_v_40 = nfv_float(ctx, "2.7");
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_v_39 = nfv_ge(ctx, nfv_v_38, nfv_v_40);
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_v_38 = nfv_v_40;
                        }
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        if (nfv_truth(ctx, nfv_v_39)) {
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "letter_grades");
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_42 = nfv_getattr(ctx, nfv_v_41, "append");
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_43 = nfv_string(ctx, "B", 1);
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value * nfv_args_44[] = { nfv_v_43 };
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
                        } else {
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "grade");
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            nfv_value *nfv_v_47 = nfv_bool(ctx, 1);
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            if (nfv_truth(ctx, nfv_v_47)) {
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_value *nfv_v_48 = nfv_float(ctx, "2.3");
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_v_47 = nfv_ge(ctx, nfv_v_46, nfv_v_48);
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_v_46 = nfv_v_48;
                            }
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            if (nfv_truth(ctx, nfv_v_47)) {
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "letter_grades");
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_50 = nfv_getattr(ctx, nfv_v_49, "append");
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_51 = nfv_string(ctx, "B-", 2);
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value * nfv_args_52[] = { nfv_v_51 };
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_50, nfv_args_52, 1, NULL, 0);
                            } else {
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "grade");
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                nfv_value *nfv_v_55 = nfv_bool(ctx, 1);
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                if (nfv_truth(ctx, nfv_v_55)) {
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_value *nfv_v_56 = nfv_float(ctx, "2.0");
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_v_55 = nfv_ge(ctx, nfv_v_54, nfv_v_56);
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_v_54 = nfv_v_56;
                                }
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                if (nfv_truth(ctx, nfv_v_55)) {
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "letter_grades");
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_58 = nfv_getattr(ctx, nfv_v_57, "append");
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_59 = nfv_string(ctx, "C+", 2);
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value * nfv_args_60[] = { nfv_v_59 };
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_58, nfv_args_60, 1, NULL, 0);
                                } else {
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "grade");
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    nfv_value *nfv_v_63 = nfv_bool(ctx, 1);
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    if (nfv_truth(ctx, nfv_v_63)) {
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_value *nfv_v_64 = nfv_float(ctx, "1.7");
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_v_63 = nfv_ge(ctx, nfv_v_62, nfv_v_64);
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_v_62 = nfv_v_64;
                                    }
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    if (nfv_truth(ctx, nfv_v_63)) {
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "letter_grades");
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_66 = nfv_getattr(ctx, nfv_v_65, "append");
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_67 = nfv_string(ctx, "C", 1);
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value * nfv_args_68[] = { nfv_v_67 };
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_69 = nfv_call(ctx, nfv_v_66, nfv_args_68, 1, NULL, 0);
                                    } else {
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        nfv_value *nfv_v_70 = nfv_scope_get(ctx, scope, "grade");
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        nfv_value *nfv_v_71 = nfv_bool(ctx, 1);
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        if (nfv_truth(ctx, nfv_v_71)) {
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_value *nfv_v_72 = nfv_float(ctx, "1.3");
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_v_71 = nfv_ge(ctx, nfv_v_70, nfv_v_72);
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_v_70 = nfv_v_72;
                                        }
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        if (nfv_truth(ctx, nfv_v_71)) {
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "letter_grades");
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_74 = nfv_getattr(ctx, nfv_v_73, "append");
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_75 = nfv_string(ctx, "C-", 2);
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value * nfv_args_76[] = { nfv_v_75 };
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_77 = nfv_call(ctx, nfv_v_74, nfv_args_76, 1, NULL, 0);
                                        } else {
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "grade");
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            nfv_value *nfv_v_79 = nfv_bool(ctx, 1);
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            if (nfv_truth(ctx, nfv_v_79)) {
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_value *nfv_v_80 = nfv_float(ctx, "1.0");
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_v_79 = nfv_ge(ctx, nfv_v_78, nfv_v_80);
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_v_78 = nfv_v_80;
                                            }
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            if (nfv_truth(ctx, nfv_v_79)) {
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_81 = nfv_scope_get(ctx, scope, "letter_grades");
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_82 = nfv_getattr(ctx, nfv_v_81, "append");
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_83 = nfv_string(ctx, "D+", 2);
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value * nfv_args_84[] = { nfv_v_83 };
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_85 = nfv_call(ctx, nfv_v_82, nfv_args_84, 1, NULL, 0);
                                            } else {
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                nfv_value *nfv_v_86 = nfv_scope_get(ctx, scope, "grade");
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                nfv_value *nfv_v_87 = nfv_bool(ctx, 1);
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                if (nfv_truth(ctx, nfv_v_87)) {
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_value *nfv_v_88 = nfv_float(ctx, "0.7");
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_v_87 = nfv_ge(ctx, nfv_v_86, nfv_v_88);
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_v_86 = nfv_v_88;
                                                }
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                if (nfv_truth(ctx, nfv_v_87)) {
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_89 = nfv_scope_get(ctx, scope, "letter_grades");
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_90 = nfv_getattr(ctx, nfv_v_89, "append");
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_91 = nfv_string(ctx, "D", 1);
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value * nfv_args_92[] = { nfv_v_91 };
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_93 = nfv_call(ctx, nfv_v_90, nfv_args_92, 1, NULL, 0);
                                                } else {
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    nfv_value *nfv_v_94 = nfv_scope_get(ctx, scope, "grade");
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    nfv_value *nfv_v_95 = nfv_bool(ctx, 1);
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    if (nfv_truth(ctx, nfv_v_95)) {
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_value *nfv_v_96 = nfv_float(ctx, "0.0");
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_v_95 = nfv_ge(ctx, nfv_v_94, nfv_v_96);
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_v_94 = nfv_v_96;
                                                    }
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    if (nfv_truth(ctx, nfv_v_95)) {
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_97 = nfv_scope_get(ctx, scope, "letter_grades");
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_98 = nfv_getattr(ctx, nfv_v_97, "append");
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_99 = nfv_string(ctx, "D-", 2);
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value * nfv_args_100[] = { nfv_v_99 };
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_101 = nfv_call(ctx, nfv_v_98, nfv_args_100, 1, NULL, 0);
                                                    } else {
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_102 = nfv_scope_get(ctx, scope, "letter_grades");
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_103 = nfv_getattr(ctx, nfv_v_102, "append");
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_104 = nfv_string(ctx, "E", 1);
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value * nfv_args_105[] = { nfv_v_104 };
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_106 = nfv_call(ctx, nfv_v_103, nfv_args_105, 1, NULL, 0);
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
    }
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_107 = nfv_scope_get(ctx, scope, "letter_grades");
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_108 = nfv_none(ctx);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_109 = nfv_integer(ctx, "1");
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_110 = nfv_neg(ctx, nfv_v_109);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_111 = nfv_none(ctx);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_112 = nfv_slice(ctx, nfv_v_108, nfv_v_110, nfv_v_111);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_113 = nfv_getitem(ctx, nfv_v_107, nfv_v_112);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    return nfv_v_113;
    return nfv_none(ctx);
}

nfv_value *numerical_letter_grade(nfv_context *ctx, nfv_value *input_grades) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    const char * nfv_args_114[] = { "grades" };
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_115 = nfv_function(ctx, nfv_numerical_letter_grade_1, scope, nfv_args_114, 1);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "numerical_letter_grade", nfv_v_115);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_116 = nfv_scope_get(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value * nfv_args_117[] = { input_grades };
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_118 = nfv_call(ctx, nfv_v_116, nfv_args_117, 1, NULL, 0);
    return nfv_v_118;
}
