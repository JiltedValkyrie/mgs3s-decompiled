/* Recovered via R5900->MIPS64 instruction shim (shimmed_gameplay_00160000.c) */
#include "mgs3_types.h"

// @addr 0x001605c8
u64 fcn.001605c8(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u32 uVar2;
    u64 uVar3;
    int *piVar4;
    int iVar5;
    u64 *puVar6;
    
    uVar2 = *0x1d6794;
    uVar1 = *arg3;
    if ((uVar1 & 0x400000) == 0) {
        piVar4 = NULL;
    }
    else {
        iVar5 = *((uVar1 & 7) * 4 + 0x1d7d30);
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
            iVar5 = iVar5 + 0x38;
        }
        piVar4 = arg3 + 0x18 + iVar5 * (uVar1 >> 0x18);
    }
    uVar3 = 0;
    if (piVar4 != NULL) {
        *0x1d6794 = *piVar4;
        if (*0x1d6794 != NULL) {
            uVar3 = (**0x1d6794)(arg2,arg1,piVar4[1]);
        }
    }
    *0x1d6794 = uVar2;
    return uVar3;
}

// @addr 0x00160678
u64 fcn.00160678(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    u16 uVar2;
    u32 uVar3;
    bool bVar4;
    s64 iVar5;
    int *piVar6;
    u64 uVar7;
    s64 iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    u32 uVar12;
    u32 uVar13;
    int *piVar14;
    s64 iVar15;
    int iVar16;
    s16 *piVar17;
    s64 iVar18;
    u64 *puVar19;
    
    bVar4 = false;
    uVar12 = *arg2;
    iVar16 = arg2;
    if ((uVar12 & 0x800000) == 0) {
        iVar15 = 0;
        iVar8 = iVar16 + 0x18;
    }
    else {
        iVar9 = *((uVar12 & 7) * 4 + 0x1d7d30);
        iVar8 = iVar16 + 0x18;
        if (((uVar12 & 0x2000) == 0) && ((uVar12 & 7) == 2)) {
            iVar9 = iVar9 + 0x38;
        }
        iVar10 = iVar16 + 0x18 + iVar9 * (uVar12 >> 0x18);
        iVar9 = iVar10 + 8;
        if ((uVar12 & 0x400000) == 0) {
            iVar9 = iVar10;
        }
        iVar15 = iVar9;
        if ((uVar12 & 0x100000) != 0) {
            iVar15 = iVar9 + 0x18;
        }
    }
    uVar3 = *arg3;
    iVar9 = arg3;
    if ((uVar3 & 0x800000) == 0) {
        iVar18 = 0;
    }
    else {
        iVar10 = *((uVar3 & 7) * 4 + 0x1d7d30);
        if (((uVar3 & 0x2000) == 0) && ((uVar3 & 7) == 2)) {
            iVar10 = iVar10 + 0x38;
        }
        iVar11 = iVar9 + 0x18 + iVar10 * (uVar3 >> 0x18);
        iVar10 = iVar11 + 8;
        if ((uVar3 & 0x400000) == 0) {
            iVar10 = iVar11;
        }
        iVar18 = iVar10;
        if ((uVar3 & 0x100000) != 0) {
            iVar18 = iVar10 + 0x18;
        }
    }
    uVar3 = *(iVar8 + 0xc);
    uVar13 = 0x19;
    iVar10 = 3;
    do {
        iVar11 = iVar10;
        if ((uVar3 >> (uVar13 & 0x1f) & 1U) != 0) break;
        iVar11 = iVar10 + -1;
        uVar13 = iVar10 + 0x15;
        iVar10 = iVar11;
    } while (-1 < iVar11);
    piVar17 = arg1 + iVar11 * 0xc + 0x234;
    if (((uVar3 & 0x2000) != 0) && (*(arg2 + 0x10) == *(arg3 + 0x10))) {
        return 0;
    }
    if (*piVar17 < 1) {
        uVar2 = *(iVar18 + 0x14);
        goto code_r0x001609c8;
    }
    if (*(iVar18 + 4) == 0) {
code_r0x00160870:
        *(iVar18 + 4) = iVar16;
        iVar16 = *(iVar15 + 4);
    }
    else {
        if ((uVar12 & 0x800000) == 0) {
            iVar8 = 0;
        }
        else {
            iVar10 = *((uVar12 & 7) * 4 + 0x1d7d30);
            if (((uVar12 & 0x2000) == 0) && ((uVar12 & 7) == 2)) {
                iVar10 = iVar10 + 0x38;
            }
            iVar11 = iVar8 + iVar10 * (uVar12 >> 0x18);
            iVar10 = iVar11 + 8;
            if ((uVar12 & 0x400000) == 0) {
                iVar10 = iVar11;
            }
            iVar8 = iVar10;
            if ((uVar12 & 0x100000) != 0) {
                iVar8 = iVar10 + 0x18;
            }
        }
        iVar5 = func_0x00161048(*(iVar18 + 4));
        if (*(iVar5 + 0x11) <= *(iVar8 + 0x11)) goto code_r0x00160870;
        iVar16 = *(iVar15 + 4);
    }
    if (iVar16 == 0) {
code_r0x00160904:
        *(iVar15 + 4) = iVar9;
        iVar1 = piVar17[1];
    }
    else {
        uVar12 = *arg3;
        if ((uVar12 & 0x800000) == 0) {
            iVar8 = 0;
        }
        else {
            iVar16 = *((uVar12 & 7) * 4 + 0x1d7d30);
            if (((uVar12 & 0x2000) == 0) && ((uVar12 & 7) == 2)) {
                iVar16 = iVar16 + 0x38;
            }
            iVar10 = iVar9 + 0x18 + iVar16 * (uVar12 >> 0x18);
            iVar16 = iVar10 + 8;
            if ((uVar12 & 0x400000) == 0) {
                iVar16 = iVar10;
            }
            iVar8 = iVar16;
            if ((uVar12 & 0x100000) != 0) {
                iVar8 = iVar16 + 0x18;
            }
        }
        iVar5 = func_0x00161048(*(iVar15 + 4));
        if (*(iVar5 + 0x11) <= *(iVar8 + 0x11)) goto code_r0x00160904;
        iVar1 = piVar17[1];
    }
    uVar12 = iVar1 - 1;
    bVar4 = false;
    if (-1 < uVar12) {
        do {
            if ((piVar17[2] >> (uVar12 & 0x1f) & 1U) == 0) {
                iVar16 = *(piVar17 + 4) + *piVar17 * uVar12;
                sym.memset(iVar16,0);
                uVar12 = *arg3;
                if ((uVar12 & 0x800000) == 0) {
                    piVar14 = NULL;
                }
                else {
                    iVar10 = func_0x00161010(uVar12);
                    iVar10 = iVar9 + 0x18 + iVar10 * (uVar12 >> 0x18);
                    iVar9 = iVar10 + 8;
                    if ((*arg3 & 0x400000) == 0) {
                        iVar9 = iVar10;
                    }
                    piVar14 = iVar9;
                    if ((*arg3 & 0x100000) != 0) {
                        piVar14 = iVar9 + 0x18;
                    }
                }
                piVar6 = func_0x00161048(arg2);
                *piVar6 = iVar16;
                *iVar16 = 0x300000;
                bVar4 = true;
                *piVar14 = iVar16;
                goto code_r0x001609b8;
            }
            uVar12 = uVar12 - 1;
        } while (-1 < uVar12);
        bVar4 = false;
    }
code_r0x001609b8:
    if (!bVar4) {
        return 0;
    }
    bVar4 = true;
    uVar2 = *(iVar18 + 0x14);
code_r0x001609c8:
    if (*(iVar15 + 0x14) <= uVar2) {
        bVar4 = true;
    }
    iVar15 = 0;
    if ((bVar4) || ((uVar3 & 0x20) != 0)) {
        iVar15 = fcn.001605c8(arg2,arg3,arg2);
    }
    if (((((uVar3 & 0x10) == 0) && (iVar15 == 0)) && (fcn.001605c8(arg2,arg3,arg3), 0 < *piVar17)) &&
       (iVar8 = fcn.0015f6a8(arg2), iVar8 == 0)) {
        bVar4 = false;
    }
    uVar7 = 0;
    if ((bVar4) && (uVar7 = 1, iVar15 != 0)) {
        uVar7 = 0;
    }
    return uVar7;
}

// @addr 0x00160ab8
u64 fcn.00160ab8(s64 arg1)

{
    u32 uVar1;
    u32 *arg2;
    s64 iVar2;
    u32 *puVar3;
    u32 uVar4;
    u32 *arg3;
    int iVar5;
    int iVar6;
    s64 iVar7;
    u32 *puVar8;
    int iVar9;
    u64 *puVar10;
    
    puVar10 = iVar9 + -0x70;
    func_0x0015f940();
    func_0x0015fa20(arg1);
    arg2 = *(arg1 + 8);
    do {
        if (arg2 == NULL) {
            if (*0x1d7a80 == 0) {
                func_0x001610b0(arg1 + 0x18c);
                *(arg1 + 8) = 0;
            }
            else {
                *(arg1 + 8) = 0;
            }
            func_0x0015fa20(arg1);
            func_0x0015fd40(arg1);
            return 0;
        }
        if (arg2[1] == 0) {
            puVar8 = NULL;
        }
        else {
            puVar8 = arg2 + arg2[1] * 0x10;
        }
        uVar4 = *arg2;
        iVar5 = arg2 + 0x18;
        iVar7 = iVar5;
        uVar1 = *(iVar7 + 0xc);
        iVar6 = *((uVar4 & 7) * 4 + 0x1d7d30);
        if ((uVar1 & 0x800) != 0) goto code_r0x00160c64;
        if ((uVar1 & 0x400) == 0) {
            func_0x0014e688(0x261760);
            func_0x00153b70(0xf,0x800,uVar1 & 0x3c00100);
            iVar7 = func_0x0015f588(arg1,uVar1);
            if (iVar7 == 0) goto code_r0x00160c60;
            iVar7 = func_0x001540d8(iVar7,arg2);
            if (iVar7 == 0) {
                uVar4 = *arg2;
            }
            else {
                iVar7 = func_0x0014e708();
                *0x1d80c4 = iVar7;
                if (iVar7 == -1) goto code_r0x00160c60;
                do {
                    iVar6 = *0x1d80c4 * 0x40 + 0x261760;
                    iVar7 = func_0x0014e320(iVar6);
                    if (((*(iVar7 + 0x24) & 0x800) == 0) && (iVar7 = fcn.00160678(arg1,arg2,iVar7), iVar7 != 0)) {
                        uVar4 = *arg2;
                        goto code_r0x00160c64;
                    }
                    iVar7 = func_0x0014e2c8(iVar6);
                    *0x1d80c4 = iVar7;
                } while (iVar7 != -1);
                uVar4 = *arg2;
            }
        }
        else {
            iVar2 = 0;
            if ((uVar4 & 0x800000) != 0) {
                if (((uVar4 & 0x2000) == 0) && ((uVar4 & 7) == 2)) {
                    iVar6 = iVar6 + 0x38;
                }
                iVar5 = iVar5 + iVar6 * (uVar4 >> 0x18);
                iVar6 = iVar5 + 8;
                if ((uVar4 & 0x400000) == 0) {
                    iVar6 = iVar5;
                }
                iVar2 = iVar6;
                if ((uVar4 & 0x100000) != 0) {
                    iVar2 = iVar6 + 0x18;
                }
            }
            iVar6 = *(iVar2 + 4);
            arg3 = iVar6;
            if (((arg3 != NULL) && ((*arg3 & 0x200) == 0)) && ((*(iVar6 + 0x18 + 0xc) & 0x800) == 0)) {
                *0x1d80c4 = 0;
                func_0x00160430(puVar10,arg3);
                func_0x00161010(*arg2);
                iVar2 = iVar9 + -0x60;
                puVar3 = arg2;
                func_0x00160430(iVar2,arg2);
                *0x261760 = *puVar10;
                setCopReg(2,iVar2,*puVar10);
                setCopReg(2,puVar3,*(iVar9 + -0x60));
                copFunction(2,0x1e521ac);
                *0x261770 = getCopReg(2,iVar7);
                setCopReg(2,iVar2,*puVar10);
                setCopReg(2,puVar3,*(iVar9 + -0x60));
                copFunction(2,0x1e521ac);
                *0x261780 = getCopReg(2,iVar7);
                *0x261798 = 0;
                *0x26176c = 0x70;
                *0x26176f = 0;
                *0x26177c = iVar6;
                fcn.00160678(arg1,arg2,arg3);
            }
            func_0x001601a0(arg2,uVar1 & 0xfffffbff);
code_r0x00160c60:
            uVar4 = *arg2;
        }
code_r0x00160c64:
        *arg2 = uVar4 & 0xfffffeff;
        arg2 = puVar8;
    } while( true );
}

// @addr 0x00160eb0
u32 fcn.00160eb0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar1 = arg1 * 0xc;
    iVar2 = iVar1 + 0x21c6cc;
    *(iVar1 + 0x21c498 + 0x234) = arg2;
    *(iVar2 + 4) = 0;
    *(iVar2 + 8) = arg3;
    *(iVar2 + 2) = arg4;
    sym.memset(arg3,0,arg4 * arg2);
    return *0x21c49c;
}

// @addr 0x001610b0
void fcn.001610b0(s64 arg1)

{
    u32 *puVar1;
    int iVar2;
    int iVar3;
    u8 uVar4;
    u32 uVar5;
    int *piVar6;
    u32 *puVar7;
    int iVar8;
    u8 *puVar9;
    int *piVar10;
    
    *piVar10 = arg1;
    do {
        if (*(arg1 + 2) < 1) {
            uVar4 = *arg1;
        }
        else {
            if (*(arg1 + 0xc) == -1) {
                puVar7 = NULL;
            }
            else {
                puVar7 = *(arg1 + 8) + *(arg1 + 0xc) * 0x10;
            }
            if (puVar7 == NULL) {
                uVar4 = *arg1;
            }
            else {
                do {
                    uVar5 = *puVar7;
                    if ((uVar5 & 0x800000) == 0) {
                        piVar6 = NULL;
                    }
                    else {
                        iVar8 = *((uVar5 & 7) * 4 + 0x1d7d30);
                        if (((uVar5 & 0x2000) == 0) && ((uVar5 & 7) == 2)) {
                            iVar8 = iVar8 + 0x38;
                        }
                        iVar2 = puVar7 + 0x18 + iVar8 * (uVar5 >> 0x18);
                        iVar8 = iVar2 + 8;
                        if ((uVar5 & 0x400000) == 0) {
                            iVar8 = iVar2;
                        }
                        if ((uVar5 & 0x100000) != 0) {
                            iVar8 = iVar8 + 0x18;
                        }
                        piVar6 = iVar8;
                    }
                    if (*piVar6 == NULL) {
                        uVar5 = puVar7[1];
                    }
                    else if ((**piVar6 & 0x300000) == 0x300000) {
                        uVar5 = puVar7[1];
                    }
                    else {
                        func_0x0015f2f0(puVar7);
                        uVar5 = puVar7[1];
                    }
                    if (uVar5 == 0) {
                        puVar7 = NULL;
                    }
                    else {
                        puVar7 = puVar7 + uVar5 * 0x10;
                    }
                } while (puVar7 != NULL);
                uVar4 = *arg1;
            }
        }
        arg1 = arg1 + 0x18;
    } while ((uVar4 & 1) == 0);
    iVar8 = *piVar10;
    do {
        puVar9 = iVar8;
        if (*(puVar9 + 2) < 1) {
            uVar4 = *puVar9;
        }
        else {
            if (*(puVar9 + 0xc) == -1) {
                puVar7 = NULL;
            }
            else {
                puVar7 = *(puVar9 + 8) + *(puVar9 + 0xc) * 0x10;
            }
            if (puVar7 == NULL) {
                uVar4 = *puVar9;
            }
            else {
                do {
                    uVar5 = *puVar7;
                    if ((uVar5 & 0x800000) == 0) {
                        piVar6 = NULL;
                    }
                    else {
                        iVar2 = *((uVar5 & 7) * 4 + 0x1d7d30);
                        if (((uVar5 & 0x2000) == 0) && ((uVar5 & 7) == 2)) {
                            iVar2 = iVar2 + 0x38;
                        }
                        iVar3 = puVar7 + 0x18 + iVar2 * (uVar5 >> 0x18);
                        iVar2 = iVar3 + 8;
                        if ((uVar5 & 0x400000) == 0) {
                            iVar2 = iVar3;
                        }
                        if ((uVar5 & 0x100000) != 0) {
                            iVar2 = iVar2 + 0x18;
                        }
                        piVar6 = iVar2;
                    }
                    puVar1 = *piVar6;
                    if (puVar1 == NULL) {
                        uVar5 = puVar7[1];
                    }
                    else {
                        *puVar1 = *puVar1 & 0xffcfffff;
                        uVar5 = puVar7[1];
                    }
                    if (uVar5 == 0) {
                        puVar7 = NULL;
                    }
                    else {
                        puVar7 = puVar7 + uVar5 * 0x10;
                    }
                } while (puVar7 != NULL);
                uVar4 = *puVar9;
            }
        }
        iVar8 = iVar8 + 0x18;
    } while ((uVar4 & 1) == 0);
    return;
}

// @addr 0x001613b0
u32 * fcn.001613b0(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 *puVar2;
    u32 *puVar3;
    int *piVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    puVar2 = func_0x00161360();
    if (puVar2 == NULL) {
        puVar3 = func_0x0014dbf8(arg1,2);
        puVar2 = NULL;
        if ((puVar3 != NULL) && (puVar2 = func_0x00156088(0x21c70c), puVar2 != NULL)) {
            *puVar2 = arg1;
            puVar2[3] = arg2;
            func_0x00155cc8(puVar2 + 4,arg2 + 0x10);
            do {
                uVar1 = *puVar3;
                if ((uVar1 & 0x800000) == 0) {
                    piVar4 = NULL;
                }
                else {
                    iVar5 = *((uVar1 & 7) * 4 + 0x1d7d30);
                    if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
                        iVar5 = iVar5 + 0x38;
                    }
                    iVar6 = puVar3 + 0x18 + iVar5 * (uVar1 >> 0x18);
                    iVar5 = iVar6 + 8;
                    if ((uVar1 & 0x400000) == 0) {
                        iVar5 = iVar6;
                    }
                    piVar4 = iVar5;
                    if ((uVar1 & 0x100000) != 0) {
                        piVar4 = iVar5 + 0x18;
                    }
                }
                *piVar4 = puVar2;
                puVar3 = func_0x0014da18();
            } while (puVar3 != NULL);
        }
    }
    return puVar2;
}

// @addr 0x00161608
u64 fcn.00161608(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 *puVar3;
    u32 *puVar4;
    int *piVar5;
    s64 iVar6;
    int *piVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar13;
    int iVar12;
    s64 iVar14;
    
    iVar12 = iVar13 + -0x100;
    iVar14 = iVar12;
    func_0x0014b820(*0x21c708,0,*(arg1 + 4));
    func_0x0014e6e0();
    func_0x00153b90();
    iVar2 = func_0x001550c0(arg2,*0x21c708);
    iVar9 = iVar2 + -1;
    if (-1 < iVar9) {
        iVar11 = iVar9 * 4 + iVar12 + 0x20;
        do {
            puVar3 = func_0x0014e7b0(iVar9);
            uVar1 = *puVar3;
            if ((uVar1 & 0x800000) == 0) {
                piVar5 = NULL;
            }
            else {
                iVar10 = *((uVar1 & 7) * 4 + 0x1d7d30);
                if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
                    iVar10 = iVar10 + 0x38;
                }
                iVar8 = puVar3 + 0x18 + iVar10 * (uVar1 >> 0x18);
                iVar10 = iVar8 + 8;
                if ((uVar1 & 0x400000) == 0) {
                    iVar10 = iVar8;
                }
                piVar5 = iVar10;
                if ((uVar1 & 0x100000) != 0) {
                    piVar5 = iVar10 + 0x18;
                }
            }
            *iVar11 = piVar5;
            if (*piVar5 != 0) {
                func_0x00155c50(iVar13 + -0xf0,*piVar5 + 4);
                while( true ) {
                    puVar4 = func_0x00155c68(iVar13 + -0xf0);
                    *(iVar14 + 0xa0) = puVar4;
                    if (puVar4 == NULL) break;
                    if (puVar4[2] == NULL) {
                        *puVar4 = 1;
                    }
                    else {
                        iVar6 = (*puVar4[2])(puVar4 + 0x10,arg1,0);
                        if (iVar6 == 0) {
                            **(iVar14 + 0xa0) = 0;
                        }
                        else {
                            **(iVar14 + 0xa0) = 1;
                        }
                    }
                }
            }
            iVar9 = iVar9 + -1;
            iVar11 = iVar11 + -4;
        } while (-1 < iVar9);
    }
    iVar11 = arg1 + 0x18;
    iVar9 = arg1 + 0x10;
    func_0x00155ce0(iVar11);
    func_0x00155c50(iVar14,iVar9);
