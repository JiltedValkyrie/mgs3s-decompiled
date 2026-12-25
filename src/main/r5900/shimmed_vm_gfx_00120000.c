/* Recovered via R5900->MIPS64 instruction shim (shimmed_vm_gfx_00120000.c) */
#include "mgs3_types.h"

// @addr 0x001206f0
//WARNING: Removing unreachable block (ram,0x0012079c)

void fcn.001206f0(void)

{
    s64 iVar1;
    u32 uVar2;
    
    if ((*0x1d7a7c == 0) || (*0x1d7a80 != 0)) {
        *0x25251c = 1 - *0x25251c;
        *(*0x25251c * 0xc + 0x252500) = *0x10000800;
    }
    uVar2 = *0x10000800 - *0x215f00 & 0xffff;
    *0x215f00 = *0x10000800;
    *0x1d6788 = *0x1d678c;
    *0x1d678c = uVar2 * *0x205af8;
    *0x1d6780 = *0x1d6780 + (uVar2 << 0xb) / 0x271;
    func_0x001236d8(*0x1d67bc);
    func_0x00120d60();
    iVar1 = func_0x00121de8();
    if (iVar1 == 0) {
        func_0x00123b90();
    }
    *0x1d6770 = *0x1d6770 + 1;
    return;
}

// @addr 0x001208f0
void fcn.001208f0(s64 arg1,s64 arg2,s64 arg3)

{
    int *piVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    piVar1 = arg1 * 0x18 + 0x252520;
    if (arg2 != 0) {
        fcn.001208d8(arg2,arg3);
        *(arg2 + 8) = 0;
    }
    iVar2 = arg2;
    iVar3 = arg3;
    piVar1[2] = iVar2;
    piVar1[5] = iVar3;
    *piVar1 = iVar2;
    piVar1[4] = iVar3;
    piVar1[3] = 0;
    piVar1[1] = iVar2 + iVar3;
    return;
}

// @addr 0x00120970
{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    int iVar5;
    int *piVar6;
    int *piVar7;
    int iVar8;
    int iVar9;
    int *piVar10;
    int iVar11;
    u32 uVar12;
    u8 uVar13;
    s64 iVar14;
    
    uVar13 = 0;
    if (arg1 < 0) {
        arg1 = *0x1d67b0;
    }
    iVar8 = arg1 * 0x18;
    iVar4 = 0;
    iVar14 = iVar8 + 0x252520;
    if (0 < arg2) {
        piVar10 = *(iVar14 + 8);
        iVar5 = (arg2 + 0xfU & 0xfffffff0) + 0x10;
        iVar4 = 0;
        if (piVar10 != NULL) {
            iVar1 = piVar10[3];
            piVar6 = iVar8 + 0x252528;
            while (iVar1 < iVar5) {
code_r0x00120acc:
                piVar7 = *piVar10;
                if (piVar7 == NULL) {
                    return 0;
                }
                piVar6 = piVar10;
                piVar10 = piVar7;
                iVar1 = piVar7[3];
            }
            iVar9 = piVar10;
            iVar8 = iVar1;
            if (arg3 < 0x11) {
                iVar4 = iVar9 + 0x10;
                iVar11 = iVar5;
            }
            else {
                uVar12 = iVar9 + arg3 + 0xfU & -arg3;
                iVar4 = uVar12;
                uVar12 = (uVar12 - iVar9) - 0x10;
                iVar11 = iVar5 + uVar12;
                if (iVar1 < iVar11) goto code_r0x00120acc;
                if (0 < uVar12) {
                    uVar13 = 0x80;
                    *(iVar4 + -4) = uVar12 | 0x80000000;
                    piVar10[4] = uVar12 | 0x80000000;
                    iVar8 = piVar10[3];
                }
            }
            iVar5 = iVar9 + iVar11;
            piVar7 = iVar5;
            if (iVar11 + 0x20 < iVar1) {
                piVar10[3] = iVar11;
                piVar7[1] = iVar9;
                iVar2 = *piVar10;
                iVar3 = *(iVar14 + 4);
                piVar7[3] = iVar1 - iVar11;
                *piVar7 = iVar2;
                if (iVar9 + iVar8 < iVar3) {
                    *(iVar9 + iVar8 + 4) = iVar5;
                }
                *piVar6 = iVar5;
                piVar7[2] = 0;
                iVar8 = piVar10[3];
            }
            else {
                *piVar6 = *piVar10;
            }
            *(piVar10 + 10) = 1;
            *(piVar10 + 9) = arg1;
            *(piVar10 + 2) = *(piVar10 + 2) | 1 | uVar13;
            iVar5 = *(iVar14 + 0x14);
            *piVar10 = *0x1d6794;
            *(iVar14 + 0x14) = iVar5 - iVar8;
        }
    }
    return iVar4;
}

