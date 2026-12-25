/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 105 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00184190
void fcn_00184190(void)

{
    MGS3_RAM(u32, 0x10003000) = 1;
    return;
}

// @addr 0x00184260
u32 fcn_00184260(void)

{
    return (MGS3_RAM(u32, 0x10003020) & 4) >> 2;
}

// @addr 0x00184300
u64 sceDevGifSync(void)

{
    u64 uVar1;
    
    if ((MGS3_RAM(u32, 0x10003020) & 8) != 0) {
        return 1;
    }
    uVar1 = 2;
    if ((MGS3_RAM(u32, 0x10003020) & 0xfc0) == 0) {
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x00184448
void sceDevVif0Reset(void)

{
    MGS3_RAM(u32, 0x10003810) = 1;
    MGS3_RAM(u32, 0x10003820) = 6;
    return;
}

// @addr 0x001844d8
bool sceDevVif0Continue(void)

{
    s64 iVar1;
    
    iVar1 = sceDevVif0Sync();
    if (iVar1 == 1) {
        MGS3_RAM(u32, 0x10003810) = 8;
    }
    return iVar1 == 1;
}

// @addr 0x00184518
void sceDevVif0PutErr(s64 arg1,s64 arg2,s64 arg3)

{
    MGS3_RAM(u32, 0x10003820) = arg1 | arg2 << 1 | arg3 << 2;
    return;
}

// @addr 0x00184548
u64 sceDevVif0Sync(void)

{
    u64 uVar1;
    
    if ((MGS3_RAM(u32, 0x10003800) & 3) == 0) {
        return 0;
    }
    if ((MGS3_RAM(u32, 0x10003800) & 0x700) != 0) {
        return 1;
    }
    if ((MGS3_RAM(u32, 0x10003800) & 0xc) != 0) {
        return 2;
    }
    uVar1 = 3;
    if ((MGS3_RAM(u32, 0x10003800) & 0x3000) == 0) {
        uVar1 = 4;
    }
    return uVar1;
}

// @addr 0x00184778
void sceDevVif1Reset(void)

{
    MGS3_RAM(u32, 0x10003c10) = 1;
    MGS3_RAM(u32, 0x10003c20) = 6;
    return;
}

// @addr 0x00184878
u64 sceDevVif1Sync(void)

{
    u64 uVar1;
    
    if ((MGS3_RAM(u32, 0x10003c00) & 3) == 0) {
        return 0;
    }
    if ((MGS3_RAM(u32, 0x10003c00) & 0x700) != 0) {
        return 1;
    }
    if ((MGS3_RAM(u32, 0x10003c00) & 0xc) != 0) {
        return 2;
    }
    uVar1 = 3;
    if ((MGS3_RAM(u32, 0x10003c00) & 0x3000) == 0) {
        uVar1 = 4;
    }
    return uVar1;
}

// @addr 0x00184b60
void __floatdisf(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    if ((0x3ffffffffffffe < arg1 + 0x1fffffffffffffU) && ((arg1 & 0x7ffU) != 0)) {
        arg1 = arg1 | 0x800;
    }
    uVar1 = litodp(arg1 >> 0x20);
    uVar1 = func_0x00185e40(uVar1,0x40f0000000000000);
    uVar1 = func_0x00185e40(uVar1,0x40f0000000000000);
    uVar2 = litodp(arg1);
    if (arg1 < 0) {
        uVar2 = func_0x00185d80(uVar2,0x41f0000000000000);
    }
    uVar1 = func_0x00185d80(uVar1,uVar2);
    dptofp(uVar1);
    return;
}

// @addr 0x00184c28
u64 __divdi3(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar2 = 0;
    if (arg1 >> 0x20 < 0) {
        uVar2 = 0xffffffffffffffff;
        arg1 = CONCAT44(-(-arg1 != 0) - (arg1 >> 0x20),-arg1);
    }
    if (arg2 >> 0x20 < 0) {
        uVar2 = ~uVar2;
        arg2 = CONCAT44(-(-arg2 != 0) - (arg2 >> 0x20),-arg2);
    }
    uVar1 = func_0x00184d50(arg1,arg2,0);
    if (uVar2 != 0) {
        uVar1 = CONCAT44(-(-uVar1 != 0) - (uVar1 >> 0x20),-uVar1);
    }
    return uVar1;
}

// @addr 0x001853f8
u64 fcn_001853f8(u64 param_1,u64 param_2)

{
    u64 *puVar1;
    
    fcn_00185418(param_1,param_2,puVar1);
    return *puVar1;
}

// @addr 0x00185ac0
u32 fcn_00185ac0(u32 param_1)

{
    u32 uVar1;
    u32 uVar2;
    u32 *puVar3;
    
    puVar3[4] = param_1;
    __unpack_f(/* sp */ 0 + -0x20,puVar3);
    uVar1 = *puVar3;
    uVar2 = 0;
    if ((((uVar1 != 2) && (1 < uVar1)) && (puVar3[1] == 0)) && (uVar2 = 0xffffffff, uVar1 != 4)) {
        uVar1 = puVar3[2];
        uVar2 = 0;
        if ((-1 < uVar1) && (uVar2 = 0xffffffff, uVar1 < 0x20)) {
            if (uVar1 < 0x1f) {
                uVar2 = puVar3[3] >> (0x1e - uVar1 & 0x1f);
            }
            else {
                uVar2 = puVar3[3] << (uVar1 - 0x1e & 0x1f);
            }
        }
    }
    return uVar2;
}

// @addr 0x00185b58
{
    u32 uVar1;
    u32 uVar2;
    bool bVar3;
    int iVar4;
    u64 uVar5;
    u64 uVar6;
    int iVar7;
    s64 iVar8;
    int iVar9;
    
    uVar1 = *arg1;
    if (uVar1 < 2) {
        return arg1;
    }
    uVar2 = *arg2;
    if (uVar2 < 2) {
        return arg2;
    }
    if (uVar1 == 4) {
        if (((uVar2 ^ 4) == 0) && (*(arg1 + 4) != *(arg2 + 4))) {
            return 0x207908;
        }
        return arg1;
    }
    if ((uVar2 ^ 4) == 0) {
        return arg2;
    }
    if (uVar2 == 2) {
        if ((uVar1 ^ 2) != 0) {
            return arg1;
        }
        *arg3 = *arg1;
        *(arg3 + 8) = *(arg1 + 8);
        *(arg3 + 0x10) = *(arg1 + 0x10);
        *(arg3 + 4) = *(arg1 + 4) & *(arg2 + 4);
        return arg3;
    }
    if ((uVar1 ^ 2) == 0) {
        return arg2;
    }
    iVar4 = *(arg1 + 8);
    iVar7 = *(arg2 + 8);
    uVar6 = *(arg1 + 0x10);
    iVar9 = iVar4 - iVar7;
    if (iVar9 < 0) {
        iVar9 = -iVar9;
    }
    uVar5 = *(arg2 + 0x10);
    if (iVar9 < 0x40) {
        bVar3 = iVar4 < iVar7;
        if (iVar7 < iVar4) {
            iVar7 = iVar4 - iVar7;
            do {
                iVar7 = iVar7 + -1;
                uVar5 = uVar5 & 1 | uVar5 >> 1;
            } while (iVar7 != 0);
            bVar3 = false;
            iVar7 = iVar4;
        }
        if (!bVar3) {
            iVar7 = *(arg1 + 4);
            goto code_r0x00185c80;
        }
        do {
            iVar4 = iVar4 + 1;
            uVar6 = uVar6 & 1 | uVar6 >> 1;
        } while (iVar4 < iVar7);
    }
    else if (iVar7 < iVar4) {
        uVar5 = 0;
    }
    else {
        uVar6 = 0;
        iVar4 = iVar7;
    }
    iVar7 = *(arg1 + 4);
code_r0x00185c80:
    if (iVar7 == *(arg2 + 4)) {
        uVar6 = uVar6 + uVar5;
        *(arg3 + 4) = iVar7;
        *(arg3 + 8) = iVar4;
        *(arg3 + 0x10) = uVar6;
    }
    else {
        iVar8 = uVar5 - uVar6;
        if (iVar7 == 0) {
            iVar8 = uVar6 - uVar5;
        }
        if (iVar8 < 0) {
            *(arg3 + 8) = iVar4;
            *(arg3 + 0x10) = -iVar8;
            *(arg3 + 4) = 1;
        }
        else {
            *(arg3 + 8) = iVar4;
            *(arg3 + 0x10) = iVar8;
            *(arg3 + 4) = 0;
        }
        uVar6 = *(arg3 + 0x10);
        if (uVar6 - 1 < 0xfffffffffffffff) {
            iVar4 = *(arg3 + 8);
            while( true ) {
                uVar6 = uVar6 * 2;
                *(arg3 + 0x10) = uVar6;
                *(arg3 + 8) = iVar4 + -1;
                if (0xffffffffffffffe < uVar6 - 1) break;
                iVar4 = *(arg3 + 8);
            }
        }
    }
    *arg3 = 3;
    if (0x1fffffffffffffff < uVar6) {
        *(arg3 + 0x10) = uVar6 & 1 | uVar6 >> 1;
        *(arg3 + 8) = *(arg3 + 8) + 1;
    }
    return arg3;
}

// @addr 0x00185d80
void fcn_00185d80(u64 param_1,u64 param_2)

{
    u64 uVar1;
    int iVar2;
    s64 arg1;
    
    arg1 = iVar2 + -0x80;
    *(arg1 + 0x60) = param_1;
    *(arg1 + 0x68) = param_2;
    __unpack_d(iVar2 + -0x20,arg1);
    __unpack_d(iVar2 + -0x18,iVar2 + -0x60);
    uVar1 = _fpadd_parts(arg1,iVar2 + -0x60,iVar2 + -0x40);
    fcn_00187b38(uVar1);
    return;
}

// @addr 0x00185dd8
void dpsub(u64 param_1,u64 param_2)

{
    u64 uVar1;
    int iVar2;
    s64 arg1;
    
    arg1 = iVar2 + -0x80;
    *(arg1 + 0x60) = param_1;
    *(arg1 + 0x68) = param_2;
    __unpack_d(iVar2 + -0x20,arg1);
    __unpack_d(iVar2 + -0x18,iVar2 + -0x60);
    *(arg1 + 0x24) = *(arg1 + 0x24) ^ 1;
    uVar1 = _fpadd_parts(arg1,iVar2 + -0x60,iVar2 + -0x40);
    fcn_00187b38(uVar1);
    return;
}

// @addr 0x00185e40
void fcn_00185e40(u64 param_1,u64 param_2)

{
    u64 uVar1;
    int iVar2;
    s64 iVar3;
    
    iVar3 = iVar2 + -0x80;
    *(iVar3 + 0x60) = param_1;
    *(iVar3 + 0x68) = param_2;
    __unpack_d(iVar2 + -0x20,iVar3);
    __unpack_d(iVar2 + -0x18,iVar2 + -0x60);
    uVar1 = _fpmul_parts(iVar3,iVar2 + -0x60,iVar2 + -0x40);
    fcn_00187b38(uVar1);
    return;
}

// @addr 0x00185e98
{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    u64 uVar4;
    s64 iVar5;
    u64 uVar6;
    int iVar7;
    u64 uVar8;
    u64 uVar9;
    
    uVar1 = *arg1;
    if (uVar1 < 2) {
code_r0x00185ed4:
        *(arg1 + 4) = *(arg1 + 4) != *(arg2 + 4);
        return arg1;
    }
    uVar2 = *arg2;
    if (uVar2 < 2) {
        iVar7 = *(arg1 + 4);
    }
    else {
        if (uVar1 == 4) {
            if (uVar2 == 2) {
                return 0x207908;
            }
            goto code_r0x00185ed4;
        }
        if (uVar2 == 4) {
            if ((uVar1 ^ 2) == 0) {
                return 0x207908;
            }
            iVar7 = *(arg1 + 4);
        }
        else {
            if ((uVar1 ^ 2) == 0) goto code_r0x00185ed4;
            if (uVar2 != 2) {
                iVar7 = *(arg1 + 4);
                iVar3 = *(arg2 + 4);
                *(arg3 + 8) = *(arg1 + 8) + *(arg2 + 8) + 4;
                uVar4 = special2(0,0,0,0x30);
                iVar5 = special2(0,0,0,0x30);
                uVar9 = uVar4 + iVar5;
                uVar6 = special2(0,0,0,0x30);
                uVar8 = uVar6 + (uVar9 << 0x20);
                iVar5 = special2(0,0,0,0x30);
                uVar4 = ((uVar9 < uVar4) << 0x20) + (uVar8 < uVar6) + (uVar9 >> 0x20) + iVar5;
                *(arg3 + 4) = iVar7 != iVar3;
                if (0x1fffffffffffffff < uVar4) {
                    iVar7 = *(arg3 + 8);
                    while( true ) {
                        uVar6 = uVar4 & 1;
                        uVar4 = uVar4 >> 1;
                        *(arg3 + 8) = iVar7 + 1;
                        if (uVar6 != 0) {
                            uVar8 = uVar8 >> 1 | 0x8000000000000000;
                        }
                        if (uVar4 < 0x2000000000000000) break;
                        iVar7 = *(arg3 + 8);
                    }
                }
                if (uVar4 < 0x1000000000000000) {
                    iVar7 = *(arg3 + 8);
                    do {
                        uVar4 = uVar4 << 1;
                        iVar7 = iVar7 + -1;
                        if ((uVar8 & 0x8000000000000000) != 0) {
                            uVar4 = uVar4 | 1;
                        }
                        uVar8 = uVar8 << 1;
                    } while (uVar4 < 0x1000000000000000);
                    *(arg3 + 8) = iVar7;
                }
                *(arg3 + 0x10) = uVar4;
                *arg3 = 3;
                return arg3;
            }
            iVar7 = *(arg1 + 4);
        }
    }
    *(arg2 + 4) = iVar7 != *(arg2 + 4);
    return arg2;
}

// @addr 0x00186090
u64 litodp(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    int iVar3;
    u32 *puVar4;
    
    iVar3 = -(arg1 >> 0x1f);
    *puVar4 = 3;
    puVar4[1] = iVar3;
    if (arg1 == 0) {
        *puVar4 = 2;
    }
    else {
        puVar4[2] = 0x3c;
        if (iVar3 != 0) {
            if (arg1 == -0x80000000) {
                return 0xc1e0000000000000;
            }
            arg1 = -arg1;
        }
        *(puVar4 + 4) = arg1;
        uVar2 = *(puVar4 + 4);
        if (uVar2 < 0x1000000000000000) {
            iVar3 = puVar4[2];
            do {
                uVar2 = uVar2 * 2;
                iVar3 = iVar3 + -1;
            } while (uVar2 < 0x1000000000000000);
            puVar4[2] = iVar3;
            *(puVar4 + 4) = uVar2;
        }
    }
    uVar1 = fcn_00187b38(puVar4);
    return uVar1;
}

// @addr 0x00186140
void dptofp(u64 param_1)

{
    u64 uVar1;
    u32 *puVar2;
    
    *(puVar2 + 8) = param_1;
    __unpack_d(/* sp */ 0 + -0x20,puVar2);
    uVar1 = (*(puVar2 + 4) << 2) >> 0x20;
    if ((*(puVar2 + 4) & 0x3fffffff) != 0) {
        uVar1 = uVar1 | 1;
    }
    __make_fp(*puVar2,puVar2[1],puVar2[2],uVar1);
    return;
}

// @addr 0x00186198
u8 * fcn_00186198(s64 arg1)

{
    u8 uVar1;
    u8 *puVar2;
    u8 *puVar3;
    u64 *in_a1;
    u32 uVar4;
    u64 uVar5;
    
    puVar3 = arg1 & 0xff;
    puVar2 = NULL;
    uVar5 = arg1 & 7;
    if ((puVar3 == 0xff) || (puVar2 = 0x2, uVar5 == 2)) {
        return puVar2;
    }
    if (uVar5 < 3) {
        if (uVar5 == 0) {
            return 0x4;
        }
    }
    else {
        if (uVar5 == 3) {
            return 0x4;
        }
        if (uVar5 == 4) {
            return 0x8;
        }
    }
    func_0x001893a8();
    uVar4 = 0;
    uVar5 = 0;
    do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar5 = (uVar1 & 0x7f) << (uVar4 & 0x1f) | uVar5;
        uVar4 = uVar4 + 7;
    } while ((uVar1 & 0x80) != 0);
    *in_a1 = uVar5;
    return puVar3;
}

// @addr 0x00186200
u8 * fcn_00186198(s64 arg1)

{
    u8 uVar1;
    u8 *puVar2;
    u8 *puVar3;
    u64 *in_a1;
    u32 uVar4;
    u64 uVar5;
    
    puVar3 = arg1 & 0xff;
    puVar2 = NULL;
    uVar5 = arg1 & 7;
    if ((puVar3 == 0xff) || (puVar2 = 0x2, uVar5 == 2)) {
        return puVar2;
    }
    if (uVar5 < 3) {
        if (uVar5 == 0) {
            return 0x4;
        }
    }
    else {
        if (uVar5 == 3) {
            return 0x4;
        }
        if (uVar5 == 4) {
            return 0x8;
        }
    }
    func_0x001893a8();
    uVar4 = 0;
    uVar5 = 0;
    do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar5 = (uVar1 & 0x7f) << (uVar4 & 0x1f) | uVar5;
        uVar4 = uVar4 + 7;
    } while ((uVar1 & 0x80) != 0);
    *in_a1 = uVar5;
    return puVar3;
}

// @addr 0x00186238
void fcn_00186238(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u64 uVar2;
    u64 uVar3;
    
    uVar3 = 0;
    uVar2 = 0;
    do {
        uVar1 = *arg1;
        arg1 = arg1 + 1;
        uVar2 = (uVar1 & 0x7f) << (uVar3 & 0x1f) | uVar2;
        uVar3 = uVar3 + 7;
    } while ((uVar1 & 0x80) != 0);
    if ((uVar3 < 0x40) && ((uVar1 & 0x40) != 0)) {
        uVar2 = uVar2 | -1L << uVar3;
    }
    *arg2 = uVar2;
    return;
}

// @addr 0x00186290
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    int iVar6;
    u32 uVar7;
    u32 *puVar8;
    u64 uVar9;
    u64 *puVar10;
    u64 uVar11;
    
    uVar5 = arg4;
    iVar4 = arg3;
    puVar10 = iVar1 + -0x40;
    uVar9 = arg1 & 0xff;
    if (uVar9 == 0x50) {
        puVar8 = iVar4 + 3 & 0xfffffffffffffffc;
        uVar7 = *puVar8;
        iVar1 = puVar8 + 4;
    }
    else {
        iVar6 = arg1 & 0xfU;
        if (0xc < (arg1 & 0xfU)) {
code_r0x001863dc:
            uVar11 = 0x1863e4;
            iVar2 = fcn_001893a8();
            iVar6 = *arg1;
            *(iVar1 + -0x50) = uVar9;
            (iVar1 + -0x50)[1] = uVar11;
            if (iVar6 != 0) {
                *(arg2 + 0x10) = 0;
                *arg2 = 0xffffffff;
                *(arg2 + 4) = iVar4;
                *(arg2 + 8) = uVar5;
                *(arg2 + 0x10) = *(arg2 + 0x10) | 0x7f8;
                *(arg2 + 0xc) = arg1;
                iVar3 = DIntr();
                MGS3_RAM(u32, 0x00249e44) = iVar3;
                *(arg2 + 0x18) = MGS3_RAM(u32, 0x00249e48);
                MGS3_RAM(u32, 0x00249e48) = arg2;
                iVar2 = 0;
                if (iVar3 != 0) {
                    iVar2 = fcn_00199928();
                }
            }
            return iVar2;
        }
        uVar7 = iVar6 * 4 + 0x207920;
        switch(iVar6) {
        case 0:
        case 3:
        case 0xb:
            uVar11 = arg3 & 3;
            uVar9 = arg3 + 3U & 3;
            uVar7 = *((arg3 + 3U) - uVar9) << (3 - uVar9) * 8 |
                    (*uVar7 & -1 << (4 - uVar11) * 8 | *(arg3 - uVar11) >> uVar11 * 8) & 0xffffffffU >> (uVar9 + 1) * 8;
            iVar1 = iVar4 + 4;
            break;
        case 1:
            iVar1 = func_0x00186200(arg3,puVar10);
            uVar7 = *puVar10;
            break;
        case 2:
            iVar1 = iVar4 + 2;
            uVar7 = *arg3;
            break;
        case 4:
        case 0xc:
            uVar11 = arg3 & 7;
            uVar9 = arg3 + 7U & 7;
            uVar7 = *((arg3 + 7U) - uVar9) << (7 - uVar9) * 8 |
                    (uVar7 & -1L << (8 - uVar11) * 8 | *(arg3 - uVar11) >> uVar11 * 8) &
                    0xffffffffffffffff >> (uVar9 + 1) * 8;
            iVar1 = iVar4 + 8;
            break;
        default:
            goto code_r0x001863dc;
        case 9:
            iVar1 = fcn_00186238(arg3,iVar1 + -0x38);
            uVar7 = puVar10[1];
            break;
        case 10:
            iVar1 = iVar4 + 2;
            uVar7 = *arg3;
        }
        if (uVar7 != 0) {
            if ((arg1 & 0x70U) != 0x10) {
                iVar4 = arg2;
            }
            uVar7 = uVar7 + iVar4;
            if ((arg1 & 0x80U) != 0) {
                uVar7 = *uVar7;
            }
        }
    }
    *arg4 = uVar7;
    return iVar1;
}

// @addr 0x00186460
void fcn_00186460(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    uVar5 = *puVar4;
    iVar1 = *arg1;
    puVar3[1] = uVar5;
    if (iVar1 != 0) {
        *(arg2 + 0x10) = 0;
        *arg2 = 0xffffffff;
        *(arg2 + 4) = 0;
        *(arg2 + 8) = 0;
        *(arg2 + 0x10) = *(arg2 + 0x10) | 0x7f8;
        *(arg2 + 0xc) = arg1;
        iVar2 = DIntr();
        MGS3_RAM(u32, 0x00249e44) = iVar2;
        *(arg2 + 0x18) = MGS3_RAM(u32, 0x00249e48);
        MGS3_RAM(u32, 0x00249e48) = arg2;
        if (iVar2 != 0) {
            fcn_00199928();
        }
    }
    return;
}

// @addr 0x001866a0
{
    int iVar1;
    int *piVar2;
    s64 in_t5;
    s64 iVar3;
    int iVar4;
    int *piVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    uVar8 = *puVar7;
    puVar6[1] = uVar8;
    if (*arg1 == 0) {
        return 0;
    }
    MGS3_RAM(s32, 0x00249e44) = DIntr();
    iVar1 = 0x249e48;
    iVar4 = MGS3_RAM(s32, 0x00249e48);
    while (iVar4 != 0) {
        piVar2 = iVar1;
        iVar3 = *piVar2;
        if (*(iVar3 + 0xc) == arg1) goto code_r0x00186694;
        iVar1 = *piVar2 + 0x18;
        iVar4 = *(iVar3 + 0x18);
    }
    piVar2 = 0x249e4c;
    iVar3 = in_t5;
    iVar4 = MGS3_RAM(s32, 0x00249e4c);
    do {
        if (iVar4 == 0) {
            piVar5 = 0x250000;
            if (MGS3_RAM(s32, 0x00249e44) != 0) {
                fcn_00199928();
            }
            fcn_001893a8();
code_r0x00186688:
            if (piVar5 == arg1) break;
            iVar4 = *(iVar3 + 0x18);
        }
        else {
            iVar3 = *piVar2;
            piVar5 = *(iVar3 + 0xc);
            if ((*(iVar3 + 0x10) & 1) == 0) goto code_r0x00186688;
            iVar4 = *(iVar3 + 0x18);
            if (*piVar5 == arg1) goto code_r0x00186620;
        }
        piVar2 = iVar3 + 0x18;
    } while( true );
code_r0x00186694:
    *piVar2 = *(iVar3 + 0x18);
    goto code_r0x00186630;
code_r0x00186620:
    *piVar2 = iVar4;
    func_0x00189500(*(iVar3 + 0xc));
code_r0x00186630:
    if (MGS3_RAM(s32, 0x00249e44) != 0) {
        fcn_00199928();
        return iVar3;
    }
    return iVar3;
}

// @addr 0x001866f0
u32 fcn_001866f0(s64 arg1,s64 arg2)

