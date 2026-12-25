/* Recovered via R5900->MIPS64 instruction shim (shimmed_sdk_00170000.c) */
#include "mgs3_types.h"

// @addr 0x001726f8
void fcn.001726f8(s64 arg1,s64 arg2,s64 arg3)

{
    bool bVar1;
    u8 uVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u64 uVar6;
    u64 uVar7;
    s64 iVar8;
    int *piVar9;
    u32 uVar10;
    u32 uVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    u64 uVar15;
    u64 uVar16;
    u32 uVar17;
    u32 uVar18;
    u32 uVar19;
    u8 *puVar20;
    u8 *puVar21;
    u32 uVar22;
    int iVar23;
    u32 *puVar24;
    u32 uVar25;
    
    puVar24 = iVar23 + -0x90;
    iVar14 = *(arg1 + 0x34);
    uVar6 = iVar14;
    puVar20 = *arg2;
    uVar22 = *(arg2 + 4);
    uVar19 = *(arg1 + 0x20);
    uVar18 = *(arg1 + 0x1c);
    if (uVar6 < *(arg1 + 0x30)) {
        uVar25 = (*(arg1 + 0x30) - iVar14) - 1;
    }
    else {
        uVar25 = *(arg1 + 0x2c) - iVar14;
    }
code_r0x00172758:
    uVar5 = *arg1;
    puVar21 = puVar20;
code_r0x00172760:
    switch(uVar5) {
    case 0:
        for (; uVar18 < 3; uVar18 = uVar18 + 8) {
            bVar1 = uVar22 == 0;
            uVar22 = uVar22 - 1;
            if (bVar1) goto code_r0x00172934;
            uVar2 = *puVar21;
            arg3 = 0;
            puVar21 = puVar21 + 1;
            uVar19 = uVar19 | uVar2 << (uVar18 & 0x1f);
        }
        *(arg1 + 0x18) = uVar19 & 1;
        uVar11 = (uVar19 & 7) >> 1;
        if (uVar11 == 1) {
            *(puVar24 + 0xc) = uVar6;
            func_0x001743a8(iVar23 + -0x80,iVar23 + -0x7c,iVar23 + -0x78,iVar23 + -0x74,arg2);
            iVar8 = func_0x001730d8(puVar24[4],puVar24[5],puVar24[6],puVar24[7],arg2);
            *(arg1 + 4) = iVar8;
            uVar6 = *(puVar24 + 0xc);
            if (iVar8 == 0) goto code_r0x001728fc;
            uVar19 = uVar19 >> 3;
            *arg1 = 6;
            uVar18 = uVar18 - 3;
            uVar5 = 6;
        }
        else if (uVar11 == 0) {
            *arg1 = 1;
            uVar11 = uVar18 - 3 & 7;
            uVar18 = (uVar18 - 3) - uVar11;
            uVar19 = (uVar19 >> 3) >> uVar11;
            uVar5 = 1;
        }
        else if (uVar11 == 2) {
            uVar19 = uVar19 >> 3;
            *arg1 = 3;
            uVar18 = uVar18 - 3;
            uVar5 = 3;
        }
        else if (uVar11 == 3) {
            uVar19 = uVar19 >> 3;
            uVar18 = uVar18 - 3;
code_r0x001727f4:
            *(arg1 + 0x20) = uVar19;
            goto code_r0x001727f8;
        }
        goto code_r0x00172760;
    case 1:
        for (; uVar18 < 0x20; uVar18 = uVar18 + 8) {
            bVar1 = uVar22 == 0;
            uVar22 = uVar22 - 1;
            if (bVar1) goto code_r0x00172934;
            uVar2 = *puVar21;
            arg3 = 0;
            puVar21 = puVar21 + 1;
            uVar19 = uVar19 | uVar2 << (uVar18 & 0x1f);
        }
        uVar11 = ~uVar19 >> 0x10;
        if (uVar11 != (uVar19 & 0xffff)) {
            *(arg1 + 0x20) = uVar19;
code_r0x001727f8:
            uVar5 = uVar6;
            *(arg1 + 0x1c) = uVar18;
            iVar14 = *arg2;
            iVar23 = *(arg2 + 8);
            iVar8 = -3;
            *arg2 = puVar21;
            *arg1 = 9;
            *(arg2 + 4) = uVar22;
            *(arg2 + 0x18) = 0x206828;
            *(arg2 + 8) = iVar23 + (puVar21 - iVar14);
            goto code_r0x00172838;
        }
        *(arg1 + 4) = uVar11;
        uVar18 = 0;
        uVar19 = 0;
        if (uVar11 == 0) {
            uVar5 = 7;
            if (*(arg1 + 0x18) == 0) {
                uVar5 = 0;
            }
        }
        else {
            uVar5 = 2;
        }
        *arg1 = uVar5;
        goto code_r0x00172760;
    case 2:
        if (uVar22 == 0) {
            *(arg1 + 0x20) = uVar19;
            iVar8 = arg3;
            goto code_r0x00172938;
        }
        if (uVar25 == 0) {
            if (uVar6 == *(arg1 + 0x2c)) {
                iVar14 = *(arg1 + 0x30);
                iVar13 = *(arg1 + 0x28);
                uVar15 = iVar13;
                if (iVar14 != uVar15) {
                    uVar6 = uVar15;
                    if (uVar15 < iVar14) {
                        uVar25 = (iVar14 - iVar13) - 1;
                    }
                    else {
                        uVar25 = *(arg1 + 0x2c) - iVar13;
                    }
                }
            }
            if (uVar25 != 0) {
                uVar11 = *(arg1 + 4);
                goto code_r0x00172a88;
            }
            *(arg1 + 0x34) = uVar6;
            iVar8 = func_0x001743e0(arg1,arg2,arg3);
            iVar14 = *(arg1 + 0x34);
            uVar6 = iVar14;
            iVar13 = *(arg1 + 0x30);
            uVar15 = iVar13;
            if (uVar6 < uVar15) {
                iVar12 = *(arg1 + 0x2c);
                uVar25 = (iVar13 - iVar14) - 1;
            }
            else {
                iVar12 = *(arg1 + 0x2c);
                uVar25 = iVar12 - iVar14;
            }
            if (uVar6 == iVar12) {
                iVar14 = *(arg1 + 0x28);
                uVar16 = iVar14;
                if (uVar15 != uVar16) {
                    uVar6 = uVar16;
                    if (uVar16 < uVar15) {
                        uVar25 = (iVar13 - iVar14) - 1;
                    }
                    else {
                        uVar25 = iVar12 - iVar14;
                    }
                }
            }
            if (uVar25 != 0) {
                uVar11 = *(arg1 + 4);
                goto code_r0x00172a88;
            }
            *(arg1 + 0x20) = uVar19;
            goto code_r0x00172af4;
        }
        uVar11 = *(arg1 + 4);
code_r0x00172a88:
        arg3 = 0;
        *(puVar24 + 0xc) = uVar6;
        if (uVar22 < uVar11) {
            uVar11 = uVar22;
        }
        if (uVar25 < uVar11) {
            uVar11 = uVar25;
        }
        puVar20 = puVar21 + uVar11;
        sym.memcpy(uVar6,puVar21,uVar11);
        uVar22 = uVar22 - uVar11;
        uVar25 = uVar25 - uVar11;
        uVar7 = *(puVar24 + 0xc);
        iVar14 = *(arg1 + 4) - uVar11;
        *(arg1 + 4) = iVar14;
        uVar6 = uVar7 + uVar11;
        if (iVar14 == 0) {
            uVar5 = 7;
            if (*(arg1 + 0x18) == 0) {
                uVar5 = 0;
            }
            *arg1 = uVar5;
            puVar21 = puVar20;
            goto code_r0x00172760;
        }
        goto code_r0x00172758;
    case 3:
        for (; uVar18 < 0xe; uVar18 = uVar18 + 8) {
            bVar1 = uVar22 == 0;
            uVar22 = uVar22 - 1;
            if (bVar1) goto code_r0x00172934;
            uVar2 = *puVar21;
            arg3 = 0;
            puVar21 = puVar21 + 1;
            uVar19 = uVar19 | uVar2 << (uVar18 & 0x1f);
        }
        *(arg1 + 4) = uVar19 & 0x3fff;
        if ((0x1d < (uVar19 & 0x1f)) || (0x1d < ((uVar19 & 0x3fff) >> 5 & 0x1f))) goto code_r0x001727f4;
        uVar5 = *(arg2 + 0x28);
        *arg1 = 4;
        uVar19 = uVar19 >> 0xe;
        *(arg1 + 0xc) = uVar5;
        uVar18 = uVar18 - 0xe;
        *(arg1 + 8) = 0;
    case 4:
        uVar25 = *(arg1 + 8);
        if (uVar25 < (*(arg1 + 4) >> 10) + 4) {
            do {
                if (uVar18 < 3) {
                    do {
                        bVar1 = uVar22 == 0;
                        uVar22 = uVar22 - 1;
                        if (bVar1) goto code_r0x00172934;
                        uVar2 = *puVar21;
                        arg3 = 0;
                        uVar25 = uVar18 & 0x1f;
                        puVar21 = puVar21 + 1;
                        uVar18 = uVar18 + 8;
                        uVar19 = uVar19 | uVar2 << uVar25;
                    } while (uVar18 < 3);
                    iVar14 = *(arg1 + 8);
                }
                else {
                    iVar14 = *(arg1 + 8);
                }
                uVar11 = uVar19 & 7;
                uVar19 = uVar19 >> 3;
                uVar18 = uVar18 - 3;
                uVar25 = iVar14 + 1;
                *(*(iVar14 * 4 + 0x2067d8) * 4 + *(arg1 + 0xc)) = uVar11;
                *(arg1 + 8) = uVar25;
            } while (uVar25 < (*(arg1 + 4) >> 10) + 4);
        }
        if (uVar25 < 0x13) {
            iVar14 = uVar25 * 4 + 0x2067d8;
            do {
                piVar9 = iVar14;
                uVar25 = uVar25 + 1;
                iVar14 = iVar14 + 4;
                *(*piVar9 * 4 + *(arg1 + 0xc)) = 0;
                *(arg1 + 8) = uVar25;
            } while (uVar25 < 0x13);
        }
        uVar5 = *(arg1 + 0xc);
        *(arg1 + 0x10) = 7;
        uVar4 = *(arg1 + 0x24);
        *(puVar24 + 0xc) = uVar6;
        iVar8 = func_0x001741b8(uVar5,arg1 + 0x10,arg1 + 0x14,uVar4,arg2);
        uVar6 = *(puVar24 + 0xc);
        if (iVar8 != 0) {
            if (iVar8 == -3) {
                *arg1 = 9;
            }
code_r0x00172af0:
            *(arg1 + 0x20) = uVar19;
code_r0x00172af4:
            *(arg1 + 0x1c) = uVar18;
            iVar14 = *arg2;
            break;
        }
        *(arg1 + 8) = 0;
        *arg1 = 5;
code_r0x00172cd4:
        uVar25 = *(arg1 + 4);
        uVar11 = *(arg1 + 8);
        if (uVar11 < (uVar25 & 0x1f) + (uVar25 >> 5 & 0x1f) + 0x102) {
            do {
                for (; uVar18 < *(arg1 + 0x10); uVar18 = uVar18 + 8) {
                    bVar1 = uVar22 == 0;
                    uVar22 = uVar22 - 1;
                    if (bVar1) goto code_r0x00172934;
                    uVar2 = *puVar21;
                    arg3 = 0;
                    puVar21 = puVar21 + 1;
                    uVar19 = uVar19 | uVar2 << (uVar18 & 0x1f);
                }
                iVar8 = *(arg1 + 0x14) + (uVar19 & *(*(arg1 + 0x10) * 4 + 0x1d9378)) * 8;
                uVar3 = *(iVar8 + 4);
                uVar17 = *(iVar8 + 1);
                if (uVar3 < 0x10) {
                    uVar18 = uVar18 - uVar17;
                    uVar19 = uVar19 >> (uVar17 & 0x1f);
                    *(uVar11 * 4 + *(arg1 + 0xc)) = uVar3;
                    *(arg1 + 8) = uVar11 + 1;
                }
                else {
                    iVar14 = 0xb;
                    uVar10 = 7;
                    if ((uVar3 ^ 0x12) != 0) {
                        uVar10 = uVar3 - 0xe;
                    }
                    if ((uVar3 ^ 0x12) != 0) {
                        iVar14 = 3;
                    }
                    for (; uVar18 < uVar17 + uVar10; uVar18 = uVar18 + 8) {
                        bVar1 = uVar22 == 0;
                        uVar22 = uVar22 - 1;
                        if (bVar1) goto code_r0x00172934;
                        uVar2 = *puVar21;
                        arg3 = 0;
                        puVar21 = puVar21 + 1;
                        uVar19 = uVar19 | uVar2 << (uVar18 & 0x1f);
                    }
                    uVar19 = uVar19 >> (uVar17 & 0x1f);
                    iVar14 = iVar14 + (uVar19 & *(uVar10 * 4 + 0x1d9378));
                    uVar18 = (uVar18 - uVar17) - uVar10;
                    uVar19 = uVar19 >> (uVar10 & 0x1f);
                    if ((uVar25 & 0x1f) + (uVar25 >> 5 & 0x1f) + 0x102 < uVar11 + iVar14) goto code_r0x001727f4;
                    if (uVar3 == 0x10) {
                        if (uVar11 == 0) {
                            *(arg1 + 0x20) = uVar19;
                            goto code_r0x001727f8;
                        }
                        iVar12 = uVar11 * 4;
                        iVar13 = *(arg1 + 0xc);
                        uVar5 = *(iVar13 + iVar12 + -4);
                    }
                    else {
                        iVar12 = uVar11 << 2;
                        iVar13 = *(arg1 + 0xc);
                        uVar5 = 0;
                    }
                    while( true ) {
                        uVar11 = uVar11 + 1;
                        iVar14 = iVar14 + -1;
                        *(iVar12 + iVar13) = uVar5;
                        if (iVar14 == 0) break;
                        iVar13 = *(arg1 + 0xc);
                        iVar12 = uVar11 * 4;
                    }
                    *(arg1 + 8) = uVar11;
                }
                uVar25 = *(arg1 + 4);
                uVar11 = *(arg1 + 8);
            } while (uVar11 < (uVar25 & 0x1f) + (uVar25 >> 5 & 0x1f) + 0x102);
        }
        *(arg1 + 0x14) = 0;
        *puVar24 = arg2;
        puVar24[8] = 9;
        puVar24[9] = 6;
        uVar5 = *(arg1 + 0x24);
        uVar4 = *(arg1 + 0xc);
        *(puVar24 + 0xc) = uVar6;
        iVar8 = func_0x00174248((uVar25 & 0x1f) + 0x101,(uVar25 >> 5 & 0x1f) + 1,uVar4,iVar23 + -0x70,iVar23 + -0x6c
                                ,iVar23 + -0x68,iVar23 + -100,uVar5);
        uVar6 = *(puVar24 + 0xc);
        if (iVar8 != 0) {
            if (iVar8 == -3) {
                *arg1 = 9;
                *(arg1 + 0x20) = uVar19;
            }
            else {
                *(arg1 + 0x20) = uVar19;
            }
            *(arg1 + 0x1c) = uVar18;
            iVar14 = *arg2;
            break;
        }
        *(puVar24 + 0xc) = uVar6;
        iVar8 = func_0x001730d8(puVar24[8],puVar24[9],puVar24[10],puVar24[0xb],arg2);
        uVar6 = *(puVar24 + 0xc);
        if (iVar8 == 0) {
code_r0x001728fc:
            *(arg1 + 0x20) = uVar19;
            *(arg1 + 0x1c) = uVar18;
            iVar14 = *arg2;
            iVar8 = -4;
            break;
        }
        *(arg1 + 4) = iVar8;
        *arg1 = 6;
code_r0x00172e74:
        *(arg1 + 0x20) = uVar19;
        *(arg1 + 0x1c) = uVar18;
        iVar14 = *arg2;
        *arg2 = puVar21;
        *(arg2 + 4) = uVar22;
        *(arg2 + 8) = *(arg2 + 8) + (puVar21 - iVar14);
        *(arg1 + 0x34) = uVar6;
        iVar8 = func_0x00173100(arg1,arg2,arg3);
        if (iVar8 != 1) goto code_r0x0017283c;
        arg3 = 0;
        func_0x00173840(*(arg1 + 4),arg2);
        iVar14 = *(arg1 + 0x34);
        uVar6 = iVar14;
        puVar21 = *arg2;
        uVar22 = *(arg2 + 4);
        uVar19 = *(arg1 + 0x20);
        uVar18 = *(arg1 + 0x1c);
        if (uVar6 < *(arg1 + 0x30)) {
            uVar25 = (*(arg1 + 0x30) - iVar14) - 1;
        }
        else {
            uVar25 = *(arg1 + 0x2c) - iVar14;
        }
        if (*(arg1 + 0x18) != 0) {
            *arg1 = 7;
code_r0x00172f0c:
            *(arg1 + 0x34) = uVar6;
            iVar8 = func_0x001743e0(arg1,arg2,arg3);
            uVar6 = *(arg1 + 0x34);
            if (*(arg1 + 0x30) != uVar6) goto code_r0x00172af0;
            *arg1 = 8;
code_r0x00172f38:
            *(arg1 + 0x20) = uVar19;
            *(arg1 + 0x1c) = uVar18;
            iVar14 = *arg2;
            iVar8 = 1;
            break;
        }
        *arg1 = 0;
        uVar5 = 0;
        goto code_r0x00172760;
    case 5:
        goto code_r0x00172cd4;
    case 6:
        goto code_r0x00172e74;
    case 7:
        goto code_r0x00172f0c;
    case 8:
        goto code_r0x00172f38;
    case 9:
        *(arg1 + 0x20) = uVar19;
        *(arg1 + 0x1c) = uVar18;
        iVar14 = *arg2;
        iVar8 = -3;
        break;
    default:
        *(arg1 + 0x20) = uVar19;
        *(arg1 + 0x1c) = uVar18;
        iVar14 = *arg2;
        iVar8 = -2;
    }
    uVar5 = uVar6;
    iVar23 = *(arg2 + 8);
    iVar14 = puVar21 - iVar14;
    *arg2 = puVar21;
    *(arg2 + 4) = uVar22;
    goto code_r0x00172928;
code_r0x00172934:
    *(arg1 + 0x20) = uVar19;
    iVar8 = arg3;
code_r0x00172938:
    uVar5 = uVar6;
    *(arg1 + 0x1c) = uVar18;
    iVar23 = *(arg2 + 8);
    iVar14 = puVar21 - *arg2;
    *arg2 = puVar21;
    *(arg2 + 4) = 0;
code_r0x00172928:
    *(arg2 + 8) = iVar23 + iVar14;
code_r0x00172838:
    *(arg1 + 0x34) = uVar5;
code_r0x0017283c:
    func_0x001743e0(arg1,arg2,iVar8);
    return;
}

// @addr 0x001747a0
//WARNING: Removing unreachable block (ram,0x00174b90)
//WARNING: Removing unreachable block (ram,0x00174bb4)

