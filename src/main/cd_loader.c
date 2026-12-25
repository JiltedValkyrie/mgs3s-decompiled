#include "mgs3_cd.h"

/* Note: cd_loader_step (0x00101E98) is reconstructed in src/main/r5900/. */

// @addr 0x00101900
uptr cd_alloc_resource(s64 size, u64 key, s64 mode) {
    uptr ptr;
    if (mode == 2) {
        ptr = res_alloc_temp();
    } else {
        ptr = mem_alloc_aligned(0, size, 0);
        mem_set_tag(ptr, 0xFFu);
    }
    if (key != 0) {
        res_register_ptr(key, ptr);
    }
    return ptr;
}

// @addr 0x00101978
uptr cd_alloc_stage_buf(uptr state, const CdTagEntry *tag) {
    s32 size = (s32)tag->size_or_off;
    uptr buf = mem_alloc_aligned(-1, size, 0x80);
    *(volatile u32 *)(state + 0x2Cu) = (u32)buf;
    ee_flush_cache_range(buf, buf + (uptr)size);
    return buf;
}

// @addr 0x001019d8
bool cd_read_tag_async(u64 sector, u64 dst, const CdTagEntry *tag) {
    u32 tag_id = tag[1].tag_id;
    bool is_zlib = ((tag_id & 0xFF000000u) == 0x7E000000u);
    if (!is_zlib) {
        cd_read_sectors_cb(dst, sector, tag->size_or_off, (u64)(uptr)cd_read_done_cb, -1);
    } else {
        u32 aligned = (((tag_id & 0x00FFFFFFu) + 0x7FFu) >> 11) << 11;
        cd_read_zlib_cb(dst, sector, aligned, tag->size_or_off, (u64)(uptr)cd_read_done_cb, -1);
    }
    return is_zlib;
}

// @addr 0x00101a68
uptr cd_stage_open(u64 name_ptr) {
    uptr state = mem_alloc_aligned(-1, 0x48, 0);
    g_cd_loader_state = state;
    memset((void *)state, 0, 0x48u);
    *(volatile u32 *)(state + 0x08u) = 0;
    *(volatile u32 *)(state + 0x0Cu) = 0;

    s32 free_sz = mem_get_free_size(0);
    uptr data_buf = mem_alloc_aligned(-1, (s64)(free_sz - 0x4F350), 0x40);
    *(volatile u32 *)(state + 0x04u) = (u32)data_buf;

    uptr stream_buf = mem_alloc_aligned(-1, 0x4F290, 0x40);
    memset((void *)stream_buf, 0, 0x4F290u);

    u32 sema_param[6] = { 0, 1, 0, 0, 0, 0 };
    *(volatile u32 *)(stream_buf + 0x40018u) = ee_create_sema(sema_param);
    cd_stream_init_buf(stream_buf);

    u64 sector = cd_find_stage_sector(name_ptr);
    g_cd_stage_sector = (u32)sector;
    *(volatile u32 *)state = (u32)sector;
    *(volatile u32 *)(state + 0x3Cu) = strcode_hash(name_ptr);

    while (cd_wait_busy() != 0) {
    }
    ee_delay_thread(0);
    cd_read_sectors_cb((u64)data_buf, sector, (u32)(free_sz - 0x4F310), (u64)(uptr)cd_read_done_cb, 0x800);
    cd_stage_post_open(name_ptr);
    return g_cd_loader_state;
}

// @addr 0x00101bd8
s64 cd_stage_poll(void) {
    s64 res = cd_loader_step();
    if (res == 0 && *(volatile s32 *)(g_cd_stream_buf + 0x40014u) >= 0) {
        return 1;
    }
    return res;
}

// @addr 0x00101c20
void cd_stage_close(uptr handle) {
    ee_delete_sema(*(volatile u32 *)(g_cd_stream_buf + 0x40018u));
    if (handle != 0) {
        mem_free(handle);
    }
    if (g_cd_stream_buf != 0) {
        mem_free(g_cd_stream_buf);
    }
}

// @addr 0x00101d38
s32 cd_find_tag_sector(u32 target_tag) {
    const CdTagEntry *cur = (const CdTagEntry *)(g_cd_stage_header + 4u);
    s32 offset = 0;

    while (cur->tag_id != 0) {
        u32 tid = cur->tag_id;
        if (tid == 0x7F000010u) {
            s32 hdr_aligned = ((g_cd_stage_hdr_size + 0x7FF) >> 11) * 0x800;
            while (cur->tag_id != 0x7F000000u) {
                if (cur->tag_id == target_tag) {
                    return (offset + hdr_aligned + (s32)cur->size_or_off) >> 11;
                }
                cur += 4;
            }
            cur += 4;
        } else if ((tid & 0xFF000000u) == 0x7F000000u && tid != 0x7F000000u) {
            if ((cur[1].tag_id & 0xFF000000u) == 0x7E000000u) {
                cur += 4;
                offset = (s32)cur->size_or_off + (s32)((((cur->tag_id & 0x00FFFFFFu) + 0x7FFu) >> 11) * 0x800u);
            } else {
                offset += (((s32)cur->size_or_off + 0x7FF) >> 11) * 0x800;
            }
            cur += 4;
        } else {
            cur += 4;
        }
    }
    return 0;
}

// @addr 0x00101e50
s64 cd_dispatch_tag_handler(u32 tag_id) {
    s64 sec = (s64)cd_find_tag_sector(tag_id);
    if (sec > 0) {
        typedef s64 (*TagHandlerFn)(void);
        TagHandlerFn fn = (TagHandlerFn)(uptr)g_cd_dispatch_table[0];
        return fn();
    }
    return sec;
}