{
    char cVar1;
    int iVar2;
    u32 uVar3;
    s64 arg1_00;
    u8 *puVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    s64 iVar8;
    u64 uVar9;
    
    uVar3 = 0;
    if ((arg1 & 0xffU) != 0xff) {
        uVar5 = arg1 & 0x70;
        if (uVar5 == 0x20) {
            uVar3 = *(arg2 + 4);
        }
        else if (uVar5 < 0x21) {
            if ((uVar5 != 0) && (uVar5 != 0x10)) {
code_r0x00186768:
                uVar9 = 0x186770;
                fcn_001893a8();
                iVar8 = iVar7 + -0x60;
                uVar3 = 0;
                *(iVar8 + 0x40) = uVar9;
                iVar6 = uVar5 + 9;
                if (*(uVar5 + 9) == 'z') {
                    iVar2 = strlen(iVar6);
                    arg1_00 = func_0x00186200(iVar6 + iVar2 + 1,iVar8);
                    iVar6 = fcn_00186238(arg1_00,iVar7 + -0x58);
                    puVar4 = func_0x00186200(iVar6 + 1,iVar8);
                    for (iVar6 = uVar5 + 10; cVar1 = *iVar6, cVar1 != 'R'; iVar6 = iVar6 + 1) {
                        if (cVar1 == 'P') {
                            puVar4 = fcn_00186290(*puVar4 & 0x7f,0,puVar4 + 1,iVar7 + -0x50);
                        }
                        else {
                            puVar4 = puVar4 + 1;
                            if (cVar1 != 'L') {
                                return 0;
                            }
                        }
                    }
                    uVar3 = *puVar4;
                }
                return uVar3;
            }
        }
        else if (uVar5 == 0x30) {
            uVar3 = *(arg2 + 8);
        }
        else {
            uVar3 = 0;
            if (uVar5 != 0x50) goto code_r0x00186768;
        }
    }
    return uVar3;
}

// @addr 0x00186770
u32 fcn_001866f0(s64 arg1,s64 arg2)

{
    char cVar1;
    int iVar2;
    u32 uVar3;
    s64 arg1_00;
    u8 *puVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    s64 iVar8;
    u64 uVar9;
    
    uVar3 = 0;
    if ((arg1 & 0xffU) != 0xff) {
        uVar5 = arg1 & 0x70;
        if (uVar5 == 0x20) {
            uVar3 = *(arg2 + 4);
        }
        else if (uVar5 < 0x21) {
            if ((uVar5 != 0) && (uVar5 != 0x10)) {
code_r0x00186768:
                uVar9 = 0x186770;
                fcn_001893a8();
                iVar8 = iVar7 + -0x60;
                uVar3 = 0;
                *(iVar8 + 0x40) = uVar9;
                iVar6 = uVar5 + 9;
                if (*(uVar5 + 9) == 'z') {
                    iVar2 = strlen(iVar6);
                    arg1_00 = func_0x00186200(iVar6 + iVar2 + 1,iVar8);
                    iVar6 = fcn_00186238(arg1_00,iVar7 + -0x58);
                    puVar4 = func_0x00186200(iVar6 + 1,iVar8);
                    for (iVar6 = uVar5 + 10; cVar1 = *iVar6, cVar1 != 'R'; iVar6 = iVar6 + 1) {
                        if (cVar1 == 'P') {
                            puVar4 = fcn_00186290(*puVar4 & 0x7f,0,puVar4 + 1,iVar7 + -0x50);
                        }
                        else {
                            puVar4 = puVar4 + 1;
                            if (cVar1 != 'L') {
                                return 0;
                            }
                        }
                    }
                    uVar3 = *puVar4;
                }
                return uVar3;
            }
        }
        else if (uVar5 == 0x30) {
            uVar3 = *(arg2 + 8);
        }
        else {
            uVar3 = 0;
            if (uVar5 != 0x50) goto code_r0x00186768;
        }
    }
    return uVar3;
}

// @addr 0x00186870
u64 fcn_00186870(s64 arg1,s64 arg2,s64 arg3)

{
    s64 arg2_00;
    u64 uVar1;
    u32 *arg4;
    
    arg2_00 = fcn_001866f0(*(arg1 + 0x10) >> 3 & 0xff,arg1);
    fcn_00186290(*(arg1 + 0x10) >> 3 & 0xff,arg2_00,arg2 + 8,arg4);
    fcn_00186290(*(arg1 + 0x10) >> 3 & 0xff,arg2_00,arg3 + 8,/* sp */ 0 + -0x3c);
    uVar1 = 1;
    if ((*arg4 <= arg4[1]) && (uVar1 = 0xffffffffffffffff, arg4[1] <= *arg4)) {
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x00186940
u64 fcn_00186940(s64 arg1,s64 arg2,s64 arg3)

{
    u8 uVar1;
    u64 uVar2;
    u32 *puVar3;
    
    uVar1 = fcn_00186770((arg2 - *(arg2 + 4)) + 4);
    uVar2 = fcn_001866f0(uVar1,arg1);
    fcn_00186290(uVar1,uVar2,arg2 + 8,puVar3);
    uVar1 = fcn_00186770((arg3 - *(arg3 + 4)) + 4);
    uVar2 = fcn_001866f0(uVar1,arg1);
    fcn_00186290(uVar1,uVar2,arg3 + 8,/* sp */ 0 + -0x3c);
    uVar2 = 1;
    if ((*puVar3 <= puVar3[1]) && (uVar2 = 0xffffffffffffffff, puVar3[1] <= *puVar3)) {
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00186a10
void fcn_00186a10(u64 noname_0,u64 noname_1,s64 arg1,s32 arg_0h)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    u32 uVar7;
    u32 *puVar8;
    s64 iVar9;
    u32 uVar10;
    u32 uVar11;
    u32 *puVar12;
    int iVar13;
    
    puVar12 = &arg_0h + -0x60;
    iVar13 = arg1 + 8;
    *puVar12 = noname_0;
    uVar11 = *(arg1 + 4);
    puVar12[1] = noname_1;
    puVar12[2] = uVar11;
    if (uVar11 != 0) {
        iVar4 = puVar12[2];
        do {
            puVar12[2] = iVar4 - 1U;
            uVar7 = iVar4 - 1U;
            while (iVar4 = uVar7 * 2, iVar4 + 1U < uVar11) {
                if (iVar4 + 2U < uVar11) {
                    iVar6 = uVar7 * 8;
                    iVar9 = iVar6 + iVar13;
                    iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 8),*(iVar9 + 4));
                    if (iVar3 < 1) goto code_r0x00186c48;
                    iVar5 = uVar7 * 4;
                    puVar8 = iVar5 + iVar13;
                    iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 8),*puVar8);
                    if (iVar3 < 1) goto code_r0x00186c4c;
                    uVar1 = *puVar8;
                    *puVar8 = *(iVar9 + 8);
                    *(iVar9 + 8) = uVar1;
                    uVar7 = iVar4 + 2U;
                }
                else {
                    iVar6 = uVar7 << 3;
code_r0x00186c48:
                    iVar5 = uVar7 << 2;
code_r0x00186c4c:
                    iVar9 = iVar6 + iVar13;
                    puVar8 = iVar5 + iVar13;
                    iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 4),*puVar8);
                    if (iVar3 < 1) {
                        iVar6 = puVar12[2];
                        goto code_r0x00186af0;
                    }
                    uVar1 = *puVar8;
                    *puVar8 = *(iVar9 + 4);
                    *(iVar9 + 4) = uVar1;
                    uVar7 = iVar4 + 1;
                }
            }
            iVar6 = puVar12[2];
code_r0x00186af0:
            iVar4 = puVar12[2];
        } while (iVar6 != 0);
    }
    if (1 < uVar11) {
        puVar12[3] = uVar11 * 4 + iVar13;
        iVar4 = puVar12[3];
        do {
            uVar11 = uVar11 - 1;
            uVar1 = *iVar13;
            uVar2 = *(iVar4 + -4);
            puVar12[3] = iVar4 + -4;
            *iVar13 = uVar2;
            *puVar12[3] = uVar1;
            if (1 < uVar11) {
                iVar4 = 0;
                uVar7 = 0;
                do {
                    uVar10 = iVar4 + 2;
                    if (uVar10 < uVar11) {
                        iVar6 = uVar7 * 8;
                        iVar9 = iVar6 + iVar13;
                        iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 8),*(iVar9 + 4));
                        if (iVar3 < 1) goto code_r0x00186bfc;
                        iVar5 = uVar7 * 4;
                        puVar8 = iVar5 + iVar13;
                        iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 8),*puVar8);
                        if (iVar3 < 1) goto code_r0x00186c00;
                        uVar1 = *puVar8;
                        *puVar8 = *(iVar9 + 8);
                        *(iVar9 + 8) = uVar1;
                    }
                    else {
                        iVar6 = uVar7 << 3;
code_r0x00186bfc:
                        iVar5 = uVar7 << 2;
code_r0x00186c00:
                        iVar9 = iVar6 + iVar13;
                        puVar8 = iVar5 + iVar13;
                        iVar3 = (*puVar12[1])(*puVar12,*(iVar9 + 4),*puVar8);
                        uVar10 = iVar4 + 1;
                        if (iVar3 < 1) break;
                        uVar1 = *puVar8;
                        *puVar8 = *(iVar9 + 4);
                        *(iVar9 + 4) = uVar1;
                    }
                    iVar4 = uVar10 * 2;
                    uVar7 = uVar10;
                } while (iVar4 + 1U < uVar11);
            }
            iVar4 = puVar12[3];
        } while (1 < uVar11);
    }
    return;
}

// @addr 0x00186c98
{
    u32 uVar1;
    u32 uVar2;
    u64 uVar3;
    int iVar4;
    int iVar5;
    u64 uVar6;
    int iVar7;
    u64 uVar8;
    u64 uVar9;
    int iVar10;
    int iVar11;
    u64 uVar12;
    u32 *puVar13;
    
    uVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar4 = *arg2;
    uVar12 = 0;
    do {
        if (iVar4 == 0) {
            return iVar11;
        }
        iVar7 = arg2;
        if (*(arg2 + 4) == 0) {
code_r0x00186db4:
            iVar5 = *arg2;
        }
        else {
            iVar4 = (iVar7 - *(arg2 + 4)) + 4;
            if (iVar4 == iVar10) {
                uVar8 = uVar9 & 0xff;
            }
            else {
                uVar9 = fcn_00186770(iVar4);
                uVar8 = uVar9 & 0xff;
                uVar12 = fcn_001866f0(uVar8,arg1);
                uVar3 = *(arg1 + 0x10);
                uVar6 = uVar3 >> 3 & 0xff;
                iVar10 = iVar4;
                if (uVar6 == 0xff) {
                    *(arg1 + 0x10) = uVar3 & 0xfffffffffffff807 | (uVar9 & 0xff) << 3;
                }
                else if (uVar6 != uVar9) {
                    *(arg1 + 0x10) = uVar3 | 4;
                }
            }
            fcn_00186290(uVar8,uVar12,iVar7 + 8,puVar13);
            uVar8 = func_0x00186198(uVar8);
            if (uVar8 < 4) {
                uVar2 = (1L << (uVar8 << 3)) - 1;
            }
            else {
                uVar2 = 0xffffffff;
            }
            uVar1 = *puVar13;
            if ((uVar1 & uVar2) != 0) {
                iVar11 = iVar11 + 1;
                if (uVar1 < *arg1) {
                    *arg1 = uVar1;
                }
                goto code_r0x00186db4;
            }
            iVar5 = *arg2;
        }
        iVar4 = *(iVar7 + iVar5 + 4);
        arg2 = iVar7 + iVar5 + 4;
    } while( true );
}

// @addr 0x00186e20
void fcn_00186e20(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u64 uVar6;
    int iVar7;
    u32 uVar8;
    int iVar9;
    u32 *puVar10;
    
    iVar9 = 0;
    uVar6 = *(arg1 + 0x10) >> 3 & 0xff;
    uVar8 = uVar6;
    uVar2 = fcn_001866f0(uVar6,arg1);
    iVar4 = *arg3;
    do {
        if (iVar4 == 0) {
            return;
        }
        iVar7 = arg3;
        if (*(arg3 + 4) == 0) {
            iVar5 = *arg3;
        }
        else {
            if (((*(arg1 + 0x10) >> 2 & 1) != 0) && (iVar4 = (iVar7 - *(arg3 + 4)) + 4, iVar4 != iVar9)) {
                uVar8 = fcn_00186770(iVar4);
                uVar2 = fcn_001866f0(uVar8 & 0xff,arg1);
                iVar9 = iVar4;
            }
            if (uVar8 == 0) {
                if (*(arg3 + 8) != 0) {
                    iVar4 = *arg2;
code_r0x00186f30:
                    iVar3 = iVar4;
                    if (iVar3 == 0) {
                        iVar5 = *arg3;
                        goto code_r0x00186ef4;
                    }
                    iVar5 = *(iVar3 + 4);
                    *(iVar3 + 4) = iVar5 + 1;
                    *(iVar5 * 4 + iVar4 + 8) = iVar7;
                }
                iVar5 = *arg3;
            }
            else {
                fcn_00186290(uVar8 & 0xff,uVar2,iVar7 + 8,puVar10);
                uVar6 = func_0x00186198(uVar8 & 0xff);
                if (uVar6 < 4) {
                    uVar1 = (1L << (uVar6 << 3)) - 1;
                }
                else {
                    uVar1 = 0xffffffff;
                }
                if ((*puVar10 & uVar1) != 0) {
                    iVar4 = *arg2;
                    goto code_r0x00186f30;
                }
                iVar5 = *arg3;
            }
        }
code_r0x00186ef4:
        iVar4 = *(iVar7 + iVar5 + 4);
        arg3 = iVar7 + iVar5 + 4;
    } while( true );
}

// @addr 0x00186fb0
{
    u32 uVar1;
    u32 uVar2;
    u64 uVar3;
    u64 uVar4;
    int iVar5;
    int iVar6;
    u64 uVar7;
    int iVar8;
    u32 uVar9;
    int iVar10;
    u32 *puVar11;
    
    iVar10 = 0;
    uVar7 = *(arg1 + 0x10) >> 3 & 0xff;
    uVar9 = uVar7;
    uVar3 = fcn_001866f0(uVar7,arg1);
    iVar5 = *arg2;
    do {
        if (iVar5 == 0) {
            return NULL;
        }
        iVar8 = arg2;
        if (*(arg2 + 4) == 0) {
            iVar6 = *arg2;
        }
        else {
            if (((*(arg1 + 0x10) >> 2 & 1) != 0) && (iVar5 = (iVar8 - *(arg2 + 4)) + 4, iVar5 != iVar10)) {
                uVar9 = fcn_00186770(iVar5);
                uVar3 = fcn_001866f0(uVar9 & 0xff,arg1);
                iVar10 = iVar5;
            }
            if (uVar9 == 0) {
                uVar1 = *(arg2 + 8);
                *puVar11 = uVar1;
                puVar11[1] = *(arg2 + 0xc);
                if (uVar1 != 0) {
                    uVar2 = puVar11[1];
code_r0x001870d4:
                    if (arg3 - uVar1 < uVar2) {
                        return arg2;
                    }
                    iVar6 = *arg2;
                    goto code_r0x0018708c;
                }
            }
            else {
                uVar4 = fcn_00186290(uVar9 & 0xff,uVar3,iVar8 + 8,puVar11);
                fcn_00186290(uVar9 & 0xf,0,uVar4,/* sp */ 0 + -0x5c);
                uVar7 = func_0x00186198(uVar9 & 0xff);
                if (uVar7 < 4) {
                    uVar2 = (1L << (uVar7 << 3)) - 1;
                }
                else {
                    uVar2 = 0xffffffff;
                }
                uVar1 = *puVar11;
                if ((uVar1 & uVar2) != 0) {
                    uVar2 = puVar11[1];
                    goto code_r0x001870d4;
                }
            }
            iVar6 = *arg2;
        }
code_r0x0018708c:
        iVar5 = *(iVar8 + iVar6 + 4);
        arg2 = iVar8 + iVar6 + 4;
    } while( true );
}

// @addr 0x00187158
{
    int iVar1;
    int iVar2;
    bool bVar3;
    u8 uVar4;
    u64 uVar5;
    u64 uVar6;
    s64 iVar7;
    u64 uVar8;
    u32 uVar9;
    int *piVar10;
    u32 uVar11;
    u32 uVar12;
    u32 uVar13;
    u32 uVar14;
    int iVar15;
    int *piVar16;
    
    piVar16 = iVar15 + -0x60;
    uVar8 = *(arg1 + 0x10);
    if ((uVar8 & 1) == 0) {
        func_0x00187618();
        if (arg2 < *arg1) {
            return 0;
        }
        uVar8 = *(arg1 + 0x10);
    }
    if ((uVar8 & 1) != 0) {
        if ((uVar8 >> 2 & 1) == 0) {
            uVar13 = uVar8 >> 3;
            uVar14 = uVar13 & 0xff;
            if ((uVar8 >> 3 & 0xff) == 0) {
                uVar13 = *(*(arg1 + 0xc) + 4);
                uVar14 = 0;
                if (uVar13 != 0) {
                    uVar9 = uVar13;
                    while( true ) {
                        uVar13 = uVar13 >> 1;
                        iVar7 = *(uVar13 * 4 + *(arg1 + 0xc) + 8);
                        if (arg2 < *(iVar7 + 8)) {
                            bVar3 = uVar14 < uVar13;
                            uVar9 = uVar13;
                        }
                        else {
                            uVar14 = uVar13 + 1;
                            if (arg2 < *(iVar7 + 8) + *(iVar7 + 0xc)) {
                                return iVar7;
                            }
                            bVar3 = uVar14 < uVar9;
                        }
                        if (!bVar3) break;
                        uVar13 = uVar14 + uVar9;
                    }
                    return 0;
                }
            }
            else {
                iVar1 = *(arg1 + 0xc);
                uVar5 = fcn_001866f0(uVar14,arg1);
                uVar12 = 0;
                uVar9 = *(iVar1 + 4);
                if (uVar9 != 0) {
                    uVar11 = uVar9;
                    do {
                        uVar9 = uVar9 >> 1;
                        iVar2 = *(uVar9 * 4 + iVar1 + 8);
                        uVar6 = fcn_00186290(uVar14,uVar5,iVar2 + 8,iVar15 + -0x58);
                        fcn_00186290(uVar13 & 0xf,0,uVar6,iVar15 + -0x54);
                        bVar3 = uVar12 < uVar9;
                        if (arg2 < piVar16[2]) {
                            uVar11 = uVar9;
                        }
                        else {
                            uVar12 = uVar9 + 1;
                            if (arg2 < piVar16[2] + piVar16[3]) {
                                return iVar2;
                            }
                            bVar3 = uVar12 < uVar11;
                        }
                        uVar9 = uVar12 + uVar11;
                    } while (bVar3);
                    return 0;
                }
            }
        }
        else {
            iVar1 = *(arg1 + 0xc);
            uVar13 = *(iVar1 + 4);
            uVar14 = 0;
            if (uVar13 != 0) {
                uVar9 = uVar13;
                while( true ) {
                    uVar13 = uVar13 >> 1;
                    iVar2 = *(uVar13 * 4 + iVar1 + 8);
                    uVar4 = fcn_00186770((iVar2 - *(iVar2 + 4)) + 4);
                    uVar5 = fcn_001866f0(uVar4,arg1);
                    uVar5 = fcn_00186290(uVar4,uVar5,iVar2 + 8,piVar16);
                    fcn_00186290(uVar4 & 0xf,0,uVar5,iVar15 + -0x5c);
                    bVar3 = uVar14 < uVar13;
                    if (arg2 < *piVar16) {
                        uVar9 = uVar13;
                    }
                    else {
                        uVar14 = uVar13 + 1;
                        if (arg2 < *piVar16 + piVar16[1]) {
                            return iVar2;
                        }
                        bVar3 = uVar14 < uVar9;
                    }
                    if (!bVar3) break;
                    uVar13 = uVar14 + uVar9;
                }
            }
        }
        return 0;
    }
    if ((uVar8 >> 1 & 1) == 0) {
        iVar7 = fcn_00186fb0(arg1,*(arg1 + 0xc),arg2);
        return iVar7;
    }
    piVar10 = *(arg1 + 0xc);
    if (*piVar10 == 0) {
        return 0;
    }
    iVar15 = *piVar10;
    while( true ) {
        piVar10 = piVar10 + 4;
        iVar7 = fcn_00186fb0(arg1,iVar15,arg2);
        if (iVar7 != 0) {
            return iVar7;
        }
        if (*piVar10 == 0) break;
        iVar15 = *piVar10;
    }
    return 0;
}

// @addr 0x00187618
void fcn_00187618(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    bool bVar3;
    int iVar4;
    s64 iVar5;
    s64 iVar6;
    s64 in_a2;
    u64 uVar7;
    u64 uVar8;
    int *piVar9;
    s64 iVar10;
    int iVar11;
    u64 uVar12;
    int iVar13;
    int iVar14;
    u32 *puVar15;
    int *arg2;
    
    uVar12 = *(arg1 + 0x10) >> 0xb & 0x1fffff;
    iVar6 = arg1;
    if (uVar12 == 0) {
        if ((*(arg1 + 0x10) >> 1 & 1) == 0) {
            uVar12 = fcn_00186c98(arg1,*(arg1 + 0xc));
        }
        else {
            piVar9 = *(arg1 + 0xc);
            iVar4 = *piVar9;
            uVar7 = 0;
            while (iVar4 != 0) {
                iVar6 = arg1;
                iVar4 = fcn_00186c98(arg1,*piVar9);
                piVar9 = piVar9 + 4;
                uVar12 = uVar7 + iVar4;
                uVar7 = uVar12;
                iVar4 = *piVar9;
            }
        }
        uVar8 = *(arg1 + 0x10);
        uVar7 = uVar8 & 0xffffffff000007ff | (uVar12 & 0x1fffff) << 0xb;
        *(arg1 + 0x10) = uVar7;
        if ((uVar7 >> 0xb & 0x1fffff) != uVar12) {
            *(arg1 + 0x10) = uVar8 & 0xffffffff000007ff;
        }
        bVar3 = false;
        if (uVar12 != 0) goto code_r0x00187704;
    }
    else {
code_r0x00187704:
        iVar10 = uVar12 * 4 + 8;
        iVar6 = iVar10;
        iVar5 = func_0x001894e0();
        *arg2 = iVar5;
        if (iVar5 == 0) {
            bVar3 = false;
        }
        else {
            *(iVar5 + 4) = 0;
            iVar6 = func_0x001894e0();
            arg2[1] = iVar6;
            if (iVar6 != 0) {
                *(iVar6 + 4) = 0;
            }
            bVar3 = true;
            iVar6 = iVar10;
        }
    }
    if (!bVar3) {
        return;
    }
    if ((*(arg1 + 0x10) >> 1 & 1) == 0) {
        in_a2 = *(arg1 + 0xc);
        iVar6 = arg1;
        fcn_00186e20(arg1,arg2,in_a2);
        iVar5 = *arg2;
    }
    else {
        piVar9 = *(arg1 + 0xc);
        iVar5 = *arg2;
        if (*piVar9 != 0) {
            iVar4 = *piVar9;
            while( true ) {
                in_a2 = iVar4;
                iVar6 = arg1;
                fcn_00186e20(arg1,arg2,in_a2);
                piVar9 = piVar9 + 4;
                if (*piVar9 == 0) break;
                iVar4 = *piVar9;
            }
            iVar5 = *arg2;
        }
    }
    if (iVar5 == 0) {
        uVar7 = *(arg1 + 0x10);
code_r0x001877a8:
        if ((uVar7 >> 2 & 1) == 0) {
            if ((uVar7 >> 3 & 0xff) == 0) {
                0 = 0x186848;
            }
            else {
                0 = 0x186870;
            }
        }
        else {
            0 = fcn_00186940;
        }
        if (arg2[1] == 0) {
            fcn_00186a10(arg1,0,*arg2,*arg2);
            iVar4 = *arg2;
            goto code_r0x001878a0;
        }
        func_0x00187968(arg1,0);
        in_a2 = arg2[1];
        iVar6 = arg1;
        if (*(*arg2 + 4) + *(in_a2 + 4) != uVar12) goto code_r0x001877f8;
    }
    else {
        if (*(iVar5 + 4) == uVar12) {
            uVar7 = *(arg1 + 0x10);
            goto code_r0x001877a8;
        }
code_r0x001877f8:
        fcn_001893a8();
    }
    fcn_00186a10(iVar6,0,in_a2,*arg2);
    iVar4 = arg2[1];
    iVar1 = *arg2;
    iVar6 = iVar1;
    arg2[4] = iVar4;
    iVar14 = *(iVar4 + 4);
    if (iVar14 != 0) {
        iVar13 = *(iVar6 + 4);
        puVar15 = iVar14 * 4 + iVar4 + 8;
        do {
            iVar14 = iVar14 + -1;
            puVar15 = puVar15 + -4;
            uVar2 = *puVar15;
            iVar4 = iVar13 * 4 + iVar1;
            iVar11 = iVar13 * 4 + iVar14 * 4 + iVar1 + 8;
            while( true ) {
                if ((iVar13 == 0) || (iVar5 = (*unaff_s8)(arg1,*(iVar4 + 4),uVar2), iVar5 < 1)) break;
                iVar13 = iVar13 + -1;
                *iVar11 = *(iVar4 + 4);
                iVar4 = iVar4 + -4;
                iVar11 = iVar11 + -4;
            }
            *((iVar13 + iVar14) * 4 + iVar1 + 8) = uVar2;
        } while (iVar14 != 0);
        *(iVar6 + 4) = *(iVar6 + 4) + *(arg2[4] + 4);
    }
    func_0x00189500(arg2[1]);
    iVar4 = *arg2;
code_r0x001878a0:
    *iVar4 = *(arg1 + 0xc);
    *(arg1 + 0xc) = iVar4;
    *(arg1 + 0x10) = *(arg1 + 0x10) | 1;
    return;
}

