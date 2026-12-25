/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 123 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00141d98
void fcn_00141d98(u32 param_1,u32 param_2)

{
    MGS3_RAM(u32, 0x0021a8cc) = param_2;
    MGS3_RAM(u32, 0x0021a8d0) = param_1;
    MGS3_RAM(u32, 0x0021a8c8) = 0;
    return;
}

// @addr 0x00141db8
{
    int iVar1;
    int iVar2;
    u32 uVar3;
    u32 *puVar4;
    u64 uVar5;
    
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x00141e18
{
    int iVar1;
    u64 in_a1;
    s64 iVar2;
    
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10 + MGS3_RAM(s32, 0x0021a8d0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0) + (MGS3_RAM(s32, 0x0021a8c8) + 1) * 0x10;
    MGS3_RAM(s32, 0x0021a8c8) = MGS3_RAM(s32, 0x0021a8c8) + 1;
    *(iVar2 + 0x20) = in_a1;
    *(iVar2 + 0x28) = arg1;
    return iVar1 + 0x20;
}

// @addr 0x00141e58
{
    *(arg1 + 4) = 0x1d78c0;
    *arg1 = 0x3000000f;
    *(arg1 + 0xc) = 0x5000000f;
    *(arg1 + 8) = 0x10000000;
    return arg1 + 0x10;
}

// @addr 0x00141e90
{
    int iVar1;
    int iVar2;
    u32 uVar3;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x2040170);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x00206070));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,1);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x00206078));
    iVar1 = *(arg1 + 0x31c);
    iVar2 = *(arg1 + 0x318);
    fcn_00141e18(3,*(arg1 + 0x310) << 4 | (*(arg1 + 0x314) << 4) << 0x10);
    fcn_00141e18(5,0);
    fcn_00141e18(3,iVar2 << 4 | (iVar1 << 4) << 0x10);
    fcn_00141e18(5,0x10001000);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x00141ff8
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x80100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x00206080));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,0);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x00206088));
    fcn_00141e18(3,in_t1_lo + 8 | in_t2_lo + 8 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 8 | in_t2_lo + iVar1 + 8 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x001421b0
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    uVar3 = *(puVar6 + 0xb);
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x2080100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x00206090));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,(uVar3 ^ 1) & 1);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x00206098));
    fcn_00141e18(3,in_t1_lo + 8 | in_t2_lo + 8 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 8 | in_t2_lo + iVar1 + 8 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x00142378
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x40100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x002060a0));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,0);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x002060a8));
    fcn_00141e18(3,in_t1_lo + 0x10 | in_t2_lo + 0x10 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 0x10 | in_t2_lo + iVar1 + 0x10 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x00142530
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    uVar3 = *(puVar6 + 0xb);
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x2040100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x002060b0));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,(uVar3 ^ 1) & 1);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x002060b8));
    fcn_00141e18(3,in_t1_lo + 0x10 | in_t2_lo + 0x10 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 0x10 | in_t2_lo + iVar1 + 0x10 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x001426f8
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x20100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x002060c0));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,0);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x002060c8));
    fcn_00141e18(3,in_t1_lo + 0x20 | in_t2_lo + 0x20 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 0x20 | in_t2_lo + iVar1 + 0x20 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x001428b0
{
    int iVar1;
    int iVar2;
    int in_t0_lo;
    int in_t1_lo;
    int in_t2_lo;
    u32 uVar3;
    int in_t3_lo;
    u32 *puVar4;
    u64 uVar5;
    u64 *puVar6;
    
    uVar3 = *(puVar6 + 0xb);
    iVar1 = */* sp */ 0;
    fcn_00141d98(noname_0,0x10000000);
    fcn_00141e18(0x4d,0x2020100);
    fcn_00141e18(0x41,MGS3_RAM(u32, 0x002060d0));
    fcn_00141e18(0x19,0);
    fcn_00141e18(7,MGS3_RAM(s32, 0x001d7150) << 0xc | 0x664020000);
    fcn_00141e18(0x15,0x61);
    fcn_00141e18(9,5);
    fcn_00141e18(0x48,0x31001);
    fcn_00141e18(0x3f,0);
    fcn_00141e18(0,0x316);
    fcn_00141e18(1,0x80808080);
    fcn_00141e18(0x45,(uVar3 ^ 1) & 1);
    fcn_00141e18(0x44,MGS3_RAM(u32, 0x002060d8));
    fcn_00141e18(3,in_t1_lo + 0x20 | in_t2_lo + 0x20 << 0x10);
    fcn_00141e18(5,arg1 | arg2 << 0x10);
    fcn_00141e18(3,in_t1_lo + in_t3_lo + 0x20 | in_t2_lo + iVar1 + 0x20 << 0x10);
    fcn_00141e18(5,arg1 + arg3 | arg2 + in_t0_lo << 0x10);
    fcn_00141e18(0x45,0);
    iVar1 = MGS3_RAM(s32, 0x0021a8d0);
    uVar5 = MGS3_RAM(s32, 0x0021a8c8);
    uVar3 = MGS3_RAM(s32, 0x0021a8c8) + 1;
    puVar4 = MGS3_RAM(s32, 0x0021a8d0);
    iVar2 = MGS3_RAM(s32, 0x0021a8c8) * 0x10;
    puVar4[2] = 0x10000000;
    puVar4[3] = uVar3 | 0x50000000;
    *(puVar4 + 4) = uVar5 | 0x1000000000008000;
    *puVar4 = uVar3 | 0x10000000;
    puVar4[6] = 0xe;
    puVar4[7] = 0;
    return iVar1 + iVar2 + 0x20;
}

// @addr 0x00142a78
{
    int iVar1;
    u64 in_t0;
    s64 in_t1;
    u64 in_t2;
    s64 in_t3;
    int unaff_sp_lo;
    
    *(arg1 + 4) = 0;
    if (arg3 < 0) {
        arg3 = arg3 + 0x3f;
    }
    if (arg2 < 0) {
        arg2 = arg2 + 0x3f;
    }
    iVar1 = *unaff_sp_lo;
    *(arg1 + 8) = 0;
    *arg1 = 0x10000004;
    *(arg1 + 0xc) = 0x50000004;
    *(arg1 + 0x20) = arg2 >> 6 | (arg3 >> 6) << 0x10 | arg4 << 0x18;
    *(arg1 + 0x10) = 0x1000000000008003;
    *(arg1 + 0x30) = in_t0 | in_t1 << 0x10 | iVar1 << 0x3b;
    *(arg1 + 0x40) = in_t2 | in_t3 << 0x20;
    *(arg1 + 0x28) = 0x50;
    *(arg1 + 0x18) = 0xe;
    *(arg1 + 0x38) = 0x51;
    *(arg1 + 0x48) = 0x52;
    return arg1 + 0x50;
}

// @addr 0x00142cb8
bool fcn_00142cb8(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    u64 *in_a1;
    u64 in_a2;
    u64 in_a3;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    u64 *puVar8;
    int iVar9;
    u64 uVar10;
    u64 *puVar11;
    u64 *puVar12;
    u64 *puVar13;
    f32 *pfVar14;
    f32 fVar15;
    
    iVar5 = *(arg1 + 0x80);
    iVar6 = 0;
    if (0 < iVar5) {
        iVar9 = *(arg1 + 0x88);
        puVar8 = 0x70000720;
        do {
            uVar10 = iVar9;
            puVar13 = puVar8;
            do {
                uVar2 = uVar10 + 7 & 7;
                uVar3 = uVar10 & 7;
                in_v1 = (*((uVar10 + 7) - uVar2) << (7 - uVar2) * 8 | in_v1 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                        -1L << (8 - uVar3) * 8 | *(uVar10 - uVar3) >> uVar3 * 8;
                uVar2 = uVar10 + 0xf & 7;
                uVar3 = uVar10 + 8 & 7;
                in_a2 = (*((uVar10 + 0xf) - uVar2) << (7 - uVar2) * 8 | in_a2 & 0xffffffffffffffffU >> (uVar2 + 1) * 8)
                        & -1L << (8 - uVar3) * 8 | *((uVar10 + 8) - uVar3) >> uVar3 * 8;
                uVar2 = puVar13 + 7U & 7;
                puVar4 = (puVar13 + 7U) - uVar2;
                *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | in_v1 >> (7 - uVar2) * 8;
                *puVar13 = in_v1;
                uVar2 = puVar13 + 0xfU & 7;
                puVar4 = (puVar13 + 0xfU) - uVar2;
                *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | in_a2 >> (7 - uVar2) * 8;
                puVar13[1] = in_a2;
                uVar10 = uVar10 + 0x10;
                puVar13 = puVar13 + 0x10;
            } while (uVar10 != iVar9 + 0x40);
            iVar6 = iVar6 + 1;
            puVar8 = puVar8 + 0x40;
            iVar9 = iVar9 + 0x40;
        } while (iVar6 < iVar5);
    }
    if (in_a1 == NULL) {
        in_a1 = 0x70000040;
    }
    fVar15 = MGS3_RAM(f32, 0x70000144) / MGS3_RAM(f32, 0x002060e0);
    *pfVar14 = MGS3_RAM(f32, 0x70000140) / MGS3_RAM(f32, 0x002060e0);
    pfVar14[1] = fVar15;
    setCopReg(2,0,*in_a1);
    setCopReg(2,0,in_a1[2]);
    setCopReg(2,0,in_a1[4]);
    setCopReg(2,0,in_a1[6]);
    setCopReg(2,in_v1,*pfVar14);
    setCopControlWord(2,0x7000,0);
    setCopControlWord(2,0x6800,0x3f);
    iVar5 = *(arg1 + 0x80);
    iVar9 = 0x70000720;
    iVar6 = *(arg1 + 0x84);
    if (0 < iVar5) {
        puVar11 = iVar6 + 0x40;
        puVar7 = iVar6 + 0x20;
        do {
            puVar12 = iVar9;
            getCopControlWord(2,1);
            setCopReg(2,arg1,*puVar12);
            setCopReg(2,in_a1,puVar12[2]);
            setCopReg(2,in_a2,puVar12[4]);
            setCopReg(2,in_a3,puVar12[6]);
            setCopReg(2,0,*puVar7);
            setCopReg(2,in_at,*(iVar6 + 0x30));
            setCopReg(2,in_v0,*puVar11);
            copFunction(2,0x1e039bf);
            copFunction(2,0x1fe20fc);
            copFunction(2,0x1fe28fd);
            copFunction(2,0x1fe31ce);
            uVar1 = getCopReg(2,arg1);
            *puVar12 = uVar1;
            uVar1 = getCopReg(2,in_a1);
            puVar12[2] = uVar1;
            uVar1 = getCopReg(2,in_a2);
            puVar12[4] = uVar1;
            uVar1 = getCopReg(2,in_a3);
            puVar12[6] = uVar1;
            copFunction(2,0x38);
            iVar9 = iVar9 + 0x40;
            puVar7 = iVar6 + 0x70;
            prefetch(puVar7,0);
            puVar11 = iVar6 + 0x90;
            prefetch(puVar11,0);
            iVar5 = iVar5 + -1;
            iVar6 = iVar6 + 0x50;
        } while (iVar5 != 0);
    }
    iVar5 = getCopControlWord(2,0x6801);
    return iVar5 == 0;
}

// @addr 0x00142d40
u64 fcn_00142d40(s64 arg1,u64 *noname_1,s64 arg2)

{
    u8 uVar1;
    u64 uVar2;
    u64 in_at;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 in_v0;
    u64 uVar3;
    s64 iVar4;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    int iVar5;
    u64 in_t5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    int iVar9;
    s64 iVar10;
    u64 unaff_gp;
    u64 *puVar11;
    
    if (arg2 == 1) {
        iVar4 = *(arg1 + 0x60);
        iVar9 = 0;
        if (iVar4 == 0) {
            iVar7 = 0x70000000;
            do {
                *(iVar7 + 0x6e0) = 0x10;
                iVar5 = iVar9 + 1;
                iVar7 = iVar9 + 0x70000001;
                iVar9 = iVar5;
            } while (iVar5 < 0x40);
            uVar3 = 1;
        }
        else {
            iVar7 = 0x70000000;
            if (*(iVar4 + 0x20) == 1) {
                puVar8 = arg1 + 0x10;
                iVar10 = *(iVar4 + 0x2c);
                setCopReg(2,in_t0,*noname_1);
                setCopReg(2,in_t1,noname_1[2]);
                setCopReg(2,in_t2,noname_1[4]);
                setCopReg(2,in_t3,noname_1[6]);
                setCopReg(2,1,*puVar8);
                setCopReg(2,iVar4,puVar8[2]);
                setCopReg(2,0x10,puVar8[4]);
                setCopReg(2,puVar8,puVar8[6]);
                copFunction(2,0x1ec41bc);
                copFunction(2,0x1ec48bd);
                copFunction(2,0x1ec50be);
                copFunction(2,0x1ec584b);
                copFunction(2,0x1ed41bc);
                copFunction(2,0x1ed48bd);
                copFunction(2,0x1ed50be);
                copFunction(2,0x1ed588b);
                uVar3 = getCopReg(2,in_at);
                *puVar11 = uVar3;
                copFunction(2,0x1ee41bc);
                copFunction(2,0x1ee48bd);
                copFunction(2,0x1ee50be);
                copFunction(2,0x1ee584b);
                uVar3 = getCopReg(2,in_v0);
                puVar11[2] = uVar3;
                copFunction(2,0x1ef41bc);
                copFunction(2,0x1ef48bd);
                copFunction(2,0x1ef50be);
                copFunction(2,0x1ef588b);
                uVar3 = getCopReg(2,in_at);
                puVar11[4] = uVar3;
                uVar3 = getCopReg(2,in_v0);
                puVar11[6] = uVar3;
                setCopReg(2,arg1,*puVar11);
                setCopReg(2,noname_1,puVar11[2]);
                setCopReg(2,1,puVar11[4]);
                setCopReg(2,in_a3,puVar11[6]);
                setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000150));
                setCopReg(2,puVar11,MGS3_RAM(u32, 0x70000160));
                uVar3 = 1;
                if (0 < *(iVar10 + 0x44)) {
                    iVar7 = *(iVar10 + 0x4c);
                    while( true ) {
                        puVar8 = iVar7 + iVar9 * 0x20;
                        setCopReg(2,in_at,*puVar8);
                        setCopReg(2,uVar3,puVar8[2]);
                        copFunction(2,0xb8);
                        uVar3 = func_0x00142b30();
                        *(iVar9 + 0x70000000 + 0x6e0) = uVar3;
                        iVar9 = iVar9 + 1;
                        if (*(iVar10 + 0x44) <= iVar9) break;
                        iVar7 = *(iVar10 + 0x4c);
                        in_at = extraout_at_00;
                    }
                    uVar3 = 1;
                }
            }
            else {
                do {
                    *(iVar7 + 0x6e0) = 0x10;
                    iVar5 = iVar9 + 1;
                    iVar7 = iVar9 + 0x70000001;
                    iVar9 = iVar5;
                } while (iVar5 < 0x40);
                uVar3 = 1;
            }
        }
    }
    else if (arg2 < 2) {
        if (arg2 == 0) {
            iVar4 = *(arg1 + 0x60);
            if (iVar4 == 0) {
                iVar7 = 0x70000000;
                iVar9 = 0;
                do {
                    *(iVar7 + 0x6e0) = 0x10;
                    iVar5 = iVar9 + 1;
                    iVar7 = iVar9 + 0x70000001;
                    iVar9 = iVar5;
                } while (iVar5 < 0x40);
                return 1;
            }
            uVar3 = 0;
            if ((*(iVar4 + 0x24) & 0x11) == 0) {
                return 0;
            }
            if (*(iVar4 + 0x20) != 1) {
                iVar7 = 0x70000000;
                iVar9 = 0;
                do {
                    *(iVar7 + 0x6e0) = 0x10;
                    iVar5 = iVar9 + 1;
                    iVar7 = iVar9 + 0x70000001;
                    iVar9 = iVar5;
                } while (iVar5 < 0x40);
                return 1;
            }
            puVar8 = arg1 + 0x10;
            iVar10 = *(iVar4 + 0x2c);
            setCopReg(2,in_t0,*noname_1);
            setCopReg(2,in_t1,noname_1[2]);
            setCopReg(2,in_t2,noname_1[4]);
            setCopReg(2,in_t3,noname_1[6]);
            setCopReg(2,1,*puVar8);
            setCopReg(2,in_t5,puVar8[2]);
            setCopReg(2,iVar4,puVar8[4]);
            setCopReg(2,puVar8,puVar8[6]);
            copFunction(2,0x1ec41bc);
            copFunction(2,0x1ec48bd);
            copFunction(2,0x1ec50be);
            copFunction(2,0x1ec584b);
            copFunction(2,0x1ed41bc);
            copFunction(2,0x1ed48bd);
            copFunction(2,0x1ed50be);
            copFunction(2,0x1ed588b);
            uVar2 = getCopReg(2,in_at);
            *puVar11 = uVar2;
            copFunction(2,0x1ee41bc);
            copFunction(2,0x1ee48bd);
            copFunction(2,0x1ee50be);
            copFunction(2,0x1ee584b);
            uVar2 = getCopReg(2,0);
            puVar11[2] = uVar2;
            copFunction(2,0x1ef41bc);
            copFunction(2,0x1ef48bd);
            copFunction(2,0x1ef50be);
            copFunction(2,0x1ef588b);
            uVar2 = getCopReg(2,in_at);
            puVar11[4] = uVar2;
            uVar2 = getCopReg(2,0);
            puVar11[6] = uVar2;
            setCopReg(2,arg1,*puVar11);
            setCopReg(2,noname_1,puVar11[2]);
            setCopReg(2,0,puVar11[4]);
            setCopReg(2,in_a3,puVar11[6]);
            setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000150));
            setCopReg(2,puVar11,MGS3_RAM(u32, 0x70000160));
            iVar9 = 0;
            if (0 < *(iVar10 + 0x44)) {
                iVar7 = *(iVar10 + 0x48);
                while( true ) {
                    uVar1 = *(iVar9 * 4 + iVar7);
                    *(iVar9 + 0x70000000 + 0x6e0) = uVar1;
                    if ((uVar1 & 0xc) == 0) {
                        if ((uVar1 & 0x10) == 0) {
                            puVar8 = *(iVar10 + 0x4c) + iVar9 * 0x20;
                            setCopReg(2,in_at,*puVar8);
                            setCopReg(2,uVar3,puVar8[2]);
                            copFunction(2,0xb8);
                            uVar3 = func_0x00142b30();
                            *(iVar9 + 0x70000000 + 0x6e0) = uVar3;
                            iVar7 = *(iVar10 + 0x44);
                            in_at = extraout_at;
                        }
                        else {
                            iVar7 = *(iVar10 + 0x44);
                        }
                    }
                    else {
                        iVar7 = *(iVar10 + 0x44);
                    }
                    iVar9 = iVar9 + 1;
                    if (iVar7 <= iVar9) break;
                    iVar7 = *(iVar10 + 0x48);
                }
                return 1;
            }
        }
        uVar3 = 1;
    }
    else {
        uVar3 = 1;
        if (arg2 == 2) {
            iVar4 = *(arg1 + 0x60);
            if (iVar4 == 0) {
                iVar7 = 0x70000000;
                iVar9 = 0;
                do {
                    *(iVar7 + 0x6e0) = 0x10;
                    iVar5 = iVar9 + 1;
                    iVar7 = iVar9 + 0x70000001;
                    iVar9 = iVar5;
                } while (iVar5 < 0x40);
                uVar3 = 1;
            }
            else {
                uVar3 = 0;
                if ((*(iVar4 + 0x24) & 0x11) != 0) {
                    iVar9 = 0;
                    if (*(iVar4 + 0x20) == 1) {
                        iVar4 = *(iVar4 + 0x2c);
                        if (*(iVar4 + 0x44) < 1) {
                            uVar3 = 1;
                        }
                        else {
                            iVar7 = *(iVar4 + 0x48);
                            while( true ) {
                                iVar6 = iVar9 * 4;
                                iVar5 = iVar9 + 0x70000000;
                                iVar9 = iVar9 + 1;
                                *(iVar5 + 0x6e0) = *(iVar6 + iVar7);
                                if (*(iVar4 + 0x44) <= iVar9) break;
                                iVar7 = *(iVar4 + 0x48);
                            }
                            uVar3 = 1;
                        }
                    }
                    else {
                        iVar7 = 0x70000000;
                        do {
                            *(iVar7 + 0x6e0) = 0x10;
                            iVar5 = iVar9 + 1;
                            iVar7 = iVar9 + 0x70000001;
                            iVar9 = iVar5;
                        } while (iVar5 < 0x40);
                        uVar3 = 1;
                    }
                }
            }
        }
    }
    return uVar3;
}

