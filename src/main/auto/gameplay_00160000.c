/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 68 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00160188
u32 fcn_00160188(s64 arg1)

{
    u32 uVar1;
    
    uVar1 = 0;
    if (arg1 != 0) {
        uVar1 = *(arg1 + 0x24);
    }
    return uVar1;
}

// @addr 0x001601a0
void fcn_001601a0(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0x24) = in_a1_lo;
    return;
}

// @addr 0x00160430
//WARNING: Removing unreachable block (ram,0x0014c920)

void fcn_00160430(s64 arg1,s64 arg2,s64 arg3)

{
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    f32 *pfVar1;
    u64 uVar2;
    u64 *puVar3;
    s64 iVar4;
    int iVar5;
    f32 *pfVar6;
    u64 uVar7;
    int iVar8;
    f32 in_f20;
    
    uVar7 = *(iVar5 + -0x10);
    pfVar6 = iVar5 + -0xb0;
    *(pfVar6 + 0x26) = uVar7;
    pfVar6[0x28] = in_f20;
    switch(*arg2 & 7) {
    case 0:
    case 3:
    case 4:
    case 5:
        iVar4 = arg3 + 0x10;
        puVar3 = *(iVar4 + 0xc);
        *arg1 = *(arg3 + 0x10);
        *(arg1 + 4) = *(iVar4 + 4);
        *(arg1 + 8) = *(iVar4 + 8);
        if (puVar3 != NULL) {
            setCopReg(2,in_at,*arg1);
            setCopReg(2,in_v0,*puVar3);
            setCopReg(2,in_v1,puVar3[2]);
            setCopReg(2,arg3,puVar3[4]);
            setCopReg(2,arg2,puVar3[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar7 = getCopReg(2,in_at);
            *arg1 = uVar7;
        }
        break;
    case 1:
        func_0x0014c110(arg3,arg1,0,0);
        break;
    case 2:
        uVar2 = 0;
        pfVar1 = pfVar6;
        iVar8 = MGS3_RAM(s32, 0x002062f0);
        func_0x0014c1d0(arg3,pfVar6);
        setCopReg(2,arg3,*pfVar6);
        setCopReg(2,pfVar1,*(iVar5 + -0xa0));
        copFunction(2,0x1e521a8);
        uVar7 = getCopReg(2,uVar2);
        *arg1 = uVar7;
        setCopReg(2,arg3,*arg1);
        setCopReg(2,pfVar1,*(iVar5 + -0x90));
        copFunction(2,0x1e521a8);
        uVar7 = getCopReg(2,uVar2);
        *arg1 = uVar7;
        if (((*pfVar6 != pfVar6[0xc]) || (pfVar6[1] != pfVar6[0xd])) || (pfVar6[2] != pfVar6[0xe])) {
            setCopReg(2,arg3,*arg1);
            setCopReg(2,pfVar1,*(iVar5 + -0x80));
            copFunction(2,0x1e521a8);
            uVar7 = getCopReg(2,uVar2);
            *arg1 = uVar7;
            iVar8 = MGS3_RAM(s32, 0x002062f4);
        }
        setCopReg(2,arg3,*arg1);
        setCopReg(2,0x2800,iVar8);
        copFunction(2,0x1e52118);
        uVar7 = getCopReg(2,arg3);
        *arg1 = uVar7;
    }
    return;
}

// @addr 0x001604b8
{
    int *piVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    u64 *puVar5;
    u64 *puVar6;
    u64 uVar7;
    
    if ((*(arg1 + 0x10) & 0xffffffU) == arg2) {
        return arg1;
    }
    iVar3 = arg1 + *(arg1 + 0xc) * 0x10;
    if (*(arg1 + 0xc) == 0) {
        iVar3 = 0;
    }
    uVar7 = *puVar6;
    puVar5[3] = uVar7;
    while( true ) {
        if (iVar3 == 0) {
            return 0;
        }
        if ((*(iVar3 + 0x10) & 0xffffffU) == arg2) break;
        iVar4 = iVar3;
        iVar2 = iVar4 + *(iVar3 + 0xc) * 0x10;
        if (*(iVar3 + 0xc) == 0) {
            iVar2 = 0;
        }
        iVar2 = fcn_001604b8(iVar2,arg2);
        if (iVar2 != 0) {
            return iVar2;
        }
        piVar1 = iVar3 + 4;
        iVar3 = 0;
        if (*piVar1 != 0) {
            iVar3 = iVar4 + *piVar1 * 0x10;
        }
    }
    return iVar3;
}

// @addr 0x00160da8
u64 fcn_00160da8(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = arg1;
    iVar1 = func_0x0014d858(iVar2 + 0xc);
    if (iVar1 < 1) {
        iVar1 = func_0x0014d858(iVar2 + 0x18c);
        if (iVar1 < 1) {
            iVar1 = func_0x0014d858(iVar2 + 0x1ec);
            if (iVar1 < 1) {
                iVar1 = func_0x0014d858(iVar2 + 0x1bc);
                if (iVar1 < 1) goto code_r0x00160e3c;
                goto code_r0x00160e18;
            }
            iVar3 = *(arg1 + 0x264);
        }
        else {
            iVar3 = *(arg1 + 0x264);
        }
    }
    else {
code_r0x00160e18:
        iVar3 = *(arg1 + 0x264);
    }
    *(arg1 + 0x264) = iVar3 + 1;
    if (iVar3 + 1 < 5) {
        return 1;
    }
code_r0x00160e3c:
    fcn_0015fa20(arg1);
    fcn_0015fd40(arg1);
    func_0x00155e58(iVar2 + 0x21c);
    func_0x00155e58(iVar2 + 0x224);
    func_0x00155e58(iVar2 + 0x22c);
    func_0x0014d9a8(iVar2 + 0xc);
    func_0x0014d9a8(iVar2 + 0x18c);
    func_0x0014d9a8(iVar2 + 0x1bc);
    func_0x0014d9a8(iVar2 + 0x1ec);
    return 0;
}

// @addr 0x00160ea8
u64 fcn_00160ea8(void)

{
    return 1;
}

// @addr 0x00160f18
u64 fcn_00160f18(void)

{
    u64 uVar1;
    u64 *puVar2;
    
    uVar1 = fcn_0014ae20(0x830,10,fcn_00160ab8,fcn_00160da8,0x21c498,fcn_00160ea8);
    fcn_0014af38(uVar1,0x20,0);
    MGS3_RAM(u32, 0x0021c49c) = uVar1;
    MGS3_RAM(u32, 0x0021c498) = 0;
    MGS3_RAM(u32, 0x0021c4a0) = 0;
    memset(0x21c6cc,0,0x30);
    fcn_0014d410(0x21c4a4,0x10,3);
    fcn_0014d410(0x21c624,2,3);
    fcn_0014d410(0x21c654,2,3);
    fcn_0014d410(0x21c684,2,3);
    fcn_00155cc8(0x21c6b4,4);
    fcn_00155cc8(0x21c6bc,4);
    fcn_00155cc8(0x21c6c4,4);
    return 0;
}

// @addr 0x00161c80
{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    fcn_0014b820(MGS3_RAM(u32, 0x0021c708),0,arg1);
    fcn_0014e6e0();
    fcn_00153b90();
    iVar1 = fcn_001550c0(arg2,MGS3_RAM(u32, 0x0021c708));
    do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
            return -1;
        }
        iVar2 = fcn_0014e7b0(iVar1);
    } while ((*(iVar2 + 0x10) & 0xffffffU) != arg3);
    return iVar1;
}

// @addr 0x00161d28
{
    s64 iVar1;
    u32 *puVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    fcn_001614e0(0x7afc08,0,0,0);
    fcn_001614e0(0x11c95d,0,0,0);
    fcn_001614e0(0xc765e3,0,0,0);
    fcn_001614e0(0x5868d5,0,0,0);
    fcn_001614e0(0x385887,0,0,0);
    fcn_001614e0(0x21a128,0,0,0);
    fcn_001614e0(0x5dab29,0,0,0);
    fcn_001614e0(0x21dc02,0,0,0);
    fcn_001614e0(0x26e2f3,0,0,0);
    fcn_001614e0(0x5ceeb9,0,0,0);
    fcn_001614e0(0xf0775c,0,0,0);
    fcn_001614e0(0x396ba4,0,0,0);
    fcn_001614e0(0x643839,0,0,0);
    fcn_001614e0(0xfec3e9,0,0,0);
    fcn_001614e0(0x298b25,0,0,0);
    fcn_001614e0(0xb925ea,0,0,0);
    fcn_001614e0(0x2d4033,0,0,0);
    fcn_001614e0(0x942427,0,0,0);
    fcn_001614e0(0x6af576,0,0,0);
    fcn_001614e0(0x8aabae,0,0,0);
    fcn_001614e0(0x87e4f6,0,0,0);
    fcn_001614e0(0x563ad0,0,0,0);
    fcn_001614e0(0xa446e3,0,0,0);
    fcn_001614e0(0x1acb2b,0,0,0);
    fcn_001614e0(0xb30a5,0,0,0);
    fcn_001614e0(0x847c3a,0,0,0);
    fcn_001614e0(0x96409,0,0,0);
    fcn_001614e0(0x775738,0,0,0);
    fcn_001614e0(0x3b5cbb,0,0,0);
    fcn_001614e0(0xf1ea9d,0,0,0);
    uVar6 = *puVar5;
    puVar4[3] = uVar6;
    iVar1 = fcn_001613b0(0x54d33a,0);
    iVar3 = 0;
    if (iVar1 != 0) {
        puVar2 = fcn_00155d38(iVar1 + 4);
        iVar3 = puVar2 + 0x10;
        if (puVar2 == NULL) {
            iVar3 = 0;
        }
        else {
            puVar2[1] = iVar1;
            puVar2[2] = 0;
            puVar2[3] = 0;
            *puVar2 = 0;
        }
    }
    return iVar3;
}

// @addr 0x00162208
u64 fcn_00162208(void)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    uVar1 = fcn_0014ae20(0x1020,0,0,fcn_00162020,0x21c700,fcn_00161d28);
    fcn_0014af38(uVar1,8,0);
    MGS3_RAM(u32, 0x0021c704) = uVar1;
    uVar1 = fcn_0014d2d8(0x1000020);
    iVar2 = fcn_0014d378(uVar1);
    MGS3_RAM(u32, 0x0021c708) = iVar2;
    if (iVar2 != 0) {
        uVar1 = getCopReg(2,0);
        *puVar3 = uVar1;
        fcn_0014b6e0(MGS3_RAM(u32, 0x0021c708),0,0,0x1000020);
        fcn_0014b8d8(MGS3_RAM(u32, 0x0021c708),0,0,puVar3,puVar3,0xff);
    }
    fcn_00155f98(0x21c70c,0x10,0);
    return 0;
}