u64 fcn.001747a0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u64 uVar2;
    int iVar3;
    u32 uVar4;
    s64 iVar5;
    int *piVar6;
    int iVar7;
    u64 uVar8;
    u64 *puVar9;
    
    uVar4 = arg1;
    uVar8 = 0;
    switch(uVar4 >> 0x18) {
    case 0:
        break;
    case 1:
        if ((*0x21d880 & 1) != 0) {
            return 0;
        }
        iVar5 = func_0x00174550(arg1 & 0x7f);
        goto code_r0x00174858;
    case 2:
        if ((*0x21d880 & 1) == 0) {
            return 0;
        }
        func_0x001746e8();
        iVar5 = func_0x00174680(arg1 & 0x7f);
code_r0x00174858:
        if (-1 < iVar5) {
            return 0;
        }
        return 0xffffffffffffffff;
    default:
        func_0x001746e8(arg1,arg2,arg3,arg4);
        return 0;
    case 5:
        if ((*0x21d880 & 1) == 0) {
            return 0;
        }
        if ((arg1 & 0x7fU) == 2) {
            return *(*0x21d8a0 + 0x4c) & 1;
        }
        if ((arg1 & 0x7fU) == 4) {
            return *(*0x21d8a0 + 0x4c) >> 1 & 1;
        }
        goto code_r0x001748c0;
    case 0x47:
        iVar5 = (uVar4 & 0x7f) * 8 + *0x21d8a0;
        uVar8 = (*(iVar5 + 0x8c) << 0x13) >> 0x13;
        if (arg2 != 0) {
            *arg2 = *(iVar5 + 0x8c);
            *(arg2 + 4) = *(iVar5 + 0x90);
        }
        break;
    case 0x48:
        uVar8 = 0;
        if (arg2 != 0) {
            iVar3 = (uVar4 & 0x7f) * 0xc + *0x21d8a0;
            *arg2 = *(iVar3 + 0x1ec);
            iVar5 = iVar3 + 0x1ec;
            *(arg2 + 4) = *(iVar5 + 4);
            *(arg2 + 8) = *(iVar5 + 8);
        }
        break;
    case 0x49:
        uVar8 = 0;
        if (arg2 != 0) {
            sym.memset(arg2,0,0x18);
            return 0;
        }
        break;
    case 0x4c:
        iVar3 = *(*0x21d8a0 + 0x80);
        if ((((iVar3 == 0) || (iVar3 == 2)) || (uVar8 = 0xffffffffffffffff, iVar3 == 1)) &&
           (uVar8 = 0xffffffffffffffff, ((*0x21d880 << 0x1f) >> 0x20 & 1U) == 0)) {
            func_0x00190860(*0x21d8a4);
            iVar3 = *0x21e8d0;
            uVar8 = *0x21d880 | 2;
            if ((((*0x21d880 | 2) << 0x1e) >> 0x20 & 0x3fffffffU) == 0) {
                uVar8 = *0x21d880 & 0xffffffff00000003 | 6;
            }
            *0x21d880 = uVar8;
            piVar6 = *0x21e8d0;
            *0x21d880 = *0x21d880 & 0xffffffff00000003 |
                        (((*0x21d880 << 0x1e) >> 0x20 & 0x3fffffff) + 1 & 0x3fffffffU) << 2;
            *(*piVar6 * 0x10 + *0x21e8d0 + 0x10) = uVar4;
            *(*piVar6 * 0x10 + iVar3 + 0x14) = arg2;
            *(*piVar6 * 0x10 + iVar3 + 0x18) = arg3;
            *(*piVar6 * 0x10 + iVar3 + 0x1c) = arg4 & 0xfffff800 | ((*0x21d880 << 0x1e) >> 0x20) << 0x15;
            iVar3 = *piVar6;
            *piVar6 = iVar3 + 1;
            if (0xff < iVar3 + 1) {
                *piVar6 = 0;
            }
            func_0x00190840(*0x21d8a4);
            return 0;
        }
        break;
    case 0x4d:
        iVar3 = *(*0x21d8a0 + 0x80);
        if (iVar3 == 1) {
            uVar8 = 0xffffffffffffffff;
        }
        else {
            if ((iVar3 == 0) || (iVar3 == 2)) {
                return ((*0x21d880 << 0x1f) >> 0x20 & 1U) != 0;
            }
            uVar8 = 1;
        }
        *0x21d880 = *0x21d880 & 0xfffffffffffffffd;
        break;
    case 0x4f:
        uVar8 = 0;
        if (arg2 != 0) {
            *arg2 = 0;
        }
        break;
    case 0x55:
        uVar8 = *(*0x21d8a0 + 0x3fc) & 1;
        break;
    case 0x8a:
        uVar8 = **0x21d8a0;
        break;
    case 0x8b:
        uVar8 = *(*0x21d8a0 + 0x14);
        break;
    case 0x8c:
        uVar8 = *(*0x21d8a0 + 0x18);
        break;
    case 0x8d:
        iVar3 = *(*0x21d8a0 + 0x14);
        goto code_r0x00174b98;
    case 0x8e:
        iVar3 = *(*0x21d8a0 + 0x18);
code_r0x00174b98:
        uVar8 = (iVar3 << 4) / 3;
        break;
    case 0x8f:
        uVar8 = *((uVar4 & 0x7f) * 4 + *0x21d8a0 + 0x2c);
        break;
    case 0x90:
        uVar8 = *((uVar4 & 0x7f) * 4 + *0x21d8a0 + 0x2e);
        break;
    case 0x93:
        uVar8 = *(*0x21d8a0 + 0x1c);
        break;
    case 0x94:
        iVar3 = *(*0x21d8a0 + 0x20);
        iVar7 = *(*0x21d8a0 + 0x14);
        goto code_r0x00174c18;
    case 0x95:
        iVar3 = *(*0x21d8a0 + 0x20);
        iVar7 = *(*0x21d8a0 + 0x18);
code_r0x00174c18:
        uVar8 = iVar7 * iVar3;
        break;
    case 0x96:
        uVar8 = *(*0x21d8a0 + 0x20);
        break;
    case 0x98:
        uVar8 = **0x21d8a0 >> 8;
        break;
    case 0x99:
        uVar8 = *(*0x21d8a0 + 4);
        break;
    case 0x9a:
        uVar8 = *(*0x21d8a0 + 8);
        break;
    case 0x9b:
        uVar8 = *(*0x21d8a0 + 0xc);
        break;
    case 0x9c:
        uVar8 = *(*0x21d8a0 + 0x10);
        break;
    case 0x9d:
        uVar8 = *(*0x21d8a0 + 0x24);
        break;
    case 0x9e:
        uVar8 = *(*0x21d8a0 + 0x28);
        break;
    case 200:
        uVar8 = (*((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x50) << 0x1c) >> 0x1c;
        break;
    case 0xc9:
        iVar5 = (uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x50;
        uVar4 = *(iVar5 + 4) & 0x3fff;
        if (uVar4 != 0) {
            uVar1 = *(iVar5 + 8);
            uVar2 = special2(0,0,0,0x30);
            iVar5 = sym.__divdi3(uVar2,uVar4);
            iVar3 = sym.__divdi3(iVar5 << 0xc,48000);
            if ((uVar1 & 1) == 0) {
                return iVar3;
            }
            return iVar3 / 2;
        }
code_r0x001748c0:
        uVar8 = 0;
        break;
    case 0xce:
        uVar8 = (*((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x58) >> 1) << 4;
        break;
    case 0xcf:
        uVar8 = *((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x5c);
        break;
    case 0xd0:
        uVar8 = *((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x54) & 0x3fff;
        break;
    case 0xd1:
        uVar8 = *((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x54) >> 0x13;
        break;
    case 0xd3:
        uVar8 = (*((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x54) << 0xd) >> 0x1b;
        break;
    case 0xd4:
        uVar8 = *((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 0x60);
        break;
    case 0xd5:
        uVar8 = *((uVar4 & 0x7f) * 0x18 + *0x21d8a0 + 100);
    }
    return uVar8;
}

// @addr 0x00175028
void sym.sceGsResetPath(void)

{
    int iVar1;
    
    *0x10003c10 = 1;
    *0x10003c20 = 2;
    SYNC(0);
    iVar1 = getCopControlWord(2,0xe000);
    setCopControlWord(2,0xe000,iVar1 | 0x200);
    SYNC(0x10);
    *0x10005000 = *0x1d9830;
    *0x10003000 = 1;
    return;
}

// @addr 0x001755f0
//WARNING: Removing unreachable block (ram,0x001758f4)
//WARNING: Removing unreachable block (ram,0x0017590c)
//WARNING: Removing unreachable block (ram,0x00175920)
//WARNING: Removing unreachable block (ram,0x001759ac)
//WARNING: Removing unreachable block (ram,0x0017592c)
//WARNING: Removing unreachable block (ram,0x0017593c)
//WARNING: Removing unreachable block (ram,0x00175940)
//WARNING: Removing unreachable block (ram,0x00175964)
//WARNING: Removing unreachable block (ram,0x00175a3c)
//WARNING: Removing unreachable block (ram,0x0017597c)
//WARNING: Removing unreachable block (ram,0x00175a4c)
//WARNING: Removing unreachable block (ram,0x00175a70)
//WARNING: Removing unreachable block (ram,0x00175a80)
//WARNING: Removing unreachable block (ram,0x001759dc)
//WARNING: Removing unreachable block (ram,0x00175a8c)
//WARNING: Removing unreachable block (ram,0x00175a9c)
//WARNING: Removing unreachable block (ram,0x00175aa4)
//WARNING: Removing unreachable block (ram,0x00175ac0)
//WARNING: Removing unreachable block (ram,0x00175ad0)
//WARNING: Removing unreachable block (ram,0x00175ae0)
//WARNING: Removing unreachable block (ram,0x00175aec)
//WARNING: Removing unreachable block (ram,0x00175afc)
//WARNING: Removing unreachable block (ram,0x00175b14)
//WARNING: Removing unreachable block (ram,0x00175b1c)
//WARNING: Removing unreachable block (ram,0x00175b34)
//WARNING: Removing unreachable block (ram,0x00175b40)
//WARNING: Removing unreachable block (ram,0x00175b4c)
//WARNING: Removing unreachable block (ram,0x00175b5c)
//WARNING: Removing unreachable block (ram,0x00175b60)
//WARNING: Removing unreachable block (ram,0x00175b74)
//WARNING: Removing unreachable block (ram,0x00175b78)
//WARNING: Removing unreachable block (ram,0x00175b9c)
//WARNING: Removing unreachable block (ram,0x00175ba4)
//WARNING: Removing unreachable block (ram,0x00175bb8)
//WARNING: Removing unreachable block (ram,0x00175bc8)
//WARNING: Removing unreachable block (ram,0x00175bd8)
//WARNING: Removing unreachable block (ram,0x001759e8)
//WARNING: Removing unreachable block (ram,0x001759f0)
//WARNING: Removing unreachable block (ram,0x00175be4)
//WARNING: Removing unreachable block (ram,0x00175bf4)
//WARNING: Removing unreachable block (ram,0x00175c08)

u64 sym.sceGsExecStoreImage(s64 arg1,s64 arg2)

{
    bool bVar1;
    u32 uVar2;
    u64 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;
    s64 iVar9;
    
    uVar8 = 0;
    uVar7 = 0;
    uVar2 = *(arg1 + 0x40);
    uVar6 = uVar2 & 0xfff;
    uVar5 = *(arg1 + 0x40) >> 0x20 & 0xfff;
    uVar4 = 0;
    switch(*(arg1 + 0x20) >> 0x18 & 0x3f) {
    case 0:
    case 0x30:
        uVar8 = uVar6 * uVar5 * 4 & 0xf;
        uVar4 = uVar5;
        if (uVar8 != 0) {
            uVar4 = uVar5 + 3 & 0x1ffc;
        }
        break;
    case 1:
    case 0x31:
        uVar8 = uVar6 * uVar5 * 3 & 0xf;
        uVar4 = uVar5;
        if (uVar8 != 0) {
            uVar4 = uVar5 + 0xf & 0x1ff0;
        }
        break;
    case 2:
    case 10:
    case 0x32:
    case 0x3a:
        uVar8 = uVar6 * uVar5 * 2 & 0xf;
        uVar4 = uVar5;
        if (uVar8 != 0) {
            uVar4 = uVar5 + 7 & 0xfffffff8;
        }
        break;
    case 0x13:
    case 0x1b:
        uVar8 = uVar6 * uVar5 & 0xf;
        uVar4 = uVar5;
        if (uVar8 != 0) {
            uVar4 = uVar5 + 7 & 0xfffffff8;
        }
        break;
    case 0x14:
    case 0x24:
    case 0x2c:
        uVar8 = uVar6 * uVar5 >> 1 & 0xf;
        uVar4 = uVar5;
        if (uVar8 != 0) {
            uVar4 = uVar5 + 7 & 0xfffffff8;
        }
    }
    uVar5 = arg1;
    if (uVar8 != 0) {
        *(uVar5 + 0x40 | 0x20000000) = uVar2 & 0xfff | uVar4 << 0x20;
    }
    while ((*0x10009000 & 0x100) != 0) {
        bVar1 = 0x1000000 < uVar7;
        uVar7 = uVar7 + 1;
        if (bVar1) goto code_r0x00175998;
    }
    uVar3 = func_0x00190b40();
    func_0x00190b60(uVar3 | 0x200);
    *0x12001000 = 2;
    *0x10009020 = 7;
    if ((arg1 & 0x70000000U) == 0x70000000) {
        *0x10009010 = uVar5 & 0xfffffff | 0x80000000;
    }
    else {
        *0x10009010 = uVar5 & 0xfffffff;
    }
    *0x10009000 = 0x101;
    do {
        bVar1 = uVar7 < 0x1000001;
        uVar7 = uVar7 + 1;
    } while (bVar1);
code_r0x00175998:
    func_0x001932d0("sceGsExecStoreImage: DMA Ch.1 does not terminate\r\n");
    return 0xffffffffffffffff;
}

// @addr 0x00177d00
{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar2 = fcn.00178ab8();
    if (-1 < iVar2) {
        iVar1 = arg1 * 0x334;
        iVar2 = 1;
        iVar3 = iVar1 + 0x21ebd8;
        *(iVar1 + 0x21ebd8) = 0;
        *(iVar3 + 4) = 0;
        *(iVar3 + 0xc) = 0;
    }
    return iVar2;
}

// @addr 0x00177d58
u64 sym.scePad2Read(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar1 = arg1 * 0x334;
    uVar2 = 0xffffffffffffffff;
    if (*(iVar1 + 0x21ebd8) != 0) {
        if ((*(iVar1 + 0x21ebd8 + 4) == 0) && (iVar3 = sym.scePad2LinkDriver(arg1), iVar3 < 0)) {
            return 0xffffffffffffffff;
        }
        iVar3 = sym.scePad2GetSide(arg1);
        if (*(iVar3 + 2) == '\0') {
            iVar1 = *(iVar3 + 4);
        }
        else if (iVar3 == -0x1c) {
            iVar1 = *(iVar3 + 4);
        }
        else {
            sym.memcpy(arg2);
            sym.scePad2SetButtonOrder(iVar3 + *(iVar3 + 2) + 0x1c,arg1 * 0x334 + 0x21ebec);
            iVar1 = *(iVar3 + 4);
        }
        if (iVar1 == 0) {
            uVar2 = 0xffffffffffffffff;
        }
        else {
            uVar2 = *(iVar3 + 2);
        }
    }
    return uVar2;
}

// @addr 0x00178040
u32 sym.scePad2GetButtonInfo(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u32 uVar4;
    u64 uVar5;
    int iVar6;
    u64 uVar7;
    s64 iVar8;
    int iVar9;
    u64 *puVar10;
    
    iVar8 = arg3 * 0x10 + arg1 * 0x334 + 0x21ebd8;
    uVar2 = iVar8 + 0x1bU & 7;
    uVar7 = iVar8 + 0x14U & 7;
    uVar5 = (*((iVar8 + 0x1bU) - uVar2) << (7 - uVar2) * 8 | 0xffffffffffffffffU >> (uVar2 + 1) * 8 & 0x21ebd8) &
            -1L << (8 - uVar7) * 8 | *((iVar8 + 0x14U) - uVar7) >> uVar7 * 8;
    uVar2 = iVar8 + 0x23U & 7;
    uVar7 = iVar8 + 0x1cU & 7;
    uVar7 = (*((iVar8 + 0x23U) - uVar2) << (7 - uVar2) * 8 | 0xffffffffffffffffU >> (uVar2 + 1) * 8 & 0x334) &
            -1L << (8 - uVar7) * 8 | *((iVar8 + 0x1cU) - uVar7) >> uVar7 * 8;
    uVar2 = puVar10 + 7U & 7;
    puVar3 = (puVar10 + 7U) - uVar2;
    *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar5 >> (7 - uVar2) * 8;
    *puVar10 = uVar5;
    uVar2 = puVar10 + 0xfU & 7;
    puVar3 = (puVar10 + 0xfU) - uVar2;
    *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar7 >> (7 - uVar2) * 8;
    puVar10[1] = uVar7;
    if (*puVar10 == 0) {
        uVar4 = 0xffffffff;
    }
    else {
        iVar9 = arg2;
        if (*(puVar10 + 4) == 1) {
            uVar4 = (*(iVar9 + puVar10[1]) >> (*(puVar10 + 0xc) & 0x1f) & 1U) == 0;
        }
        else {
            uVar4 = 0xffffffff;
            if (*(puVar10 + 4) == 8) {
                uVar1 = *(puVar10 + 0xc);
                uVar4 = *(iVar9 + puVar10[1]) >> (uVar1 & 0x1f) & 0xff;
                if (uVar1 != 0) {
                    iVar6 = puVar10[1] + 1;
                    *(puVar10 + 1) = iVar6;
                    uVar4 = uVar4 | *(iVar9 + iVar6) << (8 - uVar1 & 0x1f) & 0xff;
                }
            }
        }
    }
    return uVar4;
}

// @addr 0x00178120
void sym.scePad2InitDmaDBuff(s64 arg1)

{
    int iVar1;
    u8 *puVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar3 = 1;
    puVar2 = *(arg1 * 0x334 + 0x21ebd8 + 0x10);
    *puVar2 = 0;
    while( true ) {
        iVar1 = puVar2;
        *(puVar2 + 0x7c) = 0;
        puVar2[1] = 0;
        puVar2[3] = 0;
        iVar3 = iVar3 + -1;
        puVar2[2] = 0;
        *(puVar2 + 4) = 0;
        puVar2 = iVar1 + 0x80;
        sym.memset(iVar1 + 0x1c,0xff,0x20);
        if (iVar3 < 0) break;
        *puVar2 = 0;
    }
    return;
}

// @addr 0x00178198
{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar1 = fcn.00178b78();
    if (-1 < iVar1) {
        iVar2 = arg1 * 0x334 + 0x21ebd8;
        *(iVar2 + 0xc) = iVar1;
        *(iVar2 + 4) = 1;
    }
    return iVar1;
}

// @addr 0x001781f0
u32 sym.scePad2GetSide(s64 arg1)

{
    int iVar1;
    int iVar2;
    int *piVar3;
    
    piVar3 = iVar2;
    iVar1 = *(arg1 * 0x334 + 0x21ebd8 + 0x10);
    piVar3[1] = iVar1 + 0x80;
    *piVar3 = iVar1;
    fcn.00191118(iVar1,iVar1 + 0xff);
    return *(iVar2 + (*(*piVar3 + 0x7c) < *(piVar3[1] + 0x7c)) * 4);
}

// @addr 0x00178258
u32 fcn.00178258(s64 arg1)

{
    int iVar1;
    int iVar2;
    int *piVar3;
    
    piVar3 = iVar2;
    iVar1 = *(arg1 * 0x334 + 0x21ebd8 + 0x10);
    piVar3[1] = iVar1 + 0x80;
    *piVar3 = iVar1;
    fcn.00191118(iVar1,iVar1 + 0x100);
    return *(iVar2 + (*(*piVar3 + 0x7c) < *(piVar3[1] + 0x7c)) * 4);
}

// @addr 0x001782c0
u64 sym.scePad2CheckDma(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    int *piVar4;
    u64 *puVar5;
    
    iVar2 = sym.scePad2GetSide(arg1);
    iVar1 = *(iVar2 + 0x7c);
    if ((iVar1 == 0) || (piVar4 = arg1 * 0x334 + 0x21ebe0, iVar1 == *piVar4)) {
        uVar3 = 0;
    }
    else {
        *piVar4 = iVar1;
        uVar3 = 1;
    }
    return uVar3;
}

// @addr 0x00179370
u64 sym.sceDbcSendData2(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    u32 *puVar6;
    int iVar7;
    u32 *puVar8;
    
    if (*arg3 < 0x81) {
        func_0x00190860(*0x222800);
        *0x1db4cc = *0x1db4cc + 1;
        if (1 < *0x1db4cc) {
            *0x1db4cc = 0;
        }
        iVar1 = *0x1db4cc * 0xc0;
        puVar6 = iVar1 + 0x2225c0;
        *puVar6 = arg1;
        puVar6[1] = arg2;
        puVar6[2] = *arg3;
        iVar7 = 0;
        if (0 < *arg3) {
            iVar2 = arg4;
            do {
                iVar4 = iVar1 + 0x2225cc + iVar7;
                iVar7 = iVar7 + 1;
                *iVar4 = *iVar2;
                iVar2 = arg4 + iVar7;
            } while (iVar7 < *arg3);
        }
        iVar3 = sym.sceSifCheckStatRpc(*0x1db4cc * 0x28 + 0x221fb8);
        iVar1 = *0x1db4cc;
        if (iVar3 == 1) {
            uVar5 = 0x207670;
        }
        else {
            *puVar8 = 0;
            iVar7 = iVar1 * 0xc0 + 0x2225c0;
            iVar3 = sym.sceSifCallRpc(iVar1 * 0x28 + 0x221fb8,iVar1,1,iVar7,0x90,iVar7,0x90,0);
            if (-1 < iVar3) {
                func_0x00190840(*0x222800);
                return 1;
            }
            uVar5 = 0x207690;
        }
        func_0x001797a0(uVar5);
        func_0x00190840(*0x222800);
    }
    else {
        func_0x001797a0("libdbc: SendData2 data length too long [%d]\n",*arg3);
    }
    return 0;
}

// @addr 0x001798c8
void sym.sceVu0TransposeMatrix(u64 *noname_0,s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    
    uVar2 = special2(*(arg1 + 0x10),*arg1,0x12,8);
    uVar3 = special2(*(arg1 + 0x10),*arg1,0x12,0x28);
    uVar4 = special2(*(arg1 + 0x30),*(arg1 + 0x20),0x12,8);
    uVar5 = special2(*(arg1 + 0x30),*(arg1 + 0x20),0x12,0x28);
    uVar1 = special2(uVar4,uVar2,0xe,9);
    uVar2 = special2(uVar2,uVar4,0xe,0x29);
    uVar4 = special2(uVar5,uVar3,0xe,9);
    uVar3 = special2(uVar3,uVar5,0xe,0x29);
    *noname_0 = uVar1;
    noname_0[2] = uVar2;
    noname_0[4] = uVar4;
    noname_0[6] = uVar3;
    return;
}

// @addr 0x00179910
void sym.sceVu0InversMatrix(u64 *noname_0,s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    
    setCopReg(2,noname_0,*(arg1 + 0x30));
    copFunction(2,0x1e5233c);
    copFunction(2,0x1c4212c);
    copFunction(2,0x1e9233c);
    uVar1 = getCopReg(2,0x2000);
    uVar2 = special2(*(arg1 + 0x10),*arg1,0x12,8);
    uVar3 = special2(*(arg1 + 0x10),*arg1,0x12,0x28);
    uVar4 = special2(uVar1,*(arg1 + 0x20),0x12,8);
    uVar5 = special2(uVar1,*(arg1 + 0x20),0x12,0x28);
    uVar1 = special2(uVar4,uVar2,0xe,9);
    uVar2 = special2(uVar2,uVar4,0xe,0x29);
    uVar3 = special2(uVar5,uVar3,0xe,9);
    setCopReg(2,0x3000,uVar1);
    setCopReg(2,0x3800,uVar2);
    setCopReg(2,0x4000,uVar3);
    copFunction(2,0x1c531bc);
    copFunction(2,0x1c538bd);
    copFunction(2,0x1c5410a);
    copFunction(2,0x1c4492c);
    *noname_0 = uVar1;
    noname_0[2] = uVar2;
    noname_0[4] = uVar3;
    uVar1 = getCopReg(2,noname_0);
    noname_0[6] = uVar1;
    return;
}

// @addr 0x00179a48
void sym.sceVu0TransMatrix(u64 *noname_0,s64 arg1)

{
    u64 *in_a2;
    u64 uVar1;
    u64 uVar2;
    
    setCopReg(2,noname_0,*in_a2);
    setCopReg(2,arg1,*(arg1 + 0x30));
    uVar1 = *(arg1 + 0x10);
    uVar2 = *(arg1 + 0x20);
    copFunction(2,0x1c42968);
    *noname_0 = *arg1;
    noname_0[2] = uVar1;
    noname_0[4] = uVar2;
    uVar1 = getCopReg(2,arg1);
    noname_0[6] = uVar1;
    return;
}

// @addr 0x00179a78
void fcn.00179a78(s64 arg1,s64 arg2)

{
    *arg1 = *arg2;
    return;
}

// @addr 0x00179f70
void sym.sceVu0LightColorMatrix(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 *in_t0;
    int iVar1;
    u64 *puVar2;
    
    fcn.00179a78(arg1,arg2);
    iVar1 = arg1;
    fcn.00179a78(iVar1 + 0x10,arg3);
    fcn.00179a78(iVar1 + 0x20,arg4);
    *(iVar1 + 0x30) = *in_t0;
    return;
}

// @addr 0x0017a4b0
void sym.sceVpu0Reset(void)

{
    int iVar1;
    
    *0x10003830 = 0;
    *0x10003820 = 0;
    *0x10003810 = 1;
    iVar1 = getCopControlWord(2,0xe000);
    setCopControlWord(2,0xe000,iVar1 | 2);
    SYNC(0x10);
    *0x10004000 = *0x1db500;
    return;
}

// @addr 0x0017c828
u64 fcn.0017c828(s64 arg1)

{
    int iVar1;
    u8 uVar2;
    u8 *puVar3;
    s64 iVar4;
    
    iVar1 = arg1 * 0x898;
    iVar4 = iVar1 + 0x22ee88;
    *(iVar4 + 0x800) = 0xffffffff;
    *(iVar4 + 0x804) = 0xffffffff;
    *(iVar4 + 0x894) = 0;
    *(iVar4 + 0x888) = 1;
    puVar3 = iVar1 + 0x22f690;
    *(iVar4 + 0x88c) = 0;
    *(iVar4 + 0x890) = 0;
    uVar2 = *0x207839;
    *puVar3 = *0x207838;
    puVar3[1] = uVar2;
    return 1;
}

// @addr 0x0017c890
{
    s64 iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    u64 *puVar6;
    
    iVar4 = arg1;
    iVar2 = arg2;
    if (arg2 < 0) {
        iVar2 = arg2 + 0xffff;
    }
    iVar1 = arg2 + 0xff;
    if (-1 < arg2) {
        iVar1 = arg2;
    }
    iVar3 = iVar2 >> 0x10;
    piVar5 = iVar4 * 0x898 + 0x22f68c;
    if (*piVar5 != iVar3) {
        iVar2 = func_0x00181840(arg1,iVar4 * 0x898 + 0x22ee88,*(iVar4 * 0x184 + 0x1db528 + iVar3 * 4 + 0x50),1);
        if (iVar2 == 0) {
            *arg3 = 0x8101006f;
            return 0;
        }
        *piVar5 = iVar3;
    }
    iVar4 = *(((iVar1 >> 8) + iVar3 * -0x100) * 4 + iVar4 * 0x898 + 0x22ee88);
    if (iVar4 < 0) {
        iVar4 = 0;
        *arg3 = 0x81019001;
    }
    else {
        *arg3 = 0;
    }
    return iVar4;
}

// @addr 0x0017c9b0
u64 sym._sceMcFatFlushFatCache(s64 arg1)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar2 = arg1 * 0x898;
    iVar3 = iVar2 + 0x22ee88;
    iVar1 = *(iVar3 + 0x800);
    if (((iVar1 < 1) || (*(iVar3 + 0x894) != 1)) ||
       (iVar3 = func_0x00181880(arg1,iVar2 + 0x22f288,iVar1,1), iVar3 != 0)) {
        uVar4 = 1;
        *(arg1 * 0x898 + 0x22ee88 + 0x894) = 0;
    }
    else {
        uVar4 = 0;
    }
    return uVar4;
}

// @addr 0x0017ca40
u32 fcn.0017ca40(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    s64 iVar5;
    int *piVar6;
    u64 *puVar7;
    
    iVar5 = arg2 + 0xff;
    if (-1 < arg2) {
        iVar5 = arg2;
    }
    iVar2 = sym._sceMcFatGetFatClustNum(arg1,arg2,arg3);
    uVar3 = 0;
    if (*arg3 == 0) {
        iVar1 = arg1 * 0x898;
        piVar6 = iVar1 + 0x22f688;
        if (*piVar6 != iVar2) {
            iVar4 = sym._sceMcFatFlushFatCache(arg1);
            if ((iVar4 == 0) || (iVar4 = func_0x00181840(arg1,iVar1 + 0x22f288,iVar2,1), iVar4 == 0)) {
                *arg3 = 0x8101006f;
                return 0;
            }
            *piVar6 = iVar2;
        }
        uVar3 = *((arg2 + (iVar5 >> 8) * -0x100) * 4 + arg1 * 0x898 + 0x22ee88 + 0x400);
        *arg3 = 0;
    }
    return uVar3;
}

// @addr 0x0017cc08
u64 sym._sceMcFatWriteFatData(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    int iVar2;
    u64 uVar3;
    s64 iVar4;
    s64 iVar5;
    int *piVar6;
    u64 *puVar7;
    
    iVar5 = arg2 + 0xff;
    if (-1 < arg2) {
        iVar5 = arg2;
    }
    iVar2 = sym._sceMcFatGetFatClustNum(arg1,arg2,arg4);
    uVar3 = 0;
    if (*arg4 == 0) {
        iVar1 = arg1 * 0x898;
        piVar6 = iVar1 + 0x22f688;
        if (*piVar6 != iVar2) {
            iVar4 = sym._sceMcFatFlushFatCache(arg1);
            if ((iVar4 == 0) || (iVar4 = func_0x00181840(arg1,iVar1 + 0x22f288,iVar2,1), iVar4 == 0)) {
                *arg4 = 0x8101006f;
                return 0;
            }
            *piVar6 = iVar2;
        }
        iVar2 = arg1 * 0x898;
        uVar3 = 1;
        *((arg2 + (iVar5 >> 8) * -0x100) * 4 + iVar2 + 0x22ee88 + 0x400) = arg3;
        *(iVar2 + 0x22ee88 + 0x894) = 1;
        *arg4 = 0;
    }
    return uVar3;
}

// @addr 0x0017cd38
{
    int iVar1;
    int iVar2;
    u64 uVar3;
    s64 iVar4;
    s64 arg2_00;
    s64 iVar5;
    int *piVar6;
    
    piVar6 = &arg_0h + -0xb0;
    iVar2 = arg1 * 0x898;
    iVar5 = arg1 * 0x184 + 0x1db528;
    *arg2 = 0;
    *piVar6 = iVar2;
    iVar4 = *(iVar5 + 0x170);
    do {
        arg2_00 = *(iVar2 + 0x22f718);
        iVar1 = *piVar6;
        if (arg2_00 < iVar4) {
            do {
                uVar3 = fcn.0017ca40(arg1,arg2_00,arg2);
                if (*arg2 != 0) {
                    return 0;
                }
                if ((uVar3 & 0xffffffff80000000) == 0) {
                    *arg2 = 0;
                    *(iVar1 + 0x22f718) = arg2_00;
                    return arg2_00;
                }
                iVar4 = *(iVar5 + 0x170);
                arg2_00 = arg2_00 + 1;
            } while (arg2_00 < iVar4);
        }
        if (*(iVar2 + 0x22f718) == 0) {
            *arg2 = 0x8101001c;
            return 0;
        }
        *(iVar2 + 0x22f718) = 0;
    } while( true );
}

// @addr 0x0017ce68
{
    u64 uVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    
    *arg2 = 0;
    iVar4 = arg1 * 0x184 + 0x1db528;
    iVar2 = *(arg1 * 0x898 + 0x22ee88 + 0x890);
    iVar3 = 0;
    if (iVar2 < *(iVar4 + 0x170)) {
        do {
            uVar1 = func_0x0017ca40(arg1,iVar2,arg2);
            if (*arg2 != 0) {
                return 0;
            }
            iVar2 = iVar2 + 1;
            if ((uVar1 & 0xffffffff80000000) == 0) {
                iVar3 = iVar3 + 1;
            }
        } while (iVar2 < *(iVar4 + 0x170));
    }
    return iVar3;
}

// @addr 0x0017d1a8
//WARNING: Removing unreachable block (ram,0x0017d374)


{
    u8 uVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    int iVar5;
    int *piVar6;
    s64 iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int *piVar12;
    
    piVar12 = iVar11 + -0x2c0;
    iVar9 = arg1;
    iVar7 = iVar9 * 0x184 + 0x1db528;
    iVar4 = func_0x00183500();
    if (iVar4 == 0) {
        return -0x7efeffed;
    }
    if (arg2 != 0) {
        *(arg2 + 4) = 0;
        *arg2 = 0;
        *(arg2 + 8) = 0;
    }
    iVar4 = func_0x001815c8(arg1);
    if (iVar4 == 0) {
        return -0x7efeffed;
    }
    if (iVar4 == 2) {
        func_0x00182700(arg1);
        *(iVar9 * 0x898 + 0x22ee88 + 0x888) = 1;
    }
    iVar2 = iVar9 * 0x898;
    if (*(iVar2 + 0x22ee88 + 0x888) != 0) {
        iVar4 = func_0x001815a8(arg1,piVar12);
        if ((iVar4 == 0) || (iVar4 = iVar2 + 0x22ee88, *piVar12 == 0)) {
            return -0x7efeff91;
        }
        *(iVar4 + 0x894) = 0;
        *(iVar4 + 0x800) = 0xffffffff;
        *(iVar4 + 0x804) = 0xffffffff;
        *(iVar4 + 0x890) = 0;
        uVar1 = *0x207839;
        *(iVar2 + 0x22f690) = *0x207838;
        (iVar2 + 0x22f690)[1] = uVar1;
        iVar4 = sym._sceMcpReadSysInfo(arg1);
        if (iVar4 == 0) {
            return -0x7efeff91;
        }
        if (arg2 != 0) {
            *arg2 = 2;
        }
        iVar4 = sym.strncmp(iVar7,"Sony PS2 Memory Card Format",0x1b);
        if (iVar4 != 0) {
            if (arg2 == 0) {
                return -0x7efeffd1;
            }
            *(arg2 + 4) = 0;
            return -0x7efeffd1;
        }
        if ((*(iVar7 + 0x1c) + -0x30) * 10 + -0x30 + *(iVar7 + 0x1e) < 0xb) {
            return -0x7efeff7a;
        }
        sym._reset_problem_patch(arg1,iVar7);
        iVar10 = 0;
        iVar8 = 0;
        func_0x001823b0(arg1,*(iVar7 + 0x44),*(iVar7 + 0x40));
        func_0x001828e0(arg1);
        iVar2 = *(iVar7 + 0x30);
        iVar5 = *(iVar7 + 0x34);
        if (*(iVar7 + 0x38) < 1) {
            uVar3 = *(iVar7 + 0x3c);
        }
        else {
            do {
                if (iVar10 == (iVar2 / 1000) * 1000 + 1) {
                    *(iVar7 + 0x170) = iVar5 - *(iVar7 + 0x34);
                }
                iVar4 = func_0x00181f78(arg1,iVar5);
                iVar8 = iVar8 + 1;
                if (iVar4 == 0) {
                    iVar10 = iVar10 + 1;
                }
                iVar5 = iVar5 + 1;
            } while (iVar8 < *(iVar7 + 0x38));
            uVar3 = *(iVar7 + 0x3c);
        }
        iVar2 = func_0x0017cf40(arg1,iVar11 + -0x2b0,uVar3,0);
        piVar12[0x84] = iVar2;
        if (iVar2 != 0) {
            return iVar2;
        }
        if ((*(piVar12 + 4) & 0x8000) == 0) {
            return -0x7efeffd1;
        }
        iVar4 = sym.strcmp(iVar11 + -0x270,0x207820);
        if (iVar4 != 0) {
            return -0x7efeffd1;
        }
        iVar2 = func_0x0017cf40(arg1,iVar11 + -0x2b0,*(iVar7 + 0x3c),1);
        piVar12[0x84] = iVar2;
        if (iVar2 != 0) {
            return iVar2;
        }
        if ((*(piVar12 + 4) & 0x8000) == 0) {
            return -0x7efeffd1;
        }
        iVar4 = sym.strcmp(iVar11 + -0x270,0x207828);
        if (iVar4 != 0) {
            return -0x7efeffd1;
        }
        *(iVar9 * 0x898 + 0x22ee88 + 0x88c) = 1;
    }
    piVar6 = iVar9 * 0x898 + 0x22f714;
    if (*piVar6 == 0) {
        return -0x7efeffd1;
    }
    if (arg2 != 0) {
        uVar3 = sym._sceMcFatGetFreeClustSize(arg1,iVar11 + -0xb0);
        if (piVar12[0x84] != 0) {
            return piVar12[0x84];
        }
        iVar11 = *piVar6;
        *arg2 = 2;
        *(arg2 + 4) = iVar11;
        *(arg2 + 8) = uVar3;
    }
    piVar6 = iVar9 * 0x898 + 0x22f710;
    if (*piVar6 != 0) {
        *piVar6 = 0;
        return -0x7efe6ffd;
    }
    return 0;
}

// @addr 0x0017d540
{
    u16 uVar1;
    u32 uVar2;
    u64 uVar3;
    u64 *puVar4;
    u8 uVar5;
    u64 uVar6;
    u64 uVar7;
    int iVar8;
    s64 iVar9;
    int iVar10;
    u8 *puVar11;
    u64 uVar12;
    int iVar13;
    u64 uVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int *piVar19;
    int iVar20;
    
    piVar19 = iVar18 + -0xe0;
    iVar17 = arg1;
    iVar10 = iVar17 * 0x184;
    uVar14 = iVar10 + 0x1db528;
    iVar9 = func_0x00183500();
    if (iVar9 == 0) {
        return -0x7efeffed;
    }
    iVar9 = iVar17 * 0x898 + 0x22ee88;
    *(iVar9 + 0x894) = 0;
    *(iVar9 + 0x800) = 0xffffffff;
    *(iVar9 + 0x804) = 0xffffffff;
    puVar11 = iVar17 * 0x898 + 0x22f690;
    *(iVar9 + 0x890) = 0;
    uVar5 = *0x207839;
    *puVar11 = *0x207838;
    puVar11[1] = uVar5;
    iVar9 = func_0x001815a8(arg1,piVar19);
    if ((iVar9 == 0) || (iVar9 = sym._sceMcpReadSysInfo(arg1), iVar9 == 0)) {
code_r0x0017ddec:
        iVar10 = -0x7efeff91;
    }
    else {
        iVar9 = sym.strncmp(uVar14,"Sony PS2 Memory Card Format",0x1b);
        if (iVar9 != 0) {
            iVar15 = 0x1f;
            iVar8 = iVar10 + 0x1db674;
            do {
                *iVar8 = 0xffffffff;
                iVar15 = iVar15 + -1;
                iVar8 = iVar8 + -4;
            } while (-1 < iVar15);
            iVar9 = func_0x00181fc0(arg1,piVar19,iVar10 + 0x1db5f8);
            if (iVar9 == 0) goto code_r0x0017ddec;
        }
        sym.memset(uVar14,0);
        uVar7 = str.Sony_PS2_Memory_Card_Format._16_8_;
        uVar6 = str.Sony_PS2_Memory_Card_Format._8_8_;
        uVar12 = str.Sony_PS2_Memory_Card_Format._0_8_;
        uVar3 = uVar14 + 7 & 7;
        puVar4 = (uVar14 + 7) - uVar3;
        *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | str.Sony_PS2_Memory_Card_Format._0_8_ >> (7 - uVar3) * 8;
        uVar3 = uVar14 & 7;
        *(uVar14 - uVar3) = uVar12 << uVar3 * 8 | *(uVar14 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
        uVar3 = uVar14 + 0xf & 7;
        puVar4 = (uVar14 + 0xf) - uVar3;
        *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar6 >> (7 - uVar3) * 8;
        uVar3 = uVar14 + 8 & 7;
        puVar4 = (uVar14 + 8) - uVar3;
        *puVar4 = uVar6 << uVar3 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar3) * 8;
        uVar3 = uVar14 + 0x17 & 7;
        puVar4 = (uVar14 + 0x17) - uVar3;
        *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar7 >> (7 - uVar3) * 8;
        uVar3 = uVar14 + 0x10 & 7;
        puVar4 = (uVar14 + 0x10) - uVar3;
        *puVar4 = uVar7 << uVar3 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar3) * 8;
        *(uVar14 + 0x18) = str.Sony_PS2_Memory_Card_Format._24_4_;
        sym.strcat(uVar14," 1.2.0.0");
        iVar8 = *piVar19;
        uVar2 = 0x400 / iVar8;
        *(uVar14 + 0x28) = *piVar19;
        if (iVar8 == 0) {
            trap(7);
        }
        iVar8 = piVar19[2];
        iVar15 = piVar19[1];
        *(uVar14 + 0x2e) = 0xff00;
        *(uVar14 + 0x2c) = iVar15;
        *(uVar14 + 0x2a) = uVar2;
        *(uVar14 + 0x154) = 0x400;
        *(uVar14 + 0x150) = 2;
        *(uVar14 + 0x151) = 0x2b;
        *(uVar14 + 0x158) = 0x100;
        *(uVar14 + 0x3c) = 0;
        *(uVar14 + 0x48) = 0;
        *(uVar14 + 0x4c) = 0;
        *(uVar14 + 0x170) = 0;
        *(uVar14 + 0x30) = iVar8 / (uVar2 & 0xffff);
        iVar15 = piVar19[1];
        *(uVar14 + 0x180) = 0xffffffff;
        *(uVar14 + 0x164) = 0;
        *(uVar14 + 0x168) = 0;
        *(uVar14 + 0x16c) = 0;
        *(uVar14 + 0x174) = 0xffffffff;
        *(uVar14 + 0x178) = 0xffffffff;
        *(uVar14 + 0x17c) = 0xffffffff;
        *(uVar14 + 0x15c) = *(uVar14 + 0x2c) / *(uVar14 + 0x2a);
        *(uVar14 + 0x40) = iVar8 / iVar15 + -1;
        piVar19[0xd] = iVar10 + 0x1db578;
        while( true ) {
            iVar9 = sym._sceMcpIsSpeckOutBlock(arg1,*(uVar14 + 0x40));
            iVar10 = *(uVar14 + 0x40);
            if (iVar9 == 0) break;
            *(uVar14 + 0x40) = iVar10 + -1;
        }
        while( true ) {
            *(uVar14 + 0x44) = iVar10 + -1;
            iVar9 = sym._sceMcpIsSpeckOutBlock(arg1,*(uVar14 + 0x44));
            if (iVar9 == 0) break;
            iVar10 = *(uVar14 + 0x44);
        }
        func_0x001823b0(arg1,*(uVar14 + 0x44),*(uVar14 + 0x40));
        iVar10 = *(uVar14 + 0x30) * 4;
        iVar8 = iVar10 + -1;
        iVar10 = iVar10 + 0x3fe;
        if (-1 < iVar8) {
            iVar10 = iVar8;
        }
        iVar8 = piVar19[1] * *piVar19;
        iVar15 = (iVar10 >> 10) + 1;
        iVar13 = iVar15 * 4 + -1;
        iVar10 = iVar15 * 4 + 0x3fe;
        if (-1 < iVar13) {
            iVar10 = iVar13;
        }
        iVar13 = iVar8 + 0x3ff;
        if (-1 < iVar8) {
            iVar13 = iVar8;
        }
        iVar13 = iVar13 >> 10;
        iVar10 = (iVar10 >> 10) + 1;
        if (0x20 < iVar10) {
            iVar10 = 0x20;
            iVar15 = 0x2000;
        }
        sym.memset(piVar19[0xd],0,0x80);
        iVar8 = 0;
        if (0 < iVar10) {
            do {
                iVar16 = iVar8 + 1;
                do {
                    iVar9 = func_0x00181f78(arg1,iVar13);
                    if (iVar9 == 1) {
                        iVar13 = iVar13 + 1;
                    }
                } while (iVar9 != 0);
                *(piVar19[0xd] + iVar8 * 4) = iVar13;
                iVar13 = iVar13 + 1;
                iVar8 = iVar16;
            } while (iVar16 < iVar10);
        }
        iVar15 = iVar15 + -1;
        iVar20 = 0;
        iVar16 = 0;
        iVar8 = 0xff;
        iVar10 = iVar17 * 0x898 + 0x22f284;
        do {
            *iVar10 = 0xffffffff;
            iVar8 = iVar8 + -1;
            iVar10 = iVar10 + -4;
        } while (-1 < iVar8);
        iVar8 = 0xff;
        iVar10 = iVar17 * 0x898 + 0x22f684;
        do {
            *iVar10 = 0xffffffff;
            iVar8 = iVar8 + -1;
            iVar10 = iVar10 + -4;
        } while (-1 < iVar8);
        if (iVar15 < 0) {
            uVar1 = *(uVar14 + 0x2a);
        }
        else {
            do {
                while (iVar9 = func_0x00181f78(arg1,iVar13), iVar9 != 0) {
                    iVar13 = iVar13 + 1;
                }
                iVar10 = iVar17 * 0x898;
                iVar9 = func_0x00181880(arg1,iVar10 + 0x22f288,iVar13,1);
                if (iVar9 == 0) goto code_r0x0017ddec;
                iVar8 = iVar16 * 4;
                iVar16 = iVar16 + 1;
                *(iVar8 + iVar10 + 0x22ee88) = iVar13;
                if ((0xff < iVar16) || (iVar15 == 0)) {
                    iVar8 = iVar20 * 4;
                    iVar20 = iVar20 + 1;
                    iVar9 = func_0x00181880(arg1,iVar10 + 0x22ee88,*(piVar19[0xd] + iVar8),1);
                    if (iVar9 == 0) goto code_r0x0017ddec;
                    iVar10 = iVar10 + 0x22f284;
                    iVar8 = 0xff;
                    do {
                        *iVar10 = 0xffffffff;
                        iVar8 = iVar8 + -1;
                        iVar10 = iVar10 + -4;
                    } while (-1 < iVar8);
                    iVar16 = 0;
                }
                iVar13 = iVar13 + 1;
                iVar15 = iVar15 + -1;
            } while (-1 < iVar15);
            uVar1 = *(uVar14 + 0x2a);
        }
        *(uVar14 + 0x34) = iVar13;
        iVar10 = 0;
        if (uVar1 == 0) {
            trap(7);
        }
        iVar8 = 0;
        special2(*(uVar14 + 0x30),1000,0,0x1a);
        uVar12 = special2(0,0,0,0x12);
        iVar15 = (*(uVar14 + 0x44) * *(uVar14 + 0x2c)) / uVar1 - iVar13;
        *(uVar14 + 0x38) = iVar15;
        iVar16 = uVar12 * 1000 + 1;
        if (0 < iVar15) {
            do {
                if (iVar8 == iVar16) {
                    *(uVar14 + 0x170) = iVar13 - *(uVar14 + 0x34);
                }
                iVar9 = func_0x00181f78(arg1,iVar13);
                if (iVar9 == 1) {
                    sym._sceMcFatWriteFatData(arg1,iVar10,0xfffffffffffffffd,iVar18 + -0xb0);
                    iVar15 = piVar19[0xc];
                }
                else {
                    if (iVar8 == 0) {
                        *(uVar14 + 0x34) = iVar13;
                    }
                    sym._sceMcFatWriteFatData(arg1,iVar10,0x7fffffff,iVar18 + -0xb0);
                    iVar15 = piVar19[0xc];
                    iVar8 = iVar8 + 1;
                }
                if (iVar15 != 0) {
                    str.Sony_PS2_Memory_Card_Format[0] = str.Sony_PS2_Memory_Card_Format._0_8_;
                    str.Sony_PS2_Memory_Card_Format[1] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,1);
                    str.Sony_PS2_Memory_Card_Format[2] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,2);
                    str.Sony_PS2_Memory_Card_Format[3] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,3);
                    str.Sony_PS2_Memory_Card_Format[4] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,4);
                    str.Sony_PS2_Memory_Card_Format[5] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,5);
                    str.Sony_PS2_Memory_Card_Format[6] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,6);
                    str.Sony_PS2_Memory_Card_Format[7] = SUB81(str.Sony_PS2_Memory_Card_Format._0_8_,7);
                    str.Sony_PS2_Memory_Card_Format[8] = str.Sony_PS2_Memory_Card_Format._8_8_;
                    str.Sony_PS2_Memory_Card_Format[9] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,1);
                    str.Sony_PS2_Memory_Card_Format[10] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,2);
                    str.Sony_PS2_Memory_Card_Format[0xb] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,3);
                    str.Sony_PS2_Memory_Card_Format[0xc] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,4);
                    str.Sony_PS2_Memory_Card_Format[0xd] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,5);
                    str.Sony_PS2_Memory_Card_Format[0xe] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,6);
                    str.Sony_PS2_Memory_Card_Format[0xf] = SUB81(str.Sony_PS2_Memory_Card_Format._8_8_,7);
                    str.Sony_PS2_Memory_Card_Format[0x10] = str.Sony_PS2_Memory_Card_Format._16_8_;
                    str.Sony_PS2_Memory_Card_Format[0x11] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,1);
                    str.Sony_PS2_Memory_Card_Format[0x12] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,2);
                    str.Sony_PS2_Memory_Card_Format[0x13] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,3);
                    str.Sony_PS2_Memory_Card_Format[0x14] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,4);
                    str.Sony_PS2_Memory_Card_Format[0x15] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,5);
                    str.Sony_PS2_Memory_Card_Format[0x16] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,6);
                    str.Sony_PS2_Memory_Card_Format[0x17] = SUB81(str.Sony_PS2_Memory_Card_Format._16_8_,7);
                    str.Sony_PS2_Memory_Card_Format[0x18] = str.Sony_PS2_Memory_Card_Format._24_4_;
                    str.Sony_PS2_Memory_Card_Format[0x19] = SUB41(str.Sony_PS2_Memory_Card_Format._24_4_,1);
                    str.Sony_PS2_Memory_Card_Format[0x1a] = SUB41(str.Sony_PS2_Memory_Card_Format._24_4_,2);
                    str.Sony_PS2_Memory_Card_Format[0x1b] = SUB41(str.Sony_PS2_Memory_Card_Format._24_4_,3);
                    return iVar15;
                }
                iVar10 = iVar10 + 1;
                iVar13 = iVar13 + 1;
            } while (iVar10 < *(uVar14 + 0x38));
        }
        if (iVar16 <= iVar8) {
            if (*(uVar14 + 0x2a) == 0) {
                trap(7);
            }
            *(uVar14 + 0x38) = (*(uVar14 + 0x44) * *(uVar14 + 0x2c)) / *(uVar14 + 0x2a) - *(uVar14 + 0x34);
            iVar9 = sym._sceMcFatGetFreeClust(arg1,iVar18 + -0xb0);
            if (piVar19[0xc] != 0) {
                return piVar19[0xc];
            }
            if (iVar9 == 0) {
                func_0x00182a30(arg1,iVar18 + -0xd0);
                sym.memset(0x22ffc0,0,0x200);
                *0x22ffc0 = 0x8427;
                *0x22ffce = (*(piVar19 + 0x17) >> 4) * 10 + (*(piVar19 + 0x17) & 0xf) + 2000;
                *0x22ffcd = (*(piVar19 + 0x16) >> 4) * '\n' + (*(piVar19 + 0x16) & 0xf);
                *0x22ffc9 = (*(piVar19 + 0x11) >> 4) * '\n' + (*(piVar19 + 0x11) & 0xf);
                *0x22ffcc = (*(piVar19 + 0x15) >> 4) * '\n' + (*(piVar19 + 0x15) & 0xf);
                *0x22ffcb = (*(piVar19 + 0x13) >> 4) * '\n' + (*(piVar19 + 0x13) & 0xf);
                *0x22ffca = (*(piVar19 + 0x12) >> 4) * '\n' + (*(piVar19 + 0x12) & 0xf);
                *0x22ffc4 = 2;
                *0x22ffc2 = 0;
                *0x22ffc8 = 0;
                *0x22ffd0 = 0;
                *0x22ffd4 = 0;
                *0x22ffd8 = CONCAT25(*0x22ffce,
                                     CONCAT14(*0x22ffcd,
                                              CONCAT13(*0x22ffcc,CONCAT12(*0x22ffcb,CONCAT11(*0x22ffca,*0x22ffc9)))))
                            << 8;
                *0x22ffe0 = 0;
                *0x230000 = *0x207820;
                *0x230001 = *0x207821;
                sym.memset(0x2301c0,0,0x200);
                *0x2301c9 = (*(piVar19 + 0x11) >> 4) * '\n' + (*(piVar19 + 0x11) & 0xf);
                *0x2301cb = (*(piVar19 + 0x13) >> 4) * '\n' + (*(piVar19 + 0x13) & 0xf);
                *0x2301ce = (*(piVar19 + 0x17) >> 4) * 10 + (*(piVar19 + 0x17) & 0xf) + 2000;
                *0x2301cd = (*(piVar19 + 0x16) >> 4) * '\n' + (*(piVar19 + 0x16) & 0xf);
                *0x2301cc = (*(piVar19 + 0x15) >> 4) * '\n' + (*(piVar19 + 0x15) & 0xf);
                *0x2301ca = (*(piVar19 + 0x12) >> 4) * '\n' + (*(piVar19 + 0x12) & 0xf);
                *0x2301c0 = 0xa426;
                *0x2301c4 = 0;
                *0x2301c2 = 0;
                *0x2301c8 = 0;
                *0x2301d0 = 0;
                *0x2301d4 = 0;
                *0x2301d8 = CONCAT25(*0x2301ce,
                                     CONCAT14(*0x2301cd,
                                              CONCAT13(*0x2301cc,CONCAT12(*0x2301cb,CONCAT11(*0x2301ca,*0x2301c9)))))
                            << 8;
                *0x2301e0 = 0;
                *0x230200 = *0x207828;
                *0x230201 = *0x207829;
                *0x230202 = *0x20782a;
                iVar9 = func_0x00181eb8(arg1,0x22ffc0,0,1);
                if (iVar9 != 0) {
                    sym._sceMcFatWriteFatData(arg1,0,0xffffffffffffffff,iVar18 + -0xb0);
                    if (piVar19[0xc] != 0) {
                        return piVar19[0xc];
                    }
                    iVar9 = func_0x001818c0(arg1);
                    if (((iVar9 != 0) && (iVar9 = sym._sceMcFatFlushFatCache(arg1), iVar9 != 0)) &&
                       (iVar9 = sym._sceMcpWriteSysInfo(arg1), iVar9 != 0)) {
                        *(iVar17 * 0x898 + 0x22ee88 + 0x888) = 1;
                        iVar10 = fcn.0017d1a8(arg1,0);
                        piVar19[0xc] = iVar10;
                        if (iVar10 != -0x7efe6ffd) {
                            return iVar10;
                        }
                        piVar19[0xc] = 0;
                        return 0;
                    }
                }
                goto code_r0x0017ddec;
            }
            func_0x001932d0("libmc2: Fatal Error [%08x]\n",iVar9);
        }
        iVar10 = -0x7efe6fff;
    }
    return iVar10;
}