// @addr 0x00187ab0
void __unpack_f(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    
    uVar1 = *arg1;
    *(arg2 + 4) = uVar1 >> 0x1f;
    uVar2 = uVar1 >> 0x17 & 0xff;
    if (uVar2 == 0) {
        *arg2 = 2;
        return;
    }
    *(arg2 + 8) = uVar2 - 0x7f;
    *arg2 = 3;
    *(arg2 + 0xc) = (uVar1 & 0x7fffff) << 7 | 0x40000000;
    return;
}

// @addr 0x00187b08
void __make_fp(u32 param_1,u32 param_2,u32 param_3,u32 param_4)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    __pack_f(puVar1);
    return;
}

// @addr 0x00187b38
u64 fcn_00187b38(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    
    uVar1 = *arg1;
    uVar5 = 0;
    uVar3 = *(arg1 + 0x10);
    if (uVar1 < 2) {
        uVar5 = 0x7ff;
        uVar4 = uVar3 | 0x8000000000000;
        goto code_r0x00187b64;
    }
    if (uVar1 != 4) {
        if (uVar1 == 2) {
            uVar4 = 0;
            goto code_r0x00187b64;
        }
        uVar4 = 0;
        if (uVar3 == 0) goto code_r0x00187b64;
        iVar2 = *(arg1 + 8);
        if (iVar2 < -0x3fe) {
            uVar4 = 0;
            goto code_r0x00187b64;
        }
        uVar5 = iVar2 + 0x3ff;
        uVar4 = uVar3 >> 8;
        if (iVar2 < 0x400) goto code_r0x00187b64;
    }
    uVar5 = 0x7ff;
    uVar4 = 0;
code_r0x00187b64:
    return uVar4 & 0xfffffffffffff | (uVar5 & 0x7ff) << 0x34 | *(arg1 + 4) << 0x3f;
}

// @addr 0x00187c10
void __unpack_d(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    
    uVar2 = *arg1;
    uVar3 = uVar2 & 0xfffffffffffff;
    *(arg2 + 4) = uVar2 >> 0x3f;
    uVar1 = uVar2 >> 0x34 & 0x7ff;
    uVar4 = 2;
    if (uVar1 != 0) {
        if (uVar1 == 0x7ff) {
            uVar4 = 4;
            if (uVar3 != 0) {
                if ((uVar2 & 0x8000000000000) == 0) {
                    *arg2 = 0;
                }
                else {
                    *arg2 = 1;
                }
                *(arg2 + 0x10) = uVar3;
                return;
            }
        }
        else {
            *(arg2 + 8) = uVar1 + -0x3ff;
            *(arg2 + 0x10) = uVar3 << 8 | 0x1000000000000000;
            uVar4 = 3;
        }
    }
    *arg2 = uVar4;
    return;
}

// @addr 0x00187ca0
u32 __pack_f(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    
    uVar2 = *arg1;
    uVar1 = 0;
    if ((1 < uVar2) && (uVar2 != 4)) {
        if (uVar2 == 2) {
            uVar2 = 0;
            goto code_r0x00187cf0;
        }
        uVar2 = 0;
        if (*(arg1 + 0xc) == 0) goto code_r0x00187cf0;
        if (*(arg1 + 8) < -0x7e) {
            uVar2 = 0;
            goto code_r0x00187cf0;
        }
        uVar1 = *(arg1 + 8) + 0x7f;
        uVar2 = *(arg1 + 0xc) >> 7;
        if (uVar1 < 0x100) goto code_r0x00187cf0;
    }
    uVar1 = 0xff;
    uVar2 = 0x7fffff;
code_r0x00187cf0:
    return uVar2 & 0x7fffff | (uVar1 & 0xff) << 0x17 | *(arg1 + 4) << 0x1f;
}

// @addr 0x00187d58
void fcn_00187d58(void)

{
    code *pcVar1;
    int *piVar2;
    u64 *puVar3;
    
    pcVar1 = MGS3_RAM(s32, 0x001dd674);
    piVar2 = 0x1dd674;
    if (pcVar1 != 0xffffffffffffffff) {
        do {
            piVar2 = piVar2 + -4;
            (*pcVar1)();
            pcVar1 = *piVar2;
        } while (pcVar1 != 0xffffffffffffffff);
    }
    return;
}

// @addr 0x00187dc8
f32 atanf(f32 x)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    fVar7 = ABS(x);
    if (0x507fffff < fVar7) {
        if (x < 1) {
            return MGS3_RAM(f32, 0x00207ab0);
        }
        return MGS3_RAM(f32, 0x00207aac);
    }
    if (fVar7 < 0x3ee00000) {
        iVar2 = -1;
        fVar6 = x;
        if (fVar7 < 0x31000000) {
            if (MGS3_RAM(f32, 0x00207ab8) < x + MGS3_RAM(f32, 0x00207ab4)) {
                return x;
            }
            iVar2 = -1;
        }
code_r0x00187e80:
        fVar7 = fVar6 * fVar6;
    }
    else {
        fVar4 = fcn_00188148();
        if (fVar7 < 0x3f980000) {
            if (fVar7 < 0x3f300000) {
                iVar2 = 0;
                fVar7 = fVar4 + MGS3_RAM(f32, 0x00207abc);
                fVar6 = (fVar4 + fVar4) - MGS3_RAM(f32, 0x00207ab8);
            }
            else {
                iVar2 = 1;
                fVar7 = fVar4 + MGS3_RAM(f32, 0x00207ab8);
                fVar6 = fVar4 - MGS3_RAM(f32, 0x00207ab8);
            }
        }
        else {
            if (0x401bffff < fVar7) {
                fVar6 = MGS3_RAM(f32, 0x00207ac4) / fVar4;
                iVar2 = 3;
                goto code_r0x00187e80;
            }
            iVar2 = 2;
            fVar6 = fVar4 - MGS3_RAM(f32, 0x00207ac0);
            fVar7 = fVar4 * MGS3_RAM(f32, 0x00207ac0) + MGS3_RAM(f32, 0x00207ab8);
        }
        fVar6 = fVar6 / fVar7;
        fVar7 = fVar6 * fVar6;
    }
    fVar4 = fVar7 * fVar7;
    fVar5 = fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * MGS3_RAM(f32, 0x00207acc) + MGS3_RAM(f32, 0x00207ad4)) +
                                      MGS3_RAM(f32, 0x00207adc)) + MGS3_RAM(f32, 0x00207ae4)) + MGS3_RAM(f32, 0x00207aec));
    fVar7 = fVar7 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * MGS3_RAM(f32, 0x00207ac8) + MGS3_RAM(f32, 0x00207ad0)) +
                                               MGS3_RAM(f32, 0x00207ad8)) + MGS3_RAM(f32, 0x00207ae0)) + MGS3_RAM(f32, 0x00207ae8)) +
                    MGS3_RAM(f32, 0x00207af0));
    if (iVar2 < 0) {
        fVar6 = fVar6 - fVar6 * (fVar7 + fVar5);
    }
    else {
        iVar1 = iVar2 * 4;
        fVar6 = *(iVar1 + 0x207a58) - ((fVar6 * (fVar7 + fVar5) - *(iVar1 + 0x207a68)) - fVar6);
        if (x < 0) {
            fVar6 = -fVar6;
        }
    }
    return fVar6;
}

// @addr 0x00188098
f32 cosf(f32 x)

{
    u64 uVar1;
    f32 *pfVar2;
    f32 fVar3;
    
    fVar3 = 0.0;
    if (ABS(x) < 0x3f490fd9) {
code_r0x00188108:
        fVar3 = __kernel_cosf(x,fVar3);
    }
    else {
        uVar1 = __ieee754_rem_pio2f(pfVar2,0);
        uVar1 = uVar1 & 3;
        if (uVar1 == 1) {
            fVar3 = __kernel_sinf(*pfVar2,pfVar2[1]);
            return -fVar3;
        }
        if (uVar1 < 2) {
            x = *pfVar2;
            if (uVar1 == 0) {
                fVar3 = pfVar2[1];
                goto code_r0x00188108;
            }
        }
        else if (uVar1 == 2) {
            fVar3 = __kernel_cosf(*pfVar2,pfVar2[1]);
            return -fVar3;
        }
        fVar3 = __kernel_sinf(1,pfVar2[1]);
    }
    return fVar3;
}

// @addr 0x00188148
u32 fcn_00188148(u32 param_1)

{
    return param_1 & 0x7fffffff;
}

// @addr 0x00188160
f32 sinf(f32 x)

{
    u64 uVar1;
    u64 uVar2;
    u32 *puVar3;
    f32 fVar4;
    u32 uVar5;
    
    uVar5 = 0;
    if (ABS(x) < 0x3f490fd9) {
        uVar2 = 0;
code_r0x00188190:
        fVar4 = __kernel_sinf(uVar2,uVar5);
    }
    else {
        uVar1 = __ieee754_rem_pio2f(puVar3,0);
        uVar1 = uVar1 & 3;
        if (uVar1 == 1) {
            fVar4 = __kernel_cosf(*puVar3,puVar3[1]);
            return fVar4;
        }
        if (uVar1 < 2) {
            uVar5 = *puVar3;
            if (uVar1 == 0) {
                uVar2 = 1;
                uVar5 = puVar3[1];
                goto code_r0x00188190;
            }
        }
        else {
            uVar5 = *puVar3;
            if (uVar1 == 2) {
                fVar4 = __kernel_sinf(1,puVar3[1]);
                return -fVar4;
            }
        }
        fVar4 = __kernel_cosf(uVar5,puVar3[1]);
        fVar4 = -fVar4;
    }
    return fVar4;
}

// @addr 0x00188218
f32 fcn_00188218(f32 param_1,f32 param_2)

{
    int iVar1;
    s64 iVar2;
    u32 uVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    u64 uVar7;
    u32 uVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;
    f32 fVar12;
    
    uVar6 = *(iVar1 + -0x10);
    puVar5 = iVar1 + -0x10;
    puVar5[1] = uVar6;
    if (param_2 != 1.0) {
        uVar3 = param_1 >> 0x1f | param_2 >> 0x1e & 2U;
        if (ABS(param_1) < 0x800000) {
            if (uVar3 == 2) {
                return 3.1415925;
            }
            if (uVar3 < 3) {
                return param_1;
            }
            if (uVar3 == 3) {
                return -3.1415925;
            }
        }
        if (ABS(param_2) < 0x800000) {
            setCopControlWord(2,0xb000,0xffffffffbfc90fda);
            copFunction(2,0x2ff);
            if (-1 < param_1) {
                setCopControlWord(2,0xb000,0x3fc90fda);
                copFunction(2,0x2ff);
            }
            copFunction(2,0x3bf);
            fVar12 = getCopControlWord(2,0xb000);
            copFunction(2,0x2ff);
            return fVar12;
        }
        iVar1 = ABS(param_1) - ABS(param_2) >> 0x17;
        fVar12 = MGS3_RAM(f32, 0x00207b14);
        if ((iVar1 < 0x3d) && ((-1 < param_2 || (fVar12 = 0.0, -0x3d < iVar1)))) {
            uVar8 = func_0x00188148(param_1 / param_2);
            fVar12 = atanf(uVar8);
        }
        if (uVar3 == 1) {
            return -fVar12;
        }
        if (uVar3 < 2) {
            if (uVar3 == 0) {
                return fVar12;
            }
        }
        else if (uVar3 == 2) {
            return MGS3_RAM(f32, 0x00207b1c) - (fVar12 - MGS3_RAM(f32, 0x00207b18));
        }
        return (fVar12 - MGS3_RAM(f32, 0x00207b18)) - MGS3_RAM(f32, 0x00207b1c);
    }
    uVar6 = *puVar5;
    uVar7 = puVar5[1];
    puVar4 = iVar1 + -0x20;
    *puVar4 = uVar6;
    puVar4[2] = uVar7;
    fVar12 = ABS(param_1);
    if (0x507fffff < fVar12) {
        if (param_1 < 1) {
            return MGS3_RAM(f32, 0x00207ab0);
        }
        return MGS3_RAM(f32, 0x00207aac);
    }
    if (fVar12 < 0x3ee00000) {
        iVar2 = -1;
        fVar11 = param_1;
        if (fVar12 < 0x31000000) {
            if (MGS3_RAM(f32, 0x00207ab8) < param_1 + MGS3_RAM(f32, 0x00207ab4)) {
                return param_1;
            }
            iVar2 = -1;
        }
code_r0x00187e80:
        fVar12 = fVar11 * fVar11;
    }
    else {
        fVar9 = func_0x00188148();
        if (fVar12 < 0x3f980000) {
            if (fVar12 < 0x3f300000) {
                iVar2 = 0;
                fVar12 = fVar9 + MGS3_RAM(f32, 0x00207abc);
                fVar11 = (fVar9 + fVar9) - MGS3_RAM(f32, 0x00207ab8);
            }
            else {
                iVar2 = 1;
                fVar12 = fVar9 + MGS3_RAM(f32, 0x00207ab8);
                fVar11 = fVar9 - MGS3_RAM(f32, 0x00207ab8);
            }
        }
        else {
            if (0x401bffff < fVar12) {
                fVar11 = MGS3_RAM(f32, 0x00207ac4) / fVar9;
                iVar2 = 3;
                goto code_r0x00187e80;
            }
            iVar2 = 2;
            fVar11 = fVar9 - MGS3_RAM(f32, 0x00207ac0);
            fVar12 = fVar9 * MGS3_RAM(f32, 0x00207ac0) + MGS3_RAM(f32, 0x00207ab8);
        }
        fVar11 = fVar11 / fVar12;
        fVar12 = fVar11 * fVar11;
    }
    fVar9 = fVar12 * fVar12;
    fVar10 = fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * MGS3_RAM(f32, 0x00207acc) + MGS3_RAM(f32, 0x00207ad4)) +
                                       MGS3_RAM(f32, 0x00207adc)) + MGS3_RAM(f32, 0x00207ae4)) + MGS3_RAM(f32, 0x00207aec));
    fVar12 = fVar12 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * MGS3_RAM(f32, 0x00207ac8) + MGS3_RAM(f32, 0x00207ad0)) +
                                                 MGS3_RAM(f32, 0x00207ad8)) + MGS3_RAM(f32, 0x00207ae0)) + MGS3_RAM(f32, 0x00207ae8)) +
                      MGS3_RAM(f32, 0x00207af0));
    if (iVar2 < 0) {
        fVar11 = fVar11 - fVar11 * (fVar12 + fVar10);
    }
    else {
        iVar1 = iVar2 * 4;
        fVar11 = *(iVar1 + 0x207a58) - ((fVar11 * (fVar12 + fVar10) - *(iVar1 + 0x207a68)) - fVar11);
        if (param_1 < 0) {
            fVar11 = -fVar11;
        }
    }
    return fVar11;
}

// @addr 0x001883f8
{
    f32 *pfVar1;
    int iVar2;
    f32 *pfVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    int iVar7;
    f32 fVar8;
    f32 in_f12;
    u8 in_fcsr;
    
    fVar6 = ABS(in_f12);
    fVar4 = MGS3_RAM(f32, 0x00207f00);
    if (fVar6 < 0x3f490fd9) {
        *arg1 = in_f12;
        *(arg1 + 4) = 0;
        return 0;
    }
    if (fVar6 < 0x4016cbe4) {
        if (in_f12 < 1) {
            fVar6 = in_f12 + MGS3_RAM(f32, 0x00207ee0);
            if ((in_f12 & 0x7ffffff0) == 0x3fc90fd0) {
                fVar6 = fVar6 + MGS3_RAM(f32, 0x00207eec);
                fVar4 = MGS3_RAM(f32, 0x00207ee8);
            }
            else {
                fVar4 = MGS3_RAM(f32, 0x00207ee4);
            }
            iVar7 = -1;
            *arg1 = fVar6 + fVar4;
            fVar4 = (fVar6 - (fVar6 + fVar4)) + fVar4;
        }
        else {
            fVar6 = in_f12 - MGS3_RAM(f32, 0x00207ee0);
            if ((in_f12 & 0x7ffffff0) == 0x3fc90fd0) {
                fVar6 = fVar6 - MGS3_RAM(f32, 0x00207eec);
                fVar4 = MGS3_RAM(f32, 0x00207ee8);
            }
            else {
                fVar4 = MGS3_RAM(f32, 0x00207ee4);
            }
            iVar7 = 1;
            *arg1 = fVar6 - fVar4;
            fVar4 = (fVar6 - (fVar6 - fVar4)) - fVar4;
        }
    }
    else {
        iVar2 = fVar6 >> 0x17;
        if (fVar6 < 0x43490f81) {
            fVar5 = fcn_00188148();
            fVar4 = fVar5 * MGS3_RAM(f32, 0x00207ef0) + MGS3_RAM(f32, 0x00207ef4);
            if ((in_fcsr & 3) == 0) {
                fVar4 = ROUND(fVar4);
            }
            else {
                fVar4 = FLOOR(fVar4);
            }
            iVar7 = fVar4;
            fVar6 = iVar7;
            fVar4 = fVar6 * MGS3_RAM(f32, 0x00207ee4);
            fVar5 = fVar5 - fVar6 * MGS3_RAM(f32, 0x00207ee0);
            if ((iVar7 < 0x20) && ((in_f12 & 0x7fffff00) != *(iVar7 * 4 + 0x207e38 + -4))) {
                *arg1 = fVar5 - fVar4;
            }
            else {
                *arg1 = fVar5 - fVar4;
                if (8 < iVar2 - (fVar5 - fVar4 >> 0x17 & 0xff)) {
                    fVar8 = fVar5 - fVar6 * MGS3_RAM(f32, 0x00207eec);
                    fVar4 = fVar6 * MGS3_RAM(f32, 0x00207ee8) - ((fVar5 - fVar8) - fVar6 * MGS3_RAM(f32, 0x00207eec));
                    *arg1 = fVar8 - fVar4;
                    fVar5 = fVar8;
                    if (0x19 < iVar2 - (fVar8 - fVar4 >> 0x17 & 0xff)) {
                        fVar5 = fVar8 - fVar6 * MGS3_RAM(f32, 0x00207ef8);
                        fVar4 = fVar6 * MGS3_RAM(f32, 0x00207efc) - ((fVar8 - fVar5) - fVar6 * MGS3_RAM(f32, 0x00207ef8));
                        *arg1 = fVar5 - fVar4;
                    }
                }
            }
            fVar6 = *arg1;
            fVar4 = (fVar5 - fVar6) - fVar4;
            *(arg1 + 4) = fVar4;
            if (-1 < in_f12) {
                return iVar7;
            }
        }
        else {
            fVar6 = fVar6 + (iVar2 + -0x86) * -0x800000;
            iVar7 = 1;
            pfVar1 = pfVar3;
            do {
                iVar7 = iVar7 + -1;
                if ((in_fcsr & 3) == 0) {
                    fVar5 = ROUND(fVar6);
                }
                else {
                    fVar5 = FLOOR(fVar6);
                }
                *pfVar1 = fVar5;
                pfVar1 = pfVar1 + 4;
                fVar6 = (fVar6 - fVar5) * fVar4;
            } while (-1 < iVar7);
            iVar7 = 3;
            pfVar3[2] = fVar6;
            if (fVar6 == 0.0) {
                do {
                    pfVar1 = pfVar1 + -4;
                    iVar7 = iVar7 + -1;
                } while (*pfVar1 == 0.0);
            }
            iVar7 = __kernel_rem_pio2f(pfVar3,arg1,iVar2 + -0x86,iVar7,2,0x207b20);
            if (-1 < in_f12) {
                return iVar7;
            }
            fVar6 = *arg1;
            fVar4 = *(arg1 + 4);
        }
        iVar7 = -iVar7;
        fVar4 = -fVar4;
        *arg1 = -fVar6;
    }
    *(arg1 + 4) = fVar4;
    return iVar7;
}

