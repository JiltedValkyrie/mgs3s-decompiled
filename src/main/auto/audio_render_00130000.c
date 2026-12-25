/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 41 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00131320
void fcn_00131320(s64 arg1)

{
    s16 iVar1;
    u16 uVar2;
    u16 uVar3;
    u32 uVar4;
    u16 in_v0_lo;
    u64 uVar5;
    u32 in_a1_lo;
    s64 iVar6;
    u32 in_a2_lo;
    u32 in_a3_lo;
    u32 in_t0_lo;
    int iVar7;
    s16 iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    s64 iVar12;
    u64 uVar13;
    int iVar14;
    
    uVar4 = *(arg1 + 0x98);
    *(arg1 + 0xbc) = in_t0_lo;
    *(arg1 + 0xb0) = in_a1_lo;
    *(arg1 + 0xb4) = in_a2_lo;
    uVar13 = 0x10;
    *(arg1 + 0xb8) = in_a3_lo;
    iVar1 = *(arg1 + 0xaa);
    iVar8 = *(arg1 + 0xa8);
    if (3 < (uVar4 & 0xf)) {
        uVar13 = 0x20;
    }
    iVar14 = 1;
    iVar6 = arg1;
    do {
        iVar11 = *(iVar6 + 0x220);
        iVar9 = *(iVar6 + 0xb0);
        iVar10 = *(iVar6 + 0xb8);
        iVar7 = 0;
        if (0 < iVar8) {
            uVar2 = *(arg1 + 0x98);
            uVar5 = special2(uVar13,iVar1,0,0x18);
            do {
                iVar12 = iVar11;
                uVar3 = *(arg1 + 0xa6);
                iVar7 = iVar7 + 1;
                *(iVar12 + 0x18) = iVar9;
                *(iVar12 + 0xc) = uVar3;
                *(iVar12 + 0xe) = uVar2;
                iVar9 = iVar9 + iVar1 * 0x10;
                *(iVar12 + 0x10) = iVar1;
                *(iVar12 + 0x12) = in_v0_lo;
                *(iVar12 + 0x1c) = iVar10;
                iVar8 = *(arg1 + 0xa8);
                *(iVar12 + 8) = arg1;
                iVar10 = iVar10 + uVar5;
                *(iVar12 + 0x14) = 0;
                iVar11 = iVar11 + 0x20;
            } while (iVar7 < iVar8);
        }
        iVar14 = iVar14 + -1;
        iVar6 = iVar6 + 4;
    } while (-1 < iVar14);
    return;
}

// @addr 0x00131600
void fcn_00131600(s64 arg1,s64 arg2)

{
    u16 uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    u16 uVar5;
    int iVar6;
    s64 iVar7;
    int iVar8;
    int *piVar9;
    int *piVar10;
    s64 iVar11;
    u64 *puVar12;
    
    *(arg1 + 0xc) = arg2;
    iVar6 = fcn_00146028(arg2);
    iVar7 = iVar6 + 0x160;
    iVar8 = arg1;
    if ((*(arg1 + 0x98) & 0x1000000) != 0) {
        if (arg1 != 0) {
            iVar2 = *(iVar7 + 0x18);
            uVar1 = *(arg1 + 8);
            iVar3 = *(iVar7 + 4);
            *arg1 = iVar2;
            *(iVar2 + 4) = iVar8;
            *(arg1 + 8) = uVar1 | 0x8000;
            *(iVar7 + 4) = iVar3 + 1;
            *(arg1 + 4) = iVar6 + 0x178;
            *(iVar7 + 0x18) = iVar8;
        }
        return;
    }
    uVar5 = fcn_00127478(*(arg1 + 0xa0));
    *(arg1 + 10) = uVar5;
    iVar7 = iVar6 + 0x138;
    if (arg1 != 0) {
        piVar9 = *(iVar7 + 0xc);
        if (piVar9[1] == NULL) {
            iVar11 = *piVar9;
            piVar10 = piVar9;
        }
        else {
            piVar4 = piVar9[1];
            do {
                piVar10 = piVar4;
                if (*(arg1 + 10) < *(piVar9 + 10)) {
                    iVar11 = *piVar9;
                    piVar10 = piVar9;
                    goto code_r0x00145cc0;
                }
                piVar9 = piVar10;
                piVar4 = piVar10[1];
            } while (piVar10[1] != NULL);
            iVar11 = *piVar10;
        }
code_r0x00145cc0:
        uVar1 = *(arg1 + 8);
        iVar6 = *(iVar7 + 4);
        *arg1 = iVar11;
        *(iVar11 + 4) = iVar8;
        *(arg1 + 8) = uVar1 | 0x8000;
        *(iVar7 + 4) = iVar6 + 1;
        *(arg1 + 4) = piVar10;
        *piVar10 = iVar8;
    }
    return;
}

// @addr 0x00131678
void fcn_00131678(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = fcn_00146028(*(arg1 + 0xc));
    iVar3 = iVar4 + 0x160;
    if ((*(arg1 + 0x98) & 0x1000000) == 0) {
        iVar3 = iVar4 + 0x138;
    }
    if ((arg1 != 0) && ((*(arg1 + 8) & 0x8000) != 0)) {
        iVar4 = *(iVar3 + 4);
        iVar1 = *arg1;
        iVar2 = *(arg1 + 4);
        *(arg1 + 8) = *(arg1 + 8) & 0x7fff;
        *iVar2 = iVar1;
        *(iVar3 + 4) = iVar4 + -1;
        *(iVar1 + 4) = iVar2;
    }
    return;
}

// @addr 0x00131868
void * fcn_00131868(s64 arg1,s64 arg2,s64 arg3)

{
    void *s;
    void *pvVar1;
    u64 *puVar2;
    
    s = fcn_00120970(0xffffffffffffffff,0x30,0);
    pvVar1 = NULL;
    if (s != NULL) {
        fcn_00120f20(s,0x17);
        memset(s,0,0x30);
        *(s + 0x10) = arg1 | 0xc0;
        *(s + 0x14) = arg2;
        *(s + 0x16) = arg3;
        pvVar1 = s;
    }
    return pvVar1;
}

// @addr 0x00131db0
{
    u16 in_a1_lo;
    u16 in_a2_lo;
    u16 in_a3_lo;
    u16 in_t0_lo;
    
    *(arg1 + 4) = in_a1_lo;
    *arg1 = 10;
    *(arg1 + 6) = in_a2_lo;
    *(arg1 + 8) = in_a3_lo;
    *(arg1 + 10) = in_t0_lo;
    return arg1 + 0xc;
}

// @addr 0x00131dd0
{
    u32 in_f12;
    u32 in_f13;
    u32 in_f14;
    u32 in_f15;
    
    *(arg1 + 4) = in_f12;
    *arg1 = 0xb;
    *(arg1 + 8) = in_f13;
    *(arg1 + 0xc) = in_f14;
    *(arg1 + 0x10) = in_f15;
    return arg1 + 0x14;
}

// @addr 0x00131df0
{
    u32 in_f12;
    u32 in_f13;
    
    *(arg1 + 4) = in_f12;
    *arg1 = 0xc;
    *(arg1 + 8) = in_f13;
    return arg1 + 0xc;
}

// @addr 0x00131e20
{
    int in_t0_lo;
    u16 in_t1_lo;
    u32 in_t2_lo;
    
    *(arg1 + 4) = noname_1;
    *(arg1 + 8) = noname_2;
    *(arg1 + 0x10) = in_t1_lo;
    *(arg1 + 0x14) = in_t2_lo;
    if (in_t0_lo < 0) {
        in_t0_lo = in_t0_lo + 0x3f;
    }
    if (arg2 < 0) {
        arg2 = arg2 + 0x3f;
    }
    *(arg1 + 0xc) = arg2 >> 6;
    *arg1 = 0xe;
    *(arg1 + 0xe) = in_t0_lo >> 6;
    return arg1 + 0x18;
}