// @addr 0x0017df70
u32 fcn.0017df70(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = func_0x00183500();
    if (((iVar1 != 0) && (iVar1 = func_0x001815c8(arg1), iVar1 != 2)) &&
       (iVar1 = arg1 * 0x898 + 0x22ee88, *(iVar1 + 0x888) != 1)) {
        if (*(iVar1 + 0x88c) == 0) {
            return 0x8101002f;
        }
        iVar1 = func_0x001815e8(arg1);
        if (iVar1 != 0) {
            func_0x001828e0(arg1);
            return 0;
        }
    }
    return 0x81010013;
}

// @addr 0x0017eee0
{
    u8 uVar1;
    u8 uVar2;
    u8 uVar3;
    u8 uVar4;
    u8 uVar5;
    s64 iVar6;
    int iVar7;
    s64 iVar8;
    
    iVar8 = iVar7 + -0x430;
    iVar6 = fcn.0017cf40(arg1,iVar7 + -0x230,arg2,0);
    if (iVar6 == 0) {
        iVar6 = sym.strcmp(iVar7 + -0x1f0,0x207820);
        if (iVar6 == 0) {
            iVar6 = fcn.0017cf40(arg1,iVar8,*(iVar8 + 0x210),*(iVar8 + 0x214));
            if (iVar6 == 0) {
                uVar1 = *(arg3 + 3);
                uVar2 = *(arg3 + 2);
                uVar3 = *(arg3 + 1);
                uVar4 = *(arg3 + 6);
                uVar5 = *(arg3 + 5);
                *(iVar8 + 0x1e) = (*(arg3 + 7) >> 4) * 10 + (*(arg3 + 7) & 0xf) + 2000;
                *(iVar8 + 0x1d) = (uVar4 >> 4) * '\n' + (uVar4 & 0xf);
                *(iVar8 + 0x1c) = (uVar5 >> 4) * '\n' + (uVar5 & 0xf);
                *(iVar8 + 0x1b) = (uVar1 >> 4) * '\n' + (uVar1 & 0xf);
                *(iVar8 + 0x1a) = (uVar2 >> 4) * '\n' + (uVar2 & 0xf);
                *(iVar8 + 0x19) = (uVar3 >> 4) * '\n' + (uVar3 & 0xf);
                iVar6 = sym._SetEntryByPos(arg1,iVar8,*(iVar8 + 0x210),*(iVar8 + 0x214));
            }
        }
        else {
            iVar6 = -0x7efe6ffe;
        }
    }
    return iVar6;
}

