// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_76(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_76(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_scope_set(ctx, scope, "p", argv[0]);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_77 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value * nfv_args_79[] = { nfv_v_78 };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_80 = nfv_call(ctx, nfv_v_77, nfv_args_79, 1, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    return nfv_v_80;
}

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "end");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet1");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet2");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planets");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "start");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet1", argv[0]);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet2", argv[1]);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_2 = nfv_string(ctx, "Mercury", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_3 = nfv_string(ctx, "Venus", 5);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_4 = nfv_string(ctx, "Earth", 5);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_5 = nfv_string(ctx, "Mars", 4);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_6 = nfv_string(ctx, "Jupiter", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_7 = nfv_string(ctx, "Saturn", 6);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_8 = nfv_string(ctx, "Uranus", 6);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_9 = nfv_string(ctx, "Neptune", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value * nfv_args_10[] = { nfv_v_2, nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6, nfv_v_7, nfv_v_8, nfv_v_9 };
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_11 = nfv_list(ctx, nfv_args_10, 8);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_scope_set(ctx, scope, "planets", nfv_v_11);
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "planet1");
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "title");
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_13, NULL, 0, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    if (nfv_truth(ctx, nfv_v_15)) {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_15 = nfv_in(ctx, nfv_v_14, nfv_v_16);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_14 = nfv_v_16;
    }
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_17 = NULL;
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    if (nfv_truth(ctx, nfv_v_15)) {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_19 = nfv_getattr(ctx, nfv_v_18, "index");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "planet1");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_21 = nfv_getattr(ctx, nfv_v_20, "title");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_21, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value * nfv_args_23[] = { nfv_v_22 };
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_19, nfv_args_23, 1, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_17 = nfv_v_24;
    } else {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_26 = nfv_neg(ctx, nfv_v_25);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_17 = nfv_v_26;
    }
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_scope_set(ctx, scope, "planet1_index", nfv_v_17);
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "planet2");
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_28 = nfv_getattr(ctx, nfv_v_27, "title");
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_28, NULL, 0, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_30 = nfv_bool(ctx, 1);
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    if (nfv_truth(ctx, nfv_v_30)) {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_30 = nfv_in(ctx, nfv_v_29, nfv_v_31);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_29 = nfv_v_31;
    }
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_32 = NULL;
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    if (nfv_truth(ctx, nfv_v_30)) {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_34 = nfv_getattr(ctx, nfv_v_33, "index");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "planet2");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_36 = nfv_getattr(ctx, nfv_v_35, "title");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_36, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value * nfv_args_38[] = { nfv_v_37 };
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_34, nfv_args_38, 1, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_32 = nfv_v_39;
    } else {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_40 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_41 = nfv_neg(ctx, nfv_v_40);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_32 = nfv_v_41;
    }
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_scope_set(ctx, scope, "planet2_index", nfv_v_32);
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    nfv_value *nfv_v_43 = nfv_bool(ctx, 1);
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (nfv_truth(ctx, nfv_v_43)) {
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_44 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_45 = nfv_neg(ctx, nfv_v_44);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_v_43 = nfv_eq(ctx, nfv_v_42, nfv_v_45);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_v_42 = nfv_v_45;
    }
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    nfv_value *nfv_v_46 = nfv_v_43;
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (!nfv_truth(ctx, nfv_v_46)) {
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "planet2_index");
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_48 = nfv_bool(ctx, 1);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        if (nfv_truth(ctx, nfv_v_48)) {
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_value *nfv_v_49 = nfv_integer(ctx, "1");
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_value *nfv_v_50 = nfv_neg(ctx, nfv_v_49);
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_v_48 = nfv_eq(ctx, nfv_v_47, nfv_v_50);
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_v_47 = nfv_v_50;
        }
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_v_46 = nfv_v_48;
    }
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (nfv_truth(ctx, nfv_v_46)) {
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "tuple");
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        nfv_value *nfv_v_52 = nfv_call(ctx, nfv_v_51, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        return nfv_v_52;
    }
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value * nfv_args_56[] = { nfv_v_54, nfv_v_55 };
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_57 = nfv_call(ctx, nfv_v_53, nfv_args_56, 2, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_scope_set(ctx, scope, "start", nfv_v_57);
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value * nfv_args_61[] = { nfv_v_59, nfv_v_60 };
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_58, nfv_args_61, 2, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_scope_set(ctx, scope, "end", nfv_v_62);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "tuple");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "planets");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "start");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_66 = nfv_integer(ctx, "1");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_67 = nfv_add(ctx, nfv_v_65, nfv_v_66);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "end");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_69 = nfv_none(ctx);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_70 = nfv_slice(ctx, nfv_v_67, nfv_v_68, nfv_v_69);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_71 = nfv_getitem(ctx, nfv_v_64, nfv_v_70);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value * nfv_args_72[] = { nfv_v_71 };
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_73 = nfv_call(ctx, nfv_v_63, nfv_args_72, 1, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_scope_set(ctx, scope, "result", nfv_v_73);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_74 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_75 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    const char * nfv_args_81[] = { "p" };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_82 = nfv_function(ctx, nfv_lambda_76, scope, nfv_args_81, 1);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_83 = nfv_bool(ctx, 1);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value * nfv_args_84[] = { nfv_v_75, nfv_v_82, nfv_v_83 };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    const char * nfv_args_85[] = { "key", "reverse" };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_86 = nfv_call(ctx, nfv_v_74, nfv_args_84, 1, nfv_args_85, 2);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    return nfv_v_86;
    return nfv_none(ctx);
}

nfv_value *bf(nfv_context *ctx, nfv_value *input_planet1, nfv_value *input_planet2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "bf");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    const char * nfv_args_87[] = { "planet1", "planet2" };
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_88 = nfv_function(ctx, nfv_bf_1, scope, nfv_args_87, 2);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "bf", nfv_v_88);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_89 = nfv_scope_get(ctx, scope, "bf");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value * nfv_args_90[] = { input_planet1, input_planet2 };
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_91 = nfv_call(ctx, nfv_v_89, nfv_args_90, 2, NULL, 0);
    return nfv_v_91;
}