// @addr 0x00120ca8
void fcn.00120ca8(s64 param_1)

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
    
    if (param_1 != 0) {
        piVar5 = fcn.00120be8();
        uVar1 = *(piVar5 + 2);
        cVar11 = *(piVar5 + 10) + -1;
        *(piVar5 + 10) = cVar11;
        *(piVar5 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar3 = *(piVar5 + 9) * 0x18;
            iVar9 = iVar3 + 0x252520;
            iVar10 = piVar5;
            if ((uVar1 & 0x40) != 0) {
                iVar3 = *(iVar9 + 0xc);
                *(iVar9 + 0xc) = iVar10;
                *piVar5 = iVar3;
                *(piVar5 + 2) = *(piVar5 + 2) | 4;
                return;
            }
            piVar5[2] = 0;
            iVar4 = *0x1d6794;
            iVar2 = piVar5[1];
            piVar7 = iVar2;
            *(iVar9 + 0x14) = *(iVar9 + 0x14) + piVar5[3];
            piVar5[4] = iVar4;
            if ((piVar7 == NULL) || (piVar7[2] != 0)) {
                piVar8 = iVar3 + 0x252528;
                piVar7 = piVar5;
                if (piVar8 == NULL) {
                    piVar6 = *(iVar9 + 4);
                }
                else {
                    while( true ) {
                        iVar3 = *piVar8;
                        piVar6 = iVar3;
                        if (piVar5 < piVar6) break;
                        if (piVar6 == NULL) {
                            *piVar5 = iVar3;
                            goto code_r0x00120bb8;
                        }
                        piVar8 = piVar6;
                    }
                    *piVar5 = iVar3;
code_r0x00120bb8:
                    piVar6 = *(iVar9 + 4);
                    *piVar8 = iVar10;
                }
            }
            else {
                iVar3 = piVar5[3];
                piVar6 = *(iVar9 + 4);
                piVar5 = iVar10 + iVar3;
                if (piVar5 < piVar6) {
                    piVar5[1] = iVar2;
                    piVar6 = *(iVar9 + 4);
                    iVar10 = piVar7[3];
                }
                else {
                    iVar10 = piVar7[3];
                }
                piVar7[3] = iVar10 + iVar3;
            }
            iVar3 = piVar7[3];
            iVar10 = piVar7 + iVar3;
            piVar5 = iVar10;
            if ((piVar5 < piVar6) && (piVar5[2] == 0)) {
                iVar2 = piVar5[3];
                piVar8 = iVar10 + iVar2;
                if (piVar8 < piVar6) {
                    piVar8[1] = piVar7;
                }
                iVar10 = *piVar5;
                piVar7[3] = iVar3 + iVar2;
                *piVar7 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x00120df0
void fcn.00120df0(s64 arg1,s64 arg2)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    int *piVar7;
    int *piVar8;
    u32 uVar9;
    int *piVar10;
    int *piVar11;
    s64 iVar12;
    u64 uVar13;
    int iVar14;
    u64 *puVar15;
    
    iVar5 = fcn.00120be8();
    iVar4 = iVar5;
    iVar14 = (arg1 + (arg2 + 0x1fU & 0xfffffff0)) - iVar4;
    iVar6 = iVar4 + iVar14;
    piVar8 = iVar6;
    uVar9 = *(iVar5 + 0xc) - iVar14;
    if (uVar9 < 0x21) {
        return;
    }
    uVar1 = *(iVar5 + 9);
    piVar8[3] = uVar9;
    iVar3 = uVar1 * 0x18;
    piVar8[1] = iVar4;
    iVar2 = *(iVar5 + 0xc);
    *piVar8 = 0;
    iVar12 = iVar3 + 0x252520;
    uVar13 = iVar4 + iVar2;
    if (uVar13 < *(iVar12 + 4)) {
        *(uVar13 + 4) = iVar6;
    }
    *(iVar5 + 0xc) = iVar14;
    piVar8[2] = 0;
    iVar14 = *0x1d6794;
    iVar4 = piVar8[1];
    piVar10 = iVar4;
    *(iVar12 + 0x14) = *(iVar12 + 0x14) + piVar8[3];
    piVar8[4] = iVar14;
    if ((piVar10 == NULL) || (piVar10[2] != 0)) {
        piVar11 = iVar3 + 0x252528;
        piVar10 = piVar8;
        if (piVar11 == NULL) {
            piVar7 = *(iVar12 + 4);
        }
        else {
            while( true ) {
                iVar4 = *piVar11;
                piVar7 = iVar4;
                if (piVar8 < piVar7) break;
                if (piVar7 == NULL) {
                    *piVar8 = iVar4;
                    goto code_r0x00120bb8;
                }
                piVar11 = piVar7;
            }
            *piVar8 = iVar4;
code_r0x00120bb8:
            piVar7 = *(iVar12 + 4);
            *piVar11 = iVar6;
        }
    }
    else {
        iVar14 = piVar8[3];
        piVar7 = *(iVar12 + 4);
        piVar8 = iVar6 + iVar14;
        if (piVar8 < piVar7) {
            piVar8[1] = iVar4;
            piVar7 = *(iVar12 + 4);
            iVar4 = piVar10[3];
        }
        else {
            iVar4 = piVar10[3];
        }
        piVar10[3] = iVar4 + iVar14;
    }
    iVar4 = piVar10[3];
    iVar6 = piVar10 + iVar4;
    piVar8 = iVar6;
    if ((piVar8 < piVar7) && (piVar8[2] == 0)) {
        iVar14 = piVar8[3];
        piVar11 = iVar6 + iVar14;
        if (piVar11 < piVar7) {
            piVar11[1] = piVar10;
        }
        iVar6 = *piVar8;
        piVar10[3] = iVar4 + iVar14;
        *piVar10 = iVar6;
    }
    return;
}

// @addr 0x00120ea8
{
    int iVar1;
    int *piVar2;
    u32 uVar3;
    
    iVar1 = *(arg1 * 0x18 + 0x252520 + 8);
    uVar3 = 0;
    while (piVar2 = iVar1, piVar2 != NULL) {
        iVar1 = *piVar2;
        if (uVar3 < piVar2[3]) {
            uVar3 = piVar2[3];
        }
    }
    return uVar3 - 0x10;
}

// @addr 0x00120ef0
u32 fcn.00120ef0(s64 arg1)

{
    return *(arg1 * 0x18 + 0x252520 + 0x14);
}

// @addr 0x00121058
{
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    s64 iVar5;
    int *piVar6;
    int iVar7;
    
    piVar4 = arg1 * 0x18 + 0x252520;
    piVar2 = piVar4[1];
    piVar3 = *piVar4;
    piVar4 = NULL;
    piVar1 = piVar3;
    while( true ) {
        if (piVar2 <= piVar1) {
            if (piVar1 != piVar2) {
                *0x1d67b4 = 8;
                return piVar4;
            }
            return NULL;
        }
        iVar5 = 0;
        if ((((piVar1 != NULL) && (iVar5 = -1, (piVar1 & 0xf) == 0)) && (piVar3 <= piVar1)) &&
           (iVar5 = 1, piVar2 < piVar1)) {
            iVar5 = -1;
        }
        if (iVar5 < 0) {
            *0x1d67b4 = 1;
            return piVar4;
        }
        piVar6 = piVar1[1];
        iVar5 = 0;
        if (((piVar6 != NULL) && (iVar5 = -1, (piVar6 & 0xf) == 0)) &&
           ((piVar3 <= piVar6 && (iVar5 = 1, piVar2 < piVar6)))) {
            iVar5 = -1;
        }
        if (iVar5 < 0) {
            *0x1d67b4 = 2;
            return piVar4;
        }
        if (piVar6 != piVar4) {
            *0x1d67b4 = 3;
            return piVar4;
        }
        if ((piVar1[3] == 0) || ((piVar1[3] & 0xfU) != 0)) break;
        piVar6 = *piVar1;
        if ((piVar1[2] == 0) || ((*(piVar1 + 2) & 4) != 0)) {
            iVar5 = 0;
            if ((piVar6 != NULL) &&
               (((iVar5 = -1, (piVar6 & 0xf) == 0 && (piVar3 <= piVar6)) && (iVar5 = 1, piVar2 < piVar6)))) {
                iVar5 = -1;
            }
            if (iVar5 < 0) {
                *0x1d67b4 = 5;
                return piVar4;
            }
            iVar7 = piVar1[3];
        }
        else {
            iVar5 = 0;
            if (((piVar6 != NULL) && (iVar5 = -1, (piVar6 & 3) == 0)) && (iVar5 = 1, 0xc20000 < *piVar1 - 0x100000U))
            {
                iVar5 = -1;
            }
            if (iVar5 < 0) {
                *0x1d67b4 = 6;
                return piVar4;
            }
            if ((*(piVar1 + 10) < '\x01') || (*(piVar1 + 9) != arg1)) {
                *0x1d67b4 = 7;
                return piVar4;
            }
            iVar7 = piVar1[3];
        }
        piVar4 = piVar1;
        piVar1 = piVar1 + iVar7;
    }
    *0x1d67b4 = 4;
    return piVar4;
}

// @addr 0x00121850
u64 fcn.00121850(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u32 in_a2_lo;
    u32 in_a3_lo;
    int iVar2;
    u64 *puVar3;
    
    *(arg1 + 4) = in_a2_lo;
    *(arg1 + 0x14) = in_a3_lo;
    *(arg1 + 0x38) = *0x1d6790;
    *(arg1 + 0xc) = arg2;
    iVar2 = 6;
    if (arg2 >> 0x38 != 0) {
        iVar2 = (arg2 >> 0x38) - 1;
    }
    if ((arg2 & 0x100000000U) == 0) {
        fcn.00121710(iVar2 * 0x90 + 0x215f70,arg1);
        uVar1 = *(arg1 + 0x18);
    }
    else {
        fcn.00121690(iVar2 * 0x90 + 0x215f70);
        uVar1 = *(arg1 + 0x18);
    }
    return uVar1;
}

// @addr 0x00123068
void fcn.00123068(s64 arg1)

{
    u16 uVar1;
    s64 iVar2;
    
    iVar2 = arg1 * 0x24 + 0x252560;
    uVar1 = *(iVar2 + 0x1e);
    *(arg1 * 0x28 + 0x2169c8) = 0;
    *(iVar2 + 0x1e) = uVar1 & 0xfff7;
    return;
}

// @addr 0x001236d8
void fcn.001236d8(s64 arg1)

{
    u16 uVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;
    u32 *puVar9;
    int iVar10;
    int iVar11;
    s64 iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    u32 *puVar16;
    s64 iVar17;
    u32 *puVar18;
    int *piVar19;
    u64 *puVar20;
    u64 uVar21;
    
    if (arg1 == 0) {
        func_0x00122bc8();
    }
    uVar21 = puVar20[1];
    *(piVar19 + 4) = *puVar20;
    iVar10 = 0x2525a8;
    iVar13 = 0x216950;
    iVar15 = 1;
    *(piVar19 + 0x16) = uVar21;
    *piVar19 = arg1;
    do {
        func_0x00122f28(iVar10,iVar13);
        iVar13 = iVar13 + 0x40;
        iVar15 = iVar15 + -1;
        iVar10 = iVar10 + 0x24;
    } while (-1 < iVar15);
    iVar13 = 0x216950;
    iVar10 = 0;
    do {
        uVar6 = *0x216a2c;
        uVar5 = *0x216a28;
        uVar4 = *0x216a24;
        uVar3 = *0x216a20;
        uVar2 = *0x216a1c;
        puVar18 = iVar13;
        iVar17 = iVar10 * 0x24 + 0x252560;
        uVar1 = *(iVar17 + 0x1e);
        uVar7 = uVar1;
        if ((uVar1 & 0x1000) == 0) {
            if ((uVar1 & 7) == 0) {
                uVar2 = puVar18[1];
                uVar3 = puVar18[2];
                uVar4 = puVar18[3];
                uVar5 = puVar18[4];
                uVar6 = puVar18[5];
                puVar9 = iVar10 * 0x28 + 0x2169d8;
                *puVar9 = *puVar18;
                puVar9[5] = uVar6;
                puVar9[1] = uVar2;
                puVar9[2] = uVar3;
                puVar9[3] = uVar4;
                puVar9[4] = uVar5;
            }
            else {
                sym.memset(iVar10 * 0x28 + 0x2169d8,0,0x18);
                sym.memset(iVar10 * 0x28 + 0x2169e0,0x80,4);
                uVar7 = *(iVar17 + 0x1e);
            }
        }
        else if (*piVar19 == 0) {
            uVar7 = uVar7 & 0xffffefff;
            puVar18 = iVar10 * 0x28 + 0x2169d8;
            *puVar18 = *0x216a18;
            puVar18[5] = uVar6;
            puVar18[1] = uVar2;
            puVar18[2] = uVar3;
            puVar18[3] = uVar4;
            puVar18[4] = uVar5;
            *(iVar17 + 0x1e) = uVar7;
        }
        iVar15 = iVar10 * 0x28 + 0x2169c8;
        puVar16 = iVar10 * 0x28 + 0x2169dc;
        if ((uVar7 & 0x18) != 0) {
            iVar14 = 0;
            iVar11 = iVar15;
            do {
                uVar8 = iVar14 + 3;
                iVar14 = iVar14 + 1;
                if ((uVar7 >> (uVar8 & 0x1f) & 1U) != 0) {
                    func_0x00123148(puVar16,*puVar16 & *iVar11);
                    uVar7 = *(iVar17 + 0x1e);
                    *puVar16 = *puVar16 & ~*iVar11;
                }
                iVar11 = iVar11 + 4;
            } while (iVar14 < 2);
        }
        if (((uVar7 & 0x60) != 0) && (iVar11 = 0, *piVar19 == 0)) {
            while( true ) {
                if ((uVar7 >> (iVar11 + 5U & 0x1f) & 1U) != 0) {
                    iVar12 = iVar11 * 4 + iVar15;
                    func_0x001231a0(puVar16,*(iVar12 + 8));
                    uVar1 = *(iVar17 + 0x1e);
                    *puVar16 = *puVar16 | *(iVar12 + 8);
                    *(iVar17 + 0x1e) = uVar1 & ~(1 << (iVar11 + 5U & 0x1f));
                }
                iVar11 = iVar11 + 1;
                if (1 < iVar11) break;
                uVar7 = *(iVar17 + 0x1e);
            }
        }
        iVar15 = iVar10 * 0x28;
        iVar13 = iVar13 + 0x40;
        iVar10 = iVar10 + 1;
        func_0x00122f28(iVar17,iVar15 + 0x2169d8);
    } while (iVar10 < 2);
    return;
}

// @addr 0x00123738
{
    u32 uVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    
    uVar1 = *(arg1 + 0x10);
    piVar5 = arg1 + 0x14;
    uVar4 = uVar1;
    if (uVar1 < 0x10) {
        uVar4 = 0x10;
    }
    if (uVar1 == 0) {
        trap(0);
    }
    iVar2 = ((arg2 + uVar1 + -1) / uVar1) * uVar1;
    if (piVar5 != NULL) {
        iVar3 = piVar5[1];
        piVar6 = piVar5;
        while( true ) {
            if ((iVar3 == iVar2) || (iVar3 - iVar2 < uVar4)) {
                iVar2 = *piVar6;
                *piVar6 = iVar3;
                *piVar5 = iVar2;
                return piVar6;
            }
            if (iVar2 < iVar3 - uVar4) {
                piVar6[1] = iVar3 - iVar2;
                piVar5 = (piVar6 + iVar3) - iVar2;
                *piVar5 = iVar2;
                return piVar5;
            }
            piVar7 = *piVar6;
            if (piVar7 == NULL) break;
            iVar3 = piVar7[1];
            piVar5 = piVar6;
            piVar6 = piVar7;
        }
    }
    return NULL;
}

// @addr 0x00123a08
{
    int *piVar1;
    u16 uVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    s16 iVar6;
    int iVar7;
    int iVar8;
    int *piVar9;
    
    piVar3 = (1 - *0x219260) * 0x1010 + 0x217240;
    iVar4 = piVar3[0x200];
    piVar9 = 0xffffffffffffffff;
    if (iVar4 < 0x80) {
        piVar3[0x200] = iVar4 + 1;
        piVar1 = NULL;
        iVar7 = *(arg1 + 0xc);
        iVar5 = *(arg1 + 8);
        if (piVar3[0x402] + iVar7 < 0x200) {
            iVar8 = piVar3[0x401];
            piVar1 = iVar8;
            piVar9 = piVar1;
            for (; 0 < iVar7; iVar7 = iVar7 + -1) {
                *piVar9 = *iVar5;
                iVar5 = iVar5 + 4;
                iVar8 = piVar9 + 4;
                piVar9 = iVar8;
            }
            piVar3[0x401] = iVar8;
        }
        if (piVar1 == NULL) {
            piVar3[0x200] = iVar4;
            return 0xffffffffffffffff;
        }
        iVar7 = *arg1;
        iVar6 = 0;
        uVar2 = 0;
        if (iVar4 < 1) {
code_r0x00123af8:
            iVar4 = *(arg1 + 0xc);
        }
        else {
            do {
                if (*piVar3 == iVar7) {
                    iVar6 = piVar3[1];
                    uVar2 = *(piVar3 + 6);
                    iVar5 = piVar3 + iVar4 * 0x10;
                    while (iVar4 = iVar4 + -1, -1 < iVar4) {
                        *iVar5 = iVar5[-2];
                        iVar5 = iVar5 + -0x10;
                    }
                    goto code_r0x00123af8;
                }
                iVar4 = iVar4 + -1;
                piVar3 = piVar3 + 0x10;
            } while (0 < iVar4);
            iVar4 = *(arg1 + 0xc);
            iVar6 = 0;
        }
        *piVar3 = iVar7;
        piVar3[3] = iVar4;
        *(piVar3 + 1) = iVar6 + 1;
        piVar3[2] = piVar1;
        *(piVar3 + 6) = uVar2;
        piVar9 = piVar3;
        if (*piVar1 == 0xffffff) {
            *(piVar3 + 6) = uVar2 | 0x80;
        }
    }
    return piVar9;
}

// @addr 0x00123b90
//WARNING: Removing unreachable block (ram,0x00121bec)
//WARNING: Removing unreachable block (ram,0x00121bf0)


{
    u16 uVar1;
    u32 uVar2;
    s64 in_v0;
    u32 *puVar3;
    u32 *puVar4;
    s64 iVar5;
    s16 iVar6;
    int *piVar7;
    int *piVar8;
    int iVar9;
    u64 uVar10;
    int iVar11;
    u64 uVar12;
    u64 uVar13;
    int iVar14;
    u64 uVar15;
    u64 uVar16;
    u64 uVar17;
    int iVar18;
    u64 *puVar19;
    u64 *puVar20;
    u64 uVar21;
    
    puVar20 = iVar18 + -0x40;
    if (*0x1d67b8 != 0) {
        iVar5 = *0x219260 * 0x1010 + 0x217240;
        for (iVar14 = *(iVar5 + 0x800); 0 < iVar14; iVar14 = iVar14 - iVar6) {
            iVar6 = *(iVar5 + 4);
            if ((*(iVar5 + 6) & 3) == 0) {
                iVar11 = iVar6 + -1;
                if (-1 < iVar11) {
                    iVar9 = iVar11 * 0x10 + iVar5;
                    do {
                        iVar11 = iVar11 + -1;
                        in_v0 = fcn.00123a08(iVar9);
                        iVar9 = iVar9 + -0x10;
                        *(in_v0 + 6) = *(in_v0 + 6) | 2;
                    } while (-1 < iVar11);
                    iVar6 = *(iVar5 + 4);
                }
            }
            iVar5 = iVar5 + iVar6 * 0x10;
        }
    }
    uVar10 = *puVar20;
    iVar14 = *0x219260 * 0x1010;
    uVar12 = puVar20[1];
    uVar13 = puVar20[2];
    *0x219260 = 1 - *0x219260;
    uVar15 = puVar20[3];
    uVar17 = puVar20[5];
    iVar5 = iVar14 + 0x217240;
    uVar21 = puVar20[6];
    *(iVar5 + 0x1008) = 0;
    *(iVar5 + 0x800) = 0;
    *(iVar5 + 0x1004) = iVar14 + 0x217a44;
    puVar3 = *0x219260 * 0x1010 + 0x217240;
    uVar16 = puVar20[4];
    *(iVar18 + -0x10) = uVar21;
    iVar14 = puVar3[0x200];
    puVar4 = 0x70000000;
    if (0 < iVar14) {
        do {
            uVar1 = *(puVar3 + 6);
            *puVar4 = *puVar3;
            iVar6 = *(puVar3 + 1);
            iVar14 = iVar14 - iVar6;
            *(puVar4 + 4) = (uVar1 & 0x80) != 0;
            puVar3 = puVar3 + iVar6 * 0x10;
            puVar4 = puVar4 + 8;
        } while (0 < iVar14);
        *puVar4 = 0;
        uVar21 = *(iVar18 + -0x10);
        puVar19 = iVar18 + -0x50;
        *puVar19 = uVar10;
        piVar8 = 0x215f70;
        puVar19[3] = uVar15;
        puVar19[4] = uVar16;
        puVar19[1] = uVar12;
        puVar19[2] = uVar13;
        iVar18 = 0xb;
        puVar19[5] = uVar17;
        puVar19[8] = uVar21;
        uVar2 = *0x215f50;
        do {
            piVar7 = *piVar8;
            if (piVar7 != piVar8) {
                *0x215f50 = *piVar7;
                while( true ) {
                    (*0x1238b0)(*(piVar7 + 6),0x70000000);
                    piVar7 = *0x215f50;
                    if (piVar7 == piVar8) break;
                    *0x215f50 = *piVar7;
                }
            }
            iVar18 = iVar18 + -1;
            piVar8 = piVar8 + 0x90;
        } while (-1 < iVar18);
        *0x215f50 = uVar2;
        return 0;
    }
    return in_v0;
}

// @addr 0x00123cb0
{
    s16 iVar1;
    bool bVar2;
    s64 iVar3;
    int *piVar4;
    int iVar5;
    u64 uVar6;
    int iVar7;
    u64 *puVar8;
    
    iVar3 = func_0x00121de8();
    if (iVar3 == 0) {
        piVar4 = *0x219260 * 0x1010 + 0x217240;
        iVar5 = piVar4[0x200];
        if (iVar5 != 0) {
            if ((arg1 & 0xffffffffff000000U) == 0) {
                iVar5 = iVar5 + -1;
                if (iVar5 < 0) {
                    return 0;
                }
                do {
                    if (*piVar4 == arg1) {
                        *arg2 = piVar4;
                        *(piVar4 + 6) = 1;
                        return piVar4[1];
                    }
                    iVar5 = iVar5 + -1;
                    piVar4 = piVar4 + 0x10;
                } while (-1 < iVar5);
            }
            else {
                iVar3 = 0;
                iVar7 = 0x216a40;
                if (0 < iVar5) {
                    do {
                        uVar6 = *piVar4;
                        if ((uVar6 & 0xffffffffff000000) == 0) {
                            bVar2 = true;
                            if (uVar6 != (arg1 & 0xffffffU)) {
                                bVar2 = false;
                            }
                        }
                        else {
                            bVar2 = true;
                            if (uVar6 != arg1) {
                                bVar2 = false;
                            }
                        }
                        if (bVar2) {
                            *(piVar4 + 6) = 1;
                            sym.memcpy(iVar7,piVar4,piVar4[1] << 4);
                            iVar1 = piVar4[1];
                            iVar3 = iVar3 + iVar1;
                            iVar7 = iVar7 + iVar1 * 0x10;
                        }
                        else {
                            iVar1 = piVar4[1];
                        }
                        iVar5 = iVar5 - iVar1;
                        piVar4 = piVar4 + iVar1 * 0x10;
                    } while (0 < iVar5);
                }
                if (0 < iVar3) {
                    *arg2 = 0x216a40;
                    return iVar3;
                }
            }
        }
    }
    return 0;
}

// @addr 0x001251d8
u64 * fcn.001251d8(void)

{
    u8 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    int iVar5;
    u32 uVar6;
    u64 *puVar7;
    
    sym.memcpy(*0x1d681c,*0x1d6818,0x3178);
    puVar3 = *0x1d6824;
    uVar6 = 0x1800;
    puVar4 = *0x1d6820;
    puVar7 = puVar3;
    if (((*0x1d6820 | *0x1d6824) & 0xf) == 0) {
        do {
            uVar6 = uVar6 - 0x20;
            iVar5 = puVar4;
            *puVar7 = *puVar4;
            puVar4 = iVar5 + 0x20;
            *(puVar7 + 0x10) = *(iVar5 + 0x10);
            puVar7 = puVar7 + 0x20;
        } while (0x1f < uVar6);
        if (7 < uVar6) {
            do {
                uVar2 = *puVar4;
                uVar6 = uVar6 - 8;
                puVar4 = puVar4 + 8;
                *puVar7 = uVar2;
                puVar7 = puVar7 + 8;
            } while (7 < uVar6);
        }
        iVar5 = uVar6 - 1;
    }
    else {
        iVar5 = 0x17ff;
    }
    for (; iVar5 != -1; iVar5 = iVar5 + -1) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
    }
    return puVar3;
}

// @addr 0x00125218
u64 * fcn.00125218(void)

{
    u8 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    int iVar5;
    u32 uVar6;
    u64 *puVar7;
    
    sym.memcpy(*0x1d6818,*0x1d681c,0x3178);
    puVar3 = *0x1d6820;
    uVar6 = 0x1800;
    puVar4 = *0x1d6824;
    puVar7 = puVar3;
    if (((*0x1d6824 | *0x1d6820) & 0xf) == 0) {
        do {
            uVar6 = uVar6 - 0x20;
            iVar5 = puVar4;
            *puVar7 = *puVar4;
            puVar4 = iVar5 + 0x20;
            *(puVar7 + 0x10) = *(iVar5 + 0x10);
            puVar7 = puVar7 + 0x20;
        } while (0x1f < uVar6);
        if (7 < uVar6) {
            do {
                uVar2 = *puVar4;
                uVar6 = uVar6 - 8;
                puVar4 = puVar4 + 8;
                *puVar7 = uVar2;
                puVar7 = puVar7 + 8;
            } while (7 < uVar6);
        }
        iVar5 = uVar6 - 1;
    }
    else {
        iVar5 = 0x17ff;
    }
    for (; iVar5 != -1; iVar5 = iVar5 + -1) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
    }
    return puVar3;
}