// @addr 0x00162320
u64 fcn_00162320(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 in_a1;
    int iVar4;
    int iVar5;
    int *piVar6;
    int iVar7;
    int *piVar8;
    
    iVar3 = arg1;
    if (-1 < in_a1) {
        if (*arg1 == 0x7261744d) {
            if ((*(arg1 + 0x10) & 0x10000) == 0) {
                *(arg1 + 0x14) = 0;
                *(arg1 + 0x1c) = iVar3 + 0x20;
                *(arg1 + 0x18) = 0;
            }
            else {
                *(arg1 + 0x14) = iVar3 + 0x20;
                *(arg1 + 0x18) = iVar3 + 0x20 + *(arg1 + 4) * 4;
                *(arg1 + 0x1c) = iVar3 + *(arg1 + 4) * 8 + 0x20;
            }
            iVar4 = 0;
            if (0 < *(arg1 + 8)) {
                iVar5 = *(arg1 + 0x1c);
                do {
                    piVar6 = iVar5;
                    iVar4 = iVar4 + 1;
                    iVar7 = *piVar6 + iVar3 + *(arg1 + 0xc);
                    piVar8 = iVar7;
                    iVar1 = piVar8[4];
                    piVar6[1] = *piVar8;
                    *piVar6 = iVar7;
                    iVar2 = *(arg1 + 8);
                    piVar8[4] = iVar1 + iVar7;
                    iVar5 = iVar5 + 8;
                } while (iVar4 < iVar2);
            }
        }
        else {
            *(arg1 + 0x10) = iVar3 + *(arg1 + 0x10);
        }
    }
    return 1;
}

// @addr 0x001623f0
u64 fcn_001623f0(s64 arg1)

{
    s64 in_a1;
    int iVar1;
    int iVar2;
    int iVar3;
    
    if (-1 < in_a1) {
        iVar3 = arg1 + 0x20;
        iVar2 = 0;
        iVar1 = iVar3 + *(arg1 + 4) * 0x10;
        if (0 < *(arg1 + 4)) {
            do {
                iVar2 = iVar2 + 1;
                *(iVar3 + 4) = iVar1 + *(iVar3 + 4);
                iVar3 = iVar3 + 0x10;
            } while (iVar2 < *(arg1 + 4));
        }
    }
    return 1;
}

// @addr 0x001624e8
//WARNING: Possible PIC construction at 0x001624fc: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00162504)

void fcn_001624e8(void)

{
    u8 *puVar1;
    
    puVar1 = MGS3_RAM(s32, 0x002166b8) * 8 + 0x2166c0;
    puVar1[1] = 0;
    *puVar1 = 8;
    *(puVar1 + 4) = 0x162320;
    MGS3_RAM(s32, 0x002166b8) = MGS3_RAM(s32, 0x002166b8) + 1;
    return;
}

// @addr 0x00162538
void fcn_00162538(void)

{
    
    MGS3_RAM(u32, 0x001d80c8) = 0;
    return;
}

// @addr 0x00162560
void fcn_00162560(s64 arg1)

{
    s16 iVar1;
    u32 in_a1_lo;
    u32 in_a1_hi;
    int in_a2_lo;
    int in_a3_lo;
    int in_t0_lo;
    u32 uVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    int iVar6;
    u32 uVar7;
    int iVar8;
    
    *arg1 = in_a1_lo;
    iVar8 = MGS3_RAM(s32, 0x001d80c8);
    piVar3 = NULL;
    *(arg1 + 4) = 0;
    iVar6 = 0;
    *(arg1 + 6) = 0;
    piVar5 = 0x21c718;
    if (0 < iVar8) {
        do {
            if (*piVar5 == CONCAT44(in_a1_hi,in_a1_lo)) break;
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 0x10;
        } while (iVar6 < iVar8);
    }
    if (iVar6 != MGS3_RAM(s32, 0x001d80c8)) {
        if (*(piVar5 + 10) == 0) {
            in_a3_lo = in_t0_lo;
        }
        if (in_a3_lo < 0) {
            *(arg1 + 6) = 0;
            *arg1 = 0xffffffff;
            *(arg1 + 4) = 0;
            return;
        }
        piVar4 = piVar5[1];
        if ((piVar4 != NULL) && (uVar2 = *(piVar5 + 2), uVar2 != 0)) {
            uVar7 = 0;
            if (uVar2 != 0) {
                do {
                    if (*piVar4 == 0x927bc4) {
                        piVar3 = piVar4;
                    }
                    if (*piVar4 == in_a3_lo) break;
                    uVar7 = uVar7 + 1;
                    piVar4 = piVar4 + 0xc;
                } while (uVar7 < uVar2);
            }
            if (uVar7 == uVar2) {
                if (piVar3 == NULL) {
                    return;
                }
                iVar1 = *(piVar3 + 6);
            }
            else {
                iVar1 = *(piVar4 + 6);
                piVar3 = piVar4;
            }
            iVar8 = 0;
            piVar4 = piVar3[2];
            piVar5 = piVar4;
            if (0 < iVar1) {
                do {
                    if (*piVar5 == in_a2_lo) break;
                    iVar8 = iVar8 + 1;
                    piVar5 = piVar5 + 8;
                } while (iVar8 < iVar1);
            }
            *(arg1 + 4) = piVar3[1];
            if (iVar8 == iVar1) {
                piVar5 = piVar4;
            }
            *(arg1 + 6) = 0;
            *arg1 = piVar5[1];
        }
    }
    return;
}

// @addr 0x001626d0
//WARNING: Possible PIC construction at 0x001626e0: Changing call to branch
//WARNING: Removing unreachable block (ram,0x001626e8)

void fcn_001626d0(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    s64 *piVar3;
    
    iVar1 = *(arg1 + 0x40);
    *piVar3 = arg1;
    piVar3[1] = 0x1626e8;
    iVar1 = *iVar1;
    while (iVar1 != 0) {
        iVar1 = *iVar1;
        fcn_00120ca8();
    }
    return;
}

// @addr 0x00162700
u64 fcn_00162700(s64 arg1)

{
    s16 iVar1;
    u16 uVar2;
    u32 uVar3;
    int iVar4;
    s64 iVar5;
    u32 *puVar6;
    int *piVar7;
    int iVar8;
    int *piVar9;
    u64 *puVar10;
    
    uVar3 = fcn_0016fde8(0,0x1000,4);
    *(arg1 + 0x40) = uVar3;
    uVar3 = fcn_0016fde8(0,0x1000,4);
    *(arg1 + 0x44) = uVar3;
    do {
        iVar5 = fcn_00124420();
        if (iVar5 == 0) {
            fcn_0016fe40(*(arg1 + 0x40));
            fcn_0016fe40(*(arg1 + 0x44));
            return 0;
        }
        switch(iVar5) {
        case 100:
            puVar6 = fcn_0016fcd0(*(arg1 + 0x44),8);
            if (*(unaff_s2 + 6) == 0) {
                0[2] = puVar6;
            }
            uVar3 = func_0x001246b8();
            *puVar6 = uVar3;
            uVar3 = func_0x001246b8();
            iVar1 = *(0 + 6);
            puVar6[1] = uVar3;
            *(0 + 6) = iVar1 + 1;
            break;
        case 0x6d:
            0 = fcn_0016fcd0(*(arg1 + 0x40),0xc);
            if (*(unaff_s3 + 2) == 0) {
            }
            uVar3 = func_0x001246b8();
            *(0 + 1) = 0;
            *(0 + 6) = 0;
            *0 = uVar3;
            iVar1 = *(0 + 2);
            0[2] = 0;
            *(0 + 2) = iVar1 + 1;
            break;
        case 0x6e:
            uVar2 = func_0x001246b8();
            *(0 + 1) = uVar2;
            break;
        case 0x72:
            iVar4 = func_0x001246b8();
            iVar8 = 0;
            if (*(unaff_s3 + 2) != 0) {
                piVar7 = 0[1];
                piVar9 = piVar7;
                do {
                    iVar8 = iVar8 + 1;
                    if (*piVar9 == iVar4) {
                        iVar8 = piVar7[1];
                        iVar4 = piVar7[2];
                        *(0 + 6) = *(piVar7 + 6);
                        0[2] = iVar4;
                        *(0 + 1) = iVar8;
                        break;
                    }
                    piVar9 = piVar9 + 0xc;
                    piVar7 = piVar7 + 0xc;
                } while (iVar8 < *(unaff_s3 + 2));
            }
            break;
        case 0x73:
            0 = MGS3_RAM(s32, 0x001d80c8) * 0x10 + 0x21c718;
            MGS3_RAM(s32, 0x001d80c8) = MGS3_RAM(s32, 0x001d80c8) + 1;
            uVar3 = func_0x001246b8();
            *0 = uVar3;
            *(0 + 2) = 0;
            0[1] = 0;
            break;
        case 0x74:
            uVar2 = func_0x001246b8();
            *(0 + 10) = uVar2;
        }
    } while( true );
}

// @addr 0x00162e10
u64 fcn_00162e10(s64 arg1)

{
    
    fcn_001629d8(arg1);
    return 1;
}

// @addr 0x00162fe0
void fcn_00162fe0(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x001d80cc) = 0;
    if (MGS3_RAM(s32, 0x001d80d0) != 0) {
        fcn_00120ca8(MGS3_RAM(s32, 0x001d80d0));
        MGS3_RAM(s32, 0x001d80d0) = 0;
    }
    if (MGS3_RAM(s32, 0x001d80d4) != 0) {
        fcn_00120ca8(MGS3_RAM(s32, 0x001d80d4));
        MGS3_RAM(s32, 0x001d80d4) = 0;
    }
    if (MGS3_RAM(s32, 0x00261f68) != 0) {
        fcn_00120ca8(MGS3_RAM(s32, 0x00261f68));
        MGS3_RAM(s32, 0x00261f68) = 0;
    }
    if (MGS3_RAM(s32, 0x00261f60) != 0) {
        fcn_00120ca8(MGS3_RAM(s32, 0x00261f60));
        MGS3_RAM(s32, 0x00261f60) = 0;
    }
    return;
}

// @addr 0x00163078
void fcn_00163078(void)

{
    u8 *puVar1;
    
    MGS3_RAM(u32, 0x001d80cc) = 0;
    MGS3_RAM(u32, 0x001d80d0) = 0;
    MGS3_RAM(u32, 0x001d80d4) = 0;
    MGS3_RAM(u32, 0x00261f68) = 0;
    MGS3_RAM(u32, 0x00261f60) = 0;
    puVar1 = MGS3_RAM(s32, 0x002166b8) * 8 + 0x2166c0;
    puVar1[1] = 0;
    *puVar1 = 0xf;
    *(puVar1 + 4) = 0x162e10;
    MGS3_RAM(s32, 0x002166b8) = MGS3_RAM(s32, 0x002166b8) + 1;
    return;
}

// @addr 0x001643e0
void fcn_001643e0(u32 param_1,u32 param_2)

{
    MGS3_RAM(u32, 0x0021cf18) = param_1;
    MGS3_RAM(u32, 0x0021cf1c) = param_2;
    return;
}

// @addr 0x001664b8
u64 fcn_001664b8(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    
    if (arg1 < 0) {
        return 0x40000000;
    }
    uVar2 = arg1 & arg1 + -1;
    while (uVar1 = uVar2, uVar1 != 0) {
        arg1 = uVar1;
        uVar2 = uVar1 & uVar1 + -1;
    }
    return arg1;
}

// @addr 0x00166500
u64 fcn_00166500(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u32 uVar3;
    int iVar4;
    u64 arg1_00;
    u32 uVar5;
    s64 iVar6;
    
    uVar1 = 0x40000000;
    iVar4 = 0x40000000;
    arg1_00 = 0;
    if (MGS3_RAM(s32, 0x001d80cc) != 0) {
        uVar5 = *(MGS3_RAM(s32, 0x001d80cc) + 4);
        uVar3 = 0;
        if (uVar5 != 0) {
            do {
                uVar2 = 0x40000000 >> (uVar3 & 0x1f);
                uVar3 = uVar3 + 1;
                if ((uVar2 & arg1) != 0) {
                    func_0x0016a9c8(iVar6,arg2,iVar4);
                    if ((*(*(iVar6 + 8) + 4) & 0x8000) == 0) {
                        arg1_00 = arg1_00 | uVar2;
                    }
                }
                iVar4 = iVar4 >> 1;
            } while (uVar3 < uVar5);
        }
        if (arg1_00 == 0) {
            arg1_00 = 0x40000000;
        }
        uVar1 = fcn_001664b8(arg1_00);
    }
    return uVar1;
}

