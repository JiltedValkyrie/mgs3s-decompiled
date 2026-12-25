/* Clean C implementations of the 8 SDK VU0 math, VU sync, and fdlibm trig
 * kernel routines from main_00100000.elf.
 */
#include "mgs3_vu0.h"

// @addr 0x00179af0
void sceVu0UnitMatrix(sceVu0FMATRIX m)
{
    m[0] = vu0_vec(1.0f, 0.0f, 0.0f, 0.0f);
    m[1] = vu0_vec(0.0f, 1.0f, 0.0f, 0.0f);
    m[2] = vu0_vec(0.0f, 0.0f, 1.0f, 0.0f);
    m[3] = vu0_vec(0.0f, 0.0f, 0.0f, 1.0f);
}

// @addr 0x0017a378
s32 sceVu0ClipScreen(sceVu0FVECTOR v)
{
    /* Checks screen-space vertex against VU0 clip frustum [-w, +w]. */
    f32 w = fabsf(v.w);
    s32 flag = 0;
    if (v.x >  w) flag |= 0x01;
    if (v.x < -w) flag |= 0x02;
    if (v.y >  w) flag |= 0x04;
    if (v.y < -w) flag |= 0x08;
    if (v.z >  w) flag |= 0x10;
    if (v.z < -w) flag |= 0x20;
    return flag;
}

// @addr 0x0017a3c0
s32 sceVu0ClipScreen3(sceVu0FVECTOR v0, sceVu0FVECTOR v1, sceVu0FVECTOR v2)
{
    /* Returns combined clip flag mask for a 3-vertex primitive. */
    return sceVu0ClipScreen(v0)
         | sceVu0ClipScreen(v1)
         | sceVu0ClipScreen(v2);
}

// @addr 0x00183900
void sceDevVu0Sync(void)
{
    /* Wait until VU0 micro-program execution completes (VPU_STAT.VBS0 == 0). */
    volatile u32 *const vpu_stat = (volatile u32 *)0x10003020; /* COP2 $29 mirror */
    while ((*vpu_stat & 0x0001u) != 0u) {
        /* spin */
    }
}

// @addr 0x00183c38
u32 sceVuCheckBusy(void)
{
    /* Returns VU0 (bit 0) and VU1 (bit 8) busy status bits. */
    volatile u32 *const vpu_stat = (volatile u32 *)0x10003020;
    return *vpu_stat & 0x0101u;
}

// @addr 0x00183e38
void sceDevVu1Sync(void)
{
    /* Wait until VU1 micro-program execution completes (VPU_STAT.VBS1 == 0). */
    volatile u32 *const vpu_stat = (volatile u32 *)0x10003020;
    while ((*vpu_stat & 0x0100u) != 0u) {
        /* spin */
    }
}

// @addr 0x00188790
f32 __kernel_cosf(f32 x, f32 y)
{
    /* fdlibm single-precision cosine kernel: cos(x + y) on |x| <= pi/4. */
    static const f32 one =  1.0000000000e+00f;
    static const f32 C1  =  4.1666667908e-02f;
    static const f32 C2  = -1.3888889225e-03f;
    static const f32 C3  =  2.4801587642e-05f;
    static const f32 C4  = -2.7557314297e-07f;
    static const f32 C5  =  2.0875723372e-09f;
    static const f32 C6  = -1.1359647598e-11f;

    f32 z = x * x;
    f32 r = z * (C1 + z * (C2 + z * (C3 + z * (C4 + z * (C5 + z * C6)))));
    f32 hz = 0.5f * z;
    f32 w = one - hz;
    return w + (((one - w) - hz) + (z * r - x * y));
}

// @addr 0x00189100
f32 __kernel_sinf(f32 x, f32 y, s32 iy)
{
    /* fdlibm single-precision sine kernel: sin(x + y) on |x| <= pi/4. */
    static const f32 half =  5.0000000000e-01f;
    static const f32 S1   = -1.6666667163e-01f;
    static const f32 S2   =  8.3333337680e-03f;
    static const f32 S3   = -1.9841270114e-04f;
    static const f32 S4   =  2.7557314297e-06f;
    static const f32 S5   = -2.5050759689e-08f;
    static const f32 S6   =  1.5896910177e-10f;

    f32 z = x * x;
    f32 v = z * x;
    f32 r = S2 + z * (S3 + z * (S4 + z * (S5 + z * S6)));
    if (iy == 0) {
        return x + v * (S1 + z * r);
    }
    return x - ((z * (half * y - v * r) - y) - v * S1);
}
