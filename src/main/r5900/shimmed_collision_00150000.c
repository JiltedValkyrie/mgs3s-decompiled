/* Recovered via R5900->MIPS64 instruction shim (shimmed_collision_00150000.c) */
#include "mgs3_types.h"

// @addr 0x00154558
u32 fcn.00154558(s64 arg1,s64 arg2)

{
    s16 iVar1;
    u64 in_at;
    u64 uVar2;
    u64 uVar3;
    s64 arg1_00;
    s64 iVar4;
    u64 *in_a2;
    u64 *in_a3;
    int iVar5;
    u32 uVar6;
    s64 iVar7;
    f32 *pfVar8;
    int iVar9;
    s64 iVar10;
    u64 *puVar11;
    int iVar12;
    u64 *puVar13;
    int iVar14;
    int *piVar15;
    
    piVar15 = iVar14 + -0xb0;
    puVar13 = iVar14 + -0x90;
    uVar3 = special2(*(arg1 + 0x10),0,0x16,8);
    signalDebugBreakpointException();
    setCopReg(2,0x800,uVar3);
    copFunction(2,0x1e1093c);
    uVar2 = getCopReg(2,in_at);
    *puVar13 = uVar2;
    setCopReg(2,uVar3,*arg1);
    setCopReg(2,0,*in_a2);
    setCopReg(2,arg2,*in_a3);
    uVar2 = special2(*(arg1 + 0x10),0,0x16,8);
    signalDebugBreakpointException();
    setCopReg(2,0x800,uVar2);
    uVar2 = special2(*(arg1 + 0x18),0,0x16,8);
    signalDebugBreakpointException();
    setCopReg(2,0x1000,uVar2);
    copFunction(2,0x1e1093c);
    copFunction(2,0x1e3a92c);
    copFunction(2,0x1e0a503);
    copFunction(2,0x1e2113c);
    copFunction(2,0x6103bc);
    copFunction(2,0x3bf);
    copFunction(2,0x1000060);
    copFunction(2,0xe103bc);
    copFunction(2,0x1f4256c);
    copFunction(2,0x1f42528);
    copFunction(2,0x3bf);
    copFunction(2,0x800060);
    copFunction(2,0x16103bc);
    copFunction(2,0x1e0ad6b);
    copFunction(2,0x3bf);
    copFunction(2,0x400060);
    copFunction(2,0x1e1ad6a);
    copFunction(2,0x1e1a52a);
    setCopReg(2,0x1800,0x3f7fffff);
    copFunction(2,0x1e2a52f);
    copFunction(2,0x1f5a97c);
    copFunction(2,0x1e3a500);
    copFunction(2,0x1f4a17c);
    uVar2 = getCopReg(2,0);
    *piVar15 = uVar2;
    uVar2 = getCopReg(2,arg2);
    *(iVar14 + -0xa0) = uVar2;
    iVar12 = *piVar15;
    iVar5 = piVar15[4];
    if (iVar12 < iVar5) {
        iVar7 = piVar15[5];
        iVar9 = piVar15[1];
        arg1_00 = arg1;
        iVar4 = arg2;
        do {
            iVar10 = iVar9;
            if (iVar10 < iVar7) {
                iVar5 = piVar15[6];
                iVar9 = piVar15[2];
                while( true ) {
                    if (iVar9 < iVar5) {
                        puVar11 = iVar14 + -0x70;
                        iVar1 = *(arg1 + 0x18);
                        while( true ) {
                            uVar2 = special2(iVar1 * *(arg1 + 0x1c),iVar10,0,0);
                            iVar5 = *(arg1 + 0x28) + *(arg1 + 0x26) * (uVar2 + iVar12);
                            iVar1 = *iVar5;
                            iVar7 = 0;
                            if ((iVar1 != 0x7fff) &&
                               (uVar6 = *(iVar5 + ((*arg2 >> 4 & 0xf) >> 1) + 2) >> ((*arg2 >> 4 & 1) << 2) & 0xf,
                               uVar6 != 0xf)) {
                                arg1_00 = *(arg1 + 0x2c) + (uVar6 + iVar1) * 0x18;
                                iVar4 = arg2;
                                iVar7 = fcn.001540d8(arg1_00,arg2);
                            }
                            if ((iVar7 != 0) && ((*arg2 & 0x80000) != 0)) {
                                piVar15[0x14] = iVar12;
                                iVar5 = *0x206370;
                                piVar15[0x15] = iVar10;
                                piVar15[0x16] = iVar9;
                                piVar15[0x17] = iVar5;
                                setCopReg(2,arg1_00,*puVar13);
                                setCopReg(2,iVar4,*(iVar14 + -0x60));
                                copFunction(2,0x1e5212a);
                                uVar2 = getCopReg(2,arg1_00);
                                *puVar11 = uVar2;
                                setCopReg(2,arg1_00,*puVar11);
                                setCopReg(2,iVar4,*arg1);
                                copFunction(2,0x1e521a8);
                                uVar2 = getCopReg(2,in_a2);
                                *puVar11 = uVar2;
                                setCopReg(2,arg1_00,*puVar11);
                                setCopReg(2,iVar4,*puVar13);
                                copFunction(2,0x1e521a8);
                                uVar2 = getCopReg(2,in_a2);
                                *(iVar14 + -0x80) = uVar2;
                                pfVar8 = *0x1d7db4;
                                if ((piVar15[0x10] <= *pfVar8) && (*pfVar8 < piVar15[0xc])) {
                                    if ((piVar15[0x11] <= pfVar8[1]) && (pfVar8[1] < piVar15[0xd])) {
                                        if ((piVar15[0x12] <= pfVar8[2]) && (pfVar8[2] < piVar15[0xe])) {
                                            return *0x1d7dc0;
                                        }
                                    }
                                }
                            }
                            iVar5 = piVar15[6];
                            iVar9 = iVar9 + 1;
                            if (iVar5 <= iVar9) break;
                            iVar1 = *(arg1 + 0x18);
                        }
                        iVar7 = piVar15[5];
                    }
                    iVar10 = iVar10 + 1;
                    if (iVar7 <= iVar10) break;
                    iVar9 = piVar15[2];
                }
                iVar5 = piVar15[4];
            }
            iVar12 = iVar12 + 1;
            iVar9 = piVar15[1];
        } while (iVar12 < iVar5);
    }
    return *0x1d7dc0;
}

// @addr 0x001552b0
void fcn.001552b0(s64 arg1,s64 arg2,s64 arg3)

{
    char cVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    s64 iVar6;
    s64 iVar7;
    u32 uVar8;
    s64 iVar9;
    u64 *puVar10;
    f32 fVar11;
    
    iVar9 = 0;
    iVar7 = *0x1d7db4;
    uVar8 = *arg1 & 7;
    iVar3 = *(uVar8 * 4 + 0x1d7d30);
    if ((*arg1 & 0x2000) == 0) {
        if (uVar8 == 2) {
            iVar3 = iVar3 + 0x38;
        }
    }
    iVar6 = *0x1d7db8;
    *(iVar6 + 0x38) = *0x1d7db0;
    uVar8 = *(arg1 + 0x18 + iVar3 * arg3 + 0xc) >> 0x1c;
    uVar2 = func_0x00154088();
    iVar5 = *0x1d7db8;
    *(iVar6 + 0x1c) = uVar2;
    *(iVar5 + 0xf) = arg3;
    iVar5 = *0x1d7db8;
    iVar3 = 0;
    if ((uVar8 != 0xf) && (iVar3 = *0x1d7da8, *0x1d7da8 == 0)) {
        iVar4 = *0x1d7da4;
        if (*0x1d7da4 == 0) {
            iVar3 = 0;
            iVar4 = *0x1d7da0;
            if (*0x1d7da0 == 0) goto code_r0x00155394;
        }
        iVar3 = func_0x001562d0(iVar4,uVar8);
    }
code_r0x00155394:
    *(iVar5 + 0x3c) = iVar3;
    iVar5 = *0x1d7db8;
    *(iVar5 + 0x30) = *0x1d7dc4;
    if (((*arg2 & 0x10000) != 0) && (0 < *0x1d7dc0)) {
        fVar11 = *(iVar5 + 0x2c);
        if (*(iVar7 + 0x2c) <= fVar11) {
            cVar1 = *(iVar7 + 0xe);
            iVar9 = iVar7;
            while( true ) {
                iVar7 = iVar9;
                if ((cVar1 < '\0') || (iVar7 = *0x1d7dbc + cVar1 * 0x40, fVar11 < *(iVar7 + 0x2c))) break;
                cVar1 = *(iVar7 + 0xe);
                iVar9 = iVar7;
            }
        }
        if (iVar9 == 0) {
            *(*0x1d7db8 + 0xe) = *0x1d7db4 - *0x1d7dbc >> 6;
            *0x1d7db4 = *0x1d7db8;
            iVar7 = *0x1d7db8;
            iVar9 = 0;
        }
        else {
            *(*0x1d7db8 + 0xe) = *(iVar9 + 0xe);
            *(iVar9 + 0xe) = *0x1d7db8 - *0x1d7dbc >> 6;
            iVar9 = *0x1d7db8;
        }
    }
    if (*0x1d7dc0 < 0x1f) {
        *0x1d7dc0 = *0x1d7dc0 + 1;
        *0x1d7db8 = *0x1d7dbc + *0x1d7dc0 * 0x40;
    }
    else if ((*arg2 & 0x10000) != 0) {
        cVar1 = *(iVar7 + 0xe);
        *0x1d7dc8 = *0x1d7dc8 | 0x8000;
        if (-1 < cVar1) {
            do {
                iVar9 = iVar7;
                iVar7 = *0x1d7dbc + cVar1 * 0x40;
                cVar1 = *(iVar7 + 0xe);
            } while (-1 < cVar1);
        }
        *(iVar9 + 0xe) = 0xff;
        *0x1d7db8 = iVar7;
    }
    return;
}

