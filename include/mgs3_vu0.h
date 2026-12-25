#ifndef MGS3_VU0_H
#define MGS3_VU0_H

#include <math.h>
#include <string.h>
#include "mgs3_types.h"

/* 128-bit VU0 vector / quadword types */
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} sceVu0FVECTOR;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} sceVu0IVECTOR;

typedef sceVu0FVECTOR sceVu0FMATRIX[4];

/* Generic 128-bit GPR / quadword container for lifted R5900/MMI code */
typedef union {
    u64 u[2];
    s64 s[2];
    u32 w[4];
    s32 sw[4];
    u16 h[8];
    s16 sh[8];
    u8  b[16];
    s8  sb[16];
    f32 f[4];
} mgs3_qword_t;

/* Portable R5900 + COP1 + VU0 (COP2) execution context */
typedef struct {
    mgs3_qword_t  r[32];
    f32           f[32];
    f32           facc;
    sceVu0FVECTOR vf[32];
    sceVu0FVECTOR acc;
    f32           q;
    f32           p;
    f32           i_reg;
    sceVu0FVECTOR r_reg;
    u32           vi[16];
    u64           hi;
    u64           lo;
    u64           hi1;
    u64           lo1;
    u32           sa;
    u32           cop0_status;
    u32           fcr31;
    u32           clip_flag;
    u32           mac_flag;
    u32           stat_flag;
    u8           *rdram;
} mgs3_r5900_ctx_t;

/* ---- GPR accessors ---- */
static inline u32 mgs3_get_u32(const mgs3_r5900_ctx_t *ctx, int n) { return n ? ctx->r[n].w[0] : 0u; }
static inline s32 mgs3_get_s32(const mgs3_r5900_ctx_t *ctx, int n) { return n ? ctx->r[n].sw[0] : 0; }
static inline u64 mgs3_get_u64(const mgs3_r5900_ctx_t *ctx, int n) { return n ? ctx->r[n].u[0] : 0ull; }
static inline s64 mgs3_get_s64(const mgs3_r5900_ctx_t *ctx, int n) { return n ? ctx->r[n].s[0] : 0ll; }

static inline void mgs3_set_u32(mgs3_r5900_ctx_t *ctx, int n, u32 v) { if (n) ctx->r[n].u[0] = (u64)v; }
static inline void mgs3_set_s32(mgs3_r5900_ctx_t *ctx, int n, s32 v) { if (n) ctx->r[n].s[0] = (s64)v; }
static inline void mgs3_set_u64(mgs3_r5900_ctx_t *ctx, int n, u64 v) { if (n) ctx->r[n].u[0] = v; }
static inline void mgs3_set_s64(mgs3_r5900_ctx_t *ctx, int n, s64 v) { if (n) ctx->r[n].s[0] = v; }

/* ---- Memory accessors (RDRAM-relative, masked to 32 MB) ---- */
#define MGS3_RDRAM_MASK 0x01FFFFFFu

static inline u8 mgs3_r8(const mgs3_r5900_ctx_t *ctx, u32 addr) {
    return ctx->rdram[addr & MGS3_RDRAM_MASK];
}
static inline u16 mgs3_r16(const mgs3_r5900_ctx_t *ctx, u32 addr) {
    u16 v;
    memcpy(&v, ctx->rdram + (addr & MGS3_RDRAM_MASK), sizeof(v));
    return v;
}
static inline u32 mgs3_r32(const mgs3_r5900_ctx_t *ctx, u32 addr) {
    u32 v;
    memcpy(&v, ctx->rdram + (addr & MGS3_RDRAM_MASK), sizeof(v));
    return v;
}
static inline u64 mgs3_r64(const mgs3_r5900_ctx_t *ctx, u32 addr) {
    u64 v;
    memcpy(&v, ctx->rdram + (addr & MGS3_RDRAM_MASK), sizeof(v));
    return v;
}
static inline mgs3_qword_t mgs3_r128(const mgs3_r5900_ctx_t *ctx, u32 addr) {
    mgs3_qword_t v;
    memcpy(&v, ctx->rdram + ((addr & ~15u) & MGS3_RDRAM_MASK), sizeof(v));
    return v;
}