// @addr 0x001888e0
u32 __kernel_rem_pio2f(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    int iVar1;
    f32 fVar2;
    f32 fVar3;
    int iVar4;
    int in_t0_lo;
    int in_t1_lo;
    int iVar5;
    bool bVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int *piVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    f32 *pfVar17;
    int iVar18;
    u32 uVar19;
    f32 *pfVar20;
    s64 iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int *piVar26;
    f32 fVar27;
    f32 fVar28;
    u32 uVar29;
    int in_f20;
    f32 fVar30;
    u32 in_fcsr;
    
    iVar25 = iVar11 + -0x1b0;
    piVar26 = iVar25;
    iVar4 = arg2;
    iVar24 = iVar4 + -3;
    if (iVar4 + -3 < 0) {
        iVar24 = iVar4 + 4;
    }
    iVar24 = iVar24 >> 3;
    if (iVar24 < 0) {
        iVar24 = 0;
    }
    piVar26[0x68] = in_f20;
    iVar8 = arg3;
    iVar22 = iVar8 + -1;
    piVar26[0x51] = in_t0_lo;
    iVar1 = *(in_t0_lo * 4 + 0x207f48);
    iVar4 = iVar4 + iVar24 * -8;
    piVar26[0x50] = noname_1;
    piVar26[0x52] = in_t1_lo;
    iVar23 = iVar4 + -8;
    iVar13 = iVar24 - iVar22;
    if (-1 < iVar22 + iVar1) {
        iVar9 = iVar22 + iVar1 + 1;
        iVar18 = iVar13 * 4 + in_t1_lo;
        iVar14 = iVar11 + -0x160;
        do {
            fVar27 = 0.0;
            if (-1 < iVar13) {
                fVar27 = *iVar18;
            }
            *iVar14 = fVar27;
            iVar9 = iVar9 + -1;
            iVar18 = iVar18 + 4;
            iVar13 = iVar13 + 1;
            iVar14 = iVar14 + 4;
        } while (iVar9 != 0);
    }
    iVar13 = 0;
    piVar26[0x53] = iVar1 < 0;
    if (iVar1 >= 0) {
        iVar14 = iVar22 * 4 + iVar25;
        iVar9 = iVar11 + -0xc0;
        do {
            fVar27 = 0.0;
            if (-1 < iVar22) {
                iVar15 = iVar14 + 0x50;
                pfVar20 = arg1;
                iVar18 = iVar8;
                do {
                    pfVar17 = iVar15;
                    fVar28 = *pfVar20;
                    iVar18 = iVar18 + -1;
                    pfVar20 = pfVar20 + 4;
                    iVar15 = iVar15 + -4;
                    fVar27 = fVar27 + fVar28 * *pfVar17;
                } while (iVar18 != 0);
            }
            *iVar9 = fVar27;
            iVar13 = iVar13 + 1;
            iVar14 = iVar14 + 4;
            iVar9 = iVar9 + 4;
        } while (iVar13 <= iVar1);
    }
    iVar13 = iVar1;
code_r0x00188a18:
    fVar28 = MGS3_RAM(f32, 0x00207f98);
    fVar27 = MGS3_RAM(f32, 0x00207f94);
    iVar9 = iVar13 * 4;
    fVar30 = *(iVar9 + iVar25 + 0xf0);
    if (0 < iVar13) {
        iVar18 = iVar9 + iVar25 + 0xec;
        piVar12 = piVar26;
        iVar14 = iVar13;
        do {
            pfVar20 = iVar18;
            iVar14 = iVar14 + -1;
            iVar18 = iVar18 + -4;
            if ((in_fcsr & 3) == 0) {
                fVar2 = ROUND(fVar30 * fVar27);
            }
            else {
                fVar2 = FLOOR(fVar30 * fVar27);
            }
            fVar30 = fVar30 - fVar2 * fVar28;
            if ((in_fcsr & 3) == 0) {
                fVar3 = ROUND(fVar30);
            }
            else {
                fVar3 = FLOOR(fVar30);
            }
            fVar30 = *pfVar20 + fVar2;
            *piVar12 = fVar3;
            piVar12 = piVar12 + 4;
        } while (0 < iVar14);
    }
    iVar14 = 0;
    fVar27 = scalbnf(iVar23);
    fVar28 = floorf(fVar27 * MGS3_RAM(f32, 0x00207f9c));
    fVar27 = fVar27 - fVar28 * MGS3_RAM(f32, 0x00207fa0);
    if ((in_fcsr & 3) == 0) {
        fVar28 = ROUND(fVar27);
    }
    else {
        fVar28 = FLOOR(fVar27);
    }
    uVar29 = fVar28;
    fVar27 = fVar27 - uVar29;
    if (iVar23 < 1) {
        if (iVar23 == 0) {
            iVar14 = *(iVar9 + iVar25 + -4) >> 8;
        }
        else {
            in_fcsr = in_fcsr & 0xff7fffff;
            if (MGS3_RAM(f32, 0x00207fa4) <= fVar27) {
                iVar14 = 2;
            }
        }
    }
    else {
        iVar14 = *(iVar9 + iVar25 + -4);
        iVar18 = iVar14 >> (8U - iVar23 & 0x1f);
        uVar29 = uVar29 + iVar18;
        iVar14 = iVar14 - (iVar18 << (8U - iVar23 & 0x1f));
        *(iVar9 + iVar25 + -4) = iVar14;
        iVar14 = iVar14 >> (7U - iVar23 & 0x1f);
    }
    if (0 < iVar14) {
        uVar29 = uVar29 + 1;
        bVar6 = false;
        if (0 < iVar13) {
            piVar12 = piVar26;
            iVar18 = iVar13;
            do {
                iVar15 = *piVar12;
                iVar10 = 0xff - iVar15;
                if (bVar6) {
code_r0x00188b4c:
                    *piVar12 = iVar10;
                }
                else {
                    iVar10 = 0x100 - iVar15;
                    if (iVar15 != 0) {
                        bVar6 = true;
                        goto code_r0x00188b4c;
                    }
                }
                iVar18 = iVar18 + -1;
                piVar12 = piVar12 + 4;
            } while (iVar18 != 0);
        }
        if (0 < iVar23) {
            if (iVar23 == 1) {
                iVar21 = iVar9 + iVar25;
                uVar19 = *(iVar21 + -4) & 0x7f;
            }
            else {
                if (iVar23 != 2) goto code_r0x00188b78;
                iVar21 = iVar9 + iVar25;
                uVar19 = *(iVar21 + -4) & 0x3f;
            }
            *(iVar21 + -4) = uVar19;
        }
code_r0x00188b78:
        if ((iVar14 == 2) && (fVar27 = MGS3_RAM(f32, 0x00207fa8) - fVar27, bVar6)) {
            fVar28 = scalbnf(iVar23);
            fVar27 = fVar27 - fVar28;
        }
    }
    in_fcsr = in_fcsr & 0xff7fffff;
    iVar18 = iVar13 + -1;
    if (fVar27 != 0.0) goto code_r0x00189024;
    uVar19 = 0;
    if (iVar1 <= iVar18) {
        uVar19 = 0;
        iVar15 = iVar18 * 4 + iVar25;
        do {
            iVar18 = iVar18 + -1;
            uVar19 = uVar19 | *iVar15;
            iVar15 = iVar15 + -4;
        } while (iVar1 <= iVar18);
    }
    if (uVar19 == 0) {
        iVar9 = 1;
        if (*((iVar1 + -1) * 4 + iVar25) == 0) {
            piVar12 = iVar1 * 4 + iVar25 + -4;
            do {
                piVar12 = piVar12 + -4;
                iVar9 = iVar9 + 1;
            } while (*piVar12 == 0);
        }
        iVar9 = iVar13 + iVar9;
        iVar14 = iVar13 + 1;
        iVar13 = iVar9;
        if (iVar14 <= iVar9) {
            iVar18 = iVar14 * 4 + iVar22 * 4 + iVar25 + 0x50;
            iVar15 = (iVar22 + iVar14) * 4 + iVar25;
            iVar16 = iVar14 * 4 + iVar25 + 0xf0;
            iVar10 = (iVar24 + iVar14) * 4 + piVar26[0x52];
            do {
                fVar27 = 0.0;
                *iVar18 = *iVar10;
                if (-1 < iVar22) {
                    iVar7 = iVar15 + 0x50;
                    pfVar20 = arg1;
                    iVar5 = iVar8;
                    do {
                        pfVar17 = iVar7;
                        fVar28 = *pfVar20;
                        iVar5 = iVar5 + -1;
                        pfVar20 = pfVar20 + 4;
                        iVar7 = iVar7 + -4;
                        fVar27 = fVar27 + fVar28 * *pfVar17;
                    } while (iVar5 != 0);
                }
                *iVar16 = fVar27;
                iVar14 = iVar14 + 1;
                iVar18 = iVar18 + 4;
                iVar10 = iVar10 + 4;
                iVar16 = iVar16 + 4;
                iVar15 = iVar15 + 4;
            } while (iVar14 <= iVar9);
        }
        goto code_r0x00188a18;
    }
    if (fVar27 == 0.0) {
        iVar13 = iVar13 + -1;
        piVar12 = iVar13 * 4 + iVar25;
        iVar4 = iVar4 + -0x10;
        if (*piVar12 == 0) {
            do {
                piVar12 = piVar12 + -4;
                iVar13 = iVar13 + -1;
                iVar4 = iVar4 + -8;
            } while (*piVar12 == 0);
        }
    }
    else {
code_r0x00189024:
        fVar27 = scalbnf(-iVar23);
        if (MGS3_RAM(f32, 0x00207f98) <= fVar27) {
            iVar13 = iVar13 + 1;
            if ((in_fcsr & 3) == 0) {
                fVar28 = ROUND(fVar27 * MGS3_RAM(f32, 0x00207f94));
            }
            else {
                fVar28 = FLOOR(fVar27 * MGS3_RAM(f32, 0x00207f94));
            }
            fVar28 = fVar28;
            fVar27 = fVar27 - fVar28 * MGS3_RAM(f32, 0x00207f98);
            if ((in_fcsr & 3) == 0) {
                fVar27 = ROUND(fVar27);
            }
            else {
                fVar27 = FLOOR(fVar27);
            }
            if ((in_fcsr & 3) == 0) {
                fVar28 = ROUND(fVar28);
            }
            else {
                fVar28 = FLOOR(fVar28);
            }
            *(iVar9 + iVar25) = fVar27;
            *(iVar13 * 4 + iVar25) = fVar28;
        }
        else {
            if ((in_fcsr & 3) == 0) {
                fVar27 = ROUND(fVar27);
            }
            else {
                fVar27 = FLOOR(fVar27);
            }
            *(iVar9 + iVar25) = fVar27;
            iVar4 = iVar23;
        }
    }
    fVar28 = scalbnf(iVar4);
    fVar27 = MGS3_RAM(f32, 0x00207f94);
    if (-1 < iVar13) {
        iVar4 = iVar13 * 4 + iVar25;
        iVar24 = iVar13;
        do {
            iVar24 = iVar24 + -1;
            fVar30 = fVar28 * *iVar4;
            fVar28 = fVar28 * fVar27;
            iVar4[0x3c] = fVar30;
            iVar4 = iVar4 + -4;
        } while (-1 < iVar24);
        if (-1 < iVar13) {
            iVar4 = iVar13 * 4 + iVar25;
            iVar24 = iVar13;
            do {
                fVar27 = 0.0;
                iVar8 = 0;
                if (piVar26[0x53] == 0) {
                    iVar22 = iVar13 - iVar24;
                    if (-1 < iVar22) {
                        iVar23 = iVar4 + 0xf0;
                        pfVar20 = 0x207f58;
                        fVar28 = MGS3_RAM(f32, 0x00207f58);
                        while( true ) {
                            pfVar17 = iVar23;
                            iVar8 = iVar8 + 1;
                            pfVar20 = pfVar20 + 4;
                            iVar23 = iVar23 + 4;
                            fVar27 = fVar27 + fVar28 * *pfVar17;
                            if ((iVar1 < iVar8) || (iVar22 < iVar8)) break;
                            fVar28 = *pfVar20;
                        }
                    }
                }
                else {
                    iVar22 = iVar13 - iVar24;
                }
                iVar4 = iVar4 + -4;
                iVar24 = iVar24 + -1;
                *(iVar22 * 4 + iVar25 + 0xa0) = fVar27;
            } while (-1 < iVar24);
        }
    }
    iVar24 = piVar26[0x51];
    if (iVar24 < 3) {
        if (iVar24 < 1) {
            if (iVar24 == 0) {
                fVar27 = 0.0;
                if (-1 < iVar13) {
                    iVar24 = iVar13 * 4 + iVar25 + 0xa0;
                    do {
                        iVar13 = iVar13 + -1;
                        fVar27 = fVar27 + *iVar24;
                        iVar24 = iVar24 + -4;
                    } while (-1 < iVar13);
                }
                if (iVar14 != 0) {
                    fVar27 = -fVar27;
                }
                *piVar26[0x50] = fVar27;
            }
            goto code_r0x00188e2c;
        }
        fVar27 = 0.0;
        if (-1 < iVar13) {
            iVar4 = iVar13 * 4 + iVar25 + 0xa0;
            iVar24 = iVar13;
            do {
                iVar24 = iVar24 + -1;
                fVar27 = fVar27 + *iVar4;
                iVar4 = iVar4 + -4;
            } while (-1 < iVar24);
        }
        fVar28 = fVar27;
        if (iVar14 != 0) {
            fVar28 = -fVar27;
        }
        *piVar26[0x50] = fVar28;
        fVar27 = piVar26[0x28] - fVar27;
        if (0 < iVar13) {
            iVar11 = iVar11 + -0x10c;
            do {
                iVar13 = iVar13 + -1;
                fVar27 = fVar27 + *iVar11;
                iVar11 = iVar11 + 4;
            } while (iVar13 != 0);
        }
        if (iVar14 != 0) {
            fVar27 = -fVar27;
        }
        pfVar20 = piVar26[0x50];
    }
    else {
        if (iVar24 != 3) goto code_r0x00188e2c;
        if (0 < iVar13) {
            iVar4 = iVar13 * 4 + iVar25;
            iVar24 = iVar13;
            do {
                iVar21 = iVar4;
                fVar27 = *(iVar21 + 0x9c);
                iVar24 = iVar24 + -1;
                fVar28 = fVar27 + *(iVar21 + 0xa0);
                *(iVar21 + 0x9c) = fVar28;
                *(iVar21 + 0xa0) = *(iVar21 + 0xa0) + (fVar27 - fVar28);
                iVar4 = iVar4 + -4;
            } while (0 < iVar24);
        }
        if (1 < iVar13) {
            iVar4 = iVar13 * 4 + iVar25;
            iVar24 = iVar13;
            do {
                iVar21 = iVar4;
                fVar27 = *(iVar21 + 0x9c);
                iVar24 = iVar24 + -1;
                fVar28 = fVar27 + *(iVar21 + 0xa0);
                *(iVar21 + 0x9c) = fVar28;
                *(iVar21 + 0xa0) = *(iVar21 + 0xa0) + (fVar27 - fVar28);
                iVar4 = iVar4 + -4;
            } while (1 < iVar24);
        }
        fVar28 = 0.0;
        if (1 < iVar13) {
            iVar24 = iVar13 * 4 + iVar25 + 0xa0;
            do {
                iVar13 = iVar13 + -1;
                fVar28 = fVar28 + *iVar24;
                iVar24 = iVar24 + -4;
            } while (1 < iVar13);
        }
        fVar30 = piVar26[0x28];
        if (iVar14 == 0) {
            piVar12 = piVar26[0x50];
            piVar12[2] = fVar28;
            *piVar12 = piVar26[0x28];
            piVar12[1] = piVar26[0x29];
            goto code_r0x00188e2c;
        }
        pfVar20 = piVar26[0x50];
        fVar27 = -piVar26[0x29];
        pfVar20[2] = -fVar28;
        *pfVar20 = -fVar30;
    }
    pfVar20[1] = fVar27;
code_r0x00188e2c:
    return uVar29 & 7;
}

// @addr 0x001891f8
f32 floorf(f32 x)

{
    u32 uVar1;
    u32 uVar2;
    
    uVar2 = (ABS(x) >> 0x17) - 0x7f;
    if (uVar2 < 0x17) {
        if (uVar2 < 0) {
            if (x + MGS3_RAM(f32, 0x00207fec) <= 0.0) {
                return x;
            }
            if (x < 0) {
                if (ABS(x) < 0x800000) {
                    return x;
                }
                x = -1.0;
            }
            else {
                x = 0.0;
            }
        }
        else {
            uVar1 = 0x7fffff >> (uVar2 & 0x1f);
            if ((x & uVar1) == 0) {
                return x;
            }
            if (x + MGS3_RAM(f32, 0x00207fec) <= 0.0) {
                return x;
            }
            if (x < 0) {
                x = x + (0x800000 >> (uVar2 & 0x1f));
            }
            x = x & ~uVar1;
        }
    }
    return x;
}

// @addr 0x001892d0
f32 scalbnf(f32 x,int ex)

{
    int in_a0_lo;
    u32 in_a0_hi;
    int iVar1;
    u64 *puVar2;
    f32 fVar3;
    u32 in_f20;
    f32 x_00;
    
    *(puVar2 + 1) = in_f20;
    iVar1 = (ABS(x) >> 0x17) + in_a0_lo;
    if (ABS(x) < 0x800000) {
        return x;
    }
    if (iVar1 < 0x100) {
        if (0 < iVar1) {
            return x & 0x807fffff | iVar1 * 0x800000;
        }
        if (CONCAT44(in_a0_hi,in_a0_lo) < 0xc351) {
            iVar1 = 0x208004;
            goto code_r0x00189358;
        }
    }
    iVar1 = 0x208000;
code_r0x00189358:
    x_00 = *iVar1;
    fVar3 = copysignf(x_00,x);
    return fVar3 * x_00;
}

// @addr 0x00189380
u32 copysignf(f32 x,f32 y)

{
    return ABS(x) | y & 0x80000000;
}

// @addr 0x001893a8
u64 fcn_001893a8(void)

{
    u32 *puVar1;
    u32 uVar2;
    int iVar3;
    s64 iVar4;
    int iVar5;
    u64 *puVar6;
    u64 uVar7;
    
    func_0x0018a390(6);
    uVar7 = 0x1893c0;
    uVar2 = 1;
    func_0x00100268();
    puVar6[2] = uVar7;
    puVar1 = *(MGS3_RAM(s32, 0x001dbb30) + 0x148);
    if (puVar1 == NULL) {
        puVar1 = MGS3_RAM(s32, 0x001dbb30) + 0x14c;
        *(MGS3_RAM(s32, 0x001dbb30) + 0x148) = MGS3_RAM(s32, 0x001dbb30) + 0x14c;
    }
    iVar3 = puVar1[1];
    iVar5 = iVar3 << 2;
    if (0x1f < iVar3) {
        puVar1 = func_0x001894e0(0x88);
        if (puVar1 == NULL) {
            return 0xffffffffffffffff;
        }
        iVar4 = MGS3_RAM(s32, 0x001dbb30);
        iVar3 = 0;
        puVar1[1] = 0;
        *puVar1 = *(iVar4 + 0x148);
        *(iVar4 + 0x148) = puVar1;
        iVar5 = 0;
    }
    puVar1[1] = iVar3 + 1;
    *(iVar5 + puVar1 + 8) = uVar2;
    return 0;
}

// @addr 0x001893c0
u64 fcn_001893a8(void)

{
    u32 *puVar1;
    u32 uVar2;
    int iVar3;
    s64 iVar4;
    int iVar5;
    u64 *puVar6;
    u64 uVar7;
    
    func_0x0018a390(6);
    uVar7 = 0x1893c0;
    uVar2 = 1;
    func_0x00100268();
    puVar6[2] = uVar7;
    puVar1 = *(MGS3_RAM(s32, 0x001dbb30) + 0x148);
    if (puVar1 == NULL) {
        puVar1 = MGS3_RAM(s32, 0x001dbb30) + 0x14c;
        *(MGS3_RAM(s32, 0x001dbb30) + 0x148) = MGS3_RAM(s32, 0x001dbb30) + 0x14c;
    }
    iVar3 = puVar1[1];
    iVar5 = iVar3 << 2;
    if (0x1f < iVar3) {
        puVar1 = func_0x001894e0(0x88);
        if (puVar1 == NULL) {
            return 0xffffffffffffffff;
        }
        iVar4 = MGS3_RAM(s32, 0x001dbb30);
        iVar3 = 0;
        puVar1[1] = 0;
        *puVar1 = *(iVar4 + 0x148);
        *(iVar4 + 0x148) = puVar1;
        iVar5 = 0;
    }
    puVar1[1] = iVar3 + 1;
    *(iVar5 + puVar1 + 8) = uVar2;
    return 0;
}

// @addr 0x001894e0
//WARNING: Removing unreachable block (ram,0x00189c88)