// @addr 0x00143220
u64 fcn_00143220(s64 arg1)

{
    s64 in_a1;
    int iVar1;
    u16 *puVar2;
    int iVar3;
    
    if (in_a1 == 0) {
        iVar1 = 0x19e0d0;
        iVar3 = 0;
        *arg1 = MGS3_RAM(u32, 0x001fff00);
        puVar2 = 0x700006a4;
        *(arg1 + 4) = MGS3_RAM(u32, 0x001fff04);
        *(arg1 + 8) = MGS3_RAM(u32, 0x001fff08);
        *(arg1 + 0xc) = MGS3_RAM(u32, 0x001fff0c);
        do {
            iVar3 = iVar3 + 1;
            *puVar2 = *iVar1;
            iVar1 = iVar1 + 4;
            puVar2 = puVar2 + 2;
        } while (iVar3 < 8);
    }
    else if (in_a1 == 1) {
        iVar1 = 0x19e0ec;
        iVar3 = 7;
        *arg1 = MGS3_RAM(u32, 0x001fff10);
        puVar2 = 0x700006a4;
        *(arg1 + 4) = MGS3_RAM(u32, 0x001fff14);
        *(arg1 + 8) = MGS3_RAM(u32, 0x001fff18);
        *(arg1 + 0xc) = MGS3_RAM(u32, 0x001fff1c);
        do {
            iVar3 = iVar3 + -1;
            *puVar2 = *iVar1;
            iVar1 = iVar1 + 4;
            puVar2 = puVar2 + 2;
        } while (-1 < iVar3);
    }
    return 1;
}

// @addr 0x00143520
u8 fcn_00143520(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    u8 uVar3;
    int iVar4;
    u64 uVar5;
    u8 uVar6;
    int iVar7;
    u8 *puVar8;
    u64 in_a1;
    u64 uVar9;
    u64 in_a3;
    u32 uVar10;
    u64 uVar11;
    u64 *puVar12;
    u64 *puVar13;
    u32 uVar14;
    u64 *puVar15;
    
    uVar10 = 0x3f;
    uVar11 = 0;
    MGS3_RAM(u32, 0x70000298) = 0x1000101;
    MGS3_RAM(u32, 0x700002a8) = 0x10000000;
    MGS3_RAM(u32, 0x70000290) = *(arg1 + 0x44) * 4 + 1U | 0x10000000;
    MGS3_RAM(u32, 0x7000029c) = 0;
    MGS3_RAM(u32, 0x700002a0) = 0;
    MGS3_RAM(u32, 0x700002a4) = 0;
    puVar12 = 0x700002b0;
    MGS3_RAM(u32, 0x700002ac) = *(arg1 + 0x44) << 0x12 | 0x6c000020;
    iVar4 = *(arg1 + 0x44);
    uVar9 = iVar4;
    uVar14 = 0;
    if (uVar9 != 0) {
        iVar7 = arg1 + 0x48;
        do {
            puVar8 = iVar7;
            uVar3 = *puVar8;
            if (uVar3 != 0xff) {
                puVar13 = uVar3 * 0x40 + 0x70000720;
                setCopControlWord(2,0x1000,uVar3 << 1);
                setCopReg(2,puVar8,*puVar13);
                setCopReg(2,in_a1,puVar13[2]);
                setCopReg(2,uVar9,puVar13[4]);
                setCopReg(2,in_a3,puVar13[6]);
                copFunction(2,0x21072);
                copFunction(2,0x10413fe);
                copFunction(2,0x4513fe);
                uVar5 = getCopReg(2,puVar8);
                *puVar12 = uVar5;
                uVar5 = getCopReg(2,in_a1);
                puVar12[2] = uVar5;
                uVar5 = getCopReg(2,uVar9);
                puVar12[4] = uVar5;
                uVar5 = getCopReg(2,in_a3);
                puVar12[6] = uVar5;
                uVar1 = getCopControlWord(2,0x2000);
                uVar2 = getCopControlWord(2,0x2800);
                uVar10 = uVar10 & uVar1;
                uVar14 = uVar14 | uVar2;
            }
            uVar11 = uVar11 + 1;
            iVar7 = iVar7 + 1;
            puVar12 = puVar12 + 0x40;
        } while (uVar11 < uVar9);
    }
    uVar6 = 2;
    if (uVar10 == 0) {
        fcn_00144d00(0x70002720,0x70000290,iVar4 * 4 + 2);
        uVar6 = uVar14 != 0;
    }
    return uVar6;
}

// @addr 0x001441a0
void fcn_001441a0(s64 arg1)

{
    s64 arg2;
    u32 uVar1;
    int iVar2;
    s64 arg1_00;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = *(arg1 + 0x7c);
    for (iVar3 = *(arg1 + 0x74); 0 < iVar3; iVar3 = iVar3 + -1) {
        arg1_00 = iVar2;
        if ((*(arg1 + 0x58) >> *(arg1_00 + 4) & 1) == 0) {
            uVar1 = *(arg1_00 + 8) & 0xf;
            if (uVar1 == 0) {
                arg2 = fcn_00143520(arg1_00);
                if (arg2 != 2) {
                    fcn_00143650(arg1_00,arg2);
                }
            }
            else if (uVar1 == 1) {
                fcn_001438b8(arg1_00,1);
            }
        }
        iVar2 = iVar2 + 0x50;
    }
    return;
}

// @addr 0x00144be0
void fcn_00144be0(s64 arg1)

{
    u32 uVar1;
    u32 in_f12;
    u32 in_f13;
    u32 in_f14;
    u32 in_f15;
    u32 in_f16;
    u32 in_f17;
    
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x10) = in_f12;
    uVar1 = MGS3_RAM(u32, 0x002060f8);
    *(arg1 + 0x14) = in_f13;
    *(arg1 + 0x4c) = uVar1;
    *(arg1 + 0x20) = in_f14;
    *(arg1 + 0x24) = in_f15;
    *(arg1 + 0x30) = in_f16;
    *(arg1 + 0x34) = in_f17;
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x2c) = 0;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x40) = uVar1;
    *(arg1 + 0x44) = uVar1;
    *(arg1 + 0x48) = uVar1;
    return;
}

// @addr 0x00144c30
//WARNING: Removing unreachable block (ram,0x00144c34)
//WARNING: Removing unreachable block (ram,0x00144c94)
//WARNING: Removing unreachable block (ram,0x00144ccc)
//WARNING: Removing unreachable block (ram,0x00144cb0)

void fcn_00144c30(s64 arg1,s64 arg2)

{
    u32 uVar1;
    
    uVar1 = arg2;
    *(arg1 + 0x40) = uVar1 & 0xff;
    *(arg1 + 0x44) = uVar1 >> 8 & 0xff;
    *(arg1 + 0x48) = uVar1 >> 0x10 & 0xff;
    *(arg1 + 0x4c) = uVar1 >> 0x18;
    return;
}

// @addr 0x00144f38
void fcn_00144f38(s64 arg1,s64 arg2,s64 arg3)

{
    u64 *puVar1;
    
    fcn_00144ea0(0,arg2,0x80);
    *(arg1 + 0x10) = arg3;
    *(arg1 + 4) = arg2 + 0x800;
    *arg1 = 1;
    *(arg1 + 8) = 0;
    *(arg1 + 0xc) = 0;
    return;
}

// @addr 0x001451c0
void fcn_001451c0(u64 noname_0,s64 arg1)

{
    if (MGS3_RAM(s32, 0x001d7a60) == noname_0) {
        MGS3_RAM(u32, 0x001d7a64) = 0;
        return;
    }
    MGS3_RAM(u32, 0x1000e010) = 1;
    MGS3_RAM(s32, 0x10008010) = noname_0;
    MGS3_RAM(u32, 0x10008020) = arg1 & 0x7fff;
    SYNC(0);
    MGS3_RAM(u32, 0x10008000) = 0x141;
    MGS3_RAM(s32, 0x001d7a60) = noname_0;
    MGS3_RAM(u32, 0x001d7a64) = 1;
    return;
}

// @addr 0x001452b0
void fcn_001452b0(s64 arg1)

{
    if (arg1 == -1) {
        arg1 = MGS3_RAM(s32, 0x001d7ab0);
    }
    if ((arg1 & 1U) == 0) {
        MGS3_RAM(u32, 0x12000070) = MGS3_RAM(u32, 0x001d7aa0);
    }
    else {
        MGS3_RAM(u32, 0x12000070) = MGS3_RAM(u32, 0x001d7aa8);
    }
    MGS3_RAM(u32, 0x0025dd34) = 0;
    if (MGS3_RAM(s32, 0x001d7ab4) == 0) {
        MGS3_RAM(u32, 0x12000000) = 0x8027;
        MGS3_RAM(u32, 0x12000020) = 1;
        MGS3_RAM(s32, 0x001d7ab4) = 1;
        MGS3_RAM(u32, 0x120000e0) = 0;
    }
    MGS3_RAM(s32, 0x001d7ab0) = arg1;
    MGS3_RAM(u32, 0x12000080) = MGS3_RAM(u32, 0x001d7a90);
    MGS3_RAM(u32, 0x12000090) = MGS3_RAM(u32, 0x12000070);
    MGS3_RAM(u32, 0x120000a0) = MGS3_RAM(u32, 0x001d7a98);
    return;
}

// @addr 0x001453a0
void fcn_001453a0(void)

{
    
    MGS3_RAM(u32, 0x0021a968) = 0;
    MGS3_RAM(u32, 0x0021a978) = fcn_00170d80(0x21a968);
    return;
}

// @addr 0x001453d0
void fcn_001453d0(void)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    u32 *puVar4;
    u64 *puVar5;
    
    iVar2 = fcn_00126a08();
    MGS3_RAM(u32, 0x001d6790) = 0x206100;
    uVar3 = 1;
    if (iVar2 == 0) {
        uVar3 = 3;
    }
    iVar2 = fcn_00170dc8(MGS3_RAM(s32, 0x0021a978),uVar3,1,0x26610);
    puVar4 = MGS3_RAM(s32, 0x0021a978);
    uVar1 = *puVar4;
    puVar4[3] = 0;
    *puVar4 = 0;
    if (iVar2 == -1) {
        MGS3_RAM(u32, 0x001d6790) = 0x206108;
        fcn_00171098();
    }
    else if (iVar2 == -2) {
        if ((uVar1 & 2) != 0) {
            return;
        }
        fcn_00126660(3);
    }
    MGS3_RAM(u32, 0x001d6790) = 0x206110;
    return;
}

// @addr 0x00145490
void fcn_00145490(s64 arg1)

{
    s64 iVar1;
    u32 *puVar2;
    u64 *puVar3;
    
    puVar2 = MGS3_RAM(s32, 0x0021a978);
    do {
        do {
            MGS3_RAM(u32, 0x001d6790) = 0x206118;
            *puVar2 = 0;
            iVar1 = fcn_00170dc8(puVar2,1,5,0x26610);
            if (iVar1 == -2) {
                fcn_00126660();
                MGS3_RAM(u32, 0x001d6790) = 0x206110;
                return;
            }
            puVar2 = MGS3_RAM(s32, 0x0021a978);
        } while (MGS3_RAM(s32, 0x001d7a84) < arg1);
        iVar1 = fcn_00126a08();
        puVar2 = MGS3_RAM(s32, 0x0021a978);
    } while (iVar1 == 0);
    MGS3_RAM(u32, 0x001d6790) = 0x206110;
    return;
}

// @addr 0x00145558
u64 fcn_00145558(void)

{
    u32 uVar1;
    bool bVar2;
    u32 *puVar3;
    u32 uVar4;
    u64 *puVar5;
    
    puVar3 = MGS3_RAM(s32, 0x0021a978);
    *(/* sp */ 0 + -0x10) = *puVar5;
    if ((*puVar3 & 1) != 0) {
        return 0;
    }
    uVar4 = *puVar3 | 1;
    *puVar3 = uVar4;
    if (puVar3[3] == 0) {
        return 0;
    }
    uVar1 = puVar3[1];
    if ((puVar3[2] & 1) == 0) {
        if ((puVar3[2] & 2) != 0) {
            bVar2 = true;
            if ((uVar4 & uVar1) == 0) {
                bVar2 = false;
            }
            goto code_r0x00170ff8;
        }
    }
    else {
        bVar2 = true;
        if ((uVar4 & uVar1) == uVar1) goto code_r0x00170ff8;
    }
    bVar2 = false;
code_r0x00170ff8:
    if (bVar2) {
        iWakeupThread(puVar3[3]);
    }
    return 0;
}

// @addr 0x001457b8
//WARNING: Removing unreachable block (ram,0x00145b54)

void fcn_001457b8(void)

{
    s64 iVar1;
    u64 *puVar2;
    
    do {
        iVar1 = fcn_00126a08();
    } while (iVar1 == 0);
    func_0x0012aef0();
    func_0x0012a3f0();
    func_0x00145fb0();
    func_0x00128dc0();
    MGS3_RAM(u32, 0x001d7a8c) = 0;
    func_0x0012a508(0);
    *(/* sp */ 0 + -0x10) = *puVar2;
    MGS3_RAM(u32, 0x001d7a78) = 1;
    MGS3_RAM(u32, 0x001d7a7c) = 0;
    MGS3_RAM(u32, 0x001d7a80) = 0;
    MGS3_RAM(u32, 0x001d67b8) = 0;
    return;
}

