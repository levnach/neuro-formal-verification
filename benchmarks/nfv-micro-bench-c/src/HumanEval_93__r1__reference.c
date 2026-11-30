// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_switch_case_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_vowel_change_50(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_switch_case_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "ord");
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_4 = nfv_string(ctx, "A", 1);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_7 = nfv_bool(ctx, 1);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth(ctx, nfv_v_7)) {
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value * nfv_args_10[] = { nfv_v_9 };
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_7 = nfv_le(ctx, nfv_v_6, nfv_v_11);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_6 = nfv_v_11;
    }
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth(ctx, nfv_v_7)) {
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_13 = nfv_string(ctx, "Z", 1);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_7 = nfv_le(ctx, nfv_v_6, nfv_v_15);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_6 = nfv_v_15;
    }
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth(ctx, nfv_v_7)) {
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "chr");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value * nfv_args_19[] = { nfv_v_18 };
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_21 = nfv_integer(ctx, "32");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_22 = nfv_add(ctx, nfv_v_20, nfv_v_21);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value * nfv_args_23[] = { nfv_v_22 };
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_16, nfv_args_23, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        return nfv_v_24;
    } else {
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_26 = nfv_string(ctx, "a", 1);
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value * nfv_args_27[] = { nfv_v_26 };
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_25, nfv_args_27, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_29 = nfv_bool(ctx, 1);
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value * nfv_args_32[] = { nfv_v_31 };
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_30, nfv_args_32, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_29 = nfv_le(ctx, nfv_v_28, nfv_v_33);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_28 = nfv_v_33;
        }
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_35 = nfv_string(ctx, "z", 1);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value * nfv_args_36[] = { nfv_v_35 };
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_29 = nfv_le(ctx, nfv_v_28, nfv_v_37);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_28 = nfv_v_37;
        }
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth(ctx, nfv_v_29)) {
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "chr");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value * nfv_args_41[] = { nfv_v_40 };
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_39, nfv_args_41, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_43 = nfv_integer(ctx, "32");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_44 = nfv_sub(ctx, nfv_v_42, nfv_v_43);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value * nfv_args_45[] = { nfv_v_44 };
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_38, nfv_args_45, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            return nfv_v_46;
        } else {
            // src: HumanEval_93__r1__reference.py:9 | return ch
            nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:9 | return ch
            return nfv_v_47;
        }
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_vowel_change_50(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    nfv_value *nfv_v_52 = nfv_bool(ctx, 1);
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    if (nfv_truth(ctx, nfv_v_52)) {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_53 = nfv_string(ctx, "aeiouAEIOU", 10);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_52 = nfv_notin(ctx, nfv_v_51, nfv_v_53);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_51 = nfv_v_53;
    }
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    nfv_value *nfv_v_54 = NULL;
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    if (nfv_truth(ctx, nfv_v_52)) {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_54 = nfv_v_55;
    } else {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "chr");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value * nfv_args_59[] = { nfv_v_58 };
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_60 = nfv_call(ctx, nfv_v_57, nfv_args_59, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_61 = nfv_integer(ctx, "2");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_62 = nfv_add(ctx, nfv_v_60, nfv_v_61);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value * nfv_args_63[] = { nfv_v_62 };
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_64 = nfv_call(ctx, nfv_v_56, nfv_args_63, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_54 = nfv_v_64;
    }
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    return nfv_v_54;
    return nfv_none(ctx);
}

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "m");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "message");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "switch_case");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "vowel_change");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "message", argv[0]);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    const char * nfv_args_48[] = { "ch" };
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_value *nfv_v_49 = nfv_function(ctx, nfv_switch_case_2, scope, nfv_args_48, 1);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_set(ctx, scope, "switch_case", nfv_v_49);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    const char * nfv_args_65[] = { "ch" };
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_value *nfv_v_66 = nfv_function(ctx, nfv_vowel_change_50, scope, nfv_args_65, 1);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_set(ctx, scope, "vowel_change", nfv_v_66);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_67 = nfv_string(ctx, "", 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_68 = nfv_getattr(ctx, nfv_v_67, "join");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_70 = nfv_scope_get(ctx, scope, "switch_case");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_71 = nfv_scope_get(ctx, scope, "message");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value * nfv_args_72[] = { nfv_v_70, nfv_v_71 };
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_73 = nfv_call(ctx, nfv_v_69, nfv_args_72, 2, NULL, 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value * nfv_args_74[] = { nfv_v_73 };
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_75 = nfv_call(ctx, nfv_v_68, nfv_args_74, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_scope_set(ctx, scope, "m", nfv_v_75);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_76 = nfv_string(ctx, "", 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_77 = nfv_getattr(ctx, nfv_v_76, "join");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_79 = nfv_scope_get(ctx, scope, "vowel_change");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_80 = nfv_scope_get(ctx, scope, "m");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value * nfv_args_81[] = { nfv_v_79, nfv_v_80 };
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_82 = nfv_call(ctx, nfv_v_78, nfv_args_81, 2, NULL, 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value * nfv_args_83[] = { nfv_v_82 };
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_84 = nfv_call(ctx, nfv_v_77, nfv_args_83, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    return nfv_v_84;
    return nfv_none(ctx);
}

nfv_value *encode(nfv_context *ctx, nfv_value *input_message) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "encode");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    const char * nfv_args_85[] = { "message" };
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_86 = nfv_function(ctx, nfv_encode_1, scope, nfv_args_85, 1);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "encode", nfv_v_86);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_87 = nfv_scope_get(ctx, scope, "encode");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value * nfv_args_88[] = { input_message };
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_89 = nfv_call(ctx, nfv_v_87, nfv_args_88, 1, NULL, 0);
    return nfv_v_89;
}
