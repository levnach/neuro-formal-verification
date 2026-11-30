// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_next_smallest_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_next_smallest_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_scope_declare(ctx, scope, "sorted_list");
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    nfv_value *nfv_v_6 = nfv_bool(ctx, 1);
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    if (nfv_truth(ctx, nfv_v_6)) {
        // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
        nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
        // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
        nfv_v_6 = nfv_le(ctx, nfv_v_5, nfv_v_7);
        // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
        nfv_v_5 = nfv_v_7;
    }
    // src: HumanEval_90__r3__reference.py:2 | if len(lst) <= 1:
    if (nfv_truth(ctx, nfv_v_6)) {
        // src: HumanEval_90__r3__reference.py:3 | return None
        nfv_value *nfv_v_8 = nfv_none(ctx);
        // src: HumanEval_90__r3__reference.py:3 | return None
        return nfv_v_8;
    }
    // src: HumanEval_90__r3__reference.py:4 | sorted_list = sorted(lst)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_90__r3__reference.py:4 | sorted_list = sorted(lst)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_90__r3__reference.py:4 | sorted_list = sorted(lst)
    nfv_value * nfv_args_11[] = { nfv_v_10 };
    // src: HumanEval_90__r3__reference.py:4 | sorted_list = sorted(lst)
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_9, nfv_args_11, 1, NULL, 0);
    // src: HumanEval_90__r3__reference.py:4 | sorted_list = sorted(lst)
    nfv_scope_set(ctx, scope, "sorted_list", nfv_v_12);
    // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "sorted_list");
    // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
    nfv_value *nfv_v_14 = nfv_iter(ctx, nfv_v_13);
    // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
    while (1) {
        // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
        nfv_value *nfv_v_15 = nfv_next(ctx, nfv_v_14);
        // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
        if (nfv_v_15 == NULL) break;
        // src: HumanEval_90__r3__reference.py:5 | for x in sorted_list:
        nfv_scope_set(ctx, scope, "x", nfv_v_15);
        // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
        nfv_value *nfv_v_17 = nfv_bool(ctx, 1);
        // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
        if (nfv_truth(ctx, nfv_v_17)) {
            // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "sorted_list");
            // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
            nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_18, nfv_v_19);
            // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
            nfv_v_17 = nfv_ne(ctx, nfv_v_16, nfv_v_20);
            // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
            nfv_v_16 = nfv_v_20;
        }
        // src: HumanEval_90__r3__reference.py:6 | if x != sorted_list[0]:
        if (nfv_truth(ctx, nfv_v_17)) {
            // src: HumanEval_90__r3__reference.py:7 | return x
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_90__r3__reference.py:7 | return x
            return nfv_v_21;
        }
    }
    return nfv_none(ctx);
}

nfv_value *next_smallest(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "next_smallest");
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    const char * nfv_args_22[] = { "lst" };
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_23 = nfv_function(ctx, nfv_next_smallest_1, scope, nfv_args_22, 1);
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_scope_set(ctx, scope, "next_smallest", nfv_v_23);
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "next_smallest");
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_value * nfv_args_25[] = { input_lst };
    // src: HumanEval_90__r3__reference.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_24, nfv_args_25, 1, NULL, 0);
    return nfv_v_26;
}
