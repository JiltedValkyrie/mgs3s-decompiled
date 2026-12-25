#include "mgs3_mem.h"

/* Note: sub_00120970, sub_00120CA8, sub_00120DF0, sub_00120EA8, sub_00120EF0, and sub_00121058
 * are reconstructed in src/main/r5900/. */

// @addr 0x00120ae0
void mem_pool_free_block(MemPool *pool, MemBlock *blk) {
    blk->flags = 0;
    pool->free_bytes += blk->size;
    blk->owner_fn = MGS3_RAM(u32, 0x001D6794);

    MemBlock *merged = blk->prev;
    if (merged == (MemBlock *)0 || merged->flags != 0) {
        merged = blk;
        MemBlock **link = &pool->free_head;
        for (;;) {
            MemBlock *cur = *link;
            if (cur == (MemBlock *)0 || blk < cur) {
                blk->next = cur;
                *link = blk;
                break;
            }
            link = &cur->next;
        }
    } else {
        u32 add_sz = blk->size;
        MemBlock *after = (MemBlock *)((uptr)blk + add_sz);
        if ((uptr)after < pool->end) {
            after->prev = merged;
        }
        merged->size += add_sz;
    }

    u32 cur_sz = merged->size;
    MemBlock *next_adj = (MemBlock *)((uptr)merged + cur_sz);
    if ((uptr)next_adj < pool->end && next_adj->flags == 0) {
        u32 next_sz = next_adj->size;
        MemBlock *after_next = (MemBlock *)((uptr)next_adj + next_sz);
        if ((uptr)after_next < pool->end) {
            after_next->prev = merged;
        }
        merged->size = cur_sz + next_sz;
        merged->next = next_adj->next;
    }
}

// @addr 0x00120be8
MemBlock *mem_ptr_to_block(uptr ptr) {
    s32 back = *(volatile s32 *)(ptr - 4u);
    if (back < 0) {
        ptr -= (uptr)(back & 0x7FFFFFFF);
    }
    return (MemBlock *)(ptr - 0x10u);
}

// @addr 0x00120d38
void mem_mark_pinned(uptr ptr) {
    MemBlock *blk = mem_ptr_to_block(ptr);
    blk->flags |= 0x40u;
}

// @addr 0x00120d60
void mem_flush_deferred_frees(void) {
    if (g_mem_lock_a != 0 && g_mem_lock_b == 0) {
        return;
    }
    for (uptr p = 0x00252520u; p <= 0x0025254Fu; p += 0x18u) {
        MemPool *pool = (MemPool *)p;
        MemBlock *blk = pool->defer_head;
        while (blk != (MemBlock *)0) {
            MemBlock *next = blk->next;
            mem_pool_free_block(pool, blk);
            blk = next;
        }
        pool->defer_head = (MemBlock *)0;
    }
}

// @addr 0x00120f20
void mem_set_tag(uptr ptr, u8 tag) {
    MemBlock *blk = mem_ptr_to_block(ptr);
    blk->tag = tag;
}