// @addr 0x00131e80
{
    *arg1 = 0x1d;
    return arg1 + 4;
}

// @addr 0x00131f00
{
    u32 in_a1_lo;
    
    *(arg1 + 4) = in_a1_lo;
    *arg1 = 0x11;
    return arg1 + 8;
}

// @addr 0x00131f18
{
    *(arg1 + 4) = arg2;
    *arg1 = 0x12;
    *(arg1 + 8) = arg2 >> 0x20;
    return arg1 + 0xc;
}

// @addr 0x00131f58
{
    u16 uVar1;
    u16 in_t0_lo;
    
    *(arg1 + 4) = noname_1;
    *arg1 = 0x13;
    uVar1 = arg2 & 0xfff;
    *(arg1 + 6) = noname_2;
    if ((arg2 & 0x800U) != 0) {
        uVar1 = uVar1 | 0xf000;
    }
    *(arg1 + 8) = uVar1;
    *(arg1 + 10) = in_t0_lo;
    return arg1 + 0xc;
}

// @addr 0x00131f90
{
    u32 in_a1_lo;
    
    *(arg1 + 4) = in_a1_lo;
    *arg1 = 0x14;
    return arg1 + 8;
}

// @addr 0x00132040
{
    u32 uVar1;
    u32 uVar2;
    u16 in_a1_lo;
    u16 in_a2_lo;
    u16 in_a3_lo;
    u16 in_t0_lo;
    u16 in_t1_lo;
    u16 in_t2_lo;
    u16 in_t3_lo;
    int unaff_sp_lo;
    u32 unaff_sp_hi;
    
    *(arg1 + 0xc) = in_a1_lo;
    *arg1 = 5;
    *(arg1 + 0xe) = in_a2_lo;
    uVar1 = *unaff_sp_lo;
    *(arg1 + 8) = in_t1_lo;
    uVar2 = *(CONCAT44(unaff_sp_hi,unaff_sp_lo) + 8);
    *(arg1 + 10) = in_t2_lo;
    *(arg1 + 0x14) = in_a3_lo;
    *(arg1 + 0x16) = in_t0_lo;
    *(arg1 + 0x10) = in_t3_lo;
    *(arg1 + 0x12) = uVar1;
    *(arg1 + 4) = uVar2;
    return arg1 + 0x18;
}

// @addr 0x00132208
void fcn_00132208(void)

{
    if (MGS3_RAM(s32, 0x70000010) == 0) {
        MGS3_RAM(u32, 0x70000018) = MGS3_RAM(u32, 0x0019de94);
        if (MGS3_RAM(s32, 0x70000014) == 0) {
            MGS3_RAM(u32, 0x7000001c) = MGS3_RAM(u32, 0x0019de9c);
        }
        else {
            MGS3_RAM(u32, 0x7000001c) = MGS3_RAM(u32, 0x0019dea4);
        }
    }
    else {
        MGS3_RAM(u32, 0x70000018) = MGS3_RAM(u32, 0x0019de98);
        if (MGS3_RAM(s32, 0x70000014) == 0) {
            MGS3_RAM(u32, 0x7000001c) = MGS3_RAM(u32, 0x0019dea0);
        }
        else {
            MGS3_RAM(u32, 0x7000001c) = MGS3_RAM(u32, 0x0019dea8);
        }
    }
    return;
}

// @addr 0x00133cc0
u64 fcn_00133cc0(s64 arg1)

{
    *(arg1 + 0xc) = 0;
    *arg1 = 0x10000000;
    *(arg1 + 8) = 0x11000000;
    return 1;
}

// @addr 0x00134210
u32 fcn_00134210(s64 arg1,u64 noname_1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    uVar1 = arg2;
    *(arg1 + 0xc) = uVar1 << 0x12 | 0x6c008000;
    *(arg1 + 8) = uVar1 | 0x4000000;
    *arg1 = uVar1 << 2 | 0x10000000;
    iVar4 = arg1 + 0x10;
    iVar2 = iVar4 + uVar1 * 0x40;
    puVar3 = iVar2;
    fcn_00144fe8(0x70001080,iVar4);
    *puVar3 = 0x10000000;
    puVar3[2] = 0;
    puVar3[3] = 0x17000000;
    return (iVar2 + 0x10) - arg1 >> 4;
}

// @addr 0x00135070
void fcn_00135070(s64 arg1)

{
    *(arg1 + 0x118) = 0;
    *(arg1 + 0x11c) = 0x6c080078;
    *arg1 = 0x10000010;
    *(arg1 + 0xc) = 0x6c100068;
    *(arg1 + 0x110) = 0x30000008;
    *(arg1 + 8) = 0x10000000;
    return;
}

// @addr 0x001350b0
void fcn_001350b0(s64 arg1)

{
    *(arg1 + 0x6c) = 0;
    *(arg1 + 8) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0xc) = 0x6c048000;
    *(arg1 + 0x1c) = 0x6c048004;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x68) = 0;
    *(arg1 + 0x2c) = 0x6c048008;
    *(arg1 + 0x30) = 0x30000004;
    *(arg1 + 0x3c) = 0x6c04800c;
    *(arg1 + 0x40) = 0x10000002;
    *(arg1 + 0x4c) = 0x6c018010;
    *(arg1 + 0x60) = 0x10000000;
    *(arg1 + 100) = 0x14000000;
    *arg1 = 0x30000004;
    *(arg1 + 0x10) = 0x30000004;
    *(arg1 + 0x20) = 0x30000004;
    return;
}