// @addr 0x00145810
void fcn_00145810(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    uVar6 = *puVar5;
    puVar4[3] = uVar6;
    iVar3 = 0;
    if (0 < MGS3_RAM(s32, 0x001d6880)) {
        iVar2 = 0x25be20;
        do {
            iVar1 = *iVar2;
            if (iVar1 != 0) {
                func_0x00120ca8(iVar1);
            }
            *iVar2 = 0;
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 4;
        } while (iVar3 < MGS3_RAM(s32, 0x001d6880));
    }
    MGS3_RAM(u32, 0x001d6888) = 0x80000;
    MGS3_RAM(s32, 0x001d6880) = 0;
    MGS3_RAM(u32, 0x001d6884) = 0;
    return;
}

// @addr 0x00145828
void fcn_00145828(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    sceGsResetGraph(0,1,3,0);
    fcn_00145a90(0,0,0);
    fcn_001264a8();
    fcn_00145f28();
    fcn_0012a3f0();
    fcn_001457b8();
    fcn_001453a0();
    MGS3_RAM(u32, 0x0021a960) = fcn_00190500(2,fcn_00145598,0xffffffffffffffff);
    MGS3_RAM(u32, 0x0021a964) = fcn_00190510(3,fcn_00145628,0xffffffffffffffff,0);
    fcn_00191368(2);
    fcn_00191368(3);
    fcn_00122550(0xd,0x1471f0,0xffffffff80000000);
    fcn_00122550(0xd,0x1471f0,0xffffffff80000000);
    fcn_00122550(0x10,0x1472e0,0xffffffff80000000);
    fcn_00122550(3,0x126f68,0xffffffff80000000);
    fcn_00122550(6,0x147320,0xffffffff80000000);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x206120;
    fcn_00121850(0x21a8e0,MGS3_RAM(u32, 0x00206130),fcn_00145640,0);
    MGS3_RAM(u32, 0x001d6790) = 0x206120;
    fcn_00121850(0x21a920,MGS3_RAM(u32, 0x00206138),fcn_00145750,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x001459b0
void fcn_001459b0(void)

{
    s64 iVar1;
    u32 *puVar2;
    u32 *puVar3;
    u64 uVar4;
    int iVar5;
    s64 iVar6;
    
    do {
        iVar1 = sceGsSyncPath(0,0);
    } while (iVar1 != 0);
    iVar5 = 0;
    sceDevVif1Reset();
    fcn_00183cf0();
    puVar2 = sceDmaGetChan(2);
    *puVar2 = *puVar2 & 0xffffffbf;
    memset(0xd20000,0,0x40000);
    do {
        puVar3 = fcn_001274f0(iVar6,0,0x200,0x80,iVar5 << 0x10,0x200,0xd20000);
        puVar3[3] = 0;
        *puVar3 = 0x70000000;
        puVar3[2] = 0;
        fcn_00190aa0(0);
        uVar4 = sceDmaGetChan(2);
        sceDmaSend(uVar4,iVar6);
        do {
            iVar1 = sceGsSyncPath(0,0);
        } while (iVar1 != 0);
        iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    return;
}

// @addr 0x00145a90
void fcn_00145a90(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    
    uVar1 = arg1 * 5 + 0x290;
    MGS3_RAM(u32, 0x001d7a90) = (arg2 + 0x48) * 0x1000 | uVar1 | 0x1ff9ff02000000;
    MGS3_RAM(u32, 0x001d7a98) = (arg2 + 0x49) * 0x1000 | uVar1 | 0x1ff9ff02000000;
    if ((arg3 & 1U) != 0) {
        MGS3_RAM(u32, 0x001d7a98) = MGS3_RAM(u32, 0x001d7a90);
    }
    return;
}

// @addr 0x00145ae8
//WARNING: Possible PIC construction at 0x00145af8: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00145b00)
//WARNING: Removing unreachable block (ram,0x00126dd0)

void fcn_00145ae8(void)

{
    
    syscall(0);
    return;
}

// @addr 0x00145b70
void fcn_00145b70(s64 arg1)

{
    u64 *puVar1;
    
    memset(arg1,0,0x28);
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x12) = 0xd8f1;
    *(arg1 + 0xc) = arg1 + 0x18;
    *(arg1 + 0x18) = arg1 + 8;
    *(arg1 + 0x22) = 9999;
    *arg1 = 0;
    *(arg1 + 4) = 0;
    *(arg1 + 8) = 0;
    return;
}

// @addr 0x00145bd0
void fcn_00145bd0(s64 arg1)

{
    int iVar1;
    int iVar2;
    u32 *puVar3;
    int iVar4;
    u32 *puVar5;
    
    iVar4 = *(arg1 + 4);
    if (iVar4 != 0) {
        *(arg1 + 4) = 0;
        iVar1 = *(arg1 + 0xc);
        puVar3 = arg1 + 8;
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
            puVar5 = iVar1;
            if ((*(puVar5 + 2) & 2) == 0) {
                *(puVar5 + 2) = *(puVar5 + 2) & 0x7fff;
            }
            else {
                iVar2 = *(arg1 + 4);
                *puVar5 = puVar3;
                puVar3[1] = iVar1;
                *(arg1 + 4) = iVar2 + 1;
                puVar3 = puVar5;
            }
            iVar1 = puVar5[1];
        }
        *(arg1 + 0x18) = puVar3;
        puVar3[1] = arg1 + 0x18;
    }
    return;
}

// @addr 0x00145c40
void fcn_00145c40(s64 arg1,s64 arg2)

{
    u16 uVar1;
    int iVar2;
    int iVar3;
    
    if (arg2 != 0) {
        iVar2 = *(arg1 + 0x18);
        uVar1 = *(arg2 + 8);
        iVar3 = *(arg1 + 4);
        *arg2 = iVar2;
        *(iVar2 + 4) = arg2;
        *(arg2 + 8) = uVar1 | 0x8000;
        *(arg1 + 4) = iVar3 + 1;
        *(arg2 + 4) = arg1 + 0x18;
        *(arg1 + 0x18) = arg2;
    }
    return;
}

// @addr 0x00145c80
void fcn_00145c80(s64 arg1,s64 arg2)

{
    u16 uVar1;
    int iVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    s64 iVar6;
    
    if (arg2 != 0) {
        piVar4 = *(arg1 + 0xc);
        if (piVar4[1] == NULL) {
            iVar6 = *piVar4;
            piVar5 = piVar4;
        }
        else {
            piVar3 = piVar4[1];
            do {
                piVar5 = piVar3;
                if (*(arg2 + 10) < *(piVar4 + 10)) {
                    iVar6 = *piVar4;
                    piVar5 = piVar4;
                    goto code_r0x00145cc0;
                }
                piVar4 = piVar5;
                piVar3 = piVar5[1];
            } while (piVar5[1] != NULL);
            iVar6 = *piVar5;
        }
code_r0x00145cc0:
        uVar1 = *(arg2 + 8);
        iVar2 = *(arg1 + 4);
        *arg2 = iVar6;
        *(iVar6 + 4) = arg2;
        *(arg2 + 8) = uVar1 | 0x8000;
        *(arg1 + 4) = iVar2 + 1;
        *(arg2 + 4) = piVar5;
        *piVar5 = arg2;
    }
    return;
}

// @addr 0x00145cf8
void fcn_00145cf8(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    
    if ((arg2 != 0) && ((*(arg2 + 8) & 0x8000) != 0)) {
        iVar1 = *(arg1 + 4);
        iVar2 = *arg2;
        iVar3 = *(arg2 + 4);
        *(arg2 + 8) = *(arg2 + 8) & 0x7fff;
        *iVar3 = iVar2;
        *(arg1 + 4) = iVar1 + -1;
        *(iVar2 + 4) = iVar3;
    }
    return;
}

// @addr 0x00145d78
void fcn_00145d78(s64 arg1)

{
    int iVar1;
    u32 *s;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    iVar1 = arg1;
    iVar2 = iVar1 + 0x278;
    memset(arg1,0,0x368);
    iVar3 = 3;
    fcn_00145b70(iVar1 + 0x20);
    fcn_00145b70(iVar1 + 0x48);
    fcn_00145b70(iVar1 + 0x70);
    fcn_00145b70(iVar1 + 0x98);
    fcn_00145b70(iVar1 + 0xc0);
    fcn_00145b70(iVar1 + 0xe8);
    fcn_00145b70(iVar1 + 0x110);
    fcn_00145b70(iVar1 + 0x138);
    fcn_00145b70(iVar1 + 0x160);
    fcn_00145b70(iVar1 + 0x188);
    fcn_00145b70(iVar1 + 0x1b0);
    fcn_00145b70(iVar1 + 0x1d8);
    fcn_00145b70(iVar1 + 0x200);
    fcn_00145b70(iVar1 + 0x228);
    fcn_00145b70(iVar1 + 0x250);
    do {
        iVar3 = iVar3 + -1;
        fcn_00145b70(iVar2);
        iVar2 = iVar2 + 0x28;
    } while (-1 < iVar3);
    fcn_00145b70(iVar1 + 0x318);
    s = iVar1 + 0x340;
    uVar6 = puVar5[3];
    *puVar4 = *puVar5;
    puVar4[1] = uVar6;
    memset(s,0,0x28);
    s[7] = 0;
    *(s + 0x12) = 0xd8f1;
    s[3] = iVar1 + 0x358;
    s[6] = iVar1 + 0x348;
    *(s + 0x22) = 9999;
    *s = 0;
    s[1] = 0;
    s[2] = 0;
    return;
}

// @addr 0x00145e58
void fcn_00145e58(s64 arg1)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u32 *puVar4;
    u32 *puVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    
    iVar2 = arg1;
    iVar6 = iVar2 + 0x278;
    fcn_00145bd0(iVar2 + 0x20);
    iVar7 = 3;
    fcn_00145bd0(iVar2 + 0x48);
    fcn_00145bd0(iVar2 + 0x70);
    fcn_00145bd0(iVar2 + 0x98);
    fcn_00145bd0(iVar2 + 0xc0);
    fcn_00145bd0(iVar2 + 0xe8);
    fcn_00145bd0(iVar2 + 0x110);
    fcn_00145bd0(iVar2 + 0x138);
    fcn_00145bd0(iVar2 + 0x160);
    fcn_00145bd0(iVar2 + 0x188);
    fcn_00145bd0(iVar2 + 0x1b0);
    fcn_00145bd0(iVar2 + 0x1d8);
    fcn_00145bd0(iVar2 + 0x200);
    fcn_00145bd0(iVar2 + 0x228);
    fcn_00145bd0(iVar2 + 0x250);
    do {
        iVar7 = iVar7 + -1;
        fcn_00145bd0(iVar6);
        iVar6 = iVar6 + 0x28;
    } while (-1 < iVar7);
    fcn_00145bd0(iVar2 + 0x318);
    iVar3 = iVar2 + 0x340;
    iVar6 = *(iVar3 + 4);
    if (iVar6 != 0) {
        *(iVar3 + 4) = 0;
        iVar7 = *(iVar3 + 0xc);
        puVar4 = iVar2 + 0x348;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
            puVar5 = iVar7;
            if ((*(puVar5 + 2) & 2) == 0) {
                *(puVar5 + 2) = *(puVar5 + 2) & 0x7fff;
            }
            else {
                iVar1 = *(iVar3 + 4);
                *puVar5 = puVar4;
                puVar4[1] = iVar7;
                *(iVar3 + 4) = iVar1 + 1;
                puVar4 = puVar5;
            }
            iVar7 = puVar5[1];
        }
        *(iVar3 + 0x18) = puVar4;
        puVar4[1] = iVar2 + 0x358;
    }
    return;
}

// @addr 0x00145f28
void fcn_00145f28(void)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 uVar9;
    
    iVar3 = 0;
    fcn_00145b70(0x21a980);
    iVar1 = 0x260db8;
    do {
        iVar2 = iVar1;
        fcn_00145d78(iVar2);
        *(iVar2 + 0x10) = iVar3;
        *(iVar2 + 8) = *(iVar2 + 8) | 2;
        iVar3 = iVar3 + 1;
        fcn_00145c40(0x21a980,iVar2);
        iVar1 = iVar1 + 0x368;
    } while (iVar3 < 2);
    uVar5 = puVar7[1];
    MGS3_RAM(s32, 0x001d7ac8) = 2;
    uVar6 = puVar7[2];
    uVar9 = puVar7[3];
    *puVar8 = *puVar7;
    puVar8[1] = uVar5;
    puVar8[2] = uVar6;
    puVar8[3] = uVar9;
    fcn_00145bd0(0x21a980);
    iVar3 = 0;
    iVar4 = MGS3_RAM(s32, 0x0021a984);
    iVar1 = MGS3_RAM(s32, 0x0021a98c);
    while (0 < iVar4) {
        iVar2 = iVar1;
        iVar4 = iVar4 + -1;
        fcn_00145e58(iVar2);
        iVar1 = *(iVar2 + 4);
        if (iVar3 <= *(iVar2 + 0x10)) {
            iVar3 = *(iVar2 + 0x10) + 1;
        }
    }
    MGS3_RAM(s32, 0x001d7ac8) = iVar3;
    return;
}

// @addr 0x00145fb0
void fcn_00145f28(void)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 uVar9;
    
    iVar3 = 0;
    fcn_00145b70(0x21a980);
    iVar1 = 0x260db8;
    do {
        iVar2 = iVar1;
        fcn_00145d78(iVar2);
        *(iVar2 + 0x10) = iVar3;
        *(iVar2 + 8) = *(iVar2 + 8) | 2;
        iVar3 = iVar3 + 1;
        fcn_00145c40(0x21a980,iVar2);
        iVar1 = iVar1 + 0x368;
    } while (iVar3 < 2);
    uVar5 = puVar7[1];
    MGS3_RAM(s32, 0x001d7ac8) = 2;
    uVar6 = puVar7[2];
    uVar9 = puVar7[3];
    *puVar8 = *puVar7;
    puVar8[1] = uVar5;
    puVar8[2] = uVar6;
    puVar8[3] = uVar9;
    fcn_00145bd0(0x21a980);
    iVar3 = 0;
    iVar4 = MGS3_RAM(s32, 0x0021a984);
    iVar1 = MGS3_RAM(s32, 0x0021a98c);
    while (0 < iVar4) {
        iVar2 = iVar1;
        iVar4 = iVar4 + -1;
        fcn_00145e58(iVar2);
        iVar1 = *(iVar2 + 4);
        if (iVar3 <= *(iVar2 + 0x10)) {
            iVar3 = *(iVar2 + 0x10) + 1;
        }
    }
    MGS3_RAM(s32, 0x001d7ac8) = iVar3;
    return;
}

// @addr 0x00146028
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    
    iVar1 = MGS3_RAM(s32, 0x0021a984);
    iVar2 = MGS3_RAM(s32, 0x0021a98c);
    if (MGS3_RAM(s32, 0x0021a984) != 0) {
        for (; 0 < iVar1; iVar1 = iVar1 + -1) {
            iVar3 = iVar2;
            if (*(iVar3 + 0x10) == param_1) {
                return iVar3;
            }
            iVar2 = *(iVar3 + 4);
        }
    }
    return 0;
}

// @addr 0x00146790
{
    int iVar1;
    u64 *puVar2;
    
    fcn_00141d98(arg1,0x10000000);
    fcn_00141e18(0x47,0x31001);
    fcn_00141e18(0,6);
    fcn_00141e18(1,0);
    fcn_00141e18(5,0x78007800);
    fcn_00141e18(5,0x88008800);
    fcn_00141e18(0x47,0x5140b);
    iVar1 = fcn_00141db8();
    iVar1 = iVar1 - arg1;
    if (iVar1 < 0) {
        iVar1 = iVar1 + 0xf;
    }
    return iVar1 >> 4;
}

// @addr 0x00146830
{
    int iVar1;
    u64 *puVar2;
    
    *arg1 = 0x30000008;
    *(arg1 + 4) = arg2 + 0x20;
    *(arg1 + 0xc) = 0x50000008;
    *(arg1 + 8) = 0x10000000;
    fcn_00141d98(arg1 + 0x10,0x10000000);
    fcn_00141e18(0x47,0x31001);
    fcn_00141e18(0,0x16);
    fcn_00141e18(1,MGS3_RAM(u32, 0x00206160));
    fcn_00141e18(2,0);
    fcn_00141e18(5,0x78007800);
    fcn_00141e18(2,MGS3_RAM(u32, 0x00206168));
    fcn_00141e18(5,0x88008800);
    fcn_00141e18(0x47,0x5140b);
    iVar1 = fcn_00141db8();
    iVar1 = iVar1 - arg1;
    if (iVar1 < 0) {
        iVar1 = iVar1 + 0xf;
    }
    return iVar1 >> 4;
}

// @addr 0x00146aa8
u64 fcn_00146aa8(s64 arg1)

{
    *(arg1 + 0xc) = 0;
    *arg1 = 0x10000000;
    *(arg1 + 8) = 0x13000000;
    return 1;
}

