#include "mgs3_cd.h"

/* Resident CDVD low-level stream globals (PS2 EE virtual addresses). */
#define g_cd_iop_state MGS3_RAM(uptr, 0x0021D680)

typedef struct CdStreamCtrl {
    u32 sector;          /* +0x00 */
    u32 dst;             /* +0x04 */
    u32 bytes_done;      /* +0x08 */
    s32 chunk_limit;     /* +0x0C */
    u32 total_bytes;     /* +0x10 */
    u32 thread_id;       /* +0x14 */
    u32 sema_id;         /* +0x18 */
    u32 mode;            /* +0x1C */
    u32 slot_flag;       /* +0x20 */
    u32 raw_size;        /* +0x24 */
    u32 decoded_bytes;   /* +0x28 */
    void (*callback)(struct CdStreamCtrl *, s32); /* +0x2C */
} CdStreamCtrl;

/* External PS2/IOP & zlib helpers. */
extern void cd_iop_init_a(void);                                            /* 0x00171A88 */
extern void cd_iop_init_b(void);                                            /* 0x00171BC8 */
extern void cd_iop_bind_sif(s32 id, u32 fn);                                /* 0x00171738 */
extern void cd_iop_send_cmd(s32 a, s32 b, void *buf, s32 sz, s32 c, s32 d, s32 e); /* 0x001717F0 */
extern u64  sif_check_init(s32 id);                                         /* 0x00193400 */
extern void ee_signal_sema(u32 sema_id);                                    /* 0x00190860 */
extern u32  ee_create_thread(const char *name, u32 entry, s32 prio,
                             uptr stack, u32 stack_sz, uptr arg);           /* 0x001709D8 */
extern void ee_syscall_wakeup(void);                                        /* syscall(0) */
extern void zlib_inflate_init(void *strm, const char *ver, s32 sz);         /* 0x00171F70 */
extern s64  zlib_inflate(void *strm, s32 flush);                            /* 0x00171F90 */
extern void zlib_inflate_end(void *strm);                                   /* 0x00171E30 */

/* Note: sub_00100BA8, sub_00100BE0, sub_00101230, sub_001012F8, sub_001014C8,
 * and sub_00101750 are reconstructed in src/main/r5900/. */
extern void cd_stage_cipher_init(void);                                     /* 0x00100BA8 */
extern void cd_stage_cipher_decode(uptr buf);                               /* 0x00100BE0 */

// @addr 0x00100a58
void cd_stage_post_open(void) {
}

// @addr 0x00100a78
u32 cd_get_status_bits(void) {
    u32 bits = *(volatile u32 *)g_cd_iop_state;
    uptr p = g_cd_iop_state + 0x30u;
    for (s32 i = 0; i < 3; i++, p += 0x20u) {
        bits |= *(volatile u32 *)(p + 4u);
    }
    return bits;
}

// @addr 0x00100aa8
u64 cd_stub_zero(void) {
    return 0;
}

// @addr 0x00100ab0
u64 cd_stub_neg1_a(void) {
    return (u64)-1;
}

// @addr 0x00100ab8
u64 cd_stub_neg1_b(void) {
    return (u64)-1;
}

// @addr 0x00100ac0
u64 cd_stub_neg1_c(void) {
    return (u64)-1;
}

// @addr 0x00100ac8
u64 cd_stub_neg1_d(void) {
    return (u64)-1;
}

// @addr 0x00100ad0
u64 cd_stub_neg1_e(void) {
    return (u64)-1;
}

// @addr 0x00100ad8
void cd_iop_init(void) {
    cd_iop_init_a();
    cd_iop_init_b();
    g_cd_iop_state = 0x2021D6C0u;
    cd_iop_bind_sif(1, 0x00171140u);
    while ((sif_check_init(8) & 4u) == 0) {
    }
    u32 arg = 0x0021D6C0u;
    *(volatile u32 *)g_cd_iop_state |= 0x00880000u;
    cd_iop_send_cmd(2, 8, &arg, 4, 0, 0, 0);
    while ((*(volatile u32 *)g_cd_iop_state & 0x00080000u) != 0) {
    }
}

// @addr 0x00100c28
void cd_wakeup_irq(void) {
    ee_syscall_wakeup();
}