// @addr 0x00136658
void fcn_00136658(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u64 in_at;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 in_v0;
    s64 in_a1;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 *in_t3;
    s64 in_t4;
    u64 uVar4;
    u32 uVar5;
    int iVar6;
    u64 *puVar7;
    u64 *puVar8;
    int iVar9;
    int *piVar10;
    s64 iVar11;
    u32 uVar12;
    u64 uVar13;
    u64 unaff_gp;
    u64 *puVar14;
    
    if (arg1 == 0) {
code_r0x001367d0:
        return;
    }
    uVar5 = *(arg1 + 0x20);
    iVar11 = arg1;
    do {
        if (uVar5 < 6) {
            uVar4 = *(uVar5 * 4 + 0x205f50);
            switch(uVar5) {
            case 0:
                iVar9 = *(iVar11 + 0x2c);
                in_t3 = iVar9;
                uVar13 = *(in_t3 + 8);
                if (uVar13 != 0) {
                    uVar4 = *(in_t3 + 8) + 0x40;
                    puVar8 = in_t3;
                    do {
                        uVar1 = uVar13 + 7 & 7;
                        uVar2 = uVar13 & 7;
                        in_t0 = (*((uVar13 + 7) - uVar1) << (7 - uVar1) * 8 |
                                in_t0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *(uVar13 - uVar2) >> uVar2 * 8;
                        uVar1 = uVar13 + 0xf & 7;
                        uVar2 = uVar13 + 8 & 7;
                        in_t1 = (*((uVar13 + 0xf) - uVar1) << (7 - uVar1) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *((uVar13 + 8) - uVar2) >> uVar2 * 8;
                        uVar1 = puVar8 + 7U & 7;
                        puVar3 = (puVar8 + 7U) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t0 >> (7 - uVar1) * 8;
                        uVar1 = puVar8 & 7;
                        *(puVar8 - uVar1) =
                             in_t0 << uVar1 * 8 | *(puVar8 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar1 = puVar8 + 0xfU & 7;
                        puVar3 = (puVar8 + 0xfU) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t1 >> (7 - uVar1) * 8;
                        uVar1 = puVar8 + 1 & 7;
                        puVar3 = (puVar8 + 1) - uVar1;
                        *puVar3 = in_t1 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar13 = uVar13 + 0x10;
                        puVar8 = puVar8 + 0x10;
                    } while (uVar13 != uVar4);
                }
                setCopReg(2,in_t0,MGS3_RAM(u32, 0x70000000));
                setCopReg(2,in_t1,MGS3_RAM(u32, 0x70000010));
                setCopReg(2,in_t2,MGS3_RAM(u32, 0x70000020));
                setCopReg(2,in_t3,MGS3_RAM(u32, 0x70000030));
                setCopReg(2,in_t4,*in_t3);
                setCopReg(2,uVar4,in_t3[2]);
                setCopReg(2,0x70000000,in_t3[4]);
                setCopReg(2,0x700001c0,in_t3[6]);
                copFunction(2,0x1ec41bc);
                copFunction(2,0x1ec48bd);
                copFunction(2,0x1ec50be);
                copFunction(2,0x1ec584b);
                copFunction(2,0x1ed41bc);
                copFunction(2,0x1ed48bd);
                copFunction(2,0x1ed50be);
                copFunction(2,0x1ed588b);
                MGS3_RAM(u32, 0x700001c0) = getCopReg(2,in_at);
                copFunction(2,0x1ee41bc);
                copFunction(2,0x1ee48bd);
                copFunction(2,0x1ee50be);
                copFunction(2,0x1ee584b);
                MGS3_RAM(u32, 0x700001d0) = getCopReg(2,in_v0);
                copFunction(2,0x1ef41bc);
                copFunction(2,0x1ef48bd);
                copFunction(2,0x1ef50be);
                copFunction(2,0x1ef588b);
                MGS3_RAM(u32, 0x700001e0) = getCopReg(2,in_at);
                MGS3_RAM(u32, 0x700001f0) = getCopReg(2,in_v0);
                setCopReg(2,arg1,MGS3_RAM(u32, 0x700001c0));
                setCopReg(2,in_a1,MGS3_RAM(u32, 0x700001d0));
                setCopReg(2,in_a2,MGS3_RAM(u32, 0x700001e0));
                setCopReg(2,in_a3,MGS3_RAM(u32, 0x700001f0));
                setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000200));
                setCopReg(2,puVar14,MGS3_RAM(u32, 0x70000210));
                puVar8 = iVar9 + 0x50;
                setCopReg(2,in_at,*puVar8);
                setCopReg(2,in_v0,puVar8[2]);
                copFunction(2,0x38);
                in_v0 = func_0x00136fa8();
                *(iVar11 + 0x24) = in_v0;
                in_at = extraout_at;
                break;
            case 1:
                puVar8 = *(iVar11 + 0x2c);
                uVar13 = *(puVar8 + 8);
                if (uVar13 != 0) {
                    uVar4 = *(puVar8 + 8) + 0x40;
                    puVar7 = puVar8;
                    do {
                        uVar1 = uVar13 + 7 & 7;
                        uVar2 = uVar13 & 7;
                        in_t0 = (*((uVar13 + 7) - uVar1) << (7 - uVar1) * 8 |
                                in_t0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *(uVar13 - uVar2) >> uVar2 * 8;
                        uVar1 = uVar13 + 0xf & 7;
                        uVar2 = uVar13 + 8 & 7;
                        in_t1 = (*((uVar13 + 0xf) - uVar1) << (7 - uVar1) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *((uVar13 + 8) - uVar2) >> uVar2 * 8;
                        uVar1 = puVar7 + 7U & 7;
                        puVar3 = (puVar7 + 7U) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t0 >> (7 - uVar1) * 8;
                        uVar1 = puVar7 & 7;
                        *(puVar7 - uVar1) =
                             in_t0 << uVar1 * 8 | *(puVar7 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar1 = puVar7 + 0xfU & 7;
                        puVar3 = (puVar7 + 0xfU) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t1 >> (7 - uVar1) * 8;
                        uVar1 = puVar7 + 1 & 7;
                        puVar3 = (puVar7 + 1) - uVar1;
                        *puVar3 = in_t1 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar13 = uVar13 + 0x10;
                        puVar7 = puVar7 + 0x10;
                    } while (uVar13 != uVar4);
                }
                uVar13 = 0;
                uVar12 = 0;
                setCopReg(2,in_t0,MGS3_RAM(u32, 0x70000000));
                setCopReg(2,in_t1,MGS3_RAM(u32, 0x70000010));
                setCopReg(2,in_t2,MGS3_RAM(u32, 0x70000020));
                setCopReg(2,in_t3,MGS3_RAM(u32, 0x70000030));
                setCopReg(2,in_t4,*puVar8);
                setCopReg(2,uVar4,puVar8[2]);
                setCopReg(2,0x70000000,puVar8[4]);
                setCopReg(2,0x700001c0,puVar8[6]);
                copFunction(2,0x1ec41bc);
                copFunction(2,0x1ec48bd);
                copFunction(2,0x1ec50be);
                copFunction(2,0x1ec584b);
                copFunction(2,0x1ed41bc);
                copFunction(2,0x1ed48bd);
                copFunction(2,0x1ed50be);
                copFunction(2,0x1ed588b);
                MGS3_RAM(u32, 0x700001c0) = getCopReg(2,in_at);
                copFunction(2,0x1ee41bc);
                copFunction(2,0x1ee48bd);
                copFunction(2,0x1ee50be);
                copFunction(2,0x1ee584b);
                MGS3_RAM(u32, 0x700001d0) = getCopReg(2,in_v0);
                copFunction(2,0x1ef41bc);
                copFunction(2,0x1ef48bd);
                copFunction(2,0x1ef50be);
                copFunction(2,0x1ef588b);
                MGS3_RAM(u32, 0x700001e0) = getCopReg(2,in_at);
                MGS3_RAM(u32, 0x700001f0) = getCopReg(2,in_v0);
                setCopReg(2,arg1,MGS3_RAM(u32, 0x700001c0));
                setCopReg(2,in_a1,MGS3_RAM(u32, 0x700001d0));
                setCopReg(2,in_a2,MGS3_RAM(u32, 0x700001e0));
                setCopReg(2,in_a3,MGS3_RAM(u32, 0x700001f0));
                setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000200));
                setCopReg(2,puVar14,MGS3_RAM(u32, 0x70000210));
                in_t4 = *(puVar8 + 0x44);
                iVar9 = 0;
                if (0 < in_t4) {
                    iVar6 = *(puVar8 + 0x4c);
                    while( true ) {
                        puVar7 = iVar6 + iVar9 * 0x20;
                        setCopReg(2,in_at,*puVar7);
                        setCopReg(2,in_v0,puVar7[2]);
                        copFunction(2,0x38);
                        prefetch(*(puVar8 + 0x4c) + iVar9 * 0x20 + 0x40,0);
                        in_v0 = func_0x00136fa8();
                        iVar6 = iVar9 * 4;
                        iVar9 = iVar9 + 1;
                        uVar13 = uVar13 | in_v0 & 0xff;
                        uVar12 = uVar13;
                        *(iVar6 + *(puVar8 + 9)) = in_v0;
                        in_at = extraout_at_01;
                        if (*(puVar8 + 0x44) <= iVar9) break;
                        iVar6 = *(puVar8 + 0x4c);
                    }
                }
                *(iVar11 + 0x24) = uVar12;
                break;
            case 2:
                piVar10 = *(iVar11 + 0x2c);
                iVar9 = 0;
                uVar13 = 0;
                uVar12 = 0;
                if (0 < *piVar10) {
                    iVar6 = piVar10[2];
                    while( true ) {
                        puVar8 = iVar6 + iVar9 * 0x40;
                        setCopReg(2,in_t0,MGS3_RAM(u32, 0x70000000));
                        setCopReg(2,in_t1,MGS3_RAM(u32, 0x70000010));
                        setCopReg(2,in_t2,MGS3_RAM(u32, 0x70000020));
                        setCopReg(2,in_t3,MGS3_RAM(u32, 0x70000030));
                        setCopReg(2,in_t4,*puVar8);
                        setCopReg(2,uVar4,puVar8[2]);
                        setCopReg(2,iVar9 * 0x40,puVar8[4]);
                        setCopReg(2,puVar8,puVar8[6]);
                        copFunction(2,0x1ec41bc);
                        copFunction(2,0x1ec48bd);
                        copFunction(2,0x1ec50be);
                        copFunction(2,0x1ec584b);
                        copFunction(2,0x1ed41bc);
                        copFunction(2,0x1ed48bd);
                        copFunction(2,0x1ed50be);
                        copFunction(2,0x1ed588b);
                        MGS3_RAM(u32, 0x700001c0) = getCopReg(2,in_at);
                        copFunction(2,0x1ee41bc);
                        copFunction(2,0x1ee48bd);
                        copFunction(2,0x1ee50be);
                        copFunction(2,0x1ee584b);
                        MGS3_RAM(u32, 0x700001d0) = getCopReg(2,in_v0);
                        copFunction(2,0x1ef41bc);
                        copFunction(2,0x1ef48bd);
                        copFunction(2,0x1ef50be);
                        copFunction(2,0x1ef588b);
                        MGS3_RAM(u32, 0x700001e0) = getCopReg(2,in_at);
                        MGS3_RAM(u32, 0x700001f0) = getCopReg(2,in_v0);
                        setCopReg(2,arg1,MGS3_RAM(u32, 0x700001c0));
                        setCopReg(2,in_a1,MGS3_RAM(u32, 0x700001d0));
                        setCopReg(2,in_a2,MGS3_RAM(u32, 0x700001e0));
                        setCopReg(2,in_a3,MGS3_RAM(u32, 0x700001f0));
                        setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000200));
                        setCopReg(2,puVar14,MGS3_RAM(u32, 0x70000210));
                        puVar8 = piVar10[3] + iVar9 * 0x20;
                        setCopReg(2,in_at,*puVar8);
                        setCopReg(2,in_v0,puVar8[2]);
                        copFunction(2,0x38);
                        in_v0 = func_0x00136fa8();
                        uVar4 = piVar10[1];
                        iVar6 = iVar9 * 4;
                        iVar9 = iVar9 + 1;
                        uVar13 = uVar13 | in_v0 & 0xff;
                        uVar12 = uVar13;
                        *(iVar6 + piVar10[1]) = in_v0;
                        in_at = extraout_at_02;
                        if (*piVar10 <= iVar9) break;
                        iVar6 = piVar10[2];
                    }
                }
                *(iVar11 + 0x24) = uVar12;
                break;
            default:
                goto code_r0x001367d0;
            }
        }
        arg1 = *(iVar11 + 0x14);
        if (arg1 == 0) {
            iVar9 = *(iVar11 + 0x10);
        }
        else {
            in_a1 = *(iVar11 + 0x24);
            in_v0 = fcn_00136658(arg1);
            iVar9 = *(iVar11 + 0x10);
            in_at = extraout_at_00;
        }
        iVar11 = iVar9;
        if (iVar11 == 0) {
            return;
        }
        uVar5 = *(iVar11 + 0x20);
    } while( true );
}