// @addr 0x00155740
//WARNING: Removing unreachable block (ram,0x001557b8)

void fcn.00155740(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    u32 uVar4;
    int iVar5;
    u64 *puVar6;
    
    while (arg1 != NULL) {
        iVar5 = arg1;
        if ((*arg1 & 7) == 5) {
            if ((0 < arg3) && (iVar3 = (*arg1 >> 0x18) - 1, -1 < iVar3)) {
                do {
                    iVar2 = iVar5 + 0x18 + *0x1d7d44 * iVar3;
                    iVar3 = iVar3 + -1;
                    iVar1 = *(iVar2 + 0x60);
                    if (iVar1 != 0) {
                        *(iVar2 + 0x60) = iVar1 + arg2;
                    }
                } while (-1 < iVar3);
            }
            uVar4 = *(arg1 + 0xc);
        }
        else {
            uVar4 = *(arg1 + 0xc);
        }
        if (uVar4 == 0) {
            iVar2 = 0;
        }
        else {
            iVar2 = iVar5 + uVar4 * 0x10;
        }
        fcn.00155740(iVar2,arg2,arg3);
        if (*(arg1 + 4) == 0) {
            arg1 = 0;
        }
        else {
            arg1 = iVar5 + *(arg1 + 4) * 0x10;
        }
    }
    return;
}

// @addr 0x00155848
u64 fcn.00155848(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    u8 *puVar5;
    u32 uVar6;
    int iVar7;
    int iVar8;
    s64 iVar9;
    
    func_0x0014b020(0,arg1);
    do {
        iVar4 = arg2;
        if (0 < arg3) {
            if (*(arg1 + 0x2c) != 0) {
                *(arg1 + 0x2c) = *(arg1 + 0x2c) + iVar4;
            }
            if (*(arg1 + 0x28) != 0) {
                *(arg1 + 0x28) = *(arg1 + 0x28) + iVar4;
            }
            if (*(arg1 + 0xc) != 0) {
                *(arg1 + 0xc) = *(arg1 + 0xc) + iVar4;
            }
        }
        func_0x00156638(*(arg1 + 0xc));
        iVar8 = *(arg1 + 0x18) * *(arg1 + 0x1a) * *(arg1 + 0x1c) + -1;
        if (iVar8 < 0) {
            uVar6 = *(arg1 + 0x20);
        }
        else {
            iVar1 = *(arg1 + 0x26);
            while( true ) {
                iVar7 = *(arg1 + 0x28) + iVar1 * iVar8;
                if (*iVar7 != 0x7fff) {
                    uVar6 = *(arg1 + 0x24);
                    while (uVar6 = uVar6 - 1, -1 < uVar6) {
                        uVar2 = *(iVar7 + uVar6 / 2 + 2) >> ((uVar6 & 1) << 2) & 0xf;
                        if (uVar2 != 0xf) {
                            iVar3 = (*iVar7 + uVar2) * 0x18 + *(arg1 + 0x2c);
                            do {
                                puVar5 = iVar3;
                                if (0 < arg3) {
                                    if (*(puVar5 + 8) != 0) {
                                        *(puVar5 + 8) = *(puVar5 + 8) + iVar4;
                                    }
                                    if (*(puVar5 + 0x10) != 0) {
                                        *(puVar5 + 0x10) = *(puVar5 + 0x10) + iVar4;
                                    }
                                }
                                func_0x00156638(*(puVar5 + 0x10));
                                func_0x00155740(*(puVar5 + 8),arg2,arg3);
                                iVar3 = iVar3 + 0x18;
                            } while ((*puVar5 & 1) == 0);
                        }
                    }
                }
                iVar8 = iVar8 + -1;
                if (iVar8 < 0) break;
                iVar1 = *(arg1 + 0x26);
            }
            uVar6 = *(arg1 + 0x20);
        }
        arg1 = arg1 + 0x30;
    } while ((uVar6 & 1) == 0);
    func_0x0014dcd8(iVar9,iVar4,0x7fffffff);
    func_0x0014b020(2,iVar9);
    func_0x0014b020(3,iVar4);
    return 0;
}

// @addr 0x00155c68
{
    s16 iVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    
    uVar2 = *(arg1 + 8);
    iVar4 = 0;
    if (uVar2 < *(*arg1 + 4)) {
        iVar3 = *(arg1 + 4);
        if (iVar3 != NULL) {
            iVar1 = *(*arg1 + 6);
            *(arg1 + 8) = uVar2 + 1;
            iVar4 = iVar3 + 4 + (uVar2 & 3) * iVar1;
            if ((uVar2 + 1 & 3) == 0) {
                *(arg1 + 4) = *iVar3;
                return iVar4;
            }
        }
    }
    return iVar4;
}

// @addr 0x00155d38
{
    s16 iVar1;
    u16 uVar2;
    int *piVar3;
    int *piVar4;
    int iVar5;
    int *piVar6;
    u64 *puVar7;
    
    piVar4 = *arg1;
    piVar6 = piVar4;
    if (piVar4 != NULL) {
        uVar2 = *(arg1 + 4);
        iVar5 = uVar2;
        piVar3 = piVar4;
        while (piVar4 = piVar3, iVar5 = iVar5 + -4, -1 < iVar5) {
            piVar3 = *piVar4;
            piVar6 = piVar4;
        }
        if (piVar4 != NULL) {
            iVar1 = *(arg1 + 6);
            goto code_r0x00155ddc;
        }
    }
    if (*0x1d7f3c != 0) {
        piVar4 = func_0x0016fcd0(*0x1d7f3c,*(arg1 + 6) * 4 + 8);
    }
    if (piVar4 == NULL) {
        return 0;
    }
    *piVar4 = 0;
    if (*arg1 == 0) {
        *arg1 = piVar4;
    }
    if (piVar6 != NULL) {
        *piVar6 = piVar4;
    }
    uVar2 = *(arg1 + 4);
    iVar1 = *(arg1 + 6);
code_r0x00155ddc:
    *(arg1 + 4) = uVar2 + 1;
    return piVar4 + 4 + (uVar2 & 3) * iVar1;
}

// @addr 0x001562d0
{
    return *0x21ae50 + *(arg2 * 4 + arg1 + 3) * 0x28;
}

// @addr 0x001563d0
void fcn.001563d0(int param_1)

{
    int iVar1;
    int *piVar2;
    int iVar3;
    
    iVar1 = *0x21ae54 + -1;
    if (-1 < iVar1) {
        piVar2 = iVar1 * 0x28 + *0x21ae50;
        iVar3 = *piVar2;
        while ((piVar2 = piVar2 + -0x28, iVar3 != param_1 && (iVar1 = iVar1 + -1, -1 < iVar1))) {
            iVar3 = *piVar2;
        }
    }
    return;
}