// @addr 0x00167c30
//WARNING: Removing unreachable block (ram,0x00167c9c)

u64 fcn_00167cb8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 uVar2;
    s16 *in_a2;
    
    uVar1 = *(arg1 + 0x24);
    if (((((uVar1 & 0x400) == 0) || (uVar2 = 0, (arg2 & 0x100U) != 0)) && (uVar2 = 0, (uVar1 & 1) == 0)) &&
       (((uVar1 & 0x8000) == 0 && (((uVar1 & 0x62340) == 0 || ((arg2 & 1U) != 0)))))) {
        if ((uVar1 & 0x22200) == 0) {
            uVar2 = 1;
        }
        else if (in_a2 == NULL) {
            uVar2 = 1;
        }
        else {
            uVar2 = 0;
            if (*arg1 != *in_a2) {
                uVar2 = 1;
            }
        }
    }
    return uVar2;
}

// @addr 0x00167cb8
//WARNING: Removing unreachable block (ram,0x00167c9c)

u64 fcn_00167cb8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 uVar2;
    s16 *in_a2;
    
    uVar1 = *(arg1 + 0x24);
    if (((((uVar1 & 0x400) == 0) || (uVar2 = 0, (arg2 & 0x100U) != 0)) && (uVar2 = 0, (uVar1 & 1) == 0)) &&
       (((uVar1 & 0x8000) == 0 && (((uVar1 & 0x62340) == 0 || ((arg2 & 1U) != 0)))))) {
        if ((uVar1 & 0x22200) == 0) {
            uVar2 = 1;
        }
        else if (in_a2 == NULL) {
            uVar2 = 1;
        }
        else {
            uVar2 = 0;
            if (*arg1 != *in_a2) {
                uVar2 = 1;
            }
        }
    }
    return uVar2;
}

// @addr 0x00168228
//WARNING: Removing unreachable block (ram,0x001686d8)

f32 fcn_00168228(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u16 uVar2;
    u16 uVar3;
    s64 arg2_00;
    u32 in_t0_lo;
    u32 *in_t1;
    u64 uVar4;
    s64 iVar5;
    s64 arg2_01;
    int iVar6;
    int iVar7;
    s64 iVar8;
    u64 uVar9;
    u64 uVar10;
    int iVar11;
    s16 *arg1_00;
    f32 fVar12;
    u32 in_f20;
    u32 in_f21;
    f32 fVar13;
    f32 fVar14;
    u32 in_f22;
    f32 fVar15;
    u32 in_f23;
    
    arg1_00 = iVar11 + -0xa0;
    *(arg1_00 + 0x4c) = in_f22;
    *(arg1_00 + 0x4e) = in_f23;
    *(arg1_00 + 0x4a) = in_f21;
    *(arg1_00 + 0x48) = in_f20;
    arg1_00[0xe] = 0;
    arg1_00[0xf] = 0;
    uVar2 = *arg1;
    iVar6 = *(arg1 + 4);
    *(arg1_00 + 0x12) = noname_1;
    *(arg1_00 + 0x16) = uVar2 >> 0xc;
    iVar5 = *(iVar6 + 0x1c);
    uVar9 = *(iVar6 + 10);
    *(arg1_00 + 0x14) = in_t0_lo;
    fVar12 = MGS3_RAM(f32, 0x00206560);
    fVar15 = 0.0;
    arg1_00[0x18] = 0xff;
    arg1_00[0x19] = 0;
    arg1_00[0x1a] = 0xff;
    arg1_00[0x1b] = 0;
    if (in_t1 != NULL) {
        *in_t1 = 0;
    }
    if (arg3 != 0) {
        *arg3 = 0xffff;
    }
    if (*(arg1_00 + 0x14) != 0) {
        **(arg1_00 + 0x14) = 0xffff;
    }
    fVar13 = 0.0;
    if ((MGS3_RAM(s32, 0x001d80cc) != 0) && (iVar8 = 0, *(arg1 + 8) != *(*(arg1_00 + 0x12) + 8))) {
        arg1_00[4] = 0;
        arg1_00[5] = 0;
        arg2_01 = iVar5;
        fVar13 = fVar12;
        if (uVar9 != 0) {
            do {
                if (((*(arg2_01 + 6) & 0x1000) == 0) && ((*(arg2_01 + 6) & 0xf00) == (arg2 & 0xf00U))) {
                    uVar10 = arg2 & 0xf00;
                    goto code_r0x0016835c;
                }
                iVar8 = iVar8 + 1;
                arg2_01 = arg2_01 + 0x1c;
            } while (iVar8 < uVar9);
        }
        arg2 = arg2 & 0xfffffffffffff0ff;
        iVar8 = 0;
        if (uVar9 != 0) {
            uVar10 = 0;
            arg2_01 = iVar5;
code_r0x0016835c:
            iVar6 = iVar8 << 1;
            fVar14 = fVar12;
            do {
                uVar2 = *(arg2_01 + 6);
                iVar7 = iVar8;
                fVar12 = fVar14;
                if ((uVar2 & 0xf00) == uVar10) {
                    if ((*(arg1_00 + 4) == 0) || ((uVar2 & 0x1000) == 0)) {
                        *(arg1_00 + 0x1c) = iVar6;
                        iVar5 = *(iVar6 + *(*(arg1 + 8) + 0x10));
                        arg2_00 = *(iVar6 + *(*(*(arg1_00 + 0x12) + 8) + 0x10));
                        if ((-1 < iVar5) && (-1 < arg2_00)) {
                            fVar12 = fcn_00167cd0(arg2_01,iVar5,arg2_00,iVar11 + -0x90);
                            if (fVar12 < 0.0) {
                                uVar4 = *(arg1_00 + 0xc);
                                if ((arg2 & 8U) == 0) goto code_r0x001684c0;
                                if ((uVar4 & 8) == 0) {
                                    iVar8 = iVar7 + 1;
                                    fVar12 = fVar14;
                                    goto code_r0x001684c4;
                                }
                            }
                            else {
                                uVar4 = *(arg1_00 + 0xc);
                            }
                            *(arg1_00 + 0x18) = *(arg1_00 + 8);
                            *(arg1_00 + 0x1a) = *(arg1_00 + 10);
                            *(arg1_00 + 0xe) = uVar4;
                            if ((uVar4 & 0x2000) == 0 && (~arg2 & uVar4 & 0xff) == 0) break;
                            fcn_00167e68(arg1_00,arg2_01,iVar8,arg1);
                            if (*arg1_00 == -1) break;
                            fVar13 = fVar12;
                            if ((~arg2 & *(arg1_00 + 0xc)) != 0) {
                                fVar13 = MGS3_RAM(f32, 0x00206560);
                            }
                            fVar15 = fcn_00167cd0(arg2_01,*(*(arg1_00 + 0x1c) + *(*(arg1_00 + 4) + 0x10)),
                                                  *(*(arg1_00 + 0x1c) + *(*(*(arg1_00 + 0x12) + 8) + 0x10)),0);
                        }
                    }
                    else {
                        if ((uVar2 & 0x2000) != 0 || (~arg2 & uVar2 & 0xff) != 0) {
                            iVar8 = iVar7 + 1;
                            goto code_r0x001684c4;
                        }
                        iVar8 = *(iVar6 + *(*(arg1_00 + 4) + 0x10));
                        iVar5 = *(iVar6 + *(*(arg1 + 8) + 0x10));
                        if (iVar8 < *(arg2_01 + 2)) {
                            if (iVar5 < 0) {
                                iVar8 = iVar7 + 1;
                                goto code_r0x001684c4;
                            }
                            if (-1 < iVar8) {
                                fVar12 = fcn_00167cd0(arg2_01,iVar5,iVar8,iVar11 + -0x90);
                                uVar1 = *(arg1_00 + 0x10);
                                if ((uVar1 & 0x2000) == 0) {
                                    if (fVar12 < 0.0) {
                                        iVar8 = iVar7 + 1;
                                        fVar12 = fVar14;
                                        goto code_r0x001684c4;
                                    }
                                    if (0.0 <= fVar14) {
                                        if (fVar14 <= fVar12) {
                                            iVar8 = iVar7 + 1;
                                            fVar12 = fVar14;
                                            goto code_r0x001684c4;
                                        }
                                        *(arg1_00 + 0xe) = uVar1;
                                    }
                                    else {
                                        *(arg1_00 + 0xe) = uVar1;
                                    }
                                    *(arg1_00 + 0x1a) = *(arg1_00 + 10);
                                    *(arg1_00 + 0x18) = *(arg1_00 + 8);
                                    break;
                                }
                            }
                        }
                    }
code_r0x001684c0:
                    iVar8 = iVar7 + 1;
                    fVar12 = fVar14;
                }
                else {
                    iVar8 = iVar7 + 1;
                }
code_r0x001684c4:
                iVar6 = iVar6 + 2;
                arg2_01 = arg2_01 + 0x1c;
                fVar14 = fVar12;
            } while (iVar8 < uVar9);
        }
        if ((0.0 <= fVar12) || (fVar12 = fVar13, 0.0 <= fVar13)) {
            uVar2 = 0xffff;
            if (*(arg1_00 + 0x18) != 0xff) {
                uVar2 = *(arg1_00 + 0x16) << 0xc | *(*(arg1_00 + 0x18) * 2 + *(*(arg1 + 8) + 0xc)) & 0xfff;
            }
            uVar3 = 0xffff;
            if (*(arg1_00 + 0x1a) != 0xff) {
                uVar3 = *(arg1_00 + 0x16) << 0xc | *(*(arg1_00 + 0x1a) * 2 + *(*(*(arg1_00 + 0x12) + 8) + 0xc)) & 0xfff;
            }
            if (in_t1 != NULL) {
                *in_t1 = *(arg1_00 + 0xe);
            }
            if (arg3 != 0) {
                *arg3 = uVar2;
            }
            if (*(arg1_00 + 0x14) != NULL) {
                **(arg1_00 + 0x14) = uVar3;
            }
            fVar13 = fVar12 + fVar15;
        }
        else {
            if (in_t1 != NULL) {
                *in_t1 = *(arg1_00 + 0xe);
            }
            fVar13 = MGS3_RAM(f32, 0x00206560);
        }
    }
    return fVar13;
}