// @addr 0x00125258
u64 * fcn.00125258(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u64 uVar2;
    u64 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    puVar3 = *0x1d681c + (arg1 - *0x1d6818);
    puVar5 = puVar3;
    if (0x1f < arg2) {
        if (((arg1 | puVar3) & 0xf) != 0) {
            iVar4 = arg2;
            goto joined_r0x00189ee4;
        }
        do {
            arg2 = arg2 + -0x20;
            iVar4 = arg1;
            *puVar5 = *arg1;
            arg1 = iVar4 + 0x20;
            *(puVar5 + 0x10) = *(iVar4 + 0x10);
            puVar5 = puVar5 + 0x20;
        } while (0x1f < arg2);
        if (7 < arg2) {
            do {
                uVar2 = *arg1;
                arg2 = arg2 + -8;
                arg1 = arg1 + 8;
                *puVar5 = uVar2;
                puVar5 = puVar5 + 8;
            } while (7 < arg2);
        }
    }
    iVar4 = arg2;
joined_r0x00189ee4:
    while (iVar4 = iVar4 + -1, iVar4 != -1) {
        uVar1 = *arg1;
        arg1 = arg1 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
    }
    return puVar3;
}

// @addr 0x00126718
void fcn.00126718(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    
    iVar1 = arg1 * 4;
    *0x25be00 = *(iVar1 + 0x2196a8) + -0x10000;
    *0x219ee0 = arg1 * 0x410 + 0x2196c0;
    puVar2 = *0x219ee0;
    *0x25bdf0 = *0x25be10;
    *0x25be10 = *(iVar1 + 0x2196a0);
    puVar2[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    return;
}

// @addr 0x001270d8
void fcn.001270d8(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    
    iVar3 = 0x25be20;
    if (0 < *0x1d6880) {
        iVar2 = arg1 * 400;
        iVar4 = *0x1d6880;
        do {
            iVar1 = *iVar3;
            iVar5 = iVar1;
            if ((*(iVar5 + 0x344) == 0) || ((*(*(iVar5 + 0x334) + 0x14) & 4) != 0)) {
                *(iVar2 + iVar1 + 0x174) = *(iVar5 + 0x340);
            }
            else {
                *(iVar2 + iVar1 + 0x174) = *(iVar5 + 0x344);
            }
            iVar4 = iVar4 + -1;
            iVar3 = iVar3 + 4;
        } while (0 < iVar4);
    }
    return;
}

// @addr 0x0012a3a8
void fcn.0012a3a8(s64 arg1)

{
    s16 iVar1;
    int iVar2;
    s64 iVar3;
    u32 *puVar4;
    int *piVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    uVar8 = *puVar7;
    puVar6[4] = uVar8;
    *0x1d6868 = 0;
    *0x219ee4 = arg1 * 0x410 + 0x2196c0;
    *0x12001000 = 2;
    fcn.00175c80(0xfffffffffffffdff);
    fcn.00191438(1);
    piVar5 = *0x219ee4;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *0x1d6874 = 0;
    *0x1d6878 = 0;
    if (*piVar5 < 1) {
        *0x1d6868 = 1;
    }
    else {
        fcn.00190aa0(0);
        iVar2 = *0x219ee4;
        *0x1d6874 = *0x1d6874 + 1;
        *0x1d6870 = *0x1d7a68;
        *0x1d6878 = *0x1d6878 + 1;
        *0x219ef8 = *0x10000800;
        iVar3 = *0x219ee4;
        puVar4 = *0x2196b4;
        **0x2196b0 = **0x2196b0 | 0x40;
        *puVar4 = *puVar4 & 0xffffffbf;
        iVar1 = *(iVar3 + 0x10);
        iVar3 = iVar2 + 0x10;
        if (iVar1 == 1) {
            *0x1000a030 = *(iVar3 + 4);
            *0x1000a020 = 0;
            SYNC(0);
            *0x1000a000 = 0x105;
        }
        else if (iVar1 < 2) {
            if (iVar1 == 0) {
                *0x10009030 = *(iVar3 + 4);
                *0x10009020 = 0;
                SYNC(0);
                *0x10009000 = 0x145;
            }
        }
        else if (iVar1 == 2) {
            *0x10009030 = *(iVar3 + 4);
            *0x219ef0 = *(iVar3 + 8);
            *0x10009020 = 0;
            *0x219ef4 = *(iVar3 + 0xc);
            *0x1d686c = 1;
            SYNC(0);
            *0x10009000 = 0x145;
        }
    }
    return;
}

// @addr 0x0012a3c0
void fcn.0012a3c0(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    
    iVar1 = arg1 * 4;
    *0x25be00 = *(iVar1 + 0x2196a8) + -0x10000;
    *0x219ee0 = arg1 * 0x410 + 0x2196c0;
    puVar2 = *0x219ee0;
    *0x25bdf0 = *0x25be10;
    *0x25be10 = *(iVar1 + 0x2196a0);
    puVar2[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    return;
}

// @addr 0x0012a3d8
void fcn.0012a3d8(s64 arg1)

{
    
    *0x1d6870 = *0x1d7a68;
    *0x219ee4 = arg1 * 0x410 + 0x2196c0;
    (*0x219ee4)[1] = **0x219ee4;
    *0x1d6868 = 1;
    *0x12001000 = 2;
    return;
}

// @addr 0x0012a9c0
{
    bool bVar1;
    int iVar2;
    u64 uVar3;
    int iVar4;
    s64 in_a2;
    u32 uVar5;
    u64 uVar6;
    u32 uVar7;
    
    iVar4 = arg1;
    uVar6 = *(arg2 + 0xf0);
    bVar1 = (uVar6 & 1) != 0;
    if (bVar1) {
        *(arg1 + 0x20) = *arg2;
        uVar6 = *(arg2 + 0xf0);
    }
    uVar3 = bVar1;
    if ((uVar6 & 2) != 0) {
        uVar3 = bVar1 + 1;
        *(bVar1 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x10);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 4) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x20);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 8) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x30);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x10) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x40);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x20) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x50);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x40) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x60);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x80) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x70);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x100) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x80);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x200) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0x90);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x400) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0xa0);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x1000) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0xb0);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x2000) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0xc0);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x4000) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0xd0);
        uVar6 = *(arg2 + 0xf0);
    }
    iVar2 = uVar3;
    if ((uVar6 & 0x8000) != 0) {
        uVar3 = iVar2 + 1;
        *(iVar2 * 0x10 + iVar4 + 0x20) = *(arg2 + 0xe0);
    }
    uVar5 = uVar3 + 1;
    if (in_a2 == 0) {
        uVar7 = 0x10000000;
    }
    else {
        uVar7 = 0x60000000;
    }
    *arg1 = uVar5 | uVar7;
    *(arg1 + 0xc) = uVar5 | 0x51000000;
    *(arg1 + 0x10) = uVar3 | 0x1000000000008000;
    *(arg1 + 0x18) = 0xe;
    *(arg1 + 8) = 0x11000000;
    return uVar3 + 2;
}

