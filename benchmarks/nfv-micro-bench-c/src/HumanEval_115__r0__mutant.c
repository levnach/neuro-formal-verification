// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_max_fill_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_max_fill_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "capacity");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "final_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "math");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "new_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "num_wells");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "queue");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "steps");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "visited");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "water_to_move");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "grid", argv[0]);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "capacity", argv[1]);
    // src: HumanEval_115__r0__mutant.py:2 | import math
    nfv_value *nfv_v_2 = nfv_import(ctx, "math");
    // src: HumanEval_115__r0__mutant.py:2 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_2);
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_scope_set(ctx, scope, "num_wells", nfv_v_6);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_7 = nfv_string(ctx, "", 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_8 = nfv_getattr(ctx, nfv_v_7, "join");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope *nfv_scope_10 = nfv_scope_child(ctx, scope);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_declare(ctx, nfv_scope_10, "row");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_declare(ctx, nfv_scope_10, "x");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_11 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    while (1) {
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_scope_set(ctx, nfv_scope_10, "row", nfv_v_13);
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, nfv_scope_10, "row");
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        while (1) {
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
            if (nfv_v_16 == NULL) break;
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_scope_set(ctx, nfv_scope_10, "x", nfv_v_16);
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_10, "str");
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_10, "x");
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value * nfv_args_19[] = { nfv_v_18 };
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_list_append(ctx, nfv_v_11, nfv_v_20);
        }
    }
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value * nfv_args_21[] = { nfv_v_11 };
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_8, nfv_args_21, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_set(ctx, scope, "initial_state", nfv_v_22);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_23 = nfv_string(ctx, "", 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "join");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope *nfv_scope_26 = nfv_scope_child(ctx, scope);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope_declare(ctx, nfv_scope_26, "row");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_27 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_28 = nfv_iter(ctx, nfv_v_25);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    while (1) {
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_29 = nfv_next(ctx, nfv_v_28);
        if (nfv_v_29 == NULL) break;
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_scope_set(ctx, nfv_scope_26, "row", nfv_v_29);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_30 = nfv_string(ctx, "0", 1);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, nfv_scope_26, "len");
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, nfv_scope_26, "row");
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value * nfv_args_33[] = { nfv_v_32 };
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_35 = nfv_mul(ctx, nfv_v_30, nfv_v_34);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_list_append(ctx, nfv_v_27, nfv_v_35);
    }
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value * nfv_args_36[] = { nfv_v_27 };
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_24, nfv_args_36, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope_set(ctx, scope, "final_state", nfv_v_37);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_39 = nfv_integer(ctx, "0");
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_41 = nfv_tuple(ctx, nfv_args_40, 2);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_43 = nfv_list(ctx, nfv_args_42, 1);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_scope_set(ctx, scope, "queue", nfv_v_43);
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value * nfv_args_46[] = { nfv_v_45 };
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_scope_set(ctx, scope, "visited", nfv_v_47);
    // src: HumanEval_115__r0__mutant.py:8 | while queue:
    while (1) {
        // src: HumanEval_115__r0__mutant.py:8 | while queue:
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "queue");
        // src: HumanEval_115__r0__mutant.py:8 | while queue:
        if (!nfv_truth(ctx, nfv_v_48)) break;
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "queue");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_50 = nfv_getattr(ctx, nfv_v_49, "pop");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_51 = nfv_integer(ctx, "0");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value * nfv_args_52[] = { nfv_v_51 };
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_50, nfv_args_52, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_unpack_check(ctx, nfv_v_53, 2);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_54 = nfv_unpack_get(ctx, nfv_v_53, 0);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_55 = nfv_unpack_get(ctx, nfv_v_53, 1);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_scope_set(ctx, scope, "state", nfv_v_54);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_scope_set(ctx, scope, "steps", nfv_v_55);
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "steps");
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_57 = nfv_integer(ctx, "1");
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_58 = nfv_iadd(ctx, nfv_v_56, nfv_v_57);
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_scope_set(ctx, scope, "steps", nfv_v_58);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "num_wells");
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value * nfv_args_61[] = { nfv_v_60 };
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_59, nfv_args_61, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_63 = nfv_iter(ctx, nfv_v_62);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        while (1) {
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            nfv_value *nfv_v_64 = nfv_next(ctx, nfv_v_63);
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            if (nfv_v_64 == NULL) break;
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            nfv_scope_set(ctx, scope, "i", nfv_v_64);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "set");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "state");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "grid");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_70 = nfv_integer(ctx, "0");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_71 = nfv_getitem(ctx, nfv_v_69, nfv_v_70);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_72[] = { nfv_v_71 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_73 = nfv_call(ctx, nfv_v_68, nfv_args_72, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_74 = nfv_mul(ctx, nfv_v_67, nfv_v_73);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_75 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_76 = nfv_integer(ctx, "1");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_77 = nfv_add(ctx, nfv_v_75, nfv_v_76);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_79 = nfv_scope_get(ctx, scope, "grid");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_80 = nfv_integer(ctx, "0");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_81 = nfv_getitem(ctx, nfv_v_79, nfv_v_80);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_82[] = { nfv_v_81 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_83 = nfv_call(ctx, nfv_v_78, nfv_args_82, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_84 = nfv_mul(ctx, nfv_v_77, nfv_v_83);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_85 = nfv_none(ctx);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_86 = nfv_slice(ctx, nfv_v_74, nfv_v_84, nfv_v_85);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_87 = nfv_getitem(ctx, nfv_v_66, nfv_v_86);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_88[] = { nfv_v_87 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_89 = nfv_call(ctx, nfv_v_65, nfv_args_88, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_90 = nfv_bool(ctx, 1);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            if (nfv_truth(ctx, nfv_v_90)) {
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value *nfv_v_91 = nfv_string(ctx, "0", 1);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value * nfv_args_92[] = { nfv_v_91 };
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value *nfv_v_93 = nfv_set(ctx, nfv_args_92, 1);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_v_90 = nfv_eq(ctx, nfv_v_89, nfv_v_93);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_v_89 = nfv_v_93;
            }
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            if (nfv_truth(ctx, nfv_v_90)) {
                // src: HumanEval_115__r0__mutant.py:13 | continue
                continue;
            }
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_94 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_95 = nfv_scope_get(ctx, scope, "num_wells");
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value * nfv_args_96[] = { nfv_v_95 };
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_97 = nfv_call(ctx, nfv_v_94, nfv_args_96, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_98 = nfv_iter(ctx, nfv_v_97);
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            while (1) {
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                nfv_value *nfv_v_99 = nfv_next(ctx, nfv_v_98);
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                if (nfv_v_99 == NULL) break;
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                nfv_scope_set(ctx, scope, "j", nfv_v_99);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_100 = nfv_scope_get(ctx, scope, "set");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_101 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_102 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_103 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_104 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_105 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_106 = nfv_getitem(ctx, nfv_v_104, nfv_v_105);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_107[] = { nfv_v_106 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_108 = nfv_call(ctx, nfv_v_103, nfv_args_107, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_109 = nfv_mul(ctx, nfv_v_102, nfv_v_108);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_110 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_111 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_112 = nfv_add(ctx, nfv_v_110, nfv_v_111);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_113 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_114 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_115 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_116 = nfv_getitem(ctx, nfv_v_114, nfv_v_115);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_117[] = { nfv_v_116 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_118 = nfv_call(ctx, nfv_v_113, nfv_args_117, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_119 = nfv_mul(ctx, nfv_v_112, nfv_v_118);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_120 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_121 = nfv_slice(ctx, nfv_v_109, nfv_v_119, nfv_v_120);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_122 = nfv_getitem(ctx, nfv_v_101, nfv_v_121);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_123[] = { nfv_v_122 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_124 = nfv_call(ctx, nfv_v_100, nfv_args_123, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_125 = nfv_bool(ctx, 1);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                if (nfv_truth(ctx, nfv_v_125)) {
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value *nfv_v_126 = nfv_string(ctx, "1", 1);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value * nfv_args_127[] = { nfv_v_126 };
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value *nfv_v_128 = nfv_set(ctx, nfv_args_127, 1);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_v_125 = nfv_eq(ctx, nfv_v_124, nfv_v_128);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_v_124 = nfv_v_128;
                }
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                if (nfv_truth(ctx, nfv_v_125)) {
                    // src: HumanEval_115__r0__mutant.py:16 | continue
                    continue;
                }
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_129 = nfv_scope_get(ctx, scope, "min");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_130 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_131 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_132 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_133 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_134 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_135 = nfv_getitem(ctx, nfv_v_133, nfv_v_134);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_136[] = { nfv_v_135 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_137 = nfv_call(ctx, nfv_v_132, nfv_args_136, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_138 = nfv_mul(ctx, nfv_v_131, nfv_v_137);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_139 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_140 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_141 = nfv_add(ctx, nfv_v_139, nfv_v_140);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_142 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_143 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_144 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_145 = nfv_getitem(ctx, nfv_v_143, nfv_v_144);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_146[] = { nfv_v_145 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_147 = nfv_call(ctx, nfv_v_142, nfv_args_146, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_148 = nfv_mul(ctx, nfv_v_141, nfv_v_147);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_149 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_150 = nfv_slice(ctx, nfv_v_138, nfv_v_148, nfv_v_149);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_151 = nfv_getitem(ctx, nfv_v_130, nfv_v_150);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_152 = nfv_getattr(ctx, nfv_v_151, "count");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_153 = nfv_string(ctx, "1", 1);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_154[] = { nfv_v_153 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_155 = nfv_call(ctx, nfv_v_152, nfv_args_154, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_156 = nfv_scope_get(ctx, scope, "capacity");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_157 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_158 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_159 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_160 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_161 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_162 = nfv_getitem(ctx, nfv_v_160, nfv_v_161);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_163[] = { nfv_v_162 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_164 = nfv_call(ctx, nfv_v_159, nfv_args_163, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_165 = nfv_mul(ctx, nfv_v_158, nfv_v_164);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_166 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_167 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_168 = nfv_add(ctx, nfv_v_166, nfv_v_167);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_169 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_170 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_171 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_172 = nfv_getitem(ctx, nfv_v_170, nfv_v_171);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_173[] = { nfv_v_172 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_174 = nfv_call(ctx, nfv_v_169, nfv_args_173, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_175 = nfv_mul(ctx, nfv_v_168, nfv_v_174);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_176 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_177 = nfv_slice(ctx, nfv_v_165, nfv_v_175, nfv_v_176);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_178 = nfv_getitem(ctx, nfv_v_157, nfv_v_177);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_179 = nfv_getattr(ctx, nfv_v_178, "count");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_180 = nfv_string(ctx, "1", 1);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_181[] = { nfv_v_180 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_182 = nfv_call(ctx, nfv_v_179, nfv_args_181, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_183 = nfv_sub(ctx, nfv_v_156, nfv_v_182);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_184[] = { nfv_v_155, nfv_v_183 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_185 = nfv_call(ctx, nfv_v_129, nfv_args_184, 2, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_scope_set(ctx, scope, "water_to_move", nfv_v_185);
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                nfv_value *nfv_v_186 = nfv_scope_get(ctx, scope, "water_to_move");
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                nfv_value *nfv_v_187 = nfv_bool(ctx, 1);
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                if (nfv_truth(ctx, nfv_v_187)) {
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_value *nfv_v_188 = nfv_integer(ctx, "0");
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_v_187 = nfv_eq(ctx, nfv_v_186, nfv_v_188);
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_v_186 = nfv_v_188;
                }
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                if (nfv_truth(ctx, nfv_v_187)) {
                    // src: HumanEval_115__r0__mutant.py:19 | continue
                    continue;
                }
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_189 = nfv_scope_get(ctx, scope, "list");
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_190 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value * nfv_args_191[] = { nfv_v_190 };
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_192 = nfv_call(ctx, nfv_v_189, nfv_args_191, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_scope_set(ctx, scope, "new_state", nfv_v_192);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_193 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_194 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_195 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_196 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_197 = nfv_getitem(ctx, nfv_v_195, nfv_v_196);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_198[] = { nfv_v_197 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_199 = nfv_call(ctx, nfv_v_194, nfv_args_198, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_200[] = { nfv_v_199 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_201 = nfv_call(ctx, nfv_v_193, nfv_args_200, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_scope *nfv_scope_202 = nfv_scope_child(ctx, scope);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_scope_declare(ctx, nfv_scope_202, "x");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_203 = nfv_list(ctx, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_204 = nfv_iter(ctx, nfv_v_201);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                while (1) {
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_value *nfv_v_205 = nfv_next(ctx, nfv_v_204);
                    if (nfv_v_205 == NULL) break;
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_scope_set(ctx, nfv_scope_202, "x", nfv_v_205);
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_value *nfv_v_206 = nfv_string(ctx, "0", 1);
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_list_append(ctx, nfv_v_203, nfv_v_206);
                }
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_207 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_208 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_209 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_210 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_211 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_212 = nfv_getitem(ctx, nfv_v_210, nfv_v_211);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_213[] = { nfv_v_212 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_214 = nfv_call(ctx, nfv_v_209, nfv_args_213, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_215 = nfv_mul(ctx, nfv_v_208, nfv_v_214);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_216 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_217 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_218 = nfv_add(ctx, nfv_v_216, nfv_v_217);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_219 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_220 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_221 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_222 = nfv_getitem(ctx, nfv_v_220, nfv_v_221);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_223[] = { nfv_v_222 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_224 = nfv_call(ctx, nfv_v_219, nfv_args_223, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_225 = nfv_mul(ctx, nfv_v_218, nfv_v_224);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_226 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_227 = nfv_slice(ctx, nfv_v_215, nfv_v_225, nfv_v_226);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_setitem(ctx, nfv_v_207, nfv_v_227, nfv_v_203);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_228 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_229 = nfv_scope_get(ctx, scope, "water_to_move");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_230[] = { nfv_v_229 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_231 = nfv_call(ctx, nfv_v_228, nfv_args_230, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_scope *nfv_scope_232 = nfv_scope_child(ctx, scope);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_scope_declare(ctx, nfv_scope_232, "x");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_233 = nfv_list(ctx, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_234 = nfv_iter(ctx, nfv_v_231);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                while (1) {
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_value *nfv_v_235 = nfv_next(ctx, nfv_v_234);
                    if (nfv_v_235 == NULL) break;
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_scope_set(ctx, nfv_scope_232, "x", nfv_v_235);
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_value *nfv_v_236 = nfv_string(ctx, "1", 1);
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_list_append(ctx, nfv_v_233, nfv_v_236);
                }
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_237 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_238 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_239 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_240 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_241 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_242 = nfv_getitem(ctx, nfv_v_240, nfv_v_241);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_243[] = { nfv_v_242 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_244 = nfv_call(ctx, nfv_v_239, nfv_args_243, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_245 = nfv_mul(ctx, nfv_v_238, nfv_v_244);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_246 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_247 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_248 = nfv_add(ctx, nfv_v_246, nfv_v_247);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_249 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_250 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_251 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_252 = nfv_getitem(ctx, nfv_v_250, nfv_v_251);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_253[] = { nfv_v_252 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_254 = nfv_call(ctx, nfv_v_249, nfv_args_253, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_255 = nfv_mul(ctx, nfv_v_248, nfv_v_254);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_256 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_257 = nfv_slice(ctx, nfv_v_245, nfv_v_255, nfv_v_256);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_setitem(ctx, nfv_v_237, nfv_v_257, nfv_v_233);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_258 = nfv_string(ctx, "", 0);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_259 = nfv_getattr(ctx, nfv_v_258, "join");
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_260 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value * nfv_args_261[] = { nfv_v_260 };
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_262 = nfv_call(ctx, nfv_v_259, nfv_args_261, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_scope_set(ctx, scope, "new_state", nfv_v_262);
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                nfv_value *nfv_v_263 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                nfv_value *nfv_v_264 = nfv_bool(ctx, 1);
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                if (nfv_truth(ctx, nfv_v_264)) {
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_value *nfv_v_265 = nfv_scope_get(ctx, scope, "final_state");
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_v_264 = nfv_eq(ctx, nfv_v_263, nfv_v_265);
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_v_263 = nfv_v_265;
                }
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                if (nfv_truth(ctx, nfv_v_264)) {
                    // src: HumanEval_115__r0__mutant.py:25 | return steps
                    nfv_value *nfv_v_266 = nfv_scope_get(ctx, scope, "steps");
                    // src: HumanEval_115__r0__mutant.py:25 | return steps
                    return nfv_v_266;
                }
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                nfv_value *nfv_v_267 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                nfv_value *nfv_v_268 = nfv_bool(ctx, 1);
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                if (nfv_truth(ctx, nfv_v_268)) {
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_value *nfv_v_269 = nfv_scope_get(ctx, scope, "visited");
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_v_268 = nfv_notin(ctx, nfv_v_267, nfv_v_269);
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_v_267 = nfv_v_269;
                }
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                if (nfv_truth(ctx, nfv_v_268)) {
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_270 = nfv_scope_get(ctx, scope, "visited");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_271 = nfv_getattr(ctx, nfv_v_270, "add");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_272 = nfv_scope_get(ctx, scope, "new_state");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value * nfv_args_273[] = { nfv_v_272 };
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_274 = nfv_call(ctx, nfv_v_271, nfv_args_273, 1, NULL, 0);
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_275 = nfv_scope_get(ctx, scope, "queue");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_276 = nfv_getattr(ctx, nfv_v_275, "append");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_277 = nfv_scope_get(ctx, scope, "new_state");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_278 = nfv_scope_get(ctx, scope, "steps");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value * nfv_args_279[] = { nfv_v_277, nfv_v_278 };
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_280 = nfv_tuple(ctx, nfv_args_279, 2);
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value * nfv_args_281[] = { nfv_v_280 };
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_282 = nfv_call(ctx, nfv_v_276, nfv_args_281, 1, NULL, 0);
                }
            }
        }
    }
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    nfv_value *nfv_v_283 = nfv_integer(ctx, "1");
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    nfv_value *nfv_v_284 = nfv_neg(ctx, nfv_v_283);
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    return nfv_v_284;
    return nfv_none(ctx);
}

nfv_value *max_fill(nfv_context *ctx, nfv_value *input_grid, nfv_value *input_capacity) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    const char * nfv_args_285[] = { "grid", "capacity" };
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_286 = nfv_function(ctx, nfv_max_fill_1, scope, nfv_args_285, 2);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "max_fill", nfv_v_286);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_287 = nfv_scope_get(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value * nfv_args_288[] = { input_grid, input_capacity };
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_289 = nfv_call(ctx, nfv_v_287, nfv_args_288, 2, NULL, 0);
    return nfv_v_289;
}