// @addr 0x00146c48
u64 fcn_00146c48(s64 arg1,s64 arg2)

{
    *arg1 = 0x10000002;
    *(arg1 + 0xc) = 0x50000002;
    *(arg1 + 0x20) = arg2;
    *(arg1 + 8) = 0x13000000;
    *(arg1 + 0x18) = 0xe;
    *(arg1 + 0x10) = 0x1000000000008001;
    *(arg1 + 0x28) = 0x3d;
    return 3;
}

// @addr 0x00146c98
u64 fcn_00146c98(s64 arg1,s64 arg2)

{
    u64 uVar1;
    
    *(arg1 + 8) = 0x13000000;
    *arg1 = 0x10000002;
    *(arg1 + 0xc) = 0x50000002;
    *(arg1 + 0x10) = 0x1000000000008001;
    *(arg1 + 0x28) = 0x47;
    *(arg1 + 0x18) = 0xe;
    if (arg2 == 1) {
        uVar1 = 0x51005;
    }
    else if (arg2 < 2) {
        if (arg2 != 0) {
            return 3;
        }
        uVar1 = 0x5140b;
    }
    else {
        if (arg2 != 2) {
            return 3;
        }
        uVar1 = 0x5140a;
    }
    *(arg1 + 0x20) = uVar1;
    return 3;
}

// @addr 0x00146d30
u64 fcn_00146d30(s64 arg1)

{
    s64 in_a1;
    u64 uVar1;
    
    uVar1 = 2;
    if (in_a1 == 0) {
        uVar1 = 0;
    }
    *(arg1 + 0x20) = uVar1;
    *arg1 = 0x10000002;
    *(arg1 + 0xc) = 0x50000002;
    *(arg1 + 8) = 0x13000000;
    *(arg1 + 0x18) = 0xe;
    *(arg1 + 0x10) = 0x1000000000008001;
    *(arg1 + 0x28) = 0x22;
    return 3;
}

// @addr 0x00146dc0
void fcn_00146dc0(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    
    iVar3 = *(arg1 + 0x18);
    iVar2 = 0;
    iVar4 = arg1 + 0x20;
    if (0 < iVar3) {
        do {
            iVar5 = iVar4;
            uVar1 = *(iVar5 + 0x24);
            iVar6 = *(iVar5 + 0x28) + arg1;
            *(iVar5 + 0x28) = iVar6;
            if ((uVar1 & 1) == 0) {
                if ((uVar1 & 2) == 0) {
                    if ((uVar1 & 4) == 0) {
                        if ((uVar1 & 0x10) == 0) {
                            if ((uVar1 & 0x20) != 0) {
                                iVar6 = *(iVar5 + 0x20);
                                iVar7 = *(iVar5 + 0x28);
                                if (0 < iVar6) {
                                    do {
                                        uVar1 = *(iVar7 + 0x3c);
                                        if ((uVar1 & 0x8000) != 0) {
                                            *(iVar7 + 0x3c) = uVar1 | 0x4000;
                                        }
                                        iVar6 = iVar6 + -1;
                                        iVar7 = iVar7 + 0x40;
                                    } while (0 < iVar6);
                                    iVar3 = *(arg1 + 0x18);
                                }
                            }
                        }
                        else {
                            iVar6 = *(iVar5 + 0x20);
                            iVar7 = *(iVar5 + 0x28);
                            if (0 < iVar6) {
                                do {
                                    uVar1 = *(iVar7 + 0x34);
                                    if ((uVar1 & 0x8000) != 0) {
                                        *(iVar7 + 0x34) = uVar1 | 0x4000;
                                    }
                                    iVar6 = iVar6 + -1;
                                    iVar7 = iVar7 + 0x40;
                                } while (0 < iVar6);
                                iVar3 = *(arg1 + 0x18);
                            }
                        }
                    }
                    else {
                        iVar6 = *(iVar5 + 0x20);
                        iVar7 = *(iVar5 + 0x28);
                        if (0 < iVar6) {
                            do {
                                uVar1 = *(iVar7 + 0x4c);
                                if ((uVar1 & 0x8000) != 0) {
                                    *(iVar7 + 0x4c) = uVar1 | 0x4000;
                                }
                                iVar6 = iVar6 + -1;
                                iVar7 = iVar7 + 0x50;
                            } while (0 < iVar6);
                            iVar3 = *(arg1 + 0x18);
                        }
                    }
                }
                else {
                    iVar6 = *(iVar5 + 0x20);
                    iVar7 = *(iVar5 + 0x28);
                    if (0 < iVar6) {
                        do {
                            uVar1 = *(iVar7 + 0x4c);
                            if ((uVar1 & 0x8000) != 0) {
                                *(iVar7 + 0x4c) = uVar1 | 0x4000;
                            }
                            iVar6 = iVar6 + -1;
                            iVar7 = iVar7 + 0x50;
                        } while (0 < iVar6);
                        iVar3 = *(arg1 + 0x18);
                    }
                }
            }
            else {
                iVar7 = *(iVar5 + 0x20);
                if (0 < iVar7) {
                    do {
                        uVar1 = *(iVar6 + 0x1c);
                        if ((uVar1 & 0x8000) != 0) {
                            *(iVar6 + 0x1c) = uVar1 | 0x4000;
                        }
                        iVar7 = iVar7 + -1;
                        iVar6 = iVar6 + 0x20;
                    } while (0 < iVar7);
                    iVar3 = *(arg1 + 0x18);
                }
            }
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0x30;
        } while (iVar2 < iVar3);
    }
    return;
}

// @addr 0x00146f28
void fcn_00146f28(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    u32 uVar8;
    int iVar9;
    int iVar10;
    u64 *puVar11;
    u64 *puVar12;
    u64 uVar13;
    
    iVar4 = arg1;
    if (*(arg1 + 0x14) != 0) {
        *(arg1 + 0x14) = *(arg1 + 0x14) + iVar4;
    }
    if (*(arg1 + 0x18) != 0) {
        *(arg1 + 0x18) = *(arg1 + 0x18) + iVar4;
    }
    if (*(arg1 + 0x1c) == 0) {
        iVar9 = *(arg1 + 0xc);
        iVar2 = 0;
    }
    else {
        iVar9 = *(arg1 + 0x1c) + iVar4;
        iVar2 = iVar9;
        *(arg1 + 0x1c) = iVar9;
        iVar9 = *(arg1 + 0xc);
    }
    iVar10 = 0;
    if (0 < iVar9) {
        do {
            if (*(iVar2 + 0xc) != 0) {
                *(iVar2 + 0xc) = *(iVar2 + 0xc) + iVar4;
            }
            uVar8 = *(iVar2 + 4) & 0xf;
            if (uVar8 == 0) {
                iVar6 = *(iVar2 + 0xc);
                iVar5 = *(iVar2 + 8);
                iVar3 = 0;
                if (0 < iVar5) {
                    do {
                        iVar7 = iVar6;
                        if (*(iVar7 + 0x18) != 0) {
                            *(iVar7 + 0x18) = *(iVar7 + 0x18) + iVar4;
                        }
                        if (*(iVar7 + 0x1c) != 0) {
                            *(iVar7 + 0x1c) = *(iVar7 + 0x1c) + iVar4;
                        }
                        iVar3 = iVar3 + 1;
                        iVar6 = iVar6 + 0x20;
                    } while (iVar3 < iVar5);
                }
            }
            else if (uVar8 == 1) {
                iVar6 = *(iVar2 + 8);
                iVar5 = *(iVar2 + 0xc);
                if (0 < iVar6) {
                    do {
                        iVar3 = *(iVar5 + 0x1c);
                        if (iVar3 != 0) {
                            *(iVar5 + 0x1c) = iVar3 + iVar4;
                        }
                        iVar6 = iVar6 + -1;
                        iVar5 = iVar5 + 0x20;
                    } while (iVar6 != 0);
                }
            }
            iVar10 = iVar10 + 1;
            iVar2 = iVar2 + 0x40;
        } while (iVar10 < iVar9);
    }
    uVar1 = *(arg1 + 0x10);
    uVar13 = *puVar12;
    iVar10 = 0;
    puVar11[5] = uVar13;
    iVar4 = *(arg1 + 0xc);
    iVar9 = *(arg1 + 0x1c);
    if (0 < iVar4) {
        do {
            iVar2 = iVar9;
            uVar8 = *(iVar2 + 4) & 0xf;
            if (uVar8 == 0) {
                func_0x0013a228(*(iVar2 + 0xc),*(iVar2 + 8),uVar1);
                iVar4 = *(arg1 + 0xc);
            }
            else if (uVar8 == 1) {
                func_0x0013a428(*(iVar2 + 0xc),*(iVar2 + 8),uVar1);
                iVar4 = *(arg1 + 0xc);
            }
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 0x40;
        } while (iVar10 < iVar4);
    }
    return;
}

// @addr 0x00147040
void fcn_00147040(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    s64 iVar7;
    u64 *puVar8;
    u64 uVar9;
    
    iVar6 = arg1;
    if (*(arg1 + 0x14) != 0) {
        *(arg1 + 0x14) = *(arg1 + 0x14) + iVar6;
    }
    if (*(arg1 + 0x18) == 0) {
        iVar2 = *(arg1 + 0xc);
        iVar3 = 0;
    }
    else {
        iVar2 = *(arg1 + 0x18) + iVar6;
        iVar3 = iVar2;
        *(arg1 + 0x18) = iVar2;
        iVar2 = *(arg1 + 0xc);
    }
    if (0 < iVar2) {
        do {
            if (*(iVar3 + 0xc) == 0) {
                iVar4 = *(iVar3 + 8);
                iVar5 = 0;
            }
            else {
                iVar4 = *(iVar3 + 0xc) + iVar6;
                iVar5 = iVar4;
                *(iVar3 + 0xc) = iVar4;
                iVar4 = *(iVar3 + 8);
            }
            if (0 < iVar4) {
                do {
                    if (*(iVar5 + 0x18) != 0) {
                        *(iVar5 + 0x18) = *(iVar5 + 0x18) + iVar6;
                    }
                    if (*(iVar5 + 0x1c) != 0) {
                        *(iVar5 + 0x1c) = *(iVar5 + 0x1c) + iVar6;
                    }
                    iVar4 = iVar4 + -1;
                    iVar5 = iVar5 + 0x20;
                } while (iVar4 != 0);
            }
            iVar2 = iVar2 + -1;
            iVar3 = iVar3 + 0x40;
        } while (iVar2 != 0);
    }
    uVar1 = *(arg1 + 0x10);
    uVar9 = *puVar8;
    iVar2 = 0;
    *(iVar7 + 0x30) = uVar9;
    iVar6 = *(arg1 + 0x18);
    if (0 < *(arg1 + 0xc)) {
        do {
            iVar2 = iVar2 + 1;
            func_0x0013a6d8(*(iVar6 + 0xc),*(iVar6 + 8),uVar1);
            iVar6 = iVar6 + 0x40;
        } while (iVar2 < *(arg1 + 0xc));
    }
    return;
}

// @addr 0x001470e8
void fcn_001470e8(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    
    iVar1 = arg1;
    iVar5 = *(arg1 + 0x10) + iVar1;
    iVar3 = 0;
    if (*(arg1 + 0x10) != 0) {
        *(arg1 + 0x10) = iVar5;
        iVar3 = iVar5;
    }
    iVar5 = *(arg1 + 0x14) + iVar1;
    iVar2 = 0;
    if (*(arg1 + 0x14) != 0) {
        *(arg1 + 0x14) = iVar5;
        iVar2 = iVar5;
    }
    iVar5 = *(arg1 + 8);
    if (iVar5 < 1) {
        iVar5 = *(arg1 + 0xc);
    }
    else {
        do {
            if (*(iVar3 + 8) != 0) {
                *(iVar3 + 8) = *(iVar3 + 8) + iVar1;
            }
            if (*(iVar3 + 0xc) != 0) {
                *(iVar3 + 0xc) = *(iVar3 + 0xc) + iVar1;
            }
            if (*(iVar3 + 0x10) != 0) {
                *(iVar3 + 0x10) = *(iVar3 + 0x10) + iVar1;
            }
            if (*(iVar3 + 0x14) != 0) {
                *(iVar3 + 0x14) = *(iVar3 + 0x14) + iVar1;
            }
            if (*(iVar3 + 0x18) != 0) {
                *(iVar3 + 0x18) = *(iVar3 + 0x18) + iVar1;
            }
            if (*(iVar3 + 0x1c) != 0) {
                *(iVar3 + 0x1c) = *(iVar3 + 0x1c) + iVar1;
            }
            iVar5 = iVar5 + -1;
            iVar3 = iVar3 + 0x20;
        } while (iVar5 != 0);
        iVar5 = *(arg1 + 0xc);
    }
    if (0 < iVar5) {
        do {
            if (*(iVar2 + 0xc) == 0) {
                iVar4 = *(iVar2 + 8);
                iVar3 = 0;
            }
            else {
                iVar4 = *(iVar2 + 0xc) + iVar1;
                iVar3 = iVar4;
                *(iVar2 + 0xc) = iVar4;
                iVar4 = *(iVar2 + 8);
            }
            if (0 < iVar4) {
                do {
                    if (*(iVar3 + 4) != 0) {
                        *(iVar3 + 4) = *(iVar3 + 4) + iVar1;
                    }
                    iVar4 = iVar4 + -1;
                    iVar3 = iVar3 + 8;
                } while (iVar4 != 0);
            }
            iVar5 = iVar5 + -1;
            iVar2 = iVar2 + 0x10;
        } while (iVar5 != 0);
    }
    return;
}

// @addr 0x001471f0
u64 fcn_001471f0(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    s64 in_a1;
    
    uVar2 = 1;
    if (-1 < in_a1) {
        iVar1 = *arg1;
        if ((iVar1 == 0x2043444d) || (iVar1 == 0x6c43444d)) {
            fcn_00146f28(arg1);
            uVar2 = 1;
        }
        else {
            uVar2 = 0;
            if (iVar1 == 0x2042444d) {
                fcn_00147040(arg1);
                uVar2 = 1;
            }
        }
    }
    return uVar2;
}

// @addr 0x001472e0
u64 fcn_001472e0(s64 arg1)

{
    u64 uVar1;
    s64 in_a1;
    
    uVar1 = 1;
    if ((-1 < in_a1) && (uVar1 = 0, *arg1 == 0x20445643)) {
        fcn_001470e8(arg1);
        uVar1 = 1;
    }
    return uVar1;
}

// @addr 0x00147320
u64 fcn_00147320(s64 arg1)

{
    s64 in_a1;
    
    if (-1 < in_a1) {
        fcn_00146dc0(arg1);
    }
    return 1;
}

// @addr 0x001474a8
void fcn_001474a8(f32 param_1)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 *in_a0;
    int iVar2;
    f32 *pfVar3;
    
    if (MGS3_RAM(f32, 0x00206184) < param_1) {
        iVar2 = 0x206188;
    }
    else {
        if (MGS3_RAM(f32, 0x0020618c) <= param_1) {
            *pfVar3 = param_1;
            goto code_r0x001474d4;
        }
        iVar2 = 0x206190;
    }
    *pfVar3 = *iVar2 - param_1;
code_r0x001474d4:
    if (0.0 < param_1) {
        param_1 = MGS3_RAM(f32, 0x00206184) - param_1;
    }
    else {
        param_1 = param_1 + MGS3_RAM(f32, 0x00206184);
    }
    pfVar3[1] = param_1;
    setCopReg(2,in_a0,*pfVar3);
    setCopReg(2,in_at,MGS3_RAM(u32, 0x001d7cb0));
    setCopReg(2,in_v0,MGS3_RAM(u32, 0x001d7cc0));
    copFunction(2,0x1e4216a);
    copFunction(2,0x1e121bc);
    copFunction(2,0x1e429aa);
    copFunction(2,0x1e52a2a);
    copFunction(2,0x1e22a58);
    copFunction(2,0x1e531ea);
    copFunction(2,0x1e6422a);
    copFunction(2,0x1e130bd);
    copFunction(2,0x1e138be);
    copFunction(2,0x1e140bf);
    copFunction(2,0x1e84929);
    uVar1 = getCopReg(2,in_a0);
    *in_a0 = uVar1;
    return;
}