// @addr 0x00156418
void fcn.00156418(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    int iVar4;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u64 uVar5;
    int iVar6;
    int *piVar7;
    u64 uVar8;
    u64 uVar9;
    int iVar10;
    u64 *puVar11;
    
    iVar6 = *0x21ae54;
    uVar5 = iVar6 + -1;
    iVar10 = arg1;
    iVar4 = *0x21ae58;
    if (-1 < uVar5) {
        iVar6 = (iVar6 + -1) * 0x28 + *0x21ae50;
        do {
            piVar7 = iVar6;
            if (*arg1 == *piVar7) {
                do {
                    uVar8 = arg1 + 7U & 7;
                    uVar9 = arg1 & 7;
                    in_t1 = (*((arg1 + 7U) - uVar8) << (7 - uVar8) * 8 | in_t1 & 0xffffffffffffffffU >> (uVar8 + 1) * 8)
                            & -1L << (8 - uVar9) * 8 | *(arg1 - uVar9) >> uVar9 * 8;
                    uVar8 = arg1 + 0xfU & 7;
                    uVar9 = arg1 + 8U & 7;
                    in_t2 = (*((arg1 + 0xfU) - uVar8) << (7 - uVar8) * 8 |
                            in_t2 & 0xffffffffffffffffU >> (uVar8 + 1) * 8) & -1L << (8 - uVar9) * 8 |
                            *((arg1 + 8U) - uVar9) >> uVar9 * 8;
                    uVar8 = piVar7 + 7U & 7;
                    puVar3 = (piVar7 + 7U) - uVar8;
                    *puVar3 = *puVar3 & -1L << (uVar8 + 1) * 8 | in_t1 >> (7 - uVar8) * 8;
                    uVar8 = piVar7 & 7;
                    *(piVar7 - uVar8) = in_t1 << uVar8 * 8 | *(piVar7 - uVar8) & 0xffffffffffffffffU >> (8 - uVar8) * 8;
                    uVar8 = piVar7 + 0xfU & 7;
                    puVar3 = (piVar7 + 0xfU) - uVar8;
                    *puVar3 = *puVar3 & -1L << (uVar8 + 1) * 8 | in_t2 >> (7 - uVar8) * 8;
                    uVar8 = piVar7 + 2 & 7;
                    puVar3 = (piVar7 + 2) - uVar8;
                    *puVar3 = in_t2 << uVar8 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar8) * 8;
                    arg1 = arg1 + 0x10;
                    piVar7 = piVar7 + 0x10;
                } while (arg1 != iVar10 + 0x20);
                uVar8 = arg1 + 7U & 7;
                uVar9 = arg1 & 7;
                uVar8 = (*((arg1 + 7U) - uVar8) << (7 - uVar8) * 8 | uVar5 & 0xffffffffffffffffU >> (uVar8 + 1) * 8) &
                        -1L << (8 - uVar9) * 8 | *(arg1 - uVar9) >> uVar9 * 8;
                uVar5 = piVar7 + 7U & 7;
                puVar3 = (piVar7 + 7U) - uVar5;
                *puVar3 = *puVar3 & -1L << (uVar5 + 1) * 8 | uVar8 >> (7 - uVar5) * 8;
                uVar5 = piVar7 & 7;
                *(piVar7 - uVar5) = uVar8 << uVar5 * 8 | *(piVar7 - uVar5) & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                return;
            }
            uVar5 = uVar5 + -1;
            iVar6 = iVar6 + -0x28;
        } while (-1 < uVar5);
    }
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
        if (*arg1 == *(iVar4 * 4 + *0x21ae5c)) {
            uVar8 = *0x21ae50;
            uVar9 = *0x21ae54 * 0x28 + *0x21ae50;
            uVar5 = arg1;
            do {
                uVar1 = uVar5 + 7 & 7;
                uVar2 = uVar5 & 7;
                in_t3 = (*((uVar5 + 7) - uVar1) << (7 - uVar1) * 8 | in_t3 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                        -1L << (8 - uVar2) * 8 | *(uVar5 - uVar2) >> uVar2 * 8;
                uVar1 = uVar5 + 0xf & 7;
                uVar2 = uVar5 + 8 & 7;
                uVar8 = (*((uVar5 + 0xf) - uVar1) << (7 - uVar1) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                        -1L << (8 - uVar2) * 8 | *((uVar5 + 8) - uVar2) >> uVar2 * 8;
                uVar1 = uVar9 + 7 & 7;
                puVar3 = (uVar9 + 7) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t3 >> (7 - uVar1) * 8;
                uVar1 = uVar9 & 7;
                *(uVar9 - uVar1) = in_t3 << uVar1 * 8 | *(uVar9 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                uVar1 = uVar9 + 0xf & 7;
                puVar3 = (uVar9 + 0xf) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar8 >> (7 - uVar1) * 8;
                uVar1 = uVar9 + 8 & 7;
                puVar3 = (uVar9 + 8) - uVar1;
                *puVar3 = uVar8 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                uVar5 = uVar5 + 0x10;
                uVar9 = uVar9 + 0x10;
            } while (uVar5 != iVar10 + 0x20);
            uVar8 = uVar5 + 7 & 7;
            uVar1 = uVar5 & 7;
            in_t3 = (*((uVar5 + 7) - uVar8) << (7 - uVar8) * 8 | in_t3 & 0xffffffffffffffffU >> (uVar8 + 1) * 8) &
                    -1L << (8 - uVar1) * 8 | *(uVar5 - uVar1) >> uVar1 * 8;
            uVar5 = uVar9 + 7 & 7;
            puVar3 = (uVar9 + 7) - uVar5;
            *puVar3 = *puVar3 & -1L << (uVar5 + 1) * 8 | in_t3 >> (7 - uVar5) * 8;
            uVar5 = uVar9 & 7;
            *(uVar9 - uVar5) = in_t3 << uVar5 * 8 | *(uVar9 - uVar5) & 0xffffffffffffffffU >> (8 - uVar5) * 8;
            iVar6 = *0x21ae54;
            *0x21ae54 = *0x21ae54 + 1;
            fcn.00156580(iVar6,*arg1);
        }
    }
    return;
}

// @addr 0x00156730
void fcn.00156730(void)

{
    u64 *puVar1;
    
    if (*0x21ae58 != 0) {
        *0x21ae50 = fcn.00120970(0xffffffffffffffff,*0x21ae58 * 0x28,0);
    }
    return;
}

// @addr 0x00156aa8
void fcn.00156aa8(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    int iVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    u64 *puVar10;
    
    uVar4 = *arg1 & 7;
    iVar9 = *(uVar4 * 4 + 0x1d7d30);
    if ((*arg1 & 0x2000) == 0) {
        if (uVar4 == 2) {
            iVar9 = iVar9 + 0x38;
        }
    }
    iVar9 = *(arg1 + 0x18 + iVar9 * arg2 + 100);
    iVar5 = -1;
    if (iVar9 != 0) {
        iVar7 = *0x700008b8 / 2;
        iVar3 = (*0x700008b8 + 1) / 2;
        iVar6 = *0x700008b8;
        if (*0x700008b8 != 0) {
            do {
                iVar1 = *(iVar7 * 4 + 0x70000000 + 0x4b8);
                if (iVar1 == iVar9) {
                    return;
                }
                iVar3 = (iVar3 + 1) / 2;
                if (iVar1 < iVar9) {
                    iVar8 = iVar7 + 1;
                    iVar5 = iVar7;
                    if (iVar7 + iVar3 < iVar6) {
                        iVar8 = iVar7 + 1;
                        iVar1 = iVar7 + iVar3;
                    }
                    else {
                        iVar1 = iVar6 + -1;
                    }
                }
                else {
                    iVar8 = iVar5 + 1;
                    iVar1 = iVar7 - iVar3;
                    iVar6 = iVar7;
                    if (iVar7 - iVar3 <= iVar5) {
                        iVar1 = iVar8;
                    }
                }
                iVar7 = iVar1;
            } while (iVar6 != iVar8);
        }
        if (*0x700008b8 < 0x100) {
            if (iVar6 < *0x700008b8) {
                iVar3 = *0x700008b8 * 4 + 0x70000000;
                iVar5 = *0x700008b8;
                do {
                    iVar5 = iVar5 + -1;
                    *(iVar3 + 0x4b8) = *(iVar3 + 0x4b4);
                    iVar3 = iVar3 + -4;
                } while (iVar6 < iVar5);
            }
            *0x700008b8 = *0x700008b8 + 1;
            *(iVar6 * 4 + 0x70000000 + 0x4b8) = iVar9;
        }
    }
    iVar9 = *0x700004b0 * 4;
    *0x700004b0 = *0x700004b0 + 1;
    uVar2 = func_0x001570c8();
    *(iVar9 + 0x70000000 + 0xb0) = uVar2;
    return;
}

// @addr 0x00156e60
u64 fcn.00156e60(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 uVar2;
    u64 in_at;
    u64 extraout_at;
    u64 in_v0;
    u64 uVar3;
    u64 in_v1;
    u32 uVar4;
    int iVar5;
    u32 uVar6;
    int iVar7;
    int iVar8;
    u64 uVar9;
    int iVar10;
    u64 *puVar11;
    u8 auVar12 [16];
    
    auVar12._8_8_ = in_v1;
    auVar12._0_8_ = in_v0;
    puVar11 = iVar10 + -0x80;
    uVar9 = 0;
    uVar1 = *arg1;
    uVar4 = uVar1 & 7;
    uVar6 = uVar1 >> 0x18;
    iVar5 = *(uVar4 * 4 + 0x1d7d30);
    if (((uVar1 & 0x2000) == 0) && (uVar4 == 2)) {
        iVar5 = iVar5 + 0x38;
    }
    iVar7 = arg1 + 0x18;
    if (uVar4 == 2) {
        iVar8 = 0;
        if (uVar6 != 0) {
            do {
                prefetch(iVar7 + iVar5,0);
                auVar12 = func_0x00158e38(arg1,arg2,iVar7,iVar8);
                iVar8 = iVar8 + 1;
                iVar7 = iVar7 + iVar5;
                in_at = extraout_at;
            } while (iVar8 < uVar6);
        }
        getCopControlWord(2,0x7801);
        copFunction(2,0x3b8);
        getCopControlWord(2,0x7801);
        uVar2 = getCopReg(2,in_at);
        *puVar11 = uVar2;
        uVar2 = getCopReg(2,auVar12._0_8_);
        *(iVar10 + -0x70) = uVar2;
        uVar2 = getCopReg(2,auVar12._8_8_);
        *(iVar10 + -0x60) = uVar2;
        iVar5 = getCopControlWord(2,0x801);
        if (iVar5 != 0) {
            *0x70000020 = *(puVar11 + 4);
            *0x70000010 = puVar11[2];
            *0x70000000 = *puVar11;
            *0x70000024 = func_0x001570c8(arg1);
            *0x70000028 = *0x700004b4;
            *0x70000034 = *0x1d7dc4;
            *0x70000030 = *0x700000ac;
            if (*0x700000ac == 0) {
                *0x70000030 = *0x700000a8;
            }
            uVar9 = 1;
            *0x7000002c = iVar5;
        }
    }
    else {
        iVar10 = 0;
        if (uVar6 != 0) {
            do {
                prefetch(iVar7 + iVar5,0);
                iVar8 = iVar10 + 1;
                uVar3 = func_0x00158cc0(arg1,arg2,uVar4,iVar7,iVar10);
                iVar7 = iVar7 + iVar5;
                uVar9 = uVar9 | uVar3;
                iVar10 = iVar8;
            } while (iVar8 < uVar6);
            return uVar9;
        }
    }
    return uVar9;
}

// @addr 0x001573e0
u32 fcn.001573e0(s64 arg1,s64 arg2)

{
    int iVar1;
    u8 uVar2;
    int iVar3;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 uVar4;
    u64 extraout_at_01;
    u8 *arg1_00;
    u64 *puVar5;
    u64 in_a2;
    u64 in_a3;
    u8 *puVar6;
    u64 *puVar7;
    u8 auVar8 [16];
    
    fcn.001572b8(arg1,arg2);
    if (*0x7000002c != 0) {
        *0x70000040 = *0x70000000;
        *0x70000050 = *0x70000010;
        *0x70000060 = *0x70000020;
        *0x70000070 = *0x70000030;
        *0x700008c0 = 1;
    }
    if (0 < *0x700004b0) {
        while (*0x700004b0 = *0x700004b0 + -1, -1 < *0x700004b0) {
            iVar3 = *(*0x700004b0 * 4 + 0x70000000 + 0xb0);
            puVar5 = puVar7;
            auVar8 = func_0x0014c620(iVar3,puVar7);
            iVar1 = getCopControlWord(2,0x7801);
            setCopReg(2,iVar1,*puVar7);
            setCopReg(2,puVar5,puVar7[2]);
            setCopReg(2,in_a2,puVar7[4]);
            setCopReg(2,in_a3,puVar7[6]);
            copFunction(2,0x238);
            getCopControlWord(2,0x7801);
            arg1_00 = *(iVar3 + 0x60);
            *0x700004b4 = iVar3;
            if ((*0x700008bc & 0x20000) == 0) {
                puVar5 = arg2;
                auVar8 = fcn.001572b8(arg1_00,arg2);
                uVar4 = extraout_at_01;
            }
            else {
                *0x700000ac = *(arg1_00 + 0x10);
                *0x7000002c = 0;
                uVar4 = extraout_at;
                puVar6 = arg1_00;
                do {
                    if (*(puVar6 + 2) < 1) {
                        uVar2 = *puVar6;
                    }
                    else {
                        if (*(puVar6 + 0xc) == -1) {
                            arg1_00 = NULL;
                        }
                        else {
                            arg1_00 = *(puVar6 + 8) + *(puVar6 + 0xc) * 0x10;
                        }
                        puVar5 = arg2;
                        auVar8 = func_0x00157018(arg1_00,arg2);
                        uVar2 = *puVar6;
                        uVar4 = extraout_at_00;
                    }
                    puVar6 = puVar6 + 0x18;
                } while ((uVar2 & 1) == 0);
                *0x700000ac = 0;
            }
            if (*0x7000002c != 0) {
                *0x70000060 = *0x70000020;
                *0x70000070 = *0x70000030;
                *0x700008c0 = 1;
                setCopReg(2,uVar4,*0x70000000);
                setCopReg(2,auVar8._0_8_,*puVar7);
                setCopReg(2,auVar8._8_8_,puVar7[2]);
                setCopReg(2,arg1_00,puVar7[4]);
                setCopReg(2,puVar5,puVar7[6]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c120be);
                copFunction(2,0x1c0284b);
                *0x70000040 = getCopReg(2,uVar4);
                setCopReg(2,uVar4,*0x70000010);
                setCopReg(2,auVar8._0_8_,*puVar7);
                setCopReg(2,auVar8._8_8_,puVar7[2]);
                setCopReg(2,arg1_00,puVar7[4]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c1204a);
                *0x70000050 = getCopReg(2,uVar4);
            }
            getCopControlWord(2,0x7801);
            copFunction(2,0x2b8);
        }
        *0x700004b0 = 0;
        *0x700004b4 = 0;
    }
    return *0x700008c0;
}

// @addr 0x001581c8
u32 fcn.001581c8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 uVar1;
    u32 uVar2;
    u64 extraout_at;
    u64 extraout_at_00;
    int iVar3;
    int iVar4;
    u64 uVar5;
    s64 iVar6;
    u32 *puVar7;
    u64 *puVar8;
    s64 iVar9;
    u64 *puVar10;
    f32 *pfVar11;
    f32 *in_t0;
    u32 uVar12;
    u16 uVar13;
    u64 *puVar14;
    int iVar15;
    u64 *noname_0;
    f32 fVar16;
    f32 fVar17;
    u32 uVar18;
    u32 uVar19;
    f32 in_f12;
    u32 in_f20;
    u8 auVar20 [16];
    
    noname_0 = iVar15 + -0x140;
    fVar16 = *in_t0;
    *(noname_0 + 0x26) = in_f20;
    *0x7000006c = 0;
    if (((*arg4 != fVar16) || (*(arg4 + 4) != in_t0[1])) || (uVar18 = 0, *(arg4 + 8) != in_t0[2])) {
        iVar6 = arg4;
        fcn.001567f8();
        *0x7000008c = 0x70000940;
        *0x70000090 = 0x70002440;
        *0x700004b0 = 0;
        *0x70000080 = 0;
        *0x70000084 = 0x70000940;
        *0x70000088 = 0x70002440;
        *0x70000098 = 0;
        *0x70000094 = 0;
        *0x700000a8 = 0;
        *0x700000ac = 0;
        *0x700004b4 = 0;
        fcn.0015e2c8(arg1);
        fcn.00155250(0x7000009c,0x700000a0,0x700000a4);
        *0x700008b8 = 0;
        if (in_f12 == 0.0) {
            *0x700008bc = 0x80000;
        }
        else {
            *0x700008bc = 0;
        }
        uVar18 = *(arg4 + 4);
        uVar19 = *(arg4 + 8);
        *(noname_0 + 8) = *arg4;
        *(noname_0 + 0x44) = uVar18;
        *(noname_0 + 9) = uVar19;
        *(noname_0 + 0x4c) = in_f12;
        iVar9 = arg4;
        pfVar11 = in_t0;
        fcn.00156838(noname_0,arg4);
        uVar5 = fcn.00156820();
        copFunction(2,0x38);
        iVar3 = getCopControlWord(2,0x7801);
        setCopReg(2,iVar3,*noname_0);
        setCopReg(2,iVar9,noname_0[2]);
        setCopReg(2,pfVar11,noname_0[4]);
        setCopReg(2,iVar6,noname_0[6]);
        copFunction(2,0xb8);
        uVar18 = getCopControlWord(2,0x7801);
        setCopReg(2,extraout_at,*(iVar15 + -0x100));
        setCopReg(2,uVar5,*in_t0);
        copFunction(2,0x138);
        iVar3 = 0;
        iVar6 = func_0x0015e9a8(uVar18);
        if ((0 < iVar6) && ((arg1 & 10U) != 0)) {
            *0x700008c0 = 0;
            iVar6 = func_0x0015e9b8();
            iVar3 = fcn.001573e0(iVar6,arg3);
        }
        if ((arg1 & 5U) != 0) {
            iVar4 = func_0x001580a8(arg2,arg3,arg4,in_t0);
            iVar3 = iVar3 + iVar4;
        }
        *0x1d7dc0 = 0;
        if (iVar3 != 0) {
            noname_0[10] = *0x70000040;
            noname_0[0xc] = *0x70000050;
            noname_0[0xe] = *0x70000060;
            noname_0[0x10] = *0x70000070;
            func_0x0014e6e0();
            puVar7 = func_0x0014e740(0);
            uVar1 = *(noname_0 + 0xe);
            *puVar7 = *(noname_0 + 10);
            *(puVar7 + 3) = 0;
            puVar7[1] = *(noname_0 + 0x54);
            uVar18 = *(noname_0 + 0xb);
            *(puVar7 + 0xf) = uVar1;
            puVar7[2] = uVar18;
            fVar16 = *arg4;
            fVar17 = *in_t0;
            puVar7[7] = *(noname_0 + 0x74);
            uVar18 = *(noname_0 + 0x84);
            puVar7[0xe] = *(noname_0 + 0xf);
            puVar7[0xc] = uVar18;
            puVar7[4] = fVar17 - fVar16;
            iVar3 = *(noname_0 + 0x10);
            puVar7[5] = in_t0[1] - *(arg4 + 4);
            puVar7[6] = in_t0[2] - *(arg4 + 8);
            puVar7[8] = *(noname_0 + 0xc);
            uVar18 = *0x2063a4;
            puVar7[9] = *(noname_0 + 100);
            uVar19 = *(noname_0 + 0xd);
            puVar7[0xb] = uVar18;
            puVar7[10] = uVar19;
            if (iVar3 == 0) {
                puVar7[0xf] = 0;
            }
            else {
                uVar2 = **(noname_0 + 0x74);
                uVar12 = uVar2 & 7;
                iVar4 = *(uVar12 * 4 + 0x1d7d30);
                if (((uVar2 & 0x2000) == 0) && (uVar12 == 2)) {
                    iVar4 = iVar4 + 0x38;
                }
                iVar6 = *(*(noname_0 + 0x74) + 0x18 + iVar4 * *(noname_0 + 0xe) + 0xc) >> 0x1c;
                if (iVar6 == 0xf) {
                    puVar7[0xf] = 0;
                }
                else {
                    uVar18 = fcn.001562d0(iVar3,iVar6);
                    puVar7[0xf] = uVar18;
                }
            }
            if (*(noname_0 + 0x7c) == 2) {
                uVar13 = *(puVar7 + 3) | 8;
            }
            else {
                uVar13 = *(puVar7 + 3) | 0x100;
            }
            *(puVar7 + 3) = uVar13;
            iVar3 = puVar7[0xe];
            if (iVar3 != 0) {
                puVar10 = *(iVar3 + 0x1c);
                if (puVar10 == NULL) {
                    puVar10 = iVar15 + -0xb0;
                    uVar5 = special2((iVar3 + 0x20)[1],*(iVar3 + 0x20),0xe,9);
                    *puVar10 = uVar5;
                    uVar5 = special2((puVar7[0xe] + 0x30)[1],*(puVar7[0xe] + 0x30),0xe,9);
                    *(iVar15 + -0xa0) = uVar5;
                    uVar5 = special2((puVar7[0xe] + 0x40)[1],*(puVar7[0xe] + 0x40),0xe,9);
                    *(iVar15 + -0x90) = uVar5;
                    uVar5 = special2((puVar7[0xe] + 0x50)[1],*(puVar7[0xe] + 0x50),0xe,9);
                    *(iVar15 + -0x80) = uVar5;
                    puVar14 = puVar10;
                }
                else {
                    puVar14 = iVar15 + -0xb0;
                }
                puVar8 = puVar14;
                auVar20 = sym.sceVu0InversMatrix(puVar14,puVar10);
                setCopReg(2,extraout_at_00,*(iVar15 + -0xf0));
                setCopReg(2,auVar20._0_8_,*puVar14);
                setCopReg(2,auVar20._8_8_,puVar14[2]);
                setCopReg(2,puVar8,puVar14[4]);
                setCopReg(2,puVar10,puVar14[6]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c120be);
                copFunction(2,0x1c0284b);
                uVar5 = getCopReg(2,extraout_at_00);
                *(iVar15 + -0x70) = uVar5;
                setCopReg(2,extraout_at_00,*(iVar15 + -0xe0));
                setCopReg(2,auVar20._0_8_,*puVar14);
                setCopReg(2,auVar20._8_8_,puVar14[2]);
                setCopReg(2,puVar8,puVar14[4]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c1204a);
                uVar5 = getCopReg(2,extraout_at_00);
                *(iVar15 + -0x60) = uVar5;
                *puVar7 = *(noname_0 + 0x1a);
                puVar7[1] = *(noname_0 + 0xd4);
                puVar7[2] = *(noname_0 + 0x1b);
                puVar7[8] = *(noname_0 + 0x1c);
                puVar7[9] = *(noname_0 + 0xe4);
                puVar7[10] = *(noname_0 + 0x1d);
            }
            *0x1d7dc0 = 1;
        }
        uVar18 = *0x1d7dc0;
    }
    return uVar18;
}

