/* Recovered via R5900->MIPS64 instruction shim (shimmed_boot_00100000.c) */
#include "mgs3_types.h"

// @addr 0x00100910
void fcn.00100910(s64 arg1)

{
    u8 uVar1;
    u8 uVar2;
    s64 iVar3;
    u32 uVar4;
    u32 *puVar5;
    
    if (arg1 != 0) {
        sym.strcpy(0x20cdc0,arg1);
        *(puVar5 + 1) = 0;
        uVar2 = *0x205242;
        uVar1 = *0x205241;
        *(puVar5 + 4) = *0x205240;
        *(puVar5 + 0x11) = uVar1;
        *(puVar5 + 0x12) = uVar2;
        *puVar5 = 0x53454c53;
        iVar3 = fcn.0018add8(arg1,puVar5);
        uVar4 = (*(iVar3 + 7) * 100 + *(iVar3 + 10) + -0x30 + *(iVar3 + 9) * 10) -
                (*0x20524f * 100 + *0x205252 + -0x30 + *0x205251 * 10);
        if (uVar4 < 8) {
            *0x252518 = *(/* sp */ 0 + -0x30 + uVar4 % 2);
        }
        else {
            *0x252518 = *(puVar5 + 0x12);
        }
    }
    fcn.001711f0();
    *0x1c5f70 = 0;
    fcn.001007a8(0x1c5e90);
    fcn.00100ad8();
    fcn.001012f8(0);
    fcn.00103358();
    fcn.001024c8();
    return;
}

// @addr 0x00100ba8
void fcn.00100ba8(u16 *param_1)

{
    u32 uVar1;
    
    uVar1 = (*param_1 ^ 0xffff9385) & 0xffff;
    *0x20cde4 = uVar1 | (uVar1 ^ 0x6576) << 0x10;
    *0x20cde8 = uVar1 * 0x116;
    return;
}

// @addr 0x00100be0
void fcn.00100be0(s64 arg1,s64 arg2)

{
    int iVar1;
    
    iVar1 = *0x20cde8;
    for (; 0 < arg2; arg2 = arg2 + -4) {
        *arg1 = *arg1 ^ *0x20cde4;
        *0x20cde4 = *0x20cde4 * 0x2e90edd + iVar1;
        arg1 = arg1 + 4;
    }
    return;
}

// @addr 0x00101230
u32 fcn.00101230(s64 arg1)

{
    u32 uVar1;
    u32 in_v0_lo;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 *puVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 *puVar8;
    
    iVar4 = *(arg1 + 8);
    if (iVar4 == 0x800) {
        *0x20cde4 = *(*(arg1 + 4) + -0x800);
        iVar4 = *0x1c5f70 * 0x14;
        iVar3 = *(arg1 + 4) + -0x800;
        *0x20cde8 = *0x20cde4 ^ 0xf0f0;
        puVar5 = iVar4 + 0x20cdf0;
        *puVar5 = *0x20cde4;
        puVar5[1] = *(iVar3 + 4);
        puVar5[2] = *(iVar3 + 8);
        puVar5[3] = *(iVar3 + 0xc);
        in_v0_lo = fcn.00100be0(iVar4 + 0x20cdf4,0xc);
        iVar4 = *(arg1 + 8);
        *(arg1 + 0x10) = *(puVar5 + 6) << 0xb;
    }
    uVar2 = *0x20cdec;
    uVar6 = *puVar7;
    if (*(arg1 + 0x10) != iVar4) {
        return in_v0_lo;
    }
    puVar8[2] = puVar7[2];
    *puVar8 = uVar6;
    uVar1 = *0x24a250;
    syscall(0);
    if (in_v0_lo == uVar2) {
        if ((in_v0_lo < 0x100) && (*0x1dbfb4 != 0)) {
            uVar2 = *0x24a25c & 0x1ff;
            *0x24a25c = uVar2 + 1;
            iVar3 = uVar2 * 2 + 0x24a258;
            *(iVar3 + 8) = 0;
            *(iVar3 + 9) = in_v0_lo;
            func_0x00190850(uVar1);
        }
        else {
            in_v0_lo = 0xffffffff;
        }
    }
    else {
        in_v0_lo = func_0x00190760();
    }
    return in_v0_lo;
}

// @addr 0x001012f8
void fcn.001012f8(s64 arg1)