// @addr 0x001476d8
void fcn_001476d8(f32 *noname_0,s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    int iVar2;
    f32 *pfVar3;
    u32 uVar4;
    f32 *pfVar5;
    f32 fVar6;
    f32 fVar7;
    f32 fVar8;
    
    uVar4 = 0;
    iVar2 = 4;
    pfVar3 = pfVar5;
    do {
        fVar8 = *arg1;
        uVar4 = uVar4 << 3;
        fVar6 = *arg2;
        if (fVar8 < 0.0) {
            fVar8 = -fVar8;
            uVar4 = uVar4 | 4;
        }
        if (fVar6 < 0.0) {
            fVar6 = -fVar6;
            uVar4 = uVar4 | 2;
        }
        if (fVar8 < fVar6) {
            fVar7 = fVar8 - fVar6;
        }
        else {
            uVar4 = uVar4 | 1;
            fVar7 = fVar6 - fVar8;
        }
        arg1 = arg1 + 4;
        arg2 = arg2 + 4;
        iVar2 = iVar2 + -1;
        *pfVar3 = fVar7 / (fVar6 + fVar8);
        pfVar3 = pfVar3 + 4;
    } while (0 < iVar2);
    setCopReg(2,noname_0,*pfVar5);
    setCopReg(2,in_at,MGS3_RAM(u32, 0x001d7cd0));
    setCopReg(2,in_v0,MGS3_RAM(u32, 0x001d7ce0));
    setCopReg(2,in_v1,MGS3_RAM(u32, 0x001d7cf0));
    copFunction(2,0x1e4236a);
    copFunction(2,0x1e121bc);
    copFunction(2,0x1e469aa);
    copFunction(2,0x1ed6baa);
    copFunction(2,0x1ed31ea);
    copFunction(2,0x1e633ea);
    copFunction(2,0x1ee742a);
    copFunction(2,0x1e6722a);
    copFunction(2,0x1e7726a);
    copFunction(2,0x1ef3aaa);
    copFunction(2,0x1e130bd);
    copFunction(2,0x1ef42ea);
    copFunction(2,0x1f0432a);
    copFunction(2,0x1e138be);
    copFunction(2,0x1e140bf);
    copFunction(2,0x1e248bc);
    copFunction(2,0x1e250bd);
    copFunction(2,0x1e258be);
    copFunction(2,0x1e260bf);
    copFunction(2,0x1e0190b);
    uVar1 = getCopReg(2,noname_0);
    *noname_0 = uVar1;
    fVar8 = MGS3_RAM(f32, 0x002061b4);
    fVar6 = MGS3_RAM(f32, 0x002061b0);
    iVar2 = 4;
    do {
        uVar4 = uVar4 << 3;
        fVar7 = *noname_0;
        if ((uVar4 & 0x1000) != 0) {
            fVar7 = fVar6 - fVar7;
        }
        if ((uVar4 & 0x2000) != 0) {
            fVar7 = fVar8 - fVar7;
        }
        if ((uVar4 & 0x4000) != 0) {
            fVar7 = -fVar7;
        }
        *noname_0 = fVar7;
        iVar2 = iVar2 + -1;
        noname_0 = noname_0 + 4;
    } while (0 < iVar2);
    return;
}

// @addr 0x00147970
void fcn_00147970(s64 arg1,s64 arg2)

{
    u64 extraout_at;
    u64 uVar1;
    u64 *puVar2;
    s64 iVar3;
    u64 in_a2;
    u64 in_a3;
    u64 *puVar4;
    
    puVar2 = puVar4;
    iVar3 = arg2;
    uVar1 = fcn_001474a8();
    *(puVar4 + 0xc) = MGS3_RAM(f32, 0x002061bc) - *(puVar4 + 4);
    setCopReg(2,extraout_at,*arg2);
    setCopReg(2,uVar1,*puVar4);
    copFunction(2,0x1c00203);
    copFunction(2,0x1c208db);
    copFunction(2,0x1c20a58);
    copFunction(2,0x1e7033c);
    copFunction(2,0x1e001bc);
    copFunction(2,0x1c309bc);
    copFunction(2,0x10240bd);
    copFunction(2,0x8940be);
    copFunction(2,0x4940fd);
    copFunction(2,0x1e00108);
    copFunction(2,0x1c309bd);
    copFunction(2,0x10940fe);
    copFunction(2,0x8240bd);
    copFunction(2,0x4940bc);
    copFunction(2,0x1e00148);
    copFunction(2,0x1c309be);
    copFunction(2,0x10940bd);
    copFunction(2,0x8940fc);
    copFunction(2,0x4240bd);
    copFunction(2,0x1e00188);
    uVar1 = getCopReg(2,puVar2);
    *arg1 = uVar1;
    uVar1 = getCopReg(2,iVar3);
    *(arg1 + 0x10) = uVar1;
    uVar1 = getCopReg(2,in_a2);
    *(arg1 + 0x20) = uVar1;
    uVar1 = getCopReg(2,in_a3);
    *(arg1 + 0x30) = uVar1;
    return;
}

// @addr 0x00148210
void fcn_00148210(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int iVar2;
    s16 iVar3;
    f32 fVar4;
    u32 in_fcsr;
    
    iVar1 = *arg1;
    iVar2 = iVar1;
    iVar3 = *arg2;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *arg1 = iVar3;
    iVar1 = *(arg1 + 2);
    iVar2 = iVar1;
    iVar3 = *(arg2 + 2);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 2) = iVar3;
    iVar1 = *(arg2 + 4);
    iVar3 = *(arg1 + 4);
    iVar2 = iVar3;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar1;
        }
        else {
            iVar2 = (iVar3 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar1 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d0);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar1 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 4) = iVar1;
    return;
}

// @addr 0x00148458
void fcn_00148458(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int iVar2;
    s16 iVar3;
    f32 fVar4;
    u32 in_fcsr;
    
    iVar1 = *arg1;
    iVar2 = iVar1;
    iVar3 = *arg2;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *arg1 = iVar3;
    iVar1 = *(arg1 + 2);
    iVar2 = iVar1;
    iVar3 = *(arg2 + 2);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 2) = iVar3;
    iVar1 = *(arg2 + 4);
    iVar3 = *(arg1 + 4);
    iVar2 = iVar3;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar1;
        }
        else {
            iVar2 = (iVar3 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar1 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d4);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar1 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 4) = iVar1;
    return;
}

// @addr 0x001486a0
void fcn_001486a0(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int iVar2;
    s16 iVar3;
    f32 fVar4;
    u32 in_fcsr;
    
    iVar1 = *arg1;
    iVar2 = iVar1;
    iVar3 = *arg2;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *arg1 = iVar3;
    iVar1 = *(arg1 + 2);
    iVar2 = iVar1;
    iVar3 = *(arg2 + 2);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 2) = iVar3;
    iVar1 = *(arg2 + 4);
    iVar3 = *(arg1 + 4);
    iVar2 = iVar3;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar1;
        }
        else {
            iVar2 = (iVar3 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar1 - iVar2) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar1 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 4) = iVar1;
    return;
}

// @addr 0x00148b30
void fcn_00148b30(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int in_a2_lo;
    int iVar2;
    s16 iVar3;
    f32 fVar4;
    f32 fVar5;
    u32 in_fcsr;
    
    iVar1 = *arg1;
    iVar2 = iVar1;
    iVar3 = *arg2;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / (in_a2_lo / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar5 = in_a2_lo;
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / (fVar5 / MGS3_RAM(f32, 0x002061e0));
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *arg1 = iVar3;
    iVar1 = *(arg1 + 2);
    iVar2 = iVar1;
    iVar3 = *(arg2 + 2);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar3 - iVar1) * 0x10000 >> 0x10) / (fVar5 / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar3;
        }
        else {
            iVar2 = (iVar1 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar3 - iVar2) * 0x10000 >> 0x10) / (fVar5 / MGS3_RAM(f32, 0x002061e0));
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar3 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 2) = iVar3;
    iVar1 = *(arg2 + 4);
    iVar3 = *(arg1 + 4);
    iVar2 = iVar3;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar4 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / (fVar5 / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar4 = ROUND(fVar4);
        }
        else {
            fVar4 = FLOOR(fVar4);
        }
        if (fVar4 == 0) {
            iVar2 = iVar1;
        }
        else {
            iVar2 = (iVar3 + fVar4) * 0x10000 >> 0x10;
        }
    }
    fVar4 = ((iVar1 - iVar2) * 0x10000 >> 0x10) / (fVar5 / MGS3_RAM(f32, 0x002061e0));
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    if (fVar4 != 0) {
        iVar1 = (iVar2 + fVar4) * 0x10000 >> 0x10;
    }
    *(arg1 + 4) = iVar1;
    return;
}

// @addr 0x00148e98
void fcn_00148e98(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    u16 uVar2;
    u16 uVar3;
    u64 *puVar4;
    
    if (arg3 < 1) {
        uVar3 = *arg2;
        uVar2 = *(arg2 + 2);
        *(arg1 + 4) = *(arg2 + 4);
        *arg1 = uVar3;
        *(arg1 + 2) = uVar2;
    }
    else {
        uVar3 = fcn_00147a78(*arg1,*arg2,arg3);
        iVar1 = *(arg2 + 2);
        *arg1 = uVar3;
        uVar3 = fcn_00147a78(*(arg1 + 2),iVar1,arg3);
        iVar1 = *(arg2 + 4);
        *(arg1 + 2) = uVar3;
        uVar3 = fcn_00147a78(*(arg1 + 4),iVar1,arg3);
        *(arg1 + 4) = uVar3;
    }
    return;
}

// @addr 0x00148f28
void fcn_00148f28(s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    fVar3 = MGS3_RAM(f32, 0x002061e4);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    fVar6 = *arg1;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061e4);
    }
    fVar4 = *(arg2 + 4);
    fVar5 = *(arg1 + 4);
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *arg1 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061e4);
    if (bVar1) {
        fVar5 = fVar5 + (fVar4 - fVar5) * fVar3;
    }
    fVar7 = *(arg2 + 8);
    fVar6 = *(arg1 + 8);
    *(arg1 + 4) = fVar5 + (fVar4 - fVar5) * fVar3;
    if (iVar2 != 6) {
        fVar6 = fVar6 + (fVar7 - fVar6) * fVar3;
    }
    *(arg1 + 8) = fVar6 + (fVar7 - fVar6) * fVar3;
    return;
}

// @addr 0x00148fc8
void fcn_00148fc8(s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    fVar3 = MGS3_RAM(f32, 0x002061e8);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    fVar6 = *arg1;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061e8);
    }
    fVar4 = *(arg2 + 4);
    fVar5 = *(arg1 + 4);
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *arg1 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061e8);
    if (bVar1) {
        fVar5 = fVar5 + (fVar4 - fVar5) * fVar3;
    }
    fVar7 = *(arg2 + 8);
    fVar6 = *(arg1 + 8);
    *(arg1 + 4) = fVar5 + (fVar4 - fVar5) * fVar3;
    if (iVar2 != 6) {
        fVar6 = fVar6 + (fVar7 - fVar6) * fVar3;
    }
    *(arg1 + 8) = fVar6 + (fVar7 - fVar6) * fVar3;
    return;
}

// @addr 0x00149068
void fcn_00149068(s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    fVar3 = MGS3_RAM(f32, 0x002061ec);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    fVar6 = *arg1;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061ec);
    }
    fVar4 = *(arg2 + 4);
    fVar5 = *(arg1 + 4);
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *arg1 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061ec);
    if (bVar1) {
        fVar5 = fVar5 + (fVar4 - fVar5) * fVar3;
    }
    fVar7 = *(arg2 + 8);
    fVar6 = *(arg1 + 8);
    *(arg1 + 4) = fVar5 + (fVar4 - fVar5) * fVar3;
    if (iVar2 != 6) {
        fVar6 = fVar6 + (fVar7 - fVar6) * fVar3;
    }
    *(arg1 + 8) = fVar6 + (fVar7 - fVar6) * fVar3;
    return;
}

// @addr 0x00149108
void fcn_00149108(s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    fVar3 = MGS3_RAM(f32, 0x002061f0);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    fVar6 = *arg1;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061f0);
    }
    fVar4 = *(arg2 + 4);
    fVar5 = *(arg1 + 4);
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *arg1 = fVar6 + (*arg2 - fVar6) * MGS3_RAM(f32, 0x002061f0);
    if (bVar1) {
        fVar5 = fVar5 + (fVar4 - fVar5) * fVar3;
    }
    fVar7 = *(arg2 + 8);
    fVar6 = *(arg1 + 8);
    *(arg1 + 4) = fVar5 + (fVar4 - fVar5) * fVar3;
    if (iVar2 != 6) {
        fVar6 = fVar6 + (fVar7 - fVar6) * fVar3;
    }
    *(arg1 + 8) = fVar6 + (fVar7 - fVar6) * fVar3;
    return;
}

// @addr 0x001492f8
void fcn_001492f8(s64 arg1,s64 arg2)

{
    int in_a2_lo;
    u32 in_a2_hi;
    u32 uVar1;
    f32 fVar2;
    u32 uVar3;
    f32 fVar4;
    f32 fVar5;
    
    if (0 < CONCAT44(in_a2_hi,in_a2_lo)) {
        fVar2 = *(arg2 + 4);
        fVar4 = in_a2_lo;
        fVar5 = *(arg2 + 8);
        *arg1 = (*arg2 - *arg1) / fVar4 + *arg1;
        *(arg1 + 4) = (fVar2 - *(arg1 + 4)) / fVar4 + *(arg1 + 4);
        if (CONCAT44(in_a2_hi,in_a2_lo) != 0) {
            fVar5 = (fVar5 - *(arg1 + 8)) / fVar4 + *(arg1 + 8);
        }
        *(arg1 + 8) = fVar5;
        return;
    }
    uVar1 = *arg2;
    uVar3 = *(arg2 + 4);
    *(arg1 + 8) = *(arg2 + 8);
    *arg1 = uVar1;
    *(arg1 + 4) = uVar3;
    return;
}

// @addr 0x0014a250
void fcn_0014a250(u64 *noname_0,s64 arg1)

{
    u64 in_at;
    u64 uVar1;
    
    uVar1 = special2(*arg1,0,0x16,8);
    signalDebugBreakpointException();
    setCopReg(2,0x800,uVar1);
    copFunction(2,0x1e1093c);
    uVar1 = getCopReg(2,in_at);
    *noname_0 = uVar1;
    setCopReg(2,noname_0,*noname_0);
    setCopReg(2,0x2800,MGS3_RAM(s32, 0x00206214));
    copFunction(2,0x1e52118);
    uVar1 = getCopReg(2,noname_0);
    *noname_0 = uVar1;
    return;
}

// @addr 0x0014a538
void fcn_0014a538(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u64 *puVar2;
    
    uVar1 = fcn_0014a4a8(arg2);
    *arg1 = uVar1;
    uVar1 = fcn_0014a428(arg2);
    *(arg1 + 2) = uVar1;
    return;
}

// @addr 0x0014a628
void fcn_0014a628(s64 arg1,s64 arg2)

{
    f32 *pfVar1;
    f32 fVar2;
    f32 fVar3;
    f32 in_f12;
    f32 in_f20;
    
    pfVar1[8] = in_f20;
    fcn_001474a8(arg2 * MGS3_RAM(f32, 0x00206238) * MGS3_RAM(f32, 0x0020623c));
    fVar2 = *pfVar1;
    fVar3 = pfVar1[1];
    *(arg1 + 4) = 0;
    *arg1 = in_f12 * fVar2;
    *(arg1 + 8) = in_f12 * fVar3;
    return;
}

// @addr 0x0014a738
void fcn_0014a738(s64 param_1,u64 *param_2,u64 *param_3)

{
    u64 uVar1;
    u64 *arg2;
    
    setCopReg(2,param_1,*param_3);
    setCopReg(2,param_2,*param_2);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,param_3);
    *arg2 = uVar1;
    fcn_0014a538(param_1,arg2);
    return;
}

// @addr 0x0014a768
void fcn_0014a768(u64 *param_1,u64 *param_2,u64 param_3)

{
    u64 uVar1;
    u64 *puVar2;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,*param_1);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,param_3);
    *puVar2 = uVar1;
    fcn_0014a428(puVar2);
    return;
}

// @addr 0x0014a7d8
u32 fcn_0014a7d8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    
    uVar1 = arg2 - arg1 & 0xffff;
    if (0x8000 < uVar1) {
        uVar1 = uVar1 - 0x10000;
    }
    return uVar1;
}

// @addr 0x0014a800
{
    int iVar1;
    
    iVar1 = (arg2 - arg1) * 0x10000 >> 0x10;
    if (iVar1 < 0) {
        iVar1 = -iVar1;
    }
    return iVar1;
}

// @addr 0x0014a940
u16 fcn_0014a940(s64 arg1)

{
    int iVar1;
    f32 *noname_0;
    f32 fVar2;
    u32 in_fcsr;
    u32 uVar3;
    
    noname_0 = iVar1 + -0x40;
    uVar3 = in_fcsr & 0xff7fffff;
    if (ABS(*(arg1 + 0x24)) < ABS(*(arg1 + 4))) {
        fVar2 = *(arg1 + 0x20);
        noname_0[4] = *(arg1 + 0x28);
        noname_0[8] = fVar2;
    }
    else {
        fVar2 = *(arg1 + 8);
        noname_0[4] = *arg1;
        noname_0[8] = -fVar2;
    }
    fcn_001476d8(noname_0,iVar1 + -0x20,iVar1 + -0x30);
    if ((uVar3 & 3) == 0) {
        fVar2 = ROUND((*noname_0 * MGS3_RAM(f32, 0x0020624c)) / MGS3_RAM(f32, 0x00206250));
    }
    else {
        fVar2 = FLOOR((*noname_0 * MGS3_RAM(f32, 0x0020624c)) / MGS3_RAM(f32, 0x00206250));
    }
    return fVar2;
}