// @addr 0x00158658
void fcn.00158658(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 uVar8;
    int iVar9;
    u64 uVar10;
    
    uVar10 = *arg2;
    iVar9 = arg2;
    uVar1 = uVar10 >> 0x20;
    puVar7 = (uVar1 >> 0xf & 0x1ff8) + iVar9;
    uVar2 = special2(*((uVar10 & 0x3ff) * 8 + iVar9),0,0x16,8);
    uVar3 = special2(*((uVar10 >> 7 & 0x1ff8) + iVar9),0,0x16,8);
    uVar4 = special2(*((uVar10 >> 0x11 & 0x1ff8) + iVar9),0,0x16,8);
    uVar5 = special2(*((uVar10 >> 0x1b & 0x1ff8) + iVar9),0,0x16,8);
    uVar6 = special2(*((uVar1 >> 5 & 0x1ff8) + iVar9),0,0x16,8);
    signalDebugBreakpointException();
    signalDebugBreakpointException();
    signalDebugBreakpointException();
    signalDebugBreakpointException();
    signalDebugBreakpointException();
    uVar8 = special2(puVar7[1],*puVar7,0xe,9);
    *arg1 = uVar2;
    *(arg1 + 0x10) = uVar3;
    *(arg1 + 0x20) = uVar4;
    *(arg1 + 0x30) = uVar5;
    *(arg1 + 0x40) = uVar6;
    *(arg1 + 0x50) = uVar8;
    *(arg1 + 0x60) = arg3;
    return;
}