{
    u8 uVar1;
    s16 iVar2;
    u64 uVar3;
    s64 iVar4;
    s64 iVar5;
    int *piVar6;
    int iVar7;
    u32 *puVar8;
    u32 *puVar9;
    int *piVar10;
    int *piVar11;
    int *piVar12;
    int iVar13;
    char cVar14;
    int iVar15;
    s64 iVar16;
    int iVar17;
    u64 *puVar18;
    
    uVar3 = func_0x00120ea8(0);
    *0x20cdec = func_0x00190710();
    iVar4 = func_0x00120970(0xffffffffffffffff,uVar3,0);
    if (arg1 == 0) {
        iVar15 = 0x1c5e90;
    }
    else {
        iVar15 = *0x1c5ea6 * 0x18 + 0x1c5e90;
    }
    iVar13 = *(iVar15 + 0x10);
    *0x1c5f70 = *(iVar15 + 0x15);
    do {
        iVar5 = func_0x001712c0();
    } while (iVar5 != 0);
    func_0x00191118(iVar4,iVar4 + uVar3);
    func_0x00171338(2,iVar4,iVar13,uVar3,fcn.00101230,0x800,0);
    iVar17 = iVar4 + 0x10;
    func_0x00190740();
    iVar2 = *(*0x1c5f70 * 0x14 + 0x20cdf0 + 8);
    iVar16 = iVar2;
    iVar5 = iVar2 * 0x14;
    iVar15 = func_0x00122720(iVar5,0);
    fcn.00100be0(iVar17,iVar5);
    if (0 < iVar16) {
        iVar7 = 0;
        do {
            puVar9 = iVar7 + iVar17;
            puVar8 = iVar7 + iVar15;
            iVar7 = iVar7 + 0x14;
            iVar16 = iVar16 + -1;
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = puVar9[3];
            puVar8[4] = puVar9[4] + iVar13;
        } while (iVar16 != 0);
    }
    *(*0x1c5f70 * 0x14 + 0x20cdf0 + 0x10) = iVar15;
    if (iVar4 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = puVar18[7];
    if (iVar4 != 0) {
        piVar6 = func_0x00120be8();
        uVar1 = *(piVar6 + 2);
        cVar14 = *(piVar6 + 10) + -1;
        *(piVar6 + 10) = cVar14;
        *(piVar6 + 2) = uVar1 | 2;
        if (cVar14 < '\x01') {
            iVar15 = *(piVar6 + 9) * 0x18;
            iVar4 = iVar15 + 0x252520;
            iVar13 = piVar6;
            if ((uVar1 & 0x40) != 0) {
                iVar15 = *(iVar4 + 0xc);
                *(iVar4 + 0xc) = iVar13;
                *piVar6 = iVar15;
                *(piVar6 + 2) = *(piVar6 + 2) | 4;
                return;
            }
            piVar6[2] = 0;
            iVar7 = *0x1d6794;
            iVar17 = piVar6[1];
            piVar11 = iVar17;
            *(iVar4 + 0x14) = *(iVar4 + 0x14) + piVar6[3];
            piVar6[4] = iVar7;
            if ((piVar11 == NULL) || (piVar11[2] != 0)) {
                piVar12 = iVar15 + 0x252528;
                piVar11 = piVar6;
                if (piVar12 == NULL) {
                    piVar10 = *(iVar4 + 4);
                }
                else {
                    while( true ) {
                        iVar15 = *piVar12;
                        piVar10 = iVar15;
                        if (piVar6 < piVar10) break;
                        if (piVar10 == NULL) {
                            *piVar6 = iVar15;
                            goto code_r0x00120bb8;
                        }
                        piVar12 = piVar10;
                    }
                    *piVar6 = iVar15;
code_r0x00120bb8:
                    piVar10 = *(iVar4 + 4);
                    *piVar12 = iVar13;
                }
            }
            else {
                iVar15 = piVar6[3];
                piVar10 = *(iVar4 + 4);
                piVar6 = iVar13 + iVar15;
                if (piVar6 < piVar10) {
                    piVar6[1] = iVar17;
                    piVar10 = *(iVar4 + 4);
                    iVar13 = piVar11[3];
                }
                else {
                    iVar13 = piVar11[3];
                }
                piVar11[3] = iVar13 + iVar15;
            }
            iVar15 = piVar11[3];
            iVar13 = piVar11 + iVar15;
            piVar6 = iVar13;
            if ((piVar6 < piVar10) && (piVar6[2] == 0)) {
                iVar17 = piVar6[3];
                piVar12 = iVar13 + iVar17;
                if (piVar12 < piVar10) {
                    piVar12[1] = piVar11;
                }
                iVar13 = *piVar6;
                piVar11[3] = iVar15 + iVar17;
                *piVar11 = iVar13;
            }
            return;
        }
    }
    return;
}

// @addr 0x001014c8
u32 fcn.001014c8(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar5 = 0;
    iVar3 = *0x1c5f70 * 0x14 + 0x20cdf0;
    if (0 < *(iVar3 + 8)) {
        iVar6 = 0;
        do {
            iVar2 = sym.strcmp(*(iVar3 + 0x10) + iVar6,arg1);
            iVar5 = iVar5 + 1;
            if (iVar2 == 0) {
                return *(iVar6 + *(iVar3 + 0x10) + 0x10);
            }
            iVar6 = iVar6 + 0x14;
        } while (iVar5 < *(iVar3 + 8));
    }
    iVar3 = (1 - *0x1c5f70) * 0x14 + 0x20cdf0;
    iVar6 = *(iVar3 + 0x10);
    uVar1 = 0;
    if (iVar6 != 0) {
        iVar5 = 0;
        iVar4 = 0;
        if (*(iVar3 + 8) < 1) {
code_r0x0010157c:
            uVar1 = 0xffffffff;
        }
        else {
            while( true ) {
                iVar2 = sym.strcmp(iVar6 + iVar4,arg1);
                iVar5 = iVar5 + 1;
                if (iVar2 == 0) break;
                iVar4 = iVar4 + 0x14;
                if (*(iVar3 + 8) <= iVar5) goto code_r0x0010157c;
                iVar6 = *(iVar3 + 0x10);
            }
            uVar1 = *(iVar4 + *(iVar3 + 0x10) + 0x10);
            *0x1c5f70 = 1 - *0x1c5f70;
        }
    }
    return uVar1;
}

// @addr 0x00101750
void fcn.00101750(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    
    iVar4 = *0x20ce18;
    iVar2 = *(iVar4 + 8);
    if (iVar2 != 1) {
        if (1 < iVar2) {
            if (iVar2 != 2) {
                return;
            }
            iVar1 = func_0x00101680(iVar4,arg1);
            if (iVar1 != 0) {
                return;
            }
            *(iVar4 + 8) = 3;
            *(arg1 + 8) = *(arg1 + 0x10);
            return;
        }
        if (iVar2 != 0) {
            return;
        }
        *0x20cde8 = *(iVar4 + 0x3c) * 0x81 + 0x7a88fb59;
        *0x20cde4 = *(iVar4 + 0x3c) * 0x81 + *(*0x1c5f70 * 0x14 + 0x20cdf0) + -0x5876da27;
        fcn.00100be0(*(iVar4 + 4),0x800);
        *0x20ce1c = *(iVar4 + 4);
        iVar2 = **0x20ce1c;
        *(iVar4 + 0x18) = *0x20ce1c;
        iVar3 = iVar2 * 8;
        *(iVar4 + 0x14) = iVar2;
        *0x20ce20 = iVar3 + 4;
        *(iVar4 + 0x38) = *0x20ce1c + 4;
        *(iVar4 + 0x10) = *0x20ce20;
        iVar2 = iVar3 + 0x803;
        if (iVar3 + 0x803 < 0) {
            iVar2 = iVar3 + 0x1002;
        }
        iVar2 = (iVar2 >> 0xb) * 0x800;
        if (*(arg1 + 8) < iVar2) {
            *(arg1 + 0xc) = iVar2 - *(arg1 + 8);
            *(iVar4 + 8) = 1;
            return;
        }
        *(iVar4 + 8) = 1;
    }
    if (*(arg1 + 8) < 0x801) {
        iVar2 = *(iVar4 + 0x38);
    }
    else {
        fcn.00100be0(*(iVar4 + 4) + 0x800,*(arg1 + 8) + -0x800);
        iVar2 = *(iVar4 + 0x38);
    }
    if (*iVar2 == 0x7f000000) {
        *(iVar4 + 0x38) = iVar2 + 8;
    }
    *(iVar4 + 0x28) = 0;
    *(iVar4 + 8) = 3;
    *(iVar4 + 0x20) = 0;
    *(arg1 + 8) = *(arg1 + 0x10);
    return;
}

// @addr 0x00101e98
u64 fcn.00101e98(s64 arg1)

{
    s64 in_zero;
    int iVar1;
    u32 uVar2;
    int iVar3;
    u32 *puVar4;
    u64 uVar5;
    int iVar6;
    u32 uVar7;
    int iVar8;
    int iVar9;
    u32 *puVar10;
    s64 iVar11;
    u32 uVar12;
    int *piVar13;
    u32 *puVar14;
    int iVar15;
    u32 *puVar16;
    u32 uVar17;
    int *piVar18;
    
    switch(*(arg1 + 0xc)) {
    case 0:
        iVar15 = *(arg1 + 8);
        *piVar18 = 0;
        if (iVar15 < 2) {
            return 1;
        }
        iVar15 = *(arg1 + 0x10);
        iVar8 = 0;
        iVar6 = 0;
        iVar3 = *(arg1 + 4) + iVar15;
        piVar13 = iVar3;
        iVar1 = iVar15 + 0x7ff;
        if (iVar15 + 0x7ff < 0) {
            iVar1 = iVar15 + 0xffe;
        }
        *(arg1 + 0x1c) = iVar3;
        iVar3 = *(arg1 + 0x14);
        iVar9 = *(arg1 + 0x18) + 4;
        iVar1 = (iVar1 >> 0xb) << 0xb;
        if (0 < iVar3) {
            do {
                puVar14 = iVar9;
                uVar7 = *puVar14;
                if (((uVar7 & 0xff000000) == 0x7f000000) && (uVar7 != 0x7f000000)) {
                    if (uVar7 == 0x7f010000) {
                        *(arg1 + 8) = 2;
                        iVar11 = func_0x001019d8(0xffffffffffffffff,0x266c00,puVar14);
                        if (iVar11 == 0) {
                            *(in_zero + 1) = 0;
                        }
                        *piVar18 = 1;
                    }
                    iVar11 = func_0x00101600(*puVar14);
                    if (iVar11 == 0) {
                        iVar3 = *(arg1 + 0x14);
                    }
                    else {
                        *piVar13 = iVar9;
                        piVar13[1] = 0;
                        iVar3 = iVar1 + 0x7ff;
                        if (-1 < iVar1) {
                            iVar3 = iVar1;
                        }
                        piVar13[2] = iVar3 >> 0xb;
                        if ((puVar14[2] & 0xff000000) == 0x7e000000) {
                            iVar3 = (puVar14[2] & 0xffffff) + 0x7ff;
                        }
                        else {
                            iVar3 = puVar14[1] + 0x7ff;
                            if (iVar3 < 0) {
                                iVar3 = puVar14[1] + 0xffe;
                            }
                        }
                        iVar1 = iVar1 + (iVar3 >> 0xb) * 0x800;
                        iVar3 = *(arg1 + 0x14);
                        piVar13 = piVar13 + 0xc;
                        iVar8 = iVar8 + 1;
                    }
                }
                iVar6 = iVar6 + 1;
                iVar9 = iVar9 + 8;
            } while (iVar6 < iVar3);
        }
        piVar13[1] = 0;
        *piVar13 = 0;
        func_0x00120df0(*(arg1 + 4),iVar15 + (iVar8 + 1) * 0xc);
        iVar15 = *(arg1 + 0x1c);
        *(arg1 + 0xc) = 2;
        iVar1 = *iVar15;
        *(arg1 + 0x20) = iVar15;
        piVar13 = iVar15;
        if (*iVar1 == 0x7f010000) {
            piVar13 = iVar15 + 0xc;
        }
        iVar15 = *piVar13;
        *(arg1 + 0x30) = piVar13;
        uVar2 = func_0x00101640(*iVar15);
        *(arg1 + 0x34) = uVar2;
        *(arg1 + 0x38) = iVar15 + 8;
        iVar1 = *piVar18;
        if ((iVar15[2] & 0xf0000000) == 0x70000000) {
            *(arg1 + 0x38) = iVar15 + 0x10;
            iVar1 = *piVar18;
        }
        puVar10 = *(arg1 + 0x20);
        if (iVar1 == 0) {
            uVar2 = func_0x00101978(arg1,*puVar10);
            *(arg1 + 8) = 2;
            puVar10[1] = uVar2;
            iVar15 = puVar10[2];
            *(arg1 + 0x28) = 0;
            func_0x001019d8(*arg1 + iVar15,*(arg1 + 0x2c),*puVar10);
            goto code_r0x001020cc;
        }
        break;
    default:
        goto code_r0x0010223c;
    case 2:
code_r0x001020cc:
        puVar10 = *(arg1 + 0x20);
        break;
    case 3:
        goto code_r0x001023b0;
    case 4:
        iVar15 = *(arg1 + 0x30);
        puVar14 = *(arg1 + 0x38);
        iVar1 = *(arg1 + 0x40);
        uVar7 = *puVar14;
        do {
            iVar6 = puVar14;
            if ((uVar7 & 0xff000000) == 0x7d000000) {
                *(arg1 + 0x40) = 0;
                *(arg1 + 0xc) = *(arg1 + 0x44);
                *(arg1 + 0x38) = iVar6 + 8;
                return 1;
            }
            if (iVar15 == *(arg1 + 0x20)) {
                iVar3 = func_0x00100f90();
                uVar12 = puVar14[3];
                if (iVar3 <= uVar12) {
                    *(arg1 + 0x38) = iVar6;
                    return 1;
                }
                uVar7 = *puVar14;
            }
            else {
                uVar12 = puVar14[3];
            }
            uVar17 = puVar14[1];
            iVar8 = 0;
            iVar3 = *(iVar15 + 4);
            if (*(iVar1 + 8) < 1) {
                iVar9 = 0;
            }
            else {
                do {
                    iVar9 = iVar8 * 8;
                    iVar8 = iVar8 + 1;
                    if (*(iVar9 + iVar1 + 0xc) == 0) break;
                    iVar9 = iVar8 * 8;
                } while (iVar8 < *(iVar1 + 8));
            }
            *(iVar1 + iVar9 + 0xc) = uVar7;
            iVar11 = iVar1 + iVar9 + 0xc;
            iVar8 = *(arg1 + 0x34);
            if (iVar8 == 2) {
                sym.memcpy(*(iVar11 + 4),iVar3 + uVar17,uVar12 - uVar17);
                iVar8 = *(arg1 + 0x34);
            }
            puVar14 = iVar6 + 8;
            func_0x00103050(*(iVar11 + 4),iVar8);
            uVar7 = *puVar14;
        } while( true );
    case 5:
        return 0;
    }
    if (puVar10 == NULL) {
        return 1;
    }
    if (*(arg1 + 0x28) == 0) {
        iVar15 = puVar10 + 0xc;
        puVar16 = iVar15;
        if (puVar10[3] == 0) {
            *(arg1 + 0x28) = iVar15;
            *(arg1 + 0xc) = 3;
            if (*(arg1 + 8) == 3) {
                *(arg1 + 0x20) = iVar15;
                puVar10 = puVar16;
            }
        }
        else {
            uVar2 = func_0x00101978(arg1);
            puVar16[1] = uVar2;
            if (*(arg1 + 8) == 3) {
                *(arg1 + 8) = 2;
                uVar2 = puVar10[3];
                iVar1 = puVar16[2];
                *(arg1 + 0x20) = iVar15;
                *(arg1 + 0x28) = 0;
                func_0x001019d8(*arg1 + iVar1,*(arg1 + 0x2c),uVar2);
            }
            else {
                *(arg1 + 0x28) = iVar15;
            }
code_r0x001023b0:
            puVar10 = *(arg1 + 0x20);
        }
    }
    while( true ) {
        puVar16 = *(arg1 + 0x30);
        iVar15 = *(arg1 + 0x38);
        puVar14 = iVar15;
        if (puVar10 < puVar16) break;
        uVar7 = *puVar14;
        if ((uVar7 & 0xf0000000) == 0x70000000) {
            if ((uVar7 & 0xff000000) == 0x7d000000) {
                uVar12 = puVar14[3] >> 0x18;
                iVar1 = uVar12 * 8 + 0xc;
                uVar17 = puVar14[3] << 0xb;
                puVar4 = func_0x00101900(iVar1,uVar7 & 0xffffff | 0x60000000,0x10,*(arg1 + 0x34));
                sym.memset(puVar4,0,iVar1);
                *puVar4 = uVar7 & 0xffffff;
                puVar4[2] = uVar12;
                puVar4[1] = uVar17;
                if (*(arg1 + 0x34) == 2) {
                    iVar1 = func_0x00101900(uVar17,0,0x80,2);
                }
                else {
                    iVar1 = puVar16[1] + puVar14[1];
                }
                iVar6 = 0;
                if (0 < puVar4[2]) {
                    puVar14 = puVar4;
                    do {
                        puVar14[3] = 0;
                        uVar7 = puVar4[2];
                        if (uVar7 == 0) {
                            trap(0);
                        }
                        uVar12 = iVar1 + (puVar4[1] / uVar7) * iVar6;
                        puVar14[4] = uVar12;
                        if (1 < uVar7) {
                            *uVar12 = 0;
                            uVar7 = puVar4[2];
                        }
                        iVar6 = iVar6 + 1;
                        puVar14 = puVar14 + 8;
                    } while (iVar6 < uVar7);
                }
                *(arg1 + 0x38) = iVar15 + 0x10;
                *(arg1 + 0x40) = puVar4;
                *(arg1 + 0x44) = *(arg1 + 0xc);
                *(arg1 + 0xc) = 4;
                return 1;
            }
            puVar14 = iVar15 + 8;
        }
        if (puVar16 == puVar10) {
            iVar15 = func_0x00100f90();
            uVar7 = puVar14[3];
            if (iVar15 <= uVar7) {
                return 1;
            }
        }
        else {
            uVar7 = puVar14[3];
        }
        iVar15 = puVar16[1];
        uVar12 = puVar14[1];
        iVar1 = iVar15 + uVar12;
        if (*(arg1 + 0x34) == 2) {
            uVar5 = 0x80;
            if (*puVar14 >> 0x18 != 3) {
                uVar5 = 0x10;
            }
            iVar1 = func_0x00122750(uVar7 - uVar12,*puVar14,uVar5);
            sym.memcpy(iVar1,iVar15 + uVar12,uVar7 - uVar12);
            uVar7 = puVar14[3];
            uVar12 = puVar14[1];
        }
        iVar15 = puVar14 + 8;
        func_0x001225e0(iVar1,*puVar14,*(arg1 + 0x34),uVar7 - uVar12);
        if (*iVar15 == 0x7f000000) {
            iVar15 = *(*(arg1 + 0x30) + 0xc);
            *(arg1 + 0x30) = *(arg1 + 0x30) + 0xc;
            if (iVar15 == NULL) {
                *(arg1 + 0xc) = 5;
                func_0x00101208(*0x20cde0);
                return 0;
            }
            uVar2 = func_0x00101640(*iVar15);
            *(arg1 + 0x34) = uVar2;
            *(arg1 + 0x38) = iVar15 + 8;
        }
        else {
            *(arg1 + 0x38) = iVar15;
        }
        puVar10 = *(arg1 + 0x20);
    }
code_r0x0010223c:
    return 1;
}

// @addr 0x00102e40
u64 fcn.00102e40(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 uVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar3 = *(arg1 + 0x14) - arg2;
    if (iVar3 < 0) {
        iVar3 = iVar3 + *(arg1 + 0xc);
    }
    if (iVar3 == 0) {
        iVar3 = *(arg1 + 0xc);
    }
    iVar1 = *(arg1 + 8);
    iVar4 = (iVar1 + *(arg2 + 4)) - arg2;
    if (iVar4 < 0) {
        iVar4 = iVar4 + *(arg1 + 0xc);
    }
    uVar2 = 0xffffffffffffffff;
    if (iVar4 <= iVar3) {
        iVar3 = *(arg1 + 0x20);
        iVar4 = iVar1;
        for (puVar5 = arg2; puVar5 < iVar3; puVar5 = puVar5 + 0x10) {
            *iVar4 = *puVar5;
            iVar4 = iVar4 + 0x10;
        }
        *(arg1 + 0x24) = iVar1;
        *arg2 = 0xff;
        *(arg1 + 0x20) = iVar4;
        uVar2 = 0;
        iVar3 = *(arg1 + 0xc) - (iVar4 - iVar1);
        if (iVar3 < 0) {
            iVar3 = iVar3 + 0x7ff;
        }
        *(arg1 + 0x10) = iVar4 + (iVar3 >> 0xb) * 0x800;
    }
    return uVar2;
}

// @addr 0x001058f0
void fcn.001058f0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int in_t0_lo;
    
    *(arg1 * 0x14 + 0x20d1c0 + 0x1f0) = in_t0_lo * 0x1000000 | arg2 | arg3 * 0x100 | arg4 * 0x10000;
    return;
}