// @addr 0x0012aef0
void fcn.0012aef0(void)

{
    u64 uVar1;
    u64 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    s64 iVar8;
    
    *0x260ba0 = 0;
    fcn.0012b0c0();
    uVar2 = *0x1d7280;
    uVar1 = *0x1d7270;
    iVar4 = 0;
    iVar3 = 0x25de58;
    iVar5 = 0;
    do {
        *iVar3 = 3;
        iVar7 = iVar5 + 0x25de40;
        iVar6 = 2;
        do {
            iVar8 = iVar7;
            *(iVar8 + 0x40) = 0;
            iVar6 = iVar6 + -1;
            *(iVar8 + 0x20) = uVar2;
            *(iVar8 + 0x30) = uVar1;
            iVar7 = iVar7 + 0x30;
        } while (-1 < iVar6);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x16b0;
        iVar5 = iVar5 + 0x16b0;
    } while (iVar4 < 2);
    iVar3 = 0x25de40;
    iVar4 = 1;
    do {
        iVar8 = iVar3;
        *(iVar8 + 0x48) = 0x25def0;
        iVar4 = iVar4 + -1;
        *(iVar8 + 0x44) = 1;
        *(iVar8 + 0x78) = 0x25e2f0;
        *(iVar8 + 0x74) = 2;
        *(iVar8 + 0xa8) = 0x25ecf0;
        *(iVar8 + 0xa4) = 0x10;
        iVar3 = iVar3 + 0x16b0;
    } while (-1 < iVar4);
    *0x1d7230 = 0;
    *0x1d7234 = 0;
    *0x1d7238 = 0;
    return;
}