// @addr 0x00159030
void fcn.00159030(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    int iVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    u64 *puVar10;
    
    uVar4 = *arg1 & 7;
    iVar9 = *(uVar4 * 4 + 0x1d7d30);
    if ((*arg1 & 0x2000) == 0) {
        if (uVar4 == 2) {
            iVar9 = iVar9 + 0x38;
        }
    }
    iVar9 = *(arg1 + 0x18 + iVar9 * arg2 + 100);
    iVar5 = -1;
    if (iVar9 != 0) {
        iVar7 = *0x70000838 / 2;
        iVar3 = (*0x70000838 + 1) / 2;
        iVar6 = *0x70000838;
        if (*0x70000838 != 0) {
            do {
                iVar1 = *(iVar7 * 4 + 0x70000000 + 0x438);
                if (iVar1 == iVar9) {
                    return;
                }
                iVar3 = (iVar3 + 1) / 2;
                if (iVar1 < iVar9) {
                    iVar8 = iVar7 + 1;
                    iVar5 = iVar7;
                    if (iVar7 + iVar3 < iVar6) {
                        iVar8 = iVar7 + 1;
                        iVar1 = iVar7 + iVar3;
                    }
                    else {
                        iVar1 = iVar6 + -1;
                    }
                }
                else {
                    iVar8 = iVar5 + 1;
                    iVar1 = iVar7 - iVar3;
                    iVar6 = iVar7;
                    if (iVar7 - iVar3 <= iVar5) {
                        iVar1 = iVar8;
                    }
                }
                iVar7 = iVar1;
            } while (iVar6 != iVar8);
        }
        if (*0x70000838 < 0x100) {
            if (iVar6 < *0x70000838) {
                iVar3 = *0x70000838 * 4 + 0x70000000;
                iVar5 = *0x70000838;
                do {
                    iVar5 = iVar5 + -1;
                    *(iVar3 + 0x438) = *(iVar3 + 0x434);
                    iVar3 = iVar3 + -4;
                } while (iVar6 < iVar5);
            }
            *0x70000838 = *0x70000838 + 1;
            *(iVar6 * 4 + 0x70000000 + 0x438) = iVar9;
        }
    }
    iVar9 = *0x70000430 * 4;
    *0x70000430 = *0x70000430 + 1;
    uVar2 = func_0x00159520();
    *(iVar9 + 0x70000000 + 0x30) = uVar2;
    return;
}