// @addr 0x00105958
void fcn.00105958(s64 arg1)

{
    u64 *puVar1;
    
    *(/* sp */ 0 + -0x10) = *puVar1;
    *(arg1 * 0x14 + 0x20d1c0 + 0x1f0) = 0x80c0c0c0;
    return;
}

// @addr 0x001059b8
void fcn.001059b8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    s64 iVar2;
    
    iVar1 = (arg2 + 0x700) * 0x10;
    iVar2 = arg1 * 0x14 + 0x20d3b0;
    *(iVar2 + 0xc) = arg4;
    *(iVar2 + 0x10) = iVar1;
    *(iVar2 + 8) = (arg3 + 0x700) * 0x10;
    *(iVar2 + 4) = iVar1;
    return;
}

// @addr 0x00105b28
void fcn.00105b28(s64 arg1,s64 arg2,s64 arg3)

{
    char cVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    s16 *piVar5;
    s16 iVar6;
    s16 iVar7;
    u32 uVar8;
    int iVar9;
    u32 uVar10;
    int iVar11;
    u32 *puVar12;
    s64 iVar13;
    u32 uVar14;
    u64 *puVar15;
    s16 *piVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int *piVar20;
    s64 iVar21;
    int iVar22;
    int *piVar23;
    
    if (arg1 == 0) {
        return;
    }
    *piVar23 = 0;
    iVar3 = arg1;
    iVar19 = iVar3 + arg2 * 0x14;
    piVar20 = iVar3 + arg2 * 0x60 + 0x50;
    iVar21 = iVar19 + 0x1f0;
    iVar17 = *(iVar21 + 4);
    iVar18 = *(iVar21 + 8);
    iVar22 = piVar20[7] * 0x10;
    iVar2 = func_0x00105798();
    iVar4 = *(iVar2 + 4);
    puVar15 = iVar4;
    uVar8 = *(iVar19 + 0x1f0);
    puVar15[1] = 0xe;
    iVar13 = iVar4 + 0x10;
    piVar16 = iVar4 + 0x60;
    *(iVar2 + 4) = iVar4 + 0x60;
    *puVar15 = 0x1000000000000004;
    piVar23[1] = iVar4 + 0x50;
    puVar15[2] = *(piVar20 + 0xc);
    *(iVar13 + 0x10) = *(piVar20 + 0x10);
    *(iVar13 + 0x30) = *(piVar20 + 0x14);
    *(iVar13 + 0x28) = 1;
    *(iVar13 + 0x20) = uVar8;
    puVar15[10] = 0x4400000000008000;
    *(piVar23[1] + 8) = 0x4343;
    uVar8 = *arg3;
    iVar4 = 0;
    piVar5 = piVar16;
    if (uVar8 == 0) {
        iVar19 = *(iVar21 + 0xc);
    }
    else {
        iVar19 = *(iVar21 + 0xc);
        do {
            if (uVar8 == 10) {
                *(iVar21 + 8) = iVar18 + iVar22 + 0x10;
                if (iVar19 < 1) {
code_r0x00105c60:
                    iVar17 = *(iVar2 + 4);
                }
                else {
                    if (0 < iVar4) {
                        func_0x00105a90(piVar16,piVar5);
                        iVar19 = *(iVar21 + 0xc);
                        goto code_r0x00105c60;
                    }
                    iVar17 = *(iVar2 + 4);
                }
                piVar16 = iVar17;
                iVar4 = 0;
                iVar17 = *(iVar21 + 0x10);
                iVar18 = *(iVar21 + 8);
            }
            else if (uVar8 < 0x80) {
                piVar5 = *(iVar2 + 4);
                uVar10 = uVar8 - 0x20;
                *(iVar2 + 4) = *(iVar2 + 4) + 0x20;
                if (uVar10 < 0x60) {
                    uVar14 = uVar10;
                    if (uVar10 < 0) {
                        uVar14 = uVar8 - 1;
                    }
                    cVar1 = *(piVar20[8] + uVar10);
                    iVar6 = (*piVar20 + (uVar10 & 0x1f) * piVar20[6]) * 0x10 + 8;
                    iVar7 = (piVar20[1] + (uVar14 >> 5) * piVar20[7]) * 0x10 + 8;
                }
                else {
                    cVar1 = *piVar20[8];
                    iVar6 = *piVar20 << 4;
                    iVar7 = piVar20[1] << 4;
                }
                iVar11 = cVar1 * 0x10;
                piVar5[4] = iVar17;
                piVar5[9] = iVar7 + iVar22;
                iVar17 = iVar17 + iVar11;
                piVar5[5] = iVar18;
                iVar9 = *piVar23;
                piVar5[0xd] = iVar18 + iVar22;
                piVar5[8] = iVar6 + iVar11;
                *piVar23 = iVar9 + 1;
                iVar4 = iVar4 + iVar11;
                piVar5[0xc] = iVar17;
                *piVar5 = iVar6;
                piVar5[1] = iVar7;
            }
            else {
                iVar9 = uVar8 * 0x10 + -0x800;
                iVar4 = iVar4 + iVar9;
                iVar17 = iVar17 + iVar9;
            }
            arg3 = arg3 + 1;
            uVar8 = *arg3;
        } while (uVar8 != 0);
    }
    *piVar23[1] = *piVar23 | 0x4400000000008000;
    if (iVar19 < 1) {
        *(iVar21 + 4) = iVar17;
    }
    else if (iVar4 < 1) {
        *(iVar21 + 4) = iVar17;
    }
    else {
        func_0x00105a90(piVar16,piVar5);
        *(iVar21 + 8) = iVar18 + iVar22 + 0x10;
    }
    if ((arg1 != 0) && (iVar17 = *(arg1 + 0x1c8) + -1, *(arg1 + 0x1c8) = iVar17, iVar17 < 1)) {
        puVar12 = *(arg1 + 0x1d4);
        iVar17 = *(iVar3 + 0x1d4 + 4);
        iVar18 = iVar17 - *(arg1 + 0x1d4);
        if (iVar18 < 0) {
            iVar18 = iVar18 + 0xf;
        }
        uVar8 = (iVar18 >> 4) - 1;
        *(iVar3 + 0x1d4 + 0xc) = uVar8;
        *puVar12 = uVar8 | 0x60000000;
        puVar12[2] = 0;
        if (uVar8 == 0) {
            puVar12[3] = 0;
        }
        else {
            puVar12[3] = uVar8 | 0x50000000;
        }
        *(arg1 + 0x1c0) = iVar17;
    }
    return;
}

// @addr 0x00105e28
//WARNING: Removing unreachable block (ram,0x00105df8)

void fcn.00105e28(s64 arg1,s64 arg2)

{
    char cVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    s16 *piVar5;
    s16 iVar6;
    s16 iVar7;
    u32 uVar8;
    int iVar9;
    u32 uVar10;
    int iVar11;
    u32 *puVar12;
    int iVar13;
    s64 iVar14;
    u32 uVar15;
    u64 *puVar16;
    s16 *piVar17;
    int iVar18;
    int *piVar19;
    s64 iVar20;
    int iVar21;
    int *piVar22;
    u64 *puVar23;
    u64 uVar24;
    
    uVar24 = *puVar23;
    *(piVar22 + 0x16) = uVar24;
    *piVar22 = 0;
    iVar4 = arg1 * 0x14;
    piVar19 = arg1 * 0x60 + 0x20d210;
    iVar20 = iVar4 + 0x20d3b0;
    iVar13 = *(iVar20 + 4);
    iVar18 = *(iVar20 + 8);
    iVar21 = piVar19[7] * 0x10;
    iVar2 = func_0x00105798();
    iVar3 = *(iVar2 + 4);
    puVar16 = iVar3;
    uVar8 = *(iVar4 + 0x20d1c0 + 0x1f0);
    puVar16[1] = 0xe;
    iVar14 = iVar3 + 0x10;
    piVar17 = iVar3 + 0x60;
    *(iVar2 + 4) = iVar3 + 0x60;
    *puVar16 = 0x1000000000000004;
    piVar22[1] = iVar3 + 0x50;
    puVar16[2] = *(piVar19 + 0xc);
    *(iVar14 + 0x10) = *(piVar19 + 0x10);
    *(iVar14 + 0x30) = *(piVar19 + 0x14);
    *(iVar14 + 0x28) = 1;
    *(iVar14 + 0x20) = uVar8;
    puVar16[10] = 0x4400000000008000;
    *(piVar22[1] + 8) = 0x4343;
    uVar8 = *arg2;
    iVar3 = 0;
    piVar5 = piVar17;
    if (uVar8 == 0) {
        iVar4 = *(iVar20 + 0xc);
    }
    else {
        iVar4 = *(iVar20 + 0xc);
        do {
            if (uVar8 == 10) {
                *(iVar20 + 8) = iVar18 + iVar21 + 0x10;
                if (iVar4 < 1) {
code_r0x00105c60:
                    iVar13 = *(iVar2 + 4);
                }
                else {
                    if (0 < iVar3) {
                        func_0x00105a90(piVar17,piVar5);
                        iVar4 = *(iVar20 + 0xc);
                        goto code_r0x00105c60;
                    }
                    iVar13 = *(iVar2 + 4);
                }
                piVar17 = iVar13;
                iVar3 = 0;
                iVar13 = *(iVar20 + 0x10);
                iVar18 = *(iVar20 + 8);
            }
            else if (uVar8 < 0x80) {
                piVar5 = *(iVar2 + 4);
                uVar10 = uVar8 - 0x20;
                *(iVar2 + 4) = *(iVar2 + 4) + 0x20;
                if (uVar10 < 0x60) {
                    uVar15 = uVar10;
                    if (uVar10 < 0) {
                        uVar15 = uVar8 - 1;
                    }
                    cVar1 = *(piVar19[8] + uVar10);
                    iVar6 = (*piVar19 + (uVar10 & 0x1f) * piVar19[6]) * 0x10 + 8;
                    iVar7 = (piVar19[1] + (uVar15 >> 5) * piVar19[7]) * 0x10 + 8;
                }
                else {
                    cVar1 = *piVar19[8];
                    iVar6 = *piVar19 << 4;
                    iVar7 = piVar19[1] << 4;
                }
                iVar11 = cVar1 * 0x10;
                piVar5[4] = iVar13;
                piVar5[9] = iVar7 + iVar21;
                iVar13 = iVar13 + iVar11;
                piVar5[5] = iVar18;
                iVar9 = *piVar22;
                piVar5[0xd] = iVar18 + iVar21;
                piVar5[8] = iVar6 + iVar11;
                *piVar22 = iVar9 + 1;
                iVar3 = iVar3 + iVar11;
                piVar5[0xc] = iVar13;
                *piVar5 = iVar6;
                piVar5[1] = iVar7;
            }
            else {
                iVar9 = uVar8 * 0x10 + -0x800;
                iVar3 = iVar3 + iVar9;
                iVar13 = iVar13 + iVar9;
            }
            arg2 = arg2 + 1;
            uVar8 = *arg2;
        } while (uVar8 != 0);
    }
    *piVar22[1] = *piVar22 | 0x4400000000008000;
    if (iVar4 < 1) {
        *(iVar20 + 4) = iVar13;
    }
    else if (iVar3 < 1) {
        *(iVar20 + 4) = iVar13;
    }
    else {
        func_0x00105a90(piVar17,piVar5);
        *(iVar20 + 8) = iVar18 + iVar21 + 0x10;
    }
    iVar13 = *0x20d398;
    *0x20d388 = *0x20d388 + -1;
    if (*0x20d388 < 1) {
        puVar12 = *0x20d394;
        iVar18 = *0x20d398 - *0x20d394;
        if (iVar18 < 0) {
            iVar18 = iVar18 + 0xf;
        }
        uVar8 = (iVar18 >> 4) - 1;
        *0x20d3a0 = uVar8;
        *puVar12 = uVar8 | 0x60000000;
        puVar12[2] = 0;
        if (uVar8 == 0) {
            puVar12[3] = 0;
        }
        else {
            puVar12[3] = uVar8 | 0x50000000;
        }
        *0x20d380 = iVar13;
    }
    return;
}