static inline void mgs3_w8(mgs3_r5900_ctx_t *ctx, u32 addr, u8 v) {
    ctx->rdram[addr & MGS3_RDRAM_MASK] = v;
}
static inline void mgs3_w16(mgs3_r5900_ctx_t *ctx, u32 addr, u16 v) {
    memcpy(ctx->rdram + (addr & MGS3_RDRAM_MASK), &v, sizeof(v));
}
static inline void mgs3_w32(mgs3_r5900_ctx_t *ctx, u32 addr, u32 v) {
    memcpy(ctx->rdram + (addr & MGS3_RDRAM_MASK), &v, sizeof(v));
}
static inline void mgs3_w64(mgs3_r5900_ctx_t *ctx, u32 addr, u64 v) {
    memcpy(ctx->rdram + (addr & MGS3_RDRAM_MASK), &v, sizeof(v));
}
static inline void mgs3_w128(mgs3_r5900_ctx_t *ctx, u32 addr, mgs3_qword_t v) {
    memcpy(ctx->rdram + ((addr & ~15u) & MGS3_RDRAM_MASK), &v, sizeof(v));
}

static inline mgs3_qword_t mgs3_get_vec(const mgs3_r5900_ctx_t *ctx, int n) {
    mgs3_qword_t z = {{0, 0}};
    return n ? ctx->r[n] : z;
}
static inline void mgs3_set_vec(mgs3_r5900_ctx_t *ctx, int n, mgs3_qword_t v) {
    if (n) ctx->r[n] = v;
}

/* ---- 32/64-bit integer helpers ---- */
static inline u32 mgs3_add32(u32 a, u32 b) { return a + b; }
static inline u32 mgs3_sub32(u32 a, u32 b) { return a - b; }
static inline u64 mgs3_add64(u64 a, u64 b) { return a + b; }
static inline u64 mgs3_sub64(u64 a, u64 b) { return a - b; }

/* ---- Bitcast helpers ---- */
static inline f32 mgs3_u32_to_f32(u32 u) { f32 f; memcpy(&f, &u, sizeof(f)); return f; }
static inline u32 mgs3_f32_to_u32(f32 f) { u32 u; memcpy(&u, &f, sizeof(u)); return u; }

/* ---- FPU (COP1) helpers ---- */
static inline void mgs3_mula_s(mgs3_r5900_ctx_t *ctx, f32 a, f32 b) { ctx->facc = a * b; }
static inline void mgs3_madda_s(mgs3_r5900_ctx_t *ctx, f32 a, f32 b) { ctx->facc += a * b; }
static inline f32  mgs3_madd_s(const mgs3_r5900_ctx_t *ctx, f32 a, f32 b) { return ctx->facc + a * b; }
static inline f32  mgs3_msub_s(const mgs3_r5900_ctx_t *ctx, f32 a, f32 b) { return ctx->facc - a * b; }
static inline f32  mgs3_rsqrt_s(f32 a, f32 b) { return a / sqrtf(b); }
static inline f32  mgs3_min_s(f32 a, f32 b) { return (a < b) ? a : b; }
static inline f32  mgs3_max_s(f32 a, f32 b) { return (a > b) ? a : b; }