// @addr 0x0012b408
void fcn.0012b408(u64 param_1,u64 param_2,u64 param_3)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    u64 *puVar7;
    int iVar8;
    u64 *puVar9;
    
    puVar9 = iVar8 + -0x30;
    iVar2 = func_0x00121de8();
    if ((iVar2 == 0) && ((*0x1d7a7c == 0 || (*0x1d7a80 != 0)))) {
        *0x260ba0 = 1 - *0x260ba0;
        iVar2 = *0x260ba0 * 0x16b0 + 0x25de40;
        *(iVar2 + 0x40) = 0;
        *(iVar2 + 0x70) = 0;
        *(iVar2 + 0xa0) = 0;
        iVar4 = *(iVar2 + 0x18);
        if (0 < iVar4) {
            do {
                iVar4 = iVar4 + -1;
                *(iVar2 + 0x20) = *0x1d7280;
                *(iVar2 + 0x30) = *0x1d7270;
                iVar2 = iVar2 + 0x30;
            } while (iVar4 != 0);
        }
        iVar4 = 1 - *0x260ba0;
        *puVar9 = *0x1d7280;
        puVar9[2] = *0x1d7270;
        iVar4 = iVar4 * 0x16b0 + 0x25de40;
        puVar6 = iVar4;
        iVar5 = 0;
        if (*(puVar6 + 3) < 1) {
            puVar3 = iVar8 + -0x20;
        }
        else {
            puVar3 = iVar8 + -0x20;
            puVar7 = puVar6;
            do {
                setCopReg(2,param_1,*puVar9);
                setCopReg(2,param_2,*(iVar4 + 0x20));
                copFunction(2,0x1e521ab);
                uVar1 = getCopReg(2,param_3);
                *puVar9 = uVar1;
                iVar4 = puVar7 + 0x30;
                puVar7 = iVar4;
                setCopReg(2,param_1,*puVar3);
                setCopReg(2,param_2,*puVar7);
                copFunction(2,0x1e521af);
                uVar1 = getCopReg(2,param_3);
                *puVar3 = uVar1;
                iVar5 = iVar5 + 1;
            } while (iVar5 < *(puVar6 + 3));
        }
        setCopReg(2,param_1,*puVar9);
        setCopReg(2,param_2,*0x21a870);
        copFunction(2,0x1e521ab);
        uVar1 = getCopReg(2,param_3);
        *puVar9 = uVar1;
        setCopReg(2,param_1,*puVar3);
        setCopReg(2,param_2,*0x21a880);
        copFunction(2,0x1e521af);
        uVar1 = getCopReg(2,param_3);
        *puVar3 = uVar1;
        setCopReg(2,param_1,*0x21a850);
        setCopReg(2,param_2,*puVar9);
        copFunction(2,0x1e521ab);
        *0x21a830 = getCopReg(2,param_3);
        setCopReg(2,param_1,*0x21a860);
        setCopReg(2,param_2,*puVar3);
        copFunction(2,0x1e521af);
        *0x21a840 = getCopReg(2,param_3);
        *0x21a850 = *puVar9;
        *0x21a870 = *0x1d7280;
        *0x21a860 = puVar9[2];
        *0x21a880 = *0x1d7270;
    }
    return;
}

// @addr 0x0012bae0
{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    u32 *puVar6;
    f32 *pfVar7;
    u64 uVar8;
    f32 fVar9;
    u32 uVar10;
    f32 in_f12;
    
    iVar1 = arg1;
    iVar5 = 0;
    if (0 < arg2) {
        pfVar7 = iVar1 + 0x30;
        fVar9 = *pfVar7;
        while ((pfVar7 = pfVar7 + 4, in_f12 <= fVar9 && (iVar5 = iVar5 + 1, iVar5 < arg2))) {
            fVar9 = *pfVar7;
        }
    }
    if (iVar5 != 2) {
        iVar2 = 2;
        if (arg2 == 2) {
            iVar2 = 1;
        }
        if (iVar5 < iVar2) {
            iVar3 = iVar2 * 0x10 + iVar1;
            iVar4 = iVar2 * 4 + iVar1;
            do {
                puVar6 = iVar4;
                iVar2 = iVar2 + -1;
                uVar8 = *(iVar3 + 0x30);
                *puVar6 = puVar6[-1];
                puVar6[4] = puVar6[3];
                puVar6[8] = puVar6[7];
                puVar6[0xc] = puVar6[0xb];
                *(iVar3 + 0x40) = uVar8;
                iVar4 = iVar4 + -4;
                iVar3 = iVar3 + -0x10;
            } while (iVar5 < iVar2);
        }
        puVar6 = iVar5 * 4 + iVar1;
        *puVar6 = *arg3;
        arg2 = arg2 + (arg2 < 2);
        iVar5 = iVar5 * 0x10 + iVar1;
        puVar6[4] = *(arg3 + 4);
        uVar10 = *(arg3 + 8);
        puVar6[0xc] = in_f12;
        puVar6[8] = uVar10;
        *(iVar5 + 0x40) = *arg4;
        *(iVar5 + 0x44) = *(arg4 + 1);
        *(iVar5 + 0x48) = *(arg4 + 2);
    }
    return arg2;
}

// @addr 0x0012d8a8
void fcn.0012d8a8(void)

{
    int iVar1;
    bool bVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 uVar7;
    u32 *puVar8;
    int iVar9;
    s64 iVar10;
    int iVar11;
    u64 *puVar12;
    
    iVar9 = 0x21a730;
    bVar2 = false;
    puVar8 = NULL;
    iVar11 = 0x10;
    while( true ) {
        iVar10 = iVar9;
        if ((*(iVar10 + 0xc) != NULL) && ((*(iVar10 + 4) & 1) != 0)) break;
        iVar11 = iVar11 + -1;
        iVar9 = iVar9 + 0x10;
        if (iVar11 < 1) {
code_r0x0012d91c:
            uVar7 = *0x1d7220;
            uVar6 = *0x1d7210;
            uVar5 = *0x1d71f0;
            uVar4 = *0x1d71e0;
            uVar3 = *0x1d71d0;
            if (bVar2) {
                iVar9 = 0;
                *puVar12 = *0x1d71c0;
                puVar12[2] = uVar3;
                puVar12[4] = uVar4;
                puVar12[6] = uVar5;
                puVar12[8] = *0x1d7200;
                puVar12[10] = uVar6;
                puVar12[0xc] = uVar7;
                puVar12[0xe] = *0x1d7230;
                *0x1d7230 = CONCAT44(*(puVar8 + 0x15),*(puVar8 + 5));
                *0x1d7238 = *(puVar8 + 0x16);
                *0x1d71c0 = CONCAT44(*0x1d71c4,*puVar8);
                *0x1d71d0 = CONCAT44(*0x1d71d4,puVar8[1]);
                *0x1d71e0 = CONCAT44(*0x1d71e4,puVar8[2]);
                *0x1d71f0 = CONCAT44(*0x1d71f4,puVar8[3]);
                *0x1d7200 = CONCAT44(*(puVar8 + 0x11),*(puVar8 + 4));
                *0x1d7208 = *(puVar8 + 0x12);
                do {
                    iVar10 = 0x260e78;
                    if (((iVar9 != 1) && (iVar10 = 0x260ea0, 1 < iVar9)) && (iVar10 = 0x260ec8, iVar9 != 2)) {
                        iVar10 = 0x260ea0;
                    }
                    iVar11 = *(iVar10 + 4);
                    if (iVar11 != 0) {
                        iVar1 = *(iVar10 + 0xc);
                        for (; 0 < iVar11; iVar11 = iVar11 + -1) {
                            iVar10 = iVar1;
                            if ((((*(iVar10 + 100) & 0x40000000) != 0) && ((*(iVar10 + 100) & 0x10000) != 0)) &&
                               (*(iVar10 + 0x90) == puVar8)) {
                                func_0x0012ecc8(iVar10,puVar8);
                            }
                            iVar1 = *(iVar10 + 4);
                        }
                    }
                    iVar9 = iVar9 + 1;
                } while (iVar9 < 3);
                *0x1d71f0 = puVar12[6];
                *0x1d7200 = puVar12[8];
                *0x1d7230 = puVar12[0xe];
                *0x1d71d0 = puVar12[2];
                *0x1d71e0 = puVar12[4];
                *0x1d7210 = puVar12[10];
                *0x1d7220 = puVar12[0xc];
                iVar9 = 0;
                *0x1d71c0 = *puVar12;
                if (0 < puVar8[6]) {
                    iVar11 = puVar8 + 0x40;
                    do {
                        iVar9 = iVar9 + 1;
                        *(iVar11 + 4) = *(iVar11 + 4) & 0xffff7fff;
                        iVar11 = iVar11 + 0x30;
                    } while (iVar9 < puVar8[6]);
                }
            }
            return;
        }
    }
    bVar2 = true;
    *(iVar10 + 4) = *(iVar10 + 4) & 0xfffffffe;
    puVar8 = *(iVar10 + 0xc);
    goto code_r0x0012d91c;
}