// @addr 0x001692c0
u64 fcn_001692c0(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    u16 *in_t0;
    u16 *in_t1;
    u32 *in_t2;
    u32 *in_t3;
    int iVar5;
    u16 *puVar6;
    int iVar7;
    u64 *puVar8;
    
    iVar5 = 0x21d308;
    iVar7 = 0;
    if (0 < MGS3_RAM(s32, 0x001d80e0)) {
        do {
            puVar6 = iVar5;
            if (((*puVar6 == (arg1 & 0xffffU)) && (puVar6[1] == (arg2 & 0xffffU))) && (*(puVar6 + 2) == noname_2)) {
                *arg3 = *(puVar6 + 0x1a);
                if (in_t0 != NULL) {
                    *in_t0 = puVar6[4];
                }
                if (in_t1 != NULL) {
                    *in_t1 = puVar6[5];
                }
                if (in_t2 != NULL) {
                    *in_t2 = *(puVar6 + 6);
                }
                if (in_t3 != NULL) {
                    puVar8 = iVar5 + 0x10;
                    do {
                        uVar1 = *puVar8;
                        uVar2 = puVar8[1];
                        uVar3 = in_t3 + 7U & 7;
                        puVar4 = (in_t3 + 7U) - uVar3;
                        *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar1 >> (7 - uVar3) * 8;
                        uVar3 = in_t3 & 7;
                        *(in_t3 - uVar3) =
                             uVar1 << uVar3 * 8 | *(in_t3 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
                        uVar1 = in_t3 + 0xfU & 7;
                        puVar4 = (in_t3 + 0xfU) - uVar1;
                        *puVar4 = *puVar4 & -1L << (uVar1 + 1) * 8 | uVar2 >> (7 - uVar1) * 8;
                        uVar1 = in_t3 + 2 & 7;
                        puVar4 = (in_t3 + 2) - uVar1;
                        *puVar4 = uVar2 << uVar1 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        puVar8 = puVar8 + 0x10;
                        in_t3 = in_t3 + 0x10;
                    } while (puVar8 != iVar5 + 0x30);
                    *in_t3 = *puVar8;
                }
                return 1;
            }
            iVar7 = iVar7 + 1;
            iVar5 = iVar5 + 0x38;
        } while (iVar7 < MGS3_RAM(s32, 0x001d80e0));
    }
    return 0;
}

// @addr 0x00169b48
f32 fcn_00169b48(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 in_t0;
    u32 *in_t1;
    int *in_t2;
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    f32 fVar5;
    
    piVar4 = iVar3 + -0x70;
    piVar4[6] = 0xffff;
    *(piVar4 + 4) = 0xffff;
    *(piVar4 + 0x12) = 0xffff;
    if (arg3 != 0) {
        *arg3 = 0xffff;
    }
    if (arg4 != 0) {
        *arg4 = 0xffff;
    }
    if (in_t1 != NULL) {
        *in_t1 = 0;
    }
    if (MGS3_RAM(s32, 0x001d80cc) == 0) {
        return 0.0;
    }
    if (((*(*(arg1 + 8) + 4) & 0x8000) != 0) || ((*(*(arg2 + 8) + 4) & 0x8000) != 0)) {
        return MGS3_RAM(f32, 0x0020657c);
    }
    iVar2 = in_t2;
    if (*(arg1 + 4) == *(arg2 + 4)) {
        fVar5 = fcn_00168228(arg1,arg2,in_t0,iVar3 + -0x60);
        goto code_r0x00169dc0;
    }
    if (in_t2 == NULL) {
code_r0x00169d94:
        *piVar4 = iVar2;
    }
    else {
        if (((*in_t2 == MGS3_RAM(s32, 0x001d80d8)) && ((in_t2[8] & 0xf00U) == (in_t0 & 0xf00))) &&
           ((in_t2[8] & ~in_t0 & 0xff) == 0)) {
            if (in_t2[4] != 0) {
                if (*(arg1 + 4) != in_t2[4]) goto code_r0x00169c8c;
                goto code_r0x00169cc8;
            }
            iVar1 = in_t2[1];
        }
        else {
code_r0x00169c8c:
            in_t2[1] = 0;
            in_t2[4] = 0;
            fVar5 = MGS3_RAM(f32, 0x0020657c);
            *(in_t2 + 3) = 0xffff;
            in_t2[7] = fVar5;
            iVar1 = MGS3_RAM(s32, 0x001d80d8);
            *(in_t2 + 2) = 0xffff;
            *in_t2 = iVar1;
            *(in_t2 + 10) = 0xffff;
            in_t2[6] = fVar5;
            in_t2[5] = 0;
            in_t2[8] = 0;
code_r0x00169cc8:
            iVar1 = in_t2[1];
        }
        if (iVar1 == 0) goto code_r0x00169d94;
        if (*(arg1 + 4) == in_t2[4]) {
            if (*(arg1 + 8) != in_t2[5]) {
                fVar5 = fcn_00168228(arg1,iVar2 + 0xc,in_t0,iVar3 + -0x5c);
                if (arg3 != 0) {
                    *arg3 = piVar4[5];
                }
                if (arg4 != 0) {
                    *arg4 = *(in_t2 + 10);
                }
                if (in_t1 != NULL) {
                    *in_t1 = in_t2[8] | piVar4[6];
                }
                return in_t2[6] + in_t2[7] + fVar5;
            }
            if (arg3 != 0) {
                *arg3 = in_t2[2];
            }
            if (arg4 != 0) {
                *arg4 = *(in_t2 + 10);
            }
            if (in_t1 == NULL) {
                fVar5 = in_t2[7];
            }
            else {
                *in_t1 = in_t2[8];
                fVar5 = in_t2[7];
            }
            return in_t2[6] + fVar5;
        }
        *piVar4 = iVar2;
    }
    fVar5 = fcn_00168d50(0,0,arg1,arg2,iVar3 + -0x60,iVar3 + -0x5e,in_t0,iVar3 + -0x58);
code_r0x00169dc0:
    if (((fVar5 < 0.0) && ((in_t0 & 8) != 0)) && ((piVar4[6] & 8U) != 0)) {
        *piVar4 = iVar2;
        fVar5 = fcn_00169490(0,0,arg1,arg2);
    }
    if (arg3 != 0) {
        *arg3 = piVar4[4];
    }
    if (arg4 != 0) {
        *arg4 = *(piVar4 + 0x12);
    }
    if (in_t1 != NULL) {
        *in_t1 = piVar4[6];
    }
    return fVar5;
}

// @addr 0x0016a9c8
void fcn_0016a9c8(s64 arg1,s64 arg2,s64 arg3)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    *(arg1 + 8) = 0;
    *arg1 = 0xffff;
    uVar2 = 0;
    *(arg1 + 4) = 0;
    if (MGS3_RAM(s32, 0x001d80cc) != 0) {
        uVar1 = arg3 & MGS3_RAM(s32, 0x001d7d98);
        while ((uVar1 != 0 &&
               ((((uVar1 & 0x40000000) == 0 || (*(MGS3_RAM(s32, 0x001d80cc) + 4) <= uVar2)) ||
                (fcn_0016a900(arg1,uVar2 & 0xffff), (*(*(arg1 + 8) + 4) & 0x8000) != 0))))) {
            uVar1 = uVar1 << 1 & 0x7fffffff;
            uVar2 = uVar2 + 1;
        }
    }
    return;
}

// @addr 0x0016aaa8
void fcn_0016aaa8(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    s64 iVar3;
    
    *(arg1 + 0x58) = 0;
    uVar2 = MGS3_RAM(u32, 0x00206590);
    *(arg1 + 0x28) = 0xffff;
    iVar3 = arg1 + 0x98;
    *(arg1 + 100) = uVar2;
    *(arg1 + 0x60) = uVar2;
    *(arg1 + 0x40) = 0xffff;
    uVar2 = MGS3_RAM(u32, 0x00206594);
    *(arg1 + 0x34) = 0xffff;
    *(arg1 + 0x4c) = 0xffff;
    *(arg1 + 0x50) = 0xffff;
    *(arg1 + 0x4e) = 0xffff;
    *(arg1 + 0x5a) = 0;
    *(arg1 + 0x5c) = 0;
    *(arg1 + 0x2c) = 0;
    *(arg1 + 0x44) = 0;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x90) = 0xff;
    *(arg1 + 0xbc) = 0x1c2;
    *(iVar3 + 0xc) = 0xffff;
    *(arg1 + 0x8c) = 0xff;
    *(iVar3 + 8) = 0xffff;
    *(iVar3 + 10) = 0xffff;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x3c) = 0;
    *(iVar3 + 0x1c) = uVar2;
    *(arg1 + 0x6c) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 0xc4) = 0;
    *(arg1 + 200) = 0;
    *(iVar3 + 4) = 0;
    *(iVar3 + 0x18) = uVar2;
    *(iVar3 + 0x10) = 0;
    *(iVar3 + 0x14) = 0;
    uVar2 = MGS3_RAM(u32, 0x001d80d8);
    *(iVar3 + 0x20) = 0;
    *(arg1 + 0x98) = uVar2;
    uVar1 = getCopReg(2,0);
    *arg1 = uVar1;
    uVar1 = getCopReg(2,0);
    *(arg1 + 0x10) = uVar1;
    *(arg1 + 0x20) = 0x40000000;
    *(arg1 + 0x24) = 0x40000000;
    return;
}

// @addr 0x0016bb90
{
    s64 iVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    
    iVar7 = MGS3_RAM(s32, 0x001d80cc);
    if (iVar7 != 0) {
        iVar2 = 0;
        if (*(iVar7 + 4) != 0) {
            iVar3 = *(iVar7 + 8);
            do {
                uVar4 = *(iVar3 + 8);
                iVar5 = 0;
                if (uVar4 != 0) {
                    iVar6 = 0;
                    do {
                        iVar1 = *(iVar3 + 0x20) + iVar6;
                        iVar5 = iVar5 + 1;
                        if (*(iVar1 + 4) == noname_0) {
                            if (arg1 == 0) {
                                return iVar1;
                            }
                            if (iVar1 == arg1) {
                                arg1 = 0;
                            }
                        }
                        iVar6 = iVar5 * 8;
                    } while (iVar5 < uVar4);
                }
                iVar2 = iVar2 + 1;
                iVar3 = iVar3 + 0x24;
            } while (iVar2 < *(iVar7 + 4));
        }
    }
    return 0;
}

// @addr 0x0016c2c0
u64 fcn_0016c2c0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    bool bVar7;
    u16 *in_t0;
    int iVar8;
    u32 uVar9;
    u32 uVar10;
    s64 arg1_00;
    
    uVar10 = 0;
    if (*arg1 != 0) {
        iVar8 = 0;
        do {
            if (*(iVar8 + *(arg1 + 4)) == *arg2) {
                *in_t0 = uVar10;
                bVar7 = false;
                fcn_0016aaa8(arg1_00);
                uVar2 = *(arg2 + 4);
                uVar3 = *(arg2 + 8);
                uVar4 = *arg3;
                uVar5 = *(arg3 + 4);
                uVar6 = *(arg3 + 8);
                *(arg1_00 + 0x28) = *arg2;
                *(arg1_00 + 0x2c) = uVar2;
                *(arg1_00 + 0x30) = uVar3;
                *(arg1_00 + 0x40) = uVar4;
                *(arg1_00 + 0x44) = uVar5;
                *(arg1_00 + 0x48) = uVar6;
                uVar9 = uVar10;
                while( true ) {
                    uVar9 = (uVar9 + 1) % *arg1;
                    if (*arg1 == 0) {
                        trap(0);
                    }
                    func_0x00165080(arg1_00);
                    uVar2 = *(arg1_00 + 0x38);
                    uVar3 = *(arg1_00 + 0x3c);
                    iVar8 = *(arg1 + 4);
                    *(arg1_00 + 0x28) = *(arg1_00 + 0x34);
                    *(arg1_00 + 0x2c) = uVar2;
                    *(arg1_00 + 0x30) = uVar3;
                    if (*(uVar9 * 2 + iVar8) != *(arg1_00 + 0x34)) break;
                    *arg4 = *(arg1_00 + 0x34);
                    bVar7 = true;
                    *(arg4 + 4) = uVar2;
                    *(arg4 + 8) = uVar3;
                }
                if (bVar7) {
                    return 1;
                }
                fcn_0016aaa8(arg1_00);
                bVar7 = false;
                uVar2 = *(arg2 + 8);
                uVar3 = *(arg3 + 8);
                uVar4 = *(arg2 + 4);
                uVar5 = *arg3;
                uVar6 = *(arg3 + 4);
                *(arg1_00 + 0x28) = *arg2;
                *(arg1_00 + 0x2c) = uVar4;
                *(arg1_00 + 0x30) = uVar2;
                *(arg1_00 + 0x40) = uVar5;
                *(arg1_00 + 0x44) = uVar6;
                *(arg1_00 + 0x48) = uVar3;
                while( true ) {
                    uVar1 = *arg1;
                    if (uVar1 == 0) {
                        trap(0);
                    }
                    uVar10 = (uVar10 + uVar1 + -1) % uVar1 & 0xffff;
                    func_0x00165080(arg1_00);
                    uVar2 = *(arg1_00 + 0x38);
                    uVar3 = *(arg1_00 + 0x3c);
                    iVar8 = *(arg1 + 4);
                    *(arg1_00 + 0x28) = *(arg1_00 + 0x34);
                    *(arg1_00 + 0x2c) = uVar2;
                    *(arg1_00 + 0x30) = uVar3;
                    if (*(uVar10 * 2 + iVar8) != *(arg1_00 + 0x34)) break;
                    *arg4 = *(arg1_00 + 0x34);
                    bVar7 = true;
                    *(arg4 + 4) = uVar2;
                    *(arg4 + 8) = uVar3;
                }
                if (bVar7) {
                    return 2;
                }
                return 0;
            }
            uVar10 = uVar10 + 1 & 0xffff;
            iVar8 = uVar10 << 1;
        } while (uVar10 < *arg1);
    }
    return 0;
}

