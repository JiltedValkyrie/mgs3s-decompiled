#include "mgs3_trap.h"

/* Note: sub_001610B0, sub_001613B0, and sub_00161608 are reconstructed in src/main/r5900/
 * on a shared 0x00800000 flag check and are intentionally left extern pending raw MIPS review. */

// @addr 0x00161010
s32 trap_get_shape_offset(u64 flags) {
    u32 shape = (u32)(flags & 7u);
    s32 offset = g_trap_shape_sizes[shape];
    if ((flags & 0x2000u) == 0 && shape == 2u) {
        offset += 0x38;
    }
    return offset;
}

// @addr 0x00161048
uptr trap_get_extra_ptr(uptr entry) {
    u32 flags = *(volatile u32 *)entry;
    if ((flags & 0x00800000u) == 0) {
        return 0;
    }
    uptr ptr = trap_get_data_ptr(entry, (u64)(flags >> 24));
    if ((flags & 0x00400000u) != 0) {
        ptr += 8u;
    }
    if ((flags & 0x00100000u) != 0) {
        ptr += 0x18u;
    }
    return ptr;
}

// @addr 0x00161320
uptr trap_get_data_ptr(uptr entry, u64 unused) {
    (void)unused;
    u32 flags = *(volatile u32 *)entry;
    u32 shape = flags & 7u;
    s32 offset = g_trap_shape_sizes[shape];
    if ((flags & 0x2000u) == 0 && shape == 2u) {
        offset += 0x38;
    }
    return entry + 0x18u + (uptr)offset;
}

// @addr 0x00161360
TrapGroup *trap_find_group(u64 id) {
    TrapGroup *grp = (TrapGroup *)trap_group_first(g_trap_list_head);
    while (grp != (TrapGroup *)0 && grp->id != (u32)id) {
        grp = (TrapGroup *)trap_group_next(grp);
    }
    return grp;
}

// @addr 0x001614e0
void *trap_alloc_work(u64 id, u64 cb_a, u64 cb_b, u64 size) {
    TrapGroup *grp = trap_group_create(id, size);
    if (grp == (TrapGroup *)0) {
        return (void *)0;
    }

    TrapNode *node = trap_pool_alloc(grp->nodes);
    if (node == (TrapNode *)0) {
        return (void *)0;
    }

    node->state = 0;
    node->group = (u32)(uptr)grp;
    node->enter_cb = (TrapCallback)(uptr)cb_a;
    node->event_cb = (TrapCallback)(uptr)cb_b;
    return (void *)((uptr)node + 0x10u);
}

// @addr 0x00161938
void trap_dispatch_event(uptr ctx, void *list, u64 event) {
    TrapIter it;
    trap_iter_init(&it, list);
    for (;;) {
        TrapNode **slot = (TrapNode **)trap_iter_next(&it);
        if (slot == (TrapNode **)0) {
            break;
        }
        TrapNode *node = *slot;
        if (node->event_cb != (TrapCallback)0) {
            node->event_cb((void *)((uptr)node + 0x10u), ctx, event);
        }
    }
}

// @addr 0x001619a0
void trap_dispatch_leave(uptr ctx, void *list) {
    TrapIter it;
    trap_iter_init(&it, list);
    for (;;) {
        TrapNode **slot = (TrapNode **)trap_iter_next(&it);
        if (slot == (TrapNode **)0) {
            break;
        }
        TrapNode *node = *slot;
        if (node->event_cb != (TrapCallback)0) {
            node->event_cb((void *)((uptr)node + 0x10u), ctx, (u64)node->state);
        }
    }
}

// @addr 0x001619f8
void trap_flush_active(uptr ctx) {
    void *active_list = (void *)(ctx + 0x18u);
    trap_dispatch_event(ctx, active_list, 2u);
    trap_dispatch_leave(ctx, active_list);
    *(volatile u32 *)(ctx + 0x1Cu) = 0;
}

// @addr 0x00161a40
void trap_clear_all(uptr ctx) {
    void *pending_list = (void *)(ctx + 0x10u);
    void *active_list = (void *)(ctx + 0x18u);
    trap_dispatch_event(ctx, active_list, 2u);
    trap_dispatch_event(ctx, pending_list, 2u);
    trap_list_clear(pending_list);
    *(volatile u32 *)(ctx + 0x1Cu) = 0;
}