// @addr 0x00100c50
void cd_issue_read(uptr dst, u32 sector, u32 size) {
    while (cd_wait_busy() != 0) {
    }
    ee_flush_cache_range(dst, dst + size);

    u32 cmd[8];
    cmd[0] = sector;
    cmd[1] = (u32)dst;
    cmd[2] = 0;
    cmd[3] = 0xFFFFFFFFu;
    cmd[4] = size;
    cmd[5] = 2;
    cmd[6] = 1;
    cmd[7] = 0;

    volatile u32 *iop = (volatile u32 *)g_cd_iop_state;
    iop[0x88 / 4] = 0x00100C28u;
    iop[0x94 / 4] = 0;
    iop[0x68 / 4] = 0;
    iop[0x64 / 4] = (u32)dst;
    iop[0x74 / 4] = 0x00080000u;
    iop[0] |= 0x00180000u;
    cd_iop_send_cmd(2, 1, cmd, 0x20, 0, 0, 0);
}

// @addr 0x00100cc0
void cd_stream_decode_zlib(uptr buf) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(buf + 0x40000u);
    ctrl->chunk_limit = -1;
    ctrl->slot_flag = 0;

    s32 remaining = (s32)ctrl->total_bytes;
    s32 chunk = (remaining > 0x20000) ? 0x20000 : remaining;
    cd_issue_read(buf, ctrl->sector, (u32)chunk);
    ctrl->sector += (u32)((chunk + 0x7FF) >> 11);

    u32 zstrm[16];
    zstrm[10] = (u32)(buf + 0x40030u);
    zlib_inflate_init(zstrm, "1.1.3", 0x2C);
    zstrm[3] = ctrl->dst;
    zstrm[4] = ctrl->raw_size;
    s32 first = 1;

    while ((s32)ctrl->bytes_done < (s32)ctrl->total_bytes) {
        remaining -= chunk;
        ee_signal_sema(ctrl->sema_id);
        ctrl->bytes_done += (u32)chunk;

        uptr cur_buf = buf + (uptr)ctrl->slot_flag * 0x20000u;
        zstrm[0] = (u32)cur_buf;
        zstrm[1] = (u32)chunk;
        if (first) {
            first = 0;
            cd_stage_cipher_init();
            cd_stage_cipher_decode(cur_buf);
            *(volatile u32 *)cur_buf += 0x8F3u;
        } else {
            cd_stage_cipher_decode(cur_buf);
        }

        if (remaining > 0) {
            u32 next_slot = 1u - ctrl->slot_flag;
            ctrl->slot_flag = next_slot;
            chunk = (remaining > 0x20000) ? 0x20000 : remaining;
            cd_issue_read(buf + (uptr)next_slot * 0x20000u, ctrl->sector, (u32)chunk);
            ctrl->sector += (u32)((chunk + 0x7FF) >> 11);
        }

        do {
            s64 rc = zlib_inflate(zstrm, 0);
            ctrl->decoded_bytes = ctrl->raw_size - zstrm[4];
            if (rc == 1) {
                break;
            }
        } while (zstrm[1] != 0);
    }

    zlib_inflate_end(zstrm);
}

// @addr 0x00100ef8
void cd_stream_read_raw(uptr buf) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(buf + 0x40000u);
    s32 remaining = (s32)(ctrl->total_bytes - ctrl->bytes_done);
    s32 chunk = (ctrl->chunk_limit > 0 && ctrl->chunk_limit < remaining) ? ctrl->chunk_limit : remaining;
    cd_issue_read((uptr)ctrl->dst, ctrl->sector, (u32)chunk);
    ee_signal_sema(ctrl->sema_id);
    ctrl->bytes_done += (u32)chunk;
    ctrl->dst += (u32)chunk;
    ctrl->sector += (u32)((chunk + 0x7FF) >> 11);
}

// @addr 0x00100f90
u32 cd_stream_get_progress(void) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(g_cd_stream_buf + 0x40000u);
    if (ctrl->mode == 1) {
        return ctrl->decoded_bytes;
    }
    if (ctrl->mode == 2) {
        return *(volatile u32 *)(g_cd_iop_state + 0x68u);
    }
    return ctrl->bytes_done;
}