{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u32 uVar6;
    u32 uVar7;
    u64 uVar8;
    u32 uVar9;
    u32 uVar10;
    u64 uVar11;
    s64 iVar12;
    u32 uVar13;
    s64 iVar14;
    s64 iVar15;
    s64 iVar16;
    u64 *puVar17;
    u64 *puVar18;
    u64 uVar19;
    
    uVar1 = MGS3_RAM(u32, 0x001dbb30);
    uVar19 = *puVar17;
    uVar2 = arg1 + 0x13;
    puVar18[5] = uVar19;
    if (uVar2 < 0x1f) {
        uVar2 = 0x10;
    }
    else {
        uVar2 = uVar2 & 0xfffffff0;
    }
    __malloc_lock(uVar1);
    iVar3 = MGS3_RAM(s32, 0x001dbb48);
    if (uVar2 < 0x1f8) {
        iVar5 = *(uVar2 + 0x1dbb38 + 0xc);
        iVar15 = iVar5;
        if (iVar15 == uVar2 + 0x1dbb38) {
            uVar6 = (uVar2 >> 3) + 2;
            goto code_r0x00189834;
        }
        iVar3 = *(iVar15 + 0xc);
        iVar4 = *(iVar15 + 8);
        iVar15 = iVar5 + (*(iVar15 + 4) & 0xfffffffc);
        uVar2 = *(iVar15 + 4);
        *(iVar3 + 8) = iVar4;
        *(iVar4 + 0xc) = iVar3;
        iVar3 = iVar5;
code_r0x001897fc:
        *(iVar15 + 4) = uVar2 | 1;
    }
    else {
        uVar7 = uVar2 >> 9;
        uVar6 = uVar2 >> 3;
        if (uVar7 != 0) {
            if (uVar7 < 5) {
                uVar6 = (uVar2 >> 6) + 0x38;
            }
            else {
                uVar6 = uVar7 + 0x5b;
                if (0x14 < uVar7) {
                    if (uVar7 < 0x55) {
                        uVar6 = (uVar2 >> 0xc) + 0x6e;
                    }
                    else if (uVar7 < 0x155) {
                        uVar6 = (uVar2 >> 0xf) + 0x77;
                    }
                    else if (uVar7 < 0x555) {
                        uVar6 = (uVar2 >> 0x12) + 0x7c;
                    }
                    else {
                        uVar6 = 0x7e;
                    }
                }
            }
        }
        iVar15 = uVar6 * 8 + 0x1dbb38;
        iVar16 = *(iVar15 + 0xc);
        if (iVar16 == iVar15) {
            uVar6 = uVar6 + 1;
        }
        else {
            uVar7 = *(iVar16 + 4);
            while( true ) {
                uVar7 = uVar7 & 0xfffffffc;
                uVar8 = uVar7 - uVar2;
                if (uVar7 < uVar2) {
                    uVar8 = -(uVar2 - uVar7);
                }
                if (0xf < uVar8) break;
                iVar12 = iVar16 + uVar7;
                if (-1 < uVar8) {
                    iVar5 = *(iVar16 + 0xc);
                    uVar2 = *(iVar12 + 4);
                    iVar4 = *(iVar16 + 8);
                    *(iVar5 + 8) = iVar4;
                    *(iVar12 + 4) = uVar2 | 1;
code_r0x00189bf4:
                    iVar3 = iVar16;
                    *(iVar4 + 0xc) = iVar5;
                    goto code_r0x00189804;
                }
                iVar16 = *(iVar16 + 0xc);
                if (iVar16 == iVar15) goto code_r0x00189de0;
                uVar7 = *(iVar16 + 4);
            }
            uVar6 = uVar6 - 1;
code_r0x00189de0:
            uVar6 = uVar6 + 1;
        }
code_r0x00189834:
        iVar16 = MGS3_RAM(s32, 0x001dbb48);
        if (iVar16 != 0x1dbb40) {
            uVar7 = *(iVar16 + 4);
            uVar9 = uVar7 & 0xfffffffc;
            if (uVar9 < uVar2) {
                uVar8 = -(uVar2 - uVar9);
            }
            else {
                uVar8 = uVar9 - uVar2;
            }
            if (0xf < uVar8) {
                *(iVar16 + 4) = uVar2 | 1;
                iVar3 = MGS3_RAM(s32, 0x001dbb48) + uVar2;
                iVar15 = iVar3;
                uVar2 = uVar8;
                MGS3_RAM(s32, 0x001dbb48) = iVar3;
                MGS3_RAM(s32, 0x001dbb4c) = iVar3;
                *(iVar15 + 8) = 0x1dbb40;
                *(iVar15 + 4) = uVar2 | 1;
                *(iVar3 + uVar2) = uVar2;
code_r0x001898b8:
                iVar3 = iVar16;
                *(iVar15 + 0xc) = 0x1dbb40;
                goto code_r0x00189804;
            }
            MGS3_RAM(s32, 0x001dbb4c) = 0x1dbb40;
            MGS3_RAM(s32, 0x001dbb48) = 0x1dbb40;
            if (-1 < uVar8) {
                iVar15 = iVar3 + uVar9;
                uVar2 = *(iVar15 + 4);
                goto code_r0x001897fc;
            }
            uVar10 = uVar7 >> 3;
            if (uVar9 < 0x200) {
                iVar4 = uVar10 * 8 + 0x1dbb38;
                iVar15 = iVar4;
                iVar5 = *(iVar15 + 8);
                *(iVar16 + 0xc) = iVar4;
                *(iVar16 + 8) = iVar5;
                *(iVar5 + 0xc) = iVar3;
                MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) | 1L << (uVar7 >> 5);
            }
            else {
                uVar13 = uVar7 >> 9;
                if (uVar13 != 0) {
                    if (uVar13 < 5) {
                        uVar10 = (uVar7 >> 6) + 0x38;
                    }
                    else {
                        uVar10 = uVar13 + 0x5b;
                        if (0x14 < uVar13) {
                            if (uVar13 < 0x55) {
                                uVar10 = (uVar7 >> 0xc) + 0x6e;
                            }
                            else if (uVar13 < 0x155) {
                                uVar10 = (uVar7 >> 0xf) + 0x77;
                            }
                            else if (uVar13 < 0x555) {
                                uVar10 = (uVar7 >> 0x12) + 0x7c;
                            }
                            else {
                                uVar10 = 0x7e;
                            }
                        }
                    }
                }
                iVar15 = uVar10 * 8 + 0x1dbb38;
                iVar12 = *(iVar15 + 8);
                if (iVar12 == iVar15) {
                    MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) | 1L << (uVar10 >> 2);
                }
                else if (uVar9 < (*(iVar12 + 4) & 0xfffffffc)) {
                    iVar5 = *(iVar12 + 8);
                    while (iVar12 = iVar5, iVar12 != iVar15) {
                        if ((*(iVar12 + 4) & 0xfffffffc) <= uVar9) {
                            iVar15 = *(iVar12 + 0xc);
                            goto code_r0x00189cac;
                        }
                        iVar5 = *(iVar12 + 8);
                    }
                    iVar15 = *(iVar12 + 0xc);
                }
                else {
                    iVar15 = *(iVar12 + 0xc);
                }
code_r0x00189cac:
                *(iVar16 + 0xc) = iVar15;
                *(iVar16 + 8) = iVar12;
                *(iVar12 + 0xc) = iVar3;
            }
            *(iVar15 + 8) = iVar3;
        }
        uVar7 = uVar6 + 3;
        if (-1 < uVar6) {
            uVar7 = uVar6;
        }
        uVar11 = MGS3_RAM(u32, 0x001dbb3c);
        uVar8 = 1L << (uVar7 >> 2);
        if (uVar8 <= uVar11) {
            if ((uVar8 & uVar11) == 0) {
                uVar6 = uVar6 & 0xfffffffc;
                do {
                    uVar8 = uVar8 << 1;
                    uVar6 = uVar6 + 4;
                } while ((uVar8 & uVar11) == 0);
            }
            iVar3 = uVar6 << 3;
            do {
                iVar12 = iVar3 + 0x1dbb38;
                iVar3 = *(iVar12 + 0xc);
                iVar15 = iVar12;
                uVar7 = uVar6;
                while( true ) {
                    iVar16 = iVar3;
                    if (iVar16 != iVar15) {
                        uVar9 = *(iVar16 + 4);
                        while( true ) {
                            uVar9 = uVar9 & 0xfffffffc;
                            uVar11 = uVar9 - uVar2;
                            if (uVar9 < uVar2) {
                                uVar11 = -(uVar2 - uVar9);
                            }
                            if (0xf < uVar11) {
                                iVar3 = *(iVar16 + 8);
                                iVar5 = *(iVar16 + 0xc);
                                iVar4 = iVar16 + uVar2;
                                iVar15 = iVar4;
                                *(iVar16 + 4) = uVar2 | 1;
                                *(iVar5 + 8) = iVar3;
                                *(iVar3 + 0xc) = iVar5;
                                uVar2 = uVar11;
                                MGS3_RAM(s32, 0x001dbb48) = iVar4;
                                MGS3_RAM(s32, 0x001dbb4c) = iVar4;
                                *(iVar15 + 8) = 0x1dbb40;
                                *(iVar4 + uVar2) = uVar2;
                                *(iVar15 + 4) = uVar2 | 1;
                                goto code_r0x001898b8;
                            }
                            iVar14 = iVar16 + uVar9;
                            if (-1 < uVar11) {
                                iVar5 = *(iVar16 + 0xc);
                                iVar4 = *(iVar16 + 8);
                                *(iVar14 + 4) = *(iVar14 + 4) | 1;
                                *(iVar5 + 8) = iVar4;
                                goto code_r0x00189bf4;
                            }
                            iVar16 = *(iVar16 + 0xc);
                            if (iVar16 == iVar15) break;
                            uVar9 = *(iVar16 + 4);
                        }
                    }
                    iVar3 = iVar15 + 8;
                    if (uVar7 < 0x3f) {
                        iVar3 = iVar15 + 0x10;
                        uVar7 = uVar7 + 1;
                    }
                    iVar15 = iVar3;
                    uVar7 = uVar7 + 1;
                    if ((uVar7 & 3) == 0) break;
                    iVar3 = *(iVar15 + 0xc);
                }
                do {
                    uVar9 = uVar6 & 3;
                    uVar6 = uVar6 - 1;
                    if (uVar9 == 0) {
                        MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) & ~uVar8;
                        break;
                    }
                    iVar12 = iVar12 + -8;
                } while (*(iVar12 + 8) == iVar12);
                uVar8 = uVar8 << 1;
                if ((MGS3_RAM(u32, 0x001dbb3c) < uVar8) || (uVar8 == 0)) break;
                iVar3 = uVar7 * 8;
                uVar6 = uVar7;
                if ((uVar8 & MGS3_RAM(u32, 0x001dbb3c)) == 0) {
                    do {
                        uVar8 = uVar8 << 1;
                        uVar6 = uVar6 + 4;
                    } while ((uVar8 & MGS3_RAM(u32, 0x001dbb3c)) == 0);
                    iVar3 = uVar6 * 8;
                }
            } while( true );
        }
        uVar6 = *(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffc;
        if (uVar6 < uVar2) {
            uVar8 = -(uVar2 - uVar6);
        }
        else {
            uVar8 = uVar6 - uVar2;
        }
        if (((*(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffc) < uVar2) || (uVar8 < 0x10)) {
            malloc_extend_top(uVar1,uVar2);
            uVar6 = *(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffc;
            if (uVar6 < uVar2) {
                uVar8 = -(uVar2 - uVar6);
            }
            else {
                uVar8 = uVar6 - uVar2;
            }
            if (((*(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffc) < uVar2) || (uVar8 < 0x10)) {
                __malloc_unlock(uVar1);
                return 0;
            }
        }
        iVar3 = MGS3_RAM(s32, 0x001dbb40);
        *(MGS3_RAM(s32, 0x001dbb40) + 4) = uVar2 | 1;
        MGS3_RAM(s32, 0x001dbb40) = MGS3_RAM(s32, 0x001dbb40) + uVar2;
        *(MGS3_RAM(s32, 0x001dbb40) + 4) = uVar8 | 1;
    }
code_r0x00189804:
    __malloc_unlock(uVar1);
    return iVar3 + 8;
}

// @addr 0x00189520
void malloc_extend_top(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    u32 uVar8;
    s64 iVar9;
    u32 uVar10;
    u64 *puVar11;
    
    iVar1 = MGS3_RAM(s32, 0x001dbb40);
    iVar9 = MGS3_RAM(s32, 0x001dbb40);
    iVar6 = arg2 + MGS3_RAM(u32, 0x001dbf48);
    uVar10 = *(iVar9 + 4) & 0xfffffffc;
    uVar8 = iVar6 + 0x10;
    iVar7 = MGS3_RAM(s32, 0x001dbb40) + uVar10;
    if (MGS3_RAM(s32, 0x001dbf50) != -1) {
        uVar8 = iVar6 + 0x100fU & 0xfffff000;
    }
    uVar2 = func_0x0018a0f0(arg1,uVar8);
    if ((uVar2 != 0xffffffffffffffff) && ((iVar7 <= uVar2 || (iVar9 == 0x1dbb38)))) {
        MGS3_RAM(s32, 0x001dbf68) = MGS3_RAM(s32, 0x001dbf68) + uVar8;
        if ((uVar2 == iVar7) && ((uVar2 & 0xfff) == 0)) {
            *(MGS3_RAM(s32, 0x001dbb40) + 4) = uVar8 + uVar10 | 1;
        }
        else {
            iVar6 = uVar2;
            if (MGS3_RAM(s32, 0x001dbf50) == -1) {
                MGS3_RAM(s32, 0x001dbf50) = iVar6;
            }
            else {
                MGS3_RAM(s32, 0x001dbf68) = MGS3_RAM(s32, 0x001dbf68) + (iVar6 - iVar7);
            }
            uVar4 = iVar6 + 8U & 0xf;
            if (uVar4 == 0) {
                iVar7 = 0;
            }
            else {
                iVar7 = 0x10 - uVar4;
                uVar2 = iVar6 + iVar7;
            }
            iVar6 = uVar2;
            iVar7 = iVar7 + (0x1000 - (iVar6 + uVar8 & 0xfff));
            uVar3 = func_0x0018a0f0(arg1,iVar7);
            if (uVar3 == 0xffffffffffffffff) {
                iVar7 = 0;
                uVar3 = uVar2;
            }
            MGS3_RAM(s32, 0x001dbf68) = MGS3_RAM(s32, 0x001dbf68) + iVar7;
            MGS3_RAM(s32, 0x001dbb40) = iVar6;
            *(uVar2 + 4) = (uVar3 - iVar6) + iVar7 | 1;
            if (iVar9 != 0x1dbb38) {
                if (uVar10 < 0x10) {
                    *(uVar2 + 4) = 1;
                    return;
                }
                uVar8 = uVar10 - 0xc & 0xfffffff0;
                iVar5 = iVar1 + uVar8;
                *(iVar9 + 4) = *(iVar9 + 4) & 1 | uVar8;
                *(iVar5 + 8) = 5;
                *(iVar5 + 4) = 5;
                if (0xf < uVar8) {
                    _free_r(arg1,iVar1 + 8);
                }
            }
        }
        uVar2 = MGS3_RAM(s32, 0x001dbf68);
        if (MGS3_RAM(u32, 0x001dbf58) < uVar2) {
            MGS3_RAM(u32, 0x001dbf58) = uVar2;
        }
        if (MGS3_RAM(u32, 0x001dbf60) < uVar2) {
            MGS3_RAM(u32, 0x001dbf60) = uVar2;
        }
    }
    return;
}

// @addr 0x00189778
//WARNING: Removing unreachable block (ram,0x00189c88)


{
    int iVar1;
    u64 uVar2;
    int iVar3;
    u32 uVar4;
    u32 uVar5;
    int iVar6;
    u64 uVar7;
    u32 uVar8;
    u64 uVar9;
    s64 iVar10;
    u32 uVar11;
    s64 iVar12;
    u32 uVar13;
    s64 iVar14;
    s64 iVar15;
    u64 *puVar16;
    
    uVar2 = arg2 + 0x13;
    if (uVar2 < 0x1f) {
        uVar2 = 0x10;
    }
    else {
        uVar2 = uVar2 & 0xfffffffffffffff0;
    }
    __malloc_lock(arg1);
    iVar1 = MGS3_RAM(s32, 0x001dbb48);
    uVar13 = uVar2;
    if (uVar2 < 0x1f8) {
        iVar6 = *(uVar13 + 0x1dbb38 + 0xc);
        iVar14 = iVar6;
        if (iVar14 == uVar13 + 0x1dbb38) {
            uVar4 = (uVar13 >> 3) + 2;
            goto code_r0x00189834;
        }
        iVar1 = *(iVar14 + 0xc);
        iVar3 = *(iVar14 + 8);
        iVar14 = iVar6 + (*(iVar14 + 4) & 0xfffffffc);
        uVar13 = *(iVar14 + 4);
        *(iVar1 + 8) = iVar3;
        *(iVar3 + 0xc) = iVar1;
        iVar1 = iVar6;
code_r0x001897fc:
        *(iVar14 + 4) = uVar13 | 1;
    }
    else {
        uVar5 = uVar13 >> 9;
        uVar4 = uVar13 >> 3;
        if (uVar5 != 0) {
            if (uVar5 < 5) {
                uVar4 = (uVar13 >> 6) + 0x38;
            }
            else {
                uVar4 = uVar5 + 0x5b;
                if (0x14 < uVar5) {
                    if (uVar5 < 0x55) {
                        uVar4 = (uVar13 >> 0xc) + 0x6e;
                    }
                    else if (uVar5 < 0x155) {
                        uVar4 = (uVar13 >> 0xf) + 0x77;
                    }
                    else if (uVar5 < 0x555) {
                        uVar4 = (uVar13 >> 0x12) + 0x7c;
                    }
                    else {
                        uVar4 = 0x7e;
                    }
                }
            }
        }
        iVar14 = uVar4 * 8 + 0x1dbb38;
        iVar15 = *(iVar14 + 0xc);
        if (iVar15 == iVar14) {
            uVar4 = uVar4 + 1;
        }
        else {
            iVar6 = *(iVar15 + 4);
            while( true ) {
                iVar3 = iVar6 & 0xfffffffffffffffcU;
                uVar7 = iVar3 - uVar13;
                if ((iVar6 & 0xfffffffffffffffcU) < uVar2) {
                    uVar7 = -(uVar13 - iVar3);
                }
                if (0xf < uVar7) break;
                iVar10 = iVar15 + iVar3;
                if (-1 < uVar7) {
                    iVar6 = *(iVar15 + 0xc);
                    uVar13 = *(iVar10 + 4);
                    iVar3 = *(iVar15 + 8);
                    *(iVar6 + 8) = iVar3;
                    *(iVar10 + 4) = uVar13 | 1;
code_r0x00189bf4:
                    iVar1 = iVar15;
                    *(iVar3 + 0xc) = iVar6;
                    goto code_r0x00189804;
                }
                iVar15 = *(iVar15 + 0xc);
                if (iVar15 == iVar14) goto code_r0x00189de0;
                iVar6 = *(iVar15 + 4);
            }
            uVar4 = uVar4 - 1;
code_r0x00189de0:
            uVar4 = uVar4 + 1;
        }
code_r0x00189834:
        iVar15 = MGS3_RAM(s32, 0x001dbb48);
        if (iVar15 != 0x1dbb40) {
            uVar7 = *(iVar15 + 4) & 0xfffffffffffffffc;
            uVar5 = uVar7;
            if (uVar7 < uVar2) {
                uVar9 = -(uVar13 - uVar5);
            }
            else {
                uVar9 = uVar5 - uVar13;
            }
            if (0xf < uVar9) {
                *(iVar15 + 4) = uVar13 | 1;
                iVar1 = MGS3_RAM(s32, 0x001dbb48) + uVar13;
                iVar14 = iVar1;
                uVar13 = uVar9;
                MGS3_RAM(s32, 0x001dbb48) = iVar1;
                MGS3_RAM(s32, 0x001dbb4c) = iVar1;
                *(iVar14 + 8) = 0x1dbb40;
                *(iVar14 + 4) = uVar13 | 1;
                *(iVar1 + uVar13) = uVar13;
code_r0x001898b8:
                iVar1 = iVar15;
                *(iVar14 + 0xc) = 0x1dbb40;
                goto code_r0x00189804;
            }
            MGS3_RAM(s32, 0x001dbb4c) = 0x1dbb40;
            MGS3_RAM(s32, 0x001dbb48) = 0x1dbb40;
            if (-1 < uVar9) {
                iVar14 = iVar1 + uVar5;
                uVar13 = *(iVar14 + 4);
                goto code_r0x001897fc;
            }
            uVar8 = uVar5 >> 3;
            if (uVar7 < 0x200) {
                iVar3 = uVar8 * 8 + 0x1dbb38;
                iVar14 = iVar3;
                iVar6 = *(iVar14 + 8);
                *(iVar15 + 0xc) = iVar3;
                *(iVar15 + 8) = iVar6;
                *(iVar6 + 0xc) = iVar1;
                MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) | 1L << (uVar5 >> 5);
            }
            else {
                uVar11 = uVar5 >> 9;
                if (uVar11 != 0) {
                    if (uVar11 < 5) {
                        uVar8 = (uVar5 >> 6) + 0x38;
                    }
                    else {
                        uVar8 = uVar11 + 0x5b;
                        if (0x14 < uVar11) {
                            if (uVar11 < 0x55) {
                                uVar8 = (uVar5 >> 0xc) + 0x6e;
                            }
                            else if (uVar11 < 0x155) {
                                uVar8 = (uVar5 >> 0xf) + 0x77;
                            }
                            else if (uVar11 < 0x555) {
                                uVar8 = (uVar5 >> 0x12) + 0x7c;
                            }
                            else {
                                uVar8 = 0x7e;
                            }
                        }
                    }
                }
                iVar14 = uVar8 * 8 + 0x1dbb38;
                iVar10 = *(iVar14 + 8);
                if (iVar10 == iVar14) {
                    MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) | 1L << (uVar8 >> 2);
                }
                else if (uVar7 < (*(iVar10 + 4) & 0xfffffffffffffffcU)) {
                    iVar6 = *(iVar10 + 8);
                    while (iVar10 = iVar6, iVar10 != iVar14) {
                        if ((*(iVar10 + 4) & 0xfffffffffffffffcU) <= uVar7) {
                            iVar14 = *(iVar10 + 0xc);
                            goto code_r0x00189cac;
                        }
                        iVar6 = *(iVar10 + 8);
                    }
                    iVar14 = *(iVar10 + 0xc);
                }
                else {
                    iVar14 = *(iVar10 + 0xc);
                }
code_r0x00189cac:
                *(iVar15 + 0xc) = iVar14;
                *(iVar15 + 8) = iVar10;
                *(iVar10 + 0xc) = iVar1;
            }
            *(iVar14 + 8) = iVar1;
        }
        uVar5 = uVar4 + 3;
        if (-1 < uVar4) {
            uVar5 = uVar4;
        }
        uVar9 = MGS3_RAM(u32, 0x001dbb3c);
        uVar7 = 1L << (uVar5 >> 2);
        if (uVar7 <= uVar9) {
            if ((uVar7 & uVar9) == 0) {
                uVar4 = uVar4 & 0xfffffffc;
                do {
                    uVar7 = uVar7 << 1;
                    uVar4 = uVar4 + 4;
                } while ((uVar7 & uVar9) == 0);
            }
            iVar1 = uVar4 << 3;
            do {
                iVar10 = iVar1 + 0x1dbb38;
                iVar1 = *(iVar10 + 0xc);
                iVar14 = iVar10;
                uVar5 = uVar4;
                while( true ) {
                    iVar15 = iVar1;
                    if (iVar15 != iVar14) {
                        iVar1 = *(iVar15 + 4);
                        while( true ) {
                            iVar6 = iVar1 & 0xfffffffffffffffcU;
                            uVar9 = iVar6 - uVar13;
                            if ((iVar1 & 0xfffffffffffffffcU) < uVar2) {
                                uVar9 = -(uVar13 - iVar6);
                            }
                            if (0xf < uVar9) {
                                iVar1 = *(iVar15 + 8);
                                iVar6 = *(iVar15 + 0xc);
                                iVar3 = iVar15 + uVar13;
                                iVar14 = iVar3;
                                *(iVar15 + 4) = uVar13 | 1;
                                *(iVar6 + 8) = iVar1;
                                *(iVar1 + 0xc) = iVar6;
                                uVar13 = uVar9;
                                MGS3_RAM(s32, 0x001dbb48) = iVar3;
                                MGS3_RAM(s32, 0x001dbb4c) = iVar3;
                                *(iVar14 + 8) = 0x1dbb40;
                                *(iVar3 + uVar13) = uVar13;
                                *(iVar14 + 4) = uVar13 | 1;
                                goto code_r0x001898b8;
                            }
                            iVar12 = iVar15 + iVar6;
                            if (-1 < uVar9) {
                                iVar6 = *(iVar15 + 0xc);
                                iVar3 = *(iVar15 + 8);
                                *(iVar12 + 4) = *(iVar12 + 4) | 1;
                                *(iVar6 + 8) = iVar3;
                                goto code_r0x00189bf4;
                            }
                            iVar15 = *(iVar15 + 0xc);
                            if (iVar15 == iVar14) break;
                            iVar1 = *(iVar15 + 4);
                        }
                    }
                    iVar1 = iVar14 + 8;
                    if (uVar5 < 0x3f) {
                        iVar1 = iVar14 + 0x10;
                        uVar5 = uVar5 + 1;
                    }
                    iVar14 = iVar1;
                    uVar5 = uVar5 + 1;
                    if ((uVar5 & 3) == 0) break;
                    iVar1 = *(iVar14 + 0xc);
                }
                do {
                    uVar8 = uVar4 & 3;
                    uVar4 = uVar4 - 1;
                    if (uVar8 == 0) {
                        MGS3_RAM(u32, 0x001dbb3c) = MGS3_RAM(u32, 0x001dbb3c) & ~uVar7;
                        break;
                    }
                    iVar10 = iVar10 + -8;
                } while (*(iVar10 + 8) == iVar10);
                uVar7 = uVar7 << 1;
                if ((MGS3_RAM(u32, 0x001dbb3c) < uVar7) || (uVar7 == 0)) break;
                iVar1 = uVar5 * 8;
                uVar4 = uVar5;
                if ((uVar7 & MGS3_RAM(u32, 0x001dbb3c)) == 0) {
                    do {
                        uVar7 = uVar7 << 1;
                        uVar5 = uVar5 + 4;
                    } while ((uVar7 & MGS3_RAM(u32, 0x001dbb3c)) == 0);
                    iVar1 = uVar5 * 8;
                    uVar4 = uVar5;
                }
            } while( true );
        }
        uVar7 = *(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffffffffffc;
        iVar1 = uVar7;
        if (uVar7 < uVar2) {
            uVar7 = -(uVar13 - iVar1);
        }
        else {
            uVar7 = iVar1 - uVar13;
        }
        if (((*(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffffffffffcU) < uVar2) || (uVar7 < 0x10)) {
            malloc_extend_top(arg1,uVar2);
            uVar7 = *(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffffffffffc;
            iVar1 = uVar7;
            if (uVar7 < uVar2) {
                uVar7 = -(uVar13 - iVar1);
            }
            else {
                uVar7 = iVar1 - uVar13;
            }
            if (((*(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffffffffffcU) < uVar2) || (uVar7 < 0x10)) {
                __malloc_unlock(arg1);
                return 0;
            }
        }
        iVar1 = MGS3_RAM(s32, 0x001dbb40);
        *(MGS3_RAM(s32, 0x001dbb40) + 4) = uVar13 | 1;
        MGS3_RAM(s32, 0x001dbb40) = MGS3_RAM(s32, 0x001dbb40) + uVar13;
        *(MGS3_RAM(s32, 0x001dbb40) + 4) = uVar7 | 1;
    }
code_r0x00189804:
    __malloc_unlock(arg1);
    return iVar1 + 8;
}

// @addr 0x00189f10
void * memset(void *s,int c,size_t n)

{
    bool bVar1;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    
    puVar4 = s;
    if ((7 < n) && ((s & 0xf) == 0)) {
        uVar2 = special2(0,(c & 0xff) << 8 | c & 0xff,0x1b,0x29);
        bVar1 = n < 8;
        if (0x1f < n) {
            special2(uVar2,uVar2,0xe,9);
            do {
                n = n + -0x20;
                puVar4 = puVar4 + 0x20;
            } while (0x1f < n);
            bVar1 = n < 8;
        }
        while (!bVar1) {
            *puVar4 = uVar2;
            n = n + -8;
            puVar4 = puVar4 + 8;
            bVar1 = n < 8;
        }
    }
    iVar3 = n;
    while (iVar3 = iVar3 + -1, iVar3 != -1) {
        *puVar4 = c;
        puVar4 = puVar4 + 1;
    }
    return s;
}

// @addr 0x00189fd0
void __malloc_lock(void)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_001912f0();
    if (iVar1 != 1) {
        if (MGS3_RAM(s32, 0x001dbf90) == 0) {
            MGS3_RAM(u32, 0x001dbf94) = DIntr();
        }
        MGS3_RAM(s32, 0x001dbf90) = MGS3_RAM(s32, 0x001dbf90) + 1;
    }
    return;
}

// @addr 0x0018a080
void fcn_0018a080(s64 arg1)

{
    *(MGS3_RAM(s32, 0x001dbb30) + 0xa8) = arg1 & 0xffffffff;
    return;
}

// @addr 0x0018a0f0
void fcn_0018a0f0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = sbrk(arg2);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return;
}

// @addr 0x0018a140
u64 fcn_0018a140(s64 arg1)

{
    u32 *puVar1;
    int iVar2;
    u64 *puVar3;
    
    if (*(arg1 + 0x1d4) == 0) {
        puVar1 = _malloc_r(arg1,0x80);
        *(arg1 + 0x1d4) = puVar1;
        if (puVar1 == NULL) {
            return 0xffffffffffffffff;
        }
        iVar2 = 0x1f;
        do {
            *puVar1 = 0;
            iVar2 = iVar2 + -1;
            puVar1 = puVar1 + 4;
        } while (-1 < iVar2);
    }
    return 0;
}

// @addr 0x0018a390
{
    int *piVar1;
    s64 iVar2;
    int *piVar3;
    int iVar4;
    code *pcVar5;
    u64 uVar6;
    int iVar7;
    u64 *puVar8;
    u64 *puVar9;
    u64 uVar10;
    u64 uVar11;
    
    piVar1 = MGS3_RAM(s32, 0x001dbb30);
    uVar11 = *(iVar7 + -0x10);
    puVar8 = iVar7 + -0x20;
    iVar2 = -1;
    puVar8[2] = uVar11;
    if (arg1 < 0x20) {
        iVar4 = piVar1[0x75];
        if (iVar4 == 0) {
            iVar2 = func_0x0018a140();
            if (iVar2 != 0) {
                return -1;
            }
            iVar4 = piVar1[0x75];
        }
        piVar3 = arg1 * 4 + iVar4;
        pcVar5 = *piVar3;
        if (pcVar5 == NULL) {
            uVar11 = func_0x0018a470(piVar1);
            uVar10 = puVar8[2];
            uVar6 = puVar8[1];
            puVar9 = iVar7 + -0x20;
            *puVar9 = *puVar8;
            puVar9[1] = uVar6;
            puVar9[2] = uVar10;
            MGS3_RAM(s32, 0x00262b7c) = 0;
            iVar2 = kill(uVar11,arg1);
            if ((iVar2 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
                *piVar1 = MGS3_RAM(s32, 0x00262b7c);
            }
            return iVar2;
        }
        if (pcVar5 == 0x1) {
            return 0;
        }
        if (pcVar5 != 0xffffffffffffffff) {
            *piVar3 = 0;
            (*pcVar5)(arg1);
            return 0;
        }
        iVar2 = 1;
    }
    *piVar1 = 0x16;
    return iVar2;
}

// @addr 0x0018a3b0
u32 setlocale(int category,char *locale)

{
    s64 iVar1;
    u32 in_a0_hi;
    u32 *puVar2;
    int iVar3;
    u32 uVar4;
    u64 *puVar5;
    u64 *puVar6;
    u64 uVar7;
    
    puVar2 = MGS3_RAM(s32, 0x001dbb30);
    uVar7 = *puVar6;
    puVar5[3] = uVar7;
    if (CONCAT44(in_a0_hi,category) < 0x20) {
        iVar3 = puVar2[0x75];
        if (iVar3 == 0) {
            iVar1 = fcn_0018a140(puVar2);
            if (iVar1 != 0) {
                return 0xffffffff;
            }
            iVar3 = puVar2[0x75];
        }
        puVar2 = category * 4 + iVar3;
        uVar4 = *puVar2;
        *puVar2 = locale;
    }
    else {
        uVar4 = 0xffffffff;
        *puVar2 = 0x16;
    }
    return uVar4;
}

// @addr 0x0018a418
void _fstat_r(s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = kill(arg2,arg3);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return;
}

// @addr 0x0018a470
u64 fcn_0018a470(void)

{
    
    return 1;
}

// @addr 0x0018a488
void _sprintf_r(s64 arg1,s64 arg2,s64 arg3)

{
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    FILE *stream;
    
    *(stream + 0x78) = in_a3;
    *(stream + 0x80) = in_t0;
    *(stream + 0x88) = in_t1;
    stream[0xc] = 8;
    stream[0xd] = 2;
    *(stream + 0x90) = in_t2;
    *(stream + 0x98) = in_t3;
    *(stream + 0x10) = arg2;
    stream[0x14] = 0xff;
    stream[0x15] = 0xff;
    stream[0x16] = 0xff;
    stream[0x17] = 0x7f;
    *(stream + 0x54) = arg1;
    *stream = arg2;
    stream[8] = 0xff;
    stream[9] = 0xff;
    stream[10] = 0xff;
    stream[0xb] = 0x7f;
    vfprintf(stream,arg3,/* sp */ 0 + -0x28);
    **stream = 0;
    return;
}

// @addr 0x0018a4f8
{
    u32 uVar1;
    int iVar2;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    FILE *stream;
    
    uVar1 = MGS3_RAM(u32, 0x001dbb30);
    *(stream + 0x10) = s;
    *(stream + 0x70) = in_a2;
    stream[0xc] = 8;
    stream[0xd] = 2;
    *(stream + 0x78) = in_a3;
    *(stream + 0x80) = in_t0;
    *(stream + 0x88) = in_t1;
    *(stream + 0x90) = in_t2;
    *(stream + 0x98) = in_t3;
    stream[0x14] = 0xff;
    stream[0x15] = 0xff;
    stream[0x16] = 0xff;
    stream[0x17] = 0x7f;
    *(stream + 0x54) = uVar1;
    *stream = s;
    stream[8] = 0xff;
    stream[9] = 0xff;
    stream[10] = 0xff;
    stream[0xb] = 0x7f;
    iVar2 = vfprintf(stream,format,/* sp */ 0 + -0x30);
    **stream = 0;
    return iVar2;
}

// @addr 0x0018ad70
{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = 0;
    if (arg2 == 0) {
        iVar2 = strchr(arg1,0);
    }
    else {
        while (iVar1 = strchr(arg1,arg2), iVar1 != 0) {
            arg1 = iVar1 + 1;
            iVar2 = iVar1;
        }
    }
    return iVar2;
}

// @addr 0x0018add8
{
    char cVar1;
    int iVar2;
    int iVar3;
    
    if (*arg1 == '\0') {
        if (*arg2 != '\0') {
            arg1 = 0;
        }
        return arg1;
    }
    iVar2 = 0;
    while( true ) {
        do {
            cVar1 = *(arg2 + iVar2);
            iVar3 = arg1 + iVar2;
            if (cVar1 == '\0') {
                return arg1;
            }
            iVar2 = iVar2 + 1;
        } while (cVar1 == *iVar3);
        arg1 = arg1 + 1;
        if (*arg1 == '\0') break;
        iVar2 = 0;
    }
    return NULL;
}

// @addr 0x0018ae30
u64 __sprint(u64 noname_0,s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    if (*(arg1 + 8) == 0) {
        *(arg1 + 4) = 0;
        uVar1 = 0;
    }
    else {
        uVar1 = __sfvwrite();
        *(arg1 + 4) = 0;
        *(arg1 + 8) = 0;
    }
    return uVar1;
}

// @addr 0x0018ae78
{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    u32 uVar4;
    s64 iVar5;
    s64 iVar6;
    int iVar7;
    FILE *stream;
    
    *(stream + 0x10) = iVar7;
    uVar1 = *(arg1 + 0xc);
    uVar2 = *(arg1 + 0xe);
    uVar3 = *(arg1 + 0x1c);
    uVar4 = *(arg1 + 0x24);
    *(stream + 0x54) = *(arg1 + 0x54);
    *(stream + 0xc) = uVar1 & 0xfffd;
    *(stream + 0xe) = uVar2;
    *(stream + 0x1c) = uVar3;
    *(stream + 0x24) = uVar4;
    stream[0x14] = 0;
    stream[0x15] = 4;
    stream[0x16] = 0;
    stream[0x17] = 0;
    *stream = iVar7;
    stream[8] = 0;
    stream[9] = 4;
    stream[10] = 0;
    stream[0xb] = 0;
    stream[0x18] = 0;
    stream[0x19] = 0;
    stream[0x1a] = 0;
    stream[0x1b] = 0;
    iVar5 = vfprintf(stream,format,ap);
    if ((-1 < iVar5) && (iVar6 = fflush(stream), iVar6 != 0)) {
        iVar5 = -1;
    }
    if ((*(stream + 0xc) & 0x40) != 0) {
        *(arg1 + 0xc) = *(arg1 + 0xc) | 0x40;
    }
    return iVar5;
}

// @addr 0x0018c500
char * cvt(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    char *pcVar1;
    s64 iVar2;
    u8 *in_t0;
    int *in_t1;
    s64 in_t2;
    int *in_t3;
    int iVar3;
    int iVar4;
    u64 uVar5;
    s64 iVar6;
    
    uVar5 = 3;
    if ((in_t2 != 0x66) && ((in_t2 == 0x65 || (uVar5 = 2, in_t2 == 0x45)))) {
        arg3 = arg3 + 1;
        uVar5 = 2;
    }
    if (arg2 >> 0x20 < 0) {
        arg2 = dpsub(0,arg2);
        *in_t0 = 0x2d;
    }
    else {
        *in_t0 = 0;
    }
    pcVar1 = func_0x0018cb60(arg1,arg2,uVar5,arg3,in_t1,iVar6,/* sp */ 0 + -0x5c);
    if (((in_t2 == 0x67) || (in_t2 == 0x47)) && ((arg4 & 1U) == 0)) {
        iVar3 = *(iVar6 + 4);
    }
    else {
        iVar4 = pcVar1 + arg3;
        if (in_t2 == 0x66) {
            if (*pcVar1 == '0') {
                iVar2 = dpcmp(arg2,0);
                if (iVar2 != 0) {
                    *in_t1 = 1 - arg3;
                }
                iVar3 = *in_t1;
            }
            else {
                iVar3 = *in_t1;
            }
            iVar4 = iVar4 + iVar3;
        }
        iVar2 = dpcmp(arg2,0);
        iVar3 = *(iVar6 + 4);
        if (iVar2 == 0) {
            iVar3 = iVar4;
        }
        *(iVar6 + 4) = iVar3;
        iVar3 = *(iVar6 + 4);
        while (iVar3 < iVar4) {
            *iVar3 = 0x30;
            iVar3 = iVar3 + 1;
            *(iVar6 + 4) = iVar3;
        }
    }
    *in_t3 = iVar3 - pcVar1;
    return pcVar1;
}

// @addr 0x0018c6a8
//WARNING: Removing unreachable block (ram,0x0018c6e8)


{
    int iVar1;
    int iVar2;
    char *pcVar3;
    int iVar4;
    int iVar5;
    u8 in_a2_lo;
    int iVar6;
    char *pcVar7;
    char *pcVar8;
    
    iVar4 = arg1;
    *arg1 = in_a2_lo;
    if (arg2 < 0) {
        arg2 = -arg2;
        *(arg1 + 1) = 0x2d;
    }
    else {
        *(arg1 + 1) = 0x2b;
    }
    iVar2 = iVar4 + 2;
    pcVar3 = iVar2;
    iVar5 = arg2;
    if (arg2 < 10) {
        *pcVar3 = '0';
        *(iVar4 + 3) = arg2 + '0';
        iVar2 = iVar4 + 4;
    }
    else {
        pcVar7 = pcVar8;
        do {
            iVar1 = iVar5 % 10;
            iVar5 = iVar5 / 10;
            iVar6 = pcVar7;
            pcVar7 = iVar6 + -1;
            *pcVar7 = iVar1 + '0';
        } while (9 < iVar5);
        pcVar7 = iVar6 + -2;
        *pcVar7 = iVar5 + '0';
        for (; pcVar7 < pcVar8; pcVar7 = pcVar7 + 1) {
            *pcVar3 = *pcVar7;
            iVar2 = pcVar3 + 1;
            pcVar3 = iVar2;
        }
    }
    return iVar2 - iVar4;
}

// @addr 0x0018c778
void fcn_0018c778(s64 arg1,char *format,int ap)

{
    u32 uVar1;
    FILE *stream;
    
    uVar1 = MGS3_RAM(u32, 0x001dbb30);
    *(stream + 0x10) = arg1;
    stream[0x14] = 0xff;
    stream[0x15] = 0xff;
    stream[0x16] = 0xff;
    stream[0x17] = 0x7f;
    stream[0xc] = 8;
    stream[0xd] = 2;
    *(stream + 0x54) = uVar1;
    *stream = arg1;
    stream[8] = 0xff;
    stream[9] = 0xff;
    stream[10] = 0xff;
    stream[0xb] = 0x7f;
    vfprintf(stream,format,ap);
    **stream = 0;
    return;
}

// @addr 0x0018c820
u64 __swsetup(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u16 uVar3;
    int iVar4;
    u64 *puVar5;
    
    if (*(arg1 + 0x54) == 0) {
        iVar2 = MGS3_RAM(s32, 0x001dbb30);
        *(arg1 + 0x54) = MGS3_RAM(s32, 0x001dbb30);
        iVar4 = *(iVar2 + 0x38);
    }
    else {
        iVar4 = *(*(arg1 + 0x54) + 0x38);
    }
    if (iVar4 == 0) {
        __sinit();
        uVar3 = *(arg1 + 0xc);
    }
    else {
        uVar3 = *(arg1 + 0xc);
    }
    if ((uVar3 & 8) == 0) {
        if ((uVar3 & 0x10) == 0) {
            return 0xffffffffffffffff;
        }
        if ((uVar3 & 4) == 0) {
            iVar4 = *(arg1 + 0x10);
        }
        else {
            if (*(arg1 + 0x30) != 0) {
                if (*(arg1 + 0x30) == arg1 + 0x40) {
                    *(arg1 + 0x30) = 0;
                }
                else {
                    _free_r(*(arg1 + 0x54));
                    uVar3 = *(arg1 + 0xc);
                    *(arg1 + 0x30) = 0;
                }
            }
            iVar4 = *(arg1 + 0x10);
            uVar3 = uVar3 & 0xffdb;
            *(arg1 + 4) = 0;
            *(arg1 + 0xc) = uVar3;
            *arg1 = iVar4;
        }
        *(arg1 + 0xc) = uVar3 | 8;
    }
    else {
        iVar4 = *(arg1 + 0x10);
    }
    if (iVar4 == 0) {
        __smakebuf(arg1);
        uVar3 = *(arg1 + 0xc);
    }
    else {
        uVar3 = *(arg1 + 0xc);
    }
    if ((uVar3 & 1) == 0) {
        uVar1 = 0;
        if ((uVar3 & 2) == 0) {
            uVar1 = *(arg1 + 0x14);
        }
        *(arg1 + 8) = uVar1;
    }
    else {
        *(arg1 + 8) = 0;
        *(arg1 + 0x18) = -*(arg1 + 0x14);
    }
    return 0;
}

// @addr 0x0018cb60
//WARNING: Globals starting with '_' overlap smaller symbols at the same address


{
    u32 uVar1;
    bool bVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u64 uVar6;
    u64 uVar7;
    s64 iVar8;
    u64 uVar9;
    s64 iVar10;
    s64 iVar11;
    u64 uVar12;
    int in_a2_lo;
    int in_a3_lo;
    int in_t0_lo;
    u32 *in_t1;
    int in_t2_lo;
    char cVar13;
    s64 iVar14;
    u64 uVar15;
    u32 uVar16;
    u32 uVar17;
    u32 uVar18;
    int iVar19;
    int iVar20;
    char *pcVar21;
    int *piVar22;
    
    piVar22[2] = in_a2_lo;
    iVar14 = *(arg1 + 0x40);
    piVar22[3] = in_a3_lo;
    piVar22[4] = in_t0_lo;
    piVar22[5] = in_t2_lo;
    piVar22[0x12] = 0;
    if (iVar14 != 0) {
        *(iVar14 + 4) = *(arg1 + 0x44);
        *(iVar14 + 8) = 1 << (*(arg1 + 0x44) & 0x1f);
        _Bfree(arg1,iVar14);
        *(arg1 + 0x40) = 0;
    }
    uVar15 = arg2 >> 0x20;
    if (uVar15 < 0) {
        *in_t1 = 1;
        arg2 = arg2 & 0xffffffffU | (uVar15 & 0x7fffffff) << 0x20;
    }
    else {
        *in_t1 = 0;
    }
    uVar17 = arg2 >> 0x20;
    if ((uVar17 & 0x7ff00000) == 0x7ff00000) {
        *piVar22[4] = 9999;
        if ((arg2 & 0xfffffffffffffU) == 0) {
            iVar20 = 0x208398;
        }
        else {
            iVar20 = 0x2083a8;
        }
        if (piVar22[5] != 0) {
            iVar3 = iVar20 + 8;
            if (*(iVar20 + 3) == '\0') {
                iVar3 = iVar20 + 3;
            }
            *piVar22[5] = iVar3;
        }
        return iVar20;
    }
    iVar14 = dpcmp(arg2,0);
    if (iVar14 == 0) {
        *piVar22[4] = 1;
        if (piVar22[5] != NULL) {
            *piVar22[5] = 0x2083b1;
            return 0x2083b0;
        }
        return 0x2083b0;
    }
    iVar14 = func_0x0018fad8(arg1,arg2,piVar22,/* sp */ 0 + -0xac);
    uVar18 = uVar17 >> 0x14 & 0x7ff;
    uVar16 = arg2;
    if (uVar18 == 0) {
        iVar20 = piVar22[1];
        iVar3 = iVar20 + *piVar22;
        iVar5 = iVar3 + 0x432;
        if (iVar5 < 0x21) {
            uVar17 = uVar16 << (-iVar5 & 0x1fU);
        }
        else {
            uVar17 = uVar17 << (-iVar5 & 0x1fU) | uVar16 >> (iVar3 + 0x412U & 0x1f);
        }
        uVar15 = litodp(uVar17);
        if (uVar17 < 0) {
            uVar15 = func_0x00185d80(uVar15,0x41f0000000000000);
        }
        piVar22[0x11] = 1;
        uVar18 = iVar3 - 1;
        uVar15 = uVar15 & 0xffffffff | (uVar15 >> 0x20) + -0x1f00000 << 0x20;
    }
    else {
        iVar20 = piVar22[1];
        piVar22[0x11] = 0;
        uVar18 = uVar18 - 0x3ff;
        uVar15 = arg2 & 0xffffffffU |
                 ((arg2 & 0xffffffffU | (arg2 >> 0x20 & 0xfffffU) << 0x20) >> 0x20 | 0x3ff00000U) << 0x20;
    }
    uVar6 = dpsub(uVar15,0x3ff8000000000000);
    uVar6 = func_0x00185e40(uVar6,_str_aCoc);
    uVar6 = func_0x00185d80(uVar6,MGS3_RAM(u32, 0x002083c0));
    uVar7 = litodp(uVar18);
    uVar7 = func_0x00185e40(uVar7,MGS3_RAM(u32, 0x002083c8));
    uVar6 = func_0x00185d80(uVar6,uVar7);
    iVar3 = dptoli(uVar6);
    piVar22[0xb] = iVar3;
    iVar8 = dpcmp(uVar6,0);
    if (iVar8 < 0) {
        uVar7 = litodp(piVar22[0xb]);
        iVar8 = dpcmp(uVar6,uVar7);
        iVar3 = piVar22[0xb];
        if (iVar8 != 0) {
            iVar3 = piVar22[0xb] + -1;
        }
        piVar22[0xb] = iVar3;
    }
    piVar22[0xd] = 1;
    if (piVar22[0xb] < 0x17) {
        piVar22[0xd] = 0;
        iVar8 = dpcmp(arg2,*(piVar22[0xb] * 8 + 0x208440));
        iVar3 = piVar22[0xb];
        if (iVar8 < 0) {
            iVar3 = piVar22[0xb] + -1;
        }
        piVar22[0xb] = iVar3;
    }
    iVar20 = (iVar20 - uVar18) + -1;
    if (iVar20 < 0) {
        piVar22[0xf] = 0;
        piVar22[6] = -iVar20;
    }
    else {
        piVar22[0xf] = iVar20;
        piVar22[6] = 0;
    }
    iVar20 = piVar22[0xb];
    if (iVar20 < 0) {
        piVar22[0x10] = 0;
        piVar22[6] = piVar22[6] - piVar22[0xb];
        piVar22[7] = -piVar22[0xb];
    }
    else {
        piVar22[7] = 0;
        piVar22[0x10] = iVar20;
        piVar22[0xf] = piVar22[0xf] + iVar20;
    }
    uVar17 = piVar22[2];
    if (9 < uVar17) {
        uVar17 = 0;
    }
    piVar22[2] = uVar17;
    if (5 < uVar17) {
        piVar22[2] = piVar22[2] + -4;
    }
    piVar22[10] = -1;
    piVar22[8] = -1;
    piVar22[0xe] = 1;
    switch(piVar22[2]) {
    case 0:
    case 1:
        piVar22[3] = 0;
        uVar18 = 0x12;
        break;
    case 2:
        piVar22[0xe] = 0;
    case 4:
        uVar18 = 1;
        if (0 < piVar22[3]) {
            uVar18 = piVar22[3];
        }
        piVar22[3] = uVar18;
        piVar22[10] = uVar18;
        piVar22[8] = uVar18;
        break;
    case 3:
        piVar22[0xe] = 0;
    case 5:
        uVar18 = piVar22[3] + piVar22[0xb] + 1;
        piVar22[10] = piVar22[3] + piVar22[0xb];
        piVar22[8] = uVar18;
        if (uVar18 < 1) {
            uVar18 = 1;
        }
    }
    *(arg1 + 0x44) = 0;
    iVar20 = 4;
    if (0x17 < uVar18) {
        iVar3 = 0;
        do {
            iVar20 = iVar20 * 2;
            iVar3 = iVar3 + 1;
        } while (iVar20 + 0x14U <= uVar18);
        *(arg1 + 0x44) = iVar3;
    }
    iVar20 = _Balloc(arg1,*(arg1 + 0x44));
    piVar22[0x15] = iVar20;
    uVar18 = piVar22[8];
    *(arg1 + 0x40) = iVar20;
    pcVar21 = piVar22[0x15];
    if ((0xe < uVar18) || (uVar1 = piVar22[0xb], 5 < uVar17)) {
code_r0x0018d0f4:
        if ((*piVar22 < 0) || (0xe < piVar22[0xb])) {
            iVar20 = piVar22[2];
            iVar3 = piVar22[6];
            iVar5 = piVar22[7];
            piVar22[0x12] = 0;
            piVar22[0x13] = 0;
            if (piVar22[0xe] != 0) {
                if (1 < iVar20) {
                    iVar4 = piVar22[7];
                    iVar19 = piVar22[8] + -1;
                    iVar5 = iVar4 - iVar19;
                    if (iVar4 < iVar19) {
                        iVar5 = 0;
                        piVar22[7] = iVar4 + (iVar19 - iVar4);
                        piVar22[0x10] = piVar22[0x10] + (iVar19 - iVar4);
                    }
                    iVar19 = piVar22[8];
                    iVar4 = piVar22[0xf];
                    if (iVar19 < 0) {
                        iVar3 = piVar22[6] - iVar19;
                        iVar19 = 0;
                    }
                }
                else {
                    iVar19 = *piVar22 + 0x433;
                    if (piVar22[0x11] == 0) {
                        iVar19 = 0x36 - piVar22[1];
                    }
                    iVar4 = piVar22[0xf];
                }
                piVar22[0xf] = iVar4 + iVar19;
                iVar4 = _i2b(arg1,1);
                piVar22[0x13] = iVar4;
                piVar22[6] = piVar22[6] + iVar19;
            }
            if ((0 < iVar3) && (0 < piVar22[0xf])) {
                iVar4 = piVar22[0xf];
                if (iVar3 < piVar22[0xf]) {
                    iVar4 = iVar3;
                }
                piVar22[0xf] = piVar22[0xf] - iVar4;
                iVar3 = iVar3 - iVar4;
                piVar22[6] = piVar22[6] - iVar4;
            }
            if (0 < piVar22[7]) {
                iVar4 = piVar22[7];
                if (piVar22[0xe] != 0) {
                    if (0 < iVar5) {
                        iVar4 = _pow5mult(arg1,piVar22[0x13],iVar5);
                        piVar22[0x13] = iVar4;
                        iVar8 = _multiply(arg1,piVar22[0x13],iVar14);
                        _Bfree(arg1,iVar14);
                        iVar14 = iVar8;
                    }
                    iVar4 = piVar22[7] - iVar5;
                    if (iVar4 == 0) goto code_r0x0018d43c;
                }
                iVar14 = _pow5mult(arg1,iVar14,iVar4);
            }
code_r0x0018d43c:
            iVar5 = _i2b(arg1,1);
            piVar22[0x14] = iVar5;
            if (0 < piVar22[0x10]) {
                iVar5 = _pow5mult(arg1,piVar22[0x14],piVar22[0x10]);
                piVar22[0x14] = iVar5;
            }
            bVar2 = false;
            if (1 < iVar20) {
code_r0x0018d4b0:
                iVar20 = piVar22[0x10];
            }
            else {
                iVar20 = piVar22[0x10];
                if ((arg2 & 0xfffffffffffffU) == 0) {
                    if ((arg2 >> 0x20 & 0x7ff00000U) != 0) {
                        bVar2 = true;
                        piVar22[6] = piVar22[6] + 1;
                        piVar22[0xf] = piVar22[0xf] + 1;
                    }
                    goto code_r0x0018d4b0;
                }
            }
            if (iVar20 == 0) {
                uVar17 = piVar22[0xf] + 1;
            }
            else {
                iVar20 = _hi0bits(*(*(piVar22[0x14] + 0x10) * 4 + piVar22[0x14] + 0x10));
                uVar17 = piVar22[0xf] - iVar20;
            }
            iVar20 = 0;
            if ((uVar17 & 0x1f) != 0) {
                iVar20 = 0x20 - (uVar17 & 0x1f);
            }
            if (iVar20 < 5) {
                if (iVar20 < 4) {
                    iVar20 = iVar20 + 0x1c;
                    piVar22[0xf] = piVar22[0xf] + iVar20;
                    piVar22[6] = piVar22[6] + iVar20;
                    goto code_r0x0018d510;
                }
            }
            else {
                iVar20 = iVar20 + -4;
                piVar22[0xf] = piVar22[0xf] + iVar20;
                piVar22[6] = piVar22[6] + iVar20;
code_r0x0018d510:
                iVar3 = iVar3 + iVar20;
            }
            if (0 < piVar22[6]) {
                iVar14 = _lshift(arg1,iVar14,piVar22[6]);
            }
            if (0 < piVar22[0xf]) {
                iVar20 = _lshift(arg1,piVar22[0x14],piVar22[0xf]);
                piVar22[0x14] = iVar20;
            }
            if (piVar22[0xd] == 0) {
code_r0x0018d5b4:
                iVar20 = piVar22[8];
            }
            else {
                iVar8 = __mcmp(iVar14,piVar22[0x14]);
                iVar20 = piVar22[8];
                if (iVar8 < 0) {
                    iVar14 = _multadd(arg1,iVar14,10,0);
                    piVar22[0xb] = piVar22[0xb] + -1;
                    if (piVar22[0xe] != 0) {
                        iVar20 = _multadd(arg1,piVar22[0x13],10,0);
                        piVar22[0x13] = iVar20;
                    }
                    piVar22[8] = piVar22[10];
                    goto code_r0x0018d5b4;
                }
            }
            iVar5 = piVar22[0xe];
            if ((iVar20 < 1) && (iVar5 = piVar22[0xe], 2 < piVar22[2])) {
                if (piVar22[8] < 0) goto code_r0x0018d1f4;
                iVar20 = _multadd(arg1,piVar22[0x14],5,0);
                piVar22[0x14] = iVar20;
                iVar8 = __mcmp(iVar14,piVar22[0x14]);
                iVar20 = piVar22[0x15];
                if (0 < iVar8) goto code_r0x0018d168;
                uVar17 = piVar22[3];
                goto code_r0x0018d1f8;
            }
            iVar20 = 1;
            if (iVar5 != 0) {
                if (0 < iVar3) {
                    iVar20 = _lshift(arg1,piVar22[0x13],iVar3);
                    piVar22[0x13] = iVar20;
                }
                piVar22[0x12] = piVar22[0x13];
                if (bVar2) {
                    iVar20 = _Balloc(arg1,*(piVar22[0x13] + 4));
                    piVar22[0x13] = iVar20;
                    memcpy(iVar20 + 0xc,piVar22[0x12] + 0xc,*(piVar22[0x12] + 0x10) * 4 + 8);
                    iVar20 = _lshift(arg1,piVar22[0x13],1);
                    piVar22[0x13] = iVar20;
                }
                iVar20 = 1;
                piVar22[0x16] = uVar16 & 1;
                do {
                    iVar3 = fcn_0018c930(iVar14,piVar22[0x14]);
                    uVar17 = iVar3 + 0x30;
                    iVar8 = __mcmp(iVar14,piVar22[0x12]);
                    iVar10 = __mdiff(arg1,piVar22[0x14],piVar22[0x13]);
                    if (*(iVar10 + 0xc) == 0) {
                        iVar11 = __mcmp(iVar14,iVar10);
                    }
                    else {
                        iVar11 = 1;
                    }
                    _Bfree(arg1,iVar10);
                    if (((iVar11 == 0) && (piVar22[2] == 0)) && ((arg2 & 1U) == 0)) {
                        if (uVar17 != 0x39) {
                            uVar17 = uVar17 + (0 < iVar8);
code_r0x0018d70c:
                            *pcVar21 = uVar17;
                            goto code_r0x0018d710;
                        }
code_r0x0018d71c:
                        *pcVar21 = '9';
                        pcVar21 = pcVar21;
                        goto code_r0x0018d728;
                    }
                    cVar13 = uVar17;
                    if ((iVar8 < 0) || (((iVar8 == 0 && (piVar22[2] == 0)) && (piVar22[0x16] == 0)))) {
                        if (iVar11 < 1) goto code_r0x0018d70c;
                        iVar14 = _lshift(arg1,iVar14,1);
                        iVar8 = __mcmp(iVar14,piVar22[0x14]);
                        if (iVar8 < 1) {
                            if (iVar8 != 0) {
                                *pcVar21 = cVar13;
                                goto code_r0x0018d710;
                            }
                            if ((uVar17 & 1) == 0) {
                                *pcVar21 = cVar13;
                                goto code_r0x0018d710;
                            }
                        }
                        if (iVar3 + 0x31 == 0x3a) goto code_r0x0018d71c;
                        *pcVar21 = iVar3 + 0x31;
                        goto code_r0x0018d710;
                    }
                    if (0 < iVar11) {
                        if (uVar17 == 0x39) goto code_r0x0018d71c;
                        *pcVar21 = cVar13 + '\x01';
                        goto code_r0x0018d710;
                    }
                    *pcVar21 = cVar13;
                    iVar3 = pcVar21 + 1;
                    pcVar21 = iVar3;
                    if (iVar20 == piVar22[8]) goto code_r0x0018d8ac;
                    iVar14 = _multadd(arg1,iVar14,10,0);
                    if (piVar22[0x12] == piVar22[0x13]) {
                        iVar3 = _multadd(arg1,piVar22[0x13],10,0);
                        piVar22[0x13] = iVar3;
                        piVar22[0x12] = iVar3;
                    }
                    else {
                        iVar3 = _multadd(arg1,piVar22[0x12],10,0);
                        piVar22[0x12] = iVar3;
                        iVar3 = _multadd(arg1,piVar22[0x13],10,0);
                        piVar22[0x13] = iVar3;
                    }
                    iVar20 = iVar20 + 1;
                } while( true );
            }
            while( true ) {
                iVar3 = fcn_0018c930(iVar14,piVar22[0x14]);
                uVar17 = iVar3 + 0x30;
                *pcVar21 = uVar17;
                iVar3 = pcVar21 + 1;
                pcVar21 = iVar3;
                if (piVar22[8] <= iVar20) break;
                iVar14 = _multadd(arg1,iVar14,10,0);
                iVar20 = iVar20 + 1;
            }
code_r0x0018d8ac:
            iVar14 = _lshift(arg1,iVar14,1);
            iVar8 = __mcmp(iVar14,piVar22[0x14]);
            if (iVar8 < 1) {
                if ((iVar8 != 0) || ((uVar17 & 1) == 0)) {
                    do {
                        iVar20 = iVar3;
                        iVar3 = iVar20 + -1;
                    } while (*iVar3 == '0');
                    pcVar21 = iVar20;
                    goto code_r0x0018d180;
                }
                pcVar21 = iVar3 + -1;
            }
            else {
                pcVar21 = iVar3 + -1;
            }
code_r0x0018d728:
            cVar13 = *pcVar21;
            if (cVar13 == '9') {
                iVar20 = piVar22[0x15];
                do {
                    if (pcVar21 == iVar20) {
                        piVar22[0xb] = piVar22[0xb] + 1;
                        pcVar21 = piVar22[0x15] + 1;
                        *piVar22[0x15] = 0x31;
                        goto code_r0x0018d180;
                    }
                    pcVar21 = pcVar21 + -1;
                    cVar13 = *pcVar21;
                    iVar20 = piVar22[0x15];
                } while (cVar13 == '9');
            }
            *pcVar21 = cVar13 + '\x01';
code_r0x0018d710:
            pcVar21 = pcVar21 + 1;
        }
        else {
            uVar6 = *(piVar22[0xb] * 8 + 0x208440);
            if ((-1 < piVar22[3]) || (0 < piVar22[8])) {
                iVar20 = 1;
                do {
                    uVar7 = dpdiv(arg2,uVar6);
                    uVar15 = dptoli(uVar7);
                    uVar7 = litodp(uVar15);
                    uVar7 = func_0x00185e40(uVar7,uVar6);
                    uVar7 = dpsub(arg2,uVar7);
                    *pcVar21 = uVar15 + '0';
                    iVar3 = pcVar21 + 1;
                    pcVar21 = iVar3;
                    if (iVar20 == piVar22[8]) {
                        uVar7 = func_0x00185d80(uVar7,uVar7);
                        iVar8 = dpcmp(uVar6,uVar7);
                        if (iVar8 < 0) goto code_r0x0018d28c;
                        iVar8 = dpcmp(uVar6,uVar7);
                        if ((iVar8 == 0) && ((uVar15 & 1) != 0)) goto code_r0x0018d28c;
                        break;
                    }
                    iVar20 = iVar20 + 1;
                    arg2 = func_0x00185e40(0x4024000000000000,uVar7);
                    iVar8 = dpcmp(arg2,0);
                } while (iVar8 != 0);
                goto code_r0x0018d1c4;
            }
            piVar22[0x13] = 0;
            piVar22[0x14] = 0;
            if (piVar22[8] < 0) {
code_r0x0018d1f4:
                uVar17 = piVar22[3];
                goto code_r0x0018d1f8;
            }
            uVar6 = func_0x00185e40(uVar6,0x4014000000000000);
            iVar8 = dpcmp(arg2,uVar6);
            uVar17 = piVar22[3];
            if (iVar8 < 1) goto code_r0x0018d1f8;
code_r0x0018d164:
            iVar20 = piVar22[0x15];
code_r0x0018d168:
            *iVar20 = 0x31;
            pcVar21 = iVar20 + 1;
            piVar22[0xb] = piVar22[0xb] + 1;
        }
    }
    else {
        piVar22[9] = uVar18;
        iVar20 = 2;
        piVar22[0xc] = uVar1;
        if (uVar1 < 1) {
            uVar17 = -piVar22[0xb];
            uVar15 = arg2;
            if (uVar17 == 0) goto code_r0x0018cff4;
            uVar18 = uVar17 >> 4;
            uVar15 = func_0x00185e40(*((uVar17 & 0xf) * 8 + 0x208440),arg2);
            if (uVar18 == 0) goto code_r0x0018cff4;
            iVar3 = 0x208508;
            do {
                if ((uVar18 & 1) != 0) {
                    iVar20 = iVar20 + 1;
                    uVar15 = func_0x00185e40(*iVar3,uVar15);
                }
                uVar18 = uVar18 >> 1;
                iVar3 = iVar3 + 8;
            } while (uVar18 != 0);
            iVar3 = piVar22[0xd];
        }
        else {
            uVar17 = piVar22[0xb] >> 4;
            uVar6 = *((uVar1 & 0xf) * 8 + 0x208440);
            uVar15 = arg2;
            if ((uVar17 & 0x10) != 0) {
                uVar17 = uVar17 & 0xf;
                iVar20 = 3;
                uVar15 = dpdiv(arg2,MGS3_RAM(u32, 0x00208528));
            }
            if (uVar17 != 0) {
                iVar3 = 0x208508;
                do {
                    if ((uVar17 & 1) != 0) {
                        iVar20 = iVar20 + 1;
                        uVar6 = func_0x00185e40(uVar6,*iVar3);
                    }
                    uVar17 = uVar17 >> 1;
                    iVar3 = iVar3 + 8;
                } while (uVar17 != 0);
            }
            uVar15 = dpdiv(uVar15,uVar6);
code_r0x0018cff4:
            iVar3 = piVar22[0xd];
        }
        if (iVar3 != 0) {
            iVar8 = dpcmp(uVar15,0x3ff0000000000000);
            if ((-1 < iVar8) || (piVar22[8] < 1)) goto code_r0x0018d048;
            if (0 < piVar22[10]) {
                piVar22[8] = piVar22[10];
                uVar15 = func_0x00185e40(0x4024000000000000,uVar15);
                iVar20 = iVar20 + 1;
                piVar22[0xb] = piVar22[0xb] + -1;
                goto code_r0x0018d048;
            }
code_r0x0018d0dc:
            piVar22[0xb] = piVar22[0xc];
            piVar22[8] = piVar22[9];
            pcVar21 = piVar22[0x15];
            goto code_r0x0018d0f4;
        }
code_r0x0018d048:
        uVar6 = litodp(iVar20);
        uVar6 = func_0x00185e40(uVar6,uVar15);
        uVar9 = func_0x00185d80(uVar6,0x401c000000000000);
        uVar9 = uVar9 & 0xffffffff | (uVar9 >> 0x20) + -0x3400000 << 0x20;
        if (piVar22[8] != 0) {
            if (piVar22[0xe] != 0) {
                iVar20 = 0;
                uVar6 = dpdiv(0x3fe0000000000000,*(piVar22[8] * 8 + 0x208440 + -8));
                uVar6 = dpsub(uVar6,uVar9);
                while( true ) {
                    uVar7 = dptoli(uVar15);
                    uVar12 = litodp(uVar7);
                    uVar12 = dpsub(uVar15,uVar12);
                    *pcVar21 = uVar7 + '0';
                    iVar8 = dpcmp(uVar12,uVar6);
                    iVar3 = pcVar21 + 1;
                    pcVar21 = iVar3;
                    if (iVar8 < 0) break;
                    uVar7 = dpsub(0x3ff0000000000000,uVar12);
                    iVar8 = dpcmp(uVar7,uVar6);
                    if (iVar8 < 0) goto code_r0x0018d28c;
                    iVar20 = iVar20 + 1;
                    if (piVar22[8] <= iVar20) goto code_r0x0018d0dc;
                    uVar6 = func_0x00185e40(0x4024000000000000,uVar6);
                    uVar15 = func_0x00185e40(0x4024000000000000,uVar12);
                }
                goto code_r0x0018d1c4;
            }
            iVar20 = 1;
            uVar6 = func_0x00185e40(*(piVar22[8] * 8 + 0x208440 + -8),uVar9);
            while( true ) {
                uVar7 = dptoli(uVar15);
                uVar12 = litodp(uVar7);
                uVar12 = dpsub(uVar15,uVar12);
                *pcVar21 = uVar7 + '0';
                iVar5 = pcVar21;
                iVar3 = iVar5 + 1;
                pcVar21 = iVar3;
                if (iVar20 == piVar22[8]) break;
                iVar20 = iVar20 + 1;
                uVar15 = func_0x00185e40(0x4024000000000000,uVar12);
            }
            uVar7 = func_0x00185d80(0x3fe0000000000000,uVar6);
            iVar8 = dpcmp(uVar7,uVar12);
            if (iVar8 < 0) {
code_r0x0018d28c:
                pcVar21 = iVar3 + -1;
                cVar13 = *pcVar21;
                if (cVar13 == '9') {
                    iVar20 = piVar22[0x15];
                    do {
                        if (pcVar21 == iVar20) {
                            piVar22[0xb] = piVar22[0xb] + 1;
                            *piVar22[0x15] = 0x30;
                            cVar13 = '0';
                            break;
                        }
                        pcVar21 = pcVar21 + -1;
                        cVar13 = *pcVar21;
                        iVar20 = piVar22[0x15];
                    } while (cVar13 == '9');
                }
                *pcVar21 = cVar13 + '\x01';
                pcVar21 = pcVar21 + 1;
                goto code_r0x0018d1c4;
            }
            uVar6 = dpsub(0x3fe0000000000000,uVar6);
            iVar8 = dpcmp(uVar12,uVar6);
            if (iVar8 < 0) {
                for (; *iVar5 == '0'; iVar5 = iVar5 + -1) {
                }
                pcVar21 = iVar5 + 1;
                goto code_r0x0018d1c4;
            }
            goto code_r0x0018d0dc;
        }
        piVar22[0x13] = 0;
        uVar6 = dpsub(uVar15,0x4014000000000000);
        piVar22[0x14] = 0;
        iVar8 = dpcmp(uVar9,uVar6);
        if (iVar8 < 0) goto code_r0x0018d164;
        uVar7 = dpsub(0,uVar9);
        iVar8 = dpcmp(uVar6,uVar7);
        uVar17 = piVar22[3];
        if (-1 < iVar8) goto code_r0x0018d0dc;
code_r0x0018d1f8:
        piVar22[0xb] = ~uVar17;
    }
code_r0x0018d180:
    _Bfree(arg1,piVar22[0x14]);
    if (piVar22[0x13] != 0) {
        iVar20 = piVar22[0x13];
        if ((piVar22[0x12] != 0) && (piVar22[0x12] != piVar22[0x13])) {
            _Bfree(arg1,piVar22[0x12]);
            iVar20 = piVar22[0x13];
        }
        _Bfree(arg1,iVar20);
    }
code_r0x0018d1c4:
    _Bfree(arg1,iVar14);
    *pcVar21 = '\0';
    *piVar22[4] = piVar22[0xb] + 1;
    if (piVar22[5] != NULL) {
        *piVar22[5] = pcVar21;
    }
    return piVar22[0x15];
}

// @addr 0x0018dd40
u64 fflush(FILE *stream)

{
    u16 uVar1;
    int iVar2;
    s64 iVar3;
    u64 uVar4;
    u32 uVar5;
    int iVar6;
    u64 uVar7;
    u64 uVar8;
    int iVar9;
    int *piVar10;
    u64 uVar11;
    u64 *puVar12;
    u64 *puVar13;
    u64 uVar14;
    
    iVar9 = MGS3_RAM(s32, 0x001dbb30);
    if (stream == NULL) {
        uVar7 = *puVar12;
        uVar8 = puVar12[1];
        uVar14 = puVar12[3];
        puVar13[2] = puVar12[2];
        piVar10 = iVar9 + 0x1d8;
        *puVar13 = uVar7;
        uVar11 = 0;
        puVar13[1] = uVar8;
        puVar13[5] = uVar14;
        if (piVar10 != NULL) {
            iVar9 = piVar10[1];
            while( true ) {
                iVar6 = piVar10[2];
                while (iVar9 = iVar9 + -1, -1 < iVar9) {
                    if (*(iVar6 + 0xc) != 0) {
                        uVar4 = fflush(iVar6);
                        uVar11 = uVar11 | uVar4;
                    }
                    iVar6 = iVar6 + 0x58;
                }
                piVar10 = *piVar10;
                if (piVar10 == NULL) break;
                iVar9 = piVar10[1];
            }
        }
        return uVar11;
    }
    if (*(stream + 0x54) == 0) {
        iVar3 = MGS3_RAM(s32, 0x001dbb30);
        *(stream + 0x54) = MGS3_RAM(s32, 0x001dbb30);
        iVar9 = *(iVar3 + 0x38);
    }
    else {
        iVar9 = *(*(stream + 0x54) + 0x38);
    }
    if (iVar9 == 0) {
        __sinit();
        uVar1 = *(stream + 0xc);
    }
    else {
        uVar1 = *(stream + 0xc);
    }
    if ((uVar1 & 8) != 0) {
        iVar9 = *(stream + 0x10);
        if (iVar9 != 0) {
            iVar6 = *stream;
            uVar5 = 0;
            *stream = iVar9;
            iVar6 = iVar6 - iVar9;
            if ((uVar1 & 3) == 0) {
                uVar5 = *(stream + 0x14);
            }
            *(stream + 8) = uVar5;
            if (0 < iVar6) {
                iVar2 = *(stream + 0x24);
                while( true ) {
                    iVar3 = (*iVar2)(*(stream + 0x1c),iVar9,iVar6);
                    iVar6 = iVar6 - iVar3;
                    iVar9 = iVar9 + iVar3;
                    if (iVar3 < 1) {
                        *(stream + 0xc) = *(stream + 0xc) | 0x40;
                        return 0xffffffffffffffff;
                    }
                    if (iVar6 < 1) break;
                    iVar2 = *(stream + 0x24);
                }
            }
        }
    }
    return 0;
}

// @addr 0x0018de50
void std(s64 arg1)

{
    u16 in_a1_lo;
    u16 in_a2_lo;
    u32 in_a3_lo;
    
    *(arg1 + 0x54) = in_a3_lo;
    *(arg1 + 0xc) = in_a1_lo;
    *(arg1 + 0xe) = in_a2_lo;
    *(arg1 + 0x20) = 0x190008;
    *(arg1 + 0x24) = 0x190068;
    *arg1 = 0;
    *(arg1 + 4) = 0;
    *(arg1 + 8) = 0;
    *(arg1 + 0x28) = 0x1900e8;
    *(arg1 + 0x2c) = 0x190150;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x14) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x1c) = arg1;
    return;
}

// @addr 0x0018df20
u32 * __sfp(s64 arg1)

{
    int iVar1;
    int *piVar2;
    int iVar3;
    u32 *puVar4;
    int *piVar5;
    u64 *puVar6;
    
    if (*(arg1 + 0x38) == 0) {
        __sinit();
    }
    piVar5 = arg1 + 0x1d8;
    while( true ) {
        while( true ) {
            iVar1 = piVar5[1];
            iVar3 = piVar5[2];
            while (iVar1 = iVar1 + -1, -1 < iVar1) {
                puVar4 = iVar3;
                if (*(puVar4 + 3) == 0) {
                    puVar4[0x15] = arg1;
                    *(puVar4 + 3) = 1;
                    *puVar4 = 0;
                    puVar4[2] = 0;
                    *(puVar4 + 0xe) = 0xffff;
                    puVar4[1] = 0;
                    puVar4[4] = 0;
                    puVar4[5] = 0;
                    puVar4[6] = 0;
                    puVar4[0xc] = 0;
                    puVar4[0xd] = 0;
                    puVar4[0x11] = 0;
                    puVar4[0x12] = 0;
                    return puVar4;
                }
                iVar3 = iVar3 + 0x58;
            }
            if (*piVar5 == NULL) break;
            piVar5 = *piVar5;
        }
        piVar2 = __sfmoreglue(arg1,4);
        *piVar5 = piVar2;
        if (piVar2 == NULL) break;
        piVar5 = piVar2;
    }
    *arg1 = 0xc;
    return NULL;
}

// @addr 0x0018dff8
u64 fcn_0018dff8(int param_1)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    u64 uVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    uVar8 = *puVar6;
    piVar4 = param_1 + 0x1d8;
    uVar5 = 0;
    puVar7[5] = uVar8;
    if (piVar4 != NULL) {
        iVar3 = piVar4[1];
        while( true ) {
            iVar2 = piVar4[2];
            while (iVar3 = iVar3 + -1, -1 < iVar3) {
                if (*(iVar2 + 0xc) != 0) {
                    uVar1 = fflush(iVar2);
                    uVar5 = uVar5 | uVar1;
                }
                iVar2 = iVar2 + 0x58;
            }
            piVar4 = *piVar4;
            if (piVar4 == NULL) break;
            iVar3 = piVar4[1];
        }
    }
    return uVar5;
}