// @addr 0x00136c70
u64 fcn_00136c70(s64 arg1,s64 arg2,s64 arg3)

{
    u64 uVar1;
    u64 *puVar2;
    
    if (arg1 < 6) {
    //WARNING: Could not recover jumptable at 0x00136cb8. Too many branches
    //WARNING: Treating indirect jump as call
        uVar1 = (**(arg1 * 4 + 0x205f84))();
        return uVar1;
    }
    MGS3_RAM(u32, 0x00000018) = arg2;
    MGS3_RAM(s32, 0x00000020) = arg1;
    MGS3_RAM(u32, 0x0000001c) = 0x7fffffff;
    return 0;
}

// @addr 0x00136f78
void fcn_00136f78(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = fcn_00146028(*(arg1 + 0xc));
    if ((arg1 != 0) && ((*(arg1 + 8) & 0x8000) != 0)) {
        iVar1 = *(iVar4 + 0x20 + 4);
        iVar2 = *arg1;
        iVar3 = *(arg1 + 4);
        *(arg1 + 8) = *(arg1 + 8) & 0x7fff;
        *iVar3 = iVar2;
        *(iVar4 + 0x20 + 4) = iVar1 + -1;
        *(iVar2 + 4) = iVar3;
    }
    return;
}

// @addr 0x001370d8
bool fcn_001370d8(s64 param_1,u64 param_2,u64 param_3,u64 param_4)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    int iVar2;
    u64 *puVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    u64 *puVar7;
    f32 *pfVar8;
    f32 fVar9;
    
    fVar9 = MGS3_RAM(f32, 0x70000144) / MGS3_RAM(f32, 0x00205fa0);
    *pfVar8 = MGS3_RAM(f32, 0x70000140) / MGS3_RAM(f32, 0x00205fa0);
    pfVar8[1] = fVar9;
    setCopReg(2,0,MGS3_RAM(u32, 0x70000040));
    setCopReg(2,0,MGS3_RAM(u32, 0x70000050));
    setCopReg(2,0,MGS3_RAM(u32, 0x70000060));
    setCopReg(2,0,MGS3_RAM(u32, 0x70000070));
    setCopReg(2,in_v1,*pfVar8);
    setCopControlWord(2,0x7000,0);
    setCopControlWord(2,0x6800,0x3f);
    iVar2 = *(param_1 + 0x80);
    iVar5 = 0x700007a0;
    iVar4 = *(param_1 + 0x84);
    if (0 < iVar2) {
        puVar7 = iVar4 + 0x40;
        puVar3 = iVar4 + 0x20;
        do {
            puVar6 = iVar5;
            getCopControlWord(2,1);
            setCopReg(2,param_1,*puVar6);
            setCopReg(2,param_2,puVar6[2]);
            setCopReg(2,param_3,puVar6[4]);
            setCopReg(2,param_4,puVar6[6]);
            setCopReg(2,0,*puVar3);
            setCopReg(2,in_at,*(iVar4 + 0x30));
            setCopReg(2,in_v0,*puVar7);
            copFunction(2,0x1e039bf);
            copFunction(2,0x1fe20fc);
            copFunction(2,0x1fe28fd);
            copFunction(2,0x1fe31ce);
            uVar1 = getCopReg(2,param_1);
            *puVar6 = uVar1;
            uVar1 = getCopReg(2,param_2);
            puVar6[2] = uVar1;
            uVar1 = getCopReg(2,param_3);
            puVar6[4] = uVar1;
            uVar1 = getCopReg(2,param_4);
            puVar6[6] = uVar1;
            copFunction(2,0x38);
            iVar5 = iVar5 + 0x40;
            puVar3 = iVar4 + 0x70;
            prefetch(puVar3,0);
            puVar7 = iVar4 + 0x90;
            prefetch(puVar7,0);
            iVar2 = iVar2 + -1;
            iVar4 = iVar4 + 0x50;
        } while (iVar2 != 0);
    }
    iVar2 = getCopControlWord(2,0x6801);
    return iVar2 == 0;
}

// @addr 0x001372c8
u64 fcn_001372c8(s64 arg1,s64 arg2)