// @addr 0x0017f100
{
    u64 *puVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u64 uVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u32 uVar10;
    s64 arg2_00;
    u64 uVar11;
    u64 uVar12;
    int iVar13;
    s64 iVar14;
    u32 uVar15;
    u8 auVar16 [16];
    
    iVar14 = iVar13 + -0x540;
    iVar2 = fcn.0017df70(arg1);
    *(iVar14 + 0x490) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    uVar11 = iVar13 + -0x140;
    iVar2 = func_0x0017e010(arg1,arg2,uVar11);
    *(iVar14 + 0x490) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    if (arg3 == 0) {
        arg3 = 0x8417;
    }
    uVar12 = arg3 & 0x20;
    if ((uVar12 != 0) && (iVar3 = sym._get_dir_nest(uVar11), 1 < iVar3)) {
        return -0x7efe6ffc;
    }
    iVar3 = sym._get_dir_nest(uVar11);
    iVar2 = func_0x0017e2e8(arg1,uVar11,iVar14,0,0);
    *(iVar14 + 0x490) = iVar2;
    if (iVar2 != -0x7efefffe) {
        return iVar2;
    }
    arg2_00 = iVar13 + -0xb0;
    if ((iVar3 != 1) && (0x13 < *(iVar14 + 4) - unaff_s3)) {
        return -0x7efeffe9;
    }
    iVar2 = sym._sceMcFatGetFreeClustSize(arg1,arg2_00);
    if (*(iVar14 + 0x490) != 0) {
        return *(iVar14 + 0x490);
    }
    iVar3 = sym._GetFreeEntrySize(arg1,*(iVar14 + 0x10),*(iVar14 + 4),arg2_00);
    if (*(iVar14 + 0x490) != 0) {
        return *(iVar14 + 0x490);
    }
    iVar4 = 1;
    if (uVar12 != 0) {
        iVar4 = 2;
    }
    if ((0 < iVar3) + iVar2 < iVar4) {
        return -0x7efeffe4;
    }
    if (uVar12 != 0) {
        0 = sym._sceMcFatGetFreeClust(arg1,arg2_00);
        if (*(iVar14 + 0x490) != 0) {
            return *(iVar14 + 0x490);
        }
        sym._sceMcFatWriteFatData(arg1,0,0xffffffffffffffff,arg2_00);
        if (*(iVar14 + 0x490) != 0) {
            return *(iVar14 + 0x490);
        }
    }
    *(iVar14 + 0x494) = iVar13 + -0xc0;
    func_0x00182a30(arg1,iVar13 + -0xc0);
    sym.memset(iVar13 + -0x340,0,0x200);
    uVar10 = 2;
    uVar8 = *(iVar14 + 0x486) & 0xf;
    if (uVar12 == 0) {
        uVar10 = 0;
        uVar15 = 0xffffffff;
    }
    *(iVar14 + 0x200) = arg3;
    *(iVar14 + 0x210) = uVar15;
    *(iVar14 + 0x204) = uVar10;
    uVar7 = 0x2f;
    *(iVar14 + 0x20e) = (*(iVar14 + 0x487) >> 4) * 10 + (*(iVar14 + 0x487) & 0xf) + 2000;
    *(iVar14 + 0x20d) = (*(iVar14 + 0x486) >> 4) * '\n' + uVar8;
    *(iVar14 + 0x20c) = (*(iVar14 + 0x485) >> 4) * '\n' + (*(iVar14 + 0x485) & 0xf);
    *(iVar14 + 0x20b) = (*(iVar14 + 0x483) >> 4) * '\n' + (*(iVar14 + 0x483) & 0xf);
    *(iVar14 + 0x20a) = (*(iVar14 + 0x482) >> 4) * '\n' + (*(iVar14 + 0x482) & 0xf);
    *(iVar14 + 0x209) = (*(iVar14 + 0x481) >> 4) * '\n' + (*(iVar14 + 0x481) & 0xf);
    *(iVar14 + 0x202) = 0;
    *(iVar14 + 0x208) = 0;
    *(iVar14 + 0x214) = 0;
    uVar6 = *(iVar14 + 0x208);
    uVar5 = iVar14 + 0x21fU & 7;
    puVar1 = (iVar14 + 0x21fU) - uVar5;
    *puVar1 = *puVar1 & -1L << (uVar5 + 1) * 8 | uVar6 >> (7 - uVar5) * 8;
    *(iVar14 + 0x218) = uVar6;
    *(iVar14 + 0x220) = 0;
    auVar16 = func_0x0018ad70();
    iVar3 = auVar16._0_8_;
    uVar6 = iVar3 + 8U & 7;
    uVar5 = iVar3 + 1U & 7;
    uVar9 = (*((iVar3 + 8U) - uVar6) << (7 - uVar6) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar6 + 1) * 8) &
            -1L << (8 - uVar5) * 8 | *((iVar3 + 1U) - uVar5) >> uVar5 * 8;
    uVar8 = iVar3 + 0x10U & 7;
    uVar6 = iVar3 + 9U & 7;
    uVar5 = (*((iVar3 + 0x10U) - uVar8) << (7 - uVar8) * 8 | auVar16._8_8_ & 0xffffffffffffffffU >> (uVar8 + 1) * 8) &
            -1L << (8 - uVar6) * 8 | *((iVar3 + 9U) - uVar6) >> uVar6 * 8;
    uVar8 = iVar3 + 0x18U & 7;
    uVar6 = iVar3 + 0x11U & 7;
    uVar6 = (*((iVar3 + 0x18U) - uVar8) << (7 - uVar8) * 8 | uVar11 & 0xffffffffffffffffU >> (uVar8 + 1) * 8) &
            -1L << (8 - uVar6) * 8 | *((iVar3 + 0x11U) - uVar6) >> uVar6 * 8;
    uVar11 = iVar3 + 0x20U & 7;
    uVar8 = iVar3 + 0x19U & 7;
    uVar8 = (*((iVar3 + 0x20U) - uVar11) << (7 - uVar11) * 8 | uVar7 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) &
            -1L << (8 - uVar8) * 8 | *((iVar3 + 0x19U) - uVar8) >> uVar8 * 8;
    uVar11 = iVar14 + 0x247U & 7;
    puVar1 = (iVar14 + 0x247U) - uVar11;
    *puVar1 = *puVar1 & -1L << (uVar11 + 1) * 8 | uVar9 >> (7 - uVar11) * 8;
    *(iVar14 + 0x240) = uVar9;
    uVar11 = iVar14 + 0x24fU & 7;
    puVar1 = (iVar14 + 0x24fU) - uVar11;
    *puVar1 = *puVar1 & -1L << (uVar11 + 1) * 8 | uVar5 >> (7 - uVar11) * 8;
    *(iVar14 + 0x248) = uVar5;
    uVar11 = iVar14 + 599U & 7;
    puVar1 = (iVar14 + 599U) - uVar11;
    *puVar1 = *puVar1 & -1L << (uVar11 + 1) * 8 | uVar6 >> (7 - uVar11) * 8;
    *(iVar14 + 0x250) = uVar6;
    uVar11 = iVar14 + 0x25fU & 7;
    puVar1 = (iVar14 + 0x25fU) - uVar11;
    *puVar1 = *puVar1 & -1L << (uVar11 + 1) * 8 | uVar8 >> (7 - uVar11) * 8;
    *(iVar14 + 600) = uVar8;
    iVar3 = func_0x0017ea10(arg1,iVar13 + -0x340,*(iVar14 + 0x10),*(iVar14 + 4),arg2_00);
    if (iVar3 < 0) {
        return *(iVar14 + 0x490);
    }
    if (uVar12 != 0) {
        sym.memset(0x22ffc0,0,0x200);
        *0x22ffc0 = 0x8427;
        *0x22ffcc = (*(iVar14 + 0x485) >> 4) * '\n' + (*(iVar14 + 0x485) & 0xf);
        *0x22ffcb = (*(iVar14 + 0x483) >> 4) * '\n' + (*(iVar14 + 0x483) & 0xf);
        *0x22ffc9 = (*(iVar14 + 0x481) >> 4) * '\n' + (*(iVar14 + 0x481) & 0xf);
        *0x22ffca = (*(iVar14 + 0x482) >> 4) * '\n' + (*(iVar14 + 0x482) & 0xf);
        *0x22ffce = (*(iVar14 + 0x487) >> 4) * 10 + (*(iVar14 + 0x487) & 0xf) + 2000;
        *0x22ffcd = (*(iVar14 + 0x486) >> 4) * '\n' + (*(iVar14 + 0x486) & 0xf);
        *0x22ffd4 = iVar3;
        *0x22ffc4 = 0;
        *0x22ffc2 = 0;
        *0x22ffd0 = 0;
        *0x22ffd8 = CONCAT26(*0x22ffce,
                             CONCAT15(*0x22ffcd,
                                      CONCAT14(*0x22ffcc,
                                               CONCAT13(*0x22ffcb,CONCAT12(*0x22ffca,CONCAT11(*0x22ffc9,*0x22ffc8))))
                                     ));
        *0x230000 = *0x207820;
        *0x230001 = *0x207821;
        sym.memset(0x2301c0,0,0x200);
        *0x2301c9 = (*(iVar14 + 0x481) >> 4) * '\n' + (*(iVar14 + 0x481) & 0xf);
        *0x2301cc = (*(iVar14 + 0x485) >> 4) * '\n' + (*(iVar14 + 0x485) & 0xf);
        *0x2301ce = (*(iVar14 + 0x487) >> 4) * 10 + (*(iVar14 + 0x487) & 0xf) + 2000;
        *0x2301cd = (*(iVar14 + 0x486) >> 4) * '\n' + (*(iVar14 + 0x486) & 0xf);
        *0x2301ca = (*(iVar14 + 0x482) >> 4) * '\n' + (*(iVar14 + 0x482) & 0xf);
        *0x2301cb = (*(iVar14 + 0x483) >> 4) * '\n' + (*(iVar14 + 0x483) & 0xf);
        *0x2301c0 = 0x8427;
        *0x2301c4 = 0;
        *0x2301c2 = 0;
        *0x2301c8 = 0;
        *0x2301d0 = 0;
        *0x2301d4 = 0;
        *0x2301d8 = CONCAT25(*0x2301ce,
                             CONCAT14(*0x2301cd,
                                      CONCAT13(*0x2301cc,CONCAT12(*0x2301cb,CONCAT11(*0x2301ca,*0x2301c9))))) << 8;
        *0x2301e0 = 0;
        *0x230200 = *0x207828;
        *0x230201 = *0x207829;
        *0x230202 = *0x20782a;
        iVar3 = func_0x00181eb8(arg1,0x22ffc0,*(iVar14 + 0x210),1);
        if (iVar3 == 0) {
            return -0x7efeff91;
        }
    }
    iVar2 = fcn.0017eee0(arg1,*(iVar14 + 0x10),*(iVar14 + 0x494));
    *(iVar14 + 0x490) = iVar2;
    if (iVar2 == 0) {
        iVar3 = sym._sceMcFatFlushFatCache(arg1);
        if ((iVar3 != 0) && (iVar3 = func_0x001818c0(arg1), iVar3 != 0)) {
            return *(iVar14 + 0x490);
        }
        return -0x7efeff91;
    }
    return iVar2;
}