// @addr 0x0018e038
void __sinit(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    u64 *puVar3;
    
    *(arg1 + 0x1d8) = 0;
    *(arg1 + 0x3c) = 0x18dff8;
    *(arg1 + 0x38) = 1;
    *(arg1 + 0x1e0) = arg1 + 0x1e4;
    *(arg1 + 0x1dc) = 3;
    std(*(arg1 + 4));
    std(*(arg1 + 8));
    iVar1 = *(arg1 + 0xc);
    puVar2 = iVar1;
    puVar2[0x15] = arg1;
    *(puVar2 + 3) = 10;
    *(puVar2 + 0xe) = 2;
    puVar2[8] = 0x190008;
    puVar2[9] = 0x190068;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[10] = 0x1900e8;
    puVar2[0xb] = 0x190150;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = iVar1;
    return;
}

// @addr 0x0018e398
u64 _malloc_trim_r(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    s64 iVar4;
    u64 uVar5;
    u64 *puVar6;
    
    __malloc_lock();
    uVar5 = *(MGS3_RAM(s32, 0x001dbb40) + 4) & 0xfffffffc;
    iVar4 = ((uVar5 - (arg2 & 0xffffffffU)) + 0xfef >> 0xc) - 1;
    if (0xfff < iVar4 * 0x1000) {
        iVar1 = fcn_0018a0f0(arg1,0);
        iVar3 = uVar5;
        if (iVar1 == MGS3_RAM(s32, 0x001dbb40) + iVar3) {
            iVar1 = (iVar4 << 0x2c) >> 0x20;
            iVar2 = fcn_0018a0f0(arg1,-iVar1);
            if (iVar2 != -1) {
                *(MGS3_RAM(s32, 0x001dbb40) + 4) = iVar3 + iVar4 * -0x1000 | 1;
                MGS3_RAM(s32, 0x001dbf68) = MGS3_RAM(s32, 0x001dbf68) - iVar1;
                __malloc_unlock(arg1,0);
                return 1;
            }
            iVar1 = fcn_0018a0f0(arg1);
            if (0xf < iVar1 - MGS3_RAM(s32, 0x001dbb40)) {
                MGS3_RAM(s32, 0x001dbf68) = iVar1 - MGS3_RAM(s32, 0x001dbf50);
                *(MGS3_RAM(s32, 0x001dbb40) + 4) = iVar1 - MGS3_RAM(s32, 0x001dbb40) | 1;
            }
        }
    }
    __malloc_unlock(arg1);
    return 0;
}