/* ---- VU0 (COP2) vector helpers ---- */
static inline sceVu0FVECTOR vu0_vec(f32 x, f32 y, f32 z, f32 w) {
    sceVu0FVECTOR r = { x, y, z, w };
    return r;
}
static inline sceVu0FVECTOR vu0_add(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}
static inline sceVu0FVECTOR vu0_sub(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}
static inline sceVu0FVECTOR vu0_mul(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}
static inline sceVu0FVECTOR vu0_madd(sceVu0FVECTOR acc, sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(acc.x + a.x * b.x, acc.y + a.y * b.y, acc.z + a.z * b.z, acc.w + a.w * b.w);
}
static inline sceVu0FVECTOR vu0_msub(sceVu0FVECTOR acc, sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(acc.x - a.x * b.x, acc.y - a.y * b.y, acc.z - a.z * b.z, acc.w - a.w * b.w);
}
static inline sceVu0FVECTOR vu0_opmula(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(a.y * b.z, a.z * b.x, a.x * b.y, 0.0f);
}
static inline sceVu0FVECTOR vu0_opmsub(sceVu0FVECTOR acc, sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(acc.x - a.y * b.z, acc.y - a.z * b.x, acc.z - a.x * b.y, acc.w);
}
static inline sceVu0FVECTOR vu0_blend(sceVu0FVECTOR dst, sceVu0FVECTOR src, u32 xyzw_mask) {
    sceVu0FVECTOR r = dst;
    if (xyzw_mask & 0x8u) r.x = src.x;
    if (xyzw_mask & 0x4u) r.y = src.y;
    if (xyzw_mask & 0x2u) r.z = src.z;
    if (xyzw_mask & 0x1u) r.w = src.w;
    return r;
}
static inline sceVu0FVECTOR vu0_bc(f32 s) {
    return vu0_vec(s, s, s, s);
}
static inline sceVu0FVECTOR vu0_itof(mgs3_qword_t q, f32 scale) {
    return vu0_vec((f32)q.sw[0] * scale, (f32)q.sw[1] * scale, (f32)q.sw[2] * scale, (f32)q.sw[3] * scale);
}
static inline mgs3_qword_t vu0_ftoi(sceVu0FVECTOR v, f32 scale) {
    mgs3_qword_t q;
    q.sw[0] = (s32)(v.x * scale);
    q.sw[1] = (s32)(v.y * scale);
    q.sw[2] = (s32)(v.z * scale);
    q.sw[3] = (s32)(v.w * scale);
    return q;
}
static inline void vu0_clip(mgs3_r5900_ctx_t *ctx, sceVu0FVECTOR v, f32 w) {
    f32 aw = fabsf(w);
    u32 f = 0;
    if (v.x >  aw) f |= 0x01u;
    if (v.x < -aw) f |= 0x02u;
    if (v.y >  aw) f |= 0x04u;
    if (v.y < -aw) f |= 0x08u;
    if (v.z >  aw) f |= 0x10u;
    if (v.z < -aw) f |= 0x20u;
    ctx->clip_flag = ((ctx->clip_flag << 6) | f) & 0xFFFFFFu;
}
static inline f32 vu0_div(f32 num, f32 den) { return num / den; }
static inline f32 vu0_sqrt(f32 v) { return sqrtf(fabsf(v)); }
static inline f32 vu0_rsqrt(f32 num, f32 den) { return num / sqrtf(fabsf(den)); }

static inline sceVu0FVECTOR mgs3_qword_to_vf(mgs3_qword_t q) {
    sceVu0FVECTOR v = { q.f[0], q.f[1], q.f[2], q.f[3] };
    return v;
}
static inline mgs3_qword_t mgs3_vf_to_qword(sceVu0FVECTOR v) {
    mgs3_qword_t q;
    q.f[0] = v.x; q.f[1] = v.y; q.f[2] = v.z; q.f[3] = v.w;
    return q;
}

