#ifndef MGS3_CD_H
#define MGS3_CD_H

#include "mgs3_types.h"

/* Resident CD/STAGE.DAT stream loader globals (PS2 EE virtual addresses). */
#define g_cd_stream_buf     MGS3_RAM(uptr, 0x0020CDE0)
#define g_cd_loader_state   MGS3_RAM(uptr, 0x0020CE18)
#define g_cd_stage_header   MGS3_RAM(uptr, 0x0020CE1C)
#define g_cd_stage_hdr_size MGS3_RAM(s32, 0x0020CE20)
#define g_cd_stage_sector   MGS3_RAM(u32, 0x0020CE24)
#define g_cd_dispatch_table ((const u32 *)(uptr)0x00206BC0)

typedef struct CdTagEntry {
    u32 tag_id;
    u32 size_or_off;
} CdTagEntry;

/* External engine / PS2 SDK helpers. */
extern void *memset(void *dst, int val, uptr len);
extern void  cd_stream_init_buf(uptr buf);                                        /* 0x001011A8 */
extern void  cd_read_sectors_cb(u64 dst, u64 sector, u32 bytes, u64 cb, s64 arg); /* 0x00101158 */
extern void  cd_read_zlib_cb(u64 dst, u64 sector, u32 aligned, u32 raw, u64 cb, s64 arg); /* 0x00101100 */
extern u64   cd_find_stage_sector(u64 name_ptr);                                  /* 0x001014C8 */
extern void  cd_read_done_cb(void);                                               /* 0x00101750 */
extern void  cd_stage_post_open(u64 name_ptr);                                    /* 0x00100A58 */
extern uptr  mem_alloc_aligned(s64 pool, s64 size, s64 align);                    /* 0x00120970 */
extern void  mem_free(uptr ptr);                                                  /* 0x00120CA8 */
extern s32   mem_get_free_size(s32 pool);                                         /* 0x00120EA8 */
extern void  mem_set_tag(uptr ptr, u32 tag);                                      /* 0x00120F20 */
extern void  res_register_ptr(u64 key, uptr ptr);                                 /* 0x001224B0 */
extern uptr  res_alloc_temp(void);                                                /* 0x00122750 */
extern u32   strcode_hash(u64 name_ptr);                                          /* 0x001228D0 */
extern s64   cd_wait_busy(void);                                                  /* 0x001712C0 */
extern u32   ee_create_sema(void *param);                                         /* 0x00190820 */
extern void  ee_delete_sema(u32 sema_id);                                         /* 0x00190830 */
extern void  ee_delay_thread(s32 val);                                            /* 0x00190AA0 */
extern void  ee_flush_cache_range(uptr start, uptr end);                          /* 0x00191118 */

/* Note: sub_00101E98 had halt_baddata() in r2ghidra and remains extern. */
extern s64   cd_loader_step(void);                                                /* 0x00101E98 */

/* Clean CD/file loader functions (src/main/cd_loader.c). */
uptr cd_alloc_resource(s64 size, u64 key, s64 mode);                              /* 0x00101900 */
uptr cd_alloc_stage_buf(uptr state, const CdTagEntry *tag);                       /* 0x00101978 */
bool cd_read_tag_async(u64 sector, u64 dst, const CdTagEntry *tag);               /* 0x001019D8 */
uptr cd_stage_open(u64 name_ptr);                                                 /* 0x00101A68 */
s64  cd_stage_poll(void);                                                         /* 0x00101BD8 */
void cd_stage_close(uptr handle);                                                 /* 0x00101C20 */
s32  cd_find_tag_sector(u32 target_tag);                                          /* 0x00101D38 */
s64  cd_dispatch_tag_handler(u32 tag_id);                                         /* 0x00101E50 */

#endif /* MGS3_CD_H */