{
    int iVar1;
    u16 *puVar2;
    u32 *puVar3;
    int iVar4;
    int iVar5;
    
    if (MGS3_RAM(s32, 0x70000778) == 0) {
        if (arg2 == 1) {
            iVar1 = 0x19df08;
            iVar4 = 0x70000760;
            *arg1 = MGS3_RAM(u32, 0x001e4c40);
            iVar5 = 0;
            *(arg1 + 4) = MGS3_RAM(u32, 0x001e4c44);
            *(arg1 + 8) = MGS3_RAM(u32, 0x001e4c48);
            *(arg1 + 0xc) = MGS3_RAM(u32, 0x001e4c4c);
            do {
                iVar5 = iVar5 + 1;
                *iVar4 = *iVar1;
                iVar1 = iVar1 + 4;
                iVar4 = iVar4 + 2;
            } while (iVar5 < 8);
            return 1;
        }
        if (arg2 < 2) {
            if (arg2 != 0) {
                return 1;
            }
            iVar1 = 0x19dee4;
            iVar4 = 0;
            *arg1 = MGS3_RAM(u32, 0x001e4c30);
            puVar2 = 0x70000760;
            *(arg1 + 4) = MGS3_RAM(u32, 0x001e4c34);
            *(arg1 + 8) = MGS3_RAM(u32, 0x001e4c38);
            *(arg1 + 0xc) = MGS3_RAM(u32, 0x001e4c3c);
            do {
                iVar4 = iVar4 + 1;
                *puVar2 = *iVar1;
                iVar1 = iVar1 + 4;
                puVar2 = puVar2 + 2;
            } while (iVar4 < 8);
            return 1;
        }
        if (arg2 == 2) {
            iVar1 = 0x19df2c;
            iVar4 = 0x70000760;
            *arg1 = MGS3_RAM(u32, 0x001e4c50);
            iVar5 = 0;
            *(arg1 + 4) = MGS3_RAM(u32, 0x001e4c54);
            *(arg1 + 8) = MGS3_RAM(u32, 0x001e4c58);
            *(arg1 + 0xc) = MGS3_RAM(u32, 0x001e4c5c);
            do {
                iVar5 = iVar5 + 1;
                *iVar4 = *iVar1;
                iVar1 = iVar1 + 4;
                iVar4 = iVar4 + 2;
            } while (iVar5 < 8);
            return 1;
        }
        if (arg2 != 3) {
            return 1;
        }
        iVar1 = 0x19df50;
        iVar4 = 0x70000760;
        *arg1 = MGS3_RAM(u32, 0x001e4c60);
        iVar5 = 0;
        *(arg1 + 4) = MGS3_RAM(u32, 0x001e4c64);
        *(arg1 + 8) = MGS3_RAM(u32, 0x001e4c68);
        *(arg1 + 0xc) = MGS3_RAM(u32, 0x001e4c6c);
        do {
            iVar5 = iVar5 + 1;
            *iVar4 = *iVar1;
            iVar1 = iVar1 + 4;
            iVar4 = iVar4 + 2;
        } while (iVar5 < 8);
        return 1;
    }
    puVar3 = 0x1f0930;
    puVar2 = 0x19dfc0;
    if (arg2 == 1) goto code_r0x001374cc;
    if (1 < arg2) {
        puVar3 = 0x1f0940;
        puVar2 = 0x19dfe4;
        if (arg2 == 2) goto code_r0x001374cc;
        if (arg2 == 3) {
            puVar3 = 0x1f0950;
            puVar2 = 0x19e008;
            goto code_r0x001374cc;
        }
    }
    puVar3 = 0x1f0920;
    puVar2 = 0x19df9c;
code_r0x001374cc:
    iVar4 = 0x70000760;
    iVar1 = 7;
    *arg1 = *puVar3;
    *(arg1 + 4) = puVar3[1];
    *(arg1 + 8) = puVar3[2];
    *(arg1 + 0xc) = puVar3[3];
    do {
        iVar1 = iVar1 + -1;
        *iVar4 = *puVar2;
        puVar2 = puVar2 + 4;
        iVar4 = iVar4 + 2;
    } while (-1 < iVar1);
    return 1;
}