// @addr 0x0014a9e0
u16 fcn_0014a9e0(s64 arg1)

{
    int iVar1;
    f32 *noname_0;
    f32 fVar2;
    u8 in_fcsr;
    
    noname_0 = iVar1 + -0x40;
    fVar2 = *(arg1 + 0x24);
    noname_0[4] = *(arg1 + 0x14);
    noname_0[8] = -fVar2;
    fcn_001476d8(noname_0,iVar1 + -0x20,iVar1 + -0x30);
    if ((in_fcsr & 3) == 0) {
        fVar2 = ROUND((*noname_0 * MGS3_RAM(f32, 0x00206254)) / MGS3_RAM(f32, 0x00206258));
    }
    else {
        fVar2 = FLOOR((*noname_0 * MGS3_RAM(f32, 0x00206254)) / MGS3_RAM(f32, 0x00206258));
    }
    return fVar2;
}

// @addr 0x0014ada0
u64 fcn_0014ada0(void)

{
    int iVar1;
    s64 iVar2;
    code *pcVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 0x2614d0;
    iVar1 = MGS3_RAM(s32, 0x00261710);
    while( true ) {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
            return 0;
        }
        if ((((*iVar4 & 0x1000) != 0) && (pcVar3 = iVar4[7], pcVar3 != NULL)) &&
           (iVar2 = (*pcVar3)(0,0,0), iVar2 < 0)) break;
        iVar4 = iVar4 + 0x24;
    }
    return 0xffffffffffffffff;
}

// @addr 0x0014b048
void fcn_0014b048(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    u32 *puVar3;
    u64 *puVar4;
    
    uVar2 = fcn_00121de8();
    if ((uVar2 & 0x3f) == 0) {
        if ((*(arg1 + 0x2c0) & 0xf) == 1) {
            *(arg1 + 0x2c0) = *(arg1 + 0x2c0) & 0xfffffff0;
        }
        else {
            iVar1 = *(arg1 + 0x280);
            while (iVar1 = iVar1 + -1, -1 < iVar1) {
                puVar3 = fcn_0014ad58(iVar1);
                if ((puVar3[4] != NULL) && ((*puVar3 & 1) == 0)) {
                    (*puVar3[4])(puVar3[6]);
                }
            }
        }
    }
    return;
}

// @addr 0x0014b0f8
bool fcn_0014b0f8(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    s64 iVar3;
    u64 uVar4;
    u64 uVar5;
    u64 *puVar6;
    
    iVar1 = *(arg1 + 0x280);
    uVar5 = 0;
    do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
            if (uVar5 == 0) {
                func_0x00155248();
                func_0x00156778();
                func_0x00156270();
                MGS3_RAM(u32, 0x001d7d9c) = 0;
            }
            return uVar5 != 0;
        }
        puVar2 = fcn_0014ad58(iVar1);
        if (puVar2[5] == NULL) {
code_r0x0014b160:
            uVar4 = 0;
        }
        else {
            uVar4 = 0;
            if ((*puVar2 & 0x2000) == 0) {
                iVar3 = (*puVar2[5])(puVar2[6]);
                uVar4 = 0xffffffffffffffff;
                if (iVar3 == 0) {
                    *puVar2 = *puVar2 | 0x2000;
                    goto code_r0x0014b160;
                }
            }
        }
        uVar5 = uVar5 | uVar4;
    } while( true );
}

// @addr 0x0014b1b0
u64 fcn_0014b1b0(void)

{
    u32 uVar1;
    u64 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    uVar2 = 0;
    if (MGS3_RAM(s32, 0x001d7d9c) == 0) {
        MGS3_RAM(s32, 0x001d7d9c) = 1;
        memset(0x261490,0,0x2d0);
        uVar1 = MGS3_RAM(u32, 0x001d6790);
        MGS3_RAM(u32, 0x001d6790) = 0x206288;
        fcn_00121850(0x261490,0xc0000000000c000,fcn_0014b048,fcn_0014b0f8);
        iVar3 = 0xf;
        MGS3_RAM(u32, 0x00261750) = 1;
        MGS3_RAM(u32, 0x00261710) = 0;
        iVar4 = 0x261723;
        MGS3_RAM(u32, 0x00261724) = 0;
        iVar5 = 0x2616f0;
        MGS3_RAM(u32, 0x001d6790) = uVar1;
        do {
            *iVar5 = 0xffff;
            iVar3 = iVar3 + -1;
            *iVar4 = 0;
            iVar5 = iVar5 + -0x24;
            iVar4 = iVar4 + -1;
        } while (-1 < iVar3);
        fcn_0014ae20(0,0);
        MGS3_RAM(u32, 0x001d7d98) = 0x7fffffff;
        fcn_001562a0();
        fcn_001551e8();
        fcn_001567d8();
        fcn_0015e850();
        fcn_00160f18();
        fcn_00162208();
        fcn_0015ac10();
        fcn_0015d408();
        fcn_0015f0c0();
        fcn_0015f290();
        fcn_0015dae8();
        uVar2 = 0x261490;
    }
    return uVar2;
}

// @addr 0x0014b6e0
void fcn_0014b6e0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    bool bVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    
    uVar3 = arg4;
    iVar2 = arg1;
    if (arg2 == 0) {
        *arg1 = uVar3;
    }
    else {
        iVar5 = iVar2 - arg2;
        if (arg1 == 0) {
            iVar5 = 0;
        }
        else {
            if (iVar5 < 0) {
                iVar5 = iVar5 + 0xf;
            }
            iVar5 = iVar5 >> 4;
        }
        *(arg2 + 4) = iVar5;
        if ((*arg2 & 0x200000) != 0) {
            uVar3 = uVar3 | 0x200000;
        }
        *arg1 = uVar3;
    }
    *(arg1 + 4) = 0;
    if (arg2 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = arg2 - iVar2;
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0xf;
        }
        iVar5 = iVar5 >> 4;
    }
    *(arg1 + 8) = iVar5;
    *(arg1 + 0xc) = 0;
    *(arg1 + 0x10) = 0;
    if (arg3 != 0) {
        iVar5 = arg3;
        if (*(arg3 + 0xc) == 0) {
            iVar4 = 0;
        }
        else {
            iVar4 = iVar5 + *(arg3 + 0xc) * 0x10;
        }
        bVar1 = false;
        if ((*arg1 & 0x100) == 0) {
            *arg1 = *arg1 | 0x100;
            if (iVar4 == 0) {
                iVar6 = 0;
            }
            else {
                iVar6 = iVar4 - iVar2;
                if (iVar6 < 0) {
                    iVar6 = iVar6 + 0xf;
                }
                iVar6 = iVar6 >> 4;
            }
            *(arg1 + 4) = iVar6;
            if (iVar4 != 0) {
                iVar6 = iVar2 - iVar4;
                if (iVar6 < 0) {
                    iVar6 = iVar6 + 0xf;
                }
                *(iVar4 + 8) = iVar6 >> 4;
            }
            bVar1 = true;
        }
        if (bVar1) {
            iVar6 = 0;
            if (arg1 != 0) {
                iVar6 = iVar2 - iVar5;
                if (iVar6 < 0) {
                    iVar6 = iVar6 + 0xf;
                }
                iVar6 = iVar6 >> 4;
            }
            *(arg3 + 0xc) = iVar6;
            if (arg3 == 0) {
                iVar5 = 0;
            }
            else {
                iVar5 = iVar5 - iVar2;
                if (iVar5 < 0) {
                    iVar5 = iVar5 + 0xf;
                }
                iVar5 = iVar5 >> 4;
            }
            *(arg1 + 8) = iVar5;
            *arg1 = *arg1 | 0x200000;
        }
        return;
    }
    return;
}

// @addr 0x0014c110
void fcn_0014c110(s64 arg1)

