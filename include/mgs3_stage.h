#ifndef MGS3_STAGE_H
#define MGS3_STAGE_H

#include "mgs3_types.h"

/* Stage overlay header placed at 0x00266C00 when a stage .bin is loaded. */
typedef struct StageOverlayHeader {
    u32 load_addr;       /* 0x00266C00 */
    u32 bss_start;       /* 0x00266C04 */
    u32 bss_end;         /* 0x00266C08 */
    u32 chara_table_ptr; /* 0x00266C0C */
} StageOverlayHeader;

typedef struct CharaEntry {
    u32 name_hash;
    u32 fn_addr;
} CharaEntry;

/* Resident stage/overlay globals (PS2 EE virtual addresses). */
#define g_stage_chara_count   MGS3_RAM(u32, 0x001C5FA8)
#define g_stage_font_flag     MGS3_RAM(u32, 0x001C5FC0)
#define g_stage_vram_offset   MGS3_RAM(s32, 0x001D62D0)
#define g_stage_tex0_a        MGS3_RAM(u64, 0x001D60A0)
#define g_stage_tex0_b        MGS3_RAM(u64, 0x001D6140)
#define g_stage_tex0_c        MGS3_RAM(u64, 0x001D61E0)
#define g_stage_tex0_d        MGS3_RAM(u64, 0x001D6280)
#define g_stage_frame_idx     MGS3_RAM(u32, 0x001D7150)
#define g_stage_tex0_base     MGS3_RAM(u64, 0x00205318)
#define g_stage_load_done     MGS3_RAM(u32, 0x0025197C)
#define g_stage_block_a       MGS3_RAM(s32, 0x00251988)
#define g_stage_block_b       MGS3_RAM(s32, 0x0025198C)
#define g_stage_block_c       MGS3_RAM(s32, 0x002519B4)
#define g_stage_use_next_area MGS3_RAM(s32, 0x002519D8)
#define g_stage_chara_table   MGS3_RAM(CharaEntry *, 0x00251A08)
#define g_stage_overlay_hdr   (*(volatile StageOverlayHeader *)(uptr)0x00266C00)

/* External engine helpers. */
extern void *memset(void *dst, int val, uptr len);
extern char *strcpy(char *dst, const char *src);
extern int   strcmp(const char *a, const char *b);
extern u64   stage_loader_open(u64 name_ptr);                                      /* 0x00101A68 */
extern s64   stage_loader_poll(u32 handle);                                        /* 0x00101BD8 */
extern void  stage_loader_close(u32 handle);                                       /* 0x00101C20 */
extern void  actor_init_node(uptr work, u64 kind, u64 fn_a, u64 fn_b);             /* 0x00121850 */
extern void  actor_destroy_node(uptr work);                                        /* 0x00121A08 */
extern uptr  actor_alloc_node(u32 size, u64 kind);                                 /* 0x00121AA8 */
extern void  actor_call_sub_1215b0(uptr work, u32 color, u32 flag);                /* 0x001215B0 */
extern void  actor_call_sub_1216d8(uptr work);                                     /* 0x001216D8 */
extern void  actor_call_sub_121760(uptr work);                                     /* 0x00121760 */
extern void  actor_call_sub_121990(uptr work);                                     /* 0x00121990 */
extern u64   gcl_bsearch_chara(CharaEntry *table, u64 hash, u32 count);            /* 0x00124B28 */
extern u32  *gs_alloc_packet(uptr base, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f); /* 0x001274F0 */
extern void  gs_setup_font_rect(uptr a, uptr b, uptr c, uptr d, u32 spec);         /* 0x001277A0 */
extern uptr  gs_alloc_render_ctx(u64 a, u64 b, u64 c);                             /* 0x00131868 */
extern void  gs_init_render_ctx(uptr ctx, u64 param);                              /* 0x00131918 */

/* Stage loader & chara registry (src/main/stage_loader.c). */
void  stage_chara_reset_base(void);
void  stage_chara_clear(void);
s32   stage_chara_count(void);
void  stage_overlay_init(void);
u32   stage_find_chara_fn(u64 name_hash);
void  stage_loader_update(uptr work);
void  stage_loader_destroy(uptr work);
u64   stage_loader_start(uptr work, u64 name_ptr);
s64   stage_loader_spawn(u64 name_ptr);
char *stage_set_next_area(u64 name_ptr);
char *stage_request_load(uptr ctx, const char *src);
char *stage_get_active_name(void);
void  stage_gs_reset_packet(uptr ctx);
u64   stage_gs_write_end_tag(uptr unused, uptr tag_ptr);
void  stage_gs_write_default_regs(uptr regs);
u64   stage_gs_init_font_ctx(uptr ctx, u64 a, u64 b, u64 c, u64 param);
u64   stage_is_load_blocked(void);

#endif /* MGS3_STAGE_H */