// @addr 0x0016c4d0
u64 fcn_0016c4d0(s64 arg1)

{
    u32 uVar1;
    s64 in_a1;
    
    uVar1 = *(arg1 + 0x6c);
    if (in_a1 == 0) {
        *(arg1 + 0x6c) = uVar1 & 0xfffffff0;
    }
    else {
        if ((uVar1 & 2) == 0) {
            return 0;
        }
        *(arg1 + 0x6c) = uVar1 | 1;
    }
    return 1;
}

// @addr 0x0016c6c8
void fcn_0016c6c8(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    
    iVar2 = arg1;
    if ((arg1 != 0) && (uVar1 = *arg1, -1 < uVar1)) {
        if (*(arg1 + 0xc) == 0) {
            iVar3 = *(arg1 + 8);
            iVar4 = 0;
        }
        else {
            iVar3 = *(arg1 + 0xc) + iVar2;
            iVar4 = iVar3;
            *(arg1 + 0xc) = iVar3;
            iVar3 = *(arg1 + 8);
        }
        if (0 < iVar3) {
            do {
                if (*(iVar4 + 0xc) != 0) {
                    *(iVar4 + 0xc) = *(iVar4 + 0xc) + iVar2;
                }
                if (*(iVar4 + 0x10) != 0) {
                    *(iVar4 + 0x10) = *(iVar4 + 0x10) + iVar2;
                }
                iVar3 = iVar3 + -1;
                iVar4 = iVar4 + 0x14;
            } while (iVar3 != 0);
        }
        *arg1 = uVar1 | 0x80000000;
    }
    return;
}

// @addr 0x0016c740
u64 fcn_0016c740(s64 arg1)

{
    
    fcn_0016c6c8(arg1);
    return 1;
}

// @addr 0x0016c7e0
void fcn_0016c7e0(void)

{
    MGS3_RAM(u32, 0x001d80e8) = 0;
    return;
}

// @addr 0x0016c7f0
void fcn_0016c7f0(void)

{
    u8 *puVar1;
    
    MGS3_RAM(u32, 0x001d80e8) = 0;
    puVar1 = MGS3_RAM(s32, 0x002166b8) * 8 + 0x2166c0;
    puVar1[1] = 0;
    *puVar1 = 0x12;
    *(puVar1 + 4) = 0x16c740;
    MGS3_RAM(s32, 0x002166b8) = MGS3_RAM(s32, 0x002166b8) + 1;
    return;
}

// @addr 0x0016cc48
u64 fcn_0016cc48(void)

{
    u64 uVar1;
    s64 iVar2;
    
    iVar2 = MGS3_RAM(s32, 0x001d8160);
    if ((iVar2 == 0) ||
       ((uVar1 = 1, (*(*(iVar2 + 0x614) + 0x14) & 0x10000) == 0 && ((*(*(iVar2 + 0x608) + 0x14) & 0x10000) == 0)))) {
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x0016cec0
u64 fcn_0016cec0(s64 param_1,u64 param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                  u64 param_7,u64 param_8)

{
    s64 iVar1;
    int iVar2;
    int *piVar3;
    u64 uVar4;
    u64 *puVar5;
    
    uVar4 = 0;
    puVar5[5] = param_2;
    puVar5[6] = param_3;
    puVar5[7] = param_4;
    puVar5[8] = param_5;
    puVar5[9] = param_6;
    puVar5[10] = param_7;
    puVar5[0xb] = param_8;
    if (param_1 != -1) {
        do {
            piVar3 = iVar2;
            iVar1 = fcn_0016d058();
            if (iVar1 != 0) {
                uVar4 = 1;
                goto code_r0x0016cf1c;
            }
            iVar2 = iVar2 + 8;
        } while (*piVar3 != -1);
        uVar4 = 0;
    }
code_r0x0016cf1c:
    return uVar4;
}

// @addr 0x0016d058
u32 fcn_0016d058(s64 arg1)

{
    return *((arg1 >> 5) * 4 + 0x1d80f0 + 0x1c) & 1 << (arg1 & 0x1f);
}

// @addr 0x0016d088
bool fcn_0016d088(s64 arg1)

{
    return arg1 == 0x41d8b4;
}

// @addr 0x0016d1e0
u64 fcn_0016d1e0(void)

{
    s64 iVar1;
    u64 uVar2;
    
    uVar2 = 0;
    if (*(MGS3_RAM(s32, 0x001d80f8) + 0x6c) != NULL) {
        iVar1 = fcn_0016d088(**(MGS3_RAM(s32, 0x001d80f8) + 0x6c));
        uVar2 = 1;
        if (iVar1 == 0) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x0016d348
bool fcn_0016d348(s64 arg1)

{
    return (arg1 & 0xff) - 5 < 0xd;
}

// @addr 0x0016d4c0
{
    if (((*(MGS3_RAM(s32, 0x001d6818) + 8) & 0x800) != 0) && (MGS3_RAM(s32, 0x002519a0) == 1)) {
        return *(arg1 + 0xe0);
    }
    return MGS3_RAM(s32, 0x002519a0);
}

// @addr 0x0016d508
void fcn_0016d508(u64 noname_0,s64 arg1,s64 arg2)

{
    
    if (arg1 < 6) {
    //WARNING: Could not recover jumptable at 0x0016d530. Too many branches
    //WARNING: Treating indirect jump as call
        (**(arg1 * 4 + 0x2065d8))(arg2);
        return;
    }
    return;
}

// @addr 0x0016d588
u64 fcn_0016d588(u64 noname_0,s64 arg1)

{
    u64 uVar1;
    
    if (arg1 < 6) {
    //WARNING: Could not recover jumptable at 0x0016d5ac. Too many branches
    //WARNING: Treating indirect jump as call
        uVar1 = (**(arg1 * 4 + 0x2065f0))();
        return uVar1;
    }
    return 1;
}

// @addr 0x0016d608
void fcn_0016d608(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u32 *puVar5;
    u64 *puVar6;
    
    if (*(arg1 + 0x84) == 0) {
        if (*arg1 != 0) {
            fcn_0016d508(arg1,*(arg1 + 4),*(arg1 + 8));
            *(arg1 + 0x84) = 1;
        }
    }
    else if ((*(arg1 + 0x84) == 1) && (iVar2 = fcn_0016d588(arg1,*(arg1 + 4)), iVar2 != 0)) {
        iVar1 = *arg1;
        if (1 < iVar1) {
            iVar3 = iVar1 + -1;
            iVar4 = arg1;
            do {
                iVar4 = iVar4 + 8;
                puVar5 = iVar4;
                iVar3 = iVar3 + -1;
                puVar5[-1] = puVar5[1];
                *puVar5 = puVar5[2];
            } while (iVar3 != 0);
        }
        *arg1 = iVar1 + -1;
        iVar2 = (iVar1 + -1) * 8 + arg1;
        *(iVar2 + 4) = 0;
        *(iVar2 + 6) = 0;
        *(iVar2 + 8) = 0;
        *(arg1 + 0x84) = 0;
    }
    return;
}

// @addr 0x0016d6d0
u16 fcn_0016d6d0(s64 arg1)

{
    u16 uVar1;
    u16 in_a1_lo;
    u32 in_a2_lo;
    s16 iVar2;
    s64 iVar3;
    
    uVar1 = *(arg1 + 0x86);
    iVar3 = *arg1 * 8 + arg1;
    *(iVar3 + 8) = in_a2_lo;
    *(iVar3 + 4) = in_a1_lo;
    *(iVar3 + 6) = uVar1;
    iVar2 = *(arg1 + 0x86) + 1;
    *arg1 = *arg1 + 1;
    *(arg1 + 0x86) = iVar2;
    if (iVar2 == 0) {
        *(arg1 + 0x86) = 0x100;
    }
    return uVar1;
}

// @addr 0x0016d728
u64 fcn_0016d728(s64 arg1)

{
    u64 uVar1;
    s16 *piVar2;
    s16 in_a1_lo;
    int iVar3;
    s16 iVar4;
    
    iVar3 = 0;
    if (*arg1 < 1) {
code_r0x0016d758:
        uVar1 = 0;
    }
    else {
        piVar2 = arg1 + 6;
        uVar1 = 1;
        iVar4 = *piVar2;
        while (piVar2 = piVar2 + 8, iVar4 != in_a1_lo) {
            iVar3 = iVar3 + 1;
            if (*arg1 <= iVar3) goto code_r0x0016d758;
            iVar4 = *piVar2;
        }
    }
    return uVar1;
}

// @addr 0x0016d768
void fcn_0016d768(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    s64 iVar7;
    u64 *puVar8;
    
    iVar7 = arg1 + 0x40;
    uVar2 = *(arg1 + 0xd8);
code_r0x0016d79c:
    switch(uVar2) {
    case 0:
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 1) == 0) {
            return;
        }
        if ((uVar4 & 4) != 0) goto code_r0x0016d868;
        uVar2 = 7;
        if ((uVar4 & 2) == 0) {
            iVar1 = fcn_0016d4c0(arg1);
            if (*(arg1 + 0xe0) == iVar1) {
                iVar3 = fcn_0016d4c0(arg1);
                if (iVar3 != 0) {
                    return;
                }
                if (*(arg1 + 0xec) == *(arg1 + 0xe8)) {
                    return;
                }
                uVar2 = fcn_0016d6d0(iVar7);
                *(arg1 + 0xe4) = uVar2;
                *(arg1 + 0xec) = *(arg1 + 0xe8);
                return;
            }
            uVar2 = fcn_0016d4c0(arg1);
            *(arg1 + 0xe0) = uVar2;
            *(arg1 + 0xd8) = 1;
            uVar2 = 1;
            goto code_r0x0016d79c;
        }
        uVar5 = 7;
        break;
    case 1:
        if ((*(arg1 + 0xdc) & 0x38) == 0) goto code_r0x0016d950;
        iVar3 = fcn_0016d4c0(arg1);
        if (iVar3 == 0) {
            if ((*(arg1 + 0xdc) & 8) != 0) {
                uVar2 = fcn_0016d6d0(iVar7);
                *(arg1 + 0xe4) = uVar2;
                *(arg1 + 0xec) = *(arg1 + 0xe8);
code_r0x0016d8bc:
                uVar2 = 3;
                uVar5 = 3;
                break;
            }
        }
        else {
            iVar3 = fcn_0016d4c0(arg1);
            if (iVar3 == 3) {
                if ((*(arg1 + 0xdc) & 0x10) != 0) {
                    *(arg1 + 0xd8) = 3;
                    uVar2 = 3;
                    goto code_r0x0016d79c;
                }
            }
            else if ((*(arg1 + 0xdc) & 0x18) == 0) {
                iVar3 = fcn_0016d4c0(arg1);
                if ((iVar3 == 1) || (iVar3 = fcn_0016d4c0(arg1), iVar3 == 2)) {
                    uVar2 = fcn_0016d6d0(iVar7);
                    *(arg1 + 0xe4) = uVar2;
                }
                goto code_r0x0016d8bc;
            }
        }
code_r0x0016d868:
        uVar2 = 5;
        uVar5 = 5;
        break;
    case 2:
        goto code_r0x0016d958;
    case 3:
        iVar7 = fcn_0016d728(iVar7);
        if (iVar7 != 0) {
            return;
        }
    case 4:
        *(arg1 + 0xd8) = 0;
        return;
    case 5:
        uVar2 = fcn_0016d6d0(iVar7);
        *(arg1 + 0xe4) = uVar2;
        *(arg1 + 0xd8) = 6;
        *(arg1 + 0xdc) = *(arg1 + 0xdc) & 0xfffffffb;
        return;
    case 6:
        iVar3 = fcn_0016d728(iVar7);
        if (iVar3 != 0) {
            return;
        }
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 2) == 0) goto code_r0x0016d950;
code_r0x0016dac8:
        *(arg1 + 0xd8) = 0;
        uVar2 = 0;
        *(arg1 + 0xdc) = uVar4 & 0xffffffc4;
        goto code_r0x0016d79c;
    case 7:
        uVar2 = fcn_0016d6d0(iVar7);
        *(arg1 + 0xe4) = uVar2;
        *(arg1 + 0xd8) = 8;
        *(arg1 + 0xdc) = *(arg1 + 0xdc) & 0xfffffffb;
        return;
    case 8:
        iVar3 = fcn_0016d728(iVar7);
        if (iVar3 != 0) {
            return;
        }
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 2) != 0) goto code_r0x0016dac8;
code_r0x0016d950:
        uVar2 = 2;
        uVar5 = 2;
        break;
    default:
        goto code_r0x0016d79c;
    }
    *(arg1 + 0xd8) = uVar5;
    goto code_r0x0016d79c;