// @addr 0x0012e230
void fcn.0012e230(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    u64 uVar3;
    u64 extraout_at;
    u64 *in_t1;
    int iVar4;
    u64 *puVar5;
    s64 iVar6;
    u64 *puVar7;
    u64 *puVar8;
    int iVar9;
    int iVar10;
    u64 *puVar11;
    u64 *puVar12;
    s64 iVar13;
    u64 *puVar14;
    u64 *puVar15;
    int iVar16;
    s64 iVar17;
    
    iVar17 = iVar16 + -0x70;
    puVar14 = iVar16 + -0x50;
    puVar15 = iVar16 + -0x60;
    fcn.0012dbf0(puVar15,puVar14,arg1 + 0x10,arg1 + 0x20);
    *0x70000054 = 0;
    puVar5 = 0x700000f0;
    *0x70000040 = 0;
    puVar7 = arg2 + 0x20;
    *0x70000058 = 0x700000f0;
    iVar6 = *(arg2 + 0x18);
    puVar8 = puVar7;
    while (0 < iVar6) {
        uVar2 = *(puVar8 + 0x24);
        iVar10 = iVar6;
        if ((uVar2 & 0x4000) == 0) {
            if ((uVar2 & 1) != 0) {
                setCopReg(2,0x70000000,*puVar8);
                setCopReg(2,in_t1,*(puVar8 + 0x10));
                setCopReg(2,puVar5,*puVar15);
                setCopReg(2,iVar6,*puVar14);
                setCopControlWord(2,0x8000,0);
                copFunction(2,0x1c9506c);
                copFunction(2,0x1cb40ac);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                uVar1 = getCopControlWord(2,0x8000);
                if ((uVar1 & 0x80) != 0) {
                    iVar6 = iVar10 + -1;
                    goto code_r0x0012e3c8;
                }
                if ((uVar2 & 0x8000) != 0) {
                    *0x70000054 = 1;
                }
                iVar9 = *(puVar8 + 5);
                iVar13 = *(puVar8 + 4);
                if (0 < iVar13) {
                    puVar12 = iVar16 + -0x40;
                    in_t1 = iVar16 + -0x30;
                    do {
                        puVar11 = iVar9;
                        iVar4 = iVar13;
                        if ((*(puVar11 + 0x1c) & 0x8000) == 0) {
                            if ((*(puVar11 + 0x1c) & 0x200) != 0) {
                                setCopReg(2,extraout_at,*puVar11);
                                setCopReg(2,0x1000,*(iVar9 + 0x18));
                                copFunction(2,0x1c20a00);
                                copFunction(2,0x1c20a44);
                                uVar3 = getCopReg(2,puVar12);
                                *puVar12 = uVar3;
                                uVar3 = getCopReg(2,in_t1);
                                *in_t1 = uVar3;
                                setCopReg(2,puVar12,*puVar12);
                                setCopReg(2,in_t1,*in_t1);
                                setCopReg(2,iVar13,*puVar15);
                                setCopReg(2,iVar6,*puVar14);
                                setCopControlWord(2,0x8000,0);
                                copFunction(2,0x1c9506c);
                                copFunction(2,0x1cb40ac);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                uVar2 = getCopControlWord(2,0x8000);
                                if ((uVar2 & 0x80) != 0) {
                                    iVar13 = iVar4 + -1;
                                    goto code_r0x0012e3b4;
                                }
                                *puVar5 = *puVar11;
                                puVar5[2] = puVar11[2];
                                puVar5 = puVar5 + 0x20;
                                *0x70000040 = *0x70000040 + 1;
                            }
                            iVar13 = iVar4 + -1;
                        }
                        else {
                            iVar13 = iVar4 + -1;
                        }
code_r0x0012e3b4:
                        iVar9 = iVar9 + 0x20;
                    } while (0 < iVar13);
                }
            }
            iVar6 = iVar10 + -1;
        }
        else {
            iVar6 = iVar10 + -1;
        }
code_r0x0012e3c8:
        puVar8 = puVar8 + 0x30;
    }
    *0x70000044 = 0;
    *0x7000005c = SUB84(puVar5,0);
    iVar6 = *(arg2 + 0x18);
    puVar8 = puVar7;
    while (0 < iVar6) {
        uVar2 = *(puVar8 + 0x24);
        iVar16 = iVar6;
        if ((uVar2 & 0x4000) == 0) {
            if ((uVar2 & 2) != 0) {
                setCopReg(2,0x70000000,*puVar8);
                setCopReg(2,in_t1,*(puVar8 + 0x10));
                setCopReg(2,puVar5,*puVar15);
                setCopReg(2,iVar6,*puVar14);
                setCopControlWord(2,0x8000,0);
                copFunction(2,0x1c9506c);
                copFunction(2,0x1cb40ac);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                uVar1 = getCopControlWord(2,0x8000);
                if ((uVar1 & 0x80) != 0) {
                    iVar6 = iVar16 + -1;
                    goto code_r0x0012e504;
                }
                if ((uVar2 & 0x8000) != 0) {
                    *0x70000054 = 1;
                }
                iVar10 = *(puVar8 + 5);
                if (0 < *(puVar8 + 4)) {
                    in_t1 = *(puVar8 + 4);
                    do {
                        puVar12 = iVar10;
                        iVar9 = in_t1;
                        if ((*(puVar12 + 0x4c) & 0x8000) == 0) {
                            if ((*(puVar12 + 0x4c) & 0x200) != 0) {
                                setCopReg(2,0x70000000,*puVar12);
                                setCopReg(2,in_t1,*(iVar10 + 0x10));
                                setCopReg(2,puVar5,*puVar15);
                                setCopReg(2,iVar6,*puVar14);
                                setCopControlWord(2,0x8000,0);
                                copFunction(2,0x1c9506c);
                                copFunction(2,0x1cb40ac);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                uVar2 = getCopControlWord(2,0x8000);
                                if ((uVar2 & 0x80) != 0) {
                                    in_t1 = iVar9 + -1;
                                    goto code_r0x0012e4f8;
                                }
                                *puVar5 = *puVar12;
                                puVar5[2] = puVar12[2];
                                puVar5[4] = puVar12[4];
                                puVar5[6] = puVar12[6];
                                puVar5[8] = puVar12[8];
                                puVar5 = puVar5 + 0x50;
                                *0x70000044 = *0x70000044 + 1;
                            }
                            in_t1 = iVar9 + -1;
                        }
                        else {
                            in_t1 = iVar9 + -1;
                        }
code_r0x0012e4f8:
                        iVar10 = iVar10 + 0x50;
                    } while (0 < in_t1);
                }
            }
            iVar6 = iVar16 + -1;
        }
        else {
            iVar6 = iVar16 + -1;
        }
code_r0x0012e504:
        puVar8 = puVar8 + 0x30;
    }
    *0x70000048 = 0;
    *0x70000060 = SUB84(puVar5,0);
    iVar6 = *(arg2 + 0x18);
    puVar8 = puVar7;
    while (0 < iVar6) {
        uVar2 = *(puVar8 + 0x24);
        iVar16 = iVar6;
        if ((uVar2 & 0x4000) == 0) {
            if ((uVar2 & 4) != 0) {
                setCopReg(2,0x70000000,*puVar8);
                setCopReg(2,in_t1,*(puVar8 + 0x10));
                setCopReg(2,puVar5,*puVar15);
                setCopReg(2,iVar6,*puVar14);
                setCopControlWord(2,0x8000,0);
                copFunction(2,0x1c9506c);
                copFunction(2,0x1cb40ac);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                uVar1 = getCopControlWord(2,0x8000);
                if ((uVar1 & 0x80) != 0) {
                    iVar6 = iVar16 + -1;
                    goto code_r0x0012e640;
                }
                if ((uVar2 & 0x8000) != 0) {
                    *0x70000054 = 1;
                }
                iVar10 = *(puVar8 + 5);
                if (0 < *(puVar8 + 4)) {
                    in_t1 = *(puVar8 + 4);
                    do {
                        puVar12 = iVar10;
                        iVar9 = in_t1;
                        if ((*(puVar12 + 0x4c) & 0x8000) == 0) {
                            if ((*(puVar12 + 0x4c) & 0x200) != 0) {
                                setCopReg(2,0x70000000,*puVar12);
                                setCopReg(2,in_t1,*(iVar10 + 0x10));
                                setCopReg(2,puVar5,*puVar15);
                                setCopReg(2,iVar6,*puVar14);
                                setCopControlWord(2,0x8000,0);
                                copFunction(2,0x1c9506c);
                                copFunction(2,0x1cb40ac);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                uVar2 = getCopControlWord(2,0x8000);
                                if ((uVar2 & 0x80) != 0) {
                                    in_t1 = iVar9 + -1;
                                    goto code_r0x0012e634;
                                }
                                *puVar5 = *puVar12;
                                puVar5[2] = puVar12[2];
                                puVar5[4] = puVar12[4];
                                puVar5[6] = puVar12[6];
                                puVar5[8] = puVar12[8];
                                puVar5 = puVar5 + 0x50;
                                *0x70000048 = *0x70000048 + 1;
                            }
                            in_t1 = iVar9 + -1;
                        }
                        else {
                            in_t1 = iVar9 + -1;
                        }
code_r0x0012e634:
                        iVar10 = iVar10 + 0x50;
                    } while (0 < in_t1);
                }
            }
            iVar6 = iVar16 + -1;
        }
        else {
            iVar6 = iVar16 + -1;
        }
code_r0x0012e640:
        puVar8 = puVar8 + 0x30;
    }
    *0x7000004c = 0;
    *0x70000064 = SUB84(puVar5,0);
    iVar6 = *(arg2 + 0x18);
    puVar8 = puVar7;
    while (0 < iVar6) {
        uVar2 = *(puVar8 + 0x24);
        iVar16 = iVar6;
        if ((uVar2 & 0x4000) == 0) {
            if ((uVar2 & 0x10) != 0) {
                setCopReg(2,0x70000000,*puVar8);
                setCopReg(2,in_t1,*(puVar8 + 0x10));
                setCopReg(2,puVar5,*puVar15);
                setCopReg(2,iVar6,*puVar14);
                setCopControlWord(2,0x8000,0);
                copFunction(2,0x1c9506c);
                copFunction(2,0x1cb40ac);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                uVar1 = getCopControlWord(2,0x8000);
                if ((uVar1 & 0x80) != 0) {
                    iVar6 = iVar16 + -1;
                    goto code_r0x0012e774;
                }
                if ((uVar2 & 0x8000) != 0) {
                    *0x70000054 = 1;
                }
                iVar10 = *(puVar8 + 5);
                if (0 < *(puVar8 + 4)) {
                    in_t1 = *(puVar8 + 4);
                    do {
                        puVar12 = iVar10;
                        iVar9 = in_t1;
                        if ((*(puVar12 + 0x34) & 0x8000) == 0) {
                            if ((*(puVar12 + 0x34) & 0x200) != 0) {
                                setCopReg(2,0x70000000,*puVar12);
                                setCopReg(2,in_t1,*(iVar10 + 0x10));
                                setCopReg(2,puVar5,*puVar15);
                                setCopReg(2,iVar6,*puVar14);
                                setCopControlWord(2,0x8000,0);
                                copFunction(2,0x1c9506c);
                                copFunction(2,0x1cb40ac);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                uVar2 = getCopControlWord(2,0x8000);
                                if ((uVar2 & 0x80) != 0) {
                                    in_t1 = iVar9 + -1;
                                    goto code_r0x0012e768;
                                }
                                *puVar5 = *puVar12;
                                puVar5[2] = puVar12[2];
                                puVar5[4] = puVar12[4];
                                puVar5[6] = puVar12[6];
                                puVar5 = puVar5 + 0x40;
                                *0x7000004c = *0x7000004c + 1;
                            }
                            in_t1 = iVar9 + -1;
                        }
                        else {
                            in_t1 = iVar9 + -1;
                        }
code_r0x0012e768:
                        iVar10 = iVar10 + 0x40;
                    } while (0 < in_t1);
                }
            }
            iVar6 = iVar16 + -1;
        }
        else {
            iVar6 = iVar16 + -1;
        }
code_r0x0012e774:
        puVar8 = puVar8 + 0x30;
    }
    *0x70000050 = 0;
    *0x70000068 = SUB84(puVar5,0);
    iVar6 = *(arg2 + 0x18);
    do {
        if (iVar6 < 1) {
            return;
        }
        uVar2 = *(puVar7 + 0x24);
        iVar16 = iVar6;
        if ((uVar2 & 0x4000) == 0) {
            if ((uVar2 & 0x20) != 0) {
                setCopReg(2,0x70000000,*puVar7);
                setCopReg(2,in_t1,*(puVar7 + 0x10));
                setCopReg(2,puVar5,*puVar15);
                setCopReg(2,iVar6,*puVar14);
                setCopControlWord(2,0x8000,0);
                copFunction(2,0x1c9506c);
                copFunction(2,0x1cb40ac);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                copFunction(2,0x2ff);
                uVar1 = getCopControlWord(2,0x8000);
                if ((uVar1 & 0x80) != 0) {
                    iVar6 = iVar16 + -1;
                    goto code_r0x0012e8a8;
                }
                if ((uVar2 & 0x8000) != 0) {
                    *0x70000054 = 1;
                }
                iVar10 = *(puVar7 + 5);
                if (0 < *(puVar7 + 4)) {
                    in_t1 = *(puVar7 + 4);
                    do {
                        puVar8 = iVar10;
                        iVar9 = in_t1;
                        if ((*(puVar8 + 0x3c) & 0x8000) == 0) {
                            if ((*(puVar8 + 0x3c) & 0x200) != 0) {
                                setCopReg(2,0x70000000,*puVar8);
                                setCopReg(2,in_t1,*(iVar10 + 0x10));
                                setCopReg(2,puVar5,*puVar15);
                                setCopReg(2,iVar6,*puVar14);
                                setCopControlWord(2,0x8000,0);
                                copFunction(2,0x1c9506c);
                                copFunction(2,0x1cb40ac);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                copFunction(2,0x2ff);
                                uVar2 = getCopControlWord(2,0x8000);
                                if ((uVar2 & 0x80) != 0) {
                                    in_t1 = iVar9 + -1;
                                    goto code_r0x0012e89c;
                                }
                                *puVar5 = *puVar8;
                                puVar5[2] = puVar8[2];
                                puVar5[4] = puVar8[4];
                                puVar5[6] = puVar8[6];
                                puVar5 = puVar5 + 0x40;
                                *0x70000050 = *0x70000050 + 1;
                            }
                            in_t1 = iVar9 + -1;
                        }
                        else {
                            in_t1 = iVar9 + -1;
                        }
code_r0x0012e89c:
                        iVar10 = iVar10 + 0x40;
                    } while (0 < in_t1);
                }
            }
            iVar6 = iVar16 + -1;
        }
        else {
            iVar6 = iVar16 + -1;
        }
code_r0x0012e8a8:
        puVar7 = puVar7 + 0x30;
    } while( true );
}

