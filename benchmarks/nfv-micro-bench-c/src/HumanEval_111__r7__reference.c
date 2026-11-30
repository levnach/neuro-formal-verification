// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_histogram_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_histogram_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "mx");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "test");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_set(ctx, scope, "test", argv[0]);
    // src: HumanEval_111__r7__reference.py:2 | if test == '':
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "test");
    // src: HumanEval_111__r7__reference.py:2 | if test == '':
    nfv_value *nfv_v_3 = nfv_bool(ctx, 1);
    // src: HumanEval_111__r7__reference.py:2 | if test == '':
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_111__r7__reference.py:2 | if test == '':
        nfv_value *nfv_v_4 = nfv_string(ctx, "", 0);
        // src: HumanEval_111__r7__reference.py:2 | if test == '':
        nfv_v_3 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_111__r7__reference.py:2 | if test == '':
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_111__r7__reference.py:2 | if test == '':
    if (nfv_truth(ctx, nfv_v_3)) {
        // src: HumanEval_111__r7__reference.py:3 | return {}
        nfv_value *nfv_v_5 = nfv_dict(ctx);
        // src: HumanEval_111__r7__reference.py:3 | return {}
        return nfv_v_5;
    }
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "dict");
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_6, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "dict");
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_8, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value * nfv_args_10[] = { nfv_v_7, nfv_v_9 };
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_11 = nfv_tuple(ctx, nfv_args_10, 2);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_unpack_check(ctx, nfv_v_11, 2);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_12 = nfv_unpack_get(ctx, nfv_v_11, 0);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_value *nfv_v_13 = nfv_unpack_get(ctx, nfv_v_11, 1);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_scope_set(ctx, scope, "count", nfv_v_12);
    // src: HumanEval_111__r7__reference.py:4 | count, ans = (dict(), dict())
    nfv_scope_set(ctx, scope, "ans", nfv_v_13);
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "test");
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value *nfv_v_15 = nfv_getattr(ctx, nfv_v_14, "split");
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value *nfv_v_16 = nfv_string(ctx, " ", 1);
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    nfv_value *nfv_v_19 = nfv_iter(ctx, nfv_v_18);
    // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
    while (1) {
        // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
        nfv_value *nfv_v_20 = nfv_next(ctx, nfv_v_19);
        // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
        if (nfv_v_20 == NULL) break;
        // src: HumanEval_111__r7__reference.py:5 | for word in test.split(' '):
        nfv_scope_set(ctx, scope, "word", nfv_v_20);
        // src: HumanEval_111__r7__reference.py:6 | if word != '':
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_111__r7__reference.py:6 | if word != '':
        nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
        // src: HumanEval_111__r7__reference.py:6 | if word != '':
        if (nfv_truth(ctx, nfv_v_22)) {
            // src: HumanEval_111__r7__reference.py:6 | if word != '':
            nfv_value *nfv_v_23 = nfv_string(ctx, "", 0);
            // src: HumanEval_111__r7__reference.py:6 | if word != '':
            nfv_v_22 = nfv_ne(ctx, nfv_v_21, nfv_v_23);
            // src: HumanEval_111__r7__reference.py:6 | if word != '':
            nfv_v_21 = nfv_v_23;
        }
        // src: HumanEval_111__r7__reference.py:6 | if word != '':
        if (nfv_truth(ctx, nfv_v_22)) {
            // src: HumanEval_111__r7__reference.py:7 | if word not in count:
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_111__r7__reference.py:7 | if word not in count:
            nfv_value *nfv_v_25 = nfv_bool(ctx, 1);
            // src: HumanEval_111__r7__reference.py:7 | if word not in count:
            if (nfv_truth(ctx, nfv_v_25)) {
                // src: HumanEval_111__r7__reference.py:7 | if word not in count:
                nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "count");
                // src: HumanEval_111__r7__reference.py:7 | if word not in count:
                nfv_v_25 = nfv_notin(ctx, nfv_v_24, nfv_v_26);
                // src: HumanEval_111__r7__reference.py:7 | if word not in count:
                nfv_v_24 = nfv_v_26;
            }
            // src: HumanEval_111__r7__reference.py:7 | if word not in count:
            if (nfv_truth(ctx, nfv_v_25)) {
                // src: HumanEval_111__r7__reference.py:8 | count[word] = 0
                nfv_value *nfv_v_27 = nfv_integer(ctx, "0");
                // src: HumanEval_111__r7__reference.py:8 | count[word] = 0
                nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "count");
                // src: HumanEval_111__r7__reference.py:8 | count[word] = 0
                nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "word");
                // src: HumanEval_111__r7__reference.py:8 | count[word] = 0
                nfv_setitem(ctx, nfv_v_28, nfv_v_29, nfv_v_27);
            }
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_value *nfv_v_34 = nfv_iadd(ctx, nfv_v_32, nfv_v_33);
            // src: HumanEval_111__r7__reference.py:9 | count[word] += 1
            nfv_setitem(ctx, nfv_v_30, nfv_v_31, nfv_v_34);
        }
    }
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_38 = nfv_getattr(ctx, nfv_v_37, "values");
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_38, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value * nfv_args_40[] = { nfv_v_39 };
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_36, nfv_args_40, 1, NULL, 0);
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_35, nfv_args_42, 1, NULL, 0);
    // src: HumanEval_111__r7__reference.py:10 | mx = max(list(count.values()))
    nfv_scope_set(ctx, scope, "mx", nfv_v_43);
    // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
    nfv_value *nfv_v_45 = nfv_getattr(ctx, nfv_v_44, "items");
    // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_45, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
    nfv_value *nfv_v_47 = nfv_iter(ctx, nfv_v_46);
    // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
    while (1) {
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_value *nfv_v_48 = nfv_next(ctx, nfv_v_47);
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        if (nfv_v_48 == NULL) break;
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_unpack_check(ctx, nfv_v_48, 2);
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_value *nfv_v_49 = nfv_unpack_get(ctx, nfv_v_48, 0);
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_value *nfv_v_50 = nfv_unpack_get(ctx, nfv_v_48, 1);
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_scope_set(ctx, scope, "ch", nfv_v_49);
        // src: HumanEval_111__r7__reference.py:11 | for ch, c in count.items():
        nfv_scope_set(ctx, scope, "c", nfv_v_50);
        // src: HumanEval_111__r7__reference.py:12 | if c == mx:
        nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_111__r7__reference.py:12 | if c == mx:
        nfv_value *nfv_v_52 = nfv_bool(ctx, 1);
        // src: HumanEval_111__r7__reference.py:12 | if c == mx:
        if (nfv_truth(ctx, nfv_v_52)) {
            // src: HumanEval_111__r7__reference.py:12 | if c == mx:
            nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "mx");
            // src: HumanEval_111__r7__reference.py:12 | if c == mx:
            nfv_v_52 = nfv_eq(ctx, nfv_v_51, nfv_v_53);
            // src: HumanEval_111__r7__reference.py:12 | if c == mx:
            nfv_v_51 = nfv_v_53;
        }
        // src: HumanEval_111__r7__reference.py:12 | if c == mx:
        if (nfv_truth(ctx, nfv_v_52)) {
            // src: HumanEval_111__r7__reference.py:13 | ans[ch] = c
            nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_111__r7__reference.py:13 | ans[ch] = c
            nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_111__r7__reference.py:13 | ans[ch] = c
            nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_111__r7__reference.py:13 | ans[ch] = c
            nfv_setitem(ctx, nfv_v_55, nfv_v_56, nfv_v_54);
        }
    }
    // src: HumanEval_111__r7__reference.py:14 | return ans
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_111__r7__reference.py:14 | return ans
    return nfv_v_57;
    return nfv_none(ctx);
}

nfv_value *histogram(nfv_context *ctx, nfv_value *input_test) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "histogram");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    const char * nfv_args_58[] = { "test" };
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_value *nfv_v_59 = nfv_function(ctx, nfv_histogram_1, scope, nfv_args_58, 1);
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_scope_set(ctx, scope, "histogram", nfv_v_59);
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "histogram");
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_value * nfv_args_61[] = { input_test };
    // src: HumanEval_111__r7__reference.py:1 | def histogram(test):
    nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_60, nfv_args_61, 1, NULL, 0);
    return nfv_v_62;
}