// @addr 0x00159e00
{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    u64 uVar4;
    u32 *puVar5;
    s64 arg1;
    u32 uVar6;
    int iVar7;
    u8 uVar8;
    u16 uVar9;
    int iVar10;
    int iVar11;
    u64 *puVar12;
    u32 uVar13;
    u32 uVar14;
    
    puVar12 = iVar11 + -0x80;
    getCopControlWord(2,0x7801);
    copFunction(2,0x3b8);
    iVar10 = getCopControlWord(2,0x7801);
    arg1 = iVar10;
    iVar10 = getCopControlWord(2,0x800);
    iVar1 = getCopControlWord(2,0x1800);
    iVar10 = iVar10 + -1;
    *0x1d7dc0 = 0;
    func_0x0014e6e0();
    if (iVar10 != -1) {
        do {
            copFunction(2,0x1e4137c);
            copFunction(2,0x1e5137c);
            copFunction(2,0x1e6137c);
            copFunction(2,0x1e7137c);
            uVar4 = getCopReg(2,arg1);
            *puVar12 = uVar4;
            uVar4 = getCopReg(2,param_2);
            *(iVar11 + -0x70) = uVar4;
            uVar4 = getCopReg(2,param_3);
            *(iVar11 + -0x60) = uVar4;
            uVar4 = getCopReg(2,param_4);
            (iVar11 + -0x60)[2] = uVar4;
            iVar7 = *0x1d7dc0;
            *0x1d7dc0 = *0x1d7dc0 + 1;
            puVar5 = func_0x0014e740(iVar7);
            uVar13 = *puVar12;
            *(puVar5 + 3) = 0;
            *puVar5 = uVar13;
            puVar5[1] = *(puVar12 + 4);
            puVar5[2] = *(puVar12 + 1);
            uVar8 = 0xff;
            if (iVar10 != 0) {
                uVar8 = *0x1d7dc0;
            }
            *(puVar5 + 0xe) = uVar8;
            *(puVar5 + 0xf) = *(puVar12 + 4);
            uVar13 = *(puVar12 + 0x24);
            puVar5[8] = *(puVar12 + 2);
            puVar5[7] = uVar13;
            uVar13 = *(puVar12 + 5);
            puVar5[9] = *(puVar12 + 0x14);
            uVar2 = *(puVar12 + 0x34);
            uVar14 = *(puVar12 + 3);
            puVar5[0xe] = uVar13;
            puVar5[10] = uVar14;
            puVar5[0xc] = uVar2;
            arg1 = *(puVar12 + 6);
            puVar5[0xb] = *(puVar12 + 0xc);
            if (arg1 == 0) {
                puVar5[0xf] = 0;
            }
            else {
                uVar3 = **(puVar12 + 0x24);
                uVar6 = uVar3 & 7;
                iVar7 = *(uVar6 * 4 + 0x1d7d30);
                if (((uVar3 & 0x2000) == 0) && (uVar6 == 2)) {
                    iVar7 = iVar7 + 0x38;
                }
                param_2 = *(*(puVar12 + 0x24) + 0x18 + iVar7 * *(puVar12 + 4) + 0xc) >> 0x1c;
                if (param_2 == 0xf) {
                    puVar5[0xf] = 0;
                }
                else {
                    uVar13 = fcn.001562d0(arg1,param_2);
                    puVar5[0xf] = uVar13;
                }
            }
            if (*(puVar12 + 0x2c) == 2) {
                uVar9 = *(puVar5 + 3) | 8;
            }
            else {
                uVar9 = *(puVar5 + 3) | 0x100;
            }
            *(puVar5 + 3) = uVar9;
            iVar10 = iVar10 + -1;
        } while (iVar10 != -1);
    }
    if (0x20 < iVar1) {
        *0x1d7dc8 = *0x1d7dc8 | 0x8000;
    }
    return *0x1d7dc0;
}

// @addr 0x0015d870
{
    u8 uVar1;
    u32 uVar2;
    int iVar3;
    u64 uVar4;
    u32 uVar5;
    int iVar6;
    s64 iVar7;
    int iVar8;
    int iVar9;
    u64 *puVar10;
    u32 in_f20;
    
    *(puVar10 + 8) = in_f20;
    iVar9 = 0;
    uVar4 = func_0x0015dc08();
    func_0x0015db98(arg2,arg3,arg4);
    func_0x0014e6e0();
    fcn.0015e2c8(arg1);
    iVar8 = *0x21b6f0 + -1;
    if (-1 < iVar8) {
        iVar7 = iVar8 * 0x40 + 0x21aee0;
        iVar3 = *(iVar7 + 0x2c);
        while( true ) {
            uVar1 = *(iVar7 + 0x1f);
            uVar2 = *iVar3;
            uVar5 = uVar2 & 7;
            iVar6 = *(uVar5 * 4 + 0x1d7d30);
            if (((uVar2 & 0x2000) == 0) && (uVar5 == 2)) {
                iVar6 = iVar6 + 0x38;
            }
            iVar8 = iVar8 + -1;
            func_0x0015e3b8(*(iVar7 + 0x48));
            func_0x0014e210(*(iVar7 + 0x40),*(iVar7 + 0x48),*(iVar7 + 0x4c));
            iVar7 = iVar7 + -0x40;
            iVar3 = func_0x00153bb0(iVar3,uVar4,iVar3 + 0x18 + iVar6 * uVar1);
            iVar9 = iVar9 + iVar3;
            func_0x0015e368(0);
            if (iVar8 < 0) break;
            iVar3 = *(iVar7 + 0x2c);
        }
    }
    return iVar9;
}

// @addr 0x0015db98
void fcn.0015db98(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 *puVar2;
    u32 in_f12;
    u32 in_f20;
    
    *(puVar2 + 3) = in_f20;
    fcn.0014b970(*0x21bc58,0,arg2,arg3);
    iVar1 = *0x21bc58;
    *(*0x21bc58 + 0x24) = arg1;
    *(iVar1 + 0x18) = in_f12;
    return;
}

// @addr 0x0015e390
void fcn.0015e390(s64 arg1)

{
    int iVar1;
    u64 extraout_at;
    u64 *puVar2;
    u32 *puVar3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar4;
    s64 iVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    u64 *puVar10;
    u64 uVar11;
    
    iVar1 = *0x21bc54;
    puVar3 = *0x21bc54;
    uVar11 = *puVar10;
    puVar9[5] = uVar11;
    if (arg1 == 0) {
        return;
    }
    iVar4 = iVar1 + 0x18;
    iVar5 = iVar4;
    uVar6 = *puVar3 & 7;
    uVar7 = *puVar3 & 0x2000;
    uVar8 = uVar6 * 4 + 0x1d7d30;
    if (uVar7 == 0) {
        uVar8 = uVar6 ^ 2;
    }
    puVar2 = func_0x0014c828(puVar3,iVar4);
    iVar4 = *(arg1 + 0x1c);
    if (iVar4 == 0) {
        iVar4 = 0x21a9b0;
        sym.memcpy(0x21a9b0,arg1 + 0x20,0x40);
    }
    uVar11 = sym.sceVu0InversMatrix(0x21a9b0,iVar4);
    if (puVar2 != NULL) {
        setCopReg(2,in_t0,*0x21a9b0);
        setCopReg(2,in_t1,*0x21a9c0);
        setCopReg(2,in_t2,*0x21a9d0);
        setCopReg(2,iVar5,*0x21a9e0);
        setCopReg(2,uVar6,*puVar2);
        setCopReg(2,uVar7,puVar2[2]);
        setCopReg(2,uVar8,puVar2[4]);
        setCopReg(2,0x21a9b0,puVar2[6]);
        copFunction(2,0x1ec41bc);
        copFunction(2,0x1ec48bd);
        copFunction(2,0x1ec50be);
        copFunction(2,0x1ec584b);
        copFunction(2,0x1ed41bc);
        copFunction(2,0x1ed48bd);
        copFunction(2,0x1ed50be);
        copFunction(2,0x1ed588b);
        *0x21a9b0 = getCopReg(2,extraout_at);
        copFunction(2,0x1ee41bc);
        copFunction(2,0x1ee48bd);
        copFunction(2,0x1ee50be);
        copFunction(2,0x1ee584b);
        *0x21a9c0 = getCopReg(2,uVar11);
        copFunction(2,0x1ef41bc);
        copFunction(2,0x1ef48bd);
        copFunction(2,0x1ef50be);
        copFunction(2,0x1ef588b);
        *0x21a9d0 = getCopReg(2,extraout_at);
        *0x21a9e0 = getCopReg(2,uVar11);
    }
    iVar5 = iVar1 + 0x18;
    switch(*puVar3 & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
        *(iVar5 + 0x1c) = 0x21a9b0;
        return;
    case 2:
        *(iVar5 + 8) = 0x21a9b0;
        return;
    case 5:
        *(iVar5 + 0x1c) = 0x21a9b0;
    }
    return;
}