// @addr 0x0018e4f8
u64 __sfvwrite(s64 arg1,s64 arg2)

{
    bool bVar1;
    s64 iVar2;
    u16 uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    u64 uVar7;
    int *piVar8;
    u64 uVar9;
    u64 *puVar10;
    
    if (*(arg2 + 8) == 0) {
        return 0;
    }
    uVar3 = *(arg1 + 0xc);
    if (((uVar3 & 8) == 0) || (*(arg1 + 0x10) == 0)) {
        iVar2 = __swsetup(arg1);
        if (iVar2 != 0) {
            return 0xffffffffffffffff;
        }
        uVar3 = *(arg1 + 0xc);
        iVar4 = *arg2;
    }
    else {
        iVar4 = *arg2;
    }
    piVar8 = iVar4;
    uVar9 = 0;
    if ((uVar3 & 2) != 0) {
        while( true ) {
            if (uVar9 == 0) {
                do {
                    0 = *piVar8;
                    uVar9 = piVar8[1];
                    piVar8 = piVar8 + 8;
                } while (uVar9 == 0);
            }
            uVar7 = 0x400;
            if (uVar9 < 0x401) {
                uVar7 = uVar9;
            }
            iVar2 = (**(arg1 + 0x24))(*(arg1 + 0x1c),0,uVar7);
            iVar4 = iVar2;
            0 = 0 + iVar4;
            if (iVar2 < 1) break;
            uVar9 = uVar9 - iVar4;
            iVar4 = *(arg2 + 8) - iVar4;
            *(arg2 + 8) = iVar4;
            if (iVar4 == 0) {
                return 0;
            }
        }
code_r0x0018e60c:
        uVar3 = *(arg1 + 0xc);
code_r0x0018e610:
        *(arg1 + 0xc) = uVar3 | 0x40;
        return 0xffffffffffffffff;
    }
    bVar1 = false;
    if ((uVar3 & 1) != 0) {
        do {
            if (uVar9 == 0) {
                bVar1 = false;
                do {
                    0 = *piVar8;
                    uVar9 = piVar8[1];
                    piVar8 = piVar8 + 8;
                } while (uVar9 == 0);
            }
            if (!bVar1) {
                iVar2 = memchr(0,10,uVar9);
                iVar4 = uVar9;
                if (iVar2 != 0) {
                    iVar4 = iVar2 - 0;
                }
                0 = iVar4 + 1;
                bVar1 = true;
            }
            iVar4 = *(arg1 + 0x14);
            uVar7 = uVar9;
            if (unaff_s6 <= uVar9) {
            }
            iVar6 = *(arg1 + 8) + iVar4;
            if ((*(arg1 + 0x10) < *arg1) && (iVar6 < uVar7)) {
                memmove(*arg1,0,iVar6);
                *arg1 = *arg1 + iVar6;
                iVar2 = fflush(arg1);
                if (iVar2 != 0) {
                    uVar3 = *(arg1 + 0xc);
                    goto code_r0x0018e610;
                }
            }
            else if (uVar7 < iVar4) {
                memmove(*arg1,0,uVar7);
                iVar6 = uVar7;
                *(arg1 + 8) = *(arg1 + 8) - iVar6;
                *arg1 = *arg1 + iVar6;
            }
            else {
                iVar2 = (**(arg1 + 0x24))(*(arg1 + 0x1c),0,iVar4);
                iVar6 = iVar2;
                if (iVar2 < 1) {
                    uVar3 = *(arg1 + 0xc);
                    goto code_r0x0018e610;
                }
            }
            0 = 0 - iVar6;
            if (unaff_s6 == 0) {
                iVar2 = fflush(arg1);
                bVar1 = false;
                if (iVar2 != 0) goto code_r0x0018e60c;
                iVar4 = *(arg2 + 8);
            }
            else {
                iVar4 = *(arg2 + 8);
            }
            0 = 0 + iVar6;
            uVar9 = uVar9 - iVar6;
            *(arg2 + 8) = iVar4 - iVar6;
            if (iVar4 - iVar6 == 0) {
                return 0;
            }
        } while( true );
    }
code_r0x0018e634:
    if (uVar9 == 0) {
        do {
            0 = *piVar8;
            uVar9 = piVar8[1];
            piVar8 = piVar8 + 8;
        } while (uVar9 == 0);
    }
    iVar4 = *(arg1 + 8);
    uVar7 = iVar4;
    iVar6 = uVar9;
    if ((uVar3 & 0x200) == 0) {
        if ((*(arg1 + 0x10) < *arg1) && (uVar7 < uVar9)) {
            memmove(*arg1,0,uVar7);
            *arg1 = *arg1 + iVar4;
            iVar2 = fflush(arg1);
            if (iVar2 != 0) {
                uVar3 = *(arg1 + 0xc);
                goto code_r0x0018e610;
            }
            iVar5 = *(arg2 + 8);
            goto code_r0x0018e6a0;
        }
        if (uVar9 < *(arg1 + 0x14)) {
            memmove(*arg1,0,uVar9);
            *(arg1 + 8) = *(arg1 + 8) - iVar6;
            *arg1 = *arg1 + iVar6;
            goto code_r0x0018e69c;
        }
        uVar9 = (**(arg1 + 0x24))(*(arg1 + 0x1c),0,*(arg1 + 0x14));
        if (uVar9 < 1) {
            uVar3 = *(arg1 + 0xc);
            goto code_r0x0018e610;
        }
    }
    else {
        if (uVar9 < uVar7) {
            uVar7 = uVar9;
        }
        memmove(*arg1,0,uVar7);
        *(arg1 + 8) = *(arg1 + 8) - uVar7;
        *arg1 = *arg1 + uVar7;
    }
code_r0x0018e69c:
    iVar4 = uVar9;
    iVar5 = *(arg2 + 8);
code_r0x0018e6a0:
    0 = 0 + iVar4;
    uVar9 = iVar6 - iVar4;
    *(arg2 + 8) = iVar5 - iVar4;
    if (iVar5 - iVar4 == 0) {
        return 0;
    }
    uVar3 = *(arg1 + 0xc);
    goto code_r0x0018e634;
}