code_r0x00161768:
    do {
        piVar5 = func_0x00155c68(iVar14);
        if (piVar5 == NULL) {
            iVar2 = iVar2 + -1;
            func_0x00155ce0(iVar9);
            if (-1 < iVar2) {
                iVar12 = iVar2 * 4 + iVar12 + 0x20;
                do {
                    if (**iVar12 != 0) {
                        func_0x00155c50(iVar13 + -0xf0,**iVar12 + 4);
code_r0x001617b8:
                        iVar6 = func_0x00155c68(iVar13 + -0xf0);
                        *(iVar14 + 0xa0) = iVar6;
                        if (iVar6 != 0) {
                            func_0x00155c50(iVar14,iVar9);
                            do {
                                piVar5 = func_0x00155c68(iVar14);
                                if (piVar5 == NULL) {
                                    if ((**(iVar14 + 0xa0) == 1) || (**(iVar14 + 0xa0) == 4)) {
                                        func_0x00155e10(iVar9,iVar13 + -0x60);
                                    }
                                    break;
                                }
                            } while (*piVar5 != *(iVar14 + 0xa0));
                            goto code_r0x001617b8;
                        }
                    }
                    iVar2 = iVar2 + -1;
                    iVar12 = iVar12 + -4;
                } while (-1 < iVar2);
            }
            return 0;
        }
        iVar10 = iVar2 + -1;
        if (-1 < iVar10) {
            iVar8 = iVar10 * 4 + iVar12 + 0x20;
            do {
                if (**iVar8 != 0) {
                    func_0x00155c50(iVar13 + -0xf0,**iVar8 + 4);
                    while( true ) {
                        piVar7 = func_0x00155c68(iVar13 + -0xf0);
                        *(iVar14 + 0xa0) = piVar7;
                        if (piVar7 == NULL) break;
                        if (*piVar5 == piVar7) {
                            if (*piVar7 == 0) {
                                *piVar7 = 2;
                                break;
                            }
                            if (*piVar7 == 1) {
                                *piVar7 = 4;
                                goto code_r0x00161768;
                            }
                        }
                    }
                }
                iVar10 = iVar10 + -1;
                iVar8 = iVar8 + -4;
            } while (-1 < iVar10);
        }
        func_0x00155e10(iVar11,piVar5);
    } while( true );
}

// @addr 0x00162020
u64 fcn.00162020(s64 arg1)

{
    u8 uVar1;
    s16 iVar2;
    s16 iVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u8 *puVar7;
    u32 *puVar8;
    int iVar9;
    u32 *puVar10;
    int iVar11;
    u32 uVar12;
    int iVar13;
    int *piVar14;
    
    iVar13 = arg1 + 0xc;
    func_0x0014d3c0(*(arg1 + 8));
    for (iVar4 = func_0x00155fb8(iVar13); iVar4 != 0; iVar4 = func_0x00156018(iVar4)) {
        func_0x00155e58(iVar4 + 4);
    }
    func_0x00156238(iVar13);
    func_0x0014b020(1,piVar14);
    iVar4 = *piVar14;
    if (iVar4 != 0) {
        while( true ) {
            iVar13 = *(iVar4 + 0x18) * *(iVar4 + 0x1a) * *(iVar4 + 0x1c) + -1;
            if (iVar13 < 0) {
                uVar12 = *(iVar4 + 0x20);
            }
            else {
                iVar2 = *(iVar4 + 0x26);
                iVar5 = iVar13 * iVar2 + *(iVar4 + 0x28);
                do {
                    iVar3 = *iVar5;
                    if ((iVar3 != 0x7fff) && (uVar12 = *(iVar5 + 3) & 0xf, uVar12 != 0xf)) {
                        iVar6 = (iVar3 + uVar12) * 0x18 + *(iVar4 + 0x2c);
                        do {
                            puVar7 = iVar6;
                            puVar8 = *(puVar7 + 8);
                            if (puVar8 == NULL) {
                                uVar1 = *puVar7;
                            }
                            else {
                                do {
                                    uVar12 = *puVar8;
                                    if ((uVar12 & 0x800000) == 0) {
                                        puVar10 = NULL;
                                    }
                                    else {
                                        iVar9 = *((uVar12 & 7) * 4 + 0x1d7d30);
                                        if (((uVar12 & 0x2000) == 0) && ((uVar12 & 7) == 2)) {
                                            iVar9 = iVar9 + 0x38;
                                        }
                                        iVar11 = puVar8 + 0x18 + iVar9 * (uVar12 >> 0x18);
                                        iVar9 = iVar11 + 8;
                                        if ((uVar12 & 0x400000) == 0) {
                                            iVar9 = iVar11;
                                        }
                                        puVar10 = iVar9;
                                        if ((uVar12 & 0x100000) != 0) {
                                            puVar10 = iVar9 + 0x18;
                                        }
                                    }
                                    *puVar10 = 0;
                                    if (puVar8[1] == 0) {
                                        puVar8 = NULL;
                                    }
                                    else {
                                        puVar8 = puVar8 + puVar8[1] * 0x10;
                                    }
                                } while (puVar8 != NULL);
                                uVar1 = *puVar7;
                            }
                            iVar6 = iVar6 + 0x18;
                        } while ((uVar1 & 1) == 0);
                    }
                    iVar13 = iVar13 + -1;
                    iVar5 = iVar5 - iVar2;
                } while (-1 < iVar13);
                uVar12 = *(iVar4 + 0x20);
            }
            iVar13 = iVar4 + 0x30;
            iVar4 = iVar13;
            if ((uVar12 & 1) != 0) break;
            *piVar14 = iVar13;
        }
    }
    return 0;
}

// @addr 0x001629d8
//WARNING: Removing unreachable block (ram,0x00162bd0)
//WARNING: Removing unreachable block (ram,0x00162bdc)
//WARNING: Removing unreachable block (ram,0x00162bd4)

void fcn.001629d8(s64 arg1)

{
    u16 *puVar1;
    u16 uVar2;
    int iVar3;
    int iVar4;
    u16 *puVar5;
    u32 uVar6;
    int *piVar7;
    s64 iVar8;
    s16 *piVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    u32 uVar13;
    
    iVar3 = arg1;
    if ((arg1 != 0) && ((*arg1 & 0x8000) == 0)) {
        iVar11 = iVar3 + *(arg1 + 8);
        *(arg1 + 8) = iVar11;
        iVar12 = 0;
        if (*(arg1 + 4) != 0) {
            do {
                puVar5 = iVar11;
                iVar4 = 0;
                iVar10 = iVar3 + *(puVar5 + 6);
                uVar6 = *puVar5;
                *(puVar5 + 8) = iVar3 + *(puVar5 + 8);
                *(puVar5 + 10) = iVar3 + *(puVar5 + 10);
                *(puVar5 + 0xc) = iVar3 + *(puVar5 + 0xc);
                *(puVar5 + 6) = iVar10;
                if (uVar6 != 0) {
                    do {
                        piVar7 = iVar10;
                        if (*piVar7 == -1) {
                            if (piVar7[2] == 0) {
                                piVar7[3] = 0;
                            }
                            else {
                                piVar7[3] = iVar3 + piVar7[3];
                            }
                            if (piVar7[4] != 0) {
                                piVar7[4] = iVar3 + piVar7[4];
                            }
                            uVar6 = *puVar5;
                        }
                        iVar4 = iVar4 + 1;
                        iVar10 = iVar10 + 0x18;
                    } while (iVar4 < uVar6);
                }
                uVar6 = puVar5[2];
                iVar10 = *(puVar5 + 10);
                if (uVar6 != 0) {
                    do {
                        iVar8 = iVar10;
                        if (*(iVar8 + 0xc) == 0) {
                            *(iVar8 + 0x10) = 0;
                        }
                        else {
                            *(iVar8 + 0x10) = iVar3 + *(iVar8 + 0x10);
                        }
                        uVar6 = uVar6 - 1;
                        iVar10 = iVar10 + 0x14;
                    } while (uVar6 != 0);
                }
                uVar6 = puVar5[3];
                iVar10 = *(puVar5 + 0xc);
                if (uVar6 != 0) {
                    do {
                        piVar9 = iVar10;
                        if (*piVar9 == 0) {
                            piVar9[2] = 0;
                            piVar9[3] = 0;
                        }
                        else {
                            *(piVar9 + 2) = iVar3 + *(piVar9 + 2);
                        }
                        uVar6 = uVar6 - 1;
                        iVar10 = iVar10 + 8;
                    } while (uVar6 != 0);
                }
                uVar6 = puVar5[5];
                iVar10 = iVar3 + *(puVar5 + 0xe);
                *(puVar5 + 0xe) = iVar10;
                if (uVar6 != 0) {
                    do {
                        iVar8 = iVar10;
                        uVar6 = uVar6 - 1;
                        *(iVar8 + 8) = iVar3 + *(iVar8 + 8);
                        *(iVar8 + 0xc) = iVar3 + *(iVar8 + 0xc);
                        *(iVar8 + 0x10) = iVar3 + *(iVar8 + 0x10);
                        *(iVar8 + 0x14) = iVar3 + *(iVar8 + 0x14);
                        *(iVar8 + 0x18) = iVar3 + *(iVar8 + 0x18);
                        iVar10 = iVar10 + 0x1c;
                    } while (uVar6 != 0);
                }
                iVar10 = *(puVar5 + 0x10);
                *(puVar5 + 0x10) = iVar3 + iVar10;
                if (puVar5[4] != 0) {
                    iVar4 = 0;
                    iVar10 = iVar3 + iVar10 + 2;
                    do {
                        *iVar10 = 0;
                        iVar4 = iVar4 + 1;
                        iVar10 = iVar10 + 8;
                    } while (iVar4 < puVar5[4]);
                }
                iVar12 = iVar12 + 1;
                iVar11 = iVar11 + 0x24;
            } while (iVar12 < *(arg1 + 4));
        }
        uVar6 = *(arg1 + 6);
        iVar11 = 0;
        if (uVar6 != 0) {
            iVar12 = iVar3 + *(arg1 + 0xc);
            *(arg1 + 0xc) = iVar12;
            if (uVar6 != 0) {
                do {
                    iVar8 = iVar12;
                    iVar10 = 0;
                    uVar13 = *(iVar8 + 8);
                    iVar4 = iVar3 + *(iVar8 + 0xc);
                    puVar5 = iVar4;
                    *(iVar8 + 10) = 0;
                    *(iVar8 + 0xc) = iVar4;
                    if (uVar13 != 0) {
                        uVar2 = *puVar5;
                        while( true ) {
                            puVar1 = puVar5 + 1;
                            puVar5 = puVar5 + 4;
                            if (((*(*((uVar2 >> 0xc) * 0x24 + *(arg1 + 8) + 0x10) + (uVar2 & 0xfff) * 0x28 + 0x24) &
                                 0x10000) != 0) ||
                               (iVar10 = iVar10 + 1,
                               (*(*((*puVar1 >> 0xc) * 0x24 + *(arg1 + 8) + 0x10) + (*puVar1 & 0xfff) * 0x28 + 0x24) &
                               0x10000) != 0)) break;
                            if (uVar13 <= iVar10) goto code_r0x00162cb0;
                            uVar2 = *puVar5;
                        }
                        *(iVar8 + 10) = *(iVar8 + 10) | 1;
                    }
code_r0x00162cb0:
                    iVar10 = 0;
                    if (uVar13 != 0) {
                        puVar5 = *(iVar8 + 0xc);
                        uVar2 = *puVar5;
                        while( true ) {
                            puVar1 = puVar5 + 1;
                            puVar5 = puVar5 + 4;
                            if (((*(*((uVar2 >> 0xc) * 0x24 + *(arg1 + 8) + 0x10) + (uVar2 & 0xfff) * 0x28 + 0x24) &
                                 0x10) != 0) ||
                               ((*(*((*puVar1 >> 0xc) * 0x24 + *(arg1 + 8) + 0x10) + (*puVar1 & 0xfff) * 0x28 + 0x24) &
                                0x10) != 0)) break;
                            iVar10 = iVar10 + 1;
                            if (uVar13 <= iVar10) goto code_r0x00162d44;
                            uVar2 = *puVar5;
                        }
                        *(iVar8 + 10) = *(iVar8 + 10) | 2;
                    }
code_r0x00162d44:
                    iVar11 = iVar11 + 1;
                    iVar12 = iVar12 + 0x10;
                } while (iVar11 < uVar6);
                uVar6 = *(arg1 + 6);
            }
        }
        iVar12 = 0;
        iVar11 = iVar3 + *(arg1 + 0x10);
        *(arg1 + 0x10) = iVar11;
        do {
            if (uVar6 == 0) {
                iVar11 = 0;
            }
            else {
                *iVar11 = iVar3 + *iVar11;
            }
            iVar12 = iVar12 + 1;
            iVar11 = iVar11 + 4;
        } while (iVar12 < 1);
        *arg1 = *arg1 | 0x8000;
    }
    return;
}

