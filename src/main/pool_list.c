#include "mgs3_pool.h"

/* Note: sub_00155C68 (pool_small_iter_next) and sub_00155D38 (pool_small_alloc_node)
 * are reconstructed in src/main/r5900/. */

// @addr 0x00155c08
void pool_init_global(void) {
    pool_reg_init_base();
    volatile u8 *entry = g_pool_reg_table + (g_pool_reg_count * 8);
    entry[0] = 0x0Cu;
    entry[1] = 0;
    *(volatile u32 *)(entry + 4) = 0x00155BC8u;
    g_pool_reg_count++;
}

// @addr 0x00155c38
void pool_clear_slots(void) {
    g_pool_state_flag = 0;
    volatile u32 *slot = (volatile u32 *)(uptr)0x0021AE48u;
    for (s32 i = 3; i >= 0; i--, slot -= 2) {
        slot[0] = 0;
        slot[1] = 0;
    }
}

// @addr 0x00155c50
void pool_iter_init(PoolIter *it, SmallList *list) {
    it->list = list;
    it->cur = list->head;
    it->index = 0;
}

// @addr 0x00155cc8
void pool_small_init(SmallList *list, u16 elem_size) {
    list->elem_size = elem_size;
    list->head = (PoolNode *)0;
    list->count = 0;
}

// @addr 0x00155cd8
u16 pool_small_count(const SmallList *list) {
    return list->count;
}

// @addr 0x00155ce0
void pool_small_reset_count(SmallList *list) {
    list->count = 0;
}

// @addr 0x00155e10
s32 pool_small_push_copy(SmallList *list, const void *src) {
    void *dst = pool_small_alloc_node(list, src);
    memcpy(dst, src, (uptr)list->elem_size);
    return (s32)list->count - 1;
}

// @addr 0x00155e58
void pool_small_clear(SmallList *list) {
    list->head = (PoolNode *)0;
    list->count = 0;
}

// @addr 0x00155e90
void pool_dlist_insert_before(PoolNode *ref, PoolNode *node) {
    node->next = ref;
    if (ref != (PoolNode *)0) {
        node->prev = ref->prev;
        if (ref->prev != (PoolNode *)0) {
            ref->prev->next = node;
        }
        ref->prev = node;
    } else {
        node->prev = (PoolNode *)0;
    }
}

// @addr 0x00155ec0
void pool_dlist_insert_after(PoolNode *ref, PoolNode *node) {
    node->prev = ref;
    if (ref != (PoolNode *)0) {
        node->next = ref->next;
        if (ref->next != (PoolNode *)0) {
            ref->next->prev = node;
        }
        ref->next = node;
    } else {
        node->next = (PoolNode *)0;
    }
}

// @addr 0x00155ef0
uptr pool_arena_alloc(const PoolList *list, const void *unused) {
    (void)unused;
    PoolArenaDesc *desc = (PoolArenaDesc *)g_pool_heap_desc;
    if (desc == (PoolArenaDesc *)0) {
        return 0;
    }

    s32 need = (s32)list->elem_size * 4 + 8;
    PoolArenaChunk *chunk = desc->head;
    for (;;) {
        if (chunk == (PoolArenaChunk *)0 || chunk->free_bytes < need) {
            if (chunk != (PoolArenaChunk *)0 && chunk->free_bytes >= 0x41u) {
                mem_shrink_block((uptr)chunk, chunk->cursor - (uptr)chunk);
                chunk->free_bytes = 0;
            }
            chunk = (PoolArenaChunk *)mem_alloc_aligned(desc->pool_id, desc->chunk_size, 0x10);
            if (chunk == (PoolArenaChunk *)0) {
                return 0;
            }
            mem_set_tag((uptr)chunk, 2u);
            chunk->next = desc->head;
            chunk->free_bytes = (u16)(desc->chunk_size - 0x10);
            chunk->used_align = 0;
            chunk->cursor = (uptr)chunk + 0x10u;
            chunk->end = (uptr)chunk + 0x1000u;
            desc->head = chunk;
        }

        u32 misalign = (u32)(chunk->cursor & desc->align_mask);
        if (misalign == 0) {
            uptr addr = chunk->cursor;
            chunk->free_bytes = (u16)(chunk->free_bytes - need);
            chunk->cursor = addr + (uptr)need;
            return addr;
        }

        u32 pad = (desc->align_mask - misalign) + 1u;
        chunk->cursor += pad;
        chunk->free_bytes = (u16)(chunk->free_bytes - pad);
        chunk->used_align = (u16)(chunk->used_align + pad);
    }
}

// @addr 0x00155f38
void pool_list_set_head(PoolList *list, PoolNode *head) {
    list->head = head;
}

// @addr 0x00155f40
PoolNode *pool_list_get_head(const PoolList *list) {
    return list->head;
}

// @addr 0x00155f48
void pool_list_set_elem_size(PoolList *list, u16 elem_size) {
    list->elem_size = elem_size;
}

// @addr 0x00155f50
void pool_list_set_tail(PoolList *list, PoolNode *tail) {
    if (list->head != (PoolNode *)0) {
        list->tail = tail;
    }
}

// @addr 0x00155f68
PoolNode *pool_list_get_tail(const PoolList *list) {
    return list->tail;
}

// @addr 0x00155f70
PoolNode *pool_node_get_next(const PoolNode *node) {
    return node->next;
}

// @addr 0x00155f78
PoolNode *pool_payload_to_node(void *payload) {
    return (PoolNode *)((uptr)payload - 0x10u);
}

// @addr 0x00155f98
void pool_list_init(PoolList *list, u16 elem_size, u16 flags) {
    list->head = (PoolNode *)0;
    list->tail = (PoolNode *)0;
    list->elem_size = elem_size;
    list->flags = flags;
}

// @addr 0x00155fb8
void *pool_list_first(const PoolList *list) {
    PoolNode *head = pool_list_get_head(list);
    return (head != (PoolNode *)0) ? (void *)((uptr)head + 0x10u) : (void *)0;
}

// @addr 0x00156018
void *pool_list_next(void *payload) {
    PoolNode *node = pool_payload_to_node(payload);
    return (node->next != (PoolNode *)0) ? (void *)((uptr)node->next + 0x10u) : (void *)0;
}

// @addr 0x00156088
void *pool_list_alloc(PoolList *list, const void *unused) {
    PoolNode *node = (PoolNode *)pool_arena_alloc(list, unused);
    if (node == (PoolNode *)0) {
        return (void *)0;
    }
    if ((list->flags & 1u) == 0) {
        pool_dlist_insert_before(pool_list_get_head(list), node);
        if (list->tail == (PoolNode *)0) {
            pool_list_set_tail(list, node);
        }
        pool_list_set_head(list, node);
    } else {
        pool_dlist_insert_after(pool_list_get_tail(list), node);
        if (list->head == (PoolNode *)0) {
            pool_list_set_head(list, node);
        }
        pool_list_set_tail(list, node);
    }
    return (void *)((uptr)node + 0x10u);
}

// @addr 0x00156168
void *pool_list_push_copy(PoolList *list, const void *src) {
    void *dst = pool_list_alloc(list, src);
    if (dst != (void *)0) {
        memcpy(dst, src, (uptr)list->elem_size);
    }
    return dst;
}