// @addr 0x0012eb18
u64 fcn.0012eb18(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 extraout_at;
    u64 uVar2;
    s64 iVar3;
    s64 iVar4;
    s64 iVar5;
    s64 in_a2;
    s64 in_a3;
    u64 uVar6;
    u64 uVar7;
    int iVar8;
    s64 iVar9;
    int iVar10;
    s64 arg1_00;
    s64 iVar11;
    int iVar12;
    u64 *puVar13;
    u64 *puVar14;
    
    uVar2 = 0xffffffffffffffff;
    if (*(arg1 + 100) < 0) {
        iVar10 = *(arg1 + 0x78);
        iVar11 = *(arg1 + 0x8c);
        *(arg1 + 100) = *(arg1 + 100) | 0x40000000;
        if (iVar11 == 0) {
            uVar2 = func_0x0012eab8();
            in_a2 = 0;
            iVar11 = func_0x00120970(0xffffffffffffffff,uVar2,0);
            if (iVar11 != 0) {
                func_0x00120f20(iVar11,0x14);
            }
            *(arg1 + 0x8c) = iVar11;
            if (iVar11 == 0) {
                return 0xffffffffffffffff;
            }
            func_0x00120d38(iVar11);
        }
        iVar5 = *0x1ddb10;
        iVar4 = *0x1ddb14;
        func_0x001451c0(iVar4,iVar5);
        uVar7 = *(arg1 + 0x20);
        uVar6 = *(arg1 + 0x30);
        uVar2 = *(arg1 + 0x40);
        iVar10 = *(iVar10 + 0x18);
        *puVar14 = *(arg1 + 0x10);
        puVar14[2] = uVar7;
        puVar14[4] = uVar6;
        puVar14[6] = uVar2;
        iVar12 = *(arg1 + 0x74);
        iVar8 = *(arg1 + 0x7c);
        if (0 < iVar12) {
            puVar13 = arg1 + 0x10;
            do {
                arg1_00 = iVar10;
                iVar9 = iVar8;
                uVar1 = *(arg1_00 + 4);
                *(iVar9 + 0x2c) = iVar11;
                *(iVar9 + 0x20) = iVar11;
                if ((uVar1 & 0x80) == 0) {
                    setCopReg(2,iVar4,*puVar13);
                    setCopReg(2,iVar5,puVar13[2]);
                    setCopReg(2,in_a2,puVar13[4]);
                    setCopReg(2,in_a3,puVar13[6]);
                    iVar4 = arg1_00;
                    iVar5 = arg2;
                    fcn.0012e230(arg1_00,arg2);
                    setCopReg(2,extraout_at,*(iVar10 + 0x30));
                    setCopReg(2,iVar4,*puVar13);
                    setCopReg(2,iVar5,puVar13[2]);
                    setCopReg(2,in_a2,puVar13[4]);
                    setCopReg(2,in_a3,puVar13[6]);
                    copFunction(2,0x1e121bc);
                    copFunction(2,0x1e128bd);
                    copFunction(2,0x1e130be);
                    copFunction(2,0x1e039cb);
                    in_a3 = arg2;
                    iVar3 = func_0x0012e978(iVar9,arg1_00,iVar11,arg2);
                }
                else {
                    iVar3 = func_0x0012e8c8(iVar9,iVar11);
                    arg1_00 = iVar11;
                    iVar11 = in_a2;
                }
                iVar12 = iVar12 + -1;
                iVar8 = iVar8 + 0x50;
                iVar10 = iVar10 + 0x40;
                iVar4 = iVar9;
                iVar5 = arg1_00;
                in_a2 = iVar11;
                iVar11 = iVar3;
            } while (0 < iVar12);
        }
        *(arg1 + 0x90) = arg2;
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x0012f210
void fcn.0012f210(u32 param_1,u64 param_2,u64 param_3,s64 param_4,s64 param_5,u64 param_6,
                 u64 param_7,u64 param_8)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    u64 extraout_at;
    u64 *puVar4;
    u64 *puVar5;
    u64 *puVar6;
    s64 iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    u64 *puVar11;
    u64 *arg1;
    int iVar12;
    u64 *arg2;
    u64 *puVar13;
    int iVar14;
    u64 *puVar15;
    s64 iVar16;
    
    *(puVar15 + 4) = param_1;
    iVar16 = 1;
    if (((*0x25c35c & 1) != 0) || ((*0x25c92c & 1) != 0)) {
        iVar2 = (1 - *0x260ba0) * 0x16b0;
        arg2 = iVar2 + 0x25de40;
        if (*(arg2 + 8) + *(arg2 + 0xe) + *(arg2 + 0x14) != 0) {
            iVar14 = 0;
            puVar5 = *0x1de180;
            puVar4 = *0x1de184;
            func_0x001451c0(puVar4,puVar5);
            do {
                puVar6 = 0x260e78;
                if ((iVar14 != 1) && ((iVar14 < 2 || (puVar6 = 0x260ec8, iVar14 != 2)))) {
                    puVar6 = 0x260ea0;
                }
                iVar12 = *(puVar6 + 4);
                if (iVar12 != 0) {
                    iVar3 = *(puVar6 + 0xc);
                    for (; 0 < iVar12; iVar12 = iVar12 + -1) {
                        iVar7 = *(iVar3 + 4);
                        if (iVar7 == 0) {
                            uVar1 = *(iVar3 + 100);
                        }
                        else {
                            prefetch(iVar7,0);
                            uVar1 = *(iVar3 + 100);
                        }
                        if (((uVar1 & 0x40000000) != 0) && ((uVar1 & 0x10000) != 0)) {
                            iVar9 = iVar3;
                            puVar13 = iVar9 + 0x10;
                            setCopReg(2,puVar4,*puVar13);
                            setCopReg(2,puVar5,puVar13[2]);
                            setCopReg(2,puVar6,puVar13[4]);
                            setCopReg(2,param_4,puVar13[6]);
                            puVar6 = iVar9 + 0xb0;
                            param_4 = iVar9 + 0xc0;
                            puVar4 = puVar15;
                            puVar5 = puVar11;
                            fcn.0012dbf0(puVar15,puVar11,puVar6,param_4);
                            iVar9 = *(arg2 + 3);
                            if (0 < iVar9) {
                                iVar8 = iVar2 + 0x25de70;
                                iVar10 = iVar2 + 0x25de60;
                                do {
                                    setCopReg(2,param_5,*puVar15);
                                    setCopReg(2,param_6,*puVar11);
                                    setCopReg(2,param_7,*iVar10);
                                    setCopReg(2,param_8,*iVar8);
                                    setCopControlWord(2,0x8000,0);
                                    copFunction(2,0x1c9506c);
                                    copFunction(2,0x1cb40ac);
                                    copFunction(2,0x2ff);
                                    copFunction(2,0x2ff);
                                    copFunction(2,0x2ff);
                                    copFunction(2,0x2ff);
                                    copFunction(2,0x2ff);
                                    uVar1 = getCopControlWord(2,0x8000);
                                    if ((uVar1 & 0x80) == 0) break;
                                    iVar9 = iVar9 + -1;
                                    iVar8 = iVar10 + 0x40;
                                    iVar10 = iVar10 + 0x30;
                                } while (0 < iVar9);
                            }
                            if (iVar9 == 0) {
                                iVar7 = *(iVar3 + 4);
                            }
                            else {
                                iVar9 = *(iVar3 + 0x7c);
                                iVar8 = *(*(iVar3 + 0x78) + 0x18);
                                for (iVar10 = *(iVar3 + 0x74); 0 < iVar10; iVar10 = iVar10 + -1) {
                                    puVar11 = iVar9;
                                    arg1 = iVar8;
                                    if ((*(arg1 + 4) & 0x80) == 0) {
                                        setCopReg(2,puVar4,*puVar13);
                                        setCopReg(2,puVar5,puVar13[2]);
                                        setCopReg(2,puVar6,puVar13[4]);
                                        setCopReg(2,param_4,puVar13[6]);
                                        puVar4 = arg1;
                                        puVar5 = arg2;
                                        fcn.0012e230(arg1,arg2);
                                        if (*0x70000040 + *0x70000044 != 0) {
                                            setCopReg(2,extraout_at,*(iVar8 + 0x30));
                                            setCopReg(2,puVar4,*puVar13);
                                            setCopReg(2,puVar5,puVar13[2]);
                                            setCopReg(2,puVar6,puVar13[4]);
                                            setCopReg(2,param_4,puVar13[6]);
                                            copFunction(2,0x1e121bc);
                                            copFunction(2,0x1e128bd);
                                            copFunction(2,0x1e130be);
                                            copFunction(2,0x1e039cb);
                                            param_4 = *(puVar15 + 4);
                                            puVar6 = arg2;
                                            func_0x0012f138(puVar11,arg1,arg2,param_4,iVar16);
                                            *(iVar3 + 100) = *(iVar3 + 100) | 0x8000000;
                                            puVar4 = puVar11;
                                            puVar5 = arg1;
                                            param_5 = iVar16;
                                            iVar16 = 0;
                                        }
                                    }
                                    iVar9 = iVar9 + 0x50;
                                    iVar8 = iVar8 + 0x40;
                                }
                                iVar7 = *(iVar3 + 4);
                            }
                        }
                        iVar3 = iVar7;
                    }
                }
                iVar14 = iVar14 + 1;
            } while (iVar14 < 3);
            if (iVar16 != 0) {
                func_0x00145230();
            }
        }
    }
    return;
}

// @addr 0x0012f750
u32 fcn.0012f750(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s16 iVar1;
    s16 iVar2;
    s64 iVar3;
    u32 *puVar4;
    int *piVar5;
    u64 *puVar6;
    int iVar7;
    int in_t0_lo;
    u32 uVar8;
    u32 uVar9;
    int iVar10;
    s64 iVar11;
    u32 uVar12;
    u64 uVar13;
    int iVar14;
    
    iVar7 = arg2;
    iVar1 = *(arg1 + 0xc);
    iVar10 = *(arg1 + 8);
    iVar14 = 0;
    switch(iVar1) {
    case 1:
        iVar14 = 6;
        break;
    case 2:
        iVar14 = 4;
        break;
    case 3:
        iVar14 = 5;
        break;
    case 4:
        iVar14 = 7;
        break;
    case 5:
        iVar14 = 8;
    }
    if (iVar1 < 4) {
        iVar2 = *(arg1 + 0x10);
        uVar9 = iVar2;
        *(arg2 + 4) = *(arg1 + 0x18);
        *(arg2 + 8) = 0x1000103;
        *(arg2 + 0xc) = uVar9 << 0x10 | 0x6c0080d8;
        iVar3 = iVar7 + 0x10;
        *(iVar3 + 4) = *(arg1 + 0x1c);
        *(arg2 + 0x10) = uVar9 | 0x30000000;
        *(iVar3 + 0xc) = uVar9 << 0x11 | 0x6d0080d9;
        *(iVar3 + 8) = 0x1000203;
        *arg2 = uVar9 | 0x30000000;
    }
    else {
        iVar2 = *(arg1 + 0x10);
        if (iVar1 == 4) {
            *(arg2 + 4) = *(arg1 + 0x18);
            *(arg2 + 8) = 0x1000106;
            *(arg2 + 0xc) = iVar2 << 0x10 | 0x6c0080d8;
            uVar8 = *(arg1 + 0x1c);
            uVar12 = 0x1000203;
        }
        else {
            *(arg2 + 4) = *(arg1 + 0x18);
            *(arg2 + 8) = 0x100010c;
            *(arg2 + 0xc) = iVar2 << 0x10 | 0x6c0080d8;
            uVar8 = *(arg1 + 0x1c);
            uVar12 = 0x100040c;
        }
        uVar9 = iVar2;
        iVar3 = iVar7 + 0x10;
        *(iVar3 + 0xc) = uVar9 << 0x12 | 0x6d0080d9;
        *(iVar3 + 4) = uVar8;
        *(iVar3 + 8) = uVar12;
        *arg2 = uVar9 | 0x30000000;
        *(arg2 + 0x10) = uVar9 << 1 | 0x30000000;
    }
    puVar4 = iVar7 + 0x20;
    puVar4[3] = 0x6c0880c8;
    *puVar4 = 0x30000008;
    puVar4[2] = 0x1000101;
    puVar4[1] = iVar10 + 0x1a0;
    if ((*(iVar10 + 0x98) & 0x20000000) != 0) {
        puVar4[1] = *(iVar10 + 0x1a0);
    }
    iVar1 = *(arg1 + 0x12);
    puVar4 = iVar7 + 0x30;
    puVar4[2] = 0x1000101;
    *puVar4 = 0x10000007;
    iVar10 = arg3 * 0x70 + iVar10;
    iVar11 = iVar10;
    puVar4[3] = 0x6c078000;
    iVar3 = iVar10 + 0xc0;
    piVar5 = iVar7 + 0x40;
    uVar13 = *(iVar11 + 0x110);
    *(piVar5 + 0xc) = *(iVar11 + 0xc0);
    *(piVar5 + 4) = uVar13;
    *(piVar5 + 0x10) = *(iVar3 + 0x10);
    *piVar5 = iVar2;
    uVar13 = *(iVar3 + 0x20);
    *(piVar5 + 4) = *(piVar5 + 4) | iVar1;
    *(piVar5 + 0x14) = uVar13;
    uVar13 = *(iVar3 + 0x30);
    *(piVar5 + 8) = *(iVar11 + 0x120);
    *(piVar5 + 0x18) = uVar13;
    piVar5[1] = 0;
    puVar6 = iVar7 + 0xb0;
    if ((in_t0_lo != 0) && (0 < in_t0_lo)) {
        do {
            in_t0_lo = in_t0_lo + -1;
            *puVar6 = *arg4;
            arg4 = arg4 + 0x10;
            puVar6 = puVar6 + 0x10;
        } while (in_t0_lo != 0);
    }
    *(puVar6 + 1) = 0;
    *puVar6 = 0x10000000;
    *(puVar6 + 0xc) = *(iVar14 * 4 + 0x19e090) | 0x14000000;
    return (puVar6 + 0x10) - iVar7 >> 4;
}