// @addr 0x00163c68
{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    bool bVar4;
    s64 iVar5;
    u64 uVar6;
    u32 in_t0_lo;
    int iVar7;
    u32 in_t1_lo;
    int iVar8;
    int iVar9;
    u32 uVar10;
    u32 uVar11;
    s64 iVar12;
    int iVar13;
    u16 *puVar14;
    u16 *puVar15;
    int iVar16;
    s64 iVar17;
    u32 uVar18;
    u16 *arg2_00;
    
    *(arg2_00 + 10) = arg3;
    iVar17 = *(arg2 + 8);
    uVar3 = *(arg2 + 4);
    *(arg2_00 + 8) = noname_0;
    uVar1 = *arg2;
    *(arg2_00 + 0xe) = uVar3;
    *(arg2_00 + 0x10) = uVar1;
    *(arg2_00 + 0xc) = in_t0_lo;
    uVar18 = *(iVar17 + 8);
    iVar13 = *(iVar17 + 0xc);
    if (iVar17 == *(arg3 + 8)) {
        iVar16 = 0;
        if (uVar18 != 0) {
            *(arg2_00 + 0x12) = in_t1_lo & 0x4000;
            iVar7 = *(arg2_00 + 0xe);
            while( true ) {
                puVar14 = iVar13;
                iVar13 = iVar13 + 2;
                iVar12 = *(iVar7 + 0x10) + (*puVar14 & 0xfff) * 0x28;
                iVar5 = fcn.001636f0(iVar12,*(arg2_00 + 8));
                if ((0 < iVar5) && ((in_t1_lo & 0x80000000) == 0)) {
                    uVar10 = *(iVar12 + 0x24);
                    if (((uVar10 & 0x4000) != 0) && ((*(arg2_00 + 0x12) != 0 && ((*(iVar17 + 4) & 0x20) == 0)))) {
                        return -1;
                    }
                    if ((uVar10 & in_t1_lo & 0xffffbfff) != 0) {
                        return -1;
                    }
                }
                iVar16 = iVar16 + 1;
                if (uVar18 <= iVar16) break;
                iVar7 = *(arg2_00 + 0xe);
            }
        }
        iVar5 = 0;
    }
    else {
        iVar5 = 1;
        if (*(*(arg2_00 + 0xc) + (*(arg2_00 + 0x10) & 0xfff)) == '\0') {
            iVar16 = 0;
            *(*(arg2_00 + 0xc) + (*(arg2_00 + 0x10) & 0xfff)) = '\x01';
            iVar13 = *(iVar17 + 0xc);
            if (uVar18 != 0) {
                do {
                    puVar15 = iVar13;
                    puVar14 = *(*(arg2_00 + 0xe) + 0x10) + (*puVar15 & 0xfff) * 0x28;
                    iVar5 = fcn.001636f0(puVar14,*(arg2_00 + 8));
                    if (0 < iVar5) {
                        if (*0x21cf18 != NULL) {
                            uVar6 = 1;
                            if (*puVar14 != *(arg2_00 + 0x10)) {
                                uVar6 = 2;
                            }
                            iVar12 = (**0x21cf18)(*puVar15,*0x21cf1c,uVar6);
                            if (iVar12 != 0) {
                                return -1;
                            }
                        }
                        uVar10 = *(puVar14 + 0x12);
                        if (-1 < in_t1_lo) {
                            if ((((uVar10 & 0x4000) != 0) && ((in_t1_lo & 0x4000) != 0)) &&
                               ((*(iVar17 + 4) & 0x20) == 0)) {
                                return -1;
                            }
                            if ((uVar10 & in_t1_lo & 0xffffbfff) != 0) {
                                return -1;
                            }
                        }
                        bVar4 = false;
                        if ((uVar10 & 1) == 0) {
                            bVar4 = true;
                            if ((uVar10 & 0xc) == 0) {
                                if (*puVar14 == 0xffff) {
                                    if ((uVar10 & 4) != 0) {
                                        bVar4 = false;
                                        goto code_r0x00163ef4;
                                    }
                                    uVar1 = puVar14[1];
                                }
                                else {
                                    uVar1 = puVar14[1];
                                }
                                bVar4 = false;
                                if ((uVar1 == 0xffff) && ((uVar10 & 8) != 0)) {
                                    bVar4 = true;
                                }
                            }
                            bVar4 = !bVar4;
                        }
code_r0x00163ef4:
                        if (bVar4) {
                            if ((uVar10 & 2) != 0) {
                                uVar10 = *(*0x1d80cc + 6);
                                if (uVar10 != 0) {
                                    iVar7 = *(*0x1d80cc + 0xc);
                                    do {
                                        if (((*(iVar7 + 10) & 1) != 0) && (uVar1 = *(iVar7 + 8), uVar1 != 0)) {
                                            uVar11 = uVar1;
                                            do {
                                                uVar11 = uVar11 - 1;
                                            } while (uVar11 != 0);
                                        }
                                        uVar10 = uVar10 - 1;
                                        iVar7 = iVar7 + 0x10;
                                    } while (uVar10 != 0);
                                }
                            }
                            if (iVar5 == 4) {
                                uVar1 = *puVar14;
                                if (uVar1 != 0xffff) {
                                    arg2_00[2] = 0;
                                    arg2_00[3] = 0;
                                    arg2_00[4] = 0;
                                    arg2_00[5] = 0;
                                    iVar8 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
                                    iVar9 = *(iVar8 + 0xc) + (uVar1 & 0xfff) * 0x18;
                                    *arg2_00 = 0xffff;
                                    iVar7 = *(arg2_00 + 8);
                                    if (*iVar9 == -1) {
                                        *arg2_00 = uVar1;
                                        *(arg2_00 + 2) = iVar8;
                                        *(arg2_00 + 4) = iVar9;
                                        iVar7 = *(arg2_00 + 8);
                                    }
                                    iVar5 = fcn.00163c68(iVar7,arg1,arg2_00,*(arg2_00 + 10));
                                    if (iVar5 < 1) {
                                        return iVar5;
                                    }
                                }
                                uVar1 = puVar14[1];
                                if (uVar1 != 0xffff) {
                                    arg2_00[2] = 0;
                                    arg2_00[3] = 0;
                                    arg2_00[4] = 0;
                                    arg2_00[5] = 0;
                                    iVar7 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
                                    iVar8 = *(iVar7 + 0xc) + (uVar1 & 0xfff) * 0x18;
                                    *arg2_00 = 0xffff;
                                    if (*iVar8 == -1) {
                                        *arg2_00 = uVar1;
                                        *(arg2_00 + 2) = iVar7;
                                        *(arg2_00 + 4) = iVar8;
                                        iVar7 = *(arg2_00 + 8);
                                    }
                                    else {
                                        iVar7 = *(arg2_00 + 8);
                                    }
                                    iVar5 = fcn.00163c68(iVar7,arg1,arg2_00,*(arg2_00 + 10));
                                    if (iVar5 < 1) {
                                        return iVar5;
                                    }
                                }
                            }
                            else {
                                uVar1 = *puVar15;
                                puVar14 = NULL;
                                if (uVar1 != 0xffff) {
                                    puVar14 = *((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                              (uVar1 & 0xfff) * 0x28;
                                }
                                if ((*(puVar14 + 0x12) & 2) == 0) {
                                    if (*puVar14 == *(arg2_00 + 0x10)) {
code_r0x00164180:
                                        uVar10 = puVar14[1];
                                    }
                                    else {
                                        uVar10 = 0xffff;
                                        if (puVar14[1] == *(arg2_00 + 0x10)) {
                                            uVar10 = *puVar14;
                                        }
                                    }
                                }
                                else {
                                    uVar10 = *(*0x1d80cc + 6);
                                    iVar7 = 0;
                                    if (uVar10 != 0) {
                                        iVar8 = *(*0x1d80cc + 0xc);
                                        do {
                                            uVar11 = *(iVar8 + 8);
                                            iVar9 = 0;
                                            if (uVar11 != 0) {
                                                puVar14 = *(iVar8 + 0xc);
                                                uVar2 = *puVar14;
                                                while( true ) {
                                                    if (uVar2 == uVar1) {
                                                        uVar1 = puVar14[1];
                                                        puVar14 = NULL;
                                                        if (uVar1 != 0xffff) {
                                                            puVar14 = *((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10)
                                                                      + (uVar1 & 0xfff) * 0x28;
                                                        }
                                                        goto code_r0x00164180;
                                                    }
                                                    puVar15 = puVar14 + 1;
                                                    puVar14 = puVar14 + 4;
                                                    if (*puVar15 == uVar1) {
                                                        puVar14 = NULL;
                                                        if (uVar2 != 0xffff) {
                                                            puVar14 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10)
                                                                      + (uVar2 & 0xfff) * 0x28;
                                                        }
                                                        uVar10 = *puVar14;
                                                        goto code_r0x00164184;
                                                    }
                                                    iVar9 = iVar9 + 1;
                                                    if (uVar11 <= iVar9) break;
                                                    uVar2 = *puVar14;
                                                }
                                            }
                                            iVar7 = iVar7 + 1;
                                            iVar8 = iVar8 + 0x10;
                                        } while (iVar7 < uVar10);
                                    }
                                    uVar10 = 0xffff;
                                }
code_r0x00164184:
                                if (uVar10 != 0xffff) {
                                    arg2_00[2] = 0;
                                    arg2_00[3] = 0;
                                    arg2_00[4] = 0;
                                    arg2_00[5] = 0;
                                    iVar8 = *(*0x1d80cc + 8) + (uVar10 >> 0xc) * 0x24;
                                    iVar9 = *(iVar8 + 0xc) + (uVar10 & 0xfff) * 0x18;
                                    *arg2_00 = 0xffff;
                                    iVar7 = *(arg2_00 + 8);
                                    if (*iVar9 == -1) {
                                        *arg2_00 = uVar10;
                                        *(arg2_00 + 2) = iVar8;
                                        *(arg2_00 + 4) = iVar9;
                                        iVar7 = *(arg2_00 + 8);
                                    }
                                    iVar5 = fcn.00163c68(iVar7,arg1,arg2_00,*(arg2_00 + 10));
                                    if (iVar5 < 1) {
                                        return iVar5;
                                    }
                                }
                            }
                        }
                    }
                    iVar16 = iVar16 + 1;
                    iVar13 = iVar13 + 2;
                } while (iVar16 < uVar18);
                iVar5 = 1;
            }
        }
    }
    return iVar5;
}

// @addr 0x001642b8
{
    s64 iVar1;
    s64 iVar2;
    u16 *arg2_00;
    
    func_0x0016a9c8(arg2_00,arg1,arg2);
    func_0x0016a9c8(iVar2,arg3,arg4);
    sym.memset(*0x1d80d0,0,*(*(*0x1d80cc + 8) + (*arg2_00 >> 0xc) * 0x24));
    iVar1 = fcn.00163c68(arg1,arg3,arg2_00,iVar2);
    iVar2 = 1;
    if (-1 < iVar1) {
        iVar2 = iVar1;
    }
    return iVar2;
}

// @addr 0x00164ec8
{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    bool bVar4;
    s64 iVar5;
    u64 in_t0;
    int iVar6;
    s16 *arg2_00;
    int iVar7;
    s64 iVar8;
    int *piVar9;
    f32 fVar10;
    int in_f20;
    f32 fVar11;
    
    iVar7 = 0;
    bVar4 = false;
    piVar9[0x18] = in_f20;
    *piVar9 = noname_1;
    fVar11 = *0x206518;
    iVar8 = *(arg1 + 8);
    uVar1 = *(iVar8 + 8);
    piVar9[1] = 0xffff;
    if (uVar1 == 0) {
code_r0x00165048:
        return piVar9[1];
    }
    iVar6 = *(iVar8 + 0xc);
    do {
        uVar2 = *(iVar7 * 2 + iVar6);
        arg2_00 = NULL;
        if (uVar2 != 0xffff) {
            arg2_00 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
        }
        iVar5 = func_0x00167cb8(arg2_00,in_t0,arg1);
        if (iVar5 != 0) {
            if ((*arg2_00 == *arg1) && (arg2_00[1] == *arg2)) {
                uVar3 = *(arg2_00 + 0x12);
            }
            else {
                if ((*arg2_00 != *arg2) || (arg2_00[1] != *arg1)) goto code_r0x0016503c;
                uVar3 = *(arg2_00 + 0x12);
            }
            if (((uVar3 & 0x4000) == 0) || (((uVar3 & 0x62340) == 0 && (!bVar4)))) {
                fVar10 = fcn.00164628(*piVar9,arg2_00);
                if (0.0 <= fVar11) {
                    if (fVar11 <= fVar10) goto code_r0x0016503c;
                    uVar3 = *(arg2_00 + 0x12);
                }
                else {
                    uVar3 = *(arg2_00 + 0x12);
                }
                piVar9[1] = uVar2;
                fVar11 = fVar10;
                if ((uVar3 & 0x4000) == 0) {
                    bVar4 = true;
                }
            }
        }
code_r0x0016503c:
        iVar7 = iVar7 + 1;
        if (uVar1 <= iVar7) goto code_r0x00165048;
        iVar6 = *(iVar8 + 0xc);
    } while( true );
}

// @addr 0x00165080
u64 fcn.00165080(s64 arg1)

{
    u16 *puVar1;
    u16 uVar2;
    u32 uVar3;
    int iVar4;
    u16 *puVar5;
    u32 uVar6;
    u16 *puVar7;
    u64 uVar8;
    int iVar9;
    int iVar10;
    u64 uVar11;
    u64 uVar12;
    int iVar13;
    u64 uVar14;
    s64 iVar15;
    u64 uVar16;
    u32 uVar17;
    s64 arg2;
    u64 *puVar18;
    f32 fVar19;
    
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x34) = 0xffff;
    *(arg1 + 0x4c) = 0xffff;
    *(arg1 + 0x4e) = 0xffff;
    *(arg1 + 0x50) = 0xffff;
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x60) = 0;
    *(arg1 + 0x94) = 0;
    if (*(arg1 + 0x30) == *(arg1 + 0x48)) {
        return 1;
    }
    iVar4 = arg1;
    arg2 = iVar4 + 0x40;
    fVar19 = func_0x00169b48(iVar4 + 0x28,arg2,iVar4 + 0x4c,iVar4 + 0x50,*(arg1 + 0x8c),iVar4 + 0x94,iVar4 + 0x98)
    ;
    if (fVar19 < 0.0) {
        return 0;
    }
    uVar11 = *(arg1 + 0x4c);
    *(arg1 + 0x60) = fVar19;
    if (uVar11 == 0xffff) {
        return 1;
    }
    if (uVar11 == *(arg1 + 0x50)) {
        uVar11 = fcn.00164ec8(arg1,iVar4 + 0x10,iVar4 + 0x28,arg2);
        if (uVar11 == 0xffff) {
            uVar11 = *(arg1 + 0x4c);
        }
        else {
            *(arg1 + 0x4c) = uVar11;
            *(arg1 + 0x50) = uVar11;
        }
        uVar11 = uVar11 & 0xffff;
    }
    uVar8 = *(arg1 + 0x98);
    puVar5 = iVar4 + 0x34;
    uVar12 = *(arg1 + 0xa0);
    puVar7 = NULL;
    uVar16 = *(arg1 + 0xa8);
    uVar14 = *(arg1 + 0xb0);
    *(puVar18 + 4) = *(arg1 + 0xb8);
    *puVar18 = uVar8;
    puVar18[1] = uVar12;
    puVar18[2] = uVar16;
    puVar18[3] = uVar14;
    if (uVar11 != 0xffff) {
        puVar7 = *((uVar11 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar11 & 0xfff) * 0x28;
    }
    if ((*(puVar7 + 0x12) & 2) == 0) {
        if (*puVar7 == *(arg1 + 0x28)) {
            uVar6 = puVar7[1];
        }
        else {
            uVar6 = 0xffff;
            if (puVar7[1] == *(arg1 + 0x28)) {
                uVar6 = *puVar7;
            }
        }
    }
    else {
        uVar6 = *(*0x1d80cc + 6);
        iVar9 = 0;
        if (uVar6 != 0) {
            iVar13 = *(*0x1d80cc + 0xc);
            do {
                uVar17 = *(iVar13 + 8);
                iVar10 = 0;
                if (uVar17 != 0) {
                    puVar7 = *(iVar13 + 0xc);
                    uVar2 = *puVar7;
                    while( true ) {
                        if (uVar2 == uVar11) {
                            uVar2 = puVar7[1];
                            iVar15 = 0;
                            if (uVar2 != 0xffff) {
                                iVar15 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
                            }
                            uVar6 = *(iVar15 + 2);
                            goto code_r0x00165258;
                        }
                        puVar1 = puVar7 + 1;
                        puVar7 = puVar7 + 4;
                        if (*puVar1 == uVar11) {
                            puVar7 = NULL;
                            if (uVar2 != 0xffff) {
                                puVar7 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
                            }
                            uVar6 = *puVar7;
                            goto code_r0x00165258;
                        }
                        iVar10 = iVar10 + 1;
                        if (uVar17 <= iVar10) break;
                        uVar2 = *puVar7;
                    }
                }
                iVar9 = iVar9 + 1;
                iVar13 = iVar13 + 0x10;
            } while (iVar9 < uVar6);
        }
        uVar6 = 0xffff;
    }
code_r0x00165258:
    *(puVar5 + 2) = 0;
    *puVar5 = 0xffff;
    *(puVar5 + 4) = 0;
    if (uVar6 != 0xffff) {
        iVar9 = *(*0x1d80cc + 8) + (uVar6 >> 0xc) * 0x24;
        iVar13 = *(iVar9 + 0xc) + (uVar6 & 0xfff) * 0x18;
        if (*iVar13 != -1) {
            uVar3 = *(arg1 + 0x8c);
            goto code_r0x001652c4;
        }
        *puVar5 = uVar6;
        *(puVar5 + 2) = iVar9;
        *(puVar5 + 4) = iVar13;
    }
    uVar3 = *(arg1 + 0x8c);
code_r0x001652c4:
    func_0x00169b48(puVar5,arg2,iVar4 + 0x4e,0,uVar3,0,puVar18);
    return 1;
}

// @addr 0x00165538
u64 fcn.00165538(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u64 uVar2;
    u16 uVar3;
    s64 iVar4;
    s64 iVar5;
    s64 in_t0;
    u32 in_t1_lo;
    u32 in_t2_lo;
    u64 in_t3;
    s64 iVar6;
    u32 uVar7;
    s64 iVar8;
    int iVar9;
    int *piVar10;
    
    piVar10 = iVar9 + -0x90;
    iVar1 = piVar10[0x28];
    iVar8 = iVar1;
    uVar7 = in_t2_lo & 0xffff;
    iVar6 = arg3;
    iVar5 = arg4;
    iVar4 = fcn.001642b8(arg2,arg3,arg4,in_t0);
    if (iVar4 == 0) {
        if (((*(iVar8 + 0x68) & 0x1000000) == 0) || (iVar1 = *(iVar8 + 0xc0), 1 < iVar1)) {
            setCopReg(2,iVar9 + -0x70,*arg4);
            setCopReg(2,iVar6,*arg2);
            copFunction(2,0x1e521ac);
            uVar2 = getCopReg(2,iVar5);
            *(iVar9 + -0x70) = uVar2;
            *arg1 = 0;
            *(iVar8 + 0xbc) = 0x1c2;
            uVar3 = func_0x0014a428();
            *(arg1 + 2) = uVar3;
            *(arg1 + 4) = 0;
            if (iVar8 != 0) {
                *(iVar8 + 0x68) = *(iVar8 + 0x68) | 2;
            }
            return 1;
        }
code_r0x00165640:
        *(iVar8 + 0xc0) = iVar1 + 1;
        return 0;
    }
    *(iVar8 + 0xbc) = 0x28a;
    if (uVar7 != 0xffff) {
        iVar6 = 0;
        if ((in_t1_lo & 0xffff) != 0xffff) {
            iVar6 = *(((in_t1_lo & 0xffff) >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (in_t1_lo & 0xfff) * 0x28;
        }
        if ((*(iVar6 + 0x24) & 0x1076351) != 0) {
            *(iVar8 + 0xc0) = 0;
            return 0;
        }
        if (uVar7 == 0xffff) {
            iVar6 = 0;
            uVar7 = 0xf;
        }
        else {
            uVar7 = uVar7 >> 0xc;
            iVar6 = *(uVar7 * 0x24 + *(*0x1d80cc + 8) + 0x10) + (in_t2_lo & 0xfff) * 0x28;
        }
        fcn.001647b0(iVar9 + -0x80,iVar6,arg2);
        *piVar10 = iVar1 + 0x98;
        iVar6 = fcn.00166e78(arg2,arg3,iVar9 + -0x80,0x40000000 >> uVar7,in_t3,*iVar9,1,piVar10[0x26]);
        if (iVar6 != 0) {
            iVar5 = iVar9 + -0x80;
            iVar6 = fcn.001642b8(arg2,arg3,iVar5,0x40000000 >> uVar7);
            if (iVar6 != 0) {
                *(iVar8 + 0xc0) = 0;
                return 0;
            }
            if (((*(iVar8 + 0x68) & 0x1000000) == 0) || (iVar1 = *(iVar8 + 0xc0), 1 < iVar1)) {
                setCopReg(2,iVar9 + -0x60,*(iVar9 + -0x80));
                setCopReg(2,arg3,*arg2);
                copFunction(2,0x1e521ac);
                uVar2 = getCopReg(2,iVar5);
                *(iVar9 + -0x60) = uVar2;
                *arg1 = 0;
                uVar3 = func_0x0014a428();
                *(arg1 + 2) = uVar3;
                *(arg1 + 4) = 0;
                return 1;
            }
            goto code_r0x00165640;
        }
    }
    *(iVar8 + 0xc0) = 0;
    return 0;
}

// @addr 0x001657c0
void fcn.001657c0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    s16 iVar2;
    s16 iVar3;
    int iVar4;
    int iVar5;
    u16 uVar6;
    s64 iVar7;
    u64 uVar8;
    s16 *piVar9;
    u64 *arg3_00;
    u64 *in_t0;
    int *in_t1;
    s16 *in_t3;
    s64 iVar10;
    u64 *puVar11;
    s16 *arg1_00;
    int iVar12;
    u64 *puVar13;
    u64 *puVar14;
    int iVar15;
    int *piVar16;
    int iVar17;
    int in_f20;
    int iVar18;
    
    piVar16 = iVar15 + -0xe0;
    piVar16[0x34] = in_f20;
    iVar12 = *arg4;
    iVar18 = *(arg4 + 8);
    iVar17 = in_t1[3];
    iVar4 = *(arg4 + 0xc);
    iVar5 = *in_t1;
    piVar16[0xe] = in_t1[2];
    piVar16[0xf] = iVar17;
    piVar16[8] = iVar12;
    piVar16[10] = iVar18;
    piVar16[0xb] = iVar4;
    piVar16[0xc] = iVar5;
    piVar16[9] = 0;
    piVar16[0xd] = 0;
    iVar12 = *iVar15;
    if (((arg2 & 0xffffU) == 0xffff) || (*(in_t3 + 4) == *(iVar12 + 8))) {
        setCopReg(2,iVar15 + -0xa0,*(iVar15 + -0xb0));
        setCopReg(2,arg2,*(iVar15 + -0xc0));
        copFunction(2,0x1e521ac);
        uVar8 = getCopReg(2,arg3);
        *(iVar15 + -0xa0) = uVar8;
        *arg1 = 0;
        uVar6 = func_0x0014a428();
        *(arg1 + 2) = uVar6;
        *(arg1 + 4) = 0;
    }
    else {
        arg3_00 = *(piVar16[0x3a] + 2);
        uVar6 = fcn.00164ad0(arg4,*(((arg2 & 0xffffU) >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (arg2 & 0xfff) * 0x28
                             ,arg3_00);
        *(arg1 + 2) = uVar6;
        *(arg1 + 4) = 0;
        *arg1 = 0;
        if (piVar16[0x3c] != 0) {
            *piVar16 = iVar12;
            piVar16[2] = piVar16[0x3e];
            piVar16[4] = piVar16[0x40];
            fcn.00165538(arg1,arg4,in_t0,in_t1);
            arg3_00 = in_t0;
        }
        iVar10 = *(in_t3 + 4);
        iVar12 = 0;
        if (*(iVar10 + 8) != 0) {
            puVar14 = iVar15 + -0x90;
            puVar13 = iVar15 + -0x70;
            iVar18 = *0x206520;
            do {
                uVar1 = *(iVar12 * 2 + *(iVar10 + 0xc));
                arg1_00 = NULL;
                if (uVar1 != 0xffff) {
                    arg1_00 = *((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar1 & 0xfff) * 0x28;
                }
                if ((*(arg1_00 + 0x12) & 1) != 0) {
                    iVar10 = *(arg1 + 2);
                    puVar11 = puVar14;
                    func_0x0014a628(puVar14,iVar10);
                    setCopReg(2,puVar11,*arg4);
                    setCopReg(2,iVar10,*puVar14);
                    copFunction(2,0x1e521a8);
                    uVar8 = getCopReg(2,arg3_00);
                    *puVar14 = uVar8;
                    piVar9 = arg1_00;
                    iVar10 = arg4;
                    arg3_00 = puVar14;
                    iVar7 = fcn.00163c48(arg1_00,arg4);
                    if (iVar7 == 0) {
                        iVar10 = *(in_t3 + 4);
                    }
                    else {
                        iVar2 = *arg1_00;
                        piVar16[0x18] = *(arg1_00 + 0xc);
                        iVar3 = *in_t3;
                        piVar16[0x19] = *(arg1_00 + 0xe);
                        iVar17 = *(arg1_00 + 0x10);
                        piVar16[0x1b] = iVar18;
                        piVar16[0x1a] = iVar17;
                        piVar16[0x1c] = *(arg1_00 + 2);
                        piVar16[0x1d] = *(arg1_00 + 4);
                        iVar17 = *(arg1_00 + 6);
                        piVar16[0x1f] = iVar18;
                        piVar16[0x1e] = iVar17;
                        if (iVar2 == iVar3) {
                            iVar17 = *0x206528;
                        }
                        else {
                            iVar17 = *0x20652c;
                        }
                        puVar11 = iVar15 + -0x80;
                        setCopReg(2,piVar9,*puVar11);
                        setCopReg(2,0x2800,iVar17);
                        copFunction(2,0x1e52118);
                        uVar8 = getCopReg(2,piVar9);
                        *puVar11 = uVar8;
                        setCopReg(2,piVar9,*puVar11);
                        setCopReg(2,iVar10,*puVar13);
                        copFunction(2,0x1e521a8);
                        uVar8 = getCopReg(2,arg3_00);
                        *puVar13 = uVar8;
                        piVar16[0x1d] = *(arg4 + 4);
                        setCopReg(2,piVar9,*puVar13);
                        setCopReg(2,iVar10,*arg4);
                        copFunction(2,0x1e521ac);
                        uVar8 = getCopReg(2,arg3_00);
                        *puVar13 = uVar8;
                        uVar8 = func_0x0014a428(puVar13);
                        iVar10 = func_0x0014a800(*(arg1 + 2),uVar8);
                        if (iVar10 < 0x2aaa) {
                            *(arg1 + 2) = uVar8;
                        }
                        iVar10 = *(in_t3 + 4);
                    }
                }
                iVar12 = iVar12 + 1;
            } while (iVar12 < *(iVar10 + 8));
        }
    }
    return;
}

// @addr 0x00166040
u16 fcn.00166040(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 *puVar1;
    u16 uVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u64 uVar6;
    s64 iVar7;
    u64 uVar8;
    u64 uVar9;
    u32 uVar10;
    code *in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar11;
    int iVar12;
    s16 *piVar13;
    int iVar14;
    u16 *puVar15;
    u32 uVar16;
    int iVar17;
    int iVar18;
    u16 *arg1_00;
    f32 fVar19;
    
    arg1_00 = iVar18 + -0xa0;
    iVar17 = 0;
    if (*0x1d80cc != 0) {
        iVar11 = *(arg3 + 8);
        uVar3 = *arg3;
        *(arg1_00 + 0x10) = *0x1d80d8;
        arg1_00[0x12] = 0;
        uVar5 = *0x206538;
        arg1_00[0x13] = 0;
        arg1_00[0x20] = 0;
        arg1_00[0x21] = 0;
        uVar4 = *(arg3 + 4);
        *(arg1_00 + 0x1e) = uVar5;
        *(arg1_00 + 2) = uVar4;
        arg1_00[0x16] = 0xffff;
        *arg1_00 = uVar3;
        arg1_00[0x14] = 0xffff;
        arg1_00[0x15] = 0xffff;
        *(arg1_00 + 4) = iVar11;
        *(arg1_00 + 0x1c) = uVar5;
        arg1_00[0x18] = 0;
        arg1_00[0x19] = 0;
        arg1_00[0x1a] = 0;
        arg1_00[0x1b] = 0;
        if ((*arg4 != -1) && (iVar11 != *(arg4 + 8))) {
            do {
                if (3 < iVar17) {
                    return 0xffff;
                }
                if (*arg1_00 == -1) {
                    return 0xffff;
                }
                fVar19 = func_0x00169b48(arg1_00,arg4,iVar18 + -0x90,iVar18 + -0x8e,in_t1,0,iVar18 + -0x80);
                if (fVar19 < 0.0) {
                    return 0xffff;
                }
                uVar8 = arg1_00[8];
                if (uVar8 == 0xffff) {
                    return 0xffff;
                }
                if (uVar8 == arg1_00[9]) {
                    uVar6 = fcn.00164ec8(arg1,arg2,arg1_00,arg4);
                    uVar8 = arg1_00[8];
                    if (uVar6 != 0xffff) {
                        arg1_00[9] = uVar6;
                        arg1_00[8] = uVar6;
                        uVar8 = uVar6;
                    }
                }
                if (in_t0 != NULL) {
                    piVar13 = NULL;
                    if ((uVar8 & 0xffff) != 0xffff) {
                        piVar13 = *(((uVar8 & 0xffff) >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar8 & 0xfff) * 0x28
                        ;
                    }
                    uVar9 = 1;
                    if (*piVar13 != *arg1_00) {
                        uVar9 = 2;
                    }
                    iVar7 = (*in_t0)(uVar8 & 0xffff,in_t2,uVar9);
                    if (iVar7 != 0) {
                        return arg1_00[8];
                    }
                    uVar8 = arg1_00[8];
                }
                uVar6 = uVar8 & 0xffff;
                puVar15 = NULL;
                if (uVar6 != 0xffff) {
                    puVar15 = *((uVar6 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar8 & 0xfff) * 0x28;
                }
                if ((*(puVar15 + 0x12) & 2) == 0) {
                    if (*puVar15 == *arg1_00) {
code_r0x001662d4:
                        uVar10 = puVar15[1];
                    }
                    else {
                        uVar10 = 0xffff;
                        if (puVar15[1] == *arg1_00) {
                            uVar10 = *puVar15;
                        }
                    }
                }
                else {
                    uVar10 = *(*0x1d80cc + 6);
                    iVar11 = 0;
                    if (uVar10 != 0) {
                        iVar14 = *(*0x1d80cc + 0xc);
                        do {
                            uVar16 = *(iVar14 + 8);
                            iVar12 = 0;
                            if (uVar16 != 0) {
                                puVar15 = *(iVar14 + 0xc);
                                uVar2 = *puVar15;
                                while( true ) {
                                    if (uVar2 == uVar6) {
                                        uVar2 = puVar15[1];
                                        puVar15 = NULL;
                                        if (uVar2 != 0xffff) {
                                            puVar15 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                      (uVar2 & 0xfff) * 0x28;
                                        }
                                        goto code_r0x001662d4;
                                    }
                                    puVar1 = puVar15 + 1;
                                    puVar15 = puVar15 + 4;
                                    if (*puVar1 == uVar6) {
                                        puVar15 = NULL;
                                        if (uVar2 != 0xffff) {
                                            puVar15 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                      (uVar2 & 0xfff) * 0x28;
                                        }
                                        uVar10 = *puVar15;
                                        goto code_r0x001662d8;
                                    }
                                    iVar12 = iVar12 + 1;
                                    if (uVar16 <= iVar12) break;
                                    uVar2 = *puVar15;
                                }
                            }
                            iVar11 = iVar11 + 1;
                            iVar14 = iVar14 + 0x10;
                        } while (iVar11 < uVar10);
                    }
                    uVar10 = 0xffff;
                }
code_r0x001662d8:
                arg1_00[2] = 0;
                arg1_00[3] = 0;
                *arg1_00 = 0xffff;
                arg1_00[4] = 0;
                arg1_00[5] = 0;
                if (uVar10 == 0xffff) {
code_r0x00166340:
                    iVar11 = *(arg4 + 8);
                }
                else {
                    iVar11 = *(*0x1d80cc + 8) + (uVar10 >> 0xc) * 0x24;
                    iVar14 = *(iVar11 + 0xc) + (uVar10 & 0xfff) * 0x18;
                    if (*iVar14 == -1) {
                        *(arg1_00 + 4) = iVar14;
                        *arg1_00 = uVar10;
                        *(arg1_00 + 2) = iVar11;
                        goto code_r0x00166340;
                    }
                    iVar11 = *(arg4 + 8);
                }
                iVar17 = iVar17 + 1;
            } while (*(arg1_00 + 4) != iVar11);
        }
    }
    return 0xffff;
}

// @addr 0x001666a0
f32 fcn.001666a0(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    u16 uVar2;
    u16 uVar3;
    u16 uVar4;
    int iVar5;
    bool bVar6;
    f32 fVar7;
    u64 in_t0;
    s64 iVar8;
    int iVar9;
    int iVar10;
    s64 iVar11;
    s64 iVar12;
    int *piVar13;
    int iVar14;
    f32 fVar15;
    int in_f20;
    f32 fVar16;
    int in_f21;
    f32 fVar17;
    f32 fVar18;
    int in_f22;
    f32 fVar19;
    int in_f23;
    f32 fVar20;
    int unaff_f24;
    
    iVar8 = 0;
    piVar13[0x20] = unaff_f24;
    piVar13[0x1f] = in_f23;
    piVar13[0x1e] = in_f22;
    piVar13[0x1d] = in_f21;
    piVar13[0x1c] = in_f20;
    iVar11 = *(arg3 + 0xc) + arg2 * 0x10;
    iVar12 = *(arg3 + 0xc) + arg1 * 0x10;
    if (*(iVar12 + 4) == *(iVar11 + 4)) {
code_r0x00166894:
        bVar6 = false;
    }
    else {
        if (*(iVar12 + 4) == *(iVar11 + 6)) {
            iVar8 = 0;
        }
        else {
            if (*(iVar12 + 6) == *(iVar11 + 4)) {
                iVar8 = 1;
                goto code_r0x00166894;
            }
            if (*(iVar12 + 6) != *(iVar11 + 6)) {
                return *0x20653c;
            }
            iVar8 = 1;
        }
        bVar6 = true;
    }
    uVar1 = *(iVar12 + 8);
    *piVar13 = 0;
    fVar17 = *0x20653c;
    piVar13[1] = uVar1;
    fVar7 = *0x206540;
    uVar2 = *(iVar11 + 8);
    iVar14 = *(iVar12 + 0xc);
    if (uVar1 != 0) {
        fVar16 = 0.0;
        fVar19 = 0.0;
        fVar20 = *0x206540;
        do {
            if (iVar8 == 0) {
                uVar3 = *iVar14;
            }
            else {
                uVar3 = iVar14[1];
            }
            iVar9 = *(iVar11 + 0xc);
            iVar10 = 0;
            while( true ) {
                iVar5 = *piVar13;
                if (uVar2 <= iVar10) break;
                if (bVar6) {
                    uVar4 = iVar9[1];
                }
                else {
                    uVar4 = *iVar9;
                }
                *(piVar13 + 4) = iVar8;
                fVar15 = func_0x001676e0(uVar3,uVar4,in_t0 & 0xfffffffffffffff7,0);
                iVar8 = *(piVar13 + 4);
                fVar18 = fVar17;
                if (fVar16 <= fVar15) {
                    if (((*(iVar12 + 10) & 1) != 0) || ((*(iVar11 + 10) & 1) != 0)) {
                        fVar15 = fVar15 + fVar20;
                    }
                    if (((*(iVar12 + 10) & 2) != 0) || ((*(iVar11 + 10) & 2) != 0)) {
                        fVar15 = fVar15 + fVar7;
                    }
                    fVar18 = fVar15;
                    if ((fVar19 <= fVar17) && (fVar18 = fVar17, fVar15 < fVar17)) {
                        fVar18 = fVar15;
                    }
                }
                iVar10 = iVar10 + 1;
                iVar9 = iVar9 + 4;
                fVar17 = fVar18;
            }
            *piVar13 = iVar5 + 1;
            iVar14 = iVar14 + 4;
        } while (iVar5 + 1 < piVar13[1]);
    }
    return fVar17;
}

// @addr 0x001668b0
u64 fcn.001668b0(void)

{
    char cVar1;
    u16 uVar2;
    u32 uVar3;
    u64 uVar4;
    s64 iVar5;
    s64 iVar6;
    u64 uVar7;
    int iVar8;
    int iVar9;
    u32 *puVar10;
    int iVar11;
    char *pcVar12;
    s64 iVar13;
    s64 iVar14;
    s64 iVar15;
    s64 arg3;
    u32 *puVar16;
    f32 fVar17;
    f32 fVar18;
    
    uVar3 = *0x206548;
    arg3 = *0x1d80cc;
    uVar4 = 0;
    if ((arg3 != 0) && (*(arg3 + 0x10) != 0)) {
        uVar2 = *(arg3 + 6);
        uVar7 = uVar2;
        *0x1d80d8 = *0x1d80d8 + 1;
        if (uVar7 != 0) {
            iVar9 = uVar2 * uVar2;
            if (0 < iVar9) {
                iVar11 = *0x261f68;
                iVar8 = iVar9;
                do {
                    *iVar11 = uVar3;
                    iVar8 = iVar8 + -1;
                    iVar11 = iVar11 + 4;
                } while (iVar8 != 0);
            }
            uVar3 = *0x206548;
            if (0 < iVar9) {
                iVar11 = *0x261f60;
                do {
                    *iVar11 = uVar3;
                    iVar9 = iVar9 + -1;
                    iVar11 = iVar11 + 4;
                } while (iVar9 != 0);
            }
            iVar5 = 0;
            puVar16[1] = *0x261f68;
            *puVar16 = 0x261f68;
            if (uVar7 != 0) {
                puVar16[5] = 0x21cf20;
                do {
                    uVar3 = *0x206548;
                    iVar9 = 1;
                    if (uVar7 != 0) {
                        iVar6 = 0;
                        iVar11 = 0x21cf20;
                        do {
                            *iVar11 = uVar3;
                            *(iVar6 + 0x21d240) = 0;
                            iVar6 = iVar6 + 1;
                            iVar11 = iVar11 + 4;
                        } while (iVar6 < uVar7);
                    }
                    iVar6 = 0;
                    *(iVar5 + 0x21d240) = 1;
                    *puVar16[5] = 0;
                    if (uVar7 != 0) {
                        puVar16[4] = 0x21cf20;
                        do {
                            if (iVar9 < 1) {
                                puVar10 = puVar16[4];
                            }
                            else {
                                do {
                                    iVar15 = -1;
                                    if (uVar7 != 0) {
                                        iVar11 = 0x21cf20;
                                        iVar14 = 0;
                                        fVar17 = *0x206544;
                                        do {
                                            iVar8 = iVar14;
                                            if (*(iVar8 + 0x21d240) == '\x01') {
                                                fVar18 = *iVar11;
                                                if (0.0 <= fVar18) {
                                                    if (fVar18 < fVar17) {
                                                        iVar13 = iVar8 + 1;
                                                        iVar15 = iVar14;
                                                    }
                                                    else {
                                                        iVar13 = iVar8 + 1;
                                                        fVar18 = fVar17;
                                                    }
                                                }
                                                else {
                                                    iVar13 = iVar8 + 1;
                                                    fVar18 = fVar17;
                                                }
                                            }
                                            else {
                                                iVar13 = iVar8 + 1;
                                                fVar18 = fVar17;
                                            }
                                            iVar11 = iVar11 + 4;
                                            iVar14 = iVar13;
                                            fVar17 = fVar18;
                                        } while (iVar13 < uVar7);
                                    }
                                    puVar10 = puVar16[4];
                                    if (iVar15 < 0) goto code_r0x00166b98;
                                    iVar14 = 0;
                                    if (uVar7 != 0) {
                                        iVar11 = 0x21cf20;
                                        do {
                                            if (iVar14 != iVar15) {
                                                *(puVar16 + 8) = iVar5;
                                                *(puVar16 + 0xc) = iVar6;
                                                fVar17 = fcn.001666a0(iVar15,iVar14,arg3);
                                                iVar5 = *(puVar16 + 8);
                                                iVar6 = *(puVar16 + 0xc);
                                                if (0.0 <= fVar17) {
                                                    fVar18 = *iVar11;
                                                    fVar17 = fVar17 + *(iVar15 * 4 + 0x21cf20);
                                                    if ((fVar18 < 0.0) || (fVar17 < fVar18)) {
                                                        pcVar12 = iVar14 + 0x21d240;
                                                        *iVar11 = fVar17;
                                                        cVar1 = *pcVar12;
                                                        *pcVar12 = '\x01';
                                                        if (cVar1 != '\x01') {
                                                            iVar9 = iVar9 + 1;
                                                        }
                                                    }
                                                }
                                            }
                                            iVar14 = iVar14 + 1;
                                            iVar11 = iVar11 + 4;
                                        } while (iVar14 < uVar7);
                                    }
                                    iVar9 = iVar9 + -1;
                                    *(iVar15 + 0x21d240) = 2;
                                } while ((iVar15 != iVar6) && (0 < iVar9));
                                puVar10 = puVar16[4];
                            }
code_r0x00166b98:
                            iVar6 = iVar6 + 1;
                            *puVar16[1] = *puVar10;
                            puVar16[4] = puVar16[4] + 4;
                            puVar16[1] = puVar16[1] + 4;
                        } while (iVar6 < uVar7);
                    }
                    iVar5 = iVar5 + 1;
                    puVar16[5] = puVar16[5] + 4;
                } while (iVar5 < uVar7);
            }
            iVar5 = 0;
            puVar16[1] = *0x261f60;
            *puVar16 = 0x261f60;
            if (uVar7 != 0) {
                puVar16[3] = 0x21cf20;
                do {
                    uVar3 = *0x206548;
                    iVar9 = 1;
                    if (uVar7 != 0) {
                        iVar6 = 0;
                        iVar11 = 0x21cf20;
                        do {
                            *iVar11 = uVar3;
                            *(iVar6 + 0x21d240) = 0;
                            iVar6 = iVar6 + 1;
                            iVar11 = iVar11 + 4;
                        } while (iVar6 < uVar7);
                    }
                    iVar6 = 0;
                    *(iVar5 + 0x21d240) = 1;
                    *puVar16[3] = 0;
                    if (uVar7 != 0) {
                        puVar16[2] = 0x21cf20;
                        do {
                            if (iVar9 < 1) {
                                puVar10 = puVar16[2];
                            }
                            else {
                                do {
                                    iVar15 = -1;
                                    if (uVar7 != 0) {
                                        iVar11 = 0x21cf20;
                                        iVar14 = 0;
                                        fVar17 = *0x206544;
                                        do {
                                            iVar8 = iVar14;
                                            if (*(iVar8 + 0x21d240) == '\x01') {
                                                fVar18 = *iVar11;
                                                if (0.0 <= fVar18) {
                                                    if (fVar18 < fVar17) {
                                                        iVar13 = iVar8 + 1;
                                                        iVar15 = iVar14;
                                                    }
                                                    else {
                                                        iVar13 = iVar8 + 1;
                                                        fVar18 = fVar17;
                                                    }
                                                }
                                                else {
                                                    iVar13 = iVar8 + 1;
                                                    fVar18 = fVar17;
                                                }
                                            }
                                            else {
                                                iVar13 = iVar8 + 1;
                                                fVar18 = fVar17;
                                            }
                                            iVar11 = iVar11 + 4;
                                            iVar14 = iVar13;
                                            fVar17 = fVar18;
                                        } while (iVar13 < uVar7);
                                    }
                                    puVar10 = puVar16[2];
                                    if (iVar15 < 0) goto code_r0x00166df8;
                                    iVar14 = 0;
                                    if (uVar7 != 0) {
                                        iVar11 = 0x21cf20;
                                        do {
                                            if (iVar14 != iVar15) {
                                                *(puVar16 + 8) = iVar5;
                                                *(puVar16 + 0xc) = iVar6;
                                                fVar17 = fcn.001666a0(iVar15,iVar14,arg3);
                                                iVar5 = *(puVar16 + 8);
                                                iVar6 = *(puVar16 + 0xc);
                                                if (0.0 <= fVar17) {
                                                    fVar18 = *iVar11;
                                                    fVar17 = fVar17 + *(iVar15 * 4 + 0x21cf20);
                                                    if ((fVar18 < 0.0) || (fVar17 < fVar18)) {
                                                        pcVar12 = iVar14 + 0x21d240;
                                                        *iVar11 = fVar17;
                                                        cVar1 = *pcVar12;
                                                        *pcVar12 = '\x01';
                                                        if (cVar1 != '\x01') {
                                                            iVar9 = iVar9 + 1;
                                                        }
                                                    }
                                                }
                                            }
                                            iVar14 = iVar14 + 1;
                                            iVar11 = iVar11 + 4;
                                        } while (iVar14 < uVar7);
                                    }
                                    iVar9 = iVar9 + -1;
                                    *(iVar15 + 0x21d240) = 2;
                                } while ((iVar15 != iVar6) && (0 < iVar9));
                                puVar10 = puVar16[2];
                            }
code_r0x00166df8:
                            iVar6 = iVar6 + 1;
                            *puVar16[1] = *puVar10;
                            puVar16[2] = puVar16[2] + 4;
                            puVar16[1] = puVar16[1] + 4;
                        } while (iVar6 < uVar7);
                    }
                    iVar5 = iVar5 + 1;
                    puVar16[3] = puVar16[3] + 4;
                } while (iVar5 < uVar7);
            }
            uVar4 = 1;
        }
    }
    return uVar4;
}

// @addr 0x00166e78
u64 fcn.00166e78(u64 noname_0,s64 arg1,s64 arg2)

{
    u16 *puVar1;
    u16 uVar2;
    u16 uVar3;
    u16 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 uVar8;
    s64 iVar9;
    u16 *in_t0;
    u64 in_t1;
    s64 in_t2;
    u64 uVar10;
    int iVar11;
    u64 in_t3;
    int iVar12;
    u64 uVar13;
    int iVar14;
    u16 *puVar15;
    u64 *puVar16;
    u32 uVar17;
    u32 *puVar18;
    s64 iVar19;
    int iVar20;
    s64 iVar21;
    int iVar22;
    u64 *puVar23;
    f32 fVar24;
    u32 in_f20;
    f32 fVar25;
    
    puVar23 = iVar22 + -0xb0;
    *(puVar23 + 0x14) = in_f20;
    *(puVar23 + 8) = noname_0;
    iVar21 = *(in_t0 + 4);
    fVar25 = 0.0;
    uVar2 = *(iVar21 + 8);
    *(puVar23 + 0x44) = in_t1;
    if (in_t2 == 1) {
        uVar13 = puVar23[0x16];
        puVar18 = uVar13;
        uVar10 = 1;
        puVar16 = puVar23;
        do {
            uVar5 = puVar18 + 7U & 7;
            uVar6 = puVar18 & 7;
            in_t1 = (*((puVar18 + 7U) - uVar5) << (7 - uVar5) * 8 | in_t1 & 0xffffffffffffffffU >> (uVar5 + 1) * 8) &
                    -1L << (8 - uVar6) * 8 | *(puVar18 - uVar6) >> uVar6 * 8;
            uVar5 = puVar18 + 0xfU & 7;
            uVar6 = puVar18 + 2 & 7;
            uVar10 = (*((puVar18 + 0xfU) - uVar5) << (7 - uVar5) * 8 | uVar10 & 0xffffffffffffffffU >> (uVar5 + 1) * 8)
                     & -1L << (8 - uVar6) * 8 | *((puVar18 + 2) - uVar6) >> uVar6 * 8;
            uVar5 = puVar16 + 7U & 7;
            puVar7 = (puVar16 + 7U) - uVar5;
            *puVar7 = *puVar7 & -1L << (uVar5 + 1) * 8 | in_t1 >> (7 - uVar5) * 8;
            *puVar16 = in_t1;
            uVar5 = puVar16 + 0xfU & 7;
            puVar7 = (puVar16 + 0xfU) - uVar5;
            *puVar7 = *puVar7 & -1L << (uVar5 + 1) * 8 | uVar10 >> (7 - uVar5) * 8;
            puVar16[1] = uVar10;
            puVar18 = puVar18 + 0x10;
            puVar16 = puVar16 + 0x10;
        } while (puVar18 != uVar13 + 0x20);
        *puVar16 = *puVar18;
        in_t1 = 0;
        fVar25 = func_0x00169b48(in_t0,*(puVar23 + 0x44),0,0,in_t3,0,puVar23);
    }
    func_0x0016a9c8(iVar22 + -0x80,arg2,arg1);
    uVar8 = 1;
    if (*(in_t0 + 4) != puVar23[7]) {
        iVar20 = 0;
        if (uVar2 != 0) {
            iVar11 = *(iVar21 + 0xc);
            do {
                uVar3 = *(iVar20 * 2 + iVar11);
                iVar19 = 0;
                if (uVar3 != 0xffff) {
                    iVar19 = *((uVar3 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar3 & 0xfff) * 0x28;
                }
                iVar9 = func_0x00167cb8(iVar19,in_t3,in_t0);
                if ((iVar9 != 0) && (iVar19 = fcn.00163c48(iVar19,puVar23[8]), iVar19 != 0)) {
                    puVar15 = NULL;
                    if (uVar3 != 0xffff) {
                        puVar15 = *((uVar3 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar3 & 0xfff) * 0x28;
                    }
                    if ((*(puVar15 + 0x12) & 2) == 0) {
                        if (*puVar15 == *in_t0) {
code_r0x001670a4:
                            uVar10 = puVar15[1];
                        }
                        else {
                            uVar10 = 0xffff;
                            if (puVar15[1] == *in_t0) {
                                uVar10 = *puVar15;
                            }
                        }
                    }
                    else {
                        uVar10 = *(*0x1d80cc + 6);
                        in_t1 = 0;
                        if (uVar10 != 0) {
                            iVar11 = *(*0x1d80cc + 0xc);
                            do {
                                uVar17 = *(iVar11 + 8);
                                iVar12 = 0;
                                if (uVar17 != 0) {
                                    puVar15 = *(iVar11 + 0xc);
                                    uVar4 = *puVar15;
                                    while( true ) {
                                        if (uVar4 == uVar3) {
                                            uVar3 = puVar15[1];
                                            puVar15 = NULL;
                                            if (uVar3 != 0xffff) {
                                                puVar15 = *((uVar3 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                          (uVar3 & 0xfff) * 0x28;
                                            }
                                            goto code_r0x001670a4;
                                        }
                                        puVar1 = puVar15 + 1;
                                        puVar15 = puVar15 + 4;
                                        if (*puVar1 == uVar3) {
                                            puVar15 = NULL;
                                            if (uVar4 != 0xffff) {
                                                puVar15 = *((uVar4 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                          (uVar4 & 0xfff) * 0x28;
                                            }
                                            uVar10 = *puVar15;
                                            goto code_r0x001670a8;
                                        }
                                        iVar12 = iVar12 + 1;
                                        if (uVar17 <= iVar12) break;
                                        uVar4 = *puVar15;
                                    }
                                }
                                in_t1 = in_t1 + 1;
                                iVar11 = iVar11 + 0x10;
                            } while (in_t1 < uVar10);
                        }
                        uVar10 = 0xffff;
                    }
code_r0x001670a8:
                    *(puVar23 + 0x34) = 0;
                    *(puVar23 + 6) = 0xffff;
                    *(puVar23 + 7) = 0;
                    uVar13 = uVar10;
                    if (uVar10 == 0xffff) {
code_r0x00167110:
                        iVar11 = puVar23[0x16];
                    }
                    else {
                        iVar12 = *(*0x1d80cc + 8) + (uVar10 >> 0xc) * 0x24;
                        uVar13 = iVar12;
                        iVar14 = *(uVar13 + 0xc) + (uVar10 & 0xfff) * 0x18;
                        iVar11 = puVar23[0x16];
                        if (*iVar14 == -1) {
                            *(puVar23 + 6) = uVar10;
                            *(puVar23 + 0x34) = iVar12;
                            *(puVar23 + 7) = iVar14;
                            goto code_r0x00167110;
                        }
                    }
                    puVar18 = iVar11;
                    puVar16 = puVar23;
                    do {
                        uVar10 = puVar18 + 7U & 7;
                        uVar5 = puVar18 & 7;
                        uVar13 = (*((puVar18 + 7U) - uVar10) << (7 - uVar10) * 8 |
                                 uVar13 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar5) * 8 |
                                 *(puVar18 - uVar5) >> uVar5 * 8;
                        uVar10 = puVar18 + 0xfU & 7;
                        uVar5 = puVar18 + 2 & 7;
                        in_t1 = (*((puVar18 + 0xfU) - uVar10) << (7 - uVar10) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar5) * 8 |
                                *((puVar18 + 2) - uVar5) >> uVar5 * 8;
                        uVar10 = puVar16 + 7U & 7;
                        puVar7 = puVar16 + 7U + -uVar10;
                        *puVar7 = *puVar7 & -1L << (uVar10 + 1) * 8 | uVar13 >> (7 - uVar10) * 8;
                        *puVar16 = uVar13;
                        uVar10 = puVar16 + 0xfU & 7;
                        puVar7 = puVar16 + 0xfU + -uVar10;
                        *puVar7 = *puVar7 & -1L << (uVar10 + 1) * 8 | in_t1 >> (7 - uVar10) * 8;
                        puVar16[1] = in_t1;
                        puVar18 = puVar18 + 0x10;
                        puVar16 = puVar16 + 0x10;
                    } while (puVar18 != iVar11 + 0x20);
                    *puVar16 = *puVar18;
                    in_t1 = 0;
                    fVar24 = func_0x00169b48(iVar22 + -0x80,*(puVar23 + 0x44),0,0,in_t3,0,puVar23);
                    if (((in_t2 == 1) && (0.0 <= fVar24)) && (fVar24 <= fVar25)) {
                        return 1;
                    }
                    if ((in_t2 == 0) && (0.0 <= fVar24)) {
                        return 1;
                    }
                }
                iVar20 = iVar20 + 1;
                if (uVar2 <= iVar20) break;
                iVar11 = *(iVar21 + 0xc);
            } while( true );
        }
        uVar8 = 0;
    }
    return uVar8;
}

// @addr 0x00167288
f32 fcn.00167288(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int *piVar10;
    int iVar11;
    int iVar12;
    u16 *arg1_00;
    int iVar13;
    u16 *puVar14;
    u16 *arg1_01;
    f32 fVar15;
    u32 in_f20;
    f32 fVar16;
    
    puVar14 = iVar13 + -0xc0;
    uVar4 = arg1 & 0xffff;
    *(puVar14 + 0x58) = in_f20;
    uVar5 = arg2 & 0xffff;
    if (*0x1d80cc == 0) {
        return 0.0;
    }
    if (uVar4 == uVar5) {
        return 0.0;
    }
    arg1_00 = NULL;
    if (uVar4 != 0xffff) {
        arg1_00 = *((uVar4 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (arg1 & 0xfff) * 0x28;
    }
    arg1_01 = NULL;
    if (uVar5 != 0xffff) {
        arg1_01 = *((uVar5 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (arg2 & 0xfff) * 0x28;
    }
    iVar3 = func_0x00167cb8(arg1_00,arg3,0);
    if ((iVar3 == 0) || (iVar3 = func_0x00167cb8(arg1_01,arg3,0), iVar3 == 0)) {
        return *0x20654c;
    }
    uVar1 = *arg1_00;
    puVar14[2] = 0;
    puVar14[3] = 0;
    *puVar14 = 0xffff;
    puVar14[4] = 0;
    puVar14[5] = 0;
    if (uVar1 == 0xffff) {
code_r0x0016741c:
        uVar1 = arg1_00[1];
    }
    else {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar7 == -1) {
            *puVar14 = uVar1;
            *(puVar14 + 2) = iVar6;
            *(puVar14 + 4) = iVar7;
            goto code_r0x0016741c;
        }
        uVar1 = arg1_00[1];
    }
    puVar14[8] = 0;
    puVar14[9] = 0;
    puVar14[6] = 0xffff;
    puVar14[10] = 0;
    puVar14[0xb] = 0;
    if (uVar1 == 0xffff) {
code_r0x00167484:
        uVar1 = *arg1_01;
    }
    else {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar7 == -1) {
            puVar14[6] = uVar1;
            *(puVar14 + 8) = iVar6;
            *(puVar14 + 10) = iVar7;
            goto code_r0x00167484;
        }
        uVar1 = *arg1_01;
    }
    puVar14[0x12] = 0;
    puVar14[0x13] = 0;
    puVar14[0x10] = 0xffff;
    puVar14[0x14] = 0;
    puVar14[0x15] = 0;
    if (uVar1 != 0xffff) {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar7 != -1) {
            uVar1 = arg1_01[1];
            goto code_r0x001674f0;
        }
        puVar14[0x10] = uVar1;
        *(puVar14 + 0x12) = iVar6;
        *(puVar14 + 0x14) = iVar7;
    }
    uVar1 = arg1_01[1];
code_r0x001674f0:
    puVar14[0x18] = 0;
    puVar14[0x19] = 0;
    puVar14[0x16] = 0xffff;
    puVar14[0x1a] = 0;
    puVar14[0x1b] = 0;
    if (uVar1 != 0xffff) {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar7 == -1) {
            puVar14[0x16] = uVar1;
            *(puVar14 + 0x18) = iVar6;
            *(puVar14 + 0x1a) = iVar7;
        }
    }
    uVar4 = 0xffff;
    puVar14[0x22] = 0xffff;
    puVar14[0x23] = 0;
    iVar7 = 0;
    iVar12 = 0;
    iVar6 = iVar13 + -0xb8;
    fVar16 = *0x20654c;
    do {
        if ((*(*iVar6 + 4) & 0x8000) == 0) {
            *(puVar14 + 0x24) = iVar12;
            iVar9 = iVar13 + -0x98;
            iVar11 = 0;
            iVar8 = 1;
            do {
                piVar10 = iVar9;
                iVar9 = iVar9 + 0xc;
                if ((*(*piVar10 + 4) & 0x8000) == 0) {
                    *(puVar14 + 0x28) = uVar4;
                    fVar15 = func_0x00169b48(iVar13 + -0xc0 + *(puVar14 + 0x24),iVar13 + -0xa0 + iVar11,iVar13 + -0x80
                                             ,iVar13 + -0x7e,arg3,0,0);
                    uVar4 = *(puVar14 + 0x28);
                    if ((0.0 <= fVar15) && ((fVar16 < 0.0 || (fVar15 < fVar16)))) {
                        uVar4 = puVar14[0x20];
                        *(puVar14 + 0x22) = puVar14[0x21];
                        fVar16 = fVar15;
                    }
                }
                iVar8 = iVar8 + -1;
                iVar11 = iVar11 + 0xc;
            } while (-1 < iVar8);
        }
        iVar7 = iVar7 + 1;
        iVar12 = iVar12 + 0xc;
        iVar6 = iVar6 + 0xc;
    } while (iVar7 < 2);
    fVar15 = *0x20654c;
    if (0.0 <= fVar16) {
        if (uVar4 == 0xffff) {
            fVar15 = fcn.001645a0(arg1_00,arg1_01);
        }
        else {
            fVar15 = fcn.001645a0(arg1_00,*((uVar4 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar4 & 0xfff) * 0x28);
            fVar16 = fVar16 + fVar15;
            uVar2 = *(puVar14 + 0x22);
            iVar3 = 0;
            if (uVar2 != 0xffff) {
                iVar3 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
            }
            fVar15 = fcn.001645a0(arg1_01,iVar3);
            fVar15 = fVar16 + fVar15;
        }
    }
    return fVar15;
}

// @addr 0x001676e0
f32 fcn.001676e0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    s64 iVar8;
    u32 uVar9;
    int iVar10;
    int iVar11;
    int *piVar12;
    int iVar13;
    int iVar14;
    u16 *puVar15;
    f32 fVar16;
    f32 fVar17;
    u32 in_f20;
    
    puVar15 = iVar14 + -0xd0;
    uVar2 = arg1 & 0xffff;
    uVar3 = arg2 & 0xffff;
    *(puVar15 + 0x60) = in_f20;
    iVar8 = *0x1d80cc;
    uVar9 = 0;
    if (iVar8 == 0) {
        return 0.0;
    }
    if (arg4 != 0) {
        *arg4 = arg3;
    }
    if (uVar2 == uVar3) {
        return 0.0;
    }
    iVar6 = *(iVar8 + 8);
    uVar4 = uVar3 >> 0xc;
    iVar8 = iVar6 + (uVar2 >> 0xc) * 0x24;
    if (iVar8 != iVar6 + uVar4 * 0x24) {
        return *0x206550;
    }
    puVar15[0x26] = 0;
    puVar15[0x27] = 0;
    if (uVar2 != 0xffff) {
        *(puVar15 + 0x26) = *(iVar8 + 0x10) + (arg1 & 0xfff) * 0x28;
    }
    puVar15[0x28] = 0;
    puVar15[0x29] = 0;
    if (uVar3 != 0xffff) {
        *(puVar15 + 0x28) = *(uVar4 * 0x24 + *(*0x1d80cc + 8) + 0x10) + (arg2 & 0xfff) * 0x28;
    }
    iVar8 = func_0x00167cb8(*(puVar15 + 0x26),arg3,0);
    if (iVar8 == 0) {
        return *0x206550;
    }
    iVar8 = func_0x00167cb8(*(puVar15 + 0x28),arg3,0);
    if (iVar8 == 0) {
        return *0x206550;
    }
    puVar15[2] = 0;
    puVar15[3] = 0;
    uVar1 = **(puVar15 + 0x26);
    puVar15[4] = 0;
    puVar15[5] = 0;
    *puVar15 = 0xffff;
    if (uVar1 == 0xffff) {
code_r0x001678b0:
        iVar6 = *(puVar15 + 0x26);
    }
    else {
        iVar5 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar5 + 0xc) + (uVar1 & 0xfff) * 0x18;
        iVar6 = *(puVar15 + 0x26);
        if (*iVar7 == -1) {
            *puVar15 = uVar1;
            *(puVar15 + 2) = iVar5;
            *(puVar15 + 4) = iVar7;
            goto code_r0x001678b0;
        }
    }
    puVar15[8] = 0;
    puVar15[9] = 0;
    uVar1 = *(iVar6 + 2);
    puVar15[10] = 0;
    puVar15[0xb] = 0;
    puVar15[6] = 0xffff;
    if (uVar1 == 0xffff) {
code_r0x0016791c:
        iVar6 = *(puVar15 + 0x28);
    }
    else {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar5 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar5 == -1) {
            puVar15[6] = uVar1;
            *(puVar15 + 8) = iVar6;
            *(puVar15 + 10) = iVar5;
            goto code_r0x0016791c;
        }
        iVar6 = *(puVar15 + 0x28);
    }
    puVar15[0x12] = 0;
    puVar15[0x13] = 0;
    uVar1 = *iVar6;
    puVar15[0x14] = 0;
    puVar15[0x15] = 0;
    puVar15[0x10] = 0xffff;
    if (uVar1 != 0xffff) {
        iVar5 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar7 = *(iVar5 + 0xc) + (uVar1 & 0xfff) * 0x18;
        iVar6 = *(puVar15 + 0x28);
        if (*iVar7 != -1) goto code_r0x0016798c;
        puVar15[0x10] = uVar1;
        *(puVar15 + 0x12) = iVar5;
        *(puVar15 + 0x14) = iVar7;
    }
    iVar6 = *(puVar15 + 0x28);
code_r0x0016798c:
    puVar15[0x18] = 0;
    puVar15[0x19] = 0;
    uVar1 = *(iVar6 + 2);
    puVar15[0x1a] = 0;
    puVar15[0x1b] = 0;
    puVar15[0x16] = 0xffff;
    if (uVar1 != 0xffff) {
        iVar6 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar5 = *(iVar6 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar5 == -1) {
            puVar15[0x16] = uVar1;
            *(puVar15 + 0x18) = iVar6;
            *(puVar15 + 0x1a) = iVar5;
        }
    }
    uVar2 = 0xffff;
    puVar15[0x24] = 0xffff;
    puVar15[0x25] = 0;
    iVar5 = 0;
    iVar7 = 0;
    iVar6 = iVar14 + -200;
    fVar16 = *0x206550;
    do {
        if ((*(*iVar6 + 4) & 0x8000) == 0) {
            *(puVar15 + 0x2a) = iVar7;
            iVar11 = iVar14 + -0xa8;
            iVar13 = 0;
            iVar10 = 1;
            do {
                piVar12 = iVar11;
                iVar11 = iVar11 + 0xc;
                if ((*(*piVar12 + 4) & 0x8000) == 0) {
                    *(puVar15 + 0x30) = uVar2;
                    fVar17 = func_0x00169b48(iVar14 + -0xd0 + *(puVar15 + 0x2a),iVar14 + -0xb0 + iVar13,iVar14 + -0x90
                                             ,iVar14 + -0x8e,arg3,iVar14 + -0x8c,0);
                    uVar2 = *(puVar15 + 0x30);
                    if ((0.0 <= fVar17) && ((fVar16 < 0.0 || (fVar17 < fVar16)))) {
                        uVar2 = puVar15[0x20];
                        *(puVar15 + 0x24) = puVar15[0x21];
                        uVar9 = *(puVar15 + 0x22);
                        fVar16 = fVar17;
                    }
                }
                iVar10 = iVar10 + -1;
                iVar13 = iVar13 + 0xc;
            } while (-1 < iVar10);
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0xc;
        iVar6 = iVar6 + 0xc;
    } while (iVar5 < 2);
    if (0.0 <= fVar16) {
        if (uVar2 != 0xffff) {
            iVar8 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
            uVar4 = *(puVar15 + 0x24);
            if (iVar8 != 0) {
                fVar17 = fcn.001645a0(*(puVar15 + 0x26),iVar8);
                fVar16 = fVar16 + fVar17;
                uVar4 = *(puVar15 + 0x24);
            }
            iVar8 = 0;
            if (uVar4 != 0xffff) {
                iVar8 = *((uVar4 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (*(puVar15 + 0x24) & 0xfff) * 0x28;
            }
            if (iVar8 != 0) {
                fVar17 = fcn.001645a0(*(puVar15 + 0x28),iVar8);
                fVar16 = fVar16 + fVar17;
            }
            if (arg4 != 0) {
                *arg4 = uVar9;
            }
            return fVar16;
        }
        fVar16 = fcn.001645a0(*(puVar15 + 0x26),*(puVar15 + 0x28));
        return fVar16;
    }
    return *0x206550;
}

// @addr 0x00167cd0
f32 fcn.00167cd0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 uVar1;
    u16 uVar2;
    bool bVar3;
    int iVar4;
    s64 iVar5;
    u32 *in_t0;
    u32 *in_t1;
    u32 uVar6;
    u16 uVar7;
    int iVar8;
    
    if (arg4 != 0) {
        *arg4 = 0xff;
    }
    if (in_t0 != NULL) {
        *in_t0 = 0xff;
    }
    if (arg2 == arg3) {
        return 0.0;
    }
    bVar3 = arg3 < arg2;
    iVar5 = arg2;
    if (bVar3) {
        iVar5 = arg3;
        arg3 = arg2;
    }
    uVar2 = *(arg1 + 6);
    if (((uVar2 & 0x1000) != 0) && (*(arg1 + 2) <= iVar5)) {
        return *0x206558;
    }
    iVar4 = iVar5;
    iVar4 = (((iVar4 * ((*arg1 * 2 - iVar4) + -1)) / 2 + arg3) - iVar4) + -1;
    if (bVar3) {
        uVar1 = *(*(arg1 + 0x10) + iVar4) >> 4;
        uVar6 = uVar2 & 0xff00 | uVar1;
        if ((uVar1 & 2) != 0) {
            uVar6 = uVar6 | 0x2000;
        }
    }
    else {
        uVar1 = *(*(arg1 + 0x10) + iVar4);
        uVar6 = uVar2 & 0xff00 | uVar1 & 0xf;
        if ((uVar1 & 2) != 0) {
            uVar6 = uVar6 | 0x2000;
        }
    }
    if (in_t1 != NULL) {
        *in_t1 = uVar6;
    }
    uVar2 = *(iVar4 * 2 + *(arg1 + 0xc));
    if (uVar2 == 0xffff) {
        return *0x206558;
    }
    if (bVar3) {
        if (arg4 != 0) {
            *arg4 = *(*(arg1 + 0x18) + iVar4);
        }
        if (in_t0 == NULL) {
            uVar7 = *(arg1 + 4);
            goto code_r0x00167df4;
        }
        iVar8 = *(arg1 + 0x14);
    }
    else {
        if (arg4 != 0) {
            *arg4 = *(*(arg1 + 0x14) + iVar4);
        }
        if (in_t0 == NULL) {
            uVar7 = *(arg1 + 4);
            goto code_r0x00167df4;
        }
        iVar8 = *(arg1 + 0x18);
    }
    *in_t0 = *(iVar8 + iVar4);
    uVar7 = *(arg1 + 4);
code_r0x00167df4:
    return uVar2 * uVar7;
}

// @addr 0x00167e68
f32 fcn.00167e68(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 *puVar1;
    u16 uVar2;
    u16 uVar3;
    u32 uVar4;
    u32 uVar5;
    bool bVar6;
    int iVar7;
    s64 iVar8;
    u32 uVar9;
    s64 in_t0;
    u64 in_t1;
    int iVar10;
    int iVar11;
    int iVar12;
    u16 *puVar13;
    s64 iVar14;
    u32 uVar15;
    u64 uVar16;
    int iVar17;
    int iVar18;
    u16 *puVar19;
    f32 fVar20;
    u32 in_f20;
    u32 in_f21;
    f32 fVar21;
    
    *(arg1 + 8) = 0;
    *arg1 = 0xffff;
    *(puVar19 + 0x3a) = in_f21;
    *(puVar19 + 0x38) = in_f20;
    *(arg1 + 4) = 0;
    fVar21 = *0x20655c;
    iVar18 = *(arg4 + 8);
    uVar4 = *(arg4 + 4);
    *puVar19 = *arg4;
    *(puVar19 + 2) = uVar4;
    *(puVar19 + 4) = iVar18;
    iVar14 = *(in_t0 + 8);
    iVar17 = 0;
    if (iVar18 == iVar14) {
        bVar6 = true;
    }
    else {
        iVar18 = arg3 * 2;
        bVar6 = true;
        do {
            if (!bVar6) {
                return 0.0;
            }
            iVar8 = *(iVar18 + *(*(puVar19 + 4) + 0x10));
            iVar14 = *(iVar18 + *(iVar14 + 0x10));
            if ((iVar8 < 0) || (iVar14 < 0)) break;
            fVar20 = fcn.00167cd0(arg2,iVar8,iVar14,/* sp */ 0 + -0x60);
            if (fVar20 < 0.0) break;
            uVar2 = *(*(puVar19 + 0x10) * 2 + *(*(puVar19 + 4) + 0xc));
            iVar7 = 0;
            if (uVar2 != 0xffff) {
                iVar7 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
            }
            puVar13 = NULL;
            if (uVar2 != 0xffff) {
                puVar13 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
            }
            if ((*(puVar13 + 0x12) & 2) == 0) {
                if (*puVar13 == *puVar19) {
code_r0x00168060:
                    uVar9 = puVar13[1];
                }
                else {
                    uVar9 = 0xffff;
                    if (puVar13[1] == *puVar19) {
                        uVar9 = *puVar13;
                    }
                }
            }
            else {
                uVar9 = *(*0x1d80cc + 6);
                iVar10 = 0;
                if (uVar9 != 0) {
                    iVar12 = *(*0x1d80cc + 0xc);
                    do {
                        uVar15 = *(iVar12 + 8);
                        iVar11 = 0;
                        if (uVar15 != 0) {
                            puVar13 = *(iVar12 + 0xc);
                            uVar3 = *puVar13;
                            while( true ) {
                                if (uVar3 == uVar2) {
                                    uVar2 = puVar13[1];
                                    puVar13 = NULL;
                                    if (uVar2 != 0xffff) {
                                        puVar13 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                  (uVar2 & 0xfff) * 0x28;
                                    }
                                    goto code_r0x00168060;
                                }
                                puVar1 = puVar13 + 1;
                                puVar13 = puVar13 + 4;
                                if (*puVar1 == uVar2) {
                                    puVar13 = NULL;
                                    if (uVar3 != 0xffff) {
                                        puVar13 = *((uVar3 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                  (uVar3 & 0xfff) * 0x28;
                                    }
                                    uVar9 = *puVar13;
                                    goto code_r0x00168064;
                                }
                                iVar11 = iVar11 + 1;
                                if (uVar15 <= iVar11) break;
                                uVar3 = *puVar13;
                            }
                        }
                        iVar10 = iVar10 + 1;
                        iVar12 = iVar12 + 0x10;
                    } while (iVar10 < uVar9);
                }
                uVar9 = 0xffff;
            }
code_r0x00168064:
            puVar19[2] = 0;
            puVar19[3] = 0;
            *puVar19 = 0xffff;
            puVar19[4] = 0;
            puVar19[5] = 0;
            if (uVar9 == 0xffff) {
code_r0x001680cc:
                iVar10 = *(puVar19 + 4);
            }
            else {
                iVar10 = *(*0x1d80cc + 8) + (uVar9 >> 0xc) * 0x24;
                iVar12 = *(iVar10 + 0xc) + (uVar9 & 0xfff) * 0x18;
                if (*iVar12 == -1) {
                    *(puVar19 + 4) = iVar12;
                    *puVar19 = uVar9;
                    *(puVar19 + 2) = iVar10;
                    goto code_r0x001680cc;
                }
                iVar10 = *(puVar19 + 4);
            }
            iVar8 = iVar10;
            if ((*(iVar8 + 4) & 0x100) == 0) {
                uVar16 = *puVar19;
                if ((*(puVar19 + 0x14) & 0x2000) == 0) {
                    iVar14 = func_0x00167cb8(iVar7,in_t1,puVar19);
                    iVar8 = *(puVar19 + 4);
                    if (iVar14 == 0) {
                        uVar16 = *puVar19;
                        goto code_r0x00168108;
                    }
                }
                else {
code_r0x00168108:
                    *(puVar19 + 8) = uVar16;
                    *(puVar19 + 0xc) = *(puVar19 + 4);
                    fVar21 = fVar20;
                }
                iVar7 = *(in_t0 + 8);
            }
            else {
                iVar7 = *(in_t0 + 8);
            }
            iVar14 = iVar7;
            iVar17 = iVar17 + 1;
            bVar6 = iVar17 < 0x191;
        } while (iVar8 != iVar14);
    }
    fVar20 = 0.0;
    if ((bVar6) && (uVar4 = *(puVar19 + 10), 0.0 <= fVar21)) {
        uVar5 = *(puVar19 + 8);
        *(arg1 + 8) = *(puVar19 + 0xc);
        *arg1 = uVar5;
        *(arg1 + 4) = uVar4;
        fVar20 = fVar21;
    }
    return fVar20;
}

// @addr 0x00168990
f32 fcn.00168990(u64 noname_0,u64 noname_1,s64 arg1)

{
    u16 uVar1;
    u16 uVar2;
    u16 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    s64 iVar7;
    u16 *arg1_00;
    s64 iVar8;
    s64 in_t0;
    s64 in_t1;
    u32 in_t2_lo;
    u64 in_t3;
    int iVar9;
    u32 *puVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    s64 iVar14;
    int iVar15;
    u64 *puVar16;
    f32 fVar17;
    f32 fVar18;
    u32 in_f20;
    u32 in_f21;
    f32 fVar19;
    u32 in_f22;
    f32 fVar20;
    
    puVar16 = iVar15 + -0xa0;
    *(puVar16 + 0x13) = in_f22;
    *(puVar16 + 0x94) = in_f21;
    *(puVar16 + 0x12) = in_f20;
    *(puVar16 + 5) = noname_0;
    *(puVar16 + 0x2c) = noname_1;
    *(puVar16 + 6) = in_t2_lo;
    *(puVar16 + 0x34) = 0xffff;
    *(puVar16 + 7) = 0xffff;
    *(puVar16 + 0x3c) = 0;
    fVar20 = *0x206564;
    if (*(puVar16 + 0x14) != NULL) {
        **(puVar16 + 0x14) = 0;
    }
    if (*(puVar16 + 0x2c) != NULL) {
        **(puVar16 + 0x2c) = 0xffff;
    }
    if (arg1 != 0) {
        *arg1 = 0xffff;
    }
    iVar12 = *(in_t1 + 0xc);
    uVar1 = *(in_t1 + 8);
    iVar13 = 0;
    if (uVar1 != 0) {
        iVar14 = iVar15 + -0x90;
        do {
            *(puVar16 + 0x24) = 0;
            *(puVar16 + 4) = 0xffff;
            if (*(puVar16 + 6) == 0) {
                uVar2 = *iVar12;
                arg1_00 = NULL;
                if (uVar2 != 0xffff) {
                    arg1_00 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
                }
                uVar3 = *arg1_00;
            }
            else {
                uVar2 = iVar12[1];
                arg1_00 = NULL;
                if (uVar2 != 0xffff) {
                    arg1_00 = *((uVar2 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar2 & 0xfff) * 0x28;
                }
                uVar3 = arg1_00[1];
            }
            *(puVar16 + 0x14) = 0;
            *(puVar16 + 2) = 0xffff;
            *(puVar16 + 3) = 0;
            if (uVar3 == 0xffff) {
code_r0x00168afc:
                uVar4 = *(puVar16 + 0x15);
            }
            else {
                iVar9 = *(*0x1d80cc + 8) + (uVar3 >> 0xc) * 0x24;
                iVar11 = *(iVar9 + 0xc) + (uVar3 & 0xfff) * 0x18;
                uVar4 = *(puVar16 + 0x15);
                if (*iVar11 == -1) {
                    *(puVar16 + 2) = uVar3;
                    *(puVar16 + 0x14) = iVar9;
                    *(puVar16 + 3) = iVar11;
                    goto code_r0x00168afc;
                }
            }
            iVar7 = func_0x00167c30(arg1_00,in_t3,iVar14,uVar4);
            if (iVar7 != 0) {
                uVar5 = *(arg1_00 + 0x12);
                if ((uVar5 & 0x62340) != 0) {
                    *(puVar16 + 0x24) = *(puVar16 + 0x24) | 1;
                }
                if ((uVar5 & 0x22200) != 0) {
                    *(puVar16 + 0x24) = *(puVar16 + 0x24) | 2;
                }
                if ((uVar5 & 0x90) != 0) {
                    *(puVar16 + 0x24) = *(puVar16 + 0x24) | 4;
                }
                iVar9 = *(in_t0 + 8);
                if (iVar9 == *(puVar16 + 3)) {
                    *(puVar16 + 7) = uVar2;
                    *(puVar16 + 1) = iVar9;
                    *(puVar16 + 0x34) = *(puVar16 + 7);
                    fVar20 = 0.0;
                    *(puVar16 + 0x3c) = *(puVar16 + 0x24);
                    *puVar16 = puVar16[2];
                    break;
                }
                if (*(puVar16 + 0x15) == 0) {
                    iVar9 = iVar15 + -0x80;
                    iVar11 = iVar15 + -0x7e;
                    iVar7 = in_t0;
                    iVar8 = iVar14;
                }
                else {
                    iVar9 = iVar15 + -0x7e;
                    iVar11 = iVar15 + -0x80;
                    iVar7 = iVar14;
                    iVar8 = in_t0;
                }
                fVar19 = 0.0;
                fVar17 = func_0x00168228(iVar7,iVar8,in_t3,iVar9,iVar11,iVar15 + -0x7c);
                if (fVar19 <= fVar17) {
                    uVar3 = *(puVar16 + 0x22);
                    if (uVar3 != 0xffff) {
                        fVar18 = fcn.001645a0(arg1_00,*((uVar3 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                       (uVar3 & 0xfff) * 0x28);
                        fVar17 = fVar17 + fVar18;
                    }
                    if ((fVar20 < fVar19) || (fVar17 < fVar20)) {
                        *puVar16 = puVar16[2];
                        *(puVar16 + 7) = uVar2;
                        *(puVar16 + 1) = *(puVar16 + 3);
                        *(puVar16 + 0x34) = *(puVar16 + 4);
                        *(puVar16 + 0x3c) = *(puVar16 + 0x24);
                        fVar20 = fVar17;
                    }
                }
            }
            iVar13 = iVar13 + 1;
            iVar12 = iVar12 + 4;
        } while (iVar13 < uVar1);
    }
    if (arg1 != 0) {
        *arg1 = *(puVar16 + 0x34);
    }
    if (*(puVar16 + 0x2c) != NULL) {
        **(puVar16 + 0x2c) = *(puVar16 + 7);
    }
    uVar4 = *(puVar16 + 4);
    if (*(puVar16 + 5) != 0) {
        uVar6 = *(puVar16 + 1);
        puVar10 = *(puVar16 + 5);
        *puVar10 = *puVar16;
        puVar10[2] = uVar6;
        puVar10[1] = uVar4;
    }
    if (*(puVar16 + 0x14) != NULL) {
        **(puVar16 + 0x14) = *(puVar16 + 0x3c);
    }
    return fVar20;
}

// @addr 0x00168d50
f32 fcn.00168d50(int param_1,int param_2,int param_3,int param_4,u16 *param_5,int param_6,u64 param_7,
                  int param_8)

{
    u16 uVar1;
    u16 uVar2;
    int iVar3;
    u32 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    u32 uVar8;
    int iVar9;
    int iVar10;
    u32 uVar11;
    u32 uVar12;
    int iVar13;
    int *piVar14;
    f32 fVar15;
    f32 fVar16;
    f32 fVar17;
    f32 fVar18;
    int in_f20;
    f32 fVar19;
    f32 fVar20;
    int in_f21;
    f32 fVar21;
    int in_f22;
    int in_f23;
    f32 fVar22;
    int unaff_f24;
    f32 fVar23;
    int unaff_f25;
    int unaff_f26;
    
    piVar14 = iVar13 + -0xd90;
    piVar14[0x339] = param_8;
    piVar14[0x362] = unaff_f26;
    piVar14[0x361] = unaff_f25;
    piVar14[0x360] = unaff_f24;
    piVar14[0x35f] = in_f23;
    piVar14[0x35e] = in_f22;
    piVar14[0x35d] = in_f21;
    piVar14[0x35c] = in_f20;
    piVar14[0x333] = param_1;
    piVar14[0x334] = param_2;
    piVar14[0x335] = param_3;
    piVar14[0x336] = param_4;
    piVar14[0x337] = param_5;
    piVar14[0x338] = param_6;
    piVar14[0x33b] = 0;
    piVar14[0x33c] = 0;
    piVar14[0x33d] = 0xffff;
    piVar14[0x343] = 0;
    if (param_5 != NULL) {
        *param_5 = 0xffff;
    }
    if (piVar14[0x338] != NULL) {
        *piVar14[0x338] = 0xffff;
    }
    if (piVar14[0x339] != NULL) {
        *piVar14[0x339] = 0;
    }
    iVar5 = *0x1d80cc;
    *(piVar14 + 0xc) = 0xffff;
    fVar18 = *0x206568;
    piVar14[0x33e] = 0xffff;
    iVar10 = 0;
    uVar12 = *(iVar5 + 6);
    uVar1 = *piVar14[0x335];
    piVar14[0x340] = 0;
    piVar14[0x33f] = uVar1 >> 0xc;
    uVar1 = *piVar14[0x336];
    piVar14[0x344] = 0;
    *(piVar14 + 0x12) = 0xffff;
    piVar14[0xd] = 0;
    piVar14[0xe] = 0;
    piVar14[0x332] = 0;
    iVar7 = *(iVar5 + 0xc);
    fVar22 = fVar18;
    if (uVar12 != 0) {
        fVar19 = 0.0;
        do {
            uVar8 = 0;
            if (*(iVar7 + 4) == uVar1 >> 0xc) {
code_r0x00168e88:
                *piVar14 = 0;
                piVar14[2] = 1;
                fVar15 = fcn.00168990(0,0,0);
                if (fVar19 <= fVar15) {
                    iVar5 = piVar14[0x344] * 4 + iVar13 + -0xd80;
                    piVar14[0x344] = piVar14[0x344] + 1;
                    *(iVar5 + 0x670) = uVar8;
                    *(iVar5 + 0x990) = fVar15;
                    *(iVar5 + 0x30) = iVar7;
                    *(iVar5 + 0x350) = iVar10;
                }
            }
            else if (*(iVar7 + 6) == uVar1 >> 0xc) {
                uVar8 = 1;
                goto code_r0x00168e88;
            }
            iVar10 = iVar10 + 1;
            iVar7 = iVar7 + 0x10;
        } while (iVar10 < uVar12);
    }
    fVar19 = *0x20656c;
    if (piVar14[0x344] != 0) {
        uVar11 = 0;
        iVar7 = *(*0x1d80cc + 0xc);
        fVar19 = fVar22;
        fVar15 = fVar18;
        if (uVar12 != 0) {
            do {
                iVar5 = iVar7;
                fVar22 = fVar19;
                if ((*(iVar5 + 10) & 2) == 0) {
                    uVar1 = *(iVar5 + 4);
                    piVar14[0x341] = 0;
                    if (uVar1 != piVar14[0x33f]) {
                        if (*(iVar5 + 6) != piVar14[0x33f]) goto code_r0x0016913c;
                        piVar14[0x341] = 1;
                    }
                    *(piVar14 + 4) = 0xffff;
                    piVar14[0x33a] = 0;
                    piVar14[0x342] = 0;
                    fVar23 = 0.0;
                    if (0 < piVar14[0x344]) {
                        iVar10 = piVar14[0x344];
                        piVar14[0x345] = iVar13 + -0xd80;
                        iVar9 = piVar14[0x345];
                        do {
                            iVar5 = iVar9;
                            iVar3 = *(iVar5 + 0x30);
                            uVar4 = *(iVar5 + 0x350);
                            if ((uVar11 & 0xffff) == uVar4) {
                                fVar20 = *0x206570;
                                if ((*(uVar4 * 0x10 + *(*0x1d80cc + 0xc) + 10) & 1) == 0) {
                                    fVar20 = 0.0;
                                }
                            }
                            else {
                                if ((param_7 & 1) == 0) {
                                    iVar6 = *0x261f60;
                                }
                                else {
                                    iVar6 = *0x261f68;
                                }
                                fVar20 = *(((uVar11 & 0xffff) * *(*0x1d80cc + 6) + uVar4) * 4 + iVar6);
                            }
                            if (((*(iVar3 + 10) & 2) == 0) && (fVar21 = 0.0, 0.0 <= fVar20)) {
                                fVar16 = fVar20 + *(iVar5 + 0x990);
                                if (fVar16 <= fVar19 + fVar18) {
                                    fVar17 = *0x20656c;
                                    if (fVar19 + fVar18 <= fVar16) {
                                        piVar14[2] = 0;
                                        *piVar14 = iVar13 + -0xcc;
                                        fVar17 = fcn.00168990(iVar13 + -0xd70,piVar14[0x345],iVar13 + -0xd0);
                                        if ((fVar17 < fVar21) || (fVar15 <= fVar17)) goto code_r0x001690d8;
                                    }
                                    fVar21 = 0.0;
                                    if (fVar17 < 0.0) {
                                        piVar14[2] = 0;
                                        *piVar14 = iVar13 + -0xcc;
                                        fVar17 = fcn.00168990(iVar13 + -0xd70,iVar13 + -0xd80,iVar13 + -0xd0);
                                        fVar19 = fVar20;
                                        if (fVar17 < fVar21) goto code_r0x001690d8;
                                    }
                                    fVar18 = *(iVar5 + 0x990);
                                    piVar14[0x342] = *(iVar5 + 0x670);
                                    piVar14[0x33a] = iVar3;
                                    fVar19 = fVar20;
                                    fVar23 = fVar17;
                                }
                            }
code_r0x001690d8:
                            iVar10 = iVar10 + -1;
                            iVar9 = iVar9 + 4;
                        } while (iVar10 != 0);
                    }
                    if ((piVar14[0x33a] != 0) && (0.0 <= fVar19)) {
                        piVar14[0x33c] = piVar14[0x33a];
                        *(piVar14 + 0xc) = *(piVar14 + 8);
                        piVar14[0xe] = piVar14[10];
                        piVar14[0x343] = piVar14[0x342];
                        piVar14[0x33e] = *(piVar14 + 0x330);
                        piVar14[0x33b] = iVar7;
                        piVar14[0x33d] = *(piVar14 + 4);
                        piVar14[0x340] = piVar14[0x331];
                        fVar22 = fVar19;
                        fVar15 = fVar23;
                    }
                }
code_r0x0016913c:
                uVar11 = uVar11 + 1;
                iVar7 = iVar7 + 0x10;
                fVar19 = fVar22;
            } while (uVar11 < uVar12);
        }
        fVar19 = *0x20656c;
        if (piVar14[0x33b] != 0) {
            *piVar14 = iVar13 + -200;
            piVar14[2] = 1;
            fVar18 = fcn.00168990(0,0,iVar13 + -0xd7e);
            fVar19 = *0x20656c;
            if (0.0 <= fVar18) {
                uVar12 = piVar14[0x332];
                uVar11 = piVar14[0x340];
                if (piVar14[0x337] != NULL) {
                    *piVar14[0x337] = piVar14[0x33e];
                }
                if (piVar14[0x338] != NULL) {
                    *piVar14[0x338] = *(piVar14 + 0x12);
                }
                if (piVar14[0x339] != NULL) {
                    *piVar14[0x339] = uVar11 | uVar12;
                }
                iVar5 = piVar14[0x364];
                fVar19 = fVar22 + fVar15 + fVar18;
                if (iVar5 != 0) {
                    iVar13 = piVar14[0xd];
                    iVar7 = piVar14[0xc];
                    iVar10 = piVar14[0xe];
                    *(iVar5 + 0x20) = uVar11 | uVar12;
                    *(iVar5 + 0x10) = iVar13;
                    *(iVar5 + 0xc) = iVar7;
                    iVar13 = piVar14[0x33d];
                    *(iVar5 + 0x14) = iVar10;
                    *(iVar5 + 8) = iVar13;
                    uVar2 = *(piVar14 + 0x12);
                    *(iVar5 + 4) = piVar14[0x33b];
                    *(iVar5 + 10) = uVar2;
                    *(iVar5 + 0x18) = fVar22;
                    *(iVar5 + 0x1c) = fVar18;
                }
            }
        }
    }
    return fVar19;
}

// @addr 0x001693a0
void fcn.001693a0(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    u16 in_t0_lo;
    u32 in_t1_lo;
    u32 *in_t2;
    u64 uVar5;
    int iVar6;
    u64 *puVar7;
    u64 *puVar8;
    u16 *puVar9;
    u32 in_f12;
    
    uVar5 = *0x1d80e0;
    puVar7 = 0x21d308;
    if (uVar5 < 4) {
        iVar6 = *0x1d80e0 * 0x38 + 0x21d308;
        *0x1d80e0 = *0x1d80e0 + 1;
    }
    else {
        puVar8 = 0x21d340;
        do {
            uVar1 = *puVar8;
            uVar2 = puVar8[1];
            uVar3 = puVar7 + 7U & 7;
            puVar4 = (puVar7 + 7U) - uVar3;
            *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar1 >> (7 - uVar3) * 8;
            *puVar7 = uVar1;
            uVar1 = puVar7 + 0xfU & 7;
            puVar4 = (puVar7 + 0xfU) - uVar1;
            *puVar4 = *puVar4 & -1L << (uVar1 + 1) * 8 | uVar2 >> (7 - uVar1) * 8;
            puVar7[1] = uVar2;
            uVar1 = *0x21d3e0;
            puVar8 = puVar8 + 0x10;
            puVar7 = puVar7 + 0x10;
        } while (puVar8 != 0x21d3e0);
        uVar2 = puVar7 + 7U & 7;
        puVar8 = (puVar7 + 7U) - uVar2;
        *puVar8 = *puVar8 & -1L << (uVar2 + 1) * 8 | *0x21d3e0 >> (7 - uVar2) * 8;
        *puVar7 = uVar1;
        iVar6 = 0x21d3b0;
    }
    puVar9 = iVar6;
    *puVar9 = arg1;
    puVar7 = iVar6 + 0x10;
    puVar9[1] = arg2;
    iVar6 = in_t2;
    *(puVar9 + 2) = noname_2;
    *(puVar9 + 0x1a) = in_f12;
    puVar9[4] = arg3;
    puVar9[5] = in_t0_lo;
    *(puVar9 + 6) = in_t1_lo;
    do {
        uVar1 = in_t2 + 7U & 7;
        uVar2 = in_t2 & 7;
        uVar5 = (*((in_t2 + 7U) - uVar1) << (7 - uVar1) * 8 | uVar5 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                -1L << (8 - uVar2) * 8 | *(in_t2 - uVar2) >> uVar2 * 8;
        uVar1 = in_t2 + 0xfU & 7;
        uVar2 = in_t2 + 2 & 7;
        puVar9 = (*((in_t2 + 0xfU) - uVar1) << (7 - uVar1) * 8 | puVar9 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                 -1L << (8 - uVar2) * 8 | *((in_t2 + 2) - uVar2) >> uVar2 * 8;
        uVar1 = puVar7 + 7U & 7;
        puVar8 = (puVar7 + 7U) - uVar1;
        *puVar8 = *puVar8 & -1L << (uVar1 + 1) * 8 | uVar5 >> (7 - uVar1) * 8;
        *puVar7 = uVar5;
        uVar1 = puVar7 + 0xfU & 7;
        puVar8 = (puVar7 + 0xfU) - uVar1;
        *puVar8 = *puVar8 & -1L << (uVar1 + 1) * 8 | puVar9 >> (7 - uVar1) * 8;
        puVar7[1] = puVar9;
        in_t2 = in_t2 + 0x10;
        puVar7 = puVar7 + 0x10;
    } while (in_t2 != iVar6 + 0x20);
    *puVar7 = *in_t2;
    return;
}

// @addr 0x00169490
{
    u16 *puVar1;
    u16 uVar2;
    u16 uVar3;
    u16 uVar4;
    u16 uVar5;
    u16 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 *puVar10;
    s64 iVar11;
    u32 uVar12;
    u16 *in_t0;
    u64 in_t1;
    u64 in_t2;
    int *in_t3;
    u32 *puVar13;
    int iVar14;
    int iVar15;
    s64 iVar16;
    int iVar17;
    u16 *puVar18;
    u32 uVar19;
    u64 *puVar20;
    int iVar21;
    int iVar22;
    u32 uVar23;
    int iVar24;
    int *piVar25;
    f32 fVar26;
    f32 fVar27;
    f32 fVar28;
    int in_f20;
    int in_f21;
    int iVar29;
    int in_f22;
    int in_f23;
    f32 fVar30;
    int unaff_f24;
    f32 fVar31;
    int unaff_f25;
    int iVar32;
    
    piVar25 = iVar24 + -0x120;
    piVar25[0x45] = unaff_f25;
    piVar25[0x44] = unaff_f24;
    piVar25[0x41] = in_f21;
    piVar25[0x43] = in_f23;
    piVar25[0x42] = in_f22;
    piVar25[0x40] = in_f20;
    iVar29 = 0;
    iVar16 = *0x1d80cc;
    uVar2 = *arg1;
    fVar31 = 0.0;
    uVar3 = *arg2;
    piVar25[0x21] = noname_0;
    *(piVar25 + 0x76) = 0xffff;
    piVar25[0x22] = noname_1;
    piVar25[0x1f] = 0;
    piVar25[0x20] = 0;
    uVar23 = *(iVar16 + 6);
    iVar32 = 0;
    iVar21 = *(iVar16 + 0xc);
    piVar25[0x23] = in_t1;
    iVar16 = func_0x001692c0(uVar2,uVar3,in_t2,iVar24 + -0xa8,in_t0,in_t1,in_t3,piVar25[0x48]);
    piVar25[0x24] = 0;
    piVar25[0x29] = 0;
    iVar22 = *0x206578;
    if (iVar16 == 0) {
        uVar4 = *arg1;
        piVar25[0x28] = 0xffff;
        piVar25[0x1e] = iVar22;
        iVar22 = 0;
        piVar25[0x27] = 0xffff;
        fVar30 = *0x206574;
        piVar25[0x26] = 0xffff;
        piVar25[0x25] = 0xffff;
        if (uVar23 != 0) {
            do {
                iVar16 = iVar21;
                if ((*(iVar16 + 10) & 1) == 0) {
                    if (*(iVar16 + 4) != uVar4 >> 0xc) {
                        if (*(iVar16 + 6) != uVar4 >> 0xc) goto code_r0x0016988c;
                    }
                    piVar25[2] = 0;
                    *piVar25 = iVar24 + -0xa4;
                    fVar26 = fcn.00168990(iVar24 + -0xd0,iVar24 + -0xb0,iVar24 + -0xac);
                    if (0.0 <= fVar26) {
                        uVar5 = *(piVar25 + 0x1c);
                        puVar18 = NULL;
                        if (uVar5 != 0xffff) {
                            puVar18 = *((uVar5 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar5 & 0xfff) * 0x28;
                        }
                        if ((*(puVar18 + 0x12) & 2) == 0) {
                            if (*puVar18 == *(piVar25 + 0x14)) {
code_r0x001696d0:
                                uVar12 = puVar18[1];
                            }
                            else {
                                uVar12 = 0xffff;
                                if (puVar18[1] == *(piVar25 + 0x14)) {
                                    uVar12 = *puVar18;
                                }
                            }
                        }
                        else {
                            uVar12 = *(*0x1d80cc + 6);
                            iVar14 = 0;
                            if (uVar12 != 0) {
                                iVar17 = *(*0x1d80cc + 0xc);
                                do {
                                    uVar19 = *(iVar17 + 8);
                                    iVar15 = 0;
                                    if (uVar19 != 0) {
                                        puVar18 = *(iVar17 + 0xc);
                                        uVar6 = *puVar18;
                                        while( true ) {
                                            if (uVar6 == uVar5) {
                                                uVar5 = puVar18[1];
                                                puVar18 = NULL;
                                                if (uVar5 != 0xffff) {
                                                    puVar18 = *((uVar5 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                              (uVar5 & 0xfff) * 0x28;
                                                }
                                                goto code_r0x001696d0;
                                            }
                                            puVar1 = puVar18 + 1;
                                            puVar18 = puVar18 + 4;
                                            if (*puVar1 == uVar5) {
                                                puVar18 = NULL;
                                                if (uVar6 != 0xffff) {
                                                    puVar18 = *((uVar6 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) +
                                                              (uVar6 & 0xfff) * 0x28;
                                                }
                                                uVar12 = *puVar18;
                                                goto code_r0x001696d4;
                                            }
                                            iVar15 = iVar15 + 1;
                                            if (uVar19 <= iVar15) break;
                                            uVar6 = *puVar18;
                                        }
                                    }
                                    iVar14 = iVar14 + 1;
                                    iVar17 = iVar17 + 0x10;
                                } while (iVar14 < uVar12);
                            }
                            uVar12 = 0xffff;
                        }
code_r0x001696d4:
                        piVar25[0x19] = 0;
                        *(piVar25 + 0x18) = 0xffff;
                        piVar25[0x1a] = 0;
                        if (uVar12 != 0xffff) {
                            iVar14 = *(*0x1d80cc + 8) + (uVar12 >> 0xc) * 0x24;
                            iVar17 = *(iVar14 + 0xc) + (uVar12 & 0xfff) * 0x18;
                            if (*iVar17 == -1) {
                                *(piVar25 + 0x18) = uVar12;
                                piVar25[0x19] = iVar14;
                                piVar25[0x1a] = iVar17;
                            }
                        }
                        *piVar25 = iVar24 + -0x110;
                        fVar27 = fcn.00168d50(0,piVar25[0x22],iVar24 + -0xc0,arg2,iVar24 + -0xae,iVar24 + -0xaa,
                                              in_t2 & 0xfffffffffffffff7,iVar24 + -0xa0);
                        if ((0.0 <= fVar27) && ((fVar28 = piVar25[0x1e], fVar28 < 0.0 || (fVar27 <= fVar28)))) {
                            uVar5 = *(piVar25 + 0x72);
                            if (fVar28 == fVar27) {
                                iVar16 = 0;
                                if (uVar5 != 0xffff) {
                                    iVar16 = *((uVar5 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar5 & 0xfff) * 0x28
                                    ;
                                }
                                uVar5 = *(piVar25 + 0x1c);
                                iVar11 = 0;
                                if (uVar5 != 0xffff) {
                                    iVar11 = *((uVar5 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar5 & 0xfff) * 0x28
                                    ;
                                }
                                fVar28 = fcn.001645a0(iVar11,iVar16);
                                if (fVar30 <= fVar28) goto code_r0x0016988c;
                            }
                            else {
                                fVar28 = *0x206574;
                            }
                            *(piVar25 + 0x10) = *(piVar25 + 0x14);
                            piVar25[0x12] = piVar25[0x16];
                            piVar25[0x24] = iVar21;
                            piVar25[0x1e] = fVar27;
                            piVar25[0x29] = piVar25[0x1f] | piVar25[0x20];
                            piVar25[0x25] = *(piVar25 + 0x1c);
                            piVar25[0x26] = *(piVar25 + 0x72);
                            piVar25[0x27] = *(piVar25 + 0x1d);
                            piVar25[0x28] = *(piVar25 + 0x76);
                            iVar32 = piVar25[10];
                            iVar29 = piVar25[0xb];
                            fVar30 = fVar28;
                            fVar31 = fVar26;
                        }
                    }
                }
code_r0x0016988c:
                iVar22 = iVar22 + 1;
                iVar21 = iVar21 + 0x10;
            } while (iVar22 < uVar23);
        }
        if (piVar25[0x1e] < 0.0) {
            if (in_t0 != NULL) {
                *in_t0 = 0xffff;
            }
            if (piVar25[0x23] != NULL) {
                *piVar25[0x23] = 0xffff;
            }
            return *0x206578;
        }
        piVar25[4] = *0x1d80d8;
        piVar25[7] = piVar25[0x10];
        piVar25[5] = piVar25[0x24];
        piVar25[9] = piVar25[0x12];
        piVar25[0x1e] = piVar25[0x1e] + fVar31;
        piVar25[8] = piVar25[0x11];
        piVar25[10] = iVar32;
        piVar25[0xb] = iVar29;
        *(piVar25 + 6) = piVar25[0x25];
        *(piVar25 + 0x1a) = piVar25[0x28];
        piVar25[0xc] = piVar25[0x29];
        puVar13 = piVar25[0x48];
        if (piVar25[0x48] != 0) {
            puVar20 = iVar24 + -0x110;
            do {
                uVar7 = *puVar20;
                uVar8 = puVar20[1];
                uVar9 = puVar13 + 7U & 7;
                puVar10 = (puVar13 + 7U) - uVar9;
                *puVar10 = *puVar10 & -1L << (uVar9 + 1) * 8 | uVar7 >> (7 - uVar9) * 8;
                uVar9 = puVar13 & 7;
                *(puVar13 - uVar9) = uVar7 << uVar9 * 8 | *(puVar13 - uVar9) & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                uVar7 = puVar13 + 0xfU & 7;
                puVar10 = (puVar13 + 0xfU) - uVar7;
                *puVar10 = *puVar10 & -1L << (uVar7 + 1) * 8 | uVar8 >> (7 - uVar7) * 8;
                uVar7 = puVar13 + 2 & 7;
                puVar10 = (puVar13 + 2) - uVar7;
                *puVar10 = uVar8 << uVar7 * 8 | *puVar10 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                puVar20 = puVar20 + 0x10;
                puVar13 = puVar13 + 0x10;
            } while (puVar20 != iVar24 + -0xf0);
            *puVar13 = *puVar20;
        }
        uVar23 = piVar25[0x25];
        if (piVar25[0x26] != 0xffff) {
            iVar16 = 0;
            if (uVar23 != 0xffff) {
                iVar16 = *((uVar23 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar23 & 0xfff) * 0x28;
            }
            iVar11 = 0;
            if (piVar25[0x26] != 0xffff) {
                iVar11 = *((piVar25[0x26] >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (piVar25[0x26] & 0xfffU) * 0x28;
            }
            fVar31 = fcn.001645a0(iVar16,iVar11);
            piVar25[0x1e] = piVar25[0x1e] + fVar31;
        }
        fcn.001693a0(*arg1,*arg2,in_t2,piVar25[0x27]);
        if (in_t0 != NULL) {
            *in_t0 = piVar25[0x27];
        }
        if (piVar25[0x23] != NULL) {
            *piVar25[0x23] = piVar25[0x28];
        }
        if (in_t3 != NULL) {
            *in_t3 = piVar25[0x29];
        }
    }
    return piVar25[0x1e];
}

// @addr 0x0016a900
void fcn.0016a900(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    s64 iVar2;
    int iVar3;
    u64 arg2_00;
    u16 *arg1_00;
    
    *(arg1 + 4) = 0;
    *arg1 = 0xffff;
    arg2_00 = arg2 & 0xffff;
    *(arg1 + 8) = 0;
    if (((*0x1d80cc != 0) && (arg2_00 < *(*0x1d80cc + 4))) && (arg2_00 != 0xffff)) {
        *0x1d80e4 = 0;
        iVar2 = fcn.0016a788(arg1_00,arg2_00,arg3,0);
        if (iVar2 != 0) {
            uVar1 = *arg1_00;
            iVar3 = *(*0x1d80cc + 8);
            *arg1 = arg2_00 << 0xc | uVar1 & 0xfff;
            iVar3 = iVar3 + arg2_00 * 0x24;
            *(arg1 + 4) = iVar3;
            *(arg1 + 8) = *(iVar3 + 0xc) + (uVar1 & 0xfff) * 0x18;
        }
    }
    return;
}

// @addr 0x0016b418
u64 fcn.0016b418(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    u16 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u32 uVar6;
    s64 iVar7;
    int iVar8;
    u64 arg1_00;
    u64 arg2_00;
    u64 in_t0;
    u64 uVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    u32 *puVar13;
    int iVar14;
    u16 *puVar15;
    int iVar16;
    int *piVar17;
    f32 fVar18;
    u32 uVar19;
    u32 in_fcsr;
    
    piVar17 = iVar16 + -0xe0;
    iVar8 = arg1;
    puVar13 = iVar8 + 0x6c;
    if (*0x1d80cc == 0) {
        return 0;
    }
    iVar11 = *(arg1 + 0x30);
    iVar14 = iVar16 + -0xb0;
    uVar9 = *(arg1 + 0x40);
    iVar10 = *(arg1 + 0x48);
    iVar12 = *arg4;
    iVar3 = *(arg4 + 4);
    iVar4 = *(arg4 + 8);
    iVar5 = *(arg4 + 0xc);
    *(piVar17 + 0x18) = *(arg1 + 0x28);
    piVar17[0x1a] = iVar11;
    *(piVar17 + 0x1c) = uVar9;
    piVar17[0x1e] = iVar10;
    piVar17[0xc] = iVar12;
    piVar17[0xd] = iVar3;
    piVar17[0xe] = iVar4;
    piVar17[0xf] = iVar5;
    iVar7 = func_0x00166500(arg3);
    if (iVar7 == 0) {
        arg3 = func_0x00166500(0x7fffffff,arg2);
    }
    iVar7 = func_0x00166500(in_t0,arg4);
    if (iVar7 == 0) {
        arg3 = func_0x00166500(0x7fffffff,arg4);
        uVar6 = *(arg1 + 0x6c);
    }
    else {
        uVar6 = *(arg1 + 0x6c);
    }
    puVar15 = puVar13[6];
    *(arg1 + 0x6c) = uVar6 | 8;
    func_0x0016a9c8(iVar8 + 0x28,arg2,arg3);
    func_0x0016a9c8(iVar16 + -0xa0,iVar14,in_t0);
    iVar7 = piVar17[0x12];
    if ((*(iVar7 + 4) & 0x8000) != 0) {
        func_0x0016c2a8(iVar14,arg4,in_t0);
        func_0x0016a9c8(iVar16 + -0xa0,iVar14,in_t0);
        iVar7 = piVar17[0x12];
    }
    if ((*(iVar7 + 4) & 0x20) != 0) {
        if (piVar17[0x1c] == -1) {
            func_0x0016c2a8(iVar14,arg4,in_t0);
            func_0x0016a9c8(iVar16 + -0xa0,iVar14,in_t0);
        }
        else {
            *(piVar17 + 0x10) = *(piVar17 + 0x1c);
            piVar17[0x12] = piVar17[0x1e];
        }
    }
    if (*(arg1 + 0x30) == puVar13[3]) {
        func_0x0016c4d0(arg1,0);
        func_0x0016a9c8(iVar8 + 0x40,iVar16 + -0xb0,in_t0);
        iVar7 = fcn.00165080(arg1);
        if (iVar7 != 0) {
            iVar11 = *(arg1 + 0x8c);
            uVar1 = *(arg1 + 0x4c);
            uVar2 = *(arg1 + 0x4e);
            piVar17[4] = 1;
            piVar17[2] = iVar8 + 0x58;
            piVar17[6] = iVar11;
            *piVar17 = iVar8 + 0x40;
            piVar17[8] = iVar8;
            fcn.001657c0(iVar8 + 0x58,uVar1,uVar2,arg2);
            uVar19 = fcn.00165390(*(arg1 + 0x4c),*(arg1 + 0x50),arg2,iVar16 + -0xb0);
            *(arg1 + 100) = uVar19;
            *(arg1 + 0x6c) = *(arg1 + 0x6c) & 0xfffffff5;
            return 1;
        }
        goto code_r0x0016b688;
    }
    uVar1 = *(puVar13 + 0x12);
    iVar7 = iVar8 + 0x40;
    iVar11 = *(puVar15 + 2);
    *(iVar7 + 4) = 0;
    *(iVar7 + 8) = 0;
    uVar1 = *(uVar1 * 2 + iVar11);
    *(arg1 + 0x40) = 0xffff;
    if (uVar1 == 0xffff) {
code_r0x0016b710:
        iVar10 = *(arg1 + 0x30);
    }
    else {
        iVar10 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar12 = *(iVar10 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar12 == -1) {
            *(arg1 + 0x40) = uVar1;
            *(iVar7 + 4) = iVar10;
            *(iVar7 + 8) = iVar12;
            goto code_r0x0016b710;
        }
        iVar10 = *(arg1 + 0x30);
    }
    if (iVar10 == *(arg1 + 0x48)) {
        if ((*puVar13 & 4) == 0) {
            uVar1 = *puVar15;
            if (uVar1 == 0) {
                trap(0);
            }
            uVar6 = (*(puVar13 + 0x12) + uVar1 + -1) % uVar1;
            *(puVar13 + 0x12) = uVar6;
            *(puVar13 + 5) = ((uVar6 & 0xffff) + *puVar15 + -1) % *puVar15;
        }
        else {
            uVar6 = (*(puVar13 + 0x12) + 1) % *puVar15;
            if (*puVar15 == 0) {
                trap(0);
            }
            *(puVar13 + 0x12) = uVar6;
            *(puVar13 + 5) = (uVar6 + 1) % *puVar15;
        }
        uVar1 = *(puVar13 + 0x12);
        *(iVar7 + 4) = 0;
        *(iVar7 + 8) = 0;
        uVar1 = *(uVar1 * 2 + iVar11);
        *(arg1 + 0x40) = 0xffff;
        if (uVar1 != 0xffff) {
            iVar11 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
            iVar10 = *(iVar11 + 0xc) + (uVar1 & 0xfff) * 0x18;
            if (*iVar10 == -1) {
                *(iVar7 + 8) = iVar10;
                *(arg1 + 0x40) = uVar1;
                *(iVar7 + 4) = iVar11;
            }
        }
    }
    iVar7 = fcn.00165080(arg1);
    if (iVar7 == 0) {
code_r0x0016b688:
        *(arg1 + 100) = *0x2065b4;
        return 0;
    }
    uVar6 = puVar13[5];
    iVar11 = *(puVar15 + 2);
    piVar17[0x21] = 0;
    piVar17[0x22] = 0;
    uVar1 = *(uVar6 * 2 + iVar11);
    *(piVar17 + 0x20) = 0xffff;
    if (uVar1 != 0xffff) {
        iVar11 = *(*0x1d80cc + 8) + (uVar1 >> 0xc) * 0x24;
        iVar10 = *(iVar11 + 0xc) + (uVar1 & 0xfff) * 0x18;
        if (*iVar10 != -1) {
            uVar19 = *(arg1 + 0x8c);
            goto code_r0x0016b868;
        }
        *(piVar17 + 0x20) = uVar1;
        piVar17[0x21] = iVar11;
        piVar17[0x22] = iVar10;
    }
    uVar19 = *(arg1 + 0x8c);
code_r0x0016b868:
    fVar18 = func_0x00169b48(iVar8 + 0x34,iVar16 + -0x60,iVar8 + 0x4e,0,uVar19,0,0);
    if ((in_fcsr & 3) == 0) {
        fVar18 = ROUND(fVar18);
    }
    else {
        fVar18 = FLOOR(fVar18);
    }
    iVar11 = piVar17[0x12];
    *(arg1 + 0x4e) = fVar18;
    if (*(arg1 + 0x30) == iVar11) {
        iVar11 = *(arg1 + 0x8c);
        *piVar17 = iVar16 + -0xa0;
        piVar17[6] = iVar11;
        piVar17[2] = iVar8 + 0x58;
        piVar17[4] = 0;
        piVar17[8] = iVar8;
        fcn.001657c0(iVar8 + 0x58,0xffff,0xffff,arg2);
        arg1_00 = 0xffff;
        arg2_00 = 0xffff;
    }
    else {
        func_0x00169b48(iVar8 + 0x28,iVar16 + -0xa0,0,iVar16 + -0x90,*(arg1 + 0x8c),0,0);
        fcn.00167288(*(arg1 + 0x4c),*(piVar17 + 0x14),*(arg1 + 0x8c));
        uVar1 = *(arg1 + 0x4c);
        uVar2 = *(arg1 + 0x4e);
        iVar11 = *(arg1 + 0x8c);
        *piVar17 = iVar16 + -0xa0;
        piVar17[6] = iVar11;
        piVar17[2] = iVar8 + 0x58;
        piVar17[4] = 0;
        piVar17[8] = iVar8;
        fcn.001657c0(iVar8 + 0x58,uVar1,uVar2,arg2);
        arg1_00 = *(arg1 + 0x4c);
        arg2_00 = *(piVar17 + 0x14);
    }
    uVar19 = fcn.00165390(arg1_00,arg2_00,arg2,iVar16 + -0xb0);
    *(arg1 + 100) = uVar19;
    return 1;
}

// @addr 0x0016bad0
u32 fcn.0016bad0(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    int iVar3;
    s64 iVar4;
    
    iVar4 = *(*0x1d80cc + 8) + ((arg1 & 0xffffU) >> 0xc) * 0x24;
    uVar2 = *(iVar4 + 8);
    iVar3 = 0;
    if (uVar2 != 0) {
        iVar1 = *(iVar4 + 0x20);
        do {
            if (*iVar1 == (arg1 & 0xffffU)) {
                return *(iVar1 + 2);
            }
            iVar3 = iVar3 + 1;
            iVar1 = iVar1 + 8;
        } while (iVar3 < uVar2);
    }
    return 0;
}

// @addr 0x0016bb30
{
    int iVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    
    iVar4 = *(*0x1d80cc + 8) + ((arg2 & 0xffffU) >> 0xc) * 0x24;
    uVar3 = *(iVar4 + 8);
    iVar1 = 0;
    if (uVar3 != 0) {
        iVar2 = *(iVar4 + 0x20);
        do {
            uVar3 = uVar3 - 1;
            if (*iVar2 == (arg2 & 0xffffU)) {
                iVar1 = iVar1 + 1;
                *arg1 = *(iVar2 + 2);
                arg1 = arg1 + 4;
            }
            iVar2 = iVar2 + 8;
        } while (uVar3 != 0);
    }
    return iVar1;
}

// @addr 0x0016c2a8
void fcn.0016c2a8(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    s16 iVar2;
    s64 iVar3;
    s64 iVar4;
    int iVar5;
    u16 *puVar6;
    f32 fVar7;
    int iVar8;
    u32 uVar9;
    f32 fVar10;
    u64 uVar11;
    u16 *arg1_00;
    int iVar12;
    f32 *pfVar13;
    u64 uVar14;
    f32 fVar15;
    f32 fVar16;
    f32 fVar17;
    
    uVar14 = *(iVar12 + -0x10);
    pfVar13 = iVar12 + -0xa0;
    *(pfVar13 + 0x26) = uVar14;
    if (*0x1d80cc == 0) {
        *arg1 = *arg2;
    }
    else {
        *pfVar13 = *arg2;
        fcn.0016a9c8(iVar12 + -0x90,pfVar13);
        if ((*(pfVar13 + 4) == -1) || ((*(pfVar13[6] + 4) & 0x8100) != 0)) {
            iVar8 = 0;
            iVar5 = 0;
            if (arg3 != 0) {
                do {
                    uVar11 = arg3 & 0x40000000;
                    arg3 = arg3 << 1;
                    if (uVar11 != 0) break;
                    iVar8 = iVar8 + 1;
                } while (arg3 != 0);
                iVar5 = iVar8;
            }
            arg1_00 = NULL;
            iVar4 = *(*0x1d80cc + 8) + iVar5 * 0x24;
            uVar9 = *(iVar4 + 2);
            iVar5 = *(iVar4 + 0x10);
            if (uVar9 != 0) {
                iVar3 = *0x1d80cc;
                arg1_00 = NULL;
                fVar16 = *0x2065b8;
                do {
                    puVar6 = iVar5;
                    if ((*(puVar6 + 0x12) & 0x6201) == 0) {
                        if (((*(arg2 + 4) <= *(puVar6 + 4) + *(puVar6 + 10)) && (*(puVar6 + 4) <= *(arg2 + 4))) &&
                           (fVar17 = *(puVar6 + 2), fVar15 = *(puVar6 + 6),
                           ABS(fVar17 - *pfVar13) + ABS(fVar15 - pfVar13[2]) < fVar16)) {
                            uVar1 = *puVar6;
                            pfVar13[9] = 0.0;
                            *(pfVar13 + 8) = 0xffff;
                            pfVar13[10] = 0.0;
                            if (uVar1 == 0xffff) {
code_r0x0016c10c:
                                uVar1 = puVar6[1];
                            }
                            else {
                                fVar7 = *(iVar3 + 8) + (uVar1 >> 0xc) * 0x24;
                                fVar10 = *(fVar7 + 0xc) + (uVar1 & 0xfff) * 0x18;
                                if (*fVar10 == -1) {
                                    *(pfVar13 + 8) = uVar1;
                                    pfVar13[9] = fVar7;
                                    pfVar13[10] = fVar10;
                                    goto code_r0x0016c10c;
                                }
                                uVar1 = puVar6[1];
                            }
                            pfVar13[0xd] = 0.0;
                            *(pfVar13 + 0xc) = 0xffff;
                            pfVar13[0xe] = 0.0;
                            if (uVar1 == 0xffff) {
code_r0x0016c158:
                                iVar2 = *(pfVar13 + 8);
                            }
                            else {
                                fVar7 = *(iVar3 + 8) + (uVar1 >> 0xc) * 0x24;
                                fVar10 = *(fVar7 + 0xc) + (uVar1 & 0xfff) * 0x18;
                                iVar2 = *(pfVar13 + 8);
                                if (*fVar10 == -1) {
                                    *(pfVar13 + 0xc) = uVar1;
                                    pfVar13[0xd] = fVar7;
                                    pfVar13[0xe] = fVar10;
                                    goto code_r0x0016c158;
                                }
                            }
                            if ((iVar2 == -1) || ((*(pfVar13[10] + 4) & 0x8100) != 0)) {
                                if (*(pfVar13 + 0xc) != -1) {
                                    if ((*(pfVar13[0xe] + 4) & 0x8100) == 0) goto code_r0x0016c198;
                                }
                            }
                            else {
code_r0x0016c198:
                                arg1_00 = puVar6;
                                fVar16 = ABS(fVar17 - *pfVar13) + ABS(fVar15 - pfVar13[2]);
                            }
                        }
                    }
                    uVar9 = uVar9 - 1;
                    iVar5 = iVar5 + 0x28;
                } while (uVar9 != 0);
            }
            if (arg1_00 != NULL) {
                if ((*arg1_00 == 0xffff) || ((*((*arg1_00 & 0xfff) * 0x18 + *(iVar4 + 0xc) + 4) & 0x8100) != 0)) {
                    fcn.00163560(iVar12 + -0x60,arg1_00,arg2);
                    fVar16 = *0x2065bc;
                    *arg1 = pfVar13[0x10] - *(arg1_00 + 0xc) * *0x2065bc;
                    *(arg1 + 4) = pfVar13[0x11] - *(arg1_00 + 0xe) * fVar16;
                    fVar16 = pfVar13[0x12] - *(arg1_00 + 0x10) * fVar16;
                }
                else {
                    fcn.00163560(iVar12 + -0x50,arg1_00,arg2);
                    fVar16 = *0x2065bc;
                    *arg1 = pfVar13[0x14] + *(arg1_00 + 0xc) * *0x2065bc;
                    *(arg1 + 4) = pfVar13[0x15] + *(arg1_00 + 0xe) * fVar16;
                    fVar16 = pfVar13[0x16] + *(arg1_00 + 0x10) * fVar16;
                }
                *(arg1 + 8) = fVar16;
                return;
            }
        }
        *arg1 = *pfVar13;
    }
    return;
}

// @addr 0x0016d0a0
u64 fcn.0016d0a0(s64 arg1)

{
    s64 iVar1;
    u32 *puVar2;
    s64 iVar3;
    u64 in_a1;
    u64 *puVar4;
    
    *puVar4 = *arg1;
    *(puVar4 + 4) = *(puVar4 + 4) - *0x2065c8;
    iVar1 = func_0x0015e588(3,in_a1,0x10,arg1,puVar4);
    if (iVar1 != 0) {
        for (iVar1 = func_0x0014e708(); -1 < iVar1; iVar1 = func_0x0014e728(iVar1)) {
            puVar2 = func_0x0014e828(iVar1);
            if ((puVar2 != NULL) && (iVar3 = func_0x0016d088(*puVar2), iVar3 != 0)) {
                return 1;
            }
        }
    }
    return 0;
}

// @addr 0x0016de80
void fcn.0016de80(s64 arg1)

{
    u64 uVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;
    u64 in_at;
    u64 in_v0;
    f32 *pfVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    int iVar9;
    s64 iVar10;
    u64 *puVar11;
    u64 *puVar12;
    f32 *pfVar13;
    int iVar14;
    s64 iVar15;
    u64 unaff_gp;
    f32 *pfVar16;
    f32 fVar17;
    f32 fVar18;
    f32 fVar19;
    f32 fVar20;
    f32 fVar21;
    f32 fVar22;
    u8 in_fcsr;
    
    iVar9 = *(arg1 + 0x2050);
    iVar10 = iVar9;
    if (((*0x1d7a7c == 0) || (*0x1d7a80 == 1)) || (*0x1d6774 != 6)) {
        *(iVar10 + 0xac) = 1 - *(iVar10 + 0xac);
        iVar14 = *(iVar10 + 0xac);
    }
    else {
        iVar14 = *(iVar10 + 0xac);
    }
    fVar17 = *0x206648;
    puVar12 = arg1 + 0x50;
    iVar6 = *(arg1 + 0x2058);
    iVar7 = 0;
    iVar15 = iVar14 * 4 + iVar9;
    iVar10 = *(iVar15 + 0xb8);
    iVar9 = *(iVar15 + 0xb0);
    puVar11 = puVar12;
    iVar14 = *0x25c344;
    fVar2 = *0x25c358;
    if (0 < iVar6) {
        do {
            in_v0 = *puVar11;
            *iVar9 = in_v0;
            *(iVar9 + 0xc) = fVar17;
            iVar7 = iVar7 + 1;
            iVar6 = *(arg1 + 0x2058);
            iVar9 = iVar9 + 0x10;
            if ((in_fcsr & 3) == 0) {
                fVar2 = ROUND(*(puVar11 + 0xc));
            }
            else {
                fVar2 = FLOOR(*(puVar11 + 0xc));
            }
            *(iVar10 + 0x10) = fVar2;
            *(iVar10 + 0x12) = fVar2;
            iVar10 = iVar10 + 0x20;
            puVar11 = puVar11 + 0x10;
            iVar14 = *0x25c344;
            fVar2 = *0x25c358;
        } while (iVar7 < iVar6);
    }
    for (; *0x25c344 = iVar14, *0x25c358 = fVar2, iVar7 < 0x100; iVar7 = iVar7 + 1) {
        *(iVar10 + 0x12) = 0;
        *(iVar10 + 0x10) = 0;
        iVar10 = iVar10 + 0x20;
        iVar14 = *0x25c344;
        fVar2 = *0x25c358;
    }
    fVar19 = *0x25c340;
    fVar22 = *0x25c350 + *0x206648;
    pfVar16[2] = 0.0;
    fVar19 = fVar19 * *0x20664c;
    pfVar16[3] = 0.0;
    pfVar16[6] = 0.0;
    fVar17 = *0x206650;
    pfVar16[7] = 0.0;
    fVar17 = fVar22 * fVar17;
    pfVar16[5] = fVar17;
    *pfVar16 = fVar17;
    pfVar16[1] = fVar17;
    pfVar16[4] = -fVar17;
    setCopReg(2,unaff_gp,*0x25c0e0);
    setCopReg(2,pfVar16,*0x25c0f0);
    setCopReg(2,0,*0x25c100);
    setCopReg(2,0,*0x25c110);
    pfVar13 = arg1 + 0x1050;
    setCopReg(2,in_at,*puVar12);
    pfVar5 = pfVar13;
    do {
        copFunction(2,0x1e1e1bc);
        copFunction(2,0x1e1e8bd);
        copFunction(2,0x1e1f0be);
        copFunction(2,0x1e0f88b);
        iVar6 = iVar6 + -1;
        pfVar5 = pfVar5 + 0x10;
        puVar12 = puVar12 + 0x10;
        setCopReg(2,in_at,*puVar12);
        uVar1 = getCopReg(2,in_v0);
        *(pfVar5 + -4) = uVar1;
    } while (0 < iVar6);
    iVar9 = *(arg1 + 0x2054);
    iVar10 = iVar9;
    if (((*0x1d7a7c == 0) || (*0x1d7a80 == 1)) || (*0x1d6774 != 6)) {
        *(iVar10 + 0xac) = 1 - *(iVar10 + 0xac);
        iVar6 = *(iVar10 + 0xac);
    }
    else {
        iVar6 = *(iVar10 + 0xac);
    }
    fVar4 = *0x206658;
    fVar3 = *0x206654;
    fVar17 = *0x206648;
    iVar7 = 0;
    puVar11 = *(iVar6 * 4 + iVar9 + 0xb0);
    if (0 < *(arg1 + 0x2058)) {
        do {
            fVar21 = pfVar13[3];
            if (fVar21 < 0.0) {
                pfVar13[3] = -fVar21;
                fVar21 = -fVar21;
            }
            fVar18 = fVar17 / fVar21;
            fVar20 = *pfVar13 * fVar18;
            fVar18 = pfVar13[1] * fVar18;
            *pfVar13 = fVar20;
            pfVar13[1] = fVar18;
            if (pfVar13[2] < fVar21) {
                fVar21 = *0x206654;
                if ((*0x206654 < fVar20) || (fVar21 = *0x206658, fVar20 < *0x206658)) {
                    *pfVar13 = fVar21;
                    pfVar13[1] = (fVar18 * fVar21) / fVar20;
                }
                fVar18 = pfVar13[1];
                fVar20 = *pfVar13;
                fVar21 = *0x206654;
                if ((*0x206654 < fVar18) || (fVar21 = *0x206658, fVar18 < *0x206658)) {
                    pfVar13[1] = fVar21;
                    *pfVar13 = (fVar20 * fVar21) / fVar18;
                    goto code_r0x0016e1d8;
                }
            }
            else {
                if (ABS(fVar18) < ABS(fVar20)) {
                    if (0.0 < fVar20) {
                        *pfVar13 = fVar3;
                        fVar21 = fVar3;
                    }
                    else {
                        *pfVar13 = fVar4;
                        fVar21 = fVar4;
                    }
                    fVar21 = (fVar18 * fVar21) / fVar20;
                    pfVar13[1] = fVar21;
                }
                else {
                    if (0.0 < fVar18) {
                        pfVar13[1] = fVar3;
                        fVar21 = fVar3;
                    }
                    else {
                        pfVar13[1] = fVar4;
                        fVar21 = fVar4;
                    }
                    *pfVar13 = (fVar20 * fVar21) / fVar18;
                }
code_r0x0016e1d8:
                fVar20 = *pfVar13;
                fVar18 = fVar21;
            }
            iVar9 = puVar11;
            pfVar13[2] = fVar22;
            pfVar13[3] = fVar17;
            pfVar13[1] = fVar18 * (((fVar22 / fVar2) * iVar14) / fVar19);
            *pfVar13 = fVar20 * (fVar22 / fVar2);
            setCopReg(2,arg1,*pfVar13);
            setCopReg(2,puVar12,*pfVar16);
            copFunction(2,0x1e521ac);
            uVar1 = getCopReg(2,pfVar16);
            *puVar11 = uVar1;
            setCopReg(2,arg1,*pfVar13);
            setCopReg(2,puVar12,*pfVar16);
            copFunction(2,0x1e521a8);
            uVar1 = getCopReg(2,pfVar16);
            *(iVar9 + 0x10) = uVar1;
            setCopReg(2,arg1,*pfVar13);
            setCopReg(2,puVar12,*puVar8);
            copFunction(2,0x1e521ac);
            uVar1 = getCopReg(2,pfVar16);
            *(iVar9 + 0x20) = uVar1;
            puVar11 = iVar9 + 0x40;
            setCopReg(2,arg1,*pfVar13);
            setCopReg(2,puVar12,*puVar8);
            copFunction(2,0x1e521a8);
            uVar1 = getCopReg(2,pfVar16);
            *(iVar9 + 0x30) = uVar1;
            iVar7 = iVar7 + 1;
            pfVar13 = pfVar13 + 0x10;
        } while (iVar7 < *(arg1 + 0x2058));
    }
    for (; iVar7 < 0x100; iVar7 = iVar7 + 1) {
        iVar9 = puVar11;
        uVar1 = getCopReg(2,0);
        *puVar11 = uVar1;
        uVar1 = getCopReg(2,0);
        *(iVar9 + 0x10) = uVar1;
        uVar1 = getCopReg(2,0);
        *(iVar9 + 0x20) = uVar1;
        puVar11 = iVar9 + 0x40;
        uVar1 = getCopReg(2,0);
        *(iVar9 + 0x30) = uVar1;
    }
    return;
}

// @addr 0x0016f450
u16 fcn.0016f450(f32 *param_1)

{
    u64 uVar1;
    int iVar2;
    f32 *pfVar3;
    f32 fVar4;
    f32 fVar5;
    u8 in_fcsr;
    
    pfVar3 = iVar2 + -0x40;
    uVar1 = special2(0,0,0x12,0x29);
    *(pfVar3 + 4) = uVar1;
    fVar5 = param_1[2];
    *(pfVar3 + 8) = uVar1;
    fVar4 = *param_1;
    pfVar3[4] = fVar5;
    pfVar3[8] = fVar4;
    func_0x001476d8(pfVar3,iVar2 + -0x20,iVar2 + -0x30);
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND((*pfVar3 * *0x2066d8) / *0x2066dc);
    }
    else {
        fVar4 = FLOOR((*pfVar3 * *0x2066d8) / *0x2066dc);
    }
    return fVar4;
}