// @addr 0x00105f08
void fcn.00105f08(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 uVar5;
    u32 uVar6;
    s16 iVar7;
    s16 iVar8;
    s16 iVar9;
    u64 *puVar10;
    s16 iVar11;
    s64 iVar12;
    int in_t0_lo;
    u64 in_t1;
    s64 iVar13;
    
    iVar1 = *(arg2 + 0x10);
    iVar2 = *(arg1 + 4);
    puVar10 = iVar2;
    iVar3 = *arg2;
    *(arg1 + 4) = iVar2 + 0x80;
    iVar13 = iVar2 + 0x10;
    *puVar10 = 0x1000000000000004;
    iVar11 = (arg3 + 0x700) * 0x10;
    puVar10[1] = 0xe;
    puVar10[2] = *(arg2 + 0x20);
    *(iVar13 + 0x10) = *(arg2 + 0x30);
    iVar9 = (arg4 + 0x700) * 0x10;
    iVar12 = iVar2 + 0x60;
    *(iVar13 + 0x30) = *(arg2 + 0x40);
    *(iVar13 + 0x28) = 1;
    *(iVar13 + 0x20) = in_t1;
    puVar10[0xb] = 0x4343;
    puVar10[10] = 0x4400000000008001;
    if (iVar1 == 0) {
        trap(0);
    }
    iVar2 = *(arg2 + 0x14);
    iVar4 = *(arg2 + 4);
    uVar5 = *(arg2 + 8);
    uVar6 = *(arg2 + 0xc);
    *(iVar12 + 8) = iVar11;
    *(iVar12 + 10) = iVar9;
    iVar7 = (iVar3 / iVar1) * 0x10;
    iVar8 = (iVar4 / iVar2) * 0x10;
    *(iVar12 + 0x18) = iVar11 + iVar7;
    *(iVar12 + 0x1a) = iVar9 + iVar8;
    iVar9 = uVar5 * 0x10 + iVar7 * (in_t0_lo % iVar1) + 8;
    iVar11 = uVar6 * 0x10 + iVar8 * (in_t0_lo / iVar1) + 8;
    *(puVar10 + 0xc) = iVar9;
    *(iVar12 + 0x10) = iVar9 + iVar7;
    *(iVar12 + 2) = iVar11;
    *(iVar12 + 0x12) = iVar11 + iVar8;
    return;
}