// @addr 0x0015e3b8
void fcn.0015e3b8(s64 arg1)

{
    int iVar1;
    u64 extraout_at;
    u64 *puVar2;
    u32 *puVar3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar4;
    s64 iVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    u64 *puVar10;
    u64 uVar11;
    
    iVar1 = *0x21bc58;
    puVar3 = *0x21bc58;
    uVar11 = *puVar10;
    puVar9[5] = uVar11;
    if (arg1 == 0) {
        return;
    }
    iVar4 = iVar1 + 0x18;
    iVar5 = iVar4;
    uVar6 = *puVar3 & 7;
    uVar7 = *puVar3 & 0x2000;
    uVar8 = uVar6 * 4 + 0x1d7d30;
    if (uVar7 == 0) {
        uVar8 = uVar6 ^ 2;
    }
    puVar2 = func_0x0014c828(puVar3,iVar4);
    iVar4 = *(arg1 + 0x1c);
    if (iVar4 == 0) {
        iVar4 = 0x21a9b0;
        sym.memcpy(0x21a9b0,arg1 + 0x20,0x40);
    }
    uVar11 = sym.sceVu0InversMatrix(0x21a9b0,iVar4);
    if (puVar2 != NULL) {
        setCopReg(2,in_t0,*0x21a9b0);
        setCopReg(2,in_t1,*0x21a9c0);
        setCopReg(2,in_t2,*0x21a9d0);
        setCopReg(2,iVar5,*0x21a9e0);
        setCopReg(2,uVar6,*puVar2);
        setCopReg(2,uVar7,puVar2[2]);
        setCopReg(2,uVar8,puVar2[4]);
        setCopReg(2,0x21a9b0,puVar2[6]);
        copFunction(2,0x1ec41bc);
        copFunction(2,0x1ec48bd);
        copFunction(2,0x1ec50be);
        copFunction(2,0x1ec584b);
        copFunction(2,0x1ed41bc);
        copFunction(2,0x1ed48bd);
        copFunction(2,0x1ed50be);
        copFunction(2,0x1ed588b);
        *0x21a9b0 = getCopReg(2,extraout_at);
        copFunction(2,0x1ee41bc);
        copFunction(2,0x1ee48bd);
        copFunction(2,0x1ee50be);
        copFunction(2,0x1ee584b);
        *0x21a9c0 = getCopReg(2,uVar11);
        copFunction(2,0x1ef41bc);
        copFunction(2,0x1ef48bd);
        copFunction(2,0x1ef50be);
        copFunction(2,0x1ef588b);
        *0x21a9d0 = getCopReg(2,extraout_at);
        *0x21a9e0 = getCopReg(2,uVar11);
    }
    iVar5 = iVar1 + 0x18;
    switch(*puVar3 & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
        *(iVar5 + 0x1c) = 0x21a9b0;
        return;
    case 2:
        *(iVar5 + 8) = 0x21a9b0;
        return;
    case 5:
        *(iVar5 + 0x1c) = 0x21a9b0;
    }
    return;
}

// @addr 0x0015f170
{
    return *(arg1 + 0xc) + arg2 * 0x30;
}

// @addr 0x0015f2f0
void fcn.0015f2f0(s64 arg1)

{
    s16 iVar1;
    u16 uVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    s16 *piVar7;
    u32 uVar8;
    int *piVar9;
    int *piVar10;
    u32 *puVar11;
    u64 *puVar12;
    
    if (arg1 != 0) {
        uVar8 = *arg1;
        iVar6 = arg1;
        if ((uVar8 & 0x800000) == 0) {
            piVar9 = NULL;
        }
        else {
            iVar4 = *((uVar8 & 7) * 4 + 0x1d7d30);
            if (((uVar8 & 0x2000) == 0) && ((uVar8 & 7) == 2)) {
                iVar4 = iVar4 + 0x38;
            }
            iVar5 = iVar6 + 0x18 + iVar4 * (uVar8 >> 0x18);
            iVar4 = iVar5 + 8;
            if ((uVar8 & 0x400000) == 0) {
                iVar4 = iVar5;
            }
            piVar9 = iVar4;
            if ((uVar8 & 0x100000) != 0) {
                piVar9 = iVar4 + 0x18;
            }
        }
        if (*piVar9 != 0) {
            if ((uVar8 & 0x400000) == 0) {
                piVar10 = NULL;
            }
            else {
                iVar4 = *((uVar8 & 7) * 4 + 0x1d7d30);
                if (((uVar8 & 0x2000) == 0) && ((uVar8 & 7) == 2)) {
                    iVar4 = iVar4 + 0x38;
                }
                piVar10 = iVar6 + 0x18 + iVar4 * (uVar8 >> 0x18);
            }
            iVar4 = piVar9[1];
            uVar8 = *iVar4;
            if ((uVar8 & 0x400000) == 0) {
                piVar3 = NULL;
            }
            else {
                iVar5 = *((uVar8 & 7) * 4 + 0x1d7d30);
                if (((uVar8 & 0x2000) == 0) && ((uVar8 & 7) == 2)) {
                    iVar5 = iVar5 + 0x38;
                }
                piVar3 = iVar4 + 0x18 + iVar5 * (uVar8 >> 0x18);
            }
            uVar8 = *iVar4;
            if ((uVar8 & 0x800000) == 0) {
                puVar11 = NULL;
            }
            else {
                iVar5 = *((uVar8 & 7) * 4 + 0x1d7d30);
                if (((uVar8 & 0x2000) == 0) && ((uVar8 & 7) == 2)) {
                    iVar5 = iVar5 + 0x38;
                }
                iVar5 = iVar4 + 0x18 + iVar5 * (uVar8 >> 0x18);
                iVar4 = iVar5 + 8;
                if ((uVar8 & 0x400000) == 0) {
                    iVar4 = iVar5;
                }
                puVar11 = iVar4;
                if ((uVar8 & 0x100000) != 0) {
                    puVar11 = iVar4 + 0x18;
                }
            }
            if ((piVar3 != NULL) && (*piVar3 != NULL)) {
                (**piVar3)(piVar9[1],arg1,piVar3[1]);
            }
            if (piVar10 == NULL) {
                iVar6 = *(iVar6 + 0x18 + 0xc);
            }
            else {
                if (*piVar10 != NULL) {
                    (**piVar10)(arg1,piVar9[1],piVar10[1]);
                }
                iVar6 = *(iVar6 + 0x18 + 0xc);
            }
            uVar8 = 0x19;
            iVar4 = 3;
            do {
                if ((iVar6 >> (uVar8 & 0x1f) & 1U) != 0) break;
                iVar5 = iVar4 + -1;
                uVar8 = iVar4 + 0x15;
                iVar4 = iVar5;
            } while (-1 < iVar5);
            piVar7 = iVar4 * 0xc + 0x21c6cc;
            iVar6 = *piVar9;
            iVar4 = *(piVar7 + 4);
            iVar1 = *piVar7;
            if (iVar1 == 0) {
                trap(0);
            }
            uVar2 = piVar7[2];
            *puVar11 = 0;
            *piVar9 = 0;
            piVar7[2] = uVar2 & ~((iVar6 - iVar4) / iVar1);
        }
    }
    return;
}

// @addr 0x0015f6a8
u32 fcn.0015f6a8(s64 arg1)

{
    u32 uVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    
    uVar1 = *arg1;
    if ((uVar1 & 0x800000) == 0) {
        piVar2 = NULL;
    }
    else {
        iVar3 = *((uVar1 & 7) * 4 + 0x1d7d30);
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
            iVar3 = iVar3 + 0x38;
        }
        iVar4 = arg1 + 0x18 + iVar3 * (uVar1 >> 0x18);
        iVar3 = iVar4 + 8;
        if ((uVar1 & 0x400000) == 0) {
            iVar3 = iVar4;
        }
        piVar2 = iVar3;
        if ((uVar1 & 0x100000) != 0) {
            piVar2 = iVar3 + 0x18;
        }
    }
    if (*piVar2 != NULL) {
        return **piVar2 & 0x300000;
    }
    return 0;
}