{
    u64 in_at;
    u64 in_v0;
    u64 uVar1;
    u64 *in_a1;
    u64 *in_a2;
    s64 in_a3;
    u64 *puVar2;
    
    puVar2 = arg1 + 0x10;
    if (in_a1 != NULL) {
        uVar1 = puVar2[1];
        special2(uVar1,*puVar2,0xe,9);
        puVar2 = *(arg1 + 0x1c);
        if (puVar2 != NULL) {
            setCopReg(2,in_at,*in_a1);
            setCopReg(2,in_v0,*puVar2);
            setCopReg(2,in_a1 & 1,puVar2[2]);
            setCopReg(2,uVar1,puVar2[4]);
            setCopReg(2,in_a1,puVar2[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar1 = getCopReg(2,in_at);
            *in_a1 = uVar1;
        }
    }
    puVar2 = arg1 + 0x20;
    if (in_a2 != NULL) {
        uVar1 = puVar2[1];
        special2(uVar1,*puVar2,0xe,9);
        puVar2 = *(arg1 + 0x1c);
        if (puVar2 != NULL) {
            setCopReg(2,in_at,*in_a2);
            setCopReg(2,in_v0,*puVar2);
            setCopReg(2,in_a2 & 1,puVar2[2]);
            setCopReg(2,uVar1,puVar2[4]);
            setCopReg(2,in_a1,puVar2[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar1 = getCopReg(2,in_at);
            *in_a2 = uVar1;
        }
    }
    if (in_a3 != 0) {
        special2(*(arg1 + 8),*arg1,0xe,9);
    }
    return;
}

// @addr 0x0014c390
void fcn_0014c390(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 extraout_at;
    u64 uVar1;
    u64 uVar2;
    void *s2;
    s64 in_t0;
    u64 *puVar3;
    u64 *puVar4;
    
    if (arg4 == 0) {
        arg4 = puVar4;
    }
    s2 = *(arg1 + 0x1c);
    if (*(arg1 + 0x1c) == NULL) {
        s2 = arg1 + 0x20;
    }
    if (arg2 == 0) {
    }
    uVar1 = memcpy(arg4,s2,0x40);
    puVar3 = arg1 + 0x10;
    uVar2 = puVar3[1];
    special2(uVar2,*puVar3,0xe,9);
    setCopReg(2,extraout_at,*arg2);
    setCopReg(2,uVar1,*arg4);
    setCopReg(2,arg2 & 1,*(arg4 + 0x10));
    setCopReg(2,uVar2,*(arg4 + 0x20));
    setCopReg(2,s2,*(arg4 + 0x30));
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c120be);
    copFunction(2,0x1c0284b);
    uVar1 = getCopReg(2,extraout_at);
    *arg2 = uVar1;
    puVar3 = arg4 + 0x30;
    *puVar3 = *arg2;
    *(puVar3 + 1) = *(arg2 + 8);
    if (in_t0 != 0) {
        sceVu0InversMatrix(in_t0,arg4);
    }
    if (arg3 != 0) {
        special2(*(arg1 + 8),*arg1,0xe,9);
    }
    return;
}

// @addr 0x0014c488
void fcn_0014c488(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    s64 in_a2;
    u64 *puVar2;
    u64 *puVar3;
    
    if (arg2 != 0) {
        puVar3 = arg1 + 0x10;
        if (*(arg1 + 0x1c) == 0) {
            special2(puVar3[1],*puVar3,0xe,9);
        }
        else {
            puVar2 = *(puVar3 + 0xc);
            *arg2 = *(arg1 + 0x10);
            *(arg2 + 4) = *(puVar3 + 4);
            *(arg2 + 8) = *(puVar3 + 1);
            if (puVar2 != NULL) {
                setCopReg(2,in_at,*arg2);
                setCopReg(2,in_v0,*puVar2);
                setCopReg(2,in_v1,puVar2[2]);
                setCopReg(2,arg1,puVar2[4]);
                setCopReg(2,arg2,puVar2[6]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c120be);
                copFunction(2,0x1c0284b);
                uVar1 = getCopReg(2,in_at);
                *arg2 = uVar1;
            }
        }
    }
    if (in_a2 != 0) {
        special2(*(arg1 + 8),*arg1,0xe,9);
    }
    return;
}

// @addr 0x0014c520
void fcn_0014c520(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    void *s2;
    s64 in_t0;
    u64 *puVar1;
    u64 *puVar2;
    
    if (arg4 != 0) {
        s2 = *(arg1 + 0x1c);
        if (s2 == NULL) {
            s2 = arg1 + 0x20;
        }
        memcpy(arg4,s2,0x40);
    }
    if (in_t0 != 0) {
        sceVu0InversMatrix(in_t0,arg4);
    }
    puVar1 = arg1 + 0x10;
    if (arg2 != 0) {
        special2(puVar1[1],*puVar1,0xe,9);
    }
    if (arg3 != 0) {
        special2(*(arg1 + 8),*arg1,0xe,9);
    }
    return;
}

// @addr 0x0014c828
u32 fcn_0014c828(s64 arg1)

{
    s64 in_a1;
    
    switch(*arg1 & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        return *(in_a1 + 0x1c);
    case 2:
        return *(in_a1 + 8);
    default:
        return 0;
    }
}

// @addr 0x0014c870
void fcn_0014c870(s64 arg1)

{
    s64 in_a1;
    u32 in_a2_lo;
    
    switch(*arg1 & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
        *(in_a1 + 0x1c) = in_a2_lo;
        return;
    case 2:
        *(in_a1 + 8) = in_a2_lo;
        return;
    case 5:
        *(in_a1 + 0x1c) = in_a2_lo;
    }
    return;
}

// @addr 0x0014c8b8
void fcn_0014c8b8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 uVar1;
    u64 in_at;
    u64 extraout_at;
    u64 in_v0;
    u64 in_v1;
    u64 *puVar2;
    f32 *pfVar3;
    u64 uVar4;
    s64 iVar5;
    u64 *puVar6;
    int iVar7;
    f32 *pfVar8;
    f32 in_f20;
    int iVar9;
    u8 auVar10 [16];
    
    pfVar8 = iVar7 + -0xb0;
    pfVar8[0x28] = in_f20;
    switch(*arg2 & 7) {
    case 0:
    case 3:
    case 4:
    case 5:
        iVar5 = arg3 + 0x10;
        puVar6 = *(iVar5 + 0xc);
        *arg1 = *(arg3 + 0x10);
        *(arg1 + 4) = *(iVar5 + 4);
        *(arg1 + 8) = *(iVar5 + 8);
        if (puVar6 != NULL) {
            setCopReg(2,in_at,*arg1);
            setCopReg(2,in_v0,*puVar6);
            setCopReg(2,in_v1,puVar6[2]);
            setCopReg(2,arg3,puVar6[4]);
            setCopReg(2,arg2,puVar6[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar1 = getCopReg(2,in_at);
            *arg1 = uVar1;
        }
        break;
    case 1:
        fcn_0014c110(arg3);
        break;
    case 2:
        uVar4 = 0;
        pfVar3 = pfVar8;
        iVar9 = MGS3_RAM(s32, 0x002062f0);
        fcn_0014c1d0(arg3);
        setCopReg(2,arg3,*pfVar8);
        setCopReg(2,pfVar3,*(iVar7 + -0xa0));
        copFunction(2,0x1e521a8);
        uVar1 = getCopReg(2,uVar4);
        *arg1 = uVar1;
        setCopReg(2,arg3,*arg1);
        setCopReg(2,pfVar3,*(iVar7 + -0x90));
        copFunction(2,0x1e521a8);
        uVar1 = getCopReg(2,uVar4);
        *arg1 = uVar1;
        if (((*pfVar8 != pfVar8[0xc]) || (pfVar8[1] != pfVar8[0xd])) || (pfVar8[2] != pfVar8[0xe])) {
            setCopReg(2,arg3,*arg1);
            setCopReg(2,pfVar3,*(iVar7 + -0x80));
            copFunction(2,0x1e521a8);
            uVar1 = getCopReg(2,uVar4);
            *arg1 = uVar1;
            iVar9 = MGS3_RAM(s32, 0x002062f4);
        }
        setCopReg(2,arg3,*arg1);
        setCopReg(2,0x2800,iVar9);
        copFunction(2,0x1e52118);
        uVar1 = getCopReg(2,arg3);
        *arg1 = uVar1;
    }
    puVar6 = iVar7 + -0x70;
    if (arg4 != 0) {
        puVar2 = puVar6;
        auVar10 = fcn_0014c620(arg4,puVar6);
        setCopReg(2,extraout_at,*arg1);
        setCopReg(2,auVar10._0_8_,*puVar6);
        setCopReg(2,auVar10._8_8_,puVar6[2]);
        setCopReg(2,arg4,puVar6[4]);
        setCopReg(2,puVar2,puVar6[6]);
        copFunction(2,0x1c111bc);
        copFunction(2,0x1c118bd);
        copFunction(2,0x1c120be);
        copFunction(2,0x1c0284b);
        uVar1 = getCopReg(2,extraout_at);
        *arg1 = uVar1;
    }
    return;
}

// @addr 0x0014ca78
void fcn_0014ca78(s64 arg1,s64 arg2)

{
    s64 arg1_00;
    s64 iVar1;
    u64 *puVar2;
    
    if (arg1 != 0) {
        *arg1 = *arg1 | arg2;
        if (*(arg1 + 0xc) == 0) {
            iVar1 = 0;
        }
        else {
            iVar1 = arg1 + *(arg1 + 0xc) * 0x10;
        }
        while (arg1_00 = iVar1, arg1_00 != 0) {
            fcn_0014ca78(arg1_00,arg2);
            iVar1 = 0;
            if (*(arg1_00 + 4) != 0) {
                iVar1 = arg1_00 + *(arg1_00 + 4) * 0x10;
            }
        }
    }
    return;
}

// @addr 0x0014caf8
void fcn_0014caf8(s64 arg1,s64 arg2)

{
    s64 arg1_00;
    s64 iVar1;
    u64 *puVar2;
    
    if (arg1 != 0) {
        *arg1 = *arg1 & ~arg2;
        if (*(arg1 + 0xc) == 0) {
            iVar1 = 0;
        }
        else {
            iVar1 = arg1 + *(arg1 + 0xc) * 0x10;
        }
        while (arg1_00 = iVar1, arg1_00 != 0) {
            fcn_0014caf8(arg1_00,arg2);
            iVar1 = 0;
            if (*(arg1_00 + 4) != 0) {
                iVar1 = arg1_00 + *(arg1_00 + 4) * 0x10;
            }
        }
    }
    return;
}

// @addr 0x0014cbe0
u64 fcn_0014cbe0(s64 arg1,s64 arg2)

{
    int iVar1;
    
    if ((*arg1 & 0x100) == 0) {
        *arg1 = *arg1 | 0x100;
        if (arg2 == 0) {
            iVar1 = 0;
        }
        else {
            iVar1 = arg2 - arg1;
            if (iVar1 < 0) {
                iVar1 = iVar1 + 0xf;
            }
            iVar1 = iVar1 >> 4;
        }
        *(arg1 + 4) = iVar1;
        if (arg2 != 0) {
            iVar1 = arg1 - arg2;
            if (iVar1 < 0) {
                iVar1 = iVar1 + 0xf;
            }
            *(arg2 + 8) = iVar1 >> 4;
        }
        return 1;
    }
    return 0;
}

// @addr 0x0014d048
void fcn_0014d048(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    iVar2 = func_0x0014ad78(*arg1 >> 4 & 0xf);
    iVar5 = arg1;
    if (*(iVar2 + 0x20) == arg1) {
        if (*(arg1 + 4) == 0) {
            iVar4 = 0;
        }
        else {
            iVar4 = iVar5 + *(arg1 + 4) * 0x10;
        }
        *(iVar2 + 0x20) = iVar4;
        uVar1 = *arg1;
    }
    else {
        uVar1 = *arg1;
    }
    if ((uVar1 & 0x100) != 0) {
        *arg1 = uVar1 & 0xfffffeff;
        if (*(arg1 + 4) == 0) {
            iVar2 = 0;
        }
        else {
            iVar2 = iVar5 + *(arg1 + 4) * 0x10;
        }
        if (*(arg1 + 8) == 0) {
            iVar3 = 0;
        }
        else {
            iVar3 = iVar5 + *(arg1 + 8) * 0x10;
        }
        if (iVar2 != 0) {
            iVar5 = 0;
            if (iVar3 != 0) {
                iVar5 = iVar3 - iVar2;
                if (iVar5 < 0) {
                    iVar5 = iVar5 + 0xf;
                }
                iVar5 = iVar5 >> 4;
            }
            *(iVar2 + 8) = iVar5;
        }
        if (iVar3 == 0) {
            *(arg1 + 4) = 0;
        }
        else {
            iVar5 = 0;
            if (iVar2 != 0) {
                iVar5 = iVar2 - iVar3;
                if (iVar5 < 0) {
                    iVar5 = iVar5 + 0xf;
                }
                iVar5 = iVar5 >> 4;
            }
            *(iVar3 + 4) = iVar5;
            *(arg1 + 4) = 0;
        }
        *(arg1 + 8) = 0;
    }
    return;
}

// @addr 0x0014d2d8
u32 fcn_0014d2d8(s64 arg1)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar3 = fcn_0014ad78(arg1 >> 4 & 0xf);
    iVar1 = *((arg1 & 7U) * 4 + 0x1d7d30);
    if (((arg1 & 0x2000U) == 0) && ((arg1 & 7U) == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar2 = iVar1 + 0x18;
    if ((arg1 & 0x400000U) != 0) {
        iVar2 = iVar1 + 0x20;
    }
    if ((arg1 & 0x100000U) != 0) {
        iVar2 = iVar2 + 0x18;
    }
    return iVar2 + *(iVar3 + 6) + 0xfU & 0xfffffff0;
}

// @addr 0x0014d378
{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_00120970(0xffffffffffffffff,arg1,0);
    if (iVar1 != 0) {
        fcn_00120f20(iVar1,0x30);
    }
    return iVar1;
}

// @addr 0x0014d538
void fcn_0014d538(s64 arg1,s64 arg2)

{
    s16 iVar1;
    bool bVar2;
    u16 uVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    
    iVar7 = arg2;
    if (*(arg1 + 0xc) == -1) {
        uVar3 = 0;
        if (arg2 != 0) {
            iVar5 = iVar7 - *(arg1 + 8);
            if (iVar5 < 0) {
                iVar5 = iVar5 + 0xf;
            }
            uVar3 = iVar5 >> 4;
        }
        *(arg1 + 0xc) = uVar3;
        iVar1 = *(arg1 + 4);
    }
    else {
        iVar1 = *(arg1 + 4);
    }
    if (iVar1 == -1) {
        iVar4 = 0;
    }
    else {
        iVar4 = *(arg1 + 8) + iVar1 * 0x10;
    }
    bVar2 = false;
    if ((*arg2 & 0x100) == 0) {
        *arg2 = *arg2 | 0x100;
        if (iVar4 != 0) {
            iVar5 = iVar4 - iVar7;
            iVar6 = iVar7 - iVar4;
            if (iVar5 < 0) {
                iVar5 = iVar5 + 0xf;
            }
            if (iVar6 < 0) {
                iVar6 = iVar6 + 0xf;
            }
            *(iVar4 + 4) = iVar6 >> 4;
            *(arg2 + 8) = iVar5 >> 4;
        }
        bVar2 = true;
    }
    if (bVar2) {
        if (arg2 == 0) {
            uVar3 = 0;
        }
        else {
            iVar7 = iVar7 - *(arg1 + 8);
            if (iVar7 < 0) {
                iVar7 = iVar7 + 0xf;
            }
            uVar3 = iVar7 >> 4;
        }
        *(arg1 + 4) = uVar3;
    }
    return;
}

// @addr 0x0014d618
void fcn_0014d618(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int iVar2;
    bool bVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    s64 iVar8;
    int iVar9;
    
    iVar4 = arg2;
    iVar9 = *(arg2 + 8);
    if (iVar9 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = iVar4 + iVar9 * 0x10;
    }
    iVar2 = *(arg2 + 4);
    if (iVar2 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = iVar4 + iVar2 * 0x10;
    }
    bVar3 = false;
    if ((*arg2 & 0x100) != 0) {
        *arg2 = *arg2 & 0xfffffeff;
        if (iVar2 == 0) {
            iVar7 = 0;
        }
        else {
            iVar7 = iVar4 + iVar2 * 0x10;
        }
        if (iVar9 == 0) {
            iVar8 = 0;
        }
        else {
            iVar8 = iVar4 + iVar9 * 0x10;
        }
        if (iVar7 != 0) {
            iVar9 = 0;
            if (iVar8 != 0) {
                iVar9 = iVar8 - iVar7;
                if (iVar9 < 0) {
                    iVar9 = iVar9 + 0xf;
                }
                iVar9 = iVar9 >> 4;
            }
            *(iVar7 + 8) = iVar9;
        }
        if (iVar8 == 0) {
            *(arg2 + 8) = 0;
        }
        else {
            iVar9 = 0;
            if (iVar7 != 0) {
                iVar9 = iVar7 - iVar8;
                if (iVar9 < 0) {
                    iVar9 = iVar9 + 0xf;
                }
                iVar9 = iVar9 >> 4;
            }
            *(iVar8 + 4) = iVar9;
            *(arg2 + 8) = 0;
        }
        bVar3 = true;
        *(arg2 + 4) = 0;
    }
    if (!bVar3) {
        return;
    }
    if (*(arg1 + 0xc) != -1) {
        if (arg2 != *(arg1 + 8) + *(arg1 + 0xc) * 0x10) {
            iVar1 = *(arg1 + 4);
            goto code_r0x0014d700;
        }
        iVar9 = iVar6 - *(arg1 + 8);
        if (iVar6 == 0) {
            *(arg1 + 0xc) = 0xffff;
        }
        else {
            if (iVar9 < 0) {
                iVar9 = iVar9 + 0xf;
            }
            *(arg1 + 0xc) = iVar9 >> 4;
        }
    }
    iVar1 = *(arg1 + 4);
code_r0x0014d700:
    if ((iVar1 != -1) && (arg2 == *(arg1 + 8) + iVar1 * 0x10)) {
        if (iVar5 == 0) {
            *(arg1 + 4) = 0xffff;
            return;
        }
        iVar5 = iVar5 - *(arg1 + 8);
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0xf;
        }
        *(arg1 + 4) = iVar5 >> 4;
    }
    return;
}

// @addr 0x0014d780
u8 * fcn_0014d780(s64 arg1)

{
    u8 uVar1;
    u32 in_a1_lo;
    
    while ((in_a1_lo < *(arg1 + 8) || (*(arg1 + 8) + 0x1b00 <= in_a1_lo))) {
        uVar1 = *arg1;
        arg1 = arg1 + 0x18;
        if ((uVar1 & 1) != 0) {
            return NULL;
        }
    }
    return arg1;
}

// @addr 0x0014d858
{
    u8 uVar1;
    int iVar2;
    
    iVar2 = 0;
    do {
        uVar1 = *arg1;
        iVar2 = iVar2 + *(arg1 + 1);
        arg1 = arg1 + 0x18;
    } while ((uVar1 & 1) == 0);
    return iVar2;
}

// @addr 0x0014d880
void fcn_0014d880(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    char cVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    uVar1 = *arg2;
    if ((uVar1 & 0x100) != 0) {
        fcn_0014d618(arg1,arg2);
        uVar1 = *arg2;
    }
    if (*(arg1 + 6) == -1) {
        iVar2 = *(arg1 + 8);
        iVar3 = 0;
    }
    else {
        iVar2 = *(arg1 + 8);
        iVar3 = iVar2 + *(arg1 + 6) * 0x10;
    }
    iVar5 = arg2;
    if ((uVar1 & 0x100) == 0) {
        *arg2 = uVar1 | 0x100;
        if (iVar3 == 0) {
            iVar6 = 0;
        }
        else {
            iVar6 = iVar3 - iVar5;
            if (iVar6 < 0) {
                iVar6 = iVar6 + 0xf;
            }
            iVar6 = iVar6 >> 4;
        }
        *(arg2 + 4) = iVar6;
        if (iVar3 != 0) {
            iVar6 = iVar5 - iVar3;
            if (iVar6 < 0) {
                iVar6 = iVar6 + 0xf;
            }
            *(iVar3 + 8) = iVar6 >> 4;
        }
    }
    iVar5 = iVar5 - iVar2;
    if (iVar5 < 0) {
        iVar5 = iVar5 + 0xf;
    }
    *(arg1 + 6) = iVar5 >> 4;
    fcn_0014ca78(arg2,0x800);
    cVar4 = *(arg1 + 1) + -1;
    *(arg1 + 1) = cVar4;
    if (cVar4 == '\0') {
        if (*(arg1 + 8) != 0) {
            func_0x00120ca8();
        }
        *(arg1 + 2) = 0;
        *(arg1 + 6) = 0xffff;
        *(arg1 + 8) = 0;
        *(arg1 + 0xc) = 0xffff;
        *(arg1 + 4) = 0xffff;
        *(arg1 + 1) = 0;
    }
    return;
}

// @addr 0x0014d9a8
u64 fcn_0014d9a8(s64 arg1)

{
    u8 uVar1;
    u64 *puVar2;
    
    do {
        if (*(arg1 + 8) != 0) {
            func_0x00120ca8(*(arg1 + 8));
        }
        uVar1 = *arg1;
        *(arg1 + 8) = 0;
        *(arg1 + 9) = 0;
        *(arg1 + 10) = 0;
        *(arg1 + 0xb) = 0;
        *(arg1 + 0xc) = 0xff;
        *(arg1 + 0xd) = 0xff;
        *(arg1 + 4) = 0xff;
        *(arg1 + 5) = 0xff;
        *(arg1 + 6) = 0xff;
        *(arg1 + 7) = 0xff;
        *(arg1 + 1) = 0;
        *(arg1 + 2) = 0;
        *(arg1 + 3) = 0;
        arg1 = arg1 + 0x18;
    } while ((uVar1 & 1) == 0);
    return 0;
}

// @addr 0x0014dcd8
void fcn_0014dcd8(s64 arg1,s64 arg2,s64 arg3)

{
    u64 extraout_at;
    u64 uVar1;
    u64 *puVar2;
    int iVar3;
    u32 *puVar4;
    u32 uVar5;
    int iVar6;
    u64 *puVar7;
    u32 uVar8;
    u32 uVar9;
    u32 in_f20;
    u32 uVar10;
    
    puVar7 = iVar6 + -0x70;
    *(puVar7 + 0xd) = in_f20;
    uVar10 = MGS3_RAM(u32, 0x00206318);
    *(arg1 + 0xc) = MGS3_RAM(u32, 0x00206318);
    uVar8 = MGS3_RAM(u32, 0x00206310);
    *(arg2 + 0xc) = uVar10;
    *(arg1 + 8) = uVar8;
    uVar9 = MGS3_RAM(u32, 0x00206314);
    *arg1 = uVar8;
    *(arg1 + 4) = uVar8;
    *(arg2 + 8) = uVar9;
    *arg2 = uVar9;
    *(arg2 + 4) = uVar9;
    if (arg3 == 0) {
        arg3 = MGS3_RAM(s32, 0x001d7d98);
    }
    fcn_0014b020(1,iVar6 + -0x40);
    puVar4 = *(puVar7 + 6);
    if ((puVar4 != NULL) && ((arg3 & 0x7fffffffU) != 0)) {
        puVar2 = iVar6 + -0x50;
        do {
            if ((arg3 & 0x40000000U) == 0) {
                uVar5 = puVar4[8];
            }
            else {
                uVar9 = puVar4[2];
                uVar8 = puVar4[1];
                *puVar7 = *puVar4;
                *(puVar7 + 4) = uVar8;
                *(puVar7 + 1) = uVar9;
                *(puVar7 + 0xc) = uVar10;
                setCopReg(2,arg1,*arg2);
                setCopReg(2,arg2,*puVar7);
                copFunction(2,0x1e521af);
                uVar1 = getCopReg(2,puVar7);
                *arg2 = uVar1;
                uVar1 = special2(*(*(puVar7 + 6) + 0x10),0,0x16,8);
                signalDebugBreakpointException();
                setCopReg(2,0x800,uVar1);
                copFunction(2,0x1e1093c);
                uVar1 = getCopReg(2,extraout_at);
                *(iVar6 + -0x60) = uVar1;
                uVar1 = special2(*(*(puVar7 + 6) + 0x18),0,0x16,8);
                signalDebugBreakpointException();
                setCopReg(2,0x800,uVar1);
                copFunction(2,0x1e1093c);
                uVar1 = getCopReg(2,extraout_at);
                *puVar2 = uVar1;
                setCopReg(2,arg1,*puVar2);
                setCopReg(2,arg2,*(iVar6 + -0x60));
                copFunction(2,0x1e5212a);
                uVar1 = getCopReg(2,arg1);
                *puVar2 = uVar1;
                setCopReg(2,arg1,*puVar7);
                setCopReg(2,arg2,*puVar2);
                copFunction(2,0x1e521a8);
                uVar1 = getCopReg(2,puVar7);
                *puVar7 = uVar1;
                setCopReg(2,arg1,*arg1);
                setCopReg(2,arg2,*puVar7);
                copFunction(2,0x1e521ab);
                uVar1 = getCopReg(2,puVar7);
                *arg1 = uVar1;
                puVar4 = *(puVar7 + 6);
                uVar5 = puVar4[8];
            }
            arg3 = arg3 << 1;
            if ((uVar5 & 1) != 0) {
                return;
            }
            iVar3 = puVar4 + 0x30;
            puVar4 = iVar3;
            *(puVar7 + 6) = iVar3;
        } while ((arg3 & 0x7fffffffU) != 0);
    }
    return;
}

// @addr 0x0014e210
void fcn_0014e210(s64 arg1,s64 arg2)

{
    u32 in_a2_lo;
    int iVar1;
    s64 iVar2;
    int *piVar3;
    
    if (arg2 != 0) {
        MGS3_RAM(u32, 0x001d7da4) = *(*(arg2 + 0x60) + 0x10);
    }
    MGS3_RAM(u32, 0x001d7db0) = arg2;
    MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
    MGS3_RAM(u32, 0x001d7da8) = in_a2_lo;
    fcn_0014b020(1,piVar3);
    iVar2 = *piVar3;
    if (iVar2 != 0) {
        if ((arg1 & MGS3_RAM(u32, 0x001d7dc4)) == 0) {
            do {
                if ((*(iVar2 + 0x20) & 1) != 0) break;
                iVar1 = iVar2 + 0x30;
                iVar2 = iVar1;
                *piVar3 = iVar1;
                MGS3_RAM(u32, 0x001d7dc4) = MGS3_RAM(u32, 0x001d7dc4) >> 1;
            } while ((arg1 & MGS3_RAM(u32, 0x001d7dc4)) == 0);
            MGS3_RAM(u32, 0x001d7da0) = *(iVar2 + 0xc);
        }
        else {
            MGS3_RAM(u32, 0x001d7da0) = *(iVar2 + 0xc);
        }
    }
    return;
}

// @addr 0x0014e2c8
u8 fcn_0014e2c8(s64 arg1)

{
    return *(arg1 + 0xe);
}

// @addr 0x0014e2d0
u16 fcn_0014e2d0(s64 param_1)

{
    return *(param_1 + 0xc);
}

// @addr 0x0014e2d8
{
    u32 uVar1;
    int iVar2;
    u32 uVar3;
    
    uVar1 = **(arg1 + 0x1c);
    uVar3 = uVar1 & 7;
    iVar2 = *(uVar3 * 4 + 0x1d7d30);
    if (((uVar1 & 0x2000) == 0) && (uVar3 == 2)) {
        iVar2 = iVar2 + 0x38;
    }
    return *(arg1 + 0x1c) + 0x18 + iVar2;
}

// @addr 0x0014e320
u32 fcn_0014e320(s64 arg1)

{
    return *(arg1 + 0x1c);
}

// @addr 0x0014e328
u32 fcn_0014e328(s64 arg1)

{
    return *(arg1 + 0x38);
}

// @addr 0x0014e638
u32 fcn_0014e638(s64 arg1)

{
    return *(arg1 + 0x2c);
}

// @addr 0x0014e688
void fcn_0014e688(s64 arg1)

{
    MGS3_RAM(u32, 0x001d7dbc) = arg1;
    *(arg1 + 0xc) = 0;
    MGS3_RAM(u32, 0x001d7db4) = MGS3_RAM(u32, 0x001d7dbc);
    MGS3_RAM(u32, 0x001d7db8) = MGS3_RAM(u32, 0x001d7dbc);
    *(arg1 + 0x2c) = 0;
    *(arg1 + 0xe) = 0xff;
    MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
    MGS3_RAM(u32, 0x001d7dc0) = 0;
    MGS3_RAM(u32, 0x001d7dc8) = 0;
    MGS3_RAM(u32, 0x001d7db0) = 0;
    MGS3_RAM(u32, 0x001d7dac) = 0;
    return;
}

// @addr 0x0014e6e0
void fcn_0014e6e0(void)

{
    
    MGS3_RAM(u32, 0x7000000c) = 0;
    MGS3_RAM(u32, 0x001d7db4) = 0x70000000;
    MGS3_RAM(u32, 0x001d7db8) = 0x70000000;
    MGS3_RAM(u32, 0x7000002c) = 0;
    MGS3_RAM(u32, 0x001d7dbc) = 0x70000000;
    MGS3_RAM(u32, 0x7000000e) = 0xff;
    MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
    MGS3_RAM(u32, 0x001d7dc0) = 0;
    MGS3_RAM(u32, 0x001d7dc8) = 0;
    MGS3_RAM(u32, 0x001d7db0) = 0;
    MGS3_RAM(u32, 0x001d7dac) = 0;
    return;
}

// @addr 0x0014e708
{
    return MGS3_RAM(s32, 0x001d7db4) - MGS3_RAM(s32, 0x001d7dbc) >> 6;
}

// @addr 0x0014e728
u8 fcn_0014e728(s64 arg1)

{
    return *(arg1 * 0x40 + MGS3_RAM(s32, 0x001d7dbc) + 0xe);
}

// @addr 0x0014e740
{
    return MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40;
}

// @addr 0x0014e788
{
    int iVar1;
    u32 uVar2;
    int iVar3;
    u32 uVar4;
    
    iVar1 = *(MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40 + 0x1c);
    uVar2 = *iVar1;
    uVar4 = uVar2 & 7;
    iVar3 = *(uVar4 * 4 + 0x1d7d30);
    if (((uVar2 & 0x2000) == 0) && (uVar4 == 2)) {
        iVar3 = iVar3 + 0x38;
    }
    return iVar1 + 0x18 + iVar3;
}

// @addr 0x0014e7b0
u32 fcn_0014e7b0(s64 arg1)

{
    
    return *(MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40 + 0x1c);
}

// @addr 0x0014e7d8
u32 fcn_0014e7d8(s64 arg1)

{
    
    return *(MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40 + 0x38);
}

// @addr 0x0014e828
u32 fcn_0014e828(s64 arg1)

{
    
    return *(MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40 + 0x3c);
}

// @addr 0x0014e850
u32 fcn_0014e850(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    u64 *puVar3;
    
    iVar2 = MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40;
    *(/* sp */ 0 + -0x10) = *puVar3;
    iVar1 = fcn_0014e2d8(iVar2);
    return *(iVar1 + 0xc);
}

// @addr 0x0014e878
void fcn_0014e878(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    u64 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 *puVar5;
    
    puVar4 = MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40;
    iVar1 = *(puVar4 + 7);
    if (iVar1 == 0) {
        *arg2 = *puVar4;
        *(arg2 + 8) = *(puVar4 + 1);
    }
    else {
        puVar3 = *(iVar1 + 0x1c);
        if (puVar3 == NULL) {
            special2((iVar1 + 0x20)[1],*(iVar1 + 0x20),0xe,9);
            special2((iVar1 + 0x30)[1],*(iVar1 + 0x30),0xe,9);
            special2((iVar1 + 0x40)[1],*(iVar1 + 0x40),0xe,9);
            uVar2 = (iVar1 + 0x50)[1];
            special2(uVar2,*(iVar1 + 0x50),0xe,9);
            setCopReg(2,in_at,*puVar4);
            setCopReg(2,in_v0,*puVar5);
            setCopReg(2,0,puVar5[2]);
            setCopReg(2,uVar2,puVar5[4]);
            setCopReg(2,arg2,puVar5[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar2 = getCopReg(2,in_at);
            *arg2 = uVar2;
        }
        else {
            setCopReg(2,in_at,*puVar4);
            setCopReg(2,in_v0,*puVar3);
            setCopReg(2,in_v1,puVar3[2]);
            setCopReg(2,puVar4,puVar3[4]);
            setCopReg(2,arg2,puVar3[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar2 = getCopReg(2,in_at);
            *arg2 = uVar2;
        }
    }
    return;
}

// @addr 0x0014eb10
u16 fcn_0014eb10(s64 arg1)

{
    
    return *(MGS3_RAM(s32, 0x001d7dbc) + arg1 * 0x40 + 0xc) & 8;
}

// @addr 0x0014eb38
u64 fcn_0014eb38(u64 param_1)

{
    u64 in_at;
    u64 in_v0;
    u64 uVar1;
    u64 in_v1;
    u64 uVar2;
    int iVar3;
    f32 *pfVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;
    f32 fVar12;
    f32 fVar13;
    f32 fVar14;
    f32 fVar15;
    
    fVar15 = MGS3_RAM(f32, 0x00206328);
    pfVar4 = iVar3 + -0x60;
    uVar1 = getCopReg(2,in_at);
    *(iVar3 + -0x20) = uVar1;
    uVar1 = getCopReg(2,in_v0);
    *(iVar3 + -0x30) = uVar1;
    uVar1 = getCopReg(2,in_v1);
    *(iVar3 + -0x10) = uVar1;
    uVar1 = getCopReg(2,param_1);
    *(iVar3 + -0x40) = uVar1;
    fVar6 = pfVar4[0x14];
    uVar2 = 0;
    fVar8 = pfVar4[8] + fVar6;
    fVar11 = pfVar4[9] + fVar6;
    fVar13 = pfVar4[0x10];
    fVar6 = pfVar4[10] + fVar6;
    pfVar4[4] = fVar8;
    pfVar4[5] = fVar11;
    pfVar4[6] = fVar6;
    if (fVar13 < -fVar8) {
        uVar2 = 0x1000;
    }
    if (fVar8 < fVar13) {
        uVar2 = uVar2 | 0x2000;
    }
    fVar12 = pfVar4[0x11];
    if (fVar12 < -fVar11) {
        uVar2 = uVar2 | 0x100;
    }
    if (fVar11 < fVar12) {
        uVar2 = uVar2 | 0x200;
    }
    fVar11 = pfVar4[0x12];
    if (fVar11 < -fVar6) {
        uVar2 = uVar2 | 0x10;
    }
    if (fVar6 < fVar11) {
        uVar2 = uVar2 | 0x20;
    }
    if (uVar2 == 0) {
        copFunction(2,0x1e15b3c);
        *(MGS3_RAM(s32, 0x001d7db8) + 0x2c) = 0;
        return 0x3330;
    }
    uVar1 = 0;
    if (fVar13 <= 0.0) {
        fVar8 = -fVar8;
    }
    *pfVar4 = fVar8 - fVar13;
    fVar6 = pfVar4[5];
    fVar8 = fVar6;
    if (fVar12 <= 0.0) {
        fVar8 = -fVar6;
    }
    pfVar4[1] = fVar8 - fVar12;
    fVar10 = pfVar4[6];
    fVar8 = fVar10;
    if (fVar11 <= 0.0) {
        fVar8 = -fVar10;
    }
    fVar14 = pfVar4[0xc];
    fVar7 = *pfVar4 / fVar14;
    pfVar4[2] = fVar8 - fVar11;
    if (0.0 < fVar7) {
        fVar8 = pfVar4[0xd];
        if (fVar15 <= fVar7) goto code_r0x0014edf8;
        fVar9 = pfVar4[0xe];
        if (ABS(fVar12 + fVar8 * fVar7) < fVar6) {
            fVar5 = pfVar4[1];
            if ((fVar10 <= ABS(fVar11 + fVar9 * fVar7)) || (uVar1 = 0x1000, fVar15 = fVar7, 0.0 < fVar14))
            goto code_r0x0014ecd0;
            uVar1 = 0x2000;
        }
    }
    else {
        fVar8 = pfVar4[0xd];
code_r0x0014edf8:
        fVar9 = pfVar4[0xe];
    }
    fVar5 = pfVar4[1];
code_r0x0014ecd0:
    fVar5 = fVar5 / fVar8;
    fVar7 = pfVar4[2];
    if ((((0.0 < fVar5) && (fVar5 < fVar15)) && (fVar7 = pfVar4[2], ABS(fVar13 + fVar14 * fVar5) < pfVar4[4])) &&
       ((fVar7 = pfVar4[2], ABS(fVar11 + fVar9 * fVar5) < fVar10 && (uVar1 = 0x100, fVar15 = fVar5, fVar14 <= 0.0))))
    {
        uVar1 = 0x200;
        fVar7 = pfVar4[2];
    }
    fVar7 = fVar7 / fVar9;
    if (((0.0 < fVar7) && (fVar7 < fVar15)) &&
       ((ABS(fVar13 + fVar14 * fVar7) < pfVar4[4] &&
        ((ABS(fVar12 + fVar8 * fVar7) < fVar6 && (uVar1 = 0x10, fVar15 = fVar7, fVar14 <= 0.0)))))) {
        uVar1 = 0x20;
    }
    if (fVar15 < MGS3_RAM(f32, 0x00206328)) {
        setCopReg(2,0x1000,fVar15);
        copFunction(2,0x1c26058);
        copFunction(2,0x1cb0868);
        *(MGS3_RAM(s32, 0x001d7db8) + 0x2c) = fVar15 * pfVar4[0xf] * fVar15 * pfVar4[0xf];
    }
    return uVar1;
}

// @addr 0x0014f598
u64 fcn_0014f598(u64 param_1)

{
    u64 in_at;
    u64 in_v0;
    u64 uVar1;
    u64 in_v1;
    u64 uVar2;
    int iVar3;
    f32 *pfVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;
    f32 fVar12;
    f32 fVar13;
    f32 fVar14;
    f32 fVar15;
    
    fVar15 = MGS3_RAM(f32, 0x00206338);
    pfVar4 = iVar3 + -0x60;
    uVar1 = getCopReg(2,in_at);
    *(iVar3 + -0x20) = uVar1;
    uVar1 = getCopReg(2,in_v0);
    *(iVar3 + -0x30) = uVar1;
    uVar1 = getCopReg(2,in_v1);
    *(iVar3 + -0x10) = uVar1;
    uVar1 = getCopReg(2,param_1);
    *(iVar3 + -0x40) = uVar1;
    fVar6 = pfVar4[0x14];
    uVar2 = 0;
    fVar8 = pfVar4[8] + fVar6;
    fVar11 = pfVar4[9] + fVar6;
    fVar13 = pfVar4[0x10];
    fVar6 = pfVar4[10] + fVar6;
    pfVar4[4] = fVar8;
    pfVar4[5] = fVar11;
    pfVar4[6] = fVar6;
    if (fVar13 < -fVar8) {
        uVar2 = 0x1000;
    }
    if (fVar8 < fVar13) {
        uVar2 = uVar2 | 0x2000;
    }
    fVar12 = pfVar4[0x11];
    if (fVar12 < -fVar11) {
        uVar2 = uVar2 | 0x100;
    }
    if (fVar11 < fVar12) {
        uVar2 = uVar2 | 0x200;
    }
    fVar11 = pfVar4[0x12];
    if (fVar11 < -fVar6) {
        uVar2 = uVar2 | 0x10;
    }
    if (fVar6 < fVar11) {
        uVar2 = uVar2 | 0x20;
    }
    if (uVar2 == 0) {
        copFunction(2,0x1e1ab3c);
        *(MGS3_RAM(s32, 0x001d7db8) + 0x2c) = 0;
        return 0x3330;
    }
    uVar1 = 0;
    if (fVar13 <= 0.0) {
        fVar8 = -fVar8;
    }
    *pfVar4 = fVar8 - fVar13;
    fVar6 = pfVar4[5];
    fVar8 = fVar6;
    if (fVar12 <= 0.0) {
        fVar8 = -fVar6;
    }
    pfVar4[1] = fVar8 - fVar12;
    fVar10 = pfVar4[6];
    fVar8 = fVar10;
    if (fVar11 <= 0.0) {
        fVar8 = -fVar10;
    }
    fVar14 = pfVar4[0xc];
    fVar7 = *pfVar4 / fVar14;
    pfVar4[2] = fVar8 - fVar11;
    if (0.0 < fVar7) {
        fVar8 = pfVar4[0xd];
        if (fVar15 <= fVar7) goto code_r0x0014f858;
        fVar9 = pfVar4[0xe];
        if (ABS(fVar12 + fVar8 * fVar7) < fVar6) {
            fVar5 = pfVar4[1];
            if ((fVar10 <= ABS(fVar11 + fVar9 * fVar7)) || (uVar1 = 0x1000, fVar15 = fVar7, 0.0 < fVar14))
            goto code_r0x0014f730;
            uVar1 = 0x2000;
        }
    }
    else {
        fVar8 = pfVar4[0xd];
code_r0x0014f858:
        fVar9 = pfVar4[0xe];
    }
    fVar5 = pfVar4[1];
code_r0x0014f730:
    fVar5 = fVar5 / fVar8;
    fVar7 = pfVar4[2];
    if ((((0.0 < fVar5) && (fVar5 < fVar15)) && (fVar7 = pfVar4[2], ABS(fVar13 + fVar14 * fVar5) < pfVar4[4])) &&
       ((fVar7 = pfVar4[2], ABS(fVar11 + fVar9 * fVar5) < fVar10 && (uVar1 = 0x100, fVar15 = fVar5, fVar14 <= 0.0))))
    {
        uVar1 = 0x200;
        fVar7 = pfVar4[2];
    }
    fVar7 = fVar7 / fVar9;
    if (((0.0 < fVar7) && (fVar7 < fVar15)) &&
       ((ABS(fVar13 + fVar14 * fVar7) < pfVar4[4] &&
        ((ABS(fVar12 + fVar8 * fVar7) < fVar6 && (uVar1 = 0x10, fVar15 = fVar7, fVar14 <= 0.0)))))) {
        uVar1 = 0x20;
    }
    if (fVar15 < MGS3_RAM(f32, 0x00206338)) {
        setCopReg(2,0x1000,fVar15);
        copFunction(2,0x1c2b058);
        copFunction(2,0x1d50868);
        *(MGS3_RAM(s32, 0x001d7db8) + 0x2c) = fVar15 * pfVar4[0xf] * fVar15 * pfVar4[0xf];
    }
    return uVar1;
}