// @addr 0x0017fbe8
{
    u8 uVar1;
    u16 uVar2;
    int iVar3;
    int iVar4;
    u32 uVar5;
    u64 uVar6;
    s64 iVar7;
    s64 iVar8;
    int iVar9;
    int in_t0_lo;
    u32 uVar10;
    int iVar11;
    u16 *puVar12;
    
    puVar12 = iVar11 + -0x350;
    iVar3 = fcn.0017df70(arg1);
    *(puVar12 + 0x14c) = iVar3;
    if (iVar3 == 0) {
        iVar3 = func_0x0017e010(arg1,arg2,iVar11 + -0x150);
        *(puVar12 + 0x14c) = iVar3;
        if (iVar3 == 0) {
            iVar3 = func_0x0017e2e8(arg1,iVar11 + -0x150,puVar12,iVar11 + -0xc0,iVar11 + -0xbc);
            *(puVar12 + 0x14c) = iVar3;
            if (iVar3 == -0x7efeffef) {
                uVar2 = *puVar12;
                if (((puVar12[0x30] == '\0') && (((uVar2 & 0xf000) == 0x8000 || ((uVar2 & 0xf000) == 0xa000)))) &&
                   (((uVar2 & 0xf00) == 0x400 || ((uVar2 & 0xf00) == 0)))) {
                    if ((uVar2 & 2) == 0) {
                        iVar3 = -0x7efefff3;
                    }
                    else if ((uVar2 & 0x20) == 0) {
                        if (*(puVar12 + 2) < arg4) {
                            iVar3 = -0x7efeffea;
                        }
                        else {
                            iVar3 = arg4 + in_t0_lo;
                            iVar9 = iVar3 + 0x3ff;
                            iVar4 = iVar3 + 0x7fe;
                            if (-1 < iVar9) {
                                iVar4 = iVar9;
                            }
                            iVar3 = sym._fat_chain_trace(arg1,*(puVar12 + 8));
                            if (-1 < iVar3) {
                                if (iVar3 < iVar4 >> 10) {
                                    iVar9 = sym._sceMcFatGetFreeClustSize(arg1,iVar11 + -0xb8);
                                    if (*(puVar12 + 0x14c) != 0) {
                                        return *(puVar12 + 0x14c);
                                    }
                                    if (iVar9 < (iVar4 >> 10) - iVar3) {
                                        return -0x7efeffe4;
                                    }
                                }
                                uVar10 = *(puVar12 + 8);
                                if (uVar10 != 0xffffffff) {
code_r0x0017fed4:
                                    *(puVar12 + 0x150) = in_t0_lo;
                                    iVar7 = arg4;
                                    do {
                                        if (arg4 < 0x400) {
                                            iVar3 = arg4;
                                            if ((0 < arg4) || ((iVar3 + in_t0_lo < 0x400 && (iVar7 < *(puVar12 + 2)))))
                                            {
                                                iVar8 = func_0x00181e08(arg1,0x22ffc0,uVar10,1);
                                                *(puVar12 + 0x14e) = iVar8;
                                                if (iVar8 == 0) goto code_r0x00180168;
                                            }
                                            if (in_t0_lo <= 0x400 - iVar3) {
                                                sym.memcpy(iVar3 + 0x22ffc0,arg3,in_t0_lo);
                                                iVar8 = func_0x00181eb8(arg1,0x22ffc0,uVar10,1);
                                                *(puVar12 + 0x14e) = iVar8;
                                                if (iVar8 != 0) {
                                                    iVar3 = iVar7 + in_t0_lo;
                                                    func_0x00182a30(arg1,iVar11 + -0xd0);
                                                    if (*(puVar12 + 2) < iVar3) {
                                                        *(puVar12 + 2) = iVar3;
                                                        uVar1 = *(puVar12 + 0x287);
                                                    }
                                                    else {
                                                        uVar1 = *(puVar12 + 0x287);
                                                    }
                                                    *puVar12 = *puVar12 | 0x80;
                                                    puVar12[0xf] = (uVar1 >> 4) * 10 + (uVar1 & 0xf) + 2000;
                                                    *(puVar12 + 0x1d) =
                                                         (puVar12[0x143] >> 4) * '\n' + (puVar12[0x143] & 0xf);
                                                    *(puVar12 + 0xe) =
                                                         (*(puVar12 + 0x285) >> 4) * '\n' + (*(puVar12 + 0x285) & 0xf);
                                                    *(puVar12 + 0x1b) =
                                                         (*(puVar12 + 0x283) >> 4) * '\n' + (*(puVar12 + 0x283) & 0xf);
                                                    *(puVar12 + 0xd) =
                                                         (puVar12[0x141] >> 4) * '\n' + (puVar12[0x141] & 0xf);
                                                    *(puVar12 + 0x19) =
                                                         (*(puVar12 + 0x281) >> 4) * '\n' + (*(puVar12 + 0x281) & 0xf);
                                                    iVar3 = sym._SetEntryByPos(arg1,puVar12,*(puVar12 + 0x148),
                                                                               *(puVar12 + 0x14a));
                                                    *(puVar12 + 0x14c) = iVar3;
                                                    if (iVar3 != 0) {
                                                        return iVar3;
                                                    }
                                                    iVar3 = fcn.0017eee0(arg1,*(puVar12 + 0x148),iVar11 + -0xd0);
                                                    *(puVar12 + 0x14c) = iVar3;
                                                    if (iVar3 != 0) {
                                                        return iVar3;
                                                    }
                                                    iVar7 = sym._sceMcFatFlushFatCache(arg1);
                                                    *(puVar12 + 0x14e) = iVar7;
                                                    if (iVar7 != 0) {
                                                        iVar7 = func_0x001818c0(arg1);
                                                        *(puVar12 + 0x14e) = iVar7;
                                                        if (iVar7 != 0) {
                                                            return *(puVar12 + 0x150);
                                                        }
                                                        return -0x7efeff91;
                                                    }
                                                }
                                                goto code_r0x00180168;
                                            }
                                            sym.memcpy(iVar3 + 0x22ffc0,arg3);
                                            iVar8 = func_0x00181eb8(arg1,0x22ffc0,uVar10,1);
                                            *(puVar12 + 0x14e) = iVar8;
                                            if (iVar8 == 0) goto code_r0x00180168;
                                            iVar7 = (iVar7 + 0x400) - iVar3;
                                            in_t0_lo = in_t0_lo + -0x400 + iVar3;
                                            arg3 = (arg3 + 0x400) - iVar3;
                                            arg4 = 0;
                                        }
                                        uVar5 = sym._sceMcFatGetNextClust(arg1,uVar10,iVar11 + -0xb4);
                                        if (*(puVar12 + 0x14e) != 0) {
                                            return *(puVar12 + 0x14e);
                                        }
                                        if (uVar5 == 0xffffffff) {
                                            iVar3 = iVar11 + -0xb8;
                                            uVar5 = sym._sceMcFatGetFreeClust(arg1,iVar3);
                                            if (*(puVar12 + 0x14c) != 0) {
                                                return *(puVar12 + 0x14c);
                                            }
                                            sym._sceMcFatWriteFatData(arg1,uVar5,0xffffffffffffffff,iVar3);
                                            if (*(puVar12 + 0x14c) != 0) {
                                                return *(puVar12 + 0x14c);
                                            }
                                            sym._sceMcFatWriteFatData(arg1,uVar10,uVar5 | 0x80000000,iVar3);
                                            if (*(puVar12 + 0x14c) != 0) {
                                                return *(puVar12 + 0x14c);
                                            }
                                        }
                                        if (arg4 != 0) {
                                            arg4 = arg4 + -0x400;
                                        }
                                        uVar10 = uVar5 & 0x7fffffff;
                                    } while( true );
                                }
                                uVar6 = sym._sceMcFatGetFreeClust(arg1,iVar11 + -0xb8);
                                iVar3 = *(puVar12 + 0x14c);
                                if (iVar3 == 0) {
                                    sym._sceMcFatWriteFatData(arg1,uVar6,0xffffffffffffffff,iVar11 + -0xb8);
                                    iVar3 = *(puVar12 + 0x14c);
                                    if (iVar3 == 0) {
                                        func_0x00182a30(arg1,iVar11 + -0xd0);
                                        *(puVar12 + 8) = uVar6;
                                        if (*(puVar12 + 2) < unaff_s5) {
                                        }
                                        puVar12[0xf] = (*(puVar12 + 0x287) >> 4) * 10 + (*(puVar12 + 0x287) & 0xf) +
                                                       2000;
                                        *(puVar12 + 0x1d) = (puVar12[0x143] >> 4) * '\n' + (puVar12[0x143] & 0xf);
                                        *(puVar12 + 0xe) = (*(puVar12 + 0x285) >> 4) * '\n' + (*(puVar12 + 0x285) & 0xf)
                                        ;
                                        *(puVar12 + 0x1b) =
                                             (*(puVar12 + 0x283) >> 4) * '\n' + (*(puVar12 + 0x283) & 0xf);
                                        *(puVar12 + 0xd) = (puVar12[0x141] >> 4) * '\n' + (puVar12[0x141] & 0xf);
                                        *(puVar12 + 0x19) =
                                             (*(puVar12 + 0x281) >> 4) * '\n' + (*(puVar12 + 0x281) & 0xf);
                                        iVar3 = sym._SetEntryByPos(arg1,puVar12,*(puVar12 + 0x148),*(puVar12 + 0x14a)
                                                                  );
                                        *(puVar12 + 0x14c) = iVar3;
                                        if (iVar3 == 0) {
                                            iVar7 = sym._sceMcFatFlushFatCache(arg1);
                                            *(puVar12 + 0x14e) = iVar7;
                                            if (iVar7 != 0) {
                                                iVar7 = func_0x001818c0(arg1);
                                                *(puVar12 + 0x14e) = iVar7;
                                                if (iVar7 != 0) {
                                                    uVar10 = *(puVar12 + 8);
                                                    goto code_r0x0017fed4;
                                                }
                                            }
code_r0x00180168:
                                            iVar3 = -0x7efeff91;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else {
                        iVar3 = -0x7efefffe;
                    }
                }
                else {
                    iVar3 = -0x7efe6ffe;
                }
            }
        }
    }
    return iVar3;
}

// @addr 0x00180298
{
    u16 uVar1;
    int iVar2;
    int iVar3;
    u64 uVar4;
    s64 iVar5;
    int iVar6;
    int in_t0_lo;
    s64 iVar7;
    int iVar8;
    int iVar9;
    u16 *puVar10;
    
    puVar10 = iVar9 + -0x340;
    iVar2 = fcn.0017df70(arg1);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = func_0x0017e010(arg1,arg2,iVar9 + -0x140);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = func_0x0017e2e8(arg1,iVar9 + -0x140,puVar10,iVar9 + -0xb0,iVar9 + -0xac);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != -0x7efeffef) {
        return iVar2;
    }
    uVar1 = *puVar10;
    if (((puVar10[0x30] != '\0') || (((uVar1 & 0xf000) != 0x8000 && ((uVar1 & 0xf000) != 0xa000)))) ||
       (((uVar1 & 0xf00) != 0x400 && ((uVar1 & 0xf00) != 0)))) {
        return -0x7efe6ffe;
    }
    if ((uVar1 & 2) == 0) {
        return -0x7efefff3;
    }
    if ((uVar1 & 0x20) != 0) {
        return -0x7efefffe;
    }
    if (*(puVar10 + 2) < arg4) {
        return -0x7efeffea;
    }
    iVar8 = arg4;
    iVar6 = iVar8 + in_t0_lo + 0x3ff;
    iVar2 = iVar8 + in_t0_lo + 0x7fe;
    if (-1 < iVar6) {
        iVar2 = iVar6;
    }
    iVar6 = sym._fat_chain_trace(arg1,*(puVar10 + 8));
    if (iVar6 < 0) {
        return iVar6;
    }
    if (iVar6 < iVar2 >> 10) {
        iVar3 = sym._sceMcFatGetFreeClustSize(arg1,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        if (iVar3 < (iVar2 >> 10) - iVar6) {
            return -0x7efeffe4;
        }
    }
    iVar2 = *(puVar10 + 8);
    if (iVar2 == -1) {
        uVar4 = sym._sceMcFatGetFreeClust(arg1,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        sym._sceMcFatWriteFatData(arg1,uVar4,0xffffffffffffffff,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        func_0x00182a30(arg1,iVar9 + -0xc0);
        *(puVar10 + 8) = uVar4;
        if (*(puVar10 + 2) < unaff_s5) {
        }
        puVar10[0xf] = (*(puVar10 + 0x287) >> 4) * 10 + (*(puVar10 + 0x287) & 0xf) + 2000;
        *(puVar10 + 0x1d) = (puVar10[0x143] >> 4) * '\n' + (puVar10[0x143] & 0xf);
        *(puVar10 + 0xe) = (*(puVar10 + 0x285) >> 4) * '\n' + (*(puVar10 + 0x285) & 0xf);
        *(puVar10 + 0x1b) = (*(puVar10 + 0x283) >> 4) * '\n' + (*(puVar10 + 0x283) & 0xf);
        *(puVar10 + 0xd) = (puVar10[0x141] >> 4) * '\n' + (puVar10[0x141] & 0xf);
        *(puVar10 + 0x19) = (*(puVar10 + 0x281) >> 4) * '\n' + (*(puVar10 + 0x281) & 0xf);
        iVar2 = sym._SetEntryByPos(arg1,puVar10,*(puVar10 + 0x148),*(puVar10 + 0x14a));
        *(puVar10 + 0x14c) = iVar2;
        if (iVar2 != 0) {
            return iVar2;
        }
        iVar7 = sym._sceMcFatFlushFatCache(arg1);
        if (iVar7 == 0) {
            return -0x7efeff91;
        }
        iVar7 = func_0x001818c0(arg1);
        iVar2 = *(puVar10 + 8);
        if (iVar7 == 0) {
            return -0x7efeff91;
        }
    }
    iVar7 = arg4;
    if (0x3ff < arg4) {
        do {
            iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
            if (*(puVar10 + 0x14c) != 0) {
                return *(puVar10 + 0x14c);
            }
            iVar7 = iVar7 + -0x400;
        } while (0x3ff < iVar7);
    }
    iVar6 = in_t0_lo;
    if (0 < iVar7) {
        if (*(puVar10 + 0x14c) == -0x7efeffa7) {
            return -0x7efe6ffe;
        }
        iVar5 = func_0x00181e08(arg1,0x22ffc0,iVar2,1);
        if (iVar5 == 0) {
            return -0x7efeff91;
        }
        iVar3 = iVar7;
        if (0x400 - iVar3 < in_t0_lo) {
            sym.memcpy(iVar3 + 0x22ffc0,arg3);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            iVar8 = (iVar8 + 0x400) - iVar3;
            iVar6 = in_t0_lo + -0x400 + iVar3;
            arg3 = (arg3 + 0x400) - iVar3;
        }
        else {
            sym.memcpy(iVar3 + 0x22ffc0,arg3,in_t0_lo);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            iVar8 = iVar8 + in_t0_lo;
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            iVar6 = 0;
        }
        arg4 = iVar8;
        iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
    }
    iVar8 = 0;
    if (0 < iVar6) {
        iVar3 = 0;
        while( true ) {
            if (iVar6 < 0x400) break;
            if (iVar8 == 0) {
                iVar3 = 1;
                iVar8 = iVar2;
            }
            else {
                iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
                if (*(puVar10 + 0x14c) != 0) {
                    return *(puVar10 + 0x14c);
                }
                if (iVar8 + iVar3 == iVar2) {
                    iVar3 = iVar3 + 1;
                }
                else {
                    iVar7 = func_0x00181e70(arg1,arg3,iVar8,iVar3);
                    if (iVar7 == 0) {
                        return -0x7efeff91;
                    }
                    arg4 = arg4 + iVar3 * 0x400;
                    arg3 = arg3 + iVar3 * 0x400;
                    iVar3 = 1;
                    iVar8 = iVar2;
                }
            }
            iVar6 = iVar6 + -0x400;
        }
        if (0 < iVar3) {
            iVar7 = func_0x00181e70(arg1,arg3,iVar8,iVar3);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            arg4 = arg4 + iVar3 * 0x400;
            arg3 = arg3 + iVar3 * 0x400;
            if (iVar6 < 1) goto code_r0x001807c4;
            iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
            if (*(puVar10 + 0x14c) != 0) {
                return *(puVar10 + 0x14c);
            }
        }
        if (0 < iVar6) {
            iVar7 = func_0x00181e08(arg1,0x22ffc0,iVar2,1);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            sym.memcpy(0x22ffc0,arg3,iVar6);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            arg4 = arg4 + iVar6;
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
        }
    }
code_r0x001807c4:
    func_0x00182a30(arg1,iVar9 + -0xc0);
    if (*(puVar10 + 2) < arg4) {
        *(puVar10 + 2) = arg4;
    }
    *puVar10 = *puVar10 | 0x80;
    puVar10[0xf] = (*(puVar10 + 0x287) >> 4) * 10 + (*(puVar10 + 0x287) & 0xf) + 2000;
    *(puVar10 + 0x1d) = (puVar10[0x143] >> 4) * '\n' + (puVar10[0x143] & 0xf);
    *(puVar10 + 0xe) = (*(puVar10 + 0x285) >> 4) * '\n' + (*(puVar10 + 0x285) & 0xf);
    *(puVar10 + 0x1b) = (*(puVar10 + 0x283) >> 4) * '\n' + (*(puVar10 + 0x283) & 0xf);
    *(puVar10 + 0xd) = (puVar10[0x141] >> 4) * '\n' + (puVar10[0x141] & 0xf);
    *(puVar10 + 0x19) = (*(puVar10 + 0x281) >> 4) * '\n' + (*(puVar10 + 0x281) & 0xf);
    iVar2 = sym._SetEntryByPos(arg1,puVar10,*(puVar10 + 0x148),*(puVar10 + 0x14a));
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = fcn.0017eee0(arg1,*(puVar10 + 0x148),iVar9 + -0xc0);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar7 = sym._sceMcFatFlushFatCache(arg1);
    if (iVar7 == 0) {
        return -0x7efeff91;
    }
    iVar7 = func_0x001818c0(arg1);
    if (iVar7 != 0) {
        return in_t0_lo;
    }
    return -0x7efeff91;
}

// @addr 0x00180720
{
    u16 uVar1;
    int iVar2;
    int iVar3;
    u64 uVar4;
    s64 iVar5;
    int iVar6;
    int in_t0_lo;
    s64 iVar7;
    int iVar8;
    int iVar9;
    u16 *puVar10;
    
    puVar10 = iVar9 + -0x340;
    iVar2 = fcn.0017df70(arg1);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = func_0x0017e010(arg1,arg2,iVar9 + -0x140);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = func_0x0017e2e8(arg1,iVar9 + -0x140,puVar10,iVar9 + -0xb0,iVar9 + -0xac);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != -0x7efeffef) {
        return iVar2;
    }
    uVar1 = *puVar10;
    if (((puVar10[0x30] != '\0') || (((uVar1 & 0xf000) != 0x8000 && ((uVar1 & 0xf000) != 0xa000)))) ||
       (((uVar1 & 0xf00) != 0x400 && ((uVar1 & 0xf00) != 0)))) {
        return -0x7efe6ffe;
    }
    if ((uVar1 & 2) == 0) {
        return -0x7efefff3;
    }
    if ((uVar1 & 0x20) != 0) {
        return -0x7efefffe;
    }
    if (*(puVar10 + 2) < arg4) {
        return -0x7efeffea;
    }
    iVar8 = arg4;
    iVar6 = iVar8 + in_t0_lo + 0x3ff;
    iVar2 = iVar8 + in_t0_lo + 0x7fe;
    if (-1 < iVar6) {
        iVar2 = iVar6;
    }
    iVar6 = sym._fat_chain_trace(arg1,*(puVar10 + 8));
    if (iVar6 < 0) {
        return iVar6;
    }
    if (iVar6 < iVar2 >> 10) {
        iVar3 = sym._sceMcFatGetFreeClustSize(arg1,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        if (iVar3 < (iVar2 >> 10) - iVar6) {
            return -0x7efeffe4;
        }
    }
    iVar2 = *(puVar10 + 8);
    if (iVar2 == -1) {
        uVar4 = sym._sceMcFatGetFreeClust(arg1,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        sym._sceMcFatWriteFatData(arg1,uVar4,0xffffffffffffffff,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
        func_0x00182a30(arg1,iVar9 + -0xc0);
        *(puVar10 + 8) = uVar4;
        if (*(puVar10 + 2) < unaff_s5) {
        }
        puVar10[0xf] = (*(puVar10 + 0x287) >> 4) * 10 + (*(puVar10 + 0x287) & 0xf) + 2000;
        *(puVar10 + 0x1d) = (puVar10[0x143] >> 4) * '\n' + (puVar10[0x143] & 0xf);
        *(puVar10 + 0xe) = (*(puVar10 + 0x285) >> 4) * '\n' + (*(puVar10 + 0x285) & 0xf);
        *(puVar10 + 0x1b) = (*(puVar10 + 0x283) >> 4) * '\n' + (*(puVar10 + 0x283) & 0xf);
        *(puVar10 + 0xd) = (puVar10[0x141] >> 4) * '\n' + (puVar10[0x141] & 0xf);
        *(puVar10 + 0x19) = (*(puVar10 + 0x281) >> 4) * '\n' + (*(puVar10 + 0x281) & 0xf);
        iVar2 = sym._SetEntryByPos(arg1,puVar10,*(puVar10 + 0x148),*(puVar10 + 0x14a));
        *(puVar10 + 0x14c) = iVar2;
        if (iVar2 != 0) {
            return iVar2;
        }
        iVar7 = sym._sceMcFatFlushFatCache(arg1);
        if (iVar7 == 0) {
            return -0x7efeff91;
        }
        iVar7 = func_0x001818c0(arg1);
        iVar2 = *(puVar10 + 8);
        if (iVar7 == 0) {
            return -0x7efeff91;
        }
    }
    iVar7 = arg4;
    if (0x3ff < arg4) {
        do {
            iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
            if (*(puVar10 + 0x14c) != 0) {
                return *(puVar10 + 0x14c);
            }
            iVar7 = iVar7 + -0x400;
        } while (0x3ff < iVar7);
    }
    iVar6 = in_t0_lo;
    if (0 < iVar7) {
        if (*(puVar10 + 0x14c) == -0x7efeffa7) {
            return -0x7efe6ffe;
        }
        iVar5 = func_0x00181e08(arg1,0x22ffc0,iVar2,1);
        if (iVar5 == 0) {
            return -0x7efeff91;
        }
        iVar3 = iVar7;
        if (0x400 - iVar3 < in_t0_lo) {
            sym.memcpy(iVar3 + 0x22ffc0,arg3);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            iVar8 = (iVar8 + 0x400) - iVar3;
            iVar6 = in_t0_lo + -0x400 + iVar3;
            arg3 = (arg3 + 0x400) - iVar3;
        }
        else {
            sym.memcpy(iVar3 + 0x22ffc0,arg3,in_t0_lo);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            iVar8 = iVar8 + in_t0_lo;
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            iVar6 = 0;
        }
        arg4 = iVar8;
        iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
        if (*(puVar10 + 0x14c) != 0) {
            return *(puVar10 + 0x14c);
        }
    }
    iVar8 = 0;
    if (0 < iVar6) {
        iVar3 = 0;
        while( true ) {
            if (iVar6 < 0x400) break;
            if (iVar8 == 0) {
                iVar3 = 1;
                iVar8 = iVar2;
            }
            else {
                iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
                if (*(puVar10 + 0x14c) != 0) {
                    return *(puVar10 + 0x14c);
                }
                if (iVar8 + iVar3 == iVar2) {
                    iVar3 = iVar3 + 1;
                }
                else {
                    iVar7 = func_0x00181e70(arg1,arg3,iVar8,iVar3);
                    if (iVar7 == 0) {
                        return -0x7efeff91;
                    }
                    arg4 = arg4 + iVar3 * 0x400;
                    arg3 = arg3 + iVar3 * 0x400;
                    iVar3 = 1;
                    iVar8 = iVar2;
                }
            }
            iVar6 = iVar6 + -0x400;
        }
        if (0 < iVar3) {
            iVar7 = func_0x00181e70(arg1,arg3,iVar8,iVar3);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            arg4 = arg4 + iVar3 * 0x400;
            arg3 = arg3 + iVar3 * 0x400;
            if (iVar6 < 1) goto code_r0x001807c4;
            iVar2 = func_0x001801c8(arg1,iVar2,iVar9 + -0xa8);
            if (*(puVar10 + 0x14c) != 0) {
                return *(puVar10 + 0x14c);
            }
        }
        if (0 < iVar6) {
            iVar7 = func_0x00181e08(arg1,0x22ffc0,iVar2,1);
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
            sym.memcpy(0x22ffc0,arg3,iVar6);
            iVar7 = func_0x00181eb8(arg1,0x22ffc0,iVar2,1);
            arg4 = arg4 + iVar6;
            if (iVar7 == 0) {
                return -0x7efeff91;
            }
        }
    }
code_r0x001807c4:
    func_0x00182a30(arg1,iVar9 + -0xc0);
    if (*(puVar10 + 2) < arg4) {
        *(puVar10 + 2) = arg4;
    }
    *puVar10 = *puVar10 | 0x80;
    puVar10[0xf] = (*(puVar10 + 0x287) >> 4) * 10 + (*(puVar10 + 0x287) & 0xf) + 2000;
    *(puVar10 + 0x1d) = (puVar10[0x143] >> 4) * '\n' + (puVar10[0x143] & 0xf);
    *(puVar10 + 0xe) = (*(puVar10 + 0x285) >> 4) * '\n' + (*(puVar10 + 0x285) & 0xf);
    *(puVar10 + 0x1b) = (*(puVar10 + 0x283) >> 4) * '\n' + (*(puVar10 + 0x283) & 0xf);
    *(puVar10 + 0xd) = (puVar10[0x141] >> 4) * '\n' + (puVar10[0x141] & 0xf);
    *(puVar10 + 0x19) = (*(puVar10 + 0x281) >> 4) * '\n' + (*(puVar10 + 0x281) & 0xf);
    iVar2 = sym._SetEntryByPos(arg1,puVar10,*(puVar10 + 0x148),*(puVar10 + 0x14a));
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar2 = fcn.0017eee0(arg1,*(puVar10 + 0x148),iVar9 + -0xc0);
    *(puVar10 + 0x14c) = iVar2;
    if (iVar2 != 0) {
        return iVar2;
    }
    iVar7 = sym._sceMcFatFlushFatCache(arg1);
    if (iVar7 == 0) {
        return -0x7efeff91;
    }
    iVar7 = func_0x001818c0(arg1);
    if (iVar7 != 0) {
        return in_t0_lo;
    }
    return -0x7efeff91;
}

// @addr 0x00180920
{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u16 uVar4;
    u32 uVar5;
    int iVar6;
    int iVar7;
    u16 *puVar8;
    
    puVar8 = iVar7 + -0x370;
    iVar1 = fcn.0017df70(arg1);
    *(puVar8 + 0x18e) = iVar1;
    if (iVar1 == 0) {
        iVar6 = iVar7 + -0x160;
        iVar1 = func_0x0017e010(arg1,arg2,iVar6);
        *(puVar8 + 0x18e) = iVar1;
        if (iVar1 == 0) {
            iVar1 = func_0x0017e2e8(arg1,iVar6,puVar8,iVar7 + -0x60,iVar7 + -0x5c);
            *(puVar8 + 0x18e) = iVar1;
            if (iVar1 == -0x7efeffef) {
                uVar4 = *puVar8;
                if ((uVar4 & 2) == 0) {
                    iVar1 = -0x7efefff3;
                }
                else {
                    iVar1 = iVar7 + -0xe0;
                    if ((uVar4 & 0x20) != 0) {
                        sym.strcpy(iVar1,iVar6);
                        sym.strcat(iVar1,0x207890);
                        iVar1 = func_0x00180c78(arg1,iVar1,0,0xffffffffffffffff,0,iVar7 + -0x58);
                        *(puVar8 + 0x18e) = iVar1;
                        if (iVar1 != 0) {
                            return iVar1;
                        }
                        uVar4 = *puVar8;
                        if (2 < *(puVar8 + 0x18c)) {
                            return -0x7efeffa6;
                        }
                    }
                    *puVar8 = uVar4 ^ 0x8000;
                    iVar1 = sym._SetEntryByPos(arg1,puVar8,*(puVar8 + 0x188),*(puVar8 + 0x18a));
                    *(puVar8 + 0x18e) = iVar1;
                    if (iVar1 == 0) {
                        iVar3 = func_0x001818c0(arg1);
                        uVar5 = *(puVar8 + 8);
                        if (iVar3 == 0) {
code_r0x00180b08:
                            iVar1 = -0x7efeff91;
                        }
                        else if (uVar5 == 0xffffffff) {
                            iVar1 = 0;
                        }
                        else {
                            while( true ) {
                                uVar2 = sym._sceMcFatGetNextClust(arg1,uVar5,iVar7 + -0x54);
                                iVar1 = *(puVar8 + 0x18e);
                                if (iVar1 != 0) break;
                                if ((uVar2 == 0xfffffffd) || (-1 < uVar2)) {
code_r0x00180ae8:
                                    iVar3 = sym._sceMcFatFlushFatCache(arg1);
                                    if ((iVar3 != 0) && (iVar3 = func_0x001818c0(arg1), iVar3 != 0)) {
                                        *(arg1 * 0x898 + 0x22ee88 + 0x890) = 0;
                                        return 0;
                                    }
                                    goto code_r0x00180b08;
                                }
                                sym._sceMcFatWriteFatData(arg1,uVar5,uVar2 ^ 0x80000000,iVar7 + -0x54);
                                if (*(puVar8 + 0x18e) != 0) {
                                    return *(puVar8 + 0x18e);
                                }
                                if (uVar2 == 0xffffffff) goto code_r0x00180ae8;
                                uVar5 = uVar2 & 0x7fffffff;
                            }
                        }
                    }
                }
            }
        }
    }
    return iVar1;
}

// @addr 0x00180b50
{
    s64 iVar1;
    int iVar2;
    char *s1;
    u16 *puVar3;
    
    iVar1 = func_0x0017e010(arg1,noname_1,s1);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = sym.strcmp(s1,0x207838);
    if (iVar1 == 0) {
        sym.strcpy(arg1 * 0x898 + 0x22f690,s1);
    }
    else {
        iVar1 = fcn.0017df70(arg1);
        if (iVar1 != 0) {
            return iVar1;
        }
        iVar1 = func_0x0017e2e8(arg1,s1,puVar3,0,0);
        if (iVar1 != -0x7efeffef) {
            return iVar1;
        }
        if ((*puVar3 & 0x20) == 0) {
            return -0x7efeffec;
        }
        iVar2 = arg1 * 0x898 + 0x22f690;
        sym.strcpy(iVar2,s1);
        sym.strcat(iVar2,0x207838);
    }
    if (arg2 != 0) {
        sym.strcpy(arg2,s1);
    }
    return 0;
}

// @addr 0x00181198
{
    s64 iVar1;
    s64 iVar2;
    int iVar3;
    s64 iVar4;
    
    iVar4 = iVar3 + -0x2e0;
    iVar1 = fcn.0017df70(arg1);
    if ((iVar1 == 0) && (iVar1 = func_0x0017e010(arg1,arg2,iVar4), iVar1 == 0)) {
        iVar1 = func_0x0017e2e8(arg1,iVar4,iVar3 + -0x260,iVar3 + -0x50,iVar3 + -0x4c);
        if (iVar1 == -0x7efeffef) {
            if ((*(iVar4 + 0x80) & 0x20) == 0) {
                iVar1 = -0x7efeffec;
            }
            else {
                *(iVar4 + 0x80) = *(iVar4 + 0x80) & 0xe7f0 | arg3 & 0x180f;
                func_0x00182a30(arg1,iVar3 + -0x60);
                *(iVar4 + 0x9e) = (*(iVar4 + 0x287) >> 4) * 10 + (*(iVar4 + 0x287) & 0xf) + 2000;
                *(iVar4 + 0x9d) = (*(iVar4 + 0x286) >> 4) * '\n' + (*(iVar4 + 0x286) & 0xf);
                *(iVar4 + 0x9c) = (*(iVar4 + 0x285) >> 4) * '\n' + (*(iVar4 + 0x285) & 0xf);
                *(iVar4 + 0x9b) = (*(iVar4 + 0x283) >> 4) * '\n' + (*(iVar4 + 0x283) & 0xf);
                *(iVar4 + 0x9a) = (*(iVar4 + 0x282) >> 4) * '\n' + (*(iVar4 + 0x282) & 0xf);
                *(iVar4 + 0x99) = (*(iVar4 + 0x281) >> 4) * '\n' + (*(iVar4 + 0x281) & 0xf);
                iVar1 = sym._SetEntryByPos(arg1,iVar3 + -0x260,*(iVar4 + 0x290),*(iVar4 + 0x294));
                if (iVar1 == 0) {
                    iVar2 = func_0x001818c0(arg1);
                    iVar1 = -0x7efeff91;
                    if (iVar2 != 0) {
                        iVar1 = 0;
                    }
                }
            }
        }
    }
    return iVar1;
}

// @addr 0x00181608
u64 sym._sceMcpReadSysInfo(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    s64 iVar4;
    u64 uVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 *puVar10;
    u64 *puVar11;
    
    puVar10 = 0x238400;
    iVar4 = func_0x00182b48(arg1,0x238400);
    if (iVar4 == 0) {
        uVar5 = 0;
    }
    else {
        puVar6 = arg1 * 0x184 + 0x1db528;
        if ((puVar6 & 7) == 0) {
            do {
                uVar7 = puVar10[1];
                uVar8 = puVar10[2];
                uVar9 = puVar10[3];
                *puVar6 = *puVar10;
                puVar6[1] = uVar7;
                puVar6[2] = uVar8;
                puVar6[3] = uVar9;
                puVar10 = puVar10 + 0x20;
                puVar6 = puVar6 + 0x20;
            } while (puVar10 != 0x238580);
        }
        else {
            do {
                uVar7 = *puVar10;
                uVar8 = puVar10[1];
                uVar9 = puVar10[2];
                uVar1 = puVar10[3];
                uVar2 = puVar6 + 7U & 7;
                puVar3 = (puVar6 + 7U) - uVar2;
                *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar7 >> (7 - uVar2) * 8;
                uVar2 = puVar6 & 7;
                *(puVar6 - uVar2) = uVar7 << uVar2 * 8 | *(puVar6 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                uVar7 = puVar6 + 0xfU & 7;
                puVar3 = (puVar6 + 0xfU) - uVar7;
                *puVar3 = *puVar3 & -1L << (uVar7 + 1) * 8 | uVar8 >> (7 - uVar7) * 8;
                uVar7 = puVar6 + 1 & 7;
                puVar3 = (puVar6 + 1) - uVar7;
                *puVar3 = uVar8 << uVar7 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                uVar7 = puVar6 + 0x17U & 7;
                puVar3 = (puVar6 + 0x17U) - uVar7;
                *puVar3 = *puVar3 & -1L << (uVar7 + 1) * 8 | uVar9 >> (7 - uVar7) * 8;
                uVar7 = puVar6 + 2 & 7;
                puVar3 = (puVar6 + 2) - uVar7;
                *puVar3 = uVar9 << uVar7 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                uVar7 = puVar6 + 0x1fU & 7;
                puVar3 = (puVar6 + 0x1fU) - uVar7;
                *puVar3 = *puVar3 & -1L << (uVar7 + 1) * 8 | uVar1 >> (7 - uVar7) * 8;
                uVar7 = puVar6 + 3 & 7;
                puVar3 = (puVar6 + 3) - uVar7;
                *puVar3 = uVar1 << uVar7 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                puVar10 = puVar10 + 0x20;
                puVar6 = puVar6 + 0x20;
            } while (puVar10 != 0x238580);
            puVar10 = 0x238580;
        }
        *puVar6 = *puVar10;
        uVar5 = 1;
    }
    return uVar5;
}

// @addr 0x00181720
bool sym._sceMcpWriteSysInfo(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 in_a3;
    u64 *puVar10;
    u64 *puVar11;
    
    uVar8 = 0xff;
    uVar9 = 0x800;
    puVar10 = 0x238400;
    sym.memset(0x238400);
    iVar1 = arg1 * 0x184;
    uVar7 = iVar1;
    puVar6 = iVar1 + 0x1db528;
    if ((puVar6 & 7) == 0) {
        do {
            uVar8 = puVar6[1];
            uVar9 = puVar6[2];
            uVar7 = puVar6[3];
            *puVar10 = *puVar6;
            puVar10[1] = uVar8;
            puVar10[2] = uVar9;
            puVar10[3] = uVar7;
            puVar6 = puVar6 + 0x20;
            puVar10 = puVar10 + 0x20;
        } while (puVar6 != iVar1 + 0x1db6a8);
    }
    else {
        do {
            uVar2 = puVar6 + 7U & 7;
            uVar3 = puVar6 & 7;
            uVar7 = (*((puVar6 + 7U) - uVar2) << (7 - uVar2) * 8 | uVar7 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                    -1L << (8 - uVar3) * 8 | *(puVar6 - uVar3) >> uVar3 * 8;
            uVar2 = puVar6 + 0xfU & 7;
            uVar3 = puVar6 + 1 & 7;
            uVar8 = (*((puVar6 + 0xfU) - uVar2) << (7 - uVar2) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                    -1L << (8 - uVar3) * 8 | *((puVar6 + 1) - uVar3) >> uVar3 * 8;
            uVar2 = puVar6 + 0x17U & 7;
            uVar3 = puVar6 + 2 & 7;
            uVar9 = (*((puVar6 + 0x17U) - uVar2) << (7 - uVar2) * 8 | uVar9 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                    -1L << (8 - uVar3) * 8 | *((puVar6 + 2) - uVar3) >> uVar3 * 8;
            uVar2 = puVar6 + 0x1fU & 7;
            uVar3 = puVar6 + 3 & 7;
            in_a3 = (*((puVar6 + 0x1fU) - uVar2) << (7 - uVar2) * 8 | in_a3 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                    -1L << (8 - uVar3) * 8 | *((puVar6 + 3) - uVar3) >> uVar3 * 8;
            uVar2 = puVar10 + 7U & 7;
            puVar4 = (puVar10 + 7U) - uVar2;
            *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | uVar7 >> (7 - uVar2) * 8;
            *puVar10 = uVar7;
            uVar2 = puVar10 + 0xfU & 7;
            puVar4 = (puVar10 + 0xfU) - uVar2;
            *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | uVar8 >> (7 - uVar2) * 8;
            puVar10[1] = uVar8;
            uVar2 = puVar10 + 0x17U & 7;
            puVar4 = (puVar10 + 0x17U) - uVar2;
            *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | uVar9 >> (7 - uVar2) * 8;
            puVar10[2] = uVar9;
            uVar2 = puVar10 + 0x1fU & 7;
            puVar4 = (puVar10 + 0x1fU) - uVar2;
            *puVar4 = *puVar4 & -1L << (uVar2 + 1) * 8 | in_a3 >> (7 - uVar2) * 8;
            puVar10[3] = in_a3;
            puVar6 = puVar6 + 0x20;
            puVar10 = puVar10 + 0x20;
        } while (puVar6 != iVar1 + 0x1db6a8);
    }
    *puVar10 = *puVar6;
    iVar5 = func_0x00182d30(arg1,0x238400,0,1);
    return iVar5 != 0;
}

// @addr 0x001818c0
u64 fcn.001818c0(s64 arg1)

{
    int iVar1;
    int iVar2;
    u64 uVar3;
    u64 *puVar4;
    
    iVar2 = arg1 * 0x4010;
    iVar1 = *(iVar2 + 0x2303c0);
    uVar3 = 1;
    if (iVar1 != -1) {
        uVar3 = fcn.00181880(arg1,iVar2 + 0x2303d0,iVar1,*(iVar2 + 0x2303cc));
        *(iVar2 + 0x2303c0) = -1;
        *(iVar2 + 0x2303cc) = 0;
    }
    return uVar3;
}

// @addr 0x00181930
u64 fcn.00181930(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    int iVar6;
    s64 iVar7;
    u64 uVar8;
    u64 uVar9;
    int *piVar10;
    u64 uVar11;
    u64 uVar12;
    u64 uVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    u64 *puVar17;
    
    iVar16 = arg1;
    iVar6 = iVar16 * 0x4010;
    uVar12 = iVar6;
    iVar7 = iVar16 * 0x184 + 0x1db528;
    uVar11 = 0xffffffffffffffff;
    uVar9 = *(iVar7 + 0x34);
    uVar13 = 0x2303c0;
    iVar14 = arg3 + *(iVar7 + 0x34);
    iVar1 = iVar14 * *(iVar7 + 0x2a);
    uVar8 = iVar1;
    if (*(iVar7 + 0x2c) == 0) {
        trap(7);
    }
    iVar1 = iVar1 / *(iVar7 + 0x2c);
    iVar15 = arg2;
    if (*(iVar6 + 0x2303c0) == -1) {
        iVar7 = iVar6 + 0x2303c0;
        *(iVar6 + 0x2303c0) = iVar14;
        puVar4 = iVar6 + 0x2303d0;
        *(iVar7 + 4) = iVar14;
        *(iVar7 + 8) = iVar1;
        *(iVar7 + 0xc) = 0;
        if ((arg2 & 7U) == 0) {
            do {
                uVar8 = *(arg2 + 8);
                uVar9 = *(arg2 + 0x10);
                uVar11 = *(arg2 + 0x18);
                *puVar4 = *arg2;
                puVar4[1] = uVar8;
                puVar4[2] = uVar9;
                puVar4[3] = uVar11;
                arg2 = arg2 + 0x20;
                puVar4 = puVar4 + 0x20;
            } while (arg2 != iVar15 + 0x400);
        }
        else {
            do {
                uVar13 = arg2 + 7U & 7;
                uVar2 = arg2 & 7;
                uVar8 = (*((arg2 + 7U) - uVar13) << (7 - uVar13) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar13 + 1) * 8)
                        & -1L << (8 - uVar2) * 8 | *(arg2 - uVar2) >> uVar2 * 8;
                uVar13 = arg2 + 0xfU & 7;
                uVar2 = arg2 + 8U & 7;
                uVar9 = (*((arg2 + 0xfU) - uVar13) << (7 - uVar13) * 8 | uVar9 & 0xffffffffffffffffU >> (uVar13 + 1) * 8
                        ) & -1L << (8 - uVar2) * 8 | *((arg2 + 8U) - uVar2) >> uVar2 * 8;
                uVar13 = arg2 + 0x17U & 7;
                uVar2 = arg2 + 0x10U & 7;
                uVar11 = (*((arg2 + 0x17U) - uVar13) << (7 - uVar13) * 8 |
                         uVar11 & 0xffffffffffffffffU >> (uVar13 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                         *((arg2 + 0x10U) - uVar2) >> uVar2 * 8;
                uVar13 = arg2 + 0x1fU & 7;
                uVar2 = arg2 + 0x18U & 7;
                uVar12 = (*((arg2 + 0x1fU) - uVar13) << (7 - uVar13) * 8 |
                         uVar12 & 0xffffffffffffffffU >> (uVar13 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                         *((arg2 + 0x18U) - uVar2) >> uVar2 * 8;
                uVar13 = puVar4 + 7U & 7;
                puVar3 = (puVar4 + 7U) - uVar13;
                *puVar3 = *puVar3 & -1L << (uVar13 + 1) * 8 | uVar8 >> (7 - uVar13) * 8;
                *puVar4 = uVar8;
                uVar13 = puVar4 + 0xfU & 7;
                puVar3 = (puVar4 + 0xfU) - uVar13;
                *puVar3 = *puVar3 & -1L << (uVar13 + 1) * 8 | uVar9 >> (7 - uVar13) * 8;
                puVar4[1] = uVar9;
                uVar13 = puVar4 + 0x17U & 7;
                puVar3 = (puVar4 + 0x17U) - uVar13;
                *puVar3 = *puVar3 & -1L << (uVar13 + 1) * 8 | uVar11 >> (7 - uVar13) * 8;
                puVar4[2] = uVar11;
                uVar13 = puVar4 + 0x1fU & 7;
                puVar3 = (puVar4 + 0x1fU) - uVar13;
                *puVar3 = *puVar3 & -1L << (uVar13 + 1) * 8 | uVar12 >> (7 - uVar13) * 8;
                puVar4[3] = uVar12;
                arg2 = arg2 + 0x20;
                puVar4 = puVar4 + 0x20;
            } while (arg2 != iVar15 + 0x400);
        }
        uVar5 = 1;
    }
    else {
        piVar10 = iVar6 + 0x2303c4;
        if (iVar14 == *piVar10 + 1) {
            if ((*(iVar6 + 0x2303cc) < 0x10) && (*(iVar6 + 0x2303c0 + 8) == iVar1)) {
                *piVar10 = iVar14;
                iVar6 = iVar6 + *(iVar6 + 0x2303cc) * 0x400;
                uVar8 = iVar6;
                puVar4 = iVar6 + 0x2303d0;
                if ((arg2 & 7U) == 0) {
                    do {
                        uVar9 = *(arg2 + 8);
                        uVar11 = *(arg2 + 0x10);
                        uVar8 = *(arg2 + 0x18);
                        *puVar4 = *arg2;
                        puVar4[1] = uVar9;
                        puVar4[2] = uVar11;
                        puVar4[3] = uVar8;
                        arg2 = arg2 + 0x20;
                        puVar4 = puVar4 + 0x20;
                    } while (arg2 != iVar15 + 0x400);
                }
                else {
                    do {
                        uVar9 = arg2 + 7U & 7;
                        uVar11 = arg2 & 7;
                        uVar12 = (*((arg2 + 7U) - uVar9) << (7 - uVar9) * 8 |
                                 uVar12 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar11) * 8 |
                                 *(arg2 - uVar11) >> uVar11 * 8;
                        uVar9 = arg2 + 0xfU & 7;
                        uVar11 = arg2 + 8U & 7;
                        uVar13 = (*((arg2 + 0xfU) - uVar9) << (7 - uVar9) * 8 |
                                 uVar13 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar11) * 8 |
                                 *((arg2 + 8U) - uVar11) >> uVar11 * 8;
                        uVar9 = arg2 + 0x17U & 7;
                        uVar11 = arg2 + 0x10U & 7;
                        uVar8 = (*((arg2 + 0x17U) - uVar9) << (7 - uVar9) * 8 |
                                uVar8 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar11) * 8 |
                                *((arg2 + 0x10U) - uVar11) >> uVar11 * 8;
                        uVar9 = arg2 + 0x1fU & 7;
                        uVar11 = arg2 + 0x18U & 7;
                        piVar10 = (*((arg2 + 0x1fU) - uVar9) << (7 - uVar9) * 8 |
                                  piVar10 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar11) * 8 |
                                  *((arg2 + 0x18U) - uVar11) >> uVar11 * 8;
                        uVar9 = puVar4 + 7U & 7;
                        puVar3 = (puVar4 + 7U) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar12 >> (7 - uVar9) * 8;
                        *puVar4 = uVar12;
                        uVar9 = puVar4 + 0xfU & 7;
                        puVar3 = (puVar4 + 0xfU) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar13 >> (7 - uVar9) * 8;
                        puVar4[1] = uVar13;
                        uVar9 = puVar4 + 0x17U & 7;
                        puVar3 = (puVar4 + 0x17U) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar8 >> (7 - uVar9) * 8;
                        puVar4[2] = uVar8;
                        uVar9 = puVar4 + 0x1fU & 7;
                        puVar3 = (puVar4 + 0x1fU) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | piVar10 >> (7 - uVar9) * 8;
                        puVar4[3] = piVar10;
                        arg2 = arg2 + 0x20;
                        puVar4 = puVar4 + 0x20;
                    } while (arg2 != iVar15 + 0x400);
                }
                uVar5 = 1;
                goto code_r0x00181c94;
            }
        }
        uVar5 = fcn.001818c0(arg1);
        iVar6 = iVar16 * 0x4010;
        uVar8 = iVar6;
        uVar9 = iVar6 + 0x2303c0;
        *(iVar6 + 0x2303c0) = iVar14;
        puVar4 = iVar6 + 0x2303d0;
        *(uVar9 + 4) = iVar14;
        *(uVar9 + 8) = iVar1;
        *(uVar9 + 0xc) = 0;
        if ((arg2 & 7U) == 0) {
            do {
                uVar9 = *(arg2 + 8);
                uVar11 = *(arg2 + 0x10);
                uVar8 = *(arg2 + 0x18);
                *puVar4 = *arg2;
                puVar4[1] = uVar9;
                puVar4[2] = uVar11;
                puVar4[3] = uVar8;
                arg2 = arg2 + 0x20;
                puVar4 = puVar4 + 0x20;
            } while (arg2 != iVar15 + 0x400);
        }
        else {
            uVar11 = uVar9;
            do {
                uVar12 = arg2 + 7U & 7;
                uVar2 = arg2 & 7;
                uVar9 = (*((arg2 + 7U) - uVar12) << (7 - uVar12) * 8 | uVar9 & 0xffffffffffffffffU >> (uVar12 + 1) * 8)
                        & -1L << (8 - uVar2) * 8 | *(arg2 - uVar2) >> uVar2 * 8;
                uVar12 = arg2 + 0xfU & 7;
                uVar2 = arg2 + 8U & 7;
                uVar11 = (*((arg2 + 0xfU) - uVar12) << (7 - uVar12) * 8 |
                         uVar11 & 0xffffffffffffffffU >> (uVar12 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                         *((arg2 + 8U) - uVar2) >> uVar2 * 8;
                uVar12 = arg2 + 0x17U & 7;
                uVar2 = arg2 + 0x10U & 7;
                uVar13 = (*((arg2 + 0x17U) - uVar12) << (7 - uVar12) * 8 |
                         uVar13 & 0xffffffffffffffffU >> (uVar12 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                         *((arg2 + 0x10U) - uVar2) >> uVar2 * 8;
                uVar12 = arg2 + 0x1fU & 7;
                uVar2 = arg2 + 0x18U & 7;
                uVar8 = (*((arg2 + 0x1fU) - uVar12) << (7 - uVar12) * 8 |
                        uVar8 & 0xffffffffffffffffU >> (uVar12 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                        *((arg2 + 0x18U) - uVar2) >> uVar2 * 8;
                uVar12 = puVar4 + 7U & 7;
                puVar3 = (puVar4 + 7U) - uVar12;
                *puVar3 = *puVar3 & -1L << (uVar12 + 1) * 8 | uVar9 >> (7 - uVar12) * 8;
                *puVar4 = uVar9;
                uVar12 = puVar4 + 0xfU & 7;
                puVar3 = (puVar4 + 0xfU) - uVar12;
                *puVar3 = *puVar3 & -1L << (uVar12 + 1) * 8 | uVar11 >> (7 - uVar12) * 8;
                puVar4[1] = uVar11;
                uVar12 = puVar4 + 0x17U & 7;
                puVar3 = (puVar4 + 0x17U) - uVar12;
                *puVar3 = *puVar3 & -1L << (uVar12 + 1) * 8 | uVar13 >> (7 - uVar12) * 8;
                puVar4[2] = uVar13;
                uVar12 = puVar4 + 0x1fU & 7;
                puVar3 = (puVar4 + 0x1fU) - uVar12;
                *puVar3 = *puVar3 & -1L << (uVar12 + 1) * 8 | uVar8 >> (7 - uVar12) * 8;
                puVar4[3] = uVar8;
                arg2 = arg2 + 0x20;
                puVar4 = puVar4 + 0x20;
            } while (arg2 != iVar15 + 0x400);
        }
    }
code_r0x00181c94:
    piVar10 = iVar16 * 0x4010 + 0x2303cc;
    *piVar10 = *piVar10 + 1;
    return uVar5;
}

// @addr 0x00181cc8
u64 fcn.00181cc8(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    int iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 *puVar8;
    int iVar9;
    u64 uVar10;
    u64 uVar11;
    u64 uVar12;
    
    iVar5 = arg1 * 0x4010;
    iVar1 = *(iVar5 + 0x2303c0);
    iVar9 = arg3 + *(arg1 * 0x184 + 0x1db528 + 0x34);
    if ((iVar9 < iVar1) || (iVar1 + *(iVar5 + 0x2303c0 + 0xc) <= iVar9)) {
        uVar7 = func_0x00181840(arg1,arg2,iVar9,1);
    }
    else {
        iVar5 = iVar5 + (iVar9 - iVar1) * 0x400;
        puVar6 = iVar5 + 0x2303d0;
        puVar8 = iVar5 + 0x2307d0;
        if ((arg2 & 7U) == 0) {
            do {
                uVar10 = puVar6[1];
                uVar11 = puVar6[2];
                uVar12 = puVar6[3];
                *arg2 = *puVar6;
                *(arg2 + 8) = uVar10;
                *(arg2 + 0x10) = uVar11;
                *(arg2 + 0x18) = uVar12;
                puVar6 = puVar6 + 0x20;
                arg2 = arg2 + 0x20;
            } while (puVar6 != puVar8);
            uVar7 = 1;
        }
        else {
            do {
                uVar10 = *puVar6;
                uVar11 = puVar6[1];
                uVar12 = puVar6[2];
                uVar2 = puVar6[3];
                uVar3 = arg2 + 7U & 7;
                puVar4 = (arg2 + 7U) - uVar3;
                *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar10 >> (7 - uVar3) * 8;
                uVar3 = arg2 & 7;
                *(arg2 - uVar3) = uVar10 << uVar3 * 8 | *(arg2 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
                uVar10 = arg2 + 0xfU & 7;
                puVar4 = (arg2 + 0xfU) - uVar10;
                *puVar4 = *puVar4 & -1L << (uVar10 + 1) * 8 | uVar11 >> (7 - uVar10) * 8;
                uVar10 = arg2 + 8U & 7;
                puVar4 = (arg2 + 8U) - uVar10;
                *puVar4 = uVar11 << uVar10 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                uVar10 = arg2 + 0x17U & 7;
                puVar4 = (arg2 + 0x17U) - uVar10;
                *puVar4 = *puVar4 & -1L << (uVar10 + 1) * 8 | uVar12 >> (7 - uVar10) * 8;
                uVar10 = arg2 + 0x10U & 7;
                puVar4 = (arg2 + 0x10U) - uVar10;
                *puVar4 = uVar12 << uVar10 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                uVar10 = arg2 + 0x1fU & 7;
                puVar4 = (arg2 + 0x1fU) - uVar10;
                *puVar4 = *puVar4 & -1L << (uVar10 + 1) * 8 | uVar2 >> (7 - uVar10) * 8;
                uVar10 = arg2 + 0x18U & 7;
                puVar4 = (arg2 + 0x18U) - uVar10;
                *puVar4 = uVar2 << uVar10 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                puVar6 = puVar6 + 0x20;
                arg2 = arg2 + 0x20;
            } while (puVar6 != puVar8);
            uVar7 = 1;
        }
    }
    return uVar7;
}

// @addr 0x00181f30
u64 sym._sceMcpIsSpeckOutBlock(s64 arg1)

{
    int iVar1;
    int iVar2;
    int in_a1_lo;
    
    iVar1 = 0;
    iVar2 = arg1 * 0x184 + 0x1db5f8;
    do {
        iVar1 = iVar1 + 1;
        if (*iVar2 == in_a1_lo) {
            return 1;
        }
        iVar2 = iVar2 + 4;
    } while (iVar1 < 0x20);
    return 0;
}

// @addr 0x00181f78
void fcn.00181f78(s64 arg1,s64 arg2,s64 arg3)

{
    
    if (*(arg1 * 0x184 + 0x1db528 + 0x2c) == 0) {
        trap(7);
    }
    sym._sceMcpIsSpeckOutBlock(arg1);
    return;
}

// @addr 0x00181fc0
u64 fcn.00181fc0(u64 noname_0,s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    u32 uVar3;
    int iVar4;
    u32 uVar5;
    u64 uVar6;
    int iVar7;
    u32 *puVar8;
    int iVar9;
    
    iVar9 = 0;
    if (*(arg1 + 4) == 0) {
        trap(7);
    }
    iVar2 = *(arg1 + 8) / *(arg1 + 4);
    *puVar8 = noname_0;
    if (1 < iVar2) {
        uVar6 = 0x800;
        bVar1 = true;
        iVar7 = 1;
        do {
            if (!bVar1) {
                return 1;
            }
            iVar4 = *(arg1 + 4);
            uVar3 = uVar6 / *arg1;
            if (*arg1 == 0) {
                trap(7);
            }
            bVar1 = false;
            *(puVar8 + 4) = uVar6;
            func_0x00182b48(*puVar8,0x238400,iVar7 * iVar4,uVar3,0);
            uVar5 = 0;
            uVar6 = *(puVar8 + 4);
            if (*arg1 * uVar3 >> 2 != 0) {
                if (*0x238400 == -1) {
                    do {
                        uVar5 = uVar5 + 1;
                        if (*arg1 * uVar3 >> 2 <= uVar5) goto code_r0x001820dc;
                    } while (*(uVar5 * 4 + 0x238400) == -1);
                    bVar1 = true;
                }
                else {
                    bVar1 = true;
                }
            }
code_r0x001820dc:
            iVar4 = iVar7 + 1;
            if (bVar1) {
                *arg2 = iVar7;
                iVar9 = iVar9 + 1;
                arg2 = arg2 + 4;
            }
            bVar1 = iVar9 < 0x10;
            iVar7 = iVar4;
        } while (iVar4 < iVar2);
    }
    return 1;
}

// @addr 0x001823b0
u64 fcn.001823b0(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_a2_lo;
    s64 iVar1;
    
    iVar1 = arg1 * 0x24 + 0x238c08;
    *(iVar1 + 0x1c) = in_a1_lo;
    *(iVar1 + 0x20) = in_a2_lo;
    return 1;
}

// @addr 0x001823d8
u64 fcn.001823d8(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 *puVar2;
    u64 uVar3;
    s64 iVar4;
    u64 in_a2;
    u64 uVar5;
    
    iVar4 = arg1 * 0x24 + 0x238c08;
    uVar1 = arg2 + 7U & 7;
    uVar5 = arg2 & 7;
    uVar3 = (*((arg2 + 7U) - uVar1) << (7 - uVar1) * 8 | 0xffffffffffffffffU >> (uVar1 + 1) * 8 & 0x238c08) &
            -1L << (8 - uVar5) * 8 | *(arg2 - uVar5) >> uVar5 * 8;
    uVar1 = arg2 + 0xfU & 7;
    uVar5 = arg2 + 8U & 7;
    uVar5 = (*((arg2 + 0xfU) - uVar1) << (7 - uVar1) * 8 | in_a2 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
            -1L << (8 - uVar5) * 8 | *((arg2 + 8U) - uVar5) >> uVar5 * 8;
    uVar1 = iVar4 + 0xfU & 7;
    puVar2 = (iVar4 + 0xfU) - uVar1;
    *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | uVar3 >> (7 - uVar1) * 8;
    uVar1 = iVar4 + 8U & 7;
    puVar2 = (iVar4 + 8U) - uVar1;
    *puVar2 = uVar3 << uVar1 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
    uVar1 = iVar4 + 0x17U & 7;
    puVar2 = (iVar4 + 0x17U) - uVar1;
    *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | uVar5 >> (7 - uVar1) * 8;
    uVar1 = iVar4 + 0x10U & 7;
    puVar2 = (iVar4 + 0x10U) - uVar1;
    *puVar2 = uVar5 << uVar1 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
    return 1;
}

// @addr 0x00182418
u64 fcn.00182418(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    u64 *puVar3;
    s64 iVar4;
    u64 uVar5;
    int iVar6;
    u64 uVar7;
    u32 in_a1_lo;
    int iVar8;
    s64 iVar9;
    u64 uVar10;
    s64 iVar11;
    u32 *puVar12;
    u32 *puVar13;
    
    puVar13[1] = in_a1_lo;
    puVar12 = arg1 * 0x24 + 0x238c0c;
    iVar4 = sym.sceDbcGetConnection(*puVar12);
    if (iVar4 != 3) {
        *0x238ca4 = 0;
        *puVar13 = 0x30;
        *0x238c88 = 0;
        *0x238c8c = 0;
        *0x238c90 = 0;
        *0x238c94 = 0;
        *0x238c98 = 0;
        *0x238c9c = 0;
        *0x238ca0 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 3;
        uVar1 = *puVar12;
        while (iVar4 = func_0x00179520(uVar1,*0x1db834,puVar13,0x238c80,sym.sceMc2SifCallback), iVar4 != 1) {
            uVar1 = *puVar12;
        }
        iVar4 = func_0x00182150();
        if (*(iVar4 + 8) == 1) {
            iVar6 = arg1 * 0x24;
            iVar9 = iVar6 + 0x238c08;
            *(iVar9 + 8) = *(iVar4 + 0xc) + *(iVar4 + 0xd) * 0x100;
            iVar11 = iVar6 + 0x238c08;
            *(iVar9 + 0xc) = *(iVar4 + 0xe) + *(iVar4 + 0xf) * 0x100;
            iVar8 = *(iVar4 + 0x13) * 0x1000000;
            iVar6 = *(iVar4 + 0x12) * 0x10000 + *(iVar4 + 0x11) * 0x100;
            *(iVar9 + 0x10) = *(iVar4 + 0x10) + iVar8 + iVar6;
            *(iVar9 + 0x14) = 1;
            uVar5 = puVar13[1];
            uVar2 = iVar11 + 0xfU & 7;
            uVar10 = iVar11 + 8U & 7;
            uVar7 = (*((iVar11 + 0xfU) - uVar2) << (7 - uVar2) * 8 | iVar6 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                    -1L << (8 - uVar10) * 8 | *((iVar11 + 8U) - uVar10) >> uVar10 * 8;
            uVar2 = iVar11 + 0x17U & 7;
            uVar10 = iVar11 + 0x10U & 7;
            uVar10 = (*((iVar11 + 0x17U) - uVar2) << (7 - uVar2) * 8 | iVar8 & 0xffffffffffffffffU >> (uVar2 + 1) * 8) &
                     -1L << (8 - uVar10) * 8 | *((iVar11 + 0x10U) - uVar10) >> uVar10 * 8;
            uVar2 = uVar5 + 7 & 7;
            puVar3 = (uVar5 + 7) - uVar2;
            *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar7 >> (7 - uVar2) * 8;
            uVar2 = uVar5 & 7;
            *(uVar5 - uVar2) = uVar7 << uVar2 * 8 | *(uVar5 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
            uVar2 = uVar5 + 0xf & 7;
            puVar3 = (uVar5 + 0xf) - uVar2;
            *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar10 >> (7 - uVar2) * 8;
            uVar2 = uVar5 + 8 & 7;
            puVar3 = (uVar5 + 8) - uVar2;
            *puVar3 = uVar10 << uVar2 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar2) * 8;
            return 1;
        }
    }
    return 0;
}

// @addr 0x001825f0
u32 fcn.001825f0(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    s64 iVar4;
    u32 *puVar5;
    u32 *puVar6;
    
    iVar1 = arg1 * 0x24;
    puVar5 = iVar1 + 0x238c0c;
    iVar3 = sym.sceDbcGetConnection(*puVar5);
    iVar4 = iVar1 + 0x238c08;
    if (iVar3 == 3) {
        uVar2 = 0;
    }
    else {
        *0x238c88 = *(iVar4 + 8);
        *0x238c8c = *(iVar4 + 0xc);
        *0x238c90 = *(iVar4 + 0x10);
        *0x238c98 = 0;
        *puVar6 = 0x30;
        *0x238c94 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 4;
        uVar2 = *puVar5;
        while (iVar3 = func_0x00179520(uVar2,*0x1db834,puVar6,0x238c80,sym.sceMc2SifCallback), iVar3 != 1) {
            uVar2 = *puVar5;
        }
        iVar3 = func_0x00182150();
        uVar2 = *(iVar3 + 8);
    }
    return uVar2;
}

// @addr 0x00182700
bool fcn.00182700(s64 arg1)

{
    u32 uVar1;
    bool bVar2;
    s64 iVar3;
    u32 *puVar4;
    u32 *puVar5;
    
    puVar4 = arg1 * 0x24 + 0x238c0c;
    iVar3 = sym.sceDbcGetConnection(*puVar4);
    if (iVar3 == 3) {
        bVar2 = false;
    }
    else {
        *0x238c98 = 0;
        *puVar5 = 0x30;
        *0x238c94 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 0xd;
        uVar1 = *puVar4;
        while (iVar3 = func_0x00179520(uVar1,*0x1db834,puVar5,0x238c80,sym.sceMc2SifCallback), iVar3 != 1) {
            uVar1 = *puVar4;
        }
        iVar3 = func_0x00182150();
        bVar2 = *(iVar3 + 8) == 1;
    }
    return bVar2;
}

// @addr 0x001827f0
bool fcn.001827f0(s64 arg1)

{
    u32 uVar1;
    bool bVar2;
    s64 iVar3;
    u32 *puVar4;
    u32 *puVar5;
    
    puVar4 = arg1 * 0x24 + 0x238c0c;
    iVar3 = sym.sceDbcGetConnection(*puVar4);
    if (iVar3 == 3) {
        bVar2 = false;
    }
    else {
        *0x238c98 = 0;
        *puVar5 = 0x30;
        *0x238c94 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 0xc;
        uVar1 = *puVar4;
        while (iVar3 = func_0x00179520(uVar1,*0x1db834,puVar5,0x238c80,sym.sceMc2SifCallback), iVar3 != 1) {
            uVar1 = *puVar4;
        }
        iVar3 = func_0x00182150();
        bVar2 = *(iVar3 + 8) == 1;
    }
    return bVar2;
}

// @addr 0x001828e0
u32 fcn.001828e0(s64 arg1)

{
    int iVar1;
    int iVar2;
    u32 uVar3;
    int iVar4;
    s64 iVar5;
    u32 *puVar6;
    u32 *puVar7;
    
    iVar4 = arg1 * 0x24;
    puVar6 = iVar4 + 0x238c0c;
    iVar5 = sym.sceDbcGetConnection(*puVar6);
    if (iVar5 != 3) {
        iVar1 = *(iVar4 + 0x238c08 + 8);
        if (iVar1 != 0) {
            iVar2 = *(iVar4 + 0x238c08 + 0xc);
            iVar5 = iVar4 + 0x238c08;
            if (iVar2 != 0) {
                *0x238c94 = *(iVar5 + 0x20);
                *0x238c98 = *(iVar5 + 0x1c);
                *0x238ca4 = *(iVar5 + 0x14);
                *0x238c90 = *(iVar5 + 0x10);
                *0x238c88 = iVar1;
                *0x238c8c = iVar2;
                *puVar7 = 0x30;
                sym.memset(0x238cc0,0,0x100);
                func_0x00191118(0x238cc0,0x238dbf);
                *0x1db834 = 6;
                uVar3 = *puVar6;
                while (iVar5 = func_0x00179520(uVar3,*0x1db834,puVar7,0x238c80,sym.sceMc2SifCallback), iVar5 != 1)
                {
                    uVar3 = *puVar6;
                }
                iVar5 = func_0x00182150();
                return *(iVar5 + 8);
            }
        }
        func_0x001932d0("** PANIC!\n");
    }
    return 0;
}

// @addr 0x00182a30
u32 fcn.00182a30(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 uVar2;
    u64 *puVar3;
    s64 iVar4;
    u64 uVar5;
    u32 *puVar6;
    u32 *puVar7;
    
    puVar6 = arg1 * 0x24 + 0x238c0c;
    iVar4 = sym.sceDbcGetConnection(*puVar6);
    if (iVar4 != 3) {
        *0x238c98 = 0;
        *puVar7 = 0x30;
        *0x238c94 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 10;
        uVar1 = *puVar6;
        while (iVar4 = func_0x00179520(uVar1,*0x1db834,puVar7,0x238c80,sym.sceMc2SifCallback), iVar4 != 1) {
            uVar1 = *puVar6;
        }
        iVar4 = func_0x00182150();
        if (*(iVar4 + 8) != 0) {
            uVar2 = iVar4 + 0x13U & 7;
            uVar5 = iVar4 + 0xcU & 7;
            uVar5 = (*((iVar4 + 0x13U) - uVar2) << (7 - uVar2) * 8 |
                    *(iVar4 + 8) & 0xffffffffffffffffU >> (uVar2 + 1) * 8) & -1L << (8 - uVar5) * 8 |
                    *((iVar4 + 0xcU) - uVar5) >> uVar5 * 8;
            uVar2 = arg2 + 7U & 7;
            puVar3 = (arg2 + 7U) - uVar2;
            *puVar3 = *puVar3 & -1L << (uVar2 + 1) * 8 | uVar5 >> (7 - uVar2) * 8;
            uVar2 = arg2 & 7;
            *(arg2 - uVar2) = uVar5 << uVar2 * 8 | *(arg2 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
            return *(iVar4 + 8);
        }
    }
    return 0;
}

// @addr 0x00182b48
{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    u32 in_t0_lo;
    int iVar4;
    u32 *puVar5;
    u32 *puVar6;
    
    iVar4 = arg1 * 0x24;
    puVar5 = iVar4 + 0x238c0c;
    iVar2 = sym.sceDbcGetConnection(*puVar5);
    iVar3 = iVar4 + 0x238c08;
    if (iVar2 != 3) {
        *0x238c90 = *(iVar3 + 0x10);
        *0x238c88 = *(iVar3 + 8);
        *0x238c8c = *(iVar3 + 0xc);
        *0x238c80 = arg3;
        *0x238ca4 = in_t0_lo;
        *puVar6 = 0x30;
        *0x238c84 = arg4;
        *0x238c94 = 0;
        *0x238c98 = 0;
        *0x238c9c = 0;
        *0x238ca0 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 1;
        uVar1 = *puVar5;
        while (iVar2 = func_0x00179520(uVar1,*0x1db834,puVar6,0x238c80,sym.sceMc2SifCallback), iVar2 != 1) {
            uVar1 = *puVar5;
        }
        iVar2 = func_0x00182220();
        if (*(iVar2 + 8) == 1) {
            iVar4 = 0x238d40;
            if (0 < arg4) {
                iVar2 = arg4;
                do {
                    iVar2 = iVar2 + -1;
                    func_0x00191258(iVar4,iVar4 + *0x238c88 + -1);
                    func_0x00191118(arg2,arg2 + *0x238c88 + -1);
                    sym.memcpy(arg2,iVar4,*0x238c88);
                    arg2 = arg2 + *0x238c88;
                    iVar4 = iVar4 + *0x238c88;
                } while (iVar2 != 0);
            }
            return arg4;
        }
    }
    return 0;
}

// @addr 0x00182d10
{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    u32 *puVar5;
    u32 *puVar6;
    
    uVar1 = *(arg1 * 0x24 + 0x238c08 + 0x14);
    iVar4 = arg1 * 0x24;
    puVar5 = iVar4 + 0x238c0c;
    iVar2 = sym.sceDbcGetConnection(*puVar5);
    iVar3 = iVar4 + 0x238c08;
    if (iVar2 != 3) {
        *0x238c90 = *(iVar3 + 0x10);
        *0x238c88 = *(iVar3 + 8);
        *0x238c8c = *(iVar3 + 0xc);
        *0x238c80 = arg3;
        *0x238ca4 = uVar1;
        *puVar6 = 0x30;
        *0x238c84 = arg4;
        *0x238c94 = 0;
        *0x238c98 = 0;
        *0x238c9c = 0;
        *0x238ca0 = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 1;
        uVar1 = *puVar5;
        while (iVar2 = func_0x00179520(uVar1,*0x1db834,puVar6,0x238c80,sym.sceMc2SifCallback), iVar2 != 1) {
            uVar1 = *puVar5;
        }
        iVar2 = func_0x00182220();
        if (*(iVar2 + 8) == 1) {
            iVar4 = 0x238d40;
            if (0 < arg4) {
                iVar2 = arg4;
                do {
                    iVar2 = iVar2 + -1;
                    func_0x00191258(iVar4,iVar4 + *0x238c88 + -1);
                    func_0x00191118(arg2,arg2 + *0x238c88 + -1);
                    sym.memcpy(arg2,iVar4,*0x238c88);
                    arg2 = arg2 + *0x238c88;
                    iVar4 = iVar4 + *0x238c88;
                } while (iVar2 != 0);
            }
            return arg4;
        }
    }
    return 0;
}

// @addr 0x00182d30
{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    s64 iVar4;
    u32 *puVar5;
    u32 *puVar6;
    
    iVar2 = arg1 * 0x24;
    puVar5 = iVar2 + 0x238c0c;
    iVar3 = sym.sceDbcGetConnection(*puVar5);
    iVar4 = iVar2 + 0x238c08;
    if (iVar3 == 3) {
        iVar3 = 0;
    }
    else {
        *0x238c90 = *(iVar4 + 0x10);
        *0x238c94 = *(iVar4 + 0x20);
        *0x238c98 = *(iVar4 + 0x1c);
        *0x238ca4 = *(iVar4 + 0x14);
        *0x238c88 = *(iVar2 + 0x238c10);
        *0x238c8c = *(iVar4 + 0xc);
        *0x238c80 = arg3;
        *0x238ca8 = arg2;
        *puVar6 = 0x30;
        *0x238c9c = 0;
        *0x238ca0 = 0;
        *0x238c84 = arg4;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        func_0x00191118(arg2,*(iVar2 + 0x238c10) * arg4 + arg2 + -1);
        *0x1db834 = 2;
        uVar1 = *puVar5;
        while (iVar3 = func_0x00179520(uVar1,*0x1db834,puVar6,0x238c80,sym.sceMc2SifCallback), iVar3 != 1) {
            uVar1 = *puVar5;
        }
        iVar4 = func_0x00182150();
        iVar3 = 0;
        if (*(iVar4 + 8) == 1) {
            iVar3 = arg4;
        }
    }
    return iVar3;
}

// @addr 0x00183018
bool fcn.00183018(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    bool bVar3;
    s64 iVar4;
    s64 iVar5;
    u32 *puVar6;
    u32 *puVar7;
    
    iVar2 = arg1 * 0x24;
    puVar6 = iVar2 + 0x238c0c;
    iVar4 = sym.sceDbcGetConnection(*puVar6);
    iVar5 = iVar2 + 0x238c08;
    if (iVar4 == 3) {
        bVar3 = false;
    }
    else {
        *0x238c90 = *(iVar5 + 0x10);
        *0x238c88 = *(iVar5 + 8);
        *0x238c8c = *(iVar5 + 0xc);
        *0x238ca0 = arg2;
        *0x238c84 = 1;
        *puVar7 = 0x30;
        *0x238c80 = 0;
        *0x238c94 = 0;
        *0x238c98 = 0;
        *0x238c9c = 0;
        sym.memset(0x238cc0,0,0x100);
        func_0x00191118(0x238cc0,0x238dbf);
        *0x1db834 = 9;
        uVar1 = *puVar6;
        while (iVar4 = func_0x00179520(uVar1,*0x1db834,puVar7,0x238c80,sym.sceMc2SifCallback), iVar4 != 1) {
            uVar1 = *puVar6;
        }
        iVar4 = func_0x00182150();
        bVar3 = *(iVar4 + 8) == 1;
    }
    return bVar3;
}

// @addr 0x00183150
u64 fcn.00183150(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u32 *puVar6;
    
    puVar6[1] = arg1;
    iVar4 = arg1 * 0x24;
    iVar1 = sym.sceDbcGetConnection(*(iVar4 + 0x238c08 + 4));
    if (iVar1 == 3) {
code_r0x001831b4:
        uVar2 = 0;
    }
    else {
        iVar4 = *(iVar4 + 0x238c08 + 8);
        puVar6[2] = 0x10000 / iVar4;
        if (iVar4 == 0) {
            trap(7);
        }
        if (0 < arg4) {
            iVar4 = puVar6[1];
            do {
                iVar1 = puVar6[2];
                if (arg4 < puVar6[2]) {
                    iVar1 = arg4;
                }
                iVar3 = iVar4 * 0x24 + 0x238c08;
                *0x238c88 = *(iVar3 + 8);
                *0x238c8c = *(iVar3 + 0xc);
                *0x238c90 = *(iVar3 + 0x10);
                *0x238ca4 = *(iVar3 + 0x14);
                *puVar6 = 0x30;
                iVar5 = iVar1;
                *0x238c94 = 0;
                *0x238c98 = 0;
                *0x238c9c = 0;
                *0x238ca0 = 0;
                *0x238ca8 = 0x2395c0;
                *0x238c80 = arg3;
                *0x238c84 = iVar5;
                sym.memset(0x238cc0,0,0x80);
                fcn.00191118(0x238cc0,0x238d3f);
                *0x1db834 = 0x11;
                func_0x00179520(*(iVar4 * 0x24 + 0x238c08 + 4),0x11,puVar6,0x238c80,sym.sceMc2SifCallback);
                iVar3 = func_0x00182220();
                if (*(iVar3 + 8) != 1) goto code_r0x001831b4;
                iVar4 = 0x2395c0;
                func_0x00191258(0x2395c0,0x249e3f);
                iVar3 = 0;
                if (0 < iVar1) {
                    do {
                        iVar3 = iVar3 + 1;
                        sym.memcpy(arg2,iVar4,*0x238c88);
                        fcn.00191118(arg2,arg2 + *0x238c88 + -1);
                        arg2 = arg2 + *0x238c88;
                        iVar4 = iVar4 + *0x238c88;
                    } while (iVar3 < iVar1);
                }
                arg4 = arg4 - iVar5;
                arg3 = arg3 + iVar5;
                iVar4 = puVar6[1];
            } while (0 < arg4);
        }
        uVar2 = 1;
    }
    return uVar2;
}

// @addr 0x00183380
{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u32 *puVar4;
    
    iVar1 = arg1 * 0x24;
    iVar2 = sym.sceDbcGetConnection(*(iVar1 + 0x238c0c));
    iVar3 = iVar1 + 0x238c08;
    if (iVar2 == 3) {
        iVar2 = 0;
    }
    else {
        *0x238c8c = *(iVar3 + 0xc);
        *0x238c90 = *(iVar3 + 0x10);
        *0x238c94 = *(iVar3 + 0x20);
        *0x238c98 = *(iVar3 + 0x1c);
        *0x238ca4 = *(iVar3 + 0x14);
        *0x238c88 = *(iVar1 + 0x238c10);
        *0x238c80 = arg3;
        *0x238cac = 0x2395c0;
        *puVar4 = 0x30;
        *0x238c9c = 0;
        *0x238ca0 = 0;
        *0x238c84 = arg4;
        *0x238ca8 = arg2;
        sym.memset(0x238cc0,0,0x100);
        fcn.00191118(0x238cc0,0x238d3f);
        fcn.00191118(arg2,*(iVar1 + 0x238c10) * arg4 + arg2 + -1);
        *0x1db834 = 0x10;
        func_0x00179520(*(iVar1 + 0x238c0c),0x10,puVar4,0x238c80,sym.sceMc2SifCallback);
        iVar3 = func_0x00182220();
        iVar2 = 0;
        if (*(iVar3 + 8) == 1) {
            iVar2 = arg4;
        }
    }
    return iVar2;
}

// @addr 0x00183500
bool fcn.00183500(s64 arg1)

{
    s64 iVar1;
    
    iVar1 = sym.sceDbcGetConnection(*(arg1 * 0x24 + 0x238c08 + 4));
    return iVar1 != 3;
}

// @addr 0x00183570
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    int iVar4;
    u64 uVar5;
    u64 *puVar6;
    u64 uVar7;
    u16 uVar8;
    s64 iVar9;
    s64 iVar10;
    u32 *puVar11;
    
    iVar9 = func_0x00183538();
    iVar10 = -1;
    if (-1 < iVar9) {
        uVar1 = *(arg1 + 8);
        uVar2 = *(arg1 + 0xc);
        uVar3 = *(arg1 + 4);
        *puVar11 = *arg1;
        puVar11[3] = uVar1;
        puVar11[2] = uVar3;
        puVar11[4] = uVar2;
        uVar8 = str.MC2SOCKET._8_2_;
        uVar7 = str.MC2SOCKET._0_8_;
        uVar5 = puVar11 + 0x1bU & 7;
        puVar6 = (puVar11 + 0x1bU) - uVar5;
        *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | str.MC2SOCKET._0_8_ >> (7 - uVar5) * 8;
        uVar5 = puVar11 + 5 & 7;
        puVar6 = (puVar11 + 5) - uVar5;
        *puVar6 = uVar7 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
        *(puVar11 + 7) = uVar8;
        puVar11[1] = 2;
        *puVar11 = *puVar11 | 1;
        sym.memset(0x238cc0,0,0x100);
        iVar10 = func_0x00178988(puVar11,0x238cc0,0x238d40);
        iVar4 = iVar9 * 0x24;
        *(iVar4 + 0x238c08 + 4) = iVar10;
        if (iVar10 < 0) {
            iVar10 = -1;
        }
        else {
            *(iVar4 + 0x238c08) = 1;
            iVar10 = iVar4 + 0x238c08;
            *(iVar10 + 0x1c) = 0;
            *(iVar10 + 0x20) = 0;
            *(iVar10 + 8) = 0x200;
            *(iVar10 + 0xc) = 0x10;
            *(iVar10 + 0x10) = 0x4000;
            iVar10 = iVar9;
        }
    }
    return iVar10;
}

// @addr 0x001836c0
bool fcn.001836c0(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = func_0x00183690();
    if (iVar2 != 0) {
        iVar1 = arg1 * 0x24;
        func_0x00178ab8(*(iVar1 + 0x238c08 + 4));
        *(iVar1 + 0x238c08) = 0;
    }
    return iVar2 != 0;
}

// @addr 0x00183770
u32 fcn.00183770(s64 arg1)

{
    int iVar1;
    
    iVar1 = arg1 * 0x24;
    if (*(iVar1 + 0x238c08) == 0) {
        return 0xffffffff;
    }
    return *(iVar1 + 0x238c08 + 4);
}

// @addr 0x00183c68
u8  [16] sym.sceVu0MemWriteQ(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    u8 auVar4 [16];
    
    uVar2 = *arg2;
    puVar3[1] = *(arg2 + 8);
    *puVar3 = uVar2;
    auVar4._0_8_ = *puVar3;
    iVar1 = getCopControlWord(2,0x800);
    auVar4._8_8_ = getCopReg(2,0x800);
    setCopReg(2,0x800,auVar4._0_8_);
    setCopControlWord(2,0x800,arg1 & 0xffff);
    copFunction(2,0x1e10b7d);
    setCopControlWord(2,0x800,iVar1);
    setCopReg(2,0x800,auVar4._8_8_);
    return auVar4;
}