code_r0x0016d958:
    iVar3 = fcn_0016d4c0(arg1);
    if (iVar3 == 0) {
        fcn_0016d6d0(iVar7);
        uVar2 = fcn_0016d6d0(iVar7);
        uVar4 = 0xffffffcf;
        *(arg1 + 0xe4) = uVar2;
        uVar6 = *(arg1 + 0xdc) | 8;
    }
    else {
        iVar3 = fcn_0016d4c0(arg1);
        if ((iVar3 == 1) || (iVar3 = fcn_0016d4c0(arg1), iVar3 == 2)) {
            fcn_0016d6d0(iVar7);
            uVar2 = fcn_0016d6d0(iVar7);
            uVar4 = 0xffffffe7;
            *(arg1 + 0xe4) = uVar2;
            uVar6 = *(arg1 + 0xdc) | 0x20;
        }
        else {
            fcn_0016d6d0(iVar7);
            uVar2 = fcn_0016d6d0(iVar7);
            uVar4 = 0xffffffd7;
            *(arg1 + 0xe4) = uVar2;
            uVar6 = *(arg1 + 0xdc) | 0x10;
        }
    }
    *(arg1 + 0xdc) = uVar6 & uVar4;
    *(arg1 + 0xd8) = 3;
    return;
}

// @addr 0x0016db40
void fcn_0016db40(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    s64 iVar7;
    u64 uVar8;
    u64 *puVar9;
    u64 *puVar10;
    u64 uVar11;
    
    iVar1 = arg1;
    iVar7 = iVar1 + 0x40;
    if (MGS3_RAM(s32, 0x00251978) == 0) {
        iVar7 = iVar1 + 0x40;
    }
    else {
        *(arg1 + 0xf0) = 0;
        *(arg1 + 0xdc) = *(arg1 + 0xdc) | 2;
        fcn_0016d608(iVar7);
        fcn_0016d768(arg1);
        fcn_0016d608(iVar7);
        fcn_0016d768(arg1);
    }
    fcn_0016d608(iVar7);
    uVar8 = puVar10[1];
    uVar11 = puVar10[2];
    *puVar9 = *puVar10;
    puVar9[1] = uVar8;
    puVar9[2] = uVar11;
    iVar7 = iVar1 + 0x40;
    uVar2 = *(arg1 + 0xd8);
code_r0x0016d79c:
    switch(uVar2) {
    case 0:
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 1) == 0) {
            return;
        }
        if ((uVar4 & 4) != 0) goto code_r0x0016d868;
        uVar2 = 7;
        if ((uVar4 & 2) == 0) {
            iVar1 = fcn_0016d4c0(arg1);
            if (*(arg1 + 0xe0) == iVar1) {
                iVar3 = fcn_0016d4c0(arg1);
                if (iVar3 != 0) {
                    return;
                }
                if (*(arg1 + 0xec) == *(arg1 + 0xe8)) {
                    return;
                }
                uVar2 = fcn_0016d6d0(iVar7);
                *(arg1 + 0xe4) = uVar2;
                *(arg1 + 0xec) = *(arg1 + 0xe8);
                return;
            }
            uVar2 = fcn_0016d4c0(arg1);
            *(arg1 + 0xe0) = uVar2;
            *(arg1 + 0xd8) = 1;
            uVar2 = 1;
            goto code_r0x0016d79c;
        }
        uVar5 = 7;
        break;
    case 1:
        if ((*(arg1 + 0xdc) & 0x38) == 0) goto code_r0x0016d950;
        iVar3 = fcn_0016d4c0(arg1);
        if (iVar3 == 0) {
            if ((*(arg1 + 0xdc) & 8) != 0) {
                uVar2 = fcn_0016d6d0(iVar7);
                *(arg1 + 0xe4) = uVar2;
                *(arg1 + 0xec) = *(arg1 + 0xe8);
code_r0x0016d8bc:
                uVar2 = 3;
                uVar5 = 3;
                break;
            }
        }
        else {
            iVar3 = fcn_0016d4c0(arg1);
            if (iVar3 == 3) {
                if ((*(arg1 + 0xdc) & 0x10) != 0) {
                    *(arg1 + 0xd8) = 3;
                    uVar2 = 3;
                    goto code_r0x0016d79c;
                }
            }
            else if ((*(arg1 + 0xdc) & 0x18) == 0) {
                iVar3 = fcn_0016d4c0(arg1);
                if ((iVar3 == 1) || (iVar3 = fcn_0016d4c0(arg1), iVar3 == 2)) {
                    uVar2 = fcn_0016d6d0(iVar7);
                    *(arg1 + 0xe4) = uVar2;
                }
                goto code_r0x0016d8bc;
            }
        }
code_r0x0016d868:
        uVar2 = 5;
        uVar5 = 5;
        break;
    case 2:
        goto code_r0x0016d958;
    case 3:
        iVar7 = fcn_0016d728(iVar7);
        if (iVar7 != 0) {
            return;
        }
    case 4:
        *(arg1 + 0xd8) = 0;
        return;
    case 5:
        uVar2 = fcn_0016d6d0(iVar7);
        *(arg1 + 0xe4) = uVar2;
        *(arg1 + 0xd8) = 6;
        *(arg1 + 0xdc) = *(arg1 + 0xdc) & 0xfffffffb;
        return;
    case 6:
        iVar3 = fcn_0016d728(iVar7);
        if (iVar3 != 0) {
            return;
        }
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 2) == 0) goto code_r0x0016d950;
code_r0x0016dac8:
        *(arg1 + 0xd8) = 0;
        uVar2 = 0;
        *(arg1 + 0xdc) = uVar4 & 0xffffffc4;
        goto code_r0x0016d79c;
    case 7:
        uVar2 = fcn_0016d6d0(iVar7);
        *(arg1 + 0xe4) = uVar2;
        *(arg1 + 0xd8) = 8;
        *(arg1 + 0xdc) = *(arg1 + 0xdc) & 0xfffffffb;
        return;
    case 8:
        iVar3 = fcn_0016d728(iVar7);
        if (iVar3 != 0) {
            return;
        }
        uVar4 = *(arg1 + 0xdc);
        if ((uVar4 & 2) != 0) goto code_r0x0016dac8;
code_r0x0016d950:
        uVar2 = 2;
        uVar5 = 2;
        break;
    default:
        goto code_r0x0016d79c;
    }
    *(arg1 + 0xd8) = uVar5;
    goto code_r0x0016d79c;
code_r0x0016d958:
    iVar3 = fcn_0016d4c0(arg1);
    if (iVar3 == 0) {
        fcn_0016d6d0(iVar7);
        uVar2 = fcn_0016d6d0(iVar7);
        uVar4 = 0xffffffcf;
        *(arg1 + 0xe4) = uVar2;
        uVar6 = *(arg1 + 0xdc) | 8;
    }
    else {
        iVar3 = fcn_0016d4c0(arg1);
        if ((iVar3 == 1) || (iVar3 = fcn_0016d4c0(arg1), iVar3 == 2)) {
            fcn_0016d6d0(iVar7);
            uVar2 = fcn_0016d6d0(iVar7);
            uVar4 = 0xffffffe7;
            *(arg1 + 0xe4) = uVar2;
            uVar6 = *(arg1 + 0xdc) | 0x20;
        }
        else {
            fcn_0016d6d0(iVar7);
            uVar2 = fcn_0016d6d0(iVar7);
            uVar4 = 0xffffffd7;
            *(arg1 + 0xe4) = uVar2;
            uVar6 = *(arg1 + 0xdc) | 0x10;
        }
    }
    *(arg1 + 0xdc) = uVar6 & uVar4;
    *(arg1 + 0xd8) = 3;
    return;
}

// @addr 0x0016dbc0
void fcn_0016dbc0(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x206630;
    fcn_00121850(0x21d3f0,MGS3_RAM(u32, 0x00206640),fcn_0016db40,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    MGS3_RAM(u32, 0x0021d4d4) = 0x100;
    MGS3_RAM(u32, 0x0021d4dc) = 0;
    MGS3_RAM(u32, 0x0021d4d8) = 0;
    return;
}

// @addr 0x0016e338
void fcn_0016e338(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = func_0x00121de8();
    if ((iVar1 == 0) && (*(arg1 + 0x205c) == 0)) {
        *(arg1 + 0x2058) = 0;
    }
    fcn_0016de80(arg1);
    *(arg1 + 0x205c) = 0;
    return;
}

// @addr 0x0016e380
void fcn_0016e380(s64 arg1)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = fcn_001707a0(*(arg1 + 0x2050));
    *(arg1 + 0x2050) = uVar1;
    uVar1 = fcn_001707a0(*(arg1 + 0x2054));
    *(arg1 + 0x2054) = uVar1;
    return;
}