// @addr 0x00137838
u8 fcn_00137838(s64 arg1)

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
    MGS3_RAM(u32, 0x70000358) = 0x1000101;
    MGS3_RAM(u32, 0x70000368) = 0x10000000;
    MGS3_RAM(u32, 0x70000350) = *(arg1 + 0x44) * 4 + 1U | 0x10000000;
    MGS3_RAM(u32, 0x7000035c) = 0;
    MGS3_RAM(u32, 0x70000360) = 0;
    MGS3_RAM(u32, 0x70000364) = 0;
    puVar12 = 0x70000370;
    MGS3_RAM(u32, 0x7000036c) = *(arg1 + 0x44) << 0x12 | 0x6c000020;
    iVar4 = *(arg1 + 0x44);
    uVar9 = iVar4;
    uVar14 = 0;
    if (uVar9 != 0) {
        iVar7 = arg1 + 0x48;
        do {
            puVar8 = iVar7;
            uVar3 = *puVar8;
            if (uVar3 != 0xff) {
                puVar13 = uVar3 * 0x40 + 0x700007a0;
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
        fcn_0013a948(0x700027a0,0x70000350,iVar4 * 4 + 2);
        uVar6 = uVar14 != 0;
    }
    return uVar6;
}

// @addr 0x00139ec0
void fcn_00139ec0(s64 arg1,s64 arg2)

{
    u16 uVar1;
    int iVar2;
    int iVar3;
    u16 uVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    int *piVar8;
    u64 uVar9;
    u64 *puVar10;
    u64 *puVar11;
    u64 uVar12;
    
    *(arg1 + 0xc) = arg2;
    iVar5 = func_0x00146028(arg2);
    if (*(arg1 + 100) < 0) {
        uVar4 = func_0x00127478(*(*(arg1 + 0x78) + 0x10));
        iVar6 = iVar5 + 0xc0;
        *(arg1 + 10) = uVar4;
        if (((*(arg1 + 100) & 0x80) == 0) && (iVar6 = iVar5 + 0x110, (*(arg1 + 100) & 0x40000) == 0)) {
            iVar6 = iVar5 + 0xe8;
        }
    }
    else {
        uVar4 = func_0x00127478(*(*(arg1 + 0x78) + 0x10));
        iVar6 = iVar5 + 0x48;
        *(arg1 + 10) = uVar4;
        if (((*(arg1 + 100) & 0x80) == 0) && (iVar6 = iVar5 + 0x98, (*(arg1 + 100) & 0x40000) == 0)) {
            iVar6 = iVar5 + 0x70;
        }
    }
    func_0x00145c80(iVar6,arg1);
    iVar5 = *(arg1 + 0x60);
    piVar8 = iVar5;
    uVar9 = *puVar11;
    if (piVar8 != NULL) {
        uVar12 = puVar11[3];
        *(piVar8 + 3) = arg2;
        *puVar10 = uVar9;
        puVar10[1] = uVar12;
        iVar6 = func_0x00146028(arg2);
        iVar7 = iVar6 + 0x20;
        if (piVar8 != NULL) {
            iVar2 = *(iVar7 + 0x18);
            uVar1 = *(piVar8 + 2);
            iVar3 = *(iVar7 + 4);
            *piVar8 = iVar2;
            *(iVar2 + 4) = iVar5;
            *(piVar8 + 2) = uVar1 | 0x8000;
            *(iVar7 + 4) = iVar3 + 1;
            piVar8[1] = iVar6 + 0x38;
            *(iVar7 + 0x18) = iVar5;
        }
        return;
    }
    return;
}

// @addr 0x00139fa0
//WARNING: Possible PIC construction at 0x00139fe0: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00139fe8)
//WARNING: Removing unreachable block (ram,0x0013a000)
//WARNING: Removing unreachable block (ram,0x00139ff4)
//WARNING: Removing unreachable block (ram,0x00136f78)

void fcn_00139fa0(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    iVar4 = func_0x00146028(*(arg1 + 0xc));
    uVar1 = *(arg1 + 100);
    if (uVar1 < 0) {
        iVar5 = iVar4 + 0xc0;
        if (((uVar1 & 0x80) == 0) && (iVar5 = iVar4 + 0x110, (uVar1 & 0x40000) == 0)) {
            iVar5 = iVar4 + 0xe8;
        }
    }
    else {
        iVar5 = iVar4 + 0x48;
        if (((uVar1 & 0x80) == 0) && (iVar5 = iVar4 + 0x98, (uVar1 & 0x40000) == 0)) {
            iVar5 = iVar4 + 0x70;
        }
    }
    if ((arg1 != 0) && ((*(arg1 + 8) & 0x8000) != 0)) {
        iVar4 = *(iVar5 + 4);
        iVar2 = *arg1;
        iVar3 = *(arg1 + 4);
        *(arg1 + 8) = *(arg1 + 8) & 0x7fff;
        *iVar3 = iVar2;
        *(iVar5 + 4) = iVar4 + -1;
        *(iVar2 + 4) = iVar3;
    }
    return;
}

// @addr 0x0013a030
u64 fcn_0013a030(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    u64 uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    
    uVar2 = 0;
    iVar5 = *(arg1 + 0x70);
    uVar3 = 1;
    iVar4 = 0;
    if (0 < *(arg1 + 0x6c)) {
        do {
            iVar1 = *(iVar5 + 8);
            iVar6 = iVar4 - iVar1;
            if ((*(iVar5 + 4) & 1) != 0) {
                uVar2 = uVar2 | uVar3;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x10;
            if (iVar1 != -1) {
                uVar2 = uVar2 | uVar2 << iVar6 & uVar3;
            }
            uVar3 = uVar3 << 1;
        } while (iVar4 < *(arg1 + 0x6c));
    }
    return uVar2;
}

// @addr 0x0013a090
void fcn_0013a090(s64 arg1)

{
    u64 uVar1;
    int in_a1_lo;
    int iVar2;
    int *piVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 0;
    iVar2 = *(arg1 + 0x70);
    if (0 < *(arg1 + 0x6c)) {
        do {
            piVar3 = iVar2;
            iVar4 = iVar4 + 1;
            if (*piVar3 == in_a1_lo) {
                piVar3[1] = piVar3[1] & 0xfffffffe;
                break;
            }
            iVar2 = iVar2 + 0x10;
        } while (iVar4 < *(arg1 + 0x6c));
    }
    uVar1 = fcn_0013a030(arg1);
    *(arg1 + 0x58) = uVar1;
    return;
}

// @addr 0x0013a100
void fcn_0013a100(s64 arg1)

{
    u64 uVar1;
    int in_a1_lo;
    int iVar2;
    int iVar3;
    int *piVar4;
    u64 *puVar5;
    
    iVar2 = 0;
    iVar3 = *(arg1 + 0x70);
    if (0 < *(arg1 + 0x6c)) {
        do {
            piVar4 = iVar3;
            iVar2 = iVar2 + 1;
            if (*piVar4 == in_a1_lo) {
                piVar4[1] = piVar4[1] | 1;
                break;
            }
            iVar3 = iVar3 + 0x10;
        } while (iVar2 < *(arg1 + 0x6c));
    }
    uVar1 = fcn_0013a030(arg1);
    *(arg1 + 0x58) = uVar1;
    return;
}

// @addr 0x0013aae8
u32 fcn_0013aae8(u64 *param_1,u64 *param_2,u64 param_3,u64 param_4)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    u64 *puVar2;
    
    setCopReg(2,in_at,*param_2);
    setCopReg(2,in_v0,param_2[2]);
    setCopReg(2,param_1,*param_1);
    setCopReg(2,param_2,param_1[2]);
    setCopReg(2,param_3,param_1[4]);
    setCopReg(2,param_4,param_1[6]);
    copFunction(2,0x1c80b3c);
    copFunction(2,0xc90b3c);
    copFunction(2,0x14a0b3c);
    copFunction(2,0x4b0b3c);
    copFunction(2,0x18c0b3c);
    copFunction(2,0x8d0b3c);
    copFunction(2,0x10e0b3c);
    copFunction(2,0x109133c);
    copFunction(2,0x8a133c);
    copFunction(2,0x18b133c);
    copFunction(2,0x4c133c);
    copFunction(2,0x14d133c);
    copFunction(2,0xce133c);
    copFunction(2,0x1cf133c);
    copFunction(2,0x1e821bc);
    copFunction(2,0x1e828bd);
    copFunction(2,0x1e830be);
    copFunction(2,0x1e03a0b);
    copFunction(2,0x1e921bc);
    copFunction(2,0x1e928bd);
    copFunction(2,0x1e930be);
    copFunction(2,0x1e03a4b);
    copFunction(2,0x1ea21bc);
    copFunction(2,0x1ea28bd);
    copFunction(2,0x1ea30be);
    copFunction(2,0x1e03a8b);
    copFunction(2,0x29422f);
    copFunction(2,0x1eb21bc);
    copFunction(2,0x1eb28bd);
    copFunction(2,0x1eb30be);
    copFunction(2,0x1e03acb);
    copFunction(2,0x1ec21bc);
    copFunction(2,0x1ec28bd);
    copFunction(2,0x1ec30be);
    copFunction(2,0x1e03b0b);
    copFunction(2,0x2b52af);
    copFunction(2,0x1ed21bc);
    copFunction(2,0x1ed28bd);
    copFunction(2,0x1ed30be);
    copFunction(2,0x1e03b4b);
    copFunction(2,0x1ee21bc);
    copFunction(2,0x1ee28bd);
    copFunction(2,0x1ee30be);
    copFunction(2,0x1e03b8b);
    copFunction(2,0x2d632f);
    copFunction(2,0x1ef21bc);
    copFunction(2,0x1ef28bd);
    copFunction(2,0x1ef30be);
    copFunction(2,0x1e03bcb);
    copFunction(2,0x2a422f);
    copFunction(2,0x2e632f);
    copFunction(2,0x2f40ef);
    copFunction(2,0x2c18ef);
    uVar1 = getCopReg(2,in_v1);
    *puVar2 = uVar1;
    return *(puVar2 + 0xc);
}

// @addr 0x0013acb8
u64 fcn_0013acb8(s64 arg1)

{
    s64 in_a1;
    
    if ((in_a1 == 0) || (in_a1 == 1)) {
        *arg1 = MGS3_RAM(u32, 0x001ece20);
        *(arg1 + 4) = MGS3_RAM(u32, 0x001ece24);
        *(arg1 + 8) = MGS3_RAM(u32, 0x001ece28);
        *(arg1 + 0xc) = MGS3_RAM(u32, 0x001ece2c);
    }
    return 1;
}

// @addr 0x0013b130
u64 fcn_0013b130(s64 arg1)

{
    u32 *puVar1;
    
    *arg1 = 0x10000001;
    *(arg1 + 0xc) = 0x6c010002;
    *(arg1 + 8) = 0x10000000;
    puVar1 = arg1 + 0x10;
    if ((MGS3_RAM(u32, 0x70000778) & 0x40) == 0) {
        *puVar1 = MGS3_RAM(u32, 0x70000780);
        puVar1[1] = MGS3_RAM(u32, 0x70000784);
        puVar1[2] = MGS3_RAM(u32, 0x70000788);
        puVar1[3] = MGS3_RAM(u32, 0x7000078c);
    }
    else {
        puVar1[3] = 0;
        *puVar1 = 0;
        puVar1[1] = MGS3_RAM(u32, 0x00205ff8);
        puVar1[2] = MGS3_RAM(u32, 0x00205ffc);
    }
    return 2;
}

// @addr 0x0013caa0
void fcn_0013caa0(s64 arg1)

{
    if (arg1 != 0) {
        MGS3_RAM(f32, 0x70000190) = *(arg1 + 0x2f0) / MGS3_RAM(f32, 0x00206020);
        MGS3_RAM(f32, 0x70000194) = *(arg1 + 0x2f4) / MGS3_RAM(f32, 0x00206020);
        MGS3_RAM(f32, 0x700001a0) = (*(arg1 + 0x300) - MGS3_RAM(f32, 0x00206024)) / MGS3_RAM(f32, 0x00206020);
        MGS3_RAM(f32, 0x700001a4) = (*(arg1 + 0x304) - MGS3_RAM(f32, 0x00206024)) / MGS3_RAM(f32, 0x00206020);
        return;
    }
    MGS3_RAM(f32, 0x700001a4) = 0.0;
    MGS3_RAM(f32, 0x70000190) = 0.0;
    MGS3_RAM(f32, 0x70000194) = 0.0;
    MGS3_RAM(f32, 0x700001a0) = 0.0;
    return;
}

// @addr 0x0013cb30
void fcn_0013cb30(u64 *param_1,u64 *param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                 u64 param_7,u64 param_8)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_t4;
    u64 in_t5;
    u64 in_t6;
    u64 in_t7;
    u64 unaff_gp;
    u64 *puVar2;
    
    setCopReg(2,param_5,*param_1);
    setCopReg(2,param_6,param_1[2]);
    setCopReg(2,param_7,param_1[4]);
    setCopReg(2,param_8,param_1[6]);
    setCopReg(2,in_t4,*param_2);
    setCopReg(2,in_t5,param_2[2]);
    setCopReg(2,in_t6,param_2[4]);
    setCopReg(2,in_t7,param_2[6]);
    copFunction(2,0x1ec41bc);
    copFunction(2,0x1ec48bd);
    copFunction(2,0x1ec50be);
    copFunction(2,0x1ec584b);
    copFunction(2,0x1ed41bc);
    copFunction(2,0x1ed48bd);
    copFunction(2,0x1ed50be);
    copFunction(2,0x1ed588b);
    uVar1 = getCopReg(2,in_at);
    *puVar2 = uVar1;
    copFunction(2,0x1ee41bc);
    copFunction(2,0x1ee48bd);
    copFunction(2,0x1ee50be);
    copFunction(2,0x1ee584b);
    uVar1 = getCopReg(2,in_v0);
    puVar2[2] = uVar1;
    copFunction(2,0x1ef41bc);
    copFunction(2,0x1ef48bd);
    copFunction(2,0x1ef50be);
    copFunction(2,0x1ef588b);
    uVar1 = getCopReg(2,in_at);
    puVar2[4] = uVar1;
    uVar1 = getCopReg(2,in_v0);
    puVar2[6] = uVar1;
    setCopReg(2,param_1,*puVar2);
    setCopReg(2,param_2,puVar2[2]);
    setCopReg(2,param_3,puVar2[4]);
    setCopReg(2,param_4,puVar2[6]);
    setCopReg(2,unaff_gp,MGS3_RAM(u32, 0x70000190));
    setCopReg(2,puVar2,MGS3_RAM(u32, 0x700001a0));
    return;
}