/* ---- Portable SSE-equivalent VU0 / MMI helpers ---- */
static inline mgs3_qword_t vu0_set1_i32(u32 v) {
    mgs3_qword_t q;
    q.w[0] = v; q.w[1] = v; q.w[2] = v; q.w[3] = v;
    return q;
}
static inline mgs3_qword_t vu0_set_i32(s32 w, s32 z, s32 y, s32 x) {
    mgs3_qword_t q;
    q.sw[0] = x; q.sw[1] = y; q.sw[2] = z; q.sw[3] = w;
    return q;
}
static inline sceVu0FVECTOR vu0_blendv(sceVu0FVECTOR dst, sceVu0FVECTOR src, sceVu0FVECTOR mask) {
    return vu0_vec(
        (mgs3_f32_to_u32(mask.x) & 0x80000000u) ? src.x : dst.x,
        (mgs3_f32_to_u32(mask.y) & 0x80000000u) ? src.y : dst.y,
        (mgs3_f32_to_u32(mask.z) & 0x80000000u) ? src.z : dst.z,
        (mgs3_f32_to_u32(mask.w) & 0x80000000u) ? src.w : dst.w
    );
}
static inline s32 vu0_movemask(sceVu0FVECTOR v) {
    return ((mgs3_f32_to_u32(v.x) >> 31) & 1)
         | (((mgs3_f32_to_u32(v.y) >> 31) & 1) << 1)
         | (((mgs3_f32_to_u32(v.z) >> 31) & 1) << 2)
         | (((mgs3_f32_to_u32(v.w) >> 31) & 1) << 3);
}
static inline sceVu0FVECTOR vu0_xor(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.x) ^ mgs3_f32_to_u32(b.x)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.y) ^ mgs3_f32_to_u32(b.y)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.z) ^ mgs3_f32_to_u32(b.z)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.w) ^ mgs3_f32_to_u32(b.w))
    );
}
static inline sceVu0FVECTOR vu0_and(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.x) & mgs3_f32_to_u32(b.x)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.y) & mgs3_f32_to_u32(b.y)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.z) & mgs3_f32_to_u32(b.z)),
        mgs3_u32_to_f32(mgs3_f32_to_u32(a.w) & mgs3_f32_to_u32(b.w))
    );
}
static inline sceVu0FVECTOR vu0_cmpgt(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(
        mgs3_u32_to_f32(a.x > b.x ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.y > b.y ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.z > b.z ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.w > b.w ? 0xFFFFFFFFu : 0u)
    );
}
static inline sceVu0FVECTOR vu0_cmplt(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(
        mgs3_u32_to_f32(a.x < b.x ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.y < b.y ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.z < b.z ? 0xFFFFFFFFu : 0u),
        mgs3_u32_to_f32(a.w < b.w ? 0xFFFFFFFFu : 0u)
    );
}
static inline f32 vu0_cvtss_f32(sceVu0FVECTOR v) { return v.x; }
static inline sceVu0FVECTOR vu0_max(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(mgs3_max_s(a.x, b.x), mgs3_max_s(a.y, b.y), mgs3_max_s(a.z, b.z), mgs3_max_s(a.w, b.w));
}
static inline sceVu0FVECTOR vu0_min(sceVu0FVECTOR a, sceVu0FVECTOR b) {
    return vu0_vec(mgs3_min_s(a.x, b.x), mgs3_min_s(a.y, b.y), mgs3_min_s(a.z, b.z), mgs3_min_s(a.w, b.w));
}
static inline sceVu0FVECTOR vu0_cvtepi32_ps(mgs3_qword_t q) {
    return vu0_vec((f32)q.sw[0], (f32)q.sw[1], (f32)q.sw[2], (f32)q.sw[3]);
}
static inline mgs3_qword_t vu0_cvttps_epi32(sceVu0FVECTOR v) {
    mgs3_qword_t q;
    q.sw[0] = (s32)v.x; q.sw[1] = (s32)v.y; q.sw[2] = (s32)v.z; q.sw[3] = (s32)v.w;
    return q;
}
static inline f32 vu0_lane(sceVu0FVECTOR v, u32 idx) {
    switch (idx & 3u) {
        case 0: return v.x;
        case 1: return v.y;
        case 2: return v.z;
        default: return v.w;
    }
}
static inline sceVu0FVECTOR vu0_shuffle(sceVu0FVECTOR a, sceVu0FVECTOR b, u32 imm8) {
    return vu0_vec(
        vu0_lane(a, imm8 & 3u),
        vu0_lane(a, (imm8 >> 2) & 3u),
        vu0_lane(b, (imm8 >> 4) & 3u),
        vu0_lane(b, (imm8 >> 6) & 3u)
    );
}
static inline mgs3_qword_t mgs3_srai_epi32(mgs3_qword_t q, int cnt) {
    mgs3_qword_t r;
    r.sw[0] = q.sw[0] >> cnt; r.sw[1] = q.sw[1] >> cnt;
    r.sw[2] = q.sw[2] >> cnt; r.sw[3] = q.sw[3] >> cnt;
    return r;
}
static inline mgs3_qword_t mgs3_slli_epi32(mgs3_qword_t q, int cnt) {
    mgs3_qword_t r;
    r.w[0] = q.w[0] << cnt; r.w[1] = q.w[1] << cnt;
    r.w[2] = q.w[2] << cnt; r.w[3] = q.w[3] << cnt;
    return r;
}
static inline mgs3_qword_t mgs3_unpackhi_epi64(mgs3_qword_t a, mgs3_qword_t b) {
    mgs3_qword_t r;
    r.u[0] = a.u[1]; r.u[1] = b.u[1];
    return r;
}
static inline s32 mgs3_cvtsi128_si32(mgs3_qword_t q) { return q.sw[0]; }

/* External dispatcher hook for indirect/direct guest calls from lifted code */
extern void mgs3_call_addr(mgs3_r5900_ctx_t *ctx, u32 target_addr);

#endif /* MGS3_VU0_H */
