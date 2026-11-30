// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_compare_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_compare_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "game");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "guess");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "game", argv[0]);
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "guess", argv[1]);
    // src: HumanEval_152__r1__mutant.py:2 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_152__r1__mutant.py:2 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "game");
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_3, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
    while (1) {
        // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_152__r1__mutant.py:3 | for i in range(len(game)):
        nfv_scope_set(ctx, scope, "i", nfv_v_11);
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "game");
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        nfv_value *nfv_v_14 = nfv_getitem(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        if (nfv_truth(ctx, nfv_v_15)) {
            // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "guess");
            // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
            nfv_value *nfv_v_18 = nfv_getitem(ctx, nfv_v_16, nfv_v_17);
            // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
            nfv_v_15 = nfv_eq(ctx, nfv_v_14, nfv_v_18);
            // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
            nfv_v_14 = nfv_v_18;
        }
        // src: HumanEval_152__r1__mutant.py:4 | if game[i] == guess[i]:
        if (nfv_truth(ctx, nfv_v_15)) {
            // src: HumanEval_152__r1__mutant.py:5 | result.append(0)
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_152__r1__mutant.py:5 | result.append(0)
            nfv_value *nfv_v_20 = nfv_getattr(ctx, nfv_v_19, "append");
            // src: HumanEval_152__r1__mutant.py:5 | result.append(0)
            nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
            // src: HumanEval_152__r1__mutant.py:5 | result.append(0)
            nfv_value * nfv_args_22[] = { nfv_v_21 };
            // src: HumanEval_152__r1__mutant.py:5 | result.append(0)
            nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_20, nfv_args_22, 1, NULL, 0);
        } else {
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_25 = nfv_getattr(ctx, nfv_v_24, "append");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "abs");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "game");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_29 = nfv_getitem(ctx, nfv_v_27, nfv_v_28);
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "guess");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_33 = nfv_sub(ctx, nfv_v_29, nfv_v_32);
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value * nfv_args_34[] = { nfv_v_33 };
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_26, nfv_args_34, 1, NULL, 0);
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value * nfv_args_36[] = { nfv_v_35 };
            // src: HumanEval_152__r1__mutant.py:7 | result.append(abs(game[i] - guess[i]))
            nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_25, nfv_args_36, 1, NULL, 0);
        }
    }
    // src: HumanEval_152__r1__mutant.py:8 | result.append(99)
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_152__r1__mutant.py:8 | result.append(99)
    nfv_value *nfv_v_39 = nfv_getattr(ctx, nfv_v_38, "append");
    // src: HumanEval_152__r1__mutant.py:8 | result.append(99)
    nfv_value *nfv_v_40 = nfv_integer(ctx, "99");
    // src: HumanEval_152__r1__mutant.py:8 | result.append(99)
    nfv_value * nfv_args_41[] = { nfv_v_40 };
    // src: HumanEval_152__r1__mutant.py:8 | result.append(99)
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_39, nfv_args_41, 1, NULL, 0);
    // src: HumanEval_152__r1__mutant.py:9 | return result
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_152__r1__mutant.py:9 | return result
    return nfv_v_43;
    return nfv_none(ctx);
}

nfv_value *compare(nfv_context *ctx, nfv_value *input_game, nfv_value *input_guess) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "compare");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    const char * nfv_args_44[] = { "game", "guess" };
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_value *nfv_v_45 = nfv_function(ctx, nfv_compare_1, scope, nfv_args_44, 2);
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "compare", nfv_v_45);
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "compare");
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_value * nfv_args_47[] = { input_game, input_guess };
    // src: HumanEval_152__r1__mutant.py:1 | def compare(game, guess):
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_46, nfv_args_47, 2, NULL, 0);
    return nfv_v_48;
}