// @addr 0x0018e8c0
u64 _fwalk(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    u64 uVar5;
    u64 *puVar6;
    
    piVar4 = arg1 + 0x1d8;
    uVar5 = 0;
    if (piVar4 != NULL) {
        iVar3 = piVar4[1];
        while( true ) {
            iVar2 = piVar4[2];
            while (iVar3 = iVar3 + -1, -1 < iVar3) {
                if (*(iVar2 + 0xc) != 0) {
                    uVar1 = (*arg2)(iVar2);
                    uVar5 = uVar5 | uVar1;
                }
                iVar2 = iVar2 + 0x58;
            }
            piVar4 = *piVar4;
            if (piVar4 == NULL) break;
            iVar3 = piVar4[1];
        }
    }
    return uVar5;
}

// @addr 0x0018e950
u32 _setlocale_r(s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 *puVar2;
    
    if (arg3 != 0) {
        iVar1 = strcmp(arg3,0x208428);
        if ((iVar1 != 0) && (iVar1 = strcmp(arg3,0x2083f0), iVar1 != 0)) {
            return 0;
        }
        *(arg1 + 0x34) = arg3;
        *(arg1 + 0x30) = arg2;
    }
    return 0x208428;
}

// @addr 0x0018e9e8
u32 setlocale(int category,char *locale)

{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    iVar2 = MGS3_RAM(s32, 0x001dbb30);
    uVar5 = *puVar4;
    puVar3[4] = uVar5;
    if (locale != NULL) {
        iVar1 = strcmp(locale,0x208428);
        if ((iVar1 != 0) && (iVar1 = strcmp(locale,0x2083f0), iVar1 != 0)) {
            return 0;
        }
        *(iVar2 + 0x34) = locale;
        *(iVar2 + 0x30) = category;
    }
    return 0x208428;
}

// @addr 0x0018ea10
u32 fcn_0018ea10(void)

{
    
    return 0x2083f8;
}

// @addr 0x0018ea30
void __smakebuf(s64 arg1)

{
    bool bVar1;
    s64 iVar2;
    u16 uVar3;
    int iVar4;
    s64 iVar5;
    
    uVar3 = *(arg1 + 0xc);
    if ((uVar3 & 2) != 0) {
        iVar4 = arg1 + 0x43;
        *(arg1 + 0x14) = 1;
        *(arg1 + 0x10) = iVar4;
        *arg1 = iVar4;
        return;
    }
    if (-1 < *(arg1 + 0xe)) {
        iVar2 = _fstat_r(*(arg1 + 0x54),*(arg1 + 0xe),iVar5);
        if (-1 < iVar2) {
            bVar1 = (*(iVar5 + 4) & 0xf000) == 0x2000;
            if ((*(iVar5 + 4) & 0xf000) == 0x8000) {
                uVar3 = *(arg1 + 0xc);
                if (*(arg1 + 0x28) != 0x1900e8) goto code_r0x0018eb74;
                *(arg1 + 0x4c) = 0x400;
                uVar3 = uVar3 | 0x400;
            }
            else {
                uVar3 = *(arg1 + 0xc);
code_r0x0018eb74:
                uVar3 = uVar3 | 0x800;
            }
            *(arg1 + 0xc) = uVar3;
            goto code_r0x0018eab4;
        }
        uVar3 = *(arg1 + 0xc);
    }
    bVar1 = false;
    *(arg1 + 0xc) = uVar3 | 0x800;
code_r0x0018eab4:
    iVar2 = _malloc_r(*(arg1 + 0x54),0x400);
    uVar3 = *(arg1 + 0xc);
    if (iVar2 == 0) {
        iVar4 = arg1 + 0x43;
        *(arg1 + 0x10) = iVar4;
        *(arg1 + 0x14) = 1;
        *(arg1 + 0xc) = uVar3 | 2;
        *arg1 = iVar4;
    }
    else {
        *(arg1 + 0x10) = iVar2;
        *(*(arg1 + 0x54) + 0x3c) = 0x18dff8;
        *(arg1 + 0xc) = uVar3 | 0x80;
        *(arg1 + 0x14) = 0x400;
        *arg1 = iVar2;
        if ((bVar1) && (iVar2 = fcn_00190fd0(*(arg1 + 0xe)), iVar2 != 0)) {
            *(arg1 + 0xc) = *(arg1 + 0xc) | 1;
        }
    }
    return;
}

// @addr 0x0018eb80
u64 _mbtowc_r(u64 noname_0,s64 arg1,s64 arg2)

{
    u64 uVar1;
    s64 in_a3;
    
    uVar1 = 0;
    if (arg1 == 0) {
    }
    if ((arg2 != 0) && (uVar1 = 0xffffffffffffffff, in_a3 != 0)) {
        *arg1 = *arg2;
        uVar1 = *arg2 != '\0';
    }
    return uVar1;
}

// @addr 0x0018ed98
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    u32 uVar4;
    u64 *puVar5;
    
    iVar1 = *(arg1 + 0x4c);
    if (iVar1 == 0) {
        iVar1 = _calloc_r(arg1,4,0x10);
        *(arg1 + 0x4c) = iVar1;
        if (iVar1 == 0) {
            return NULL;
        }
    }
    uVar4 = arg2;
    piVar3 = uVar4 * 4 + iVar1;
    piVar2 = *piVar3;
    if (piVar2 == NULL) {
        iVar1 = 1 << (uVar4 & 0x1f);
        piVar2 = _calloc_r(arg1,1,iVar1 * 4 + 0x14);
        if (piVar2 == NULL) {
            return NULL;
        }
        piVar2[1] = uVar4;
        piVar2[2] = iVar1;
    }
    else {
        *piVar3 = *piVar2;
    }
    piVar2[4] = 0;
    piVar2[3] = 0;
    return piVar2;
}

// @addr 0x0018ee40
void _Bfree(s64 arg1,s64 arg2)

{
    u32 *puVar1;
    
    if (arg2 != 0) {
        puVar1 = *(arg2 + 4) * 4 + *(arg1 + 0x4c);
        *arg2 = *puVar1;
        *puVar1 = arg2;
    }
    return;
}

// @addr 0x0018f0a0
{
    int iVar1;
    
    iVar1 = 0;
    if ((arg1 & 0xffffffffffff0000U) == 0) {
        iVar1 = 0x10;
        arg1 = arg1 << 0x10;
    }
    if ((arg1 & 0xffffffffff000000U) == 0) {
        iVar1 = iVar1 + 8;
        arg1 = arg1 << 8;
    }
    if ((arg1 & 0xfffffffff0000000U) == 0) {
        iVar1 = iVar1 + 4;
        arg1 = arg1 << 4;
    }
    if ((arg1 & 0xffffffffc0000000U) == 0) {
        iVar1 = iVar1 + 2;
        arg1 = arg1 << 2;
    }
    if ((-1 < arg1) && (iVar1 = iVar1 + 1, (arg1 & 0x40000000U) == 0)) {
        return 0x20;
    }
    return iVar1;
}

// @addr 0x0018f120
{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    
    uVar2 = *arg1;
    if ((uVar2 & 7) != 0) {
        if ((uVar2 & 1) != 0) {
            return 0;
        }
        uVar3 = uVar2 >> 2;
        if ((uVar2 & 2) == 0) {
            iVar1 = 2;
        }
        else {
            uVar3 = uVar2 >> 1;
            iVar1 = 1;
        }
        *arg1 = uVar3;
        return iVar1;
    }
    iVar1 = 0;
    if ((uVar2 & 0xffff) == 0) {
        iVar1 = 0x10;
        uVar2 = uVar2 >> 0x10;
    }
    if ((uVar2 & 0xff) == 0) {
        iVar1 = iVar1 + 8;
        uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf) == 0) {
        iVar1 = iVar1 + 4;
        uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 3) == 0) {
        iVar1 = iVar1 + 2;
        uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 1;
        if (uVar2 >> 1 == 0) {
            return 0x20;
        }
        *arg1 = uVar2 >> 1;
    }
    else {
        *arg1 = uVar2;
    }
    return iVar1;
}

// @addr 0x0018f1e0
void _i2b(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = _Balloc(arg1,1);
    *(iVar1 + 0x14) = arg2;
    *(iVar1 + 0x10) = 1;
    return;
}

// @addr 0x0018f420
{
    int *piVar1;
    u32 uVar2;
    u32 uVar3;
    int *arg3_00;
    s64 arg2_00;
    u64 *puVar4;
    
    if ((arg3 & 3U) != 0) {
        arg2 = _multadd(arg1,arg2,*((arg3 & 3U) * 4 + 0x208430 + -4),0);
    }
    uVar3 = arg3 >> 2;
    if (uVar3 != 0) {
        piVar1 = *(arg1 + 0x48);
        arg2_00 = arg2;
        if (*(arg1 + 0x48) == NULL) {
            piVar1 = _i2b(arg1,0x271);
            *(arg1 + 0x48) = piVar1;
            *piVar1 = 0;
        }
        while( true ) {
            arg3_00 = piVar1;
            uVar2 = uVar3 & 1;
            uVar3 = uVar3 >> 1;
            arg2 = arg2_00;
            if (uVar2 != 0) {
                arg2 = _multiply(arg1,arg2_00,arg3_00);
                _Bfree(arg1,arg2_00);
            }
            if (uVar3 == 0) break;
            piVar1 = *arg3_00;
            arg2_00 = arg2;
            if (*arg3_00 == NULL) {
                piVar1 = _multiply(arg1,arg3_00,arg3_00);
                *arg3_00 = piVar1;
                *piVar1 = 0;
            }
        }
    }
    return arg2;
}

// @addr 0x0018f528
{
    s64 iVar1;
    int iVar2;
    u32 *puVar3;
    u32 *puVar4;
    int iVar5;
    u32 *puVar6;
    int iVar7;
    u32 uVar8;
    int iVar9;
    int iVar10;
    u64 *puVar11;
    
    iVar9 = arg3 >> 5;
    iVar7 = iVar9 + *(arg2 + 0x10);
    iVar10 = iVar7 + 1;
    iVar2 = *(arg2 + 4);
    for (iVar5 = *(arg2 + 8); iVar5 < iVar10; iVar5 = iVar5 << 1) {
        iVar2 = iVar2 + 1;
    }
    iVar1 = _Balloc(arg1,iVar2);
    puVar6 = iVar1 + 0x14;
    if (0 < iVar9) {
        do {
            *puVar6 = 0;
            iVar9 = iVar9 + -1;
            puVar6 = puVar6 + 4;
        } while (iVar9 != 0);
    }
    iVar5 = arg2 + 0x14;
    puVar4 = iVar5;
    puVar3 = iVar5 + *(arg2 + 0x10) * 4;
    if ((arg3 & 0x1fU) == 0) {
        do {
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 4;
            puVar6 = puVar6 + 4;
        } while (puVar4 < puVar3);
    }
    else {
        uVar8 = 0;
        iVar5 = arg3 & 0x1fU;
        do {
            *puVar6 = *puVar4 << iVar5 | uVar8;
            uVar8 = *puVar4;
            puVar6 = puVar6 + 4;
            puVar4 = puVar4 + 4;
            uVar8 = uVar8 >> (0x20U - iVar5 & 0x1f);
        } while (puVar4 < puVar3);
        *puVar6 = uVar8;
        if (uVar8 != 0) {
            iVar10 = iVar7 + 2;
        }
    }
    *(iVar1 + 0x10) = iVar10 + -1;
    _Bfree(arg1,arg2);
    return iVar1;
}

// @addr 0x0018f688
{
    u32 uVar1;
    u32 *puVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    iVar5 = *(arg1 + 0x10) - *(arg2 + 0x10);
    if (iVar5 == 0) {
        iVar4 = *(arg2 + 0x10) * 4;
        iVar5 = arg1 + 0x14;
        iVar3 = iVar5 + iVar4;
        puVar2 = arg2 + 0x14 + iVar4;
        do {
            iVar3 = iVar3 + -4;
            puVar2 = puVar2 + -4;
            uVar1 = *iVar3;
            iVar4 = -1;
            if (*puVar2 <= uVar1) {
                iVar4 = 1;
            }
            if (uVar1 != *puVar2) {
                return iVar4;
            }
        } while (iVar5 < iVar3);
        iVar5 = 0;
    }
    return iVar5;
}

// @addr 0x0018f6f0
void __mdiff(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    s64 iVar4;
    s64 iVar5;
    int iVar6;
    u32 *puVar7;
    int iVar8;
    u32 *puVar9;
    u32 *puVar10;
    int iVar11;
    int iVar12;
    u16 *puVar13;
    int *piVar14;
    s64 iVar15;
    u64 *puVar16;
    
    iVar4 = __mcmp(arg2,arg3);
    if (iVar4 == 0) {
        iVar4 = _Balloc(arg1,0);
        *(iVar4 + 0x14) = 0;
        *(iVar4 + 0x10) = 1;
    }
    else {
        iVar15 = arg2;
        if (iVar4 < 0) {
            iVar15 = arg3;
            arg3 = arg2;
        }
        iVar5 = _Balloc(arg1,*(iVar15 + 4));
        iVar11 = *(iVar15 + 0x10);
        iVar6 = iVar15 + 0x14;
        puVar7 = iVar6;
        iVar1 = *(arg3 + 0x10);
        iVar8 = arg3 + 0x14;
        puVar9 = iVar8;
        *(iVar5 + 0xc) = iVar4 < 0;
        puVar10 = iVar6 + iVar11 * 4;
        puVar13 = iVar5 + 0x14;
        iVar6 = 0;
        do {
            uVar2 = *puVar7;
            uVar3 = *puVar9;
            puVar7 = puVar7 + 4;
            iVar6 = ((uVar2 & 0xffff) - (uVar3 & 0xffff)) + iVar6;
            *puVar13 = iVar6;
            iVar6 = ((uVar2 >> 0x10) - (uVar3 >> 0x10)) + (iVar6 >> 0x10);
            puVar9 = puVar9 + 4;
            puVar13[1] = iVar6;
            iVar6 = iVar6 >> 0x10;
            iVar12 = puVar13 + 4;
            puVar13 = iVar12;
        } while (puVar9 < iVar8 + iVar1 * 4);
        if (puVar7 < puVar10) {
            do {
                uVar2 = *puVar7;
                puVar7 = puVar7 + 4;
                iVar6 = (uVar2 & 0xffff) + iVar6;
                *puVar13 = iVar6;
                iVar6 = (uVar2 >> 0x10) + (iVar6 >> 0x10);
                puVar13[1] = iVar6;
                iVar6 = iVar6 >> 0x10;
                iVar12 = puVar13 + 4;
                puVar13 = iVar12;
            } while (puVar7 < puVar10);
        }
        piVar14 = iVar12 + -4;
        if (*piVar14 == 0) {
            do {
                piVar14 = piVar14 + -4;
                iVar11 = iVar11 + -1;
            } while (*piVar14 == 0);
            *(iVar5 + 0x10) = iVar11;
        }
        else {
            *(iVar5 + 0x10) = iVar11;
        }
    }
    return;
}

// @addr 0x0018f930
u64 fcn_0018f930(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    u32 uVar5;
    u32 *puVar6;
    u64 uVar7;
    u32 uVar8;
    int iVar9;
    u32 *puVar10;
    u64 *puVar11;
    
    iVar9 = arg1 + 0x14;
    puVar10 = iVar9;
    iVar9 = iVar9 + *(arg1 + 0x10) * 4;
    puVar6 = iVar9 + -4;
    uVar1 = *puVar6;
    iVar4 = _hi0bits(uVar1);
    iVar2 = iVar4;
    *arg2 = 0x20 - iVar2;
    if (iVar4 < 0xb) {
        uVar5 = 0;
        if (puVar10 < puVar6) {
            uVar5 = puVar6[-1];
        }
        uVar7 = (uVar1 >> (0xbU - iVar2 & 0x1f) | 0x3ff00000) << 0x20 |
                uVar1 << (iVar2 + 0x15U & 0x1f) | uVar5 >> (0xbU - iVar2 & 0x1f);
    }
    else {
        uVar5 = 0;
        if (puVar10 < puVar6) {
            puVar6 = iVar9 + -8;
            uVar5 = *puVar6;
        }
        uVar3 = iVar2 - 0xb;
        if (uVar3 == 0) {
            uVar7 = (uVar1 | 0x3ff00000) << 0x20 | uVar5;
        }
        else {
            uVar8 = 0;
            if (puVar10 < puVar6) {
                uVar8 = puVar6[-1];
            }
            uVar7 = (uVar1 << (uVar3 & 0x1f) | uVar5 >> (-uVar3 & 0x1f) | 0x3ff00000) << 0x20 |
                    uVar5 << (uVar3 & 0x1f) | uVar8 >> (-uVar3 & 0x1f);
        }
    }
    return uVar7;
}

// @addr 0x0018fad8
{
    int iVar1;
    s64 iVar2;
    u32 uVar3;
    u64 uVar4;
    int iVar5;
    u64 uVar6;
    int iVar7;
    u32 *puVar8;
    
    iVar2 = _Balloc(noname_0,1);
    uVar4 = arg1 >> 0x20 & 0x7fffffff;
    uVar3 = arg1 >> 0x20 & 0xfffff;
    puVar8[1] = uVar3;
    uVar6 = uVar4 >> 0x14;
    iVar7 = iVar2 + 0x14;
    if (uVar6 != 0) {
        puVar8[1] = uVar3 | 0x100000;
    }
    if (arg1 == 0) {
        iVar5 = 1;
        iVar1 = _lo0bits(/* sp */ 0 + -0x4c);
        uVar3 = iVar1 + 0x20;
        *(iVar2 + 0x14) = puVar8[1];
    }
    else {
        *puVar8 = arg1;
        uVar3 = _lo0bits(puVar8);
        if (uVar3 == 0) {
            *(iVar2 + 0x14) = *puVar8;
        }
        else {
            *(iVar2 + 0x14) = *puVar8 | puVar8[1] << (-uVar3 & 0x1f);
            puVar8[1] = puVar8[1] >> (uVar3 & 0x1f);
        }
        iVar5 = 2;
        if (puVar8[1] == 0) {
            iVar5 = 1;
        }
        *(iVar7 + 4) = puVar8[1];
    }
    *(iVar2 + 0x10) = iVar5;
    if (uVar6 == 0) {
        *arg2 = uVar3 - 0x432;
        iVar7 = _hi0bits(*(iVar7 + iVar5 * 4 + -4));
        *arg3 = iVar5 * 0x20 - iVar7;
    }
    else {
        *arg2 = (uVar4 >> 0x14) + uVar3 + -0x433;
        *arg3 = 0x35 - uVar3;
    }
    return iVar2;
}

// @addr 0x0018fc58
void _ratio(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    int iVar3;
    int *arg2_00;
    
    uVar1 = fcn_0018f930(arg1,arg2_00);
    uVar2 = fcn_0018f930(arg2,/* sp */ 0 + -0x2c);
    iVar3 = (*arg2_00 - arg2_00[1]) + (*(arg1 + 0x10) - *(arg2 + 0x10)) * 0x20;
    if (iVar3 < 1) {
        uVar2 = uVar2 & 0xffffffff | (uVar2 >> 0x20) + iVar3 * -0x100000 << 0x20;
    }
    else {
        uVar1 = uVar1 & 0xffffffff | (uVar1 >> 0x20) + iVar3 * 0x100000 << 0x20;
    }
    dpdiv(uVar1,uVar2);
    return;
}

// @addr 0x0018fd10
u64 _mprec_log10(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    uVar1 = 0x3ff0000000000000;
    if (arg1 < 0x18) {
        uVar1 = *(arg1 * 8 + 0x208440);
    }
    else {
        for (; 0 < arg1; arg1 = arg1 + -1) {
            uVar1 = fcn_00185e40(uVar1,0x4024000000000000);
        }
    }
    return uVar1;
}

// @addr 0x0018ff88
{
    u32 in_a0_hi;
    u32 uVar1;
    
    uVar1 = 0x7ff00000 - (in_a0_hi & 0x7fffffff | (x | -x) >> 0x1f);
    return ((uVar1 | -uVar1) >> 0x1f) + 1;
}

// @addr 0x0018ffd0
u32 isnan(int x)

{
    u32 in_a0_hi;
    
    return 0x7ff00000 - (in_a0_hi & 0x7fffffff | (x | -x) >> 0x1f) >> 0x1f;
}