// @addr 0x0016e3b8
u64 fcn_0016e3b8(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    f32 fVar5;
    f32 *pfVar6;
    s64 iVar7;
    u64 uVar8;
    int iVar9;
    u64 *puVar10;
    int iVar11;
    u64 uVar12;
    int iVar13;
    u16 *puVar14;
    u64 uVar15;
    u64 uVar16;
    int iVar17;
    u64 uVar18;
    u64 *puVar19;
    u64 *puVar20;
    u64 *puVar21;
    u64 *puVar22;
    f32 fVar23;
    f32 fVar24;
    f32 fVar25;
    f32 fVar26;
    f32 fVar27;
    f32 fVar28;
    u8 in_fcsr;
    
    pfVar6 = func_0x001272a8(0x94a1a4,0x6676d0);
    iVar7 = func_0x00130950(0x10e0004,0x10,0x10);
    *(arg1 + 0x2050) = iVar7;
    uVar8 = 0xffffffffffffffff;
    if (iVar7 != 0) {
        func_0x00131180(iVar7,pfVar6);
        *(iVar7 + 0x1e0) = 0x48;
        func_0x00131600(iVar7,0);
        fVar5 = MGS3_RAM(f32, 0x0020665c);
        iVar9 = *(iVar7 + 0xb0);
        iVar13 = *(iVar7 + 0xb8);
        iVar11 = 0xff;
        do {
            puVar10 = iVar9;
            puVar14 = iVar13;
            iVar9 = iVar9 + 0x10;
            uVar8 = getCopReg(2,0);
            *puVar10 = uVar8;
            fVar23 = pfVar6[2];
            iVar11 = iVar11 + -1;
            fVar25 = pfVar6[3];
            puVar14[6] = 0x1000;
            puVar14[0xe] = 0x1000;
            fVar27 = *pfVar6;
            fVar28 = pfVar6[1];
            puVar14[7] = 0xfff;
            puVar14[0xf] = 0xfff;
            puVar14[8] = 0;
            puVar14[9] = 0;
            fVar24 = (fVar23 + fVar27) * fVar5;
            *puVar14 = 0xff;
            if ((in_fcsr & 3) == 0) {
                fVar24 = ROUND(fVar24);
            }
            else {
                fVar24 = FLOOR(fVar24);
            }
            fVar26 = (fVar25 + fVar28) * fVar5;
            puVar14[0xc] = fVar24;
            if ((in_fcsr & 3) == 0) {
                fVar26 = ROUND(fVar26);
            }
            else {
                fVar26 = FLOOR(fVar26);
            }
            fVar24 = (fVar23 * 0.0 + fVar27) * fVar5;
            puVar14[0xd] = fVar26;
            fVar23 = (fVar25 * 0.0 + fVar28) * fVar5;
            puVar14[1] = 0xff;
            if ((in_fcsr & 3) == 0) {
                fVar24 = ROUND(fVar24);
            }
            else {
                fVar24 = FLOOR(fVar24);
            }
            if ((in_fcsr & 3) == 0) {
                fVar23 = ROUND(fVar23);
            }
            else {
                fVar23 = FLOOR(fVar23);
            }
            puVar14[4] = fVar24;
            puVar14[5] = fVar23;
            puVar14[2] = 0xff;
            puVar14[3] = 0x80;
            iVar13 = iVar13 + 0x20;
        } while (-1 < iVar11);
        iVar9 = *(iVar7 + 0xb0);
        puVar10 = iVar9;
        iVar13 = *(iVar7 + 0xb4);
        do {
            puVar20 = iVar13;
            uVar15 = puVar10[1];
            uVar18 = puVar10[2];
            uVar8 = puVar10[3];
            *puVar20 = *puVar10;
            puVar20[1] = uVar15;
            puVar20[2] = uVar18;
            puVar20[3] = uVar8;
            uVar12 = puVar10[4];
            uVar16 = puVar10[5];
            uVar15 = puVar10[6];
            uVar8 = puVar10[7];
            puVar20[4] = uVar12;
            puVar20[5] = uVar16;
            puVar20[6] = uVar15;
            puVar20[7] = uVar8;
            puVar10 = puVar10 + 0x40;
            iVar13 = iVar13 + 0x40;
        } while (puVar10 != iVar9 + 0x1000);
        uVar1 = *(iVar7 + 0xb8);
        puVar20 = uVar1;
        puVar10 = *(iVar7 + 0xbc);
        if (((uVar1 | *(iVar7 + 0xbc)) & 7) == 0) {
            do {
                uVar8 = puVar20[1];
                uVar15 = puVar20[2];
                uVar18 = puVar20[3];
                *puVar10 = *puVar20;
                puVar10[1] = uVar8;
                puVar10[2] = uVar15;
                puVar10[3] = uVar18;
                puVar20 = puVar20 + 0x20;
                puVar10 = puVar10 + 0x20;
            } while (puVar20 != uVar1 + 0x2000);
        }
        else {
            do {
                uVar2 = puVar20 + 7U & 7;
                uVar3 = puVar20 & 7;
                uVar12 = (*((puVar20 + 7U) - uVar2) << (7 - uVar2) * 8 | uVar12 & 0xffffffffffffffffU >> (uVar2 + 1) * 8
                         ) & -1L << (8 - uVar3) * 8 | *(puVar20 - uVar3) >> uVar3 * 8;
                uVar2 = puVar20 + 0xfU & 7;
                uVar3 = puVar20 + 1 & 7;
                uVar16 = (*((puVar20 + 0xfU) - uVar2) << (7 - uVar2) * 8 |
                         uVar16 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) & -1L << (8 - uVar3) * 8 |
                         *((puVar20 + 1) - uVar3) >> uVar3 * 8;
                uVar2 = puVar10 + 7U & 7;
                puVar4 = (puVar10 + 7U) - uVar2;
                *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | uVar12 >> (7 - uVar2) * 8;
                uVar2 = puVar10 & 7;
                *(puVar10 - uVar2) = uVar12 << uVar2 * 8 | *(puVar10 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                uVar2 = puVar10 + 0xfU & 7;
                puVar4 = (puVar10 + 0xfU) - uVar2;
                *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | uVar16 >> (7 - uVar2) * 8;
                uVar2 = puVar10 + 1 & 7;
                puVar4 = (puVar10 + 1) - uVar2;
                *puVar4 = uVar16 << uVar2 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                puVar20 = puVar20 + 0x10;
                puVar10 = puVar10 + 0x10;
            } while (puVar20 != uVar1 + 0x2000);
        }
        iVar7 = func_0x00130950(0x800001,0x10,0x40);
        *(arg1 + 0x2054) = iVar7;
        uVar8 = 0xffffffffffffffff;
        if (iVar7 != 0) {
            *(iVar7 + 0x1e0) = 0x44;
            func_0x00131600(iVar7,0);
            iVar9 = *(iVar7 + 0xb0);
            iVar13 = *(iVar7 + 0xb8);
            iVar11 = 0xff;
            do {
                puVar14 = iVar13;
                uVar8 = getCopReg(2,0);
                *iVar9 = uVar8;
                uVar8 = getCopReg(2,0);
                *(iVar9 + 0x10) = uVar8;
                iVar17 = iVar9 + 0x30;
                uVar8 = getCopReg(2,0);
                *(iVar9 + 0x20) = uVar8;
                iVar9 = iVar9 + 0x40;
                uVar8 = getCopReg(2,0);
                *iVar17 = uVar8;
                puVar14[6] = 0x1000;
                iVar11 = iVar11 + -1;
                puVar14[7] = 0x8fff;
                *puVar14 = 0xff;
                puVar14[1] = 0xff;
                puVar14[2] = 0xff;
                puVar14[3] = 0xff;
                puVar14 = iVar13 + 0x10;
                puVar14[6] = 0x1000;
                puVar14[7] = 0xfff;
                *puVar14 = 0xff;
                puVar14[1] = 0xff;
                puVar14[2] = 0xff;
                puVar14[3] = 0xff;
                puVar14 = iVar13 + 0x20;
                puVar14[6] = 0x1000;
                puVar14[7] = 0x8fff;
                *puVar14 = 0xff;
                puVar14[1] = 0xff;
                puVar14[2] = 0xff;
                puVar14[3] = 0xff;
                puVar14 = iVar13 + 0x30;
                puVar14[6] = 0x1000;
                puVar14[7] = 0xfff;
                *puVar14 = 0xff;
                puVar14[1] = 0xff;
                puVar14[2] = 0xff;
                puVar14[3] = 0xff;
                iVar13 = iVar13 + 0x40;
            } while (-1 < iVar11);
            iVar9 = *(iVar7 + 0xb0);
            puVar10 = iVar9;
            iVar13 = *(iVar7 + 0xb4);
            do {
                puVar20 = iVar13;
                uVar8 = puVar10[1];
                uVar15 = puVar10[2];
                uVar18 = puVar10[3];
                *puVar20 = *puVar10;
                puVar20[1] = uVar8;
                puVar20[2] = uVar15;
                puVar20[3] = uVar18;
                uVar12 = puVar10[4];
                uVar8 = puVar10[5];
                uVar15 = puVar10[6];
                uVar18 = puVar10[7];
                puVar20[4] = uVar12;
                puVar20[5] = uVar8;
                puVar20[6] = uVar15;
                puVar20[7] = uVar18;
                puVar10 = puVar10 + 0x40;
                iVar13 = iVar13 + 0x40;
            } while (puVar10 != iVar9 + 0x4000);
            uVar1 = *(iVar7 + 0xb8);
            puVar21 = uVar1;
            puVar20 = *(iVar7 + 0xbc);
            puVar19 = uVar1 + 0x4000;
            puVar10 = puVar19;
            if (((uVar1 | *(iVar7 + 0xbc)) & 7) == 0) {
                do {
                    uVar15 = puVar21[1];
                    uVar18 = puVar21[2];
                    uVar8 = puVar21[3];
                    *puVar20 = *puVar21;
                    puVar20[1] = uVar15;
                    puVar20[2] = uVar18;
                    puVar20[3] = uVar8;
                    puVar21 = puVar21 + 0x20;
                    puVar20 = puVar20 + 0x20;
                } while (puVar21 != puVar19);
                MGS3_RAM(u32, 0x0021d4f0) = *(arg1 + 0x18);
            }
            else {
                do {
                    uVar16 = puVar21 + 7U & 7;
                    uVar2 = puVar21 & 7;
                    uVar12 = (*((puVar21 + 7U) - uVar16) << (7 - uVar16) * 8 |
                             uVar12 & 0xffffffffffffffffU >> (uVar16 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                             *(puVar21 - uVar2) >> uVar2 * 8;
                    uVar16 = puVar21 + 0xfU & 7;
                    uVar2 = puVar21 + 1 & 7;
                    puVar10 = (*((puVar21 + 0xfU) - uVar16) << (7 - uVar16) * 8 |
                              puVar10 & 0xffffffffffffffffU >> (uVar16 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                              *((puVar21 + 1) - uVar2) >> uVar2 * 8;
                    uVar16 = puVar20 + 7U & 7;
                    puVar4 = (puVar20 + 7U) - uVar16;
                    *puVar4 = *puVar4 & -1L << (uVar16 + 1) * 8 | uVar12 >> (7 - uVar16) * 8;
                    uVar16 = puVar20 & 7;
                    *(puVar20 - uVar16) =
                         uVar12 << uVar16 * 8 | *(puVar20 - uVar16) & 0xffffffffffffffffU >> (8 - uVar16) * 8;
                    uVar16 = puVar20 + 0xfU & 7;
                    puVar4 = (puVar20 + 0xfU) - uVar16;
                    *puVar4 = *puVar4 & -1L << (uVar16 + 1) * 8 | puVar10 >> (7 - uVar16) * 8;
                    uVar16 = puVar20 + 1 & 7;
                    puVar4 = (puVar20 + 1) - uVar16;
                    *puVar4 = puVar10 << uVar16 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar16) * 8;
                    puVar21 = puVar21 + 0x10;
                    puVar20 = puVar20 + 0x10;
                } while (puVar21 != puVar19);
                MGS3_RAM(u32, 0x0021d4f0) = *(arg1 + 0x18);
            }
            *(arg1 + 0x2058) = 0;
            uVar8 = 0;
            *(arg1 + 0x205c) = 0;
        }
    }
    return uVar8;
}

// @addr 0x0016e7d8
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 arg1;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar3 = MGS3_RAM(u32, 0x001d6794);
    uVar2 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x206660;
    MGS3_RAM(u32, 0x001d6794) = 0x16e338;
    arg1 = func_0x00121aa8(0x2060,MGS3_RAM(u32, 0x00206670));
    if (arg1 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = fcn_00121850(arg1,MGS3_RAM(u32, 0x00206670),fcn_0016e338,fcn_0016e380);
        uVar1 = MGS3_RAM(u32, 0x001d6774);
        MGS3_RAM(u32, 0x001d6774) = 6;
        if (MGS3_RAM(s32, 0x001d7a7c) != 0) {
            MGS3_RAM(u32, 0x001d6774) = 0xc;
        }
        if ((iVar4 == 0) || (iVar5 = fcn_0016e3b8(arg1), iVar5 < 0)) {
            iVar4 = 0;
            func_0x00121a08(arg1);
        }
        MGS3_RAM(u32, 0x001d6774) = uVar1;
    }
    MGS3_RAM(u32, 0x001d6794) = uVar3;
    MGS3_RAM(u32, 0x001d6790) = uVar2;
    return iVar4;
}

// @addr 0x0016e8e0
void fcn_0016e8e0(s64 arg1,s64 arg2)

{
    u64 uVar1;
    s64 iVar2;
    int iVar3;
    u32 *puVar4;
    u64 *puVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;
    
    iVar2 = MGS3_RAM(s32, 0x0021d4f0) << 4;
    if ((MGS3_RAM(s32, 0x0021d4f0) == 0) || (*(iVar2 + 0x18) != MGS3_RAM(s32, 0x0021d4f0))) {
        iVar2 = 0;
    }
    if ((MGS3_RAM(s32, 0x00261f6c) != 0) && (uVar1 = func_0x00121de8(), (uVar1 & 2) == 0)) {
        if (iVar2 == 0) {
            func_0x0016e7d8();
            iVar2 = MGS3_RAM(s32, 0x0021d4f0) << 4;
            if ((MGS3_RAM(s32, 0x0021d4f0) == 0) || (*(iVar2 + 0x18) != MGS3_RAM(s32, 0x0021d4f0))) {
                iVar2 = 0;
            }
            if (iVar2 == 0) {
                return;
            }
            iVar3 = *(iVar2 + 0x205c);
        }
        else {
            iVar3 = *(iVar2 + 0x205c);
        }
        if (iVar3 == 0) {
            *(iVar2 + 0x2058) = 0;
            *(iVar2 + 0x205c) = 1;
            iVar3 = *(iVar2 + 0x2058);
        }
        else {
            iVar3 = *(iVar2 + 0x2058);
        }
        if (iVar3 < 0x100) {
            uVar8 = *(arg1 + 8);
            puVar4 = iVar2 + 0x50 + iVar3 * 0x10;
            uVar6 = *arg1;
            uVar7 = *(arg1 + 4);
            *(iVar2 + 0x2058) = iVar3 + 1;
            puVar4[3] = arg2;
            *puVar4 = uVar6;
            puVar4[1] = uVar7;
            puVar4[2] = uVar8;
        }
    }
    return;
}

// @addr 0x0016f190
{
    return arg1 >> 0x18;
}

// @addr 0x0016f390
void fcn_0016f390(u64 *param_1,u64 *param_2,u64 param_3)

{
    u64 uVar1;
    u64 *puVar2;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,*param_1);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,param_3);
    *puVar2 = uVar1;
    func_0x0016f450(puVar2);
    return;
}

// @addr 0x0016f3c0
{
    u64 uVar1;
    u64 uVar2;
    u32 *puVar3;
    f32 fVar4;
    u8 in_fcsr;
    
    uVar1 = fcn_00166500(MGS3_RAM(u32, 0x001d7d98),arg1);
    uVar2 = fcn_00166500(MGS3_RAM(u32, 0x001d7d98),arg2);
    *puVar3 = 0;
    fVar4 = fcn_00169e58(arg1,uVar1,arg2,uVar2,0,0,0xff,0);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    return fVar4;
}

// @addr 0x0016fab0
void fcn_0016fab0(s64 arg1)

{
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    u64 uVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    
    fVar3 = MGS3_RAM(f32, 0x00206720);
    fVar2 = MGS3_RAM(f32, 0x0020671c);
    fVar1 = MGS3_RAM(f32, 0x00206718);
    if ((*(arg1 + 0x40) & 7) == 0) {
        iVar6 = 0;
        do {
            iVar7 = iVar6 * 4;
            uVar4 = special2(0,0,0,0x30);
            *(iVar7 + 0x262378) = uVar4 + 1;
            uVar4 = special2(0,0,0,0x30);
            uVar5 = special2(0,0,0,0x30);
            *(iVar7 + 0x261f70) = (uVar4 + 1) / fVar1;
            iVar6 = iVar6 + 1;
            *(iVar7 + 0x262778) = (uVar5 + 1) / fVar2 - fVar3;
        } while (iVar6 < 0x100);
        uVar4 = special2(0,0,0,0x30);
        uVar5 = special2(0,0,0,0x30);
        MGS3_RAM(u32, 0x001d7d20) = uVar5 + 1;
        MGS3_RAM(u32, 0x00262370) = uVar4 + 1U & 0xff;
        MGS3_RAM(u32, 0x00262b78) = MGS3_RAM(u32, 0x001d7d20) & 0xff | 1;
        *(arg1 + 0x40) = *(arg1 + 0x40) + 1;
    }
    return;
}

// @addr 0x0016fc70
void fcn_0016fc70(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x206728;
    fcn_00121850(0x21d500,MGS3_RAM(u32, 0x00206740),fcn_0016fab0,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x0016fcd0
u32 fcn_0016fcd0(s64 arg1,s64 arg2)

{
    s16 iVar1;
    u32 uVar2;
    u32 uVar3;
    u16 uVar4;
    int iVar5;
    u32 uVar6;
    u32 *puVar7;
    u64 *puVar8;
    
    puVar7 = *arg1;
    do {
        if (puVar7 == NULL) {
            uVar3 = *(arg1 + 4);
code_r0x0016fd30:
            puVar7 = func_0x00120970(uVar3,*(arg1 + 8),0x10);
            if (puVar7 == NULL) {
                return 0;
            }
            func_0x00120f20(puVar7,2);
            iVar5 = puVar7;
            iVar1 = *(arg1 + 8);
            *puVar7 = *arg1;
            uVar4 = iVar1 - 0x10;
            puVar7[2] = iVar5 + 0x10;
            *(puVar7 + 6) = 0;
            puVar7[3] = iVar5 + 0x1000;
            *(puVar7 + 1) = uVar4;
            *arg1 = iVar5;
            uVar2 = puVar7[2];
        }
        else {
            uVar4 = *(puVar7 + 1);
            if (uVar4 < arg2) {
                if (uVar4 < 0x41) {
                    uVar3 = *(arg1 + 4);
                }
                else {
                    func_0x00120df0(puVar7,puVar7[2] - puVar7);
                    *(puVar7 + 1) = 0;
                    uVar3 = *(arg1 + 4);
                }
                goto code_r0x0016fd30;
            }
            uVar2 = puVar7[2];
        }
        uVar6 = uVar2 & *(arg1 + 0xc);
        iVar5 = (*(arg1 + 0xc) - uVar6) + 1;
        iVar1 = iVar5;
        if (uVar6 == 0) {
            *(puVar7 + 1) = uVar4 - arg2;
            puVar7[2] = uVar2 + arg2;
            return uVar2;
        }
        puVar7[2] = uVar2 + iVar5;
        *(puVar7 + 1) = uVar4 - iVar1;
        *(puVar7 + 6) = *(puVar7 + 6) + iVar1;
    } while( true );
}

// @addr 0x0016fde8
void fcn_0016fde8(u64 noname_0,u64 noname_1,s64 arg1)

{
    u32 *puVar1;
    u32 *arg1_00;
    
    arg1_00[1] = noname_0;
    arg1_00[2] = noname_1;
    arg1_00[3] = arg1 + -1;
    *arg1_00 = 0;
    puVar1 = fcn_0016fcd0(arg1_00,0x10);
    *puVar1 = *arg1_00;
    puVar1[1] = arg1_00[1];
    puVar1[2] = arg1_00[2];
    puVar1[3] = arg1_00[3];
    return;
}

// @addr 0x0016fe40
void fcn_0016fe40(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = *arg1;
    if ((iVar1 != 0) && (0x40 < *(iVar1 + 4))) {
        fcn_00120df0(iVar1,*(iVar1 + 8) - *arg1);
        *(iVar1 + 4) = 0;
    }
    return;
}

// @addr 0x0016fe90
void fcn_0016fe90(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    
    iVar1 = *arg1;
    while (iVar1 != 0) {
        iVar1 = *iVar1;
        fcn_00120ca8();
    }
    return;
}

// @addr 0x0016fec8
void fcn_0016fec8(u64 *param_1)

{
    u64 in_t0;
    u64 in_t7;
    
    setCopReg(2,in_t0,*param_1);
    setCopReg(2,in_t7,param_1[2]);
    copFunction(2,0xc9433c);
    copFunction(2,0x14a433c);
    copFunction(2,0x4b433c);
    copFunction(2,0x18c433c);
    copFunction(2,0x8d433c);
    copFunction(2,0x10e433c);
    copFunction(2,0x1097b3c);
    copFunction(2,0x8a7b3c);
    copFunction(2,0x18b7b3c);
    copFunction(2,0x4c7b3c);
    copFunction(2,0x14d7b3c);
    copFunction(2,0xce7b3c);
    return;
}

// @addr 0x0016ff08
void fcn_0016ff08(u64 *param_1,u64 *param_2,u64 param_3,u64 param_4)

{
    u64 unaff_gp;
    
    if (param_2 == NULL) {
        setCopReg(2,param_1,*param_1);
        setCopReg(2,0,param_1[2]);
        setCopReg(2,param_3,param_1[4]);
        setCopReg(2,param_4,param_1[6]);
        return;
    }
    setCopReg(2,unaff_gp,*param_1);
    setCopReg(2,/* sp */ 0,param_1[2]);
    setCopReg(2,0,param_1[4]);
    setCopReg(2,0,param_1[6]);
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,param_2[2]);
    setCopReg(2,param_3,param_2[4]);
    setCopReg(2,param_4,param_2[6]);
    copFunction(2,0x1e4e1bc);
    copFunction(2,0x1e4e8bd);
    copFunction(2,0x1e4f0be);
    copFunction(2,0x1e4f90b);
    copFunction(2,0x1e5e1bc);
    copFunction(2,0x1e5e8bd);
    copFunction(2,0x1e5f0be);
    copFunction(2,0x1e5f94b);
    copFunction(2,0x1e6e1bc);
    copFunction(2,0x1e6e8bd);
    copFunction(2,0x1e6f0be);
    copFunction(2,0x1e6f98b);
    copFunction(2,0x1e7e1bc);
    copFunction(2,0x1e7e8bd);
    copFunction(2,0x1e7f0be);
    copFunction(2,0x1e7f9cb);
    return;
}