// @addr 0x00100fe0
void cd_stream_thread(uptr unused, uptr buf) {
    (void)unused;
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(buf + 0x40000u);
    for (;;) {
        do {
            ee_signal_sema(ctrl->sema_id);
        } while (ctrl->mode == 0);

        for (;;) {
            if (ctrl->mode == 1) {
                cd_stream_decode_zlib(buf);
            } else if (ctrl->mode == 2) {
                cd_stream_read_raw(buf);
            } else if (ctrl->mode == 3) {
                ctrl->thread_id = 0xFFFFFFFFu;
                return;
            }
            if (ctrl->callback != 0) {
                ctrl->callback(ctrl, 0);
            }
            if (ctrl->bytes_done == ctrl->total_bytes) {
                ctrl->mode = 0;
                break;
            }
            if (ctrl->mode == 0) {
                break;
            }
        }
    }
}

// @addr 0x00101100
void cd_read_zlib_cb(u32 dst, s64 sector, u32 aligned, u32 raw, u32 cb, u32 limit) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(g_cd_stream_buf + 0x40000u);
    if (sector > 0) {
        ctrl->sector = (u32)sector;
    }
    ctrl->dst = dst;
    ctrl->chunk_limit = (s32)limit;
    ctrl->total_bytes = aligned;
    ctrl->raw_size = raw;
    ctrl->callback = (void (*)(CdStreamCtrl *, s32))(uptr)cb;
    ctrl->bytes_done = 0;
    ctrl->mode = 1;
    ctrl->decoded_bytes = 0;
    ee_syscall_wakeup();
}

// @addr 0x00101158
void cd_read_sectors_cb(u32 dst, s64 sector, u32 bytes, u32 cb, u32 limit) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(g_cd_stream_buf + 0x40000u);
    if (sector > 0) {
        ctrl->sector = (u32)sector;
    }
    ctrl->dst = dst;
    ctrl->chunk_limit = (s32)limit;
    ctrl->total_bytes = bytes;
    ctrl->callback = (void (*)(CdStreamCtrl *, s32))(uptr)cb;
    ctrl->bytes_done = 0;
    ctrl->mode = 2;
    ee_syscall_wakeup();
}

// @addr 0x001011a8
void cd_stream_init_buf(uptr buf) {
    g_cd_stream_buf = buf;
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(buf + 0x40000u);
    ctrl->slot_flag = 0;
    ctrl->thread_id = ee_create_thread("STGDEC", (u32)(uptr)cd_stream_thread, 0x0E, buf + 0x4B290u, 0x4000u, buf);
}

// @addr 0x00101208
void cd_stream_stop(uptr buf) {
    CdStreamCtrl *ctrl = (CdStreamCtrl *)(buf + 0x40000u);
    ctrl->mode = 3;
    ee_syscall_wakeup();
}

// @addr 0x00101600
bool cd_is_stage_section_tag(s32 tag) {
    return tag > 0x7F000000 && (tag < 0x7F000004 || tag == 0x7F010000);
}

// @addr 0x00101640
u64 cd_section_tag_to_mode(s32 tag) {
    if (tag == 0x7F000002) {
        return 1;
    }
    if (tag == 0x7F000001) {
        return 0;
    }
    if (tag == 0x7F000003) {
        return 2;
    }
    return 0;
}

// @addr 0x00101680
bool cd_advance_next_section(uptr state, CdStreamCtrl *stream) {
    volatile u32 *st = (volatile u32 *)state;
    uptr next_slot = st[0x28 / 4];
    if (next_slot == 0) {
        return false;
    }
    const CdTagEntry *tag = (const CdTagEntry *)(*(volatile u32 *)next_slot);
    if (tag == (const CdTagEntry *)0 || tag->tag_id == 0) {
        st[0x20 / 4] = (u32)next_slot;
        st[0x28 / 4] = 0;
        return false;
    }

    u32 dst = st[0x2C / 4];
    stream->chunk_limit = -1;
    st[0x24 / 4] = dst;
    stream->bytes_done = 0;
    stream->dst = dst;

    CdStreamCtrl *ctrl = (CdStreamCtrl *)(g_cd_stream_buf + 0x40000u);
    if ((tag[1].tag_id & 0xFF000000u) == 0x7E000000u) {
        stream->total_bytes = tag[1].tag_id & 0x00FFFFFFu;
        ctrl->mode = 1;
        ctrl->raw_size = tag->size_or_off;
        ctrl->decoded_bytes = 0;
    } else {
        stream->total_bytes = tag->size_or_off;
        ctrl->mode = 2;
    }
    st[0x20 / 4] = (u32)next_slot;
    st[0x28 / 4] = 0;
    st[0x08 / 4] = 2;
    return true;
}