// @addr 0x001063a0
void fcn.001063a0(s64 arg1)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    int *piVar8;
    s64 iVar9;
    int iVar10;
    char cVar11;
    u64 *puVar12;
    
    if (*(arg1 + 0x44) != 0) {
        func_0x00131978(*(arg1 + 0x44));
        func_0x001318f8(*(arg1 + 0x44));
    }
    iVar2 = *(arg1 + 0x22c);
    if (iVar2 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = puVar12[1];
    if (iVar2 != 0) {
        piVar5 = func_0x00120be8();
        uVar1 = *(piVar5 + 2);
        cVar11 = *(piVar5 + 10) + -1;
        *(piVar5 + 10) = cVar11;
        *(piVar5 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar2 = *(piVar5 + 9) * 0x18;
            iVar9 = iVar2 + 0x252520;
            iVar10 = piVar5;
            if ((uVar1 & 0x40) != 0) {
                iVar2 = *(iVar9 + 0xc);
                *(iVar9 + 0xc) = iVar10;
                *piVar5 = iVar2;
                *(piVar5 + 2) = *(piVar5 + 2) | 4;
                return;
            }
            piVar5[2] = 0;
            iVar4 = *0x1d6794;
            iVar3 = piVar5[1];
            piVar7 = iVar3;
            *(iVar9 + 0x14) = *(iVar9 + 0x14) + piVar5[3];
            piVar5[4] = iVar4;
            if ((piVar7 == NULL) || (piVar7[2] != 0)) {
                piVar8 = iVar2 + 0x252528;
                piVar7 = piVar5;
                if (piVar8 == NULL) {
                    piVar6 = *(iVar9 + 4);
                }
                else {
                    while( true ) {
                        iVar2 = *piVar8;
                        piVar6 = iVar2;
                        if (piVar5 < piVar6) break;
                        if (piVar6 == NULL) {
                            *piVar5 = iVar2;
                            goto code_r0x00120bb8;
                        }
                        piVar8 = piVar6;
                    }
                    *piVar5 = iVar2;
code_r0x00120bb8:
                    piVar6 = *(iVar9 + 4);
                    *piVar8 = iVar10;
                }
            }
            else {
                iVar2 = piVar5[3];
                piVar6 = *(iVar9 + 4);
                piVar5 = iVar10 + iVar2;
                if (piVar5 < piVar6) {
                    piVar5[1] = iVar3;
                    piVar6 = *(iVar9 + 4);
                    iVar10 = piVar7[3];
                }
                else {
                    iVar10 = piVar7[3];
                }
                piVar7[3] = iVar10 + iVar2;
            }
            iVar2 = piVar7[3];
            iVar10 = piVar7 + iVar2;
            piVar5 = iVar10;
            if ((piVar5 < piVar6) && (piVar5[2] == 0)) {
                iVar3 = piVar5[3];
                piVar8 = iVar10 + iVar3;
                if (piVar8 < piVar6) {
                    piVar8[1] = piVar7;
                }
                iVar10 = *piVar5;
                piVar7[3] = iVar2 + iVar3;
                *piVar7 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x001065f8
void fcn.001065f8(s64 arg1)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    int *piVar8;
    s64 iVar9;
    int iVar10;
    char cVar11;
    u64 *puVar12;
    
    if (*(arg1 + 0x44) != 0) {
        func_0x00131978(*(arg1 + 0x44));
        func_0x001318f8(*(arg1 + 0x44));
    }
    iVar2 = *(arg1 + 0x22c);
    if (iVar2 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = puVar12[1];
    if (iVar2 != 0) {
        piVar5 = func_0x00120be8();
        uVar1 = *(piVar5 + 2);
        cVar11 = *(piVar5 + 10) + -1;
        *(piVar5 + 10) = cVar11;
        *(piVar5 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar2 = *(piVar5 + 9) * 0x18;
            iVar9 = iVar2 + 0x252520;
            iVar10 = piVar5;
            if ((uVar1 & 0x40) != 0) {
                iVar2 = *(iVar9 + 0xc);
                *(iVar9 + 0xc) = iVar10;
                *piVar5 = iVar2;
                *(piVar5 + 2) = *(piVar5 + 2) | 4;
                return;
            }
            piVar5[2] = 0;
            iVar4 = *0x1d6794;
            iVar3 = piVar5[1];
            piVar7 = iVar3;
            *(iVar9 + 0x14) = *(iVar9 + 0x14) + piVar5[3];
            piVar5[4] = iVar4;
            if ((piVar7 == NULL) || (piVar7[2] != 0)) {
                piVar8 = iVar2 + 0x252528;
                piVar7 = piVar5;
                if (piVar8 == NULL) {
                    piVar6 = *(iVar9 + 4);
                }
                else {
                    while( true ) {
                        iVar2 = *piVar8;
                        piVar6 = iVar2;
                        if (piVar5 < piVar6) break;
                        if (piVar6 == NULL) {
                            *piVar5 = iVar2;
                            goto code_r0x00120bb8;
                        }
                        piVar8 = piVar6;
                    }
                    *piVar5 = iVar2;
code_r0x00120bb8:
                    piVar6 = *(iVar9 + 4);
                    *piVar8 = iVar10;
                }
            }
            else {
                iVar2 = piVar5[3];
                piVar6 = *(iVar9 + 4);
                piVar5 = iVar10 + iVar2;
                if (piVar5 < piVar6) {
                    piVar5[1] = iVar3;
                    piVar6 = *(iVar9 + 4);
                    iVar10 = piVar7[3];
                }
                else {
                    iVar10 = piVar7[3];
                }
                piVar7[3] = iVar10 + iVar2;
            }
            iVar2 = piVar7[3];
            iVar10 = piVar7 + iVar2;
            piVar5 = iVar10;
            if ((piVar5 < piVar6) && (piVar5[2] == 0)) {
                iVar3 = piVar5[3];
                piVar8 = iVar10 + iVar3;
                if (piVar8 < piVar6) {
                    piVar8[1] = piVar7;
                }
                iVar10 = *piVar5;
                piVar7[3] = iVar2 + iVar3;
                *piVar7 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x001092a0
//WARNING: Removing unreachable block (ram,0x001209e4)
//WARNING: Removing unreachable block (ram,0x00120a00)
//WARNING: Removing unreachable block (ram,0x00120a08)
//WARNING: Removing unreachable block (ram,0x00120a10)
//WARNING: Removing unreachable block (ram,0x00120a28)


{
    s16 iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int *piVar6;
    int iVar7;
    int *piVar8;
    int iVar9;
    int iVar10;
    int *piVar11;
    u32 uVar12;
    s64 iVar13;
    int iVar14;
    
    iVar1 = *(noname_0 + 8);
    iVar4 = *0x1d67b0;
    iVar13 = *0x1d67b0 * 0x18 + 0x252520;
    iVar14 = 0;
    if (0 < iVar1 + 0x10) {
        piVar11 = *(iVar13 + 8);
        uVar12 = iVar1 + 0x1fU & 0xfffffff0;
        iVar5 = uVar12 + 0x10;
        iVar14 = 0;
        if (piVar11 != NULL) {
            iVar9 = piVar11[3];
            piVar6 = *0x1d67b0 * 0x18 + 0x252528;
            while (iVar9 < iVar5) {
                piVar8 = *piVar11;
                if (piVar8 == NULL) {
                    return 0;
                }
                piVar6 = piVar11;
                piVar11 = piVar8;
                iVar9 = piVar8[3];
            }
            iVar10 = piVar11;
            iVar14 = iVar10 + 0x10;
            iVar7 = iVar10 + iVar5;
            piVar8 = iVar7;
            if (uVar12 + 0x30 < iVar9) {
                piVar11[3] = iVar5;
                piVar8[1] = iVar10;
                iVar2 = *piVar11;
                iVar3 = *(iVar13 + 4);
                piVar8[3] = iVar9 - iVar5;
                *piVar8 = iVar2;
                if (iVar10 + iVar9 < iVar3) {
                    *(iVar10 + iVar9 + 4) = iVar7;
                }
                *piVar6 = iVar7;
                piVar8[2] = 0;
                iVar9 = piVar11[3];
            }
            else {
                *piVar6 = *piVar11;
            }
            *(piVar11 + 10) = 1;
            *(piVar11 + 9) = iVar4;
            *(piVar11 + 2) = *(piVar11 + 2) | 1;
            iVar4 = *(iVar13 + 0x14);
            *piVar11 = *0x1d6794;
            *(iVar13 + 0x14) = iVar4 - iVar9;
        }
    }
    return iVar14;
}

// @addr 0x00109548
void fcn.00109548(s64 arg1,s64 arg2)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    int *piVar8;
    s64 iVar9;
    int iVar10;
    char cVar11;
    u64 *puVar12;
    
    if (arg2 == 0) {
        return;
    }
    piVar5 = func_0x00109308(arg2);
    if (piVar5 == *(arg1 + 4)) {
        *(arg1 + 4) = piVar5[1];
        iVar2 = *arg1;
    }
    else {
        iVar2 = *arg1;
    }
    if (piVar5 == iVar2) {
        *arg1 = *piVar5;
        iVar2 = piVar5[1];
    }
    else {
        iVar2 = piVar5[1];
    }
    iVar10 = *piVar5;
    if (iVar2 != NULL) {
        *iVar2 = iVar10;
        iVar10 = *piVar5;
    }
    if (iVar10 != 0) {
        *(iVar10 + 4) = iVar2;
    }
    *(/* sp */ 0 + -0x10) = puVar12[1];
    if (piVar5 != NULL) {
        piVar5 = func_0x00120be8();
        uVar1 = *(piVar5 + 2);
        cVar11 = *(piVar5 + 10) + -1;
        *(piVar5 + 10) = cVar11;
        *(piVar5 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar2 = *(piVar5 + 9) * 0x18;
            iVar9 = iVar2 + 0x252520;
            iVar10 = piVar5;
            if ((uVar1 & 0x40) != 0) {
                iVar2 = *(iVar9 + 0xc);
                *(iVar9 + 0xc) = iVar10;
                *piVar5 = iVar2;
                *(piVar5 + 2) = *(piVar5 + 2) | 4;
                return;
            }
            piVar5[2] = 0;
            iVar4 = *0x1d6794;
            iVar3 = piVar5[1];
            piVar7 = iVar3;
            *(iVar9 + 0x14) = *(iVar9 + 0x14) + piVar5[3];
            piVar5[4] = iVar4;
            if ((piVar7 == NULL) || (piVar7[2] != 0)) {
                piVar8 = iVar2 + 0x252528;
                piVar7 = piVar5;
                if (piVar8 == NULL) {
                    piVar6 = *(iVar9 + 4);
                }
                else {
                    while( true ) {
                        iVar2 = *piVar8;
                        piVar6 = iVar2;
                        if (piVar5 < piVar6) break;
                        if (piVar6 == NULL) {
                            *piVar5 = iVar2;
                            goto code_r0x00120bb8;
                        }
                        piVar8 = piVar6;
                    }
                    *piVar5 = iVar2;
code_r0x00120bb8:
                    piVar6 = *(iVar9 + 4);
                    *piVar8 = iVar10;
                }
            }
            else {
                iVar2 = piVar5[3];
                piVar6 = *(iVar9 + 4);
                piVar5 = iVar10 + iVar2;
                if (piVar5 < piVar6) {
                    piVar5[1] = iVar3;
                    piVar6 = *(iVar9 + 4);
                    iVar10 = piVar7[3];
                }
                else {
                    iVar10 = piVar7[3];
                }
                piVar7[3] = iVar10 + iVar2;
            }
            iVar2 = piVar7[3];
            iVar10 = piVar7 + iVar2;
            piVar5 = iVar10;
            if ((piVar5 < piVar6) && (piVar5[2] == 0)) {
                iVar3 = piVar5[3];
                piVar8 = iVar10 + iVar3;
                if (piVar8 < piVar6) {
                    piVar8[1] = piVar7;
                }
                iVar10 = *piVar5;
                piVar7[3] = iVar2 + iVar3;
                *piVar7 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x00109980
{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = 0;
    if (arg1 != 0) {
        *0x1d6470 = arg1;
        *0x1d646c = func_0x00109348((*0x1d6470 & 0xf) * 0xc + 0x251b2c);
    }
    if (*0x1d646c != 0) {
        do {
            if (*(**0x1d646c + 4) == *0x1d6470) {
                iVar2 = **0x1d646c;
            }
            iVar1 = func_0x001093a8();
            *0x1d646c = iVar1;
        } while ((iVar1 != 0) && (iVar2 == 0));
    }
    return iVar2;
}

// @addr 0x00109ab8
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    u64 uVar6;
    u64 *puVar7;
    
    piVar2 = NULL;
    piVar4 = NULL;
    piVar5 = NULL;
    uVar6 = 0;
    if (arg2 != 0) {
        piVar5 = *(arg2 + 4);
        piVar2 = *(arg2 + 8);
        uVar6 = *arg2;
    }
    if (arg1 != 0) {
        uVar6 = arg1 & 0xffffffffffffffc0;
        if (((arg1 & 0x3fU) == 0) && (uVar6 != 0)) {
            piVar5 = NULL;
            piVar2 = func_0x00109348(0x251b20);
        }
        else {
            piVar2 = NULL;
            piVar5 = func_0x00109348((arg1 & 0x3fU) * 0xc + 0x251bec);
        }
    }
    piVar3 = NULL;
    if (piVar2 != NULL) {
        iVar1 = *piVar2;
        while( true ) {
            if ((iVar1 & uVar6) != 0) {
                piVar4 = piVar2;
            }
            piVar2 = func_0x001093a8(piVar2);
            piVar3 = piVar2;
            if ((piVar2 == NULL) || (piVar4 != NULL)) break;
            iVar1 = *piVar2;
        }
    }
    while ((piVar5 != NULL && (piVar4 == NULL))) {
        if ((uVar6 == 0) || ((**piVar5 & uVar6) != 0)) {
            piVar4 = *piVar5;
        }
        piVar5 = func_0x001093a8(piVar5);
    }
    if (arg2 != 0) {
        *(arg2 + 4) = piVar5;
        *arg2 = uVar6;
        *(arg2 + 8) = piVar3;
    }
    return piVar4;
}

// @addr 0x00109e90
u64 fcn.00109e90(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 in_v0;
    u64 uVar2;
    int in_a3_lo;
    u32 in_a3_hi;
    int *piVar3;
    int *piVar4;
    u64 uVar5;
    int iVar6;
    int *piVar7;
    u32 uVar8;
    u32 uVar9;
    int iVar10;
    u32 uVar11;
    u32 uVar12;
    u64 *puVar13;
    s64 iVar14;
    u64 uVar15;
    
    piVar4 = NULL;
    piVar3 = NULL;
    if ((CONCAT44(in_a3_hi,in_a3_lo) != 0) && ((*(*0x1d6818 + 0x67e) != '\x15' || (arg1 != 0xb)))) {
        iVar6 = 0;
        uVar5 = arg1;
        iVar10 = *0x251df4;
        do {
            piVar7 = iVar10;
            if (piVar7[9] == 0) {
                piVar4 = piVar7;
                break;
            }
            iVar6 = iVar6 + 1;
            if (*piVar7 < uVar5) {
                piVar3 = piVar7;
                uVar5 = *piVar7;
            }
            iVar10 = iVar10 + 0x30;
        } while (iVar6 < 8);
        iVar10 = piVar4;
        if (piVar4 == NULL) {
            if (piVar3 == NULL) {
                return in_v0;
            }
            iVar10 = piVar3;
            piVar4 = piVar3;
        }
        *piVar4 = arg1;
        piVar4[9] = in_a3_lo;
        in_v0 = *arg2;
        *(iVar10 + 0x10) = in_v0;
        piVar4[8] = arg3;
        uVar1 = *0x1d7d98;
        if ((arg3 & arg3 + -1) != 0) {
            uVar15 = *puVar13;
            uVar2 = 0x40000000;
            iVar10 = 0x40000000;
            uVar11 = 0;
            *(iVar14 + 0x50) = uVar15;
            if (*0x1d80cc != 0) {
                uVar12 = *(*0x1d80cc + 4);
                uVar9 = 0;
                if (uVar12 != 0) {
                    do {
                        uVar8 = 0x40000000 >> (uVar9 & 0x1f);
                        uVar9 = uVar9 + 1;
                        if ((uVar8 & uVar1) != 0) {
                            func_0x0016a9c8(iVar14,arg2,iVar10);
                            if ((*(*(iVar14 + 8) + 4) & 0x8000) == 0) {
                                uVar11 = uVar11 | uVar8;
                            }
                        }
                        iVar10 = iVar10 >> 1;
                    } while (uVar9 < uVar12);
                }
                if (uVar11 == 0) {
                    uVar11 = 0x40000000;
                }
                uVar2 = func_0x001664b8(uVar11);
            }
            return uVar2;
        }
    }
    return in_v0;
}

// @addr 0x0010a7a0
//WARNING: Removing unreachable block (ram,0x0010a818)


{
    s64 iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    f32 fVar7;
    u8 in_fcsr;
    
    iVar1 = arg1 * 0x10 + 0x252108;
    iVar2 = arg2 * 0x10 + 0x252388;
    iVar6 = 0;
    iVar3 = *(iVar1 + 9) + *(iVar2 + 9);
    iVar4 = *(iVar1 + 8) + *(iVar2 + 8);
    if (*0x1d6494 <= *0x20fb04) {
        iVar6 = iVar4 * 10;
        goto code_r0x0010a800;
    }
    iVar5 = *0x20fb0c - *0x1d6494;
    if (*0x1d6494 < *0x20fb0c) {
        iVar6 = *0x20fb0c - *0x20fb04;
        iVar3 = iVar4;
    }
    else {
        if (*0x20fb08 <= *0x1d6494) {
            iVar6 = iVar3 * 10;
            goto code_r0x0010a800;
        }
        iVar5 = *0x1d6494 - *0x20fb10;
        if (*0x1d6494 <= *0x20fb10) goto code_r0x0010a800;
        iVar6 = *0x20fb08 - *0x20fb10;
    }
    fVar7 = (iVar3 * 10 * iVar5 * iVar5) / (iVar6 * iVar6);
    if ((in_fcsr & 3) == 0) {
        fVar7 = ROUND(fVar7);
    }
    else {
        fVar7 = FLOOR(fVar7);
    }
    iVar6 = fVar7;
code_r0x0010a800:
    iVar3 = iVar6 + 0x31;
    if (iVar6 < 0) {
        iVar3 = iVar6 + -0x31;
    }
    iVar6 = (iVar3 / 0x32) * 0x32;
    if ((*0x1d6474 & 0x20000) != 0) {
        iVar6 = *0x20fb2c;
    }
    return iVar6;
}

// @addr 0x0010abb0
{
    u64 uVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    iVar4 = arg1 * 0x10 + 0x252108;
    iVar5 = arg2 * 0x10 + 0x252388;
    uVar1 = func_0x0010c3e0();
    if (uVar1 == 0x400) {
        iVar3 = *(iVar4 + 0xb);
        iVar2 = *(iVar5 + 0xb);
    }
    else if (uVar1 < 0x401) {
        if (uVar1 != 0x300) {
            return 0;
        }
        iVar3 = *(iVar4 + 10);
        iVar2 = *(iVar5 + 10);
    }
    else if (uVar1 == 0x500) {
        iVar3 = *(iVar4 + 0xc);
        iVar2 = *(iVar5 + 0xc);
    }
    else {
        if (uVar1 != 0x600) {
            return 0;
        }
        iVar3 = *(iVar4 + 0xd);
        iVar2 = *(iVar5 + 0xd);
    }
    return (iVar3 + iVar2) * 10;
}

// @addr 0x0010ad30
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar6 = 0;
    iVar3 = func_0x0010a3a0(*0x1d6490);
    iVar4 = 2;
    if ((*0x1d6474 & 0x40000) == 0) {
        iVar4 = func_0x0010a3a0(*0x1d648c);
    }
    iVar1 = *(arg1 * 0x10 + 0x252108 + 4);
    iVar5 = iVar3;
    iVar2 = iVar4;
    if (iVar1 == 0) {
        iVar6 = 0;
    }
    else {
        switch(*0x1d6474 & 0xffff) {
        case 0:
            if (iVar4 < 0) goto code_r0x0010adb8;
            iVar6 = *(iVar2 * 5 + iVar1);
            break;
        case 1:
            if (iVar4 < 0) goto code_r0x0010adb8;
            iVar6 = *(iVar2 * 5 + iVar1 + 1);
            break;
        case 2:
            if (iVar4 < 0) goto code_r0x0010adb8;
            iVar6 = *(iVar2 * 5 + iVar1 + 2);
            break;
        case 3:
            if (iVar3 < 0) goto code_r0x0010adb8;
            iVar6 = *(iVar5 * 5 + iVar1 + 3);
            break;
        case 4:
            if (iVar3 < 0) goto code_r0x0010adb8;
            iVar6 = *(iVar5 * 5 + iVar1 + 4);
            break;
        default:
            goto code_r0x0010adb8;
        }
        iVar6 = iVar6 * 10;
    }
code_r0x0010adb8:
    iVar1 = *(arg2 * 0x10 + 0x252388 + 4);
    if ((arg1 == 0x12) && (0 < *(*0x1d6818 + 0xa4a))) {
        iVar6 = 800;
    }
    if (iVar1 != 0) {
        if (*0x1d6474 < 3) {
            if (iVar4 < 0) {
                return iVar6;
            }
        }
        else {
            if (4 < *0x1d6474) {
                return iVar6;
            }
            iVar2 = iVar5;
            if (iVar3 < 0) {
                return iVar6;
            }
        }
        iVar6 = iVar6 + *(iVar1 + iVar2) * 10;
    }
    return iVar6;
}

// @addr 0x0010b1b8
void fcn.0010b1b8(u32 param_1)

{
    s16 iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    s64 iVar5;
    s64 iVar6;
    char cVar7;
    s16 iVar8;
    int iVar9;
    u32 uVar10;
    int iVar11;
    char *pcVar12;
    int iVar13;
    s64 iVar14;
    int iVar15;
    int *piVar16;
    f32 in_f12;
    int in_f20;
    f32 fVar17;
    int in_f21;
    u32 in_fcsr;
    u32 uVar18;
    
    iVar11 = 0;
    piVar16[0x19] = in_f21;
    iVar3 = 0;
    piVar16[0x18] = in_f20;
    iVar15 = 0;
    *piVar16 = param_1;
    iVar14 = *0x1d80f8;
    *0x25237c = 0;
    fVar17 = in_f12 - *(iVar14 + 0x14);
    uVar18 = in_fcsr & 0xff7fffff;
    *0x1d6474 = 0;
    if (fVar17 < 0.0) {
        fVar17 = 0.0;
    }
    iVar1 = *(*0x1d6818 + 0x5d6);
    cVar7 = '%';
    if (iVar1 != 0xf) {
        cVar7 = '&';
        if (iVar1 < 0x10) {
            cVar7 = '$';
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            cVar7 = '\x01';
            if (*(*0x1d6818 + 0x67e) != ' ') {
                cVar7 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    uVar10 = 0xffffffff;
    func_0x0010a5e8(cVar7);
    func_0x0010a610(*(*0x1d6818 + 0x67f));
    if (*(iVar14 + 0x5c) == 0) {
        iVar9 = *(iVar14 + 0x7c);
    }
    else {
        if (*(iVar14 + 0x6c) != NULL) {
            uVar10 = **(iVar14 + 0x6c);
        }
        iVar9 = *(iVar14 + 0x7c);
    }
    iVar13 = -1;
    if ((iVar9 != 0) && (*(iVar14 + 0x8c) != NULL)) {
        iVar13 = **(iVar14 + 0x8c);
    }
    *0x1d648c = uVar10;
    *0x1d6490 = iVar13;
    iVar4 = func_0x0010a3a0(iVar13);
    iVar5 = func_0x0010a3a0(uVar10);
    uVar18 = uVar18 & 0xff7fffff;
    if ((*0x205510 < in_f12) && (iVar6 = func_0x0016cec0(0xa7,0xa8,0xa9,0xaa,0xaf,0xffffffffffffffff), iVar6 != 0)
       ) {
        *0x1d6474 = *0x1d6474 | 0x40000;
    }
    if ((*0x1d6474 & 0x40000) != 0) {
        iVar5 = 2;
    }
    if (in_f12 <= *0x205510) {
        fVar17 = *0x205514;
    }
    if ((uVar18 & 3) == 0) {
        fVar17 = ROUND(fVar17);
    }
    else {
        fVar17 = FLOOR(fVar17);
    }
    *0x1d6498 = fVar17;
    *0x1d6474 = *0x1d6474 & 0xffff0000;
    iVar6 = func_0x0016d058(0x3b);
    if (iVar6 == 0) {
        iVar9 = iVar5;
        if (((*0x252100 != 0) && (iVar13 = *(*0x252100 + 4), iVar13 != 0)) && (-1 < iVar5)) {
            pcVar12 = iVar13 + iVar9 * 5;
            iVar4 = func_0x0016d058(3);
            if ((iVar4 == 0) || (iVar4 = func_0x0016d058(0xa9), iVar4 != 0)) {
                iVar4 = func_0x0016d058(2);
                if (iVar4 == 0) {
                    iVar11 = *pcVar12 * 10;
                }
                else {
                    iVar11 = pcVar12[1] * 10;
                    *0x1d6474 = *0x1d6474 | 1;
                }
            }
            else {
                iVar11 = pcVar12[2] * 10;
                *0x1d6474 = *0x1d6474 | 2;
            }
            iVar15 = *(iVar9 * 5 + *(*0x252100 + 4)) * 10;
        }
        if ((*0x252378 == 0) || (iVar13 = *(*0x252378 + 4), iVar13 == 0)) goto code_r0x0010b434;
        cVar7 = *(iVar13 + iVar9);
    }
    else {
        iVar9 = iVar4;
        if ((((*0x252100 != 0) && (iVar2 = *(*0x252100 + 4), iVar2 != 0)) && (-1 < iVar13)) && (-1 < iVar4)) {
            iVar5 = iVar2 + iVar9 * 5;
            iVar4 = func_0x0016d058(2);
            if (iVar4 == 0) {
                cVar7 = *(iVar5 + 3);
                *0x1d6474 = *0x1d6474 | 3;
            }
            else {
                cVar7 = *(iVar5 + 4);
                *0x1d6474 = *0x1d6474 | 4;
            }
            iVar11 = cVar7 * 10;
            iVar15 = *(iVar9 * 5 + *(*0x252100 + 4)) * 10;
        }
        if ((*0x252378 == 0) || (iVar13 = *(*0x252378 + 4), iVar13 == 0)) goto code_r0x0010b434;
        cVar7 = *(iVar13 + iVar9);
    }
    iVar3 = cVar7 * 10;
code_r0x0010b434:
    iVar11 = iVar11 + iVar3;
    iVar1 = *(*0x1d6818 + 0x5d6);
    cVar7 = '%';
    if (iVar1 != 0xf) {
        cVar7 = '&';
        if (iVar1 < 0x10) {
            cVar7 = '$';
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            cVar7 = '\x01';
            if (*(*0x1d6818 + 0x67e) != ' ') {
                cVar7 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    if ((cVar7 == '\x12') && (0 < *(*0x1d6818 + 0xa4a))) {
        iVar15 = 800;
        iVar11 = 800;
    }
    *0x1d6478 = 0;
    *0x1d647c = 0;
    iVar4 = func_0x0016d058(0xe);
    if (iVar4 != 0) {
        iVar4 = func_0x0016d058(0xa9);
        if (iVar4 == 0) {
            iVar4 = func_0x0016cec0(0xd,4,0xffffffffffffffff);
            if (iVar4 == 0) {
                iVar4 = func_0x0016d058(0xc);
                if (iVar4 == 0) {
                    *0x1d6478 = 1;
                    *0x1d647c = *0x20fb1c;
                }
                else {
                    *0x1d6478 = 3;
                    *0x1d647c = *0x20fb24;
                }
            }
            else {
                *0x1d6478 = 2;
                *0x1d647c = *0x20fb20;
            }
        }
        else {
            *0x1d6478 = 4;
            *0x1d647c = *0x20fb30;
        }
        *0x1d647c = *0x1d647c * 10;
        iVar11 = iVar11 + *0x1d647c;
    }
    iVar4 = func_0x0016d1e0();
    if (iVar4 != 0) {
        *0x1d6474 = *0x1d6474 | 0x10000;
    }
    iVar11 = func_0x0010a8e0(*(iVar14 + 200) + 0x60,iVar11);
    iVar1 = *(*0x1d6818 + 0x5d6);
    iVar14 = 0x25;
    if (iVar1 != 0xf) {
        iVar14 = 0x26;
        if (iVar1 < 0x10) {
            iVar14 = 0x24;
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            iVar14 = 1;
            if (*(*0x1d6818 + 0x67e) != 0x20) {
                iVar14 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    iVar3 = fcn.0010abb0(iVar14,*(*0x1d6818 + 0x67f));
    iVar1 = *(*0x1d6818 + 0x5d6);
    cVar7 = '%';
    if (iVar1 != 0xf) {
        cVar7 = '&';
        if (iVar1 < 0x10) {
            cVar7 = '$';
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            cVar7 = '\x01';
            if (*(*0x1d6818 + 0x67e) != ' ') {
                cVar7 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    *0x1d6484 = func_0x0010ab60(cVar7,*(*0x1d6818 + 0x67f));
    iVar11 = func_0x0010aa58(iVar11 + iVar3 + *0x1d6484);
    if (*0x252100 != 0) {
        iVar11 = iVar11 + *(*0x252100 + 0xe) * 10;
    }
    if (*0x252378 != 0) {
        iVar11 = iVar11 + *(*0x252378 + 0xe) * 10;
    }
    iVar1 = *(*0x1d6818 + 0x5d6);
    cVar7 = '%';
    if (iVar1 != 0xf) {
        cVar7 = '&';
        if (iVar1 < 0x10) {
            cVar7 = '$';
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            cVar7 = '\x01';
            if (*(*0x1d6818 + 0x67e) != ' ') {
                cVar7 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    iVar11 = func_0x0010ac68(cVar7,*(*0x1d6818 + 0x67f),iVar11);
    *0x1d649c = *piVar16 * 10;
    iVar1 = *(*0x1d6818 + 0x5d6);
    cVar7 = '%';
    if (iVar1 != 0xf) {
        cVar7 = '&';
        if (iVar1 < 0x10) {
            cVar7 = '$';
            iVar8 = 0xe;
        }
        else {
            iVar8 = 0x10;
        }
        if (iVar1 != iVar8) {
            cVar7 = '\x01';
            if (*(*0x1d6818 + 0x67e) != ' ') {
                cVar7 = *(*0x1d6818 + 0x67e);
            }
        }
    }
    iVar11 = func_0x0010ac68(cVar7,*(*0x1d6818 + 0x67f),iVar11 + *0x1d649c);
    *0x1d6488 = iVar11 - iVar15;
    return;
}

// @addr 0x0010bef0
void fcn.0010bef0(s64 arg1)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    s64 iVar5;
    s64 iVar6;
    int *piVar7;
    int *piVar8;
    int *piVar9;
    int iVar10;
    char cVar11;
    int iVar12;
    u64 *puVar13;
    u64 *puVar14;
    u64 uVar15;
    
    puVar14 = iVar12 + -0x20;
    iVar5 = func_0x00109348();
    while (iVar5 != 0) {
        iVar6 = func_0x001093a8(iVar5);
        func_0x0010c1b8(arg1,iVar5);
        iVar5 = iVar6;
    }
    func_0x001095d0(arg1);
    uVar15 = puVar14[3];
    puVar13 = iVar12 + -0x10;
    *puVar13 = *puVar14;
    puVar13[1] = uVar15;
    if (arg1 == 0) {
        return;
    }
    piVar4 = func_0x00109308(arg1);
    if (piVar4 == *0x20fbc4) {
        *0x20fbc4 = piVar4[1];
    }
    if (piVar4 == *0x20fbc0) {
        *0x20fbc0 = *piVar4;
        iVar10 = piVar4[1];
    }
    else {
        iVar10 = piVar4[1];
    }
    iVar2 = *piVar4;
    if (iVar10 != NULL) {
        *iVar10 = iVar2;
        iVar2 = *piVar4;
    }
    if (iVar2 != 0) {
        *(iVar2 + 4) = iVar10;
    }
    *(iVar12 + -0x10) = puVar13[1];
    if (piVar4 != NULL) {
        piVar4 = func_0x00120be8();
        uVar1 = *(piVar4 + 2);
        cVar11 = *(piVar4 + 10) + -1;
        *(piVar4 + 10) = cVar11;
        *(piVar4 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar12 = *(piVar4 + 9) * 0x18;
            iVar5 = iVar12 + 0x252520;
            iVar10 = piVar4;
            if ((uVar1 & 0x40) != 0) {
                iVar12 = *(iVar5 + 0xc);
                *(iVar5 + 0xc) = iVar10;
                *piVar4 = iVar12;
                *(piVar4 + 2) = *(piVar4 + 2) | 4;
                return;
            }
            piVar4[2] = 0;
            iVar3 = *0x1d6794;
            iVar2 = piVar4[1];
            piVar8 = iVar2;
            *(iVar5 + 0x14) = *(iVar5 + 0x14) + piVar4[3];
            piVar4[4] = iVar3;
            if ((piVar8 == NULL) || (piVar8[2] != 0)) {
                piVar9 = iVar12 + 0x252528;
                piVar8 = piVar4;
                if (piVar9 == NULL) {
                    piVar4 = *(iVar5 + 4);
                }
                else {
                    while( true ) {
                        iVar12 = *piVar9;
                        piVar7 = iVar12;
                        if (piVar4 < piVar7) break;
                        if (piVar7 == NULL) {
                            *piVar4 = iVar12;
                            goto code_r0x00120bb8;
                        }
                        piVar9 = piVar7;
                    }
                    *piVar4 = iVar12;
code_r0x00120bb8:
                    piVar4 = *(iVar5 + 4);
                    *piVar9 = iVar10;
                }
            }
            else {
                iVar12 = piVar4[3];
                piVar4 = *(iVar5 + 4);
                piVar9 = iVar10 + iVar12;
                if (piVar9 < piVar4) {
                    piVar9[1] = iVar2;
                    piVar4 = *(iVar5 + 4);
                    iVar10 = piVar8[3];
                }
                else {
                    iVar10 = piVar8[3];
                }
                piVar8[3] = iVar10 + iVar12;
            }
            iVar12 = piVar8[3];
            iVar10 = piVar8 + iVar12;
            piVar9 = iVar10;
            if ((piVar9 < piVar4) && (piVar9[2] == 0)) {
                iVar2 = piVar9[3];
                piVar7 = iVar10 + iVar2;
                if (piVar7 < piVar4) {
                    piVar7[1] = piVar8;
                }
                iVar10 = *piVar9;
                piVar8[3] = iVar12 + iVar2;
                *piVar8 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x0010c1b8
void fcn.0010c1b8(s64 arg1,s64 arg2)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    s64 iVar8;
    int iVar9;
    char cVar10;
    int iVar11;
    u64 *puVar12;
    u64 uVar13;
    
    uVar13 = *(iVar11 + -0x10);
    puVar12 = iVar11 + -0x10;
    puVar12[1] = uVar13;
    if (arg2 == 0) {
        return;
    }
    piVar4 = func_0x00109308(arg2);
    if (piVar4 == *(arg1 + 4)) {
        *(arg1 + 4) = piVar4[1];
        iVar9 = *arg1;
    }
    else {
        iVar9 = *arg1;
    }
    if (piVar4 == iVar9) {
        *arg1 = *piVar4;
        iVar9 = piVar4[1];
    }
    else {
        iVar9 = piVar4[1];
    }
    iVar2 = *piVar4;
    if (iVar9 != NULL) {
        *iVar9 = iVar2;
        iVar2 = *piVar4;
    }
    if (iVar2 != 0) {
        *(iVar2 + 4) = iVar9;
    }
    *(iVar11 + -0x10) = puVar12[1];
    if (piVar4 != NULL) {
        piVar4 = func_0x00120be8();
        uVar1 = *(piVar4 + 2);
        cVar10 = *(piVar4 + 10) + -1;
        *(piVar4 + 10) = cVar10;
        *(piVar4 + 2) = uVar1 | 2;
        if (cVar10 < '\x01') {
            iVar11 = *(piVar4 + 9) * 0x18;
            iVar8 = iVar11 + 0x252520;
            iVar9 = piVar4;
            if ((uVar1 & 0x40) != 0) {
                iVar11 = *(iVar8 + 0xc);
                *(iVar8 + 0xc) = iVar9;
                *piVar4 = iVar11;
                *(piVar4 + 2) = *(piVar4 + 2) | 4;
                return;
            }
            piVar4[2] = 0;
            iVar3 = *0x1d6794;
            iVar2 = piVar4[1];
            piVar6 = iVar2;
            *(iVar8 + 0x14) = *(iVar8 + 0x14) + piVar4[3];
            piVar4[4] = iVar3;
            if ((piVar6 == NULL) || (piVar6[2] != 0)) {
                piVar7 = iVar11 + 0x252528;
                piVar6 = piVar4;
                if (piVar7 == NULL) {
                    piVar5 = *(iVar8 + 4);
                }
                else {
                    while( true ) {
                        iVar11 = *piVar7;
                        piVar5 = iVar11;
                        if (piVar4 < piVar5) break;
                        if (piVar5 == NULL) {
                            *piVar4 = iVar11;
                            goto code_r0x00120bb8;
                        }
                        piVar7 = piVar5;
                    }
                    *piVar4 = iVar11;
code_r0x00120bb8:
                    piVar5 = *(iVar8 + 4);
                    *piVar7 = iVar9;
                }
            }
            else {
                iVar11 = piVar4[3];
                piVar5 = *(iVar8 + 4);
                piVar4 = iVar9 + iVar11;
                if (piVar4 < piVar5) {
                    piVar4[1] = iVar2;
                    piVar5 = *(iVar8 + 4);
                    iVar9 = piVar6[3];
                }
                else {
                    iVar9 = piVar6[3];
                }
                piVar6[3] = iVar9 + iVar11;
            }
            iVar11 = piVar6[3];
            iVar9 = piVar6 + iVar11;
            piVar4 = iVar9;
            if ((piVar4 < piVar5) && (piVar4[2] == 0)) {
                iVar2 = piVar4[3];
                piVar7 = iVar9 + iVar2;
                if (piVar7 < piVar5) {
                    piVar7[1] = piVar6;
                }
                iVar9 = *piVar4;
                piVar6[3] = iVar11 + iVar2;
                *piVar6 = iVar9;
            }
            return;
        }
    }
    return;
}

// @addr 0x0010d2f8
void fcn.0010d2f8(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    int iVar7;
    s64 arg1_00;
    int iVar8;
    u64 *puVar9;
    int iVar10;
    u64 *puVar11;
    u32 uVar12;
    f32 fVar13;
    
    iVar8 = arg1;
    iVar5 = iVar8 + 0x80;
    iVar7 = iVar8 + 0x40;
    iVar8 = iVar8 + 0x70;
    iVar10 = 1;
    do {
        puVar9 = iVar8;
        arg1_00 = iVar7;
        puVar6 = iVar5;
        iVar4 = *(puVar6 + 0x4e4) + -1;
        if (((((*(puVar6 + 0x4e4) == 0) || (*(puVar6 + 0x4e4) = iVar4, iVar4 < 1)) && ((*(puVar6 + -8) & 0x10) == 0))
            && ((*(puVar6 + -8) = *(puVar6 + -8) & 0xffffefff, *(*(puVar6 + 0x4a4) + 0x33c) != 0 &&
                (func_0x0010c840(arg1_00), *(puVar6 + -7) != 0)))) &&
           ((uVar2 = func_0x00121de8(), (uVar2 & 6) == 0 || ((*(*(puVar6 + -7) + 8) & 0x1000000) != 0)))) {
            uVar2 = func_0x00121de8();
            if ((uVar2 & 4) == 0) {
                func_0x00110c80(*(puVar6 + -7),*(*(puVar6 + -7) + 8));
                uVar1 = *(puVar6 + -8);
            }
            else {
                uVar1 = *(puVar6 + -8);
            }
            if ((uVar1 & 0x100) == 0) {
                iVar4 = *(puVar6 + -7);
                iVar3 = 0;
                if (iVar4 != 0) {
                    if (((uVar1 & 0x2000) == 0) && ((*(iVar4 + 8) & 0x40000) == 0)) {
                        func_0x00148fc8(puVar9,iVar4 + 0x20);
                        func_0x00148fc8(puVar6,*(puVar6 + -7) + 0x30);
                        func_0x0010dcb8(puVar9,puVar6,iVar7 + 0x80,iVar7 + 0x88);
                        iVar3 = *(puVar6 + -7);
                        fVar13 = *(puVar6 + 0x4c);
                        if (*0x1d6774 != 6) {
                            fVar13 = fVar13 + (*(iVar3 + 0x7c) - fVar13) * *0x20554c;
                        }
                        *(puVar6 + 0x4c) = fVar13 + (*(iVar3 + 0x7c) - fVar13) * *0x20554c;
                    }
                    else {
                        *puVar9 = *(iVar4 + 0x20);
                        *puVar6 = *(*(puVar6 + -7) + 0x30);
                        func_0x0010dcb8(puVar9,puVar6,iVar7 + 0x80,iVar7 + 0x88);
                        iVar3 = *(puVar6 + -7);
                        *(puVar6 + 0x4c) = *(iVar3 + 0x7c);
                        *(puVar6 + -8) = *(puVar6 + -8) & 0xffffdfff;
                    }
                }
            }
            else {
                if (*(puVar6 + 0x92) != NULL) {
                    (**(puVar6 + 0x92))(arg1_00,iVar7 + 0x10,*(puVar6 + -7));
                }
                iVar3 = *(puVar6 + -7);
            }
            uVar12 = *(iVar3 + 0x80);
            *(puVar6 + -5) = *(iVar3 + 8);
            *(puVar6 + 10) = uVar12;
            func_0x0010c910(arg1_00);
            fcn.0010c990(arg1_00);
        }
        iVar10 = iVar10 + -1;
        iVar5 = iVar5 + 0x530;
        iVar8 = iVar8 + 0x530;
        iVar7 = iVar7 + 0x530;
    } while (-1 < iVar10);
    return;
}

// @addr 0x0010d538
{
    return arg1 * 0x530 + 0x20fc10;
}

// @addr 0x0010e660
void fcn.0010e660(s64 arg1,s64 arg2,s64 arg3)

{
    u64 uVar1;
    bool bVar2;
    f32 fVar3;
    u64 *puVar4;
    u64 *puVar5;
    int iVar6;
    s64 arg3_00;
    int iVar7;
    int iVar8;
    u64 *puVar9;
    u64 *arg2_00;
    u64 *puVar10;
    u64 *puVar11;
    f32 *pfVar12;
    f32 fVar13;
    
    iVar7 = *(arg1 + 0x4d4);
    iVar8 = arg2;
    iVar6 = arg3;
    if (iVar7 < 0) {
        puVar9 = iVar8 + 0x20;
        puVar10 = iVar6 + 0x20;
        *puVar9 = *puVar10;
        arg2_00 = iVar8 + 0x30;
        puVar11 = iVar6 + 0x30;
        *arg2_00 = *puVar11;
    }
    else {
        puVar9 = iVar8 + 0x20;
        puVar10 = iVar6 + 0x20;
        arg2_00 = iVar8 + 0x30;
        func_0x001492f8(puVar9,puVar10,iVar7);
        puVar11 = iVar6 + 0x30;
        func_0x001492f8(arg2_00,puVar11,iVar7);
    }
    arg3_00 = iVar8 + 0x70;
    puVar4 = puVar9;
    puVar5 = arg2_00;
    fcn.0010dcb8(puVar9,arg2_00,arg3_00,iVar8 + 0x78);
    fVar13 = *(arg3 + 0x7c);
    if (0 < iVar7) {
        fVar13 = (fVar13 - *(arg2 + 0x7c)) / iVar7 + *(arg2 + 0x7c);
    }
    iVar7 = *(arg1 + 0x4d4);
    *(arg2 + 0x7c) = fVar13;
    iVar7 = iVar7 + -1;
    *(arg1 + 0x4d4) = iVar7;
    fVar13 = *0x2055bc;
    if (iVar7 < 1) {
        setCopReg(2,puVar4,*puVar9);
        setCopReg(2,puVar5,*puVar10);
        copFunction(2,0x1e521ac);
        uVar1 = getCopReg(2,arg3_00);
        *pfVar12 = uVar1;
        setCopReg(2,puVar4,*pfVar12);
        copFunction(2,0x1e521fd);
        uVar1 = getCopReg(2,puVar5);
        *pfVar12 = uVar1;
        fVar3 = *0x2055bc;
        bVar2 = true;
        if (((*pfVar12 <= fVar13) && (pfVar12[1] <= fVar13)) && (bVar2 = false, fVar13 < pfVar12[2])) {
            bVar2 = true;
        }
        if (!bVar2) {
            setCopReg(2,puVar4,*arg2_00);
            setCopReg(2,puVar5,*puVar11);
            copFunction(2,0x1e521ac);
            uVar1 = getCopReg(2,arg3_00);
            *puVar9 = uVar1;
            setCopReg(2,puVar4,*puVar9);
            copFunction(2,0x1e521fd);
            uVar1 = getCopReg(2,puVar5);
            *puVar9 = uVar1;
            bVar2 = true;
            if (((pfVar12[4] <= fVar3) && (pfVar12[5] <= fVar3)) && (bVar2 = false, fVar3 < pfVar12[6])) {
                bVar2 = true;
            }
            if (!bVar2) {
                *arg1 = *arg1 & 0xfffffeff;
            }
        }
    }
    return;
}

// @addr 0x0010f6d0
void fcn.0010f6d0(s64 arg1,s64 arg2,s64 arg3)

{
    bool bVar1;
    f32 fVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    u64 *puVar6;
    s64 iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    u32 uVar11;
    u64 *puVar12;
    u64 *puVar13;
    int iVar14;
    u64 *puVar15;
    s64 iVar16;
    u64 *puVar17;
    int iVar18;
    u64 *puVar19;
    int iVar20;
    f32 fVar21;
    u32 in_fcsr;
    
    puVar19 = iVar18 + -0xc0;
    iVar10 = 0x12 - *(arg1 + 0x4d4);
    iVar20 = arg2;
    iVar14 = arg3;
    if (iVar10 < 4) {
        puVar15 = iVar20 + 0x30;
        puVar17 = iVar14 + 0x30;
        iVar16 = iVar20 + 0x70;
        func_0x001492f8(puVar15,puVar17,4 - iVar10);
        func_0x00148e98(iVar16,iVar14 + 0x70,4 - iVar10);
    }
    else {
        iVar16 = iVar20 + 0x70;
        if (iVar10 < 0xb) {
            fcn.00148458(iVar16,iVar14 + 0x70);
        }
        else {
            fcn.00148210(iVar16,iVar14 + 0x70);
        }
        puVar15 = iVar20 + 0x30;
        puVar17 = iVar14 + 0x30;
        fcn.00148fc8(puVar15,puVar17);
        iVar10 = *(arg2 + 0x78);
        iVar9 = *(arg3 + 0x78);
        iVar8 = iVar10;
        if (*0x1d6774 != 6) {
            fVar21 = (iVar9 - iVar10) / *0x205608;
            if ((in_fcsr & 3) == 0) {
                fVar21 = ROUND(fVar21);
            }
            else {
                fVar21 = FLOOR(fVar21);
            }
            iVar8 = iVar9;
            if (fVar21 != 0) {
                iVar8 = iVar10 + fVar21;
            }
        }
        fVar21 = (iVar9 - iVar8) / *0x205608;
        if ((in_fcsr & 3) == 0) {
            fVar21 = ROUND(fVar21);
        }
        else {
            fVar21 = FLOOR(fVar21);
        }
        if (fVar21 != 0) {
            iVar9 = iVar8 + fVar21;
        }
        *(arg2 + 0x78) = iVar9;
    }
    fVar21 = *(arg2 + 0x7c);
    if (*0x1d6774 != 6) {
        fVar21 = fVar21 + (*(arg3 + 0x7c) - fVar21) * *0x20560c;
    }
    puVar13 = iVar20 + 0x20;
    iVar20 = iVar20 + 0x78;
    *(arg2 + 0x7c) = fVar21 + (*(arg3 + 0x7c) - fVar21) * *0x20560c;
    fcn.0010ddb0(puVar13,puVar15,iVar16,iVar20);
    puVar5 = 0x1f;
    iVar7 = 0x82;
    iVar3 = fcn.0015e588(0,0,0x82,puVar17,puVar13);
    if (iVar3 != 0) {
        uVar4 = fcn.0014e708();
        fcn.0014e878(uVar4,iVar18 + -0xa0);
        if (1 < *(arg1 + 0x4d4)) {
            *(arg1 + 0x4d4) = 1;
        }
        *puVar13 = *(iVar14 + 0x20);
        *puVar15 = *puVar17;
        *(arg2 + 0x78) = *(arg3 + 0x78);
        puVar5 = puVar13;
        iVar7 = iVar16;
        func_0x0010dcb8(puVar13,puVar15,iVar16,iVar20);
    }
    *puVar19 = *puVar13;
    *(iVar18 + -0xb0) = *puVar15;
    uVar11 = *(arg3 + 8);
    if ((uVar11 & 0x100) != 0) {
        iVar7 = iVar14 + 0x1f0;
        puVar5 = puVar13;
        func_0x0010dc90(puVar13,iVar14 + 0x1e0);
        uVar11 = *(arg3 + 8);
    }
    puVar6 = iVar14 + 0x200;
    if ((uVar11 & 0x200) != 0) {
        iVar7 = iVar14 + 0x210;
        puVar5 = puVar15;
        func_0x0010dc90(puVar15);
    }
    fVar21 = *0x205610;
    puVar12 = iVar18 + -0x90;
    setCopReg(2,puVar5,*puVar19);
    setCopReg(2,puVar6,*puVar13);
    copFunction(2,0x1e521ac);
    uVar4 = getCopReg(2,iVar7);
    *puVar12 = uVar4;
    setCopReg(2,puVar5,*puVar12);
    copFunction(2,0x1e521fd);
    uVar4 = getCopReg(2,puVar6);
    *puVar12 = uVar4;
    fVar2 = *0x205610;
    bVar1 = true;
    if (((*(puVar19 + 6) <= fVar21) && (*(puVar19 + 0x34) <= fVar21)) && (bVar1 = false, fVar21 < *(puVar19 + 7))) {
        bVar1 = true;
    }
    if (bVar1) {
code_r0x0010f94c:
        *puVar13 = *(iVar14 + 0x20);
        *puVar15 = *puVar17;
        puVar6 = puVar15;
        func_0x0010dcb8(puVar13,puVar15,iVar16,iVar20);
        iVar7 = iVar16;
        if (1 < *(arg1 + 0x4d4)) {
            *(arg1 + 0x4d4) = 1;
        }
    }
    else {
        puVar12 = iVar18 + -0x80;
        setCopReg(2,puVar5,*(iVar18 + -0xb0));
        setCopReg(2,puVar6,*puVar15);
        copFunction(2,0x1e521ac);
        uVar4 = getCopReg(2,iVar7);
        *puVar12 = uVar4;
        setCopReg(2,puVar5,*puVar12);
        copFunction(2,0x1e521fd);
        uVar4 = getCopReg(2,puVar6);
        *puVar12 = uVar4;
        bVar1 = true;
        if (((*(puVar19 + 8) <= fVar2) && (*(puVar19 + 0x44) <= fVar2)) && (bVar1 = false, fVar2 < *(puVar19 + 9))) {
            bVar1 = true;
        }
        if (bVar1) goto code_r0x0010f94c;
    }
    puVar5 = puVar13;
    fVar21 = fcn.00113c28(puVar13);
    if ((*(arg3 + 0x24) <= fVar21) || (fVar21 <= *(arg2 + 0x24))) {
        if (*(arg3 + 0x24) < fVar21) {
            if (fVar21 < *(arg2 + 0x24)) {
                fVar21 = fVar21 - *0x205614;
                goto code_r0x0010f9b8;
            }
            goto code_r0x0010f9bc;
        }
        iVar20 = *(arg1 + 0x4d4);
    }
    else {
        fVar21 = fVar21 + *0x205614;
code_r0x0010f9b8:
        *(arg2 + 0x24) = fVar21;
code_r0x0010f9bc:
        iVar20 = *(arg1 + 0x4d4);
    }
    *(arg1 + 0x4d4) = iVar20 + -1;
    if (iVar20 + -1 < 0) {
        uVar4 = *(arg3 + 0x70);
        *(arg2 + 0x78) = *(arg3 + 0x78);
        *(arg2 + 0x70) = uVar4;
        iVar20 = *(arg1 + 0x4d4) + -1;
        *(arg1 + 0x4d4) = iVar20;
        fVar21 = *0x205618;
        if (iVar20 < 1) {
            puVar12 = iVar18 + -0x70;
            setCopReg(2,puVar5,*puVar13);
            setCopReg(2,puVar6,*(iVar14 + 0x20));
            copFunction(2,0x1e521ac);
            uVar4 = getCopReg(2,iVar7);
            *puVar12 = uVar4;
            setCopReg(2,puVar5,*puVar12);
            copFunction(2,0x1e521fd);
            uVar4 = getCopReg(2,puVar6);
            *puVar12 = uVar4;
            fVar2 = *0x205618;
            bVar1 = true;
            if (((*(puVar19 + 10) <= fVar21) && (*(puVar19 + 0x54) <= fVar21)) &&
               (bVar1 = false, fVar21 < *(puVar19 + 0xb))) {
                bVar1 = true;
            }
            if (bVar1) {
                uVar11 = *(arg2 + 8);
                goto code_r0x0010facc;
            }
            puVar13 = iVar18 + -0x60;
            setCopReg(2,puVar5,*puVar15);
            setCopReg(2,puVar6,*puVar17);
            copFunction(2,0x1e521ac);
            uVar4 = getCopReg(2,iVar7);
            *puVar13 = uVar4;
            setCopReg(2,puVar5,*puVar13);
            copFunction(2,0x1e521fd);
            uVar4 = getCopReg(2,puVar6);
            *puVar13 = uVar4;
            bVar1 = true;
            if (((*(puVar19 + 0xc) <= fVar2) && (*(puVar19 + 100) <= fVar2)) &&
               (bVar1 = false, fVar2 < *(puVar19 + 0xd))) {
                bVar1 = true;
            }
            if (bVar1) {
                uVar11 = *(arg2 + 8);
                goto code_r0x0010facc;
            }
            *arg1 = *arg1 & 0xfffffeff;
        }
    }
    uVar11 = *(arg2 + 8);
code_r0x0010facc:
    *(arg2 + 8) = uVar11 | 0x10000;
    return;
}

// @addr 0x0010fcd8
//WARNING: Possible PIC construction at 0x0010fd0c: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0010fd14)

void fcn.0010fcd8(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    f32 *pfVar2;
    f32 *pfVar3;
    u64 *puVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    
    pfVar3 = arg2 + 0x40;
    pfVar2 = arg3 + 0x40;
    iVar1 = *(arg1 + 0x4d4);
    if (iVar1 < 0) {
        *pfVar3 = *pfVar2;
        *(arg2 + 0x50) = *(arg3 + 0x50);
        return;
    }
    if (0 < iVar1) {
        fVar5 = pfVar2[1];
        fVar6 = iVar1;
        fVar7 = pfVar2[2];
        *pfVar3 = (*pfVar2 - *pfVar3) / fVar6 + *pfVar3;
        pfVar3[1] = (fVar5 - pfVar3[1]) / fVar6 + pfVar3[1];
        if (iVar1 != 0) {
            fVar7 = (fVar7 - pfVar3[2]) / fVar6 + pfVar3[2];
        }
        pfVar3[2] = fVar7;
        return;
    }
    fVar5 = *pfVar2;
    fVar6 = pfVar2[1];
    pfVar3[2] = pfVar2[2];
    *pfVar3 = fVar5;
    pfVar3[1] = fVar6;
    return;
}