// @addr 0x0015fa78
u32 * fcn.0015fa78(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    u64 uVar3;
    u32 *puVar4;
    u32 *puVar5;
    u32 in_a2_lo;
    u32 *puVar6;
    int in_a3_lo;
    int in_t0_lo;
    u64 in_t1;
    s64 in_t2;
    int in_t3_lo;
    int iVar7;
    u32 *puVar8;
    u64 uVar9;
    int *piVar10;
    
    *piVar10 = in_a2_lo;
    piVar10[1] = in_a3_lo;
    piVar10[2] = in_t3_lo;
    if (in_t2 != 0) {
        in_t1 = in_t1 | 0x400000;
    }
    if (*piVar10 != 0) {
        arg1 = arg1 | 0x400000;
    }
    uVar9 = arg1 | 0x1800000;
    iVar1 = func_0x0014d2d8(in_t1 | 0x1800000);
    iVar2 = func_0x0014d2d8(uVar9);
    iVar7 = iVar2 + in_t0_lo * iVar1;
    if ((arg2 & 0x200000U) == 0) {
        puVar4 = func_0x0014d378(iVar7);
        uVar9 = arg1 | 0x1810000;
    }
    else {
        uVar3 = func_0x0015f588(0x21c498,arg2);
        puVar4 = func_0x0014d7c0(uVar3,iVar7);
    }
    if (puVar4 != NULL) {
        func_0x0014b6e0(puVar4,0,0,uVar9);
        if ((*puVar4 & 0x400000) != 0) {
            func_0x0014b780(puVar4,*piVar10,piVar10[1]);
        }
        puVar4[9] = arg2;
        iVar2 = puVar4 + iVar2;
        puVar5 = NULL;
        iVar7 = 0;
        if (0 < in_t0_lo) {
            do {
                puVar8 = iVar2;
                puVar6 = NULL;
                if (iVar7 == 0) {
                    puVar6 = puVar4;
                }
                func_0x0014b6e0(puVar8,puVar5,puVar6,in_t1 | 0x1800000);
                iVar7 = iVar7 + 1;
                if ((*puVar8 & 0x400000) != 0) {
                    func_0x0014b780(puVar8,in_t2,piVar10[2]);
                }
                puVar8[9] = arg2;
                iVar2 = iVar2 + iVar1;
                puVar5 = puVar8;
            } while (iVar7 < in_t0_lo);
        }
    }
    return puVar4;
}

// @addr 0x0015fc38
//WARNING: Possible PIC construction at 0x0014d95c: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0014d964)

void fcn.0015fc38(s64 arg1)

{
    u8 uVar1;
    u32 uVar2;
    int *piVar3;
    u64 uVar4;
    s64 iVar5;
    int *piVar6;
    s64 iVar7;
    int *piVar8;
    int *piVar9;
    int iVar10;
    char cVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    u64 *puVar15;
    u64 *puVar16;
    u64 uVar17;
    
    puVar16 = iVar14 + -0x10;
    if (arg1 == 0) {
        return;
    }
    fcn.0015f2f0(arg1);
    uVar4 = func_0x00160188(arg1);
    func_0x001601a0(arg1,uVar4 & 0xfffffffffffff7ff);
    if ((*(arg1 + 0x24) & 0x200000) != 0) {
        iVar5 = func_0x0015f5d8(0x21c498,arg1);
        uVar17 = puVar16[1];
        iVar14 = iVar14 + -0x20;
        puVar15 = iVar14;
        *puVar15 = *puVar16;
        puVar15[2] = uVar17;
        uVar2 = *arg1;
        if ((uVar2 & 0x100) != 0) {
            func_0x0014d618();
            uVar2 = *arg1;
        }
        if (*(iVar5 + 6) == -1) {
            iVar10 = *(iVar5 + 8);
            iVar7 = 0;
        }
        else {
            iVar10 = *(iVar5 + 8);
            iVar7 = iVar10 + *(iVar5 + 6) * 0x10;
        }
        iVar12 = arg1;
        if ((uVar2 & 0x100) == 0) {
            *arg1 = uVar2 | 0x100;
            if (iVar7 == 0) {
                iVar13 = 0;
            }
            else {
                iVar13 = iVar7 - iVar12;
                if (iVar13 < 0) {
                    iVar13 = iVar13 + 0xf;
                }
                iVar13 = iVar13 >> 4;
            }
            *(arg1 + 4) = iVar13;
            if (iVar7 != 0) {
                iVar13 = iVar12 - iVar7;
                if (iVar13 < 0) {
                    iVar13 = iVar13 + 0xf;
                }
                *(iVar7 + 8) = iVar13 >> 4;
            }
        }
        iVar12 = iVar12 - iVar10;
        if (iVar12 < 0) {
            iVar12 = iVar12 + 0xf;
        }
        *(iVar5 + 6) = iVar12 >> 4;
        func_0x0014ca78(arg1,0x800);
        cVar11 = *(iVar5 + 1) + -1;
        *(iVar5 + 1) = cVar11;
        if (cVar11 == '\0') {
            arg1 = *(iVar5 + 8);
            if (arg1 != 0) {
                uVar17 = 0x14d964;
                goto code_r0x00120ca8;
            }
            *(iVar5 + 2) = 0;
            *(iVar5 + 6) = 0xffff;
            *(iVar5 + 8) = 0;
            *(iVar5 + 0xc) = 0xffff;
            *(iVar5 + 4) = 0xffff;
            *(iVar5 + 1) = 0;
        }
        return;
    }
    uVar17 = puVar16[1];
code_r0x00120ca8:
    *(iVar14 + -0x10) = uVar17;
    if (arg1 != 0) {
        piVar3 = func_0x00120be8();
        uVar1 = *(piVar3 + 2);
        cVar11 = *(piVar3 + 10) + -1;
        *(piVar3 + 10) = cVar11;
        *(piVar3 + 2) = uVar1 | 2;
        if (cVar11 < '\x01') {
            iVar14 = *(piVar3 + 9) * 0x18;
            iVar5 = iVar14 + 0x252520;
            iVar10 = piVar3;
            if ((uVar1 & 0x40) != 0) {
                iVar14 = *(iVar5 + 0xc);
                *(iVar5 + 0xc) = iVar10;
                *piVar3 = iVar14;
                *(piVar3 + 2) = *(piVar3 + 2) | 4;
                return;
            }
            piVar3[2] = 0;
            iVar13 = *0x1d6794;
            iVar12 = piVar3[1];
            piVar8 = iVar12;
            *(iVar5 + 0x14) = *(iVar5 + 0x14) + piVar3[3];
            piVar3[4] = iVar13;
            if ((piVar8 == NULL) || (piVar8[2] != 0)) {
                piVar9 = iVar14 + 0x252528;
                piVar8 = piVar3;
                if (piVar9 == NULL) {
                    piVar6 = *(iVar5 + 4);
                }
                else {
                    while( true ) {
                        iVar14 = *piVar9;
                        piVar6 = iVar14;
                        if (piVar3 < piVar6) break;
                        if (piVar6 == NULL) {
                            *piVar3 = iVar14;
                            goto code_r0x00120bb8;
                        }
                        piVar9 = piVar6;
                    }
                    *piVar3 = iVar14;
code_r0x00120bb8:
                    piVar6 = *(iVar5 + 4);
                    *piVar9 = iVar10;
                }
            }
            else {
                iVar14 = piVar3[3];
                piVar6 = *(iVar5 + 4);
                piVar3 = iVar10 + iVar14;
                if (piVar3 < piVar6) {
                    piVar3[1] = iVar12;
                    piVar6 = *(iVar5 + 4);
                    iVar10 = piVar8[3];
                }
                else {
                    iVar10 = piVar8[3];
                }
                piVar8[3] = iVar10 + iVar14;
            }
            iVar14 = piVar8[3];
            iVar10 = piVar8 + iVar14;
            piVar3 = iVar10;
            if ((piVar3 < piVar6) && (piVar3[2] == 0)) {
                iVar12 = piVar3[3];
                piVar9 = iVar10 + iVar12;
                if (piVar9 < piVar6) {
                    piVar9[1] = piVar8;
                }
                iVar10 = *piVar3;
                piVar8[3] = iVar14 + iVar12;
                *piVar8 = iVar10;
            }
            return;
        }
    }
    return;
}

// @addr 0x0015fde0
void fcn.0015fde0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 *puVar2;
    u32 in_t0_lo;
    u16 in_t1_lo;
    int iVar3;
    int iVar4;
    
    if (arg1 != 0) {
        uVar1 = *arg1;
        if ((uVar1 & 0x800000) == 0) {
            puVar2 = NULL;
        }
        else {
            iVar3 = *((uVar1 & 7) * 4 + 0x1d7d30);
            if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
                iVar3 = iVar3 + 0x38;
            }
            iVar4 = arg1 + 0x18 + iVar3 * (uVar1 >> 0x18);
            iVar3 = iVar4 + 8;
            if ((uVar1 & 0x400000) == 0) {
                iVar3 = iVar4;
            }
            puVar2 = iVar3;
            if ((uVar1 & 0x100000) != 0) {
                puVar2 = iVar3 + 0x18;
            }
        }
        if (puVar2 != NULL) {
            *(puVar2 + 0x11) = arg3;
            *(puVar2 + 5) = arg4 & 0xff;
            puVar2[2] = in_t0_lo;
            *(puVar2 + 0x12) = in_t1_lo;
            *(puVar2 + 4) = arg2;
            *(puVar2 + 6) = 0;
            *puVar2 = 0;
            puVar2[1] = 0;
            *(puVar2 + 0x16) = 0;
        }
        return;
    }
    return;
}
