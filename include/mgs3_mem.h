#ifndef MGS3_MEM_H
#define MGS3_MEM_H

#include "mgs3_types.h"

#define g_mem_lock_a    MGS3_RAM(s32, 0x001D7A7C)
#define g_mem_lock_b    MGS3_RAM(s32, 0x001D7A80)
#define g_mem_pools     ((MemPool *)(uptr)0x00252520)

typedef struct MemBlock {
    struct MemBlock *next; /* +0x00 */
    struct MemBlock *prev; /* +0x04 */
    u8 flags;              /* +0x08 */
    u8 _pad09;             /* +0x09 */
    s8 refcount;           /* +0x0A */
    u8 tag;                /* +0x0B */
    u32 size;              /* +0x0C */
    u32 owner_fn;          /* +0x10 */
} MemBlock;

typedef struct MemPool {
    uptr base;             /* +0x00 */
    uptr end;              /* +0x04 */
    MemBlock *free_head;   /* +0x08 */
    MemBlock *defer_head;  /* +0x0C */
    u32 _pad10;            /* +0x10 */
    u32 free_bytes;        /* +0x14 */
} MemPool;

/* Note: sub_00120970, sub_00120CA8, sub_00120DF0, sub_00120EA8, sub_00120EF0, sub_00121058
 * hit halt_baddata() in r2ghidra and remain extern. */
extern uptr mem_alloc_aligned(s64 pool, s64 size, s64 align); /* 0x00120970 */
extern void mem_free(uptr ptr);                               /* 0x00120CA8 */
extern void mem_shrink_block(uptr ptr, uptr used);            /* 0x00120DF0 */
extern s32  mem_get_free_size(s32 pool);                      /* 0x00120EA8 */

/* Clean memory allocator helpers (src/main/mem.c). */
void      mem_pool_free_block(MemPool *pool, MemBlock *blk);  /* 0x00120AE0 */
MemBlock *mem_ptr_to_block(uptr ptr);                         /* 0x00120BE8 */
void      mem_mark_pinned(uptr ptr);                          /* 0x00120D38 */
void      mem_flush_deferred_frees(void);                     /* 0x00120D60 */
void      mem_set_tag(uptr ptr, u8 tag);                      /* 0x00120F20 */

#endif /* MGS3_MEM_H */