// @addr 0x0013cc68
bool fcn_0013cc68(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 extraout_at;
    u64 extraout_at_00;
    u64 uVar1;
    u64 uVar2;
    bool bVar3;
    u64 *puVar4;
    u64 *puVar5;
    
    puVar4 = arg1 + 0xb0;
    uVar1 = fcn_0013cb30(arg3);
    setCopReg(2,extraout_at,*puVar4);
    setCopReg(2,uVar1,puVar4[2]);
    copFunction(2,0x138);
    uVar2 = func_0x0013cbd8();
    bVar3 = false;
    if ((uVar2 & 4) == 0) {
        uVar1 = fcn_0013cb30(arg4,arg2);
        setCopReg(2,extraout_at_00,*puVar4);
        setCopReg(2,uVar1,puVar4[2]);
        copFunction(2,0x138);
        uVar2 = func_0x0013cbd8();
        bVar3 = (uVar2 & 4) == 0;
    }
    return bVar3;
}

// @addr 0x0013ce00
bool fcn_0013ce00(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    u64 in_a3;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    s64 iVar5;
    int iVar6;
    u64 *puVar7;
    u64 *puVar8;
    f32 *pfVar9;
    f32 fVar10;
    
    puVar4 = *(arg1 + 0x88);
    puVar8 = 0x700007b0;
    iVar5 = *(arg1 + 0x80);
    setCopReg(2,in_at,MGS3_RAM(u32, 0x700001d0));
    do {
        setCopReg(2,in_a3,puVar4[6]);
        setCopReg(2,puVar8,*puVar4);
        setCopReg(2,puVar4,puVar4[2]);
        setCopReg(2,iVar5,puVar4[4]);
        copFunction(2,0x1c139e8);
        puVar4 = puVar4 + 0x40;
        iVar5 = iVar5 + -1;
        uVar1 = getCopReg(2,puVar8);
        *puVar8 = uVar1;
        uVar1 = getCopReg(2,puVar4);
        puVar8[2] = uVar1;
        uVar1 = getCopReg(2,iVar5);
        puVar8[4] = uVar1;
        uVar1 = getCopReg(2,in_a3);
        puVar8[6] = uVar1;
        puVar8 = puVar8 + 0x40;
    } while (0 < iVar5);
    if (arg2 == 0) {
        arg2 = 0x70000000;
    }
    fVar10 = MGS3_RAM(f32, 0x70000184) / MGS3_RAM(f32, 0x00206028);
    *pfVar9 = MGS3_RAM(f32, 0x70000180) / MGS3_RAM(f32, 0x00206028);
    pfVar9[1] = fVar10;
    setCopReg(2,0,*arg2);
    setCopReg(2,0,*(arg2 + 0x10));
    setCopReg(2,0,*(arg2 + 0x20));
    setCopReg(2,0,*(arg2 + 0x30));
    setCopReg(2,in_v1,*pfVar9);
    setCopControlWord(2,0x7000,0);
    setCopControlWord(2,0x6800,0x3f);
    iVar2 = *(arg1 + 0x80);
    iVar6 = 0x700007b0;
    iVar3 = *(arg1 + 0x84);
    if (0 < iVar2) {
        puVar4 = iVar3 + 0x40;
        puVar8 = iVar3 + 0x20;
        do {
            puVar7 = iVar6;
            getCopControlWord(2,1);
            setCopReg(2,arg1,*puVar7);
            setCopReg(2,arg2,puVar7[2]);
            setCopReg(2,iVar5,puVar7[4]);
            setCopReg(2,in_a3,puVar7[6]);
            setCopReg(2,0,*puVar8);
            setCopReg(2,in_at,*(iVar3 + 0x30));
            setCopReg(2,in_v0,*puVar4);
            copFunction(2,0x1e039bf);
            copFunction(2,0x1fe20fc);
            copFunction(2,0x1fe28fd);
            copFunction(2,0x1fe31ce);
            uVar1 = getCopReg(2,arg1);
            *puVar7 = uVar1;
            uVar1 = getCopReg(2,arg2);
            puVar7[2] = uVar1;
            uVar1 = getCopReg(2,iVar5);
            puVar7[4] = uVar1;
            uVar1 = getCopReg(2,in_a3);
            puVar7[6] = uVar1;
            copFunction(2,0x38);
            iVar6 = iVar6 + 0x40;
            puVar8 = iVar3 + 0x70;
            prefetch(puVar8,0);
            puVar4 = iVar3 + 0x90;
            prefetch(puVar4,0);
            iVar2 = iVar2 + -1;
            iVar3 = iVar3 + 0x50;
        } while (iVar2 != 0);
    }
    iVar2 = getCopControlWord(2,0x6801);
    return iVar2 == 0;
}

// @addr 0x0013ce90
u64 fcn_0013ce90(s64 arg1,s64 arg2,s64 arg3)

{
    u8 uVar1;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 uVar2;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 extraout_at_03;
    u64 uVar3;
    s64 iVar4;
    u8 *puVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    u64 uVar9;
    s64 iVar10;
    s64 iVar11;
    u64 *puVar12;
    
    uVar9 = 0;
    if (arg3 == 1) {
        iVar4 = *(arg1 + 0x60);
        iVar6 = 0x70000764;
        iVar7 = 0x3f;
        if (iVar4 == 0) {
            do {
                *iVar6 = 0x10;
                iVar7 = iVar7 + -1;
                iVar6 = iVar6 + 1;
            } while (-1 < iVar7);
            return 1;
        }
        iVar6 = 0x70000764;
        if (*(iVar4 + 0x20) != 1) {
            iVar7 = 0;
            do {
                *iVar6 = 0x10;
                iVar7 = iVar7 + 1;
                iVar6 = iVar6 + 1;
            } while (iVar7 < 0x40);
            return 1;
        }
        iVar4 = *(iVar4 + 0x2c);
        iVar6 = 0;
        uVar9 = fcn_0013cb30(arg2,0x700001e0);
        if (0 < *(iVar4 + 0x44)) {
            puVar5 = 0x70000764;
            uVar2 = extraout_at_02;
            do {
                puVar8 = *(iVar4 + 0x4c) + iVar6 * 0x20;
                setCopReg(2,uVar2,*puVar8);
                setCopReg(2,uVar9,puVar8[2]);
                copFunction(2,0x138);
                iVar6 = iVar6 + 1;
                uVar9 = func_0x0013cbd8();
                *puVar5 = uVar9;
                puVar5 = puVar5 + 1;
                uVar2 = extraout_at_03;
            } while (iVar6 < *(iVar4 + 0x44));
            return 1;
        }
    }
    else if (arg3 < 2) {
        if (arg3 == 0) {
            iVar4 = *(arg1 + 0x60);
            if (iVar4 == 0) {
                puVar5 = 0x70000764;
                iVar6 = 0x3f;
                do {
                    *puVar5 = 0x10;
                    iVar6 = iVar6 + -1;
                    puVar5 = puVar5 + 1;
                } while (-1 < iVar6);
                uVar9 = 1;
            }
            else {
                if ((*(iVar4 + 0x24) & 0x11) == 0) {
                    return 0;
                }
                puVar5 = 0x70000764;
                if (*(iVar4 + 0x20) == 1) {
                    iVar4 = *(iVar4 + 0x2c);
                    iVar6 = 0;
                    uVar3 = fcn_0013cb30(arg2,0x700001e0);
                    if (0 < *(iVar4 + 0x44)) {
                        iVar11 = 0x70000000;
                        uVar2 = extraout_at;
                        do {
                            uVar1 = *(iVar6 * 4 + *(iVar4 + 0x48));
                            *(iVar11 + 0x764) = uVar1;
                            if ((uVar1 & 4) == 0) {
                                puVar8 = *(iVar4 + 0x4c) + iVar6 * 0x20;
                                setCopReg(2,uVar2,*puVar8);
                                setCopReg(2,uVar3,puVar8[2]);
                                copFunction(2,0x138);
                                iVar10 = iVar11 + 0x760;
                                if ((*(iVar10 + 4) & 0x10) == 0) {
                                    uVar3 = func_0x0013cbd8();
                                    *(iVar10 + 4) = uVar3;
                                    uVar2 = extraout_at_00;
code_r0x0013cfac:
                                    uVar1 = *(iVar11 + 0x764);
                                }
                                else {
                                    uVar3 = func_0x0013cbd8();
                                    uVar2 = extraout_at_01;
                                    if ((uVar3 & 0xc) != 0) {
                                        *(iVar10 + 4) = uVar3;
                                        goto code_r0x0013cfac;
                                    }
                                    uVar1 = *(iVar11 + 0x764);
                                }
                                if ((uVar1 & 4) == 0) {
                                    uVar9 = 1;
                                }
                            }
                            iVar6 = iVar6 + 1;
                            iVar11 = iVar11 + 1;
                        } while (iVar6 < *(iVar4 + 0x44));
                    }
                }
                else {
                    iVar6 = 0x3f;
                    MGS3_RAM(u32, 0x70000764) = 0x10;
                    while( true ) {
                        iVar6 = iVar6 + -1;
                        uVar9 = 1;
                        puVar5 = puVar5 + 1;
                        if (iVar6 < 0) break;
                        *puVar5 = 0x10;
                    }
                }
            }
            return uVar9;
        }
    }
    else {
        if (arg3 != 2) {
            return 1;
        }
        iVar4 = *(arg1 + 0x60);
        iVar6 = 0x70000764;
        if (iVar4 == 0) {
            iVar7 = 0x3f;
            do {
                *iVar6 = 0x10;
                iVar7 = iVar7 + -1;
                iVar6 = iVar6 + 1;
            } while (-1 < iVar7);
            return 1;
        }
        if ((*(iVar4 + 0x24) & 0x11) == 0) {
            return 0;
        }
        iVar6 = 0x70000764;
        if (*(iVar4 + 0x20) != 1) {
            iVar7 = 0;
            do {
                *iVar6 = 0x10;
                iVar7 = iVar7 + 1;
                iVar6 = iVar6 + 1;
            } while (iVar7 < 0x40);
            return 1;
        }
        iVar4 = *(iVar4 + 0x2c);
        iVar6 = 0;
        if (0 < *(iVar4 + 0x44)) {
            puVar5 = 0x70000764;
            do {
                iVar7 = iVar6 * 4;
                iVar6 = iVar6 + 1;
                *puVar5 = *(iVar7 + *(iVar4 + 0x48));
                puVar5 = puVar5 + 1;
            } while (iVar6 < *(iVar4 + 0x44));
            return 1;
        }
    }
    return 1;
}

// @addr 0x0013d2b8
u64 fcn_0013d2b8(s64 arg1)

{
    s64 in_a1;
    u16 *puVar1;
    int iVar2;
    int iVar3;
    
    if (in_a1 == 0) {
        iVar2 = 0x19e02c;
        iVar3 = 0x17;
        *arg1 = MGS3_RAM(u32, 0x001f8590);
        puVar1 = 0x700006f4;
        *(arg1 + 4) = MGS3_RAM(u32, 0x001f8594);
        *(arg1 + 8) = MGS3_RAM(u32, 0x001f8598);
        *(arg1 + 0xc) = MGS3_RAM(u32, 0x001f859c);
        do {
            iVar3 = iVar3 + -1;
            *puVar1 = *iVar2;
            iVar2 = iVar2 + 4;
            puVar1 = puVar1 + 2;
        } while (-1 < iVar3);
    }
    return 1;
}

// @addr 0x0013d690
u8 fcn_0013d690(s64 arg1)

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
    MGS3_RAM(u32, 0x700002e8) = 0x1000101;
    MGS3_RAM(u32, 0x700002f8) = 0x10000000;
    MGS3_RAM(u32, 0x700002e0) = *(arg1 + 0x44) * 4 + 1U | 0x10000000;
    MGS3_RAM(u32, 0x700002ec) = 0;
    MGS3_RAM(u32, 0x700002f0) = 0;
    MGS3_RAM(u32, 0x700002f4) = 0;
    puVar12 = 0x70000300;
    MGS3_RAM(u32, 0x700002fc) = *(arg1 + 0x44) << 0x12 | 0x6c000020;
    iVar4 = *(arg1 + 0x44);
    uVar9 = iVar4;
    uVar14 = 0;
    if (uVar9 != 0) {
        iVar7 = arg1 + 0x48;
        do {
            puVar8 = iVar7;
            uVar3 = *puVar8;
            if (uVar3 != 0xff) {
                puVar13 = uVar3 * 0x40 + 0x700007b0;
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
        fcn_00140bc0(0x700027b0,0x700002e0,iVar4 * 4 + 2);
        uVar6 = uVar14 != 0;
    }
    return uVar6;
}

// @addr 0x0013e338
void fcn_0013e338(s64 arg1,u64 noname_1,s64 arg2)

{
    s64 arg2_00;
    u32 uVar1;
    int iVar2;
    s64 arg1_00;
    int iVar3;
    u64 *puVar4;
    
    fcn_0013d320();
    iVar2 = *(arg1 + 0x7c);
    for (iVar3 = *(arg1 + 0x74); 0 < iVar3; iVar3 = iVar3 + -1) {
        arg1_00 = iVar2;
        if (((*(arg1 + 0x58) >> *(arg1_00 + 4) & 1) == 0) && ((arg2 == 0 || ((*(arg1_00 + 8) & 0x20) == 0)))) {
            uVar1 = *(arg1_00 + 8) & 0xf;
            if (uVar1 == 0) {
                arg2_00 = fcn_0013d690(arg1_00);
                if (arg2_00 != 2) {
                    fcn_0013d7c0(arg1_00,arg2_00);
                }
            }
            else if (uVar1 == 1) {
                fcn_0013da30(arg1_00,1);
            }
        }
        iVar2 = iVar2 + 0x50;
    }
    return;
}
