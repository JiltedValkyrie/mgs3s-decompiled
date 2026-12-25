/* Recovered via R5900->MIPS64 instruction shim (shimmed_audio_render_00130000.c) */
#include "mgs3_types.h"

// @addr 0x00130950
{
    s16 iVar1;
    u16 uVar2;
    int iVar3;
    u32 uVar4;
    s64 iVar5;
    u64 uVar6;
    int iVar7;
    int iVar8;
    s64 iVar9;
    s64 iVar10;
    s64 iVar11;
    u64 uVar12;
    u64 uVar13;
    int iVar14;
    s64 iVar15;
    s16 iVar16;
    int iVar17;
    u64 *puVar18;
    int iVar19;
    u64 uVar20;
    u64 uVar21;
    int iVar22;
    u64 uVar23;
    u16 uVar24;
    u32 uVar25;
    u64 uVar26;
    u64 uVar27;
    u64 uVar28;
    u64 *puVar29;
    u64 *puVar30;
    u64 uVar31;
    
    uVar24 = arg3;
    iVar7 = arg3;
    if (arg2 != 0) {
        iVar22 = 1;
        uVar13 = arg1 & 0xf;
        if ((arg1 & 0x400000U) == 0) {
            iVar22 = 2;
        }
        iVar17 = 0x10;
        if (3 < uVar13) {
            iVar17 = 0x20;
        }
        iVar8 = arg2;
        if ((arg1 & 0x200000U) == 0) {
            uVar20 = special2(iVar17 * iVar22,iVar7 * iVar8,0,0);
            iVar14 = uVar20;
        }
        else {
            iVar14 = iVar8 * iVar22 * 0x20;
        }
        iVar5 = func_0x00120970(0xffffffffffffffff,iVar14 + 0x250,0);
        iVar15 = 0;
        if (iVar5 != 0) {
            func_0x00120f20(iVar5,0x11);
            func_0x00120d38(iVar5);
            sym.memset(iVar5,0,0x250);
            *(iVar5 + 0x98) = arg1 | 0x8000;
            uVar25 = *0x205e38;
            iVar19 = iVar5;
            puVar18 = iVar19 + 0x10;
            *puVar18 = 0;
            puVar18[2] = 0;
            puVar18[4] = 0;
            puVar18[6] = 0;
            *puVar18 = uVar25;
            *(puVar18 + 0x14) = uVar25;
            *(puVar18 + 5) = uVar25;
            *(puVar18 + 0x3c) = uVar25;
            *(iVar5 + 0xa4) = 0;
            *(iVar5 + 0xa6) = uVar13;
            *(iVar5 + 0xa8) = arg2;
            *(iVar5 + 0xaa) = uVar24;
            iVar14 = iVar19 + 0x250;
            *(iVar5 + 0x9c) = 0x7fffffff;
            *(iVar5 + 0x220) = iVar14;
            *(iVar5 + 0x224) = iVar14 + iVar8 * (iVar22 * 0x20 + -0x20);
            if ((arg1 & 0x200000U) == 0) {
                iVar3 = iVar8 * iVar7;
                iVar14 = iVar14 + iVar8 * iVar22 * 0x20;
                *(iVar5 + 0xb0) = iVar14;
                iVar8 = iVar14 + iVar3 * iVar22 * 0x10;
                *(iVar5 + 0xb4) = iVar14 + iVar3 * (iVar22 * 0x10 + -0x10);
                *(iVar5 + 0xb8) = iVar8;
                *(iVar5 + 0xbc) = iVar8 + iVar17 * (iVar22 + -1) * iVar3;
                func_0x00131320(iVar5,iVar14);
            }
            uVar12 = 8;
            if ((arg1 & 0x10000U) == 0) {
                uVar12 = 0;
            }
            uVar6 = uVar12 | 0x10;
            if ((arg1 & 0x20000U) == 0) {
                uVar6 = uVar12;
            }
            uVar12 = uVar6 | 0x20;
            if ((arg1 & 0x40000U) == 0) {
                uVar12 = uVar6;
            }
            puVar18 = iVar19 + 0xc0;
            uVar6 = uVar12 | 0x40;
            if ((arg1 & 0x80000U) == 0) {
                uVar6 = uVar12;
            }
            *(puVar18 + 8) = iVar7;
            *(puVar18 + 0x44) = 0;
            if ((arg1 & 0x100000U) != 0) {
                uVar6 = uVar6 | 0x80;
            }
            switch(uVar13) {
            default:
                if (iVar5 != 0) {
                    func_0x00120ca8(iVar5);
                    return 0;
                }
                return 0;
            case 1:
                puVar18[0xd] = 0x412;
                puVar18[0xc] = (uVar6 | 1) << 0x2f | 0x3000400000008000;
                puVar18[10] = (uVar6 | 2) << 0x2f | 0x3000400000008000;
                puVar18[0xb] = 0x412;
                break;
            case 4:
                puVar18[0xd] = 0x4f2412;
                uVar13 = *0x205e30;
                puVar18[0xb] = 0x4f2412;
                uVar13 = (uVar6 & 0xfffffffffffffff7 | 6) << 0x2f | uVar13;
                puVar18[0xc] = uVar13;
                puVar18[10] = uVar13;
                break;
            case 5:
                uVar6 = uVar6 & 0xfffffffffffffff7;
            case 2:
            case 3:
                puVar18[0xc] = (uVar6 | 5) << 0x2f | *0x205e28;
                puVar18[10] = (uVar6 | 4) << 0x2f | 0x3000400000008000;
                puVar18[0xb] = 0x412;
                puVar18[0xd] = 0x41ff2;
            }
            uVar20 = *0x1d68b0;
            *(iVar5 + 0x130) = *puVar18;
            *(iVar5 + 0x1a0) = uVar20;
            uVar20 = *0x1d68c0;
            *(iVar5 + 0x140) = puVar18[2];
            *(iVar5 + 0x1b0) = uVar20;
            uVar20 = *0x1d68d0;
            *(iVar5 + 0x150) = puVar18[4];
            *(iVar5 + 0x1c0) = uVar20;
            uVar20 = *0x1d68e0;
            *(iVar5 + 0x160) = puVar18[6];
            *(iVar5 + 0x1d0) = uVar20;
            uVar20 = *0x1d68f0;
            *(iVar5 + 0x170) = puVar18[8];
            *(iVar5 + 0x1e0) = uVar20;
            uVar20 = *0x1d6900;
            *(iVar5 + 0x180) = puVar18[10];
            *(iVar5 + 0x1f0) = uVar20;
            uVar20 = *0x1d6910;
            *(iVar5 + 400) = puVar18[0xc];
            *(iVar5 + 0x200) = uVar20;
            *(iVar5 + 0x210) = *0x1d6920;
            iVar15 = iVar5;
        }
        return iVar15;
    }
    uVar20 = *puVar29;
    uVar21 = puVar29[2];
    uVar23 = puVar29[3];
    uVar26 = puVar29[4];
    uVar27 = puVar29[5];
    uVar28 = puVar29[6];
    uVar31 = puVar29[7];
    puVar30[1] = puVar29[1];
    puVar30[4] = uVar26;
    puVar30[5] = uVar27;
    puVar30[3] = uVar23;
    puVar30[6] = uVar28;
    iVar22 = 1;
    *puVar30 = uVar20;
    puVar30[2] = uVar21;
    puVar30[9] = uVar31;
    if ((arg1 & 0x400000U) == 0) {
        iVar22 = 2;
    }
    uVar25 = arg1 & 0xfU;
    switch(uVar25) {
    default:
        goto code_r0x0013108c;
    case 1:
        iVar17 = 1;
        break;
    case 2:
    case 3:
        iVar17 = 2;
        break;
    case 4:
        iVar15 = 0x20;
        goto code_r0x00131148;
    case 5:
        iVar15 = 0x10;
code_r0x00131148:
        iVar17 = 0;
        iVar8 = 0x20;
        goto code_r0x00130dac;
    }
    iVar15 = 0x40;
    iVar8 = 0x10;
code_r0x00130dac:
    iVar14 = 0;
    if (arg3 != 0) {
        iVar14 = 0;
        do {
            iVar14 = iVar14 + 1;
            if (iVar15 < arg3) {
                arg3 = (arg3 - iVar15) + iVar17;
            }
            else {
                arg3 = 0;
            }
        } while (arg3 != 0);
    }
    if ((arg1 & 0x200000U) == 0) {
        iVar17 = (iVar14 * iVar22 * 2 + iVar7 * iVar22) * 0x10 + iVar8 * iVar7 * iVar22;
    }
    else {
        iVar17 = iVar14 * iVar22 * 0x20;
    }
    iVar15 = func_0x00120970(0xffffffffffffffff,iVar17 + 0x250,0);
    if (iVar15 == 0) {
        return 0;
    }
    func_0x00120f20(iVar15,0x11);
    func_0x00120d38(iVar15);
    iVar5 = sym.memset(iVar15,0,0x250);
    *(iVar15 + 0x98) = arg1 | 0x8000;
    uVar4 = *0x205e68;
    iVar19 = iVar15;
    puVar18 = iVar19 + 0x10;
    *puVar18 = 0;
    puVar18[2] = 0;
    puVar18[4] = 0;
    puVar18[6] = 0;
    *puVar18 = uVar4;
    *(puVar18 + 0x14) = uVar4;
    *(puVar18 + 5) = uVar4;
    *(puVar18 + 0x3c) = uVar4;
    *(iVar15 + 0xa6) = arg1 & 0xfU;
    *(iVar15 + 0xa4) = 0;
    *(iVar15 + 0xa8) = iVar14;
    *(iVar15 + 0xaa) = uVar24;
    iVar17 = iVar19 + 0x250;
    *(iVar15 + 0x9c) = 0x7fffffff;
    *(iVar15 + 0x220) = iVar17;
    *(iVar15 + 0x224) = iVar17 + iVar14 * (iVar22 * 0x20 + -0x20);
    if ((arg1 & 0x200000U) == 0) {
        iVar17 = iVar17 + iVar14 * iVar22 * 0x20;
        iVar14 = iVar17 + iVar7 * iVar22 * 0x10;
        *(iVar15 + 0xb0) = iVar17;
        *(iVar15 + 0xb8) = iVar14;
        *(iVar15 + 0xb4) = iVar17 + iVar7 * (iVar22 * 0x10 + -0x10);
        *(iVar15 + 0xbc) = iVar14 + iVar8 * iVar7 * (iVar22 + -1);
        iVar5 = func_0x00131400(iVar15);
    }
    uVar13 = 8;
    if ((arg1 & 0x10000U) == 0) {
        uVar13 = 0;
    }
    uVar12 = uVar13 | 0x10;
    if ((arg1 & 0x20000U) == 0) {
        uVar12 = uVar13;
    }
    uVar13 = uVar12 | 0x20;
    if ((arg1 & 0x40000U) == 0) {
        uVar13 = uVar12;
    }
    puVar18 = iVar19 + 0xc0;
    uVar12 = uVar13 | 0x40;
    if ((arg1 & 0x80000U) == 0) {
        uVar12 = uVar13;
    }
    *(puVar18 + 0x44) = 0;
    if ((arg1 & 0x100000U) != 0) {
        uVar12 = uVar12 | 0x80;
    }
    //WARNING (jumptable): Sanity check requires truncation of jumptable
    //WARNING: Could not find normalized switch variable to match jumptable
    switch(uVar25) {
    case 0:
        if (iVar15 == 0) {
            return 0;
        }
        func_0x00120ca8(iVar15);
code_r0x0013108c:
        return 0;
    case 1:
        puVar18[0xd] = 0x412;
        puVar18[0xc] = (uVar12 | 1) << 0x2f | 0x3000400000008000;
        puVar18[10] = (uVar12 | 2) << 0x2f | 0x3000400000008000;
        puVar18[0xb] = 0x412;
        break;
    case 4:
        puVar18[0xd] = 0x4f2412;
        uVar13 = *0x205e60;
        puVar18[0xb] = 0x4f2412;
        uVar13 = (uVar12 & 0xfffffffffffffff7 | 6) << 0x2f | uVar13;
        puVar18[0xc] = uVar13;
        puVar18[10] = uVar13;
        break;
    case 5:
        uVar12 = uVar12 & 0xfffffffffffffff7;
    default:
        puVar18[0xc] = (uVar12 | 5) << 0x2f | *0x205e58;
        puVar18[10] = (uVar12 | 4) << 0x2f | 0x3000400000008000;
        puVar18[0xb] = 0x412;
        puVar18[0xd] = 0x41ff2;
        break;
    case 6:
        goto code_r0x001314f8;
    case 7:
        iVar7 = 1;
        goto code_r0x00131450;
    case 8:
    case 9:
        iVar7 = 2;
code_r0x00131450:
        iVar15 = 0x40;
        iVar22 = 0x10;
code_r0x00131454:
        iVar16 = 1;
code_r0x00131458:
        iVar1 = *(uVar12 + 0xa8);
        iVar5 = 1;
        uVar13 = uVar12;
        do {
            iVar17 = *(uVar13 + 0x220);
            iVar8 = *(uVar13 + 0xb0);
            iVar14 = *(uVar13 + 0xb8);
            iVar9 = *(uVar12 + 0xaa);
            if (0 < iVar1) {
                uVar24 = *(uVar12 + 0x98);
                iVar10 = iVar1;
                do {
                    iVar11 = iVar17;
                    uVar2 = *(uVar12 + 0xa6);
                    *(iVar11 + 8) = uVar12;
                    *(iVar11 + 0xc) = uVar2;
                    *(iVar11 + 0xe) = uVar24;
                    *(iVar11 + 0x18) = iVar8;
                    *(iVar11 + 0x1c) = iVar14;
                    iVar19 = iVar9;
                    if (iVar15 < iVar9) {
                        iVar9 = (iVar19 - iVar15) + iVar7;
                        iVar19 = iVar15;
                    }
                    else {
                        iVar9 = 0;
                    }
                    *(iVar11 + 0x10) = iVar19;
                    *(iVar11 + 0x14) = 0;
                    iVar10 = iVar10 + -1;
                    *(iVar11 + 0x12) = iVar19 * iVar16;
                    iVar14 = iVar14 + iVar22 * (iVar19 - iVar7);
                    iVar8 = iVar8 + (iVar19 - iVar7) * 0x10;
                    iVar17 = iVar17 + 0x20;
                } while (iVar10 != 0);
            }
            iVar5 = iVar5 + -1;
            uVar13 = uVar13 + 4;
        } while (-1 < iVar5);
code_r0x001314f8:
        return iVar5;
    case 10:
        iVar15 = 0x20;
        iVar7 = 0;
        iVar22 = 0x20;
        goto code_r0x00131454;
    case 0xb:
        iVar15 = 0x10;
        iVar7 = 0;
        iVar22 = 0x20;
        iVar16 = 4;
        goto code_r0x00131458;
    }
    uVar20 = *0x1d68b0;
    *(iVar15 + 0x130) = *puVar18;
    *(iVar15 + 0x1a0) = uVar20;
    uVar20 = *0x1d68c0;
    *(iVar15 + 0x140) = puVar18[2];
    *(iVar15 + 0x1b0) = uVar20;
    uVar20 = *0x1d68d0;
    *(iVar15 + 0x150) = puVar18[4];
    *(iVar15 + 0x1c0) = uVar20;
    uVar20 = *0x1d68e0;
    *(iVar15 + 0x160) = puVar18[6];
    *(iVar15 + 0x1d0) = uVar20;
    uVar20 = *0x1d68f0;
    *(iVar15 + 0x170) = puVar18[8];
    *(iVar15 + 0x1e0) = uVar20;
    uVar20 = *0x1d6900;
    *(iVar15 + 0x180) = puVar18[10];
    *(iVar15 + 0x1f0) = uVar20;
    uVar20 = *0x1d6910;
    *(iVar15 + 400) = puVar18[0xc];
    *(iVar15 + 0x200) = uVar20;
    *(iVar15 + 0x210) = *0x1d6920;
    return iVar15;
}

// @addr 0x00131160
void fcn.00131160(s64 param_1)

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
    
    if (param_1 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = *puVar12;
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

// @addr 0x00131180
void fcn.00131180(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    u16 uVar6;
    int iVar7;
    s64 iVar8;
    int iVar9;
    int *piVar10;
    int *piVar11;
    u32 uVar12;
    s64 iVar13;
    u64 uVar14;
    u64 uVar15;
    u64 *puVar16;
    u64 *puVar17;
    u64 uVar18;
    
    if (arg1 != 0) {
        uVar12 = *(arg2 + 0x14);
        *(arg1 + 0x1a0) = *(arg2 + 0x20);
        uVar12 = uVar12 & 0xffffff;
        uVar2 = *(arg1 + 0xa0);
        *(arg1 + 0x1b0) = *(arg2 + 0x30);
        *(arg1 + 0xa0) = uVar12;
        *(arg1 + 0x1c0) = *(arg2 + 0x40);
        *(arg1 + 0x1d0) = *(arg2 + 0x50);
        *(arg1 + 0x1e0) = *(arg2 + 0x60);
        *(arg1 + 0x1f0) = *(arg2 + 0x70);
        *(arg1 + 0x200) = *(arg2 + 0x80);
        *(arg1 + 0x210) = *(arg2 + 0x90);
        if ((((*(arg1 + 0x98) & 0x1000000) == 0) && ((*(arg1 + 8) & 0x8000) != 0)) && (uVar2 != uVar12)) {
            uVar6 = *(arg1 + 0xc);
            fcn.00131678();
            uVar18 = puVar16[2];
            uVar15 = puVar16[1];
            uVar14 = *puVar16;
            *(arg1 + 0xc) = uVar6;
            *puVar17 = uVar14;
            puVar17[1] = uVar15;
            puVar17[2] = uVar18;
            iVar7 = fcn.00146028(uVar6);
            iVar8 = iVar7 + 0x160;
            iVar9 = arg1;
            if ((*(arg1 + 0x98) & 0x1000000) != 0) {
                if (arg1 != 0) {
                    iVar3 = *(iVar8 + 0x18);
                    uVar1 = *(arg1 + 8);
                    iVar4 = *(iVar8 + 4);
                    *arg1 = iVar3;
                    *(iVar3 + 4) = iVar9;
                    *(arg1 + 8) = uVar1 | 0x8000;
                    *(iVar8 + 4) = iVar4 + 1;
                    *(arg1 + 4) = iVar7 + 0x178;
                    *(iVar8 + 0x18) = iVar9;
                }
                return;
            }
            uVar6 = fcn.00127478(*(arg1 + 0xa0));
            *(arg1 + 10) = uVar6;
            iVar8 = iVar7 + 0x138;
            if (arg1 != 0) {
                piVar10 = *(iVar8 + 0xc);
                if (piVar10[1] == NULL) {
                    iVar13 = *piVar10;
                    piVar11 = piVar10;
                }
                else {
                    piVar5 = piVar10[1];
                    do {
                        piVar11 = piVar5;
                        if (*(arg1 + 10) < *(piVar10 + 10)) {
                            iVar13 = *piVar10;
                            piVar11 = piVar10;
                            goto code_r0x00145cc0;
                        }
                        piVar10 = piVar11;
                        piVar5 = piVar11[1];
                    } while (piVar11[1] != NULL);
                    iVar13 = *piVar11;
                }
code_r0x00145cc0:
                uVar1 = *(arg1 + 8);
                iVar7 = *(iVar8 + 4);
                *arg1 = iVar13;
                *(iVar13 + 4) = iVar9;
                *(arg1 + 8) = uVar1 | 0x8000;
                *(iVar8 + 4) = iVar7 + 1;
                *(arg1 + 4) = piVar11;
                *piVar11 = iVar9;
            }
            return;
        }
    }
    return;
}

// @addr 0x00131400
void fcn.00131400(s64 arg1)

{
    s16 iVar1;
    u16 uVar2;
    u16 uVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    u32 in_a1_lo;
    u32 in_a2_lo;
    s64 iVar7;
    u32 in_a3_lo;
    int iVar8;
    u32 in_t0_lo;
    int iVar9;
    s64 iVar10;
    s64 iVar11;
    int iVar12;
    s64 iVar13;
    int iVar14;
    int iVar15;
    s16 iVar16;
    s64 iVar17;
    u64 *puVar18;
    
    uVar4 = *(arg1 + 0x98);
    *(arg1 + 0xb0) = in_a1_lo;
    *(arg1 + 0xb4) = in_a2_lo;
    *(arg1 + 0xb8) = in_a3_lo;
    *(arg1 + 0xbc) = in_t0_lo;
    switch(uVar4 & 0xf) {
    default:
        goto code_r0x001314f8;
    case 1:
        iVar6 = 1;
        break;
    case 2:
    case 3:
        iVar6 = 2;
        break;
    case 4:
        iVar17 = 0x20;
        iVar6 = 0;
        iVar15 = 0x20;
        goto code_r0x00131454;
    case 5:
        iVar17 = 0x10;
        iVar6 = 0;
        iVar15 = 0x20;
        iVar16 = 4;
        goto code_r0x00131458;
    }
    iVar17 = 0x40;
    iVar15 = 0x10;
code_r0x00131454:
    iVar16 = 1;
code_r0x00131458:
    iVar1 = *(arg1 + 0xa8);
    iVar5 = 1;
    iVar7 = arg1;
    do {
        iVar12 = *(iVar7 + 0x220);
        iVar8 = *(iVar7 + 0xb0);
        iVar9 = *(iVar7 + 0xb8);
        iVar10 = *(arg1 + 0xaa);
        if (0 < iVar1) {
            uVar2 = *(arg1 + 0x98);
            iVar11 = iVar1;
            do {
                iVar13 = iVar12;
                uVar3 = *(arg1 + 0xa6);
                *(iVar13 + 8) = arg1;
                *(iVar13 + 0xc) = uVar3;
                *(iVar13 + 0xe) = uVar2;
                *(iVar13 + 0x18) = iVar8;
                *(iVar13 + 0x1c) = iVar9;
                iVar14 = iVar10;
                if (iVar17 < iVar10) {
                    iVar10 = (iVar14 - iVar17) + iVar6;
                    iVar14 = iVar17;
                }
                else {
                    iVar10 = 0;
                }
                *(iVar13 + 0x10) = iVar14;
                *(iVar13 + 0x14) = 0;
                iVar11 = iVar11 + -1;
                *(iVar13 + 0x12) = iVar14 * iVar16;
                iVar9 = iVar9 + iVar15 * (iVar14 - iVar6);
                iVar8 = iVar8 + (iVar14 - iVar6) * 0x10;
                iVar12 = iVar12 + 0x20;
            } while (iVar11 != 0);
        }
        iVar5 = iVar5 + -1;
        iVar7 = iVar7 + 4;
    } while (-1 < iVar5);
code_r0x001314f8:
    return;
}

// @addr 0x001318f8
void fcn.001318f8(s64 param_1)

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
    
    if (param_1 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = *puVar12;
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

// @addr 0x00131918
u64 fcn.00131918(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar2 = 0xffffffffffffffff;
    if (arg1 != 0) {
        *(arg1 + 0xc) = arg2;
        *(arg1 + 10) = *(arg1 + 0x16);
        iVar1 = fcn.00146028(arg2);
        fcn.00145c80(iVar1 + *(arg1 + 0x14) * 0x28 + 0x278,arg1);
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00131978
void fcn.00131978(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    
    iVar3 = fcn.00146028(*(arg1 + 0xc));
    iVar4 = iVar3 + *(arg1 + 0x14) * 0x28 + 0x278;
    if ((arg1 != 0) && ((*(arg1 + 8) & 0x8000) != 0)) {
        iVar3 = *(iVar4 + 4);
        iVar1 = *arg1;
        iVar2 = *(arg1 + 4);
        *(arg1 + 8) = *(arg1 + 8) & 0x7fff;
        *iVar2 = iVar1;
        *(iVar4 + 4) = iVar3 + -1;
        *(iVar1 + 4) = iVar2;
    }
    return;
}

// @addr 0x00133a98
u64 fcn.00133a98(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    
    *(arg1 + 0xc4) = 0;
    *(arg1 + 200) = 0;
    uVar2 = *0x205efc;
    *(arg1 + 0xb0) = *0x205efc;
    uVar1 = *0x1de8d0;
    *(arg1 + 0xb4) = uVar2;
    *(arg1 + 0x10) = 0x10000008;
    *arg1 = uVar1;
    uVar3 = *0x205f00;
    *(arg1 + 0xc0) = uVar2;
    *(arg1 + 0xbc) = uVar3;
    *(arg1 + 0xb8) = uVar3;
    *(arg1 + 0x1c) = 0x6c080010;
    *(arg1 + 0x30) = 0x30a6c00000008003;
    *(arg1 + 0x98) = 0x431;
    *(arg1 + 0x28) = 0x431;
    *(arg1 + 0x38) = 0x431;
    *(arg1 + 0x20) = 0x30a5400000008002;
    *(arg1 + 0x48) = 0x431;
    *(arg1 + 0x58) = 0x431;
    *(arg1 + 0x68) = 0x431;
    *(arg1 + 0x88) = 0x431;
    *(arg1 + 0x40) = 0x30a3400000008002;
    *(arg1 + 0x50) = 0x30aec00000008003;
    *(arg1 + 0xa8) = 0x1000101;
    *(arg1 + 0x18) = 0x1000101;
    *(arg1 + 0x60) = 0x30ab400000008002;
    *(arg1 + 0x70) = 0x1000000000008001;
    *(arg1 + 0x78) = 0xf;
    *(arg1 + 0xa0) = 0x1000000c;
    *(arg1 + 0xac) = 0x6c0c0001;
    *(arg1 + 0x90) = 0x30eec00000008003;
    *(arg1 + 0x80) = 0x30e6c00000008003;
    *(arg1 + 0xcc) = 0;
    uVar3 = *0x205f04;
    *(arg1 + 0xd0) = 0;
    *(arg1 + 0xd4) = uVar2;
    *(arg1 + 0x104) = uVar3;
    uVar4 = *0x205f08;
    *(arg1 + 0xd8) = 0;
    *(arg1 + 0x114) = uVar4;
    *(arg1 + 0xdc) = 0;
    uVar5 = *0x205f0c;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0x124) = uVar5;
    *(arg1 + 0xe4) = 0;
    uVar6 = *0x205f10;
    *(arg1 + 0xe8) = 0;
    *(arg1 + 0x134) = uVar6;
    *(arg1 + 0xec) = 0;
    uVar7 = *0x205f14;
    *(arg1 + 0xf0) = 0;
    *(arg1 + 0x128) = uVar7;
    *(arg1 + 0xf4) = 0;
    uVar7 = *0x205f18;
    *(arg1 + 0xf8) = uVar2;
    *(arg1 + 0x138) = uVar7;
    *(arg1 + 0xfc) = uVar2;
    *(arg1 + 0x100) = uVar3;
    *(arg1 + 0x108) = uVar2;
    *(arg1 + 0x10c) = 0;
    *(arg1 + 0x110) = uVar4;
    *(arg1 + 0x118) = 0;
    *(arg1 + 0x11c) = 0;
    *(arg1 + 0x120) = uVar5;
    *(arg1 + 300) = 0;
    *(arg1 + 0x130) = uVar6;
    *(arg1 + 0x13c) = 0;
    *(arg1 + 0x140) = uVar2;
    *(arg1 + 0x144) = uVar2;
    *(arg1 + 0x148) = 0;
    *(arg1 + 0x14c) = 0;
    *(arg1 + 0x150) = 0;
    *(arg1 + 0x154) = 0;
    *(arg1 + 0x158) = 0;
    *(arg1 + 0x15c) = 0;
    *(arg1 + 0x16c) = uVar2;
    *0x1d72b0 = 0;
    *(arg1 + 0x160) = uVar2;
    *(arg1 + 0x164) = uVar2;
    *(arg1 + 0x168) = uVar2;
    return 0x17;
}

// @addr 0x00133f48
//WARNING: Removing unreachable block (ram,0x00134034)

u32 fcn.00133f48(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 *puVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    u64 uVar6;
    u32 uVar7;
    
    iVar1 = arg1 + 0x10;
    *arg1 = *0x1dff90;
    iVar4 = 0xc;
    iVar3 = 0x1d7330;
    *(arg1 + 4) = *0x1dff94;
    *(arg1 + 8) = *0x1dff98;
    *(arg1 + 0xc) = *0x1dff9c;
    *(arg1 + 0x10) = 0x1000000c;
    *(iVar1 + 0xc) = 0x6c0c0000;
    *(iVar1 + 8) = 0x1000101;
    puVar2 = arg1 + 0x20;
    puVar5 = puVar2;
    do {
        iVar4 = iVar4 + -1;
        *puVar5 = *iVar3;
        iVar3 = iVar3 + 0x10;
        puVar5 = puVar5 + 0x10;
    } while (0 < iVar4);
    uVar6 = *(arg2 + 0x2f0);
    puVar2[0x10] = *(arg2 + 0xc0);
    puVar2[8] = uVar6;
    uVar6 = *(arg2 + 0x300);
    puVar2[0x12] = *(arg2 + 0xd0);
    puVar2[10] = uVar6;
    puVar2[0x14] = *(arg2 + 0xe0);
    puVar2[0x16] = *(arg2 + 0xf0);
    *(puVar2 + 4) = *(arg2 + 0x368);
    *(puVar2 + 0x24) = *(arg2 + 0x36c);
    *(puVar2 + 5) = *(arg2 + 0x370);
    uVar7 = *(arg2 + 0x374);
    *(puVar2 + 0x4c) = *0x205f20;
    *(puVar2 + 0x2c) = uVar7;
    return 0xe;
}

// @addr 0x00134040
{
    u64 uVar1;
    u64 *puVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    u32 *puVar7;
    u32 *puVar8;
    int iVar9;
    u64 in_t1;
    u64 uVar10;
    u32 uVar11;
    u32 uVar12;
    u64 uVar13;
    u64 uVar14;
    u64 uVar15;
    u64 uVar16;
    
    iVar9 = arg2;
    uVar10 = *(arg2 + 0x24);
    *(arg1 + 8) = 0x13000000;
    *arg1 = 0x10000008;
    *(arg1 + 0xc) = 0x50000008;
    iVar3 = 9;
    uVar12 = 0x2d4;
    puVar6 = arg1 + 0x10;
    uVar11 = *(arg2 + 0x20);
    *puVar6 = *(arg2 + 0xc0);
    puVar6[2] = *(arg2 + 0xd0);
    puVar6[4] = *(arg2 + 0xe0);
    puVar6[6] = *(arg2 + 0xf0);
    puVar6[8] = *(arg2 + 0x100);
    puVar6[10] = *(arg2 + 0x110);
    puVar6[0xc] = *(arg2 + 0x120);
    puVar6[0xe] = *(arg2 + 0x130);
    puVar7 = arg1 + 0x90;
    if (0xfe < uVar11) {
        in_t1 = 0x6cfe0000;
        do {
            puVar7[1] = uVar10;
            puVar7[3] = uVar12 | 0x6cfe0000;
            uVar11 = uVar11 - 0xfe;
            *puVar7 = 0x300000fe;
            iVar3 = iVar3 + 1;
            puVar7[2] = 0x1000101;
            uVar10 = uVar10 + 0xfe0;
            uVar12 = uVar12 + 0xfe;
            puVar7 = puVar7 + 0x10;
        } while (0xfe < uVar11);
    }
    puVar7[1] = uVar10;
    *puVar7 = uVar11 | 0x30000000;
    puVar7[3] = uVar12 | uVar11 << 0x10 | 0x6c000000;
    puVar7[2] = 0x1000101;
    iVar4 = puVar7;
    puVar8 = iVar4 + 0x10;
    puVar8[3] = 0x6c08000c;
    uVar14 = iVar9 + 0x40;
    *puVar8 = 0x10000008;
    uVar13 = iVar9 + 0x80;
    puVar8[2] = 0;
    iVar5 = iVar4 + 0x20;
    do {
        uVar16 = iVar5;
        uVar1 = uVar14 + 7 & 7;
        uVar15 = uVar14 & 7;
        in_t1 = (*((uVar14 + 7) - uVar1) << (7 - uVar1) * 8 | in_t1 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                -1L << (8 - uVar15) * 8 | *(uVar14 - uVar15) >> uVar15 * 8;
        uVar1 = uVar14 + 0xf & 7;
        uVar15 = uVar14 + 8 & 7;
        uVar10 = (*((uVar14 + 0xf) - uVar1) << (7 - uVar1) * 8 | uVar10 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                 -1L << (8 - uVar15) * 8 | *((uVar14 + 8) - uVar15) >> uVar15 * 8;
        uVar1 = uVar16 + 7 & 7;
        puVar2 = (uVar16 + 7) - uVar1;
        *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | in_t1 >> (7 - uVar1) * 8;
        uVar1 = uVar16 & 7;
        *(uVar16 - uVar1) = in_t1 << uVar1 * 8 | *(uVar16 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
        uVar1 = uVar16 + 0xf & 7;
        puVar2 = (uVar16 + 0xf) - uVar1;
        *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | uVar10 >> (7 - uVar1) * 8;
        uVar1 = uVar16 + 8 & 7;
        puVar2 = (uVar16 + 8) - uVar1;
        *puVar2 = uVar10 << uVar1 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
        uVar14 = uVar14 + 0x10;
        iVar5 = iVar5 + 0x10;
    } while (uVar14 != uVar13);
    iVar5 = iVar4 + 0x60;
    do {
        uVar15 = iVar5;
        uVar14 = uVar13 + 7 & 7;
        uVar1 = uVar13 & 7;
        in_t1 = (*((uVar13 + 7) - uVar14) << (7 - uVar14) * 8 | in_t1 & 0xffffffffffffffffU >> (uVar14 + 1) * 8) &
                -1L << (8 - uVar1) * 8 | *(uVar13 - uVar1) >> uVar1 * 8;
        uVar14 = uVar13 + 0xf & 7;
        uVar1 = uVar13 + 8 & 7;
        uVar10 = (*((uVar13 + 0xf) - uVar14) << (7 - uVar14) * 8 | uVar10 & 0xffffffffffffffffU >> (uVar14 + 1) * 8) &
                 -1L << (8 - uVar1) * 8 | *((uVar13 + 8) - uVar1) >> uVar1 * 8;
        uVar14 = uVar15 + 7 & 7;
        puVar2 = (uVar15 + 7) - uVar14;
        *puVar2 = *puVar2 & -1L << (uVar14 + 1) * 8 | in_t1 >> (7 - uVar14) * 8;
        uVar14 = uVar15 & 7;
        *(uVar15 - uVar14) = in_t1 << uVar14 * 8 | *(uVar15 - uVar14) & 0xffffffffffffffffU >> (8 - uVar14) * 8;
        uVar14 = uVar15 + 0xf & 7;
        puVar2 = (uVar15 + 0xf) - uVar14;
        *puVar2 = *puVar2 & -1L << (uVar14 + 1) * 8 | uVar10 >> (7 - uVar14) * 8;
        uVar14 = uVar15 + 8 & 7;
        puVar2 = (uVar15 + 8) - uVar14;
        *puVar2 = uVar10 << uVar14 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar14) * 8;
        uVar13 = uVar13 + 0x10;
        iVar5 = iVar5 + 0x10;
    } while (uVar13 != iVar9 + 0xc0);
    uVar11 = *(arg2 + 0x10);
    puVar8 = iVar4 + 0xa0;
    *puVar8 = 0x10000000;
    puVar8[2] = 0;
    puVar8[3] = *(((uVar11 & 8) != 0) * 4 + 0x19ded0) | 0x14000000;
    return iVar3 + 0xb;
}

// @addr 0x00134fb0
//WARNING: Removing unreachable block (ram,0x00135060)

u32 fcn.00134fb0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 *puVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    u64 uVar6;
    
    iVar1 = arg1 + 0x10;
    *(iVar1 + 0xc) = 0x6c0c0000;
    *(iVar1 + 8) = 0x1000101;
    uVar6 = *0x1e06e0;
    puVar2 = arg1 + 0x20;
    *(arg1 + 0x10) = 0x1000000c;
    *arg1 = uVar6;
    iVar3 = 0x1d73f0;
    iVar4 = 0xc;
    puVar5 = puVar2;
    do {
        iVar4 = iVar4 + -1;
        *puVar5 = *iVar3;
        iVar3 = iVar3 + 0x10;
        puVar5 = puVar5 + 0x10;
    } while (0 < iVar4);
    uVar6 = *(arg2 + 0x2f0);
    puVar2[0x10] = *(arg2 + 0xc0);
    puVar2[8] = uVar6;
    uVar6 = *(arg2 + 0x300);
    puVar2[0x12] = *(arg2 + 0xd0);
    puVar2[10] = uVar6;
    puVar2[0x14] = *(arg2 + 0xe0);
    puVar2[0x16] = *(arg2 + 0xf0);
    *(puVar2 + 4) = *(arg2 + 0x368);
    *(puVar2 + 0x24) = *(arg2 + 0x36c);
    return 0xe;
}

// @addr 0x00135f08
void * fcn.00135f08(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    void *s;
    void *pvVar2;
    int iVar3;
    u64 *puVar4;
    int iVar5;
    size_t n;
    u64 *puVar6;
    
    iVar3 = arg3;
    n = arg2 * 0x50 + iVar3 * 0x80 + 0xf0;
    s = fcn.00120970(0xffffffffffffffff,n,0);
    pvVar2 = NULL;
    if (s != NULL) {
        fcn.00120f20(s,0x18);
        fcn.00120d38(s);
        sym.memset(s,0,n);
        *(s + 0x58) = arg1 | 0xc;
        *(s + 0x60) = arg2;
        uVar1 = *0x205f44;
        iVar5 = s;
        puVar4 = iVar5 + 0x10;
        *(s + 0x5c) = iVar3;
        *(s + 0x70) = uVar1;
        *(s + 0x74) = 0xc;
        *(s + 0x6c) = 0;
        uVar1 = *0x205f48;
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        *puVar4 = uVar1;
        *(puVar4 + 0x14) = uVar1;
        *(puVar4 + 5) = uVar1;
        *(puVar4 + 0x3c) = uVar1;
        puVar4 = iVar5 + 0xb0;
        *(s + 0x54) = 0x1d71c0;
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        *puVar4 = uVar1;
        *(puVar4 + 0x14) = uVar1;
        *(puVar4 + 5) = uVar1;
        *(puVar4 + 0x3c) = uVar1;
        *(s + 0x88) = iVar5 + iVar3 * 0x80 + 0xf0;
        *(s + 0x84) = iVar5 + iVar3 * 0x40 + 0xf0;
        *(s + 0x80) = iVar5 + 0xf0;
        pvVar2 = s;
    }
    return pvVar2;
}

// @addr 0x00136a80
void fcn.00136a80(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    *0x1d6790 = 0x205f68;
    iVar1 = *(arg1 + 0x3a0);
    iVar3 = *(iVar1 + 0x24);
    if (iVar3 != 0) {
        func_0x001365b8();
        *0x70000000 = *(arg1 + 0xc0);
        *0x70000010 = *(arg1 + 0xd0);
        *0x70000020 = *(arg1 + 0xe0);
        *0x70000030 = *(arg1 + 0xf0);
        *0x70000040 = *(arg1 + 0x140);
        *0x70000050 = *(arg1 + 0x150);
        *0x70000060 = *(arg1 + 0x160);
        *0x70000070 = *(arg1 + 0x170);
        *0x70000140 = *(arg1 + 0x40);
        *0x70000150 = *(arg1 + 0x50);
        *0x70000160 = *(arg1 + 0x60);
        *0x70000170 = *(arg1 + 0x70);
        *0x70000180 = *arg1;
        *0x70000190 = *(arg1 + 0x10);
        *0x700001a0 = *(arg1 + 0x20);
        *0x700001b0 = *(arg1 + 0x30);
        *0x70000200 = *(arg1 + 0x2f0) / *0x205f70;
        *0x70000248 = 0;
        *0x7000023c = 1 << (*(arg1 + 0x354) & 0x1f);
        *0x70000218 = 0;
        *0x7000021c = 0;
        *0x70000204 = *(arg1 + 0x2f4) / *0x205f70;
        *0x700002cc = 0;
        iVar1 = *(iVar1 + 0x2c);
        *0x70000210 = (*(arg1 + 0x300) - *0x205f74) / *0x205f70;
        *0x70000214 = (*(arg1 + 0x304) - *0x205f74) / *0x205f70;
        *0x70000240 = *(arg1 + 0x368);
        *0x70000244 = *(arg1 + 0x36c);
        *0x7000020c = *0x205f78;
        *0x70000208 = *0x205f78;
        *0x70000230 = *0x205f7c;
        for (; 0 < iVar3; iVar3 = iVar3 + -1) {
            iVar2 = iVar1;
            if ((*(iVar2 + 0x18) & *0x7000023c) == 0) {
                func_0x00136658(iVar2,0x10);
            }
            else {
                *(iVar2 + 0x24) = 8;
            }
            iVar1 = *(iVar2 + 4);
        }
    }
    return;
}

// @addr 0x00136e90
void fcn.00136e90(s64 param_1)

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
    
    if (param_1 == 0) {
        return;
    }
    *(/* sp */ 0 + -0x10) = *puVar12;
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

// @addr 0x001371e0
u64 fcn.001371e0(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    
    if ((*(arg2 + 0x33c) & 0x200) == 0) {
        uVar1 = *0x1e4c20;
    }
    else {
        uVar1 = *0x1f0910;
    }
    *arg1 = uVar1;
    uVar1 = *0x70000040;
    *(arg1 + 0x60) = *(arg2 + 0x2f0);
    *(arg1 + 0xa0) = uVar1;
    uVar1 = *0x70000050;
    *(arg1 + 0x70) = *(arg2 + 0x300);
    *(arg1 + 0xb0) = uVar1;
    *(arg1 + 0x10) = 0x1000000d;
    uVar1 = *0x70000060;
    *(arg1 + 0x18) = 0x1000101;
    *(arg1 + 0xc0) = uVar1;
    uVar1 = *0x70000070;
    *(arg1 + 0x1c) = 0x6c0d0000;
    *(arg1 + 0xd0) = uVar1;
    iVar2 = *(arg2 + 800);
    *(arg1 + 0x90) = *(arg2 + 0x338);
    *(arg1 + 0x94) = (*(arg2 + 0x338) * *0x205fa4 * iVar2) / *(arg2 + 0x324);
    *(arg1 + 0x40) = *(arg2 + 0x368);
    *(arg1 + 0x44) = *(arg2 + 0x36c);
    *(arg1 + 0x48) = *(arg2 + 0x370);
    *(arg1 + 0x4c) = *(arg2 + 0x374);
    *(arg1 + 0xe0) = *(arg2 + 0x2e0);
    return 0xf;
}

// @addr 0x00137968
void fcn.00137968(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    char cVar3;
    u32 *puVar4;
    u32 *puVar5;
    u32 *puVar6;
    u32 uVar7;
    u32 uVar8;
    int iVar9;
    int iVar10;
    u32 *puVar11;
    u32 uVar12;
    u32 uVar13;
    u32 uVar14;
    int iVar15;
    u32 uVar16;
    u64 *puVar17;
    
    uVar16 = 0;
    if (arg2 != 0) {
        uVar16 = 0xc000;
    }
    iVar15 = *(arg1 + 0x14);
    uVar14 = *(arg1 + 0x1c);
    uVar13 = *(arg1 + 0x20);
    uVar12 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar10 = *(arg1 + 0x18);
    if (0 < iVar15) {
        do {
            puVar11 = iVar10;
            prefetch(iVar10 + 0x40,0);
            puVar4 = 0x70000350;
            cVar3 = puVar11[3] != 0;
            if (cVar3) {
                *0x70000354 = puVar11[3] + 0x20;
                *0x7000035c = 0x6c0880c8;
                *0x70000358 = 0x1000101;
                *0x70000350 = 0x30000008;
                puVar4 = 0x70000360;
            }
            if (puVar11[4] != 0) {
                puVar4[1] = puVar11[4] + 0x20;
                *puVar4 = 0x30000008;
                puVar4[2] = 0x1000101;
                puVar4[3] = 0x6c0880c0;
                cVar3 = cVar3 + '\x01';
                puVar4 = puVar4 + 0x10;
            }
            if (puVar11[5] != 0) {
                puVar4[1] = puVar11[5] + 0x20;
                *puVar4 = 0x30000008;
                puVar4[2] = 0x1000101;
                puVar4[3] = 0x6c0880b8;
                cVar3 = cVar3 + '\x01';
                puVar4 = puVar4 + 0x10;
            }
            if (uVar14 != 0) {
                uVar8 = puVar11[2];
                uVar7 = puVar11[1];
                puVar4[1] = uVar14;
                cVar3 = cVar3 + '\x01';
                uVar7 = uVar7 * uVar8 * 8 + 0xf >> 4;
                *puVar4 = uVar7 | 0x30000000;
                uVar8 = puVar11[2];
                uVar14 = uVar14 + uVar7 * 0x10;
                puVar4[3] = uVar7 << 0x11 | 0x6d0080d8;
                puVar4[2] = uVar8 << 8 | 0x1000006;
                puVar4 = puVar4 + 0x10;
            }
            if (uVar13 != 0) {
                uVar8 = puVar11[1];
                puVar4[1] = uVar13;
                iVar9 = uVar8 + 3;
                if (iVar9 < 0) {
                    iVar9 = uVar8 + 6;
                }
                uVar8 = iVar9 >> 2;
                puVar4[2] = 0x1000106;
                *puVar4 = uVar8 | 0x30000000;
                cVar3 = cVar3 + '\x01';
                puVar4[3] = uVar8 << 0x12 | 0x6e00c0dd;
                uVar13 = uVar13 + uVar8 * 0x10;
                puVar4 = puVar4 + 0x10;
            }
            if (uVar12 != 0) {
                uVar8 = puVar11[1];
                puVar4[5] = uVar12;
                *puVar4 = 0x10000000;
                puVar4[2] = 0x20000000;
                cVar3 = cVar3 + '\x02';
                puVar4[6] = uVar1 << 8 | 0x1000006;
                puVar4[3] = 0xffffc0c0;
                uVar8 = (uVar8 * uVar1 + 1) / 2;
                puVar4[4] = uVar8 | 0x30000000;
                puVar4[7] = uVar2 + 0xd8 | 0x8000 | uVar8 << 0x11 | 0x7d000000;
                uVar12 = uVar12 + uVar8 * 0x10;
                puVar4 = puVar4 + 0x20;
            }
            if (*puVar11 != 0) {
                *puVar4 = 0x10000001;
                puVar4[2] = 0x1000101;
                puVar4[3] = 0x6c018000;
                puVar5 = puVar4 + 0x10;
                *puVar5 = puVar11[1];
                uVar8 = *puVar11;
                puVar5[2] = uVar16;
                puVar5[1] = uVar8;
                uVar8 = *puVar11;
                puVar6 = puVar4 + 0x20;
                *puVar6 = 0x10000000;
                uVar7 = (uVar8 & 1) != 0;
                puVar6[2] = 0;
                if ((uVar8 & 4) != 0) {
                    uVar7 = uVar7 + 2;
                }
                puVar6[3] = *(uVar7 * 2 + 0x70000000 + 0x760) | 0x14000000;
                func_0x0013a948(0x700027a0,0x70000350,cVar3 + '\x03');
            }
            iVar15 = iVar15 + -1;
            iVar10 = iVar10 + 0x20;
        } while (0 < iVar15);
    }
    return;
}

// @addr 0x00137cb8
void fcn.00137cb8(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u16 uVar2;
    u16 uVar3;
    u16 uVar4;
    u16 uVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    int iVar10;
    u32 uVar11;
    int iVar12;
    u32 *puVar13;
    u32 *puVar14;
    u32 *puVar15;
    u32 uVar16;
    u32 uVar17;
    int iVar18;
    u64 *puVar19;
    int iVar20;
    u64 *puVar21;
    int iVar22;
    u16 *puVar23;
    u32 uVar24;
    u32 uVar25;
    u32 uVar26;
    int iVar27;
    u32 uVar28;
    u32 *puVar29;
    
    uVar28 = 0;
    if (arg2 != 0) {
        uVar28 = 0xc000;
    }
    iVar27 = *(arg1 + 0x14);
    uVar25 = *(arg1 + 0x1c);
    uVar26 = *(arg1 + 0x20);
    uVar24 = *(arg1 + 0x24);
    uVar2 = *(arg1 + 0x2a);
    iVar22 = *(arg1 + 0x18);
    if (0 < iVar27) {
        *puVar29 = *(arg1 + 0x28) + 0xd8 | 0x8000;
        do {
            puVar23 = iVar22;
            prefetch(iVar22 + 0x40,0);
            iVar12 = *(puVar23 + 8);
            puVar13 = 0x70000350;
            if (iVar12 != 0) {
                *0x70000354 = iVar12 + 0x20;
                *0x7000035c = 0x6c0880c8;
                *0x70000358 = 0x1000101;
                *0x70000350 = 0x30000008;
                puVar13 = 0x70000360;
            }
            uVar11 = iVar12 != 0;
            if (*(puVar23 + 10) != 0) {
                puVar13[1] = *(puVar23 + 10) + 0x20;
                *puVar13 = 0x30000008;
                puVar13[2] = 0x1000101;
                puVar13[3] = 0x6c0880c0;
                uVar11 = uVar11 + 1;
                puVar13 = puVar13 + 0x10;
            }
            if (*(puVar23 + 0xc) != 0) {
                puVar13[1] = *(puVar23 + 0xc) + 0x20;
                *puVar13 = 0x30000008;
                puVar13[2] = 0x1000101;
                puVar13[3] = 0x6c0880b8;
                uVar11 = uVar11 + 1;
                puVar13 = puVar13 + 0x10;
            }
            if (uVar25 != 0) {
                uVar3 = puVar23[6];
                puVar13[1] = uVar25;
                puVar13[2] = 0x1000606;
                uVar11 = uVar11 + 1;
                uVar16 = uVar3 * 0x30 >> 4;
                *puVar13 = uVar16 | 0x30000000;
                puVar13[3] = uVar16 << 0x11 | 0x6d0080d8;
                uVar25 = uVar25 + uVar16 * 0x10;
                puVar13 = puVar13 + 0x10;
            }
            if (uVar26 != 0) {
                uVar3 = puVar23[6];
                puVar13[5] = uVar26;
                uVar16 = uVar3 + 3 >> 2;
                *puVar13 = 0x10000000;
                puVar13[7] = uVar16 << 0x12 | 0x7e00c0dc;
                puVar13[4] = uVar16 | 0x30000000;
                puVar13[2] = 0x20000000;
                puVar13[6] = 0x1000106;
                uVar11 = uVar11 + 2;
                puVar13[3] = 0xffffffc0;
                uVar26 = uVar26 + uVar16 * 0x10;
                puVar13 = puVar13 + 0x20;
            }
            if (uVar24 != 0) {
                uVar3 = puVar23[6];
                *puVar13 = 0x10000000;
                puVar13[2] = 0x20000000;
                uVar16 = *puVar29;
                puVar13[3] = 0xffffc0c0;
                puVar13[5] = uVar24;
                uVar11 = uVar11 + 2;
                puVar13[6] = uVar2 << 8 | 0x1000006;
                uVar17 = (uVar3 * uVar2 + 1) / 2;
                puVar13[4] = uVar17 | 0x30000000;
                puVar13[7] = uVar16 | uVar17 << 0x11 | 0x7d000000;
                uVar24 = uVar24 + uVar17 * 0x10;
                puVar13 = puVar13 + 0x20;
            }
            uVar3 = *puVar23;
            if (uVar3 != 0) {
                *puVar13 = 0x10000001;
                puVar13[2] = 0x1000101;
                puVar13[3] = 0x6c018000;
                uVar4 = puVar23[6];
                iVar12 = uVar11 + 2;
                uVar5 = puVar23[1];
                puVar14 = puVar13 + 0x10;
                puVar14[1] = uVar3;
                iVar18 = 0;
                *puVar14 = uVar4;
                puVar14[3] = uVar5;
                puVar14[2] = uVar28;
                uVar11 = 0x20;
                puVar15 = puVar13 + 0x20;
                do {
                    uVar1 = *(iVar22 + iVar18 + 4);
                    iVar20 = uVar1 * 0x40;
                    if (uVar1 != 0xff) {
                        *puVar15 = 0x10000004;
                        puVar15[3] = uVar11 | 0x6c040000;
                        puVar15[2] = 0x10000000;
                        puVar21 = iVar20 + 0x700007a0;
                        iVar10 = puVar15;
                        do {
                            iVar10 = iVar10 + 0x10;
                            puVar19 = iVar10;
                            uVar6 = *puVar21;
                            uVar7 = puVar21[1];
                            uVar8 = puVar19 + 7U & 7;
                            puVar9 = (puVar19 + 7U) - uVar8;
                            *puVar9 = *puVar9 & -1L << (uVar8 + 1) * 8 | uVar6 >> (7 - uVar8) * 8;
                            *puVar19 = uVar6;
                            uVar6 = puVar19 + 0xfU & 7;
                            puVar9 = (puVar19 + 0xfU) - uVar6;
                            *puVar9 = *puVar9 & -1L << (uVar6 + 1) * 8 | uVar7 >> (7 - uVar6) * 8;
                            puVar19[1] = uVar7;
                            puVar21 = puVar21 + 0x10;
                        } while (puVar21 != iVar20 + 0x700007e0);
                        puVar15 = puVar15 + 0x50;
                        iVar12 = iVar12 + 5;
                    }
                    iVar18 = iVar18 + 1;
                    uVar11 = uVar11 + 4;
                } while (iVar18 < 8);
                puVar15[2] = 0;
                iVar18 = 4;
                if ((uVar3 & 1) != 0) {
                    iVar18 = 5;
                }
                if ((uVar3 & 4) != 0) {
                    iVar18 = iVar18 + 2;
                }
                *puVar15 = 0x10000000;
                puVar15[3] = *(iVar18 * 2 + 0x70000000 + 0x760) | 0x14000000;
                func_0x0013a948(0x700027a0,0x70000350,iVar12 + 1);
            }
            iVar27 = iVar27 + -1;
            iVar22 = iVar22 + 0x20;
        } while (0 < iVar27);
    }
    return;
}

// @addr 0x001380a8
void fcn.001380a8(s64 arg1)

{
    u64 extraout_at;
    u64 extraout_at_00;
    u64 uVar1;
    u64 *puVar2;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u64 in_t4;
    s64 iVar3;
    u32 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;
    
    if (*0x70000778 == 0) {
        fVar11 = *0x70000130 - *0x70000180;
        *(puVar8 + 0x18) = fVar11;
        fVar10 = *0x70000134 - *0x70000184;
        *(puVar8 + 0xc4) = fVar10;
        fVar9 = *0x70000138 - *0x70000188;
        *(puVar8 + 0x19) = fVar9;
        *puVar8 = *0x70000100;
        puVar8[2] = *0x70000110;
        puVar8[4] = *0x70000120;
        puVar8[6] = CONCAT44(*0x70000134,*0x70000130);
        *(puVar8 + 6) = fVar11;
        *(puVar8 + 0x34) = fVar10;
        *(puVar8 + 7) = fVar9;
        puVar8[8] = *0x700000c0;
        puVar8[10] = *0x700000d0;
        puVar8[0xc] = *0x700000e0;
        puVar8[0xe] = *0x700000f0;
        puVar8[0x10] = *0x70000040;
        puVar8[0x12] = *0x70000050;
        puVar8[0x14] = *0x70000060;
        puVar8[0x16] = *0x70000070;
        puVar2 = puVar8;
        uVar1 = sym.sceVu0InversMatrix(0x700000c0);
        setCopReg(2,in_t0,*0x70000000);
        setCopReg(2,in_t1,*0x70000010);
        setCopReg(2,in_t2,*0x70000020);
        setCopReg(2,in_t3,*0x70000030);
        setCopReg(2,in_t4,*0x700000c0);
        setCopReg(2,0x70000040,*0x700000d0);
        setCopReg(2,0x700000c0,*0x700000e0);
        setCopReg(2,0x70000000,*0x700000f0);
        copFunction(2,0x1ec41bc);
        copFunction(2,0x1ec48bd);
        copFunction(2,0x1ec50be);
        copFunction(2,0x1ec584b);
        copFunction(2,0x1ed41bc);
        copFunction(2,0x1ed48bd);
        copFunction(2,0x1ed50be);
        copFunction(2,0x1ed588b);
        *0x70000040 = getCopReg(2,extraout_at);
        copFunction(2,0x1ee41bc);
        copFunction(2,0x1ee48bd);
        copFunction(2,0x1ee50be);
        copFunction(2,0x1ee584b);
        *0x70000050 = getCopReg(2,uVar1);
        copFunction(2,0x1ef41bc);
        copFunction(2,0x1ef48bd);
        copFunction(2,0x1ef50be);
        copFunction(2,0x1ef588b);
        *0x70000060 = getCopReg(2,extraout_at);
        *0x70000070 = getCopReg(2,uVar1);
        iVar5 = arg1;
        fcn.00137530(arg1);
        iVar3 = 0x700007a0;
        setCopReg(2,extraout_at_00,CONCAT44(*0x70000184,*0x70000180));
        iVar7 = *(arg1 + 0x80);
        iVar6 = 0;
        if (0 < iVar7) {
            do {
                setCopReg(2,iVar5,*(iVar3 + 0x30));
                setCopReg(2,puVar2,*(iVar3 + 0x70));
                setCopReg(2,in_a2,*(iVar3 + 0xb0));
                setCopReg(2,in_a3,*(iVar3 + 0xf0));
                copFunction(2,0x1c1212c);
                copFunction(2,0x1c1296c);
                copFunction(2,0x1c131ac);
                copFunction(2,0x1c139ec);
                uVar1 = getCopReg(2,iVar5);
                *(iVar3 + 0x30) = uVar1;
                uVar1 = getCopReg(2,puVar2);
                *(iVar3 + 0x70) = uVar1;
                uVar1 = getCopReg(2,in_a2);
                *(iVar3 + 0xb0) = uVar1;
                uVar1 = getCopReg(2,in_a3);
                *(iVar3 + 0xf0) = uVar1;
                iVar6 = iVar6 + 4;
                iVar3 = iVar3 + 0x100;
            } while (iVar6 < iVar7);
        }
        iVar7 = *(arg1 + 0x74);
    }
    else {
        fcn.00137530(arg1);
        iVar7 = *(arg1 + 0x74);
    }
    iVar6 = *(arg1 + 0x7c);
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
        iVar5 = iVar6;
        if ((*(arg1 + 0x58) >> *(iVar5 + 4) & 1) == 0) {
            uVar4 = *(iVar5 + 8) & 0xf;
            if (uVar4 == 0) {
                iVar3 = fcn.00137838(iVar5,*(arg1 + 0x84));
                if (iVar3 != 2) {
                    fcn.00137968(iVar5,iVar3);
                }
            }
            else if (uVar4 == 1) {
                fcn.00137cb8(iVar5,1);
            }
        }
        iVar6 = iVar6 + 0x50;
    }
    if (*0x70000778 == 0) {
        *0x700000c0 = puVar8[8];
        *0x700000d0 = puVar8[10];
        *0x700000e0 = puVar8[0xc];
        *0x700000f0 = puVar8[0xe];
        *0x70000040 = puVar8[0x10];
        *0x70000050 = puVar8[0x12];
        *0x70000060 = puVar8[0x14];
        *0x70000070 = puVar8[0x16];
    }
    return;
}

// @addr 0x00139e50
//WARNING: Possible PIC construction at 0x00139e90: Changing call to branch

void fcn.00139e50(s64 arg1)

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
    
    puVar12 = iVar11 + -0x10;
    if (*(arg1 + 0x60) != 0) {
        func_0x00136f78(*(arg1 + 0x60));
        fcn.00136e90(*(arg1 + 0x60));
    }
    func_0x0012ee20(arg1);
    if (*(arg1 + 0x70) == 0) {
        if (arg1 == 0) {
            return;
        }
        uVar13 = puVar12[1];
    }
    else {
        uVar13 = 0x139e98;
        arg1 = *(arg1 + 0x70);
        iVar11 = iVar11 + -0x10;
    }
    *(iVar11 + -0x10) = uVar13;
    if (arg1 != 0) {
        piVar4 = fcn.00120be8();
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

// @addr 0x0013abe8
u64 fcn.0013abe8(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    
    uVar1 = *0x70000040;
    *(arg1 + 0x60) = *(arg2 + 0x2f0);
    *(arg1 + 0xa0) = uVar1;
    *(arg1 + 0x10) = 0x1000000d;
    uVar1 = *(arg2 + 0x300);
    *(arg1 + 0xb0) = *0x70000050;
    *(arg1 + 0x70) = uVar1;
    *(arg1 + 0x18) = 0x1000101;
    uVar1 = *0x70000060;
    *(arg1 + 0x1c) = 0x6c0d0000;
    *(arg1 + 0xc0) = uVar1;
    iVar2 = *(arg2 + 800);
    *(arg1 + 0xd0) = *0x70000070;
    uVar1 = *0x1ece10;
    iVar3 = *(arg2 + 0x324);
    *(arg1 + 0x90) = *(arg2 + 0x338);
    *arg1 = uVar1;
    *(arg1 + 0x94) = (*(arg2 + 0x338) * *0x205fe8 * iVar2) / iVar3;
    *(arg1 + 0x40) = *(arg2 + 0x368);
    *(arg1 + 0x44) = *(arg2 + 0x36c);
    *(arg1 + 0x48) = *(arg2 + 0x370);
    *(arg1 + 0x4c) = *(arg2 + 0x374);
    *(arg1 + 0xe0) = *(arg2 + 0x2e0);
    return 0xf;
}

// @addr 0x0013b050
u64 fcn.0013b050(s64 arg1)

{
    u64 uVar1;
    int in_a1_lo;
    u32 in_a1_hi;
    
    uVar1 = 0;
    if (*0x70000798 != CONCAT44(in_a1_hi,in_a1_lo)) {
        *0x70000798 = in_a1_lo;
        *(arg1 + 8) = 0x10000000;
        *arg1 = 0x10000002;
        *(arg1 + 0x10) = 0x1000000000008001;
        *(arg1 + 0xc) = 0x50000002;
        *(arg1 + 0x30) = 0x10000004;
        *(arg1 + 0x38) = 0x1000101;
        *(arg1 + 0x18) = 0xe;
        *(arg1 + 0x28) = 0x47;
        *(arg1 + 0x3c) = 0x6c040008;
        if (CONCAT44(in_a1_hi,in_a1_lo) == 0) {
            *(arg1 + 0x40) = *0x70000040;
            *(arg1 + 0x20) = 0x5140b;
            *(arg1 + 0x50) = *0x70000050;
            *(arg1 + 0x60) = *0x70000060;
            uVar1 = *0x70000070;
        }
        else {
            *(arg1 + 0x40) = *0x70000080;
            *(arg1 + 0x20) = 0x51005;
            *(arg1 + 0x50) = *0x70000090;
            *(arg1 + 0x60) = *0x700000a0;
            uVar1 = *0x700000b0;
        }
        *(arg1 + 0x70) = uVar1;
        uVar1 = 8;
    }
    return uVar1;
}

// @addr 0x0013b1b8
void fcn.0013b1b8(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u32 in_a2_lo;
    u32 uVar8;
    u32 uVar9;
    u64 *puVar10;
    u64 *puVar11;
    int iVar12;
    int iVar13;
    u32 *puVar14;
    u32 *puVar15;
    int iVar16;
    u32 *puVar17;
    u32 uVar18;
    int iVar19;
    u32 uVar20;
    u32 uVar21;
    int iVar22;
    u32 uVar23;
    u32 uVar24;
    int *piVar25;
    
    uVar24 = 0;
    if (arg2 != 0) {
        uVar24 = 0xc000;
    }
    *piVar25 = in_a2_lo;
    uVar1 = *(arg1 + 0x2a);
    iVar22 = *(arg1 + 0x14);
    uVar21 = *(arg1 + 0x1c);
    uVar23 = *(arg1 + 0x20);
    uVar20 = *(arg1 + 0x24);
    piVar25[2] = uVar1;
    piVar25[1] = 1;
    uVar2 = *(arg1 + 0x28);
    iVar16 = *(arg1 + 0x18);
    if (0 < iVar22) {
        piVar25[3] = uVar1 << 8 | 0x1000003;
        piVar25[4] = uVar2 + 0xd8 | 0x8000;
        do {
            puVar17 = iVar16;
            prefetch(iVar16 + 0x40,0);
            uVar18 = puVar17[3];
            puVar14 = 0x700002f0;
            if (uVar18 != 0) {
                *0x700002f4 = uVar18 + 0x20;
                *0x700002fc = 0x6c0880c8;
                *0x700002f8 = 0x1000101;
                *0x700002f0 = 0x30000008;
                puVar14 = 0x70000300;
            }
            uVar18 = uVar18 != 0;
            if (uVar21 != 0) {
                uVar9 = puVar17[2];
                uVar8 = puVar17[1];
                puVar14[1] = uVar21;
                uVar18 = uVar18 + 1;
                uVar8 = uVar8 * uVar9 * 8 + 0xf >> 4;
                *puVar14 = uVar8 | 0x30000000;
                uVar9 = puVar17[2];
                uVar21 = uVar21 + uVar8 * 0x10;
                puVar14[3] = uVar8 << 0x11 | 0x6d0080d8;
                puVar14[2] = uVar9 << 8 | 0x1000003;
                puVar14 = puVar14 + 0x10;
            }
            if ((*puVar17 & 0x8000) == 0) {
                if (*piVar25 != 0) {
                    uVar9 = puVar17[1];
                    goto code_r0x0013b320;
                }
            }
            else {
                uVar9 = puVar17[1];
code_r0x0013b320:
                puVar14[1] = uVar23;
                iVar13 = uVar9 + 3;
                if (uVar9 + 3 < 0) {
                    iVar13 = uVar9 + 6;
                }
                uVar9 = iVar13 >> 2;
                puVar14[2] = 0x1000103;
                *puVar14 = uVar9 | 0x30000000;
                uVar18 = uVar18 + 1;
                puVar14[3] = uVar9 << 0x12 | 0x6e00c0d9;
                uVar23 = uVar23 + uVar9 * 0x10;
                puVar14 = puVar14 + 0x10;
            }
            if (uVar20 != 0) {
                uVar9 = puVar17[1];
                iVar13 = piVar25[2];
                *puVar14 = 0x10000000;
                uVar18 = uVar18 + 2;
                puVar14[2] = 0x20000000;
                uVar8 = piVar25[4];
                puVar14[3] = 0xffffc0c0;
                uVar3 = piVar25[3];
                puVar14[5] = uVar20;
                puVar14[6] = uVar3;
                uVar9 = (uVar9 * iVar13 + 1) / 2;
                puVar14[4] = uVar9 | 0x30000000;
                puVar14[7] = uVar8 | uVar9 << 0x11 | 0x7d000000;
                uVar20 = uVar20 + uVar9 * 0x10;
                puVar14 = puVar14 + 0x20;
            }
            if (*puVar17 != 0) {
                iVar13 = piVar25[1];
                *puVar14 = 0x10000001;
                puVar14[2] = 0x1000101;
                iVar19 = uVar18 + 2;
                puVar14[3] = 0x6c018000;
                iVar12 = puVar14;
                puVar14 = iVar12 + 0x10;
                *puVar14 = puVar17[1];
                uVar9 = *puVar17;
                puVar14[2] = uVar24;
                puVar14[1] = uVar9;
                puVar15 = iVar12 + 0x20;
                if (iVar13 != 0) {
                    *puVar15 = 0x10000004;
                    puVar15[2] = 0x10000000;
                    puVar15[3] = 0x6c040020;
                    iVar13 = iVar12 + 0x30;
                    puVar10 = 0x700001f0;
                    do {
                        puVar11 = iVar13;
                        uVar4 = *puVar10;
                        uVar5 = puVar10[1];
                        uVar6 = puVar11 + 7U & 7;
                        puVar7 = (puVar11 + 7U) - uVar6;
                        *puVar7 = *puVar7 & -1L << (uVar6 + 1) * 8 | uVar4 >> (7 - uVar6) * 8;
                        *puVar11 = uVar4;
                        uVar4 = puVar11 + 0xfU & 7;
                        puVar7 = (puVar11 + 0xfU) - uVar4;
                        *puVar7 = *puVar7 & -1L << (uVar4 + 1) * 8 | uVar5 >> (7 - uVar4) * 8;
                        puVar11[1] = uVar5;
                        puVar10 = puVar10 + 0x10;
                        iVar13 = iVar13 + 0x10;
                    } while (puVar10 != 0x70000230);
                    puVar15 = iVar12 + 0x70;
                    iVar19 = uVar18 + 7;
                    if ((*0x7000077c & 0x40) != 0) {
                        *0x7000077c = *0x7000077c & 0xffffffbf;
                        iVar13 = func_0x0013b130(puVar15);
                        iVar19 = iVar19 + iVar13;
                        puVar15 = iVar12 + 0x70 + iVar13 * 0x10;
                    }
                    piVar25[1] = 0;
                }
                *puVar15 = 0x10000000;
                uVar18 = *puVar17;
                iVar13 = 0;
                if (((uVar18 & 0x8000) != 0) || (*piVar25 != 0)) {
                    iVar13 = 1;
                }
                puVar15[3] = 0;
                if ((uVar18 & 4) != 0) {
                    iVar13 = iVar13 + 2;
                }
                puVar15[2] = *(iVar13 * 2 + 0x70000000 + 0x700) | 0x14000000;
                func_0x0013c870(0x700007a0,0x700002f0,iVar19 + 1);
            }
            iVar22 = iVar22 + -1;
            iVar16 = iVar16 + 0x20;
        } while (0 < iVar22);
    }
    *0x7000079c = 2;
    return;
}

// @addr 0x0013b590
void fcn.0013b590(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    u32 in_a2_lo;
    u32 uVar8;
    u32 uVar9;
    u64 *puVar10;
    u64 *puVar11;
    int iVar12;
    int iVar13;
    u32 *puVar14;
    u32 *puVar15;
    int iVar16;
    u32 *puVar17;
    u32 uVar18;
    int iVar19;
    u32 uVar20;
    u32 uVar21;
    int iVar22;
    u32 uVar23;
    int *piVar24;
    u32 uVar25;
    
    uVar25 = 0;
    if (arg2 != 0) {
        uVar25 = 0xc000;
    }
    *piVar24 = in_a2_lo;
    uVar1 = *(arg1 + 0x2a);
    iVar22 = *(arg1 + 0x14);
    uVar21 = *(arg1 + 0x1c);
    uVar23 = *(arg1 + 0x20);
    uVar20 = *(arg1 + 0x24);
    piVar24[2] = uVar1;
    piVar24[1] = 1;
    uVar2 = *(arg1 + 0x28);
    iVar16 = *(arg1 + 0x18);
    if (0 < iVar22) {
        piVar24[3] = uVar1 << 8 | 0x1000006;
        piVar24[4] = uVar2 + 0xd8 | 0x8000;
        do {
            puVar17 = iVar16;
            prefetch(iVar16 + 0x40,0);
            if (*0x7000079c != 0) {
                *0x700002f0 = 0x10000000;
                *0x7000079c = *0x7000079c + -1;
                *0x700002fc = 0x10000000;
                *0x700002f8 = 0;
                func_0x0013c870(0x700007a0,0x700002f0,1);
            }
            uVar18 = puVar17[3];
            puVar14 = 0x700002f0;
            if (uVar18 != 0) {
                *0x700002f4 = uVar18 + 0x20;
                *0x700002fc = 0x6c0880c8;
                *0x700002f8 = 0x1000101;
                *0x700002f0 = 0x30000008;
                puVar14 = 0x70000300;
            }
            uVar18 = uVar18 != 0;
            if (puVar17[4] != 0) {
                puVar14[1] = puVar17[4] + 0x20;
                *puVar14 = 0x30000008;
                puVar14[2] = 0x1000101;
                puVar14[3] = 0x6c0880c0;
                uVar18 = uVar18 + 1;
                puVar14 = puVar14 + 0x10;
            }
            if (puVar17[5] != 0) {
                puVar14[1] = puVar17[5] + 0x20;
                *puVar14 = 0x30000008;
                puVar14[2] = 0x1000101;
                puVar14[3] = 0x6c0880b8;
                uVar18 = uVar18 + 1;
                puVar14 = puVar14 + 0x10;
            }
            if (uVar21 != 0) {
                uVar9 = puVar17[2];
                uVar8 = puVar17[1];
                puVar14[1] = uVar21;
                uVar18 = uVar18 + 1;
                uVar8 = uVar8 * uVar9 * 8 + 0xf >> 4;
                *puVar14 = uVar8 | 0x30000000;
                uVar9 = puVar17[2];
                uVar21 = uVar21 + uVar8 * 0x10;
                puVar14[3] = uVar8 << 0x11 | 0x6d0080d8;
                puVar14[2] = uVar9 << 8 | 0x1000006;
                puVar14 = puVar14 + 0x10;
            }
            if ((*puVar17 & 0x8000) == 0) {
                if (*piVar24 != 0) {
                    uVar9 = puVar17[1];
                    goto code_r0x0013b7b4;
                }
            }
            else {
                uVar9 = puVar17[1];
code_r0x0013b7b4:
                puVar14[1] = uVar23;
                iVar13 = uVar9 + 3;
                if (uVar9 + 3 < 0) {
                    iVar13 = uVar9 + 6;
                }
                uVar9 = iVar13 >> 2;
                puVar14[2] = 0x1000106;
                *puVar14 = uVar9 | 0x30000000;
                uVar18 = uVar18 + 1;
                puVar14[3] = uVar9 << 0x12 | 0x6e00c0dd;
                uVar23 = uVar23 + uVar9 * 0x10;
                puVar14 = puVar14 + 0x10;
            }
            if (uVar20 != 0) {
                uVar9 = puVar17[1];
                iVar13 = piVar24[2];
                *puVar14 = 0x10000000;
                uVar18 = uVar18 + 2;
                puVar14[2] = 0x20000000;
                uVar8 = piVar24[4];
                puVar14[3] = 0xffffc0c0;
                uVar3 = piVar24[3];
                puVar14[5] = uVar20;
                puVar14[6] = uVar3;
                uVar9 = (uVar9 * iVar13 + 1) / 2;
                puVar14[4] = uVar9 | 0x30000000;
                puVar14[7] = uVar8 | uVar9 << 0x11 | 0x7d000000;
                uVar20 = uVar20 + uVar9 * 0x10;
                puVar14 = puVar14 + 0x20;
            }
            if (*puVar17 != 0) {
                iVar13 = piVar24[1];
                *puVar14 = 0x10000001;
                puVar14[2] = 0x1000101;
                iVar19 = uVar18 + 2;
                puVar14[3] = 0x6c018000;
                iVar12 = puVar14;
                puVar14 = iVar12 + 0x10;
                *puVar14 = puVar17[1];
                uVar9 = *puVar17;
                puVar14[2] = uVar25;
                puVar14[1] = uVar9;
                puVar15 = iVar12 + 0x20;
                if (iVar13 != 0) {
                    *puVar15 = 0x10000004;
                    puVar15[2] = 0x10000000;
                    puVar15[3] = 0x6c040020;
                    iVar13 = iVar12 + 0x30;
                    puVar10 = 0x700001f0;
                    do {
                        puVar11 = iVar13;
                        uVar4 = *puVar10;
                        uVar5 = puVar10[1];
                        uVar6 = puVar11 + 7U & 7;
                        puVar7 = (puVar11 + 7U) - uVar6;
                        *puVar7 = *puVar7 & -1L << (uVar6 + 1) * 8 | uVar4 >> (7 - uVar6) * 8;
                        *puVar11 = uVar4;
                        uVar4 = puVar11 + 0xfU & 7;
                        puVar7 = (puVar11 + 0xfU) - uVar4;
                        *puVar7 = *puVar7 & -1L << (uVar4 + 1) * 8 | uVar5 >> (7 - uVar4) * 8;
                        puVar11[1] = uVar5;
                        puVar10 = puVar10 + 0x10;
                        iVar13 = iVar13 + 0x10;
                    } while (puVar10 != 0x70000230);
                    puVar15 = iVar12 + 0x70;
                    iVar19 = uVar18 + 7;
                    if ((*0x7000077c & 0x40) != 0) {
                        *0x7000077c = *0x7000077c & 0xffffffbf;
                        iVar13 = func_0x0013b130(puVar15);
                        iVar19 = iVar19 + iVar13;
                        puVar15 = iVar12 + 0x70 + iVar13 * 0x10;
                    }
                    piVar24[1] = 0;
                }
                *puVar15 = 0x10000000;
                uVar18 = *puVar17;
                iVar13 = 4;
                if (((uVar18 & 0x8000) != 0) || (*piVar24 != 0)) {
                    iVar13 = 5;
                }
                puVar15[3] = 0;
                if ((uVar18 & 4) != 0) {
                    iVar13 = iVar13 + 2;
                }
                puVar15[2] = *(iVar13 * 2 + 0x70000000 + 0x700) | 0x14000000;
                func_0x0013c870(0x700007a0,0x700002f0,iVar19 + 1);
            }
            iVar22 = iVar22 + -1;
            iVar16 = iVar16 + 0x20;
        } while (0 < iVar22);
    }
    *0x7000079e = 2;
    return;
}

// @addr 0x0013ba28
void fcn.0013ba28(s64 arg1)

{
    u8 uVar1;
    u64 uVar2;
    f32 fVar3;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 extraout_at_03;
    u64 uVar4;
    u64 uVar5;
    s64 extraout_v1;
    s64 extraout_v1_00;
    s64 extraout_v1_01;
    s64 extraout_v1_02;
    s64 iVar6;
    s64 arg1_00;
    u64 in_a1;
    s64 in_a2;
    u64 in_a3;
    u8 *puVar7;
    int iVar8;
    s64 iVar9;
    u64 *puVar10;
    int *piVar11;
    u32 uVar12;
    s64 iVar13;
    int iVar14;
    u64 arg2;
    int iVar15;
    u64 unaff_gp;
    u64 *puVar16;
    f32 extraout_f0;
    u32 in_fcsr;
    u8 auVar17 [16];
    
    iVar6 = arg1;
    fcn.0013acf8(arg1);
    iVar9 = *(arg1 + 0x60);
    *(puVar16 + 2) = *(arg1 + 100) >> 0x1e & 1;
    if (iVar9 == 0) {
        iVar15 = 0x70000738;
        iVar8 = 0x3f;
        do {
            *iVar15 = 0x10;
            iVar8 = iVar8 + -1;
            iVar15 = iVar15 + 1;
        } while (-1 < iVar8);
        iVar9 = *(arg1 + 0x78);
    }
    else {
        if ((*(iVar9 + 0x24) & 0x13) == 0) {
            return;
        }
        iVar8 = 0;
        if (*(iVar9 + 0x20) == 1) {
            iVar9 = *(iVar9 + 0x2c);
            if (*(iVar9 + 0x44) < 1) {
                iVar9 = *(arg1 + 0x78);
            }
            else {
                puVar7 = 0x70000738;
                do {
                    iVar15 = iVar8 * 4;
                    iVar8 = iVar8 + 1;
                    *puVar7 = *(iVar15 + *(iVar9 + 0x48));
                    puVar7 = puVar7 + 1;
                } while (iVar8 < *(iVar9 + 0x44));
                iVar9 = *(arg1 + 0x78);
            }
        }
        else {
            iVar15 = 0x70000738;
            do {
                *iVar15 = 0x10;
                iVar8 = iVar8 + 1;
                iVar15 = iVar15 + 1;
            } while (iVar8 < 0x40);
            iVar9 = *(arg1 + 0x78);
        }
    }
    iVar8 = *(arg1 + 0x7c);
    iVar15 = *(arg1 + 0x74);
    iVar14 = *(iVar9 + 0x18);
    if (0 < iVar15) {
        *(puVar16 + 0x14) = 0x700000c0;
        uVar4 = extraout_at;
        iVar9 = extraout_v1;
        arg1_00 = iVar8;
        do {
            iVar13 = arg1_00 + 0x50;
            prefetch(iVar13,0);
            if ((*(arg1 + 0x58) >> *(arg1_00 + 4) & 1) == 0) {
                uVar1 = *(*(arg1_00 + 0xc) + 0x70000000 + 0x738);
                auVar17._8_8_ = iVar9;
                auVar17._0_8_ = CONCAT71(0,uVar1);
                if ((uVar1 & 0xc) == 0) {
                    puVar10 = *(puVar16 + 0x14);
                    arg2 = 0;
                    if ((uVar1 & 0x10) != 0) {
                        setCopReg(2,iVar6,*puVar10);
                        setCopReg(2,in_a1,puVar10[2]);
                        setCopReg(2,in_a2,puVar10[4]);
                        setCopReg(2,in_a3,puVar10[6]);
                        setCopReg(2,unaff_gp,*0x70000190);
                        setCopReg(2,puVar16,*0x700001a0);
                        setCopReg(2,uVar4,*(iVar14 + 0x10));
                        setCopReg(2,CONCAT71(0,uVar1),(iVar14 + 0x10)[2]);
                        copFunction(2,0x38);
                        auVar17 = func_0x0013ca10();
                        iVar9 = auVar17._8_8_;
                        uVar4 = extraout_at_00;
                        if ((auVar17._0_8_ & 0xc) != 0) goto code_r0x0013bcbc;
                        arg2 = (auVar17._0_8_ & 0x10) != 0;
                    }
                    if (*0x70000794 == 0) {
code_r0x0013bbec:
                        uVar12 = *(arg1_00 + 8);
                    }
                    else {
                        uVar12 = *(arg1_00 + 8);
                        if (((*(arg1 + 100) & 0x20000) != 0) && ((uVar12 & 0x40) == 0)) {
                            in_a1 = iVar14 + 0x10;
                            iVar6 = 0x700000c0;
                            uVar4 = func_0x0013aae8(0x700000c0,in_a1);
                            auVar17._8_8_ = extraout_v1_00;
                            auVar17._0_8_ = uVar4;
                            in_fcsr = in_fcsr & 0xff7fffff;
                            uVar4 = extraout_at_01;
                            iVar9 = extraout_v1_00;
                            if (*0x70000790 < extraout_f0) goto code_r0x0013bcbc;
                            goto code_r0x0013bbec;
                        }
                    }
                    uVar5 = auVar17._0_8_;
                    if ((uVar12 & 0x10) == 0) {
                        *0x700001f0 = *0x700001b0;
                        *0x70000200 = *0x700001c0;
                        *0x70000210 = *0x700001d0;
                        setCopReg(2,uVar4,*(iVar14 + 0x30));
                        setCopReg(2,uVar5,*0x700001b0);
                        setCopReg(2,auVar17._8_8_,*0x700001c0);
                        setCopReg(2,iVar6,*0x700001d0);
                        setCopReg(2,in_a1,*0x700001e0);
                        copFunction(2,0x1e111bc);
                        copFunction(2,0x1e118bd);
                        copFunction(2,0x1e120be);
                        copFunction(2,0x1e1288b);
                        *0x70000220 = getCopReg(2,uVar5);
                        *0x7000077c = *0x7000077c | *0x70000778 ^ *(arg1_00 + 8);
                        *0x70000778 = *(arg1_00 + 8);
                        if ((*0x7000077c & 0x100) != 0) {
                            iVar6 = fcn.0013b050(0x700002f0);
                            if (iVar6 != 0) {
                                func_0x0013c870(0x700007a0,0x700002f0,iVar6);
                            }
                            *0x7000077c = *0x7000077c & 0xfffffeff;
                        }
                        in_a2 = *(puVar16 + 2);
                        if ((*(arg1_00 + 8) & 1) == 0) {
                            fcn.0013b1b8(arg1_00,arg2);
                            uVar4 = extraout_at_02;
                            iVar9 = extraout_v1_01;
                            iVar6 = arg1_00;
                            in_a1 = arg2;
                        }
                        else {
                            fcn.0013b590(arg1_00,arg2);
                            uVar4 = extraout_at_03;
                            iVar9 = extraout_v1_02;
                            iVar6 = arg1_00;
                            in_a1 = arg2;
                        }
                    }
                    else {
                        setCopReg(2,iVar6,*(iVar14 + 0x10));
                        setCopReg(2,in_a1,*(iVar14 + 0x20));
                        copFunction(2,0x1e521a8);
                        uVar2 = getCopReg(2,in_a2);
                        *puVar16 = uVar2;
                        setCopReg(2,iVar6,*puVar16);
                        iVar9 = *0x206000;
                        setCopReg(2,0x2800,iVar9);
                        copFunction(2,0x1e52118);
                        uVar2 = getCopReg(2,iVar6);
                        *puVar16 = uVar2;
                        *(puVar16 + 0xc) = *0x206004;
                        setCopReg(2,uVar4,*puVar16);
                        setCopReg(2,uVar5,*0x700000c0);
                        setCopReg(2,iVar9,*0x700000d0);
                        setCopReg(2,iVar6,*0x700000e0);
                        setCopReg(2,in_a1,*0x700000f0);
                        copFunction(2,0x1e111bc);
                        copFunction(2,0x1e118bd);
                        copFunction(2,0x1e120be);
                        copFunction(2,0x1e1288b);
                        uVar5 = getCopReg(2,uVar5);
                        *puVar16 = uVar5;
                        if ((in_fcsr & 3) == 0) {
                            fVar3 = ROUND(*(puVar16 + 0xc));
                        }
                        else {
                            fVar3 = FLOOR(*(puVar16 + 0xc));
                        }
                        uVar12 = (fVar3 - *(arg1 + 0x98)) + 0x7fffffU >> 6;
                        *(arg1_00 + 0x30) = uVar12;
                        piVar11 = (uVar12 & 0x3f) * 4 + 0x260cb8;
                        iVar8 = *piVar11;
                        *piVar11 = arg1_00;
                        *(arg1_00 + 0x34) = iVar8;
                    }
                }
            }
code_r0x0013bcbc:
            iVar15 = iVar15 + -1;
            iVar14 = iVar14 + 0x40;
            arg1_00 = iVar13;
        } while (0 < iVar15);
    }
    return;
}

// @addr 0x0013d1f0
u64 fcn.0013d1f0(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    
    uVar1 = *0x70000000;
    *(arg1 + 0x60) = *(arg2 + 0x2f0);
    *(arg1 + 0xa0) = uVar1;
    *(arg1 + 0x10) = 0x1000000c;
    uVar1 = *(arg2 + 0x300);
    *(arg1 + 0xb0) = *0x70000010;
    *(arg1 + 0x70) = uVar1;
    *(arg1 + 0x18) = 0x1000101;
    uVar1 = *0x70000020;
    *(arg1 + 0x1c) = 0x6c0c0000;
    *(arg1 + 0xc0) = uVar1;
    iVar2 = *(arg2 + 800);
    *(arg1 + 0xd0) = *0x70000030;
    uVar1 = *0x1f8580;
    iVar3 = *(arg2 + 0x324);
    *(arg1 + 0x90) = *(arg2 + 0x338);
    *arg1 = uVar1;
    *(arg1 + 0x94) = (*(arg2 + 0x338) * *0x20602c * iVar2) / iVar3;
    *(arg1 + 0x40) = *(arg2 + 0x368);
    *(arg1 + 0x44) = *(arg2 + 0x36c);
    *(arg1 + 0x48) = *(arg2 + 0x370);
    *(arg1 + 0x4c) = *(arg2 + 0x374);
    return 0xe;
}

// @addr 0x0013d7c0
void fcn.0013d7c0(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    char cVar4;
    u32 *puVar5;
    u32 *puVar6;
    u32 *puVar7;
    u32 uVar8;
    u32 uVar9;
    int iVar10;
    int iVar11;
    u32 *puVar12;
    u32 uVar13;
    u32 uVar14;
    int iVar15;
    u64 *puVar16;
    
    uVar3 = 0;
    if (arg2 != 0) {
        uVar3 = 0xc000;
    }
    iVar15 = *(arg1 + 0x14);
    uVar14 = *(arg1 + 0x1c);
    uVar13 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar11 = *(arg1 + 0x18);
    if (0 < iVar15) {
        do {
            puVar12 = iVar11;
            prefetch(iVar11 + 0x40,0);
            puVar5 = 0x700002e0;
            cVar4 = *0x700006f0 != 0;
            if (cVar4) {
                *0x700002e4 = *0x700006f0 + 0x20;
                *0x700002ec = 0x6c0880c8;
                *0x700002e8 = 0x1000101;
                *0x700002e0 = 0x30000008;
                puVar5 = 0x700002f0;
            }
            if (uVar14 != 0) {
                uVar9 = puVar12[2];
                uVar8 = puVar12[1];
                puVar5[1] = uVar14;
                cVar4 = cVar4 + '\x01';
                uVar8 = uVar8 * uVar9 * 8 + 0xf >> 4;
                *puVar5 = uVar8 | 0x30000000;
                uVar9 = puVar12[2];
                uVar14 = uVar14 + uVar8 * 0x10;
                puVar5[3] = uVar8 << 0x11 | 0x6d0080d8;
                puVar5[2] = uVar9 << 8 | 0x1000006;
                puVar5 = puVar5 + 0x10;
            }
            if (uVar13 != 0) {
                uVar9 = puVar12[1];
                puVar5[5] = uVar13;
                *puVar5 = 0x10000000;
                puVar5[2] = 0x20000000;
                cVar4 = cVar4 + '\x02';
                puVar5[6] = uVar1 << 8 | 0x1000006;
                puVar5[3] = 0xffffc0c0;
                uVar9 = (uVar9 * uVar1 + 1) / 2;
                puVar5[4] = uVar9 | 0x30000000;
                puVar5[7] = uVar2 + 0xd8 | 0x8000 | uVar9 << 0x11 | 0x7d000000;
                uVar13 = uVar13 + uVar9 * 0x10;
                puVar5 = puVar5 + 0x20;
            }
            *puVar5 = 0x10000001;
            puVar5[2] = 0x1000101;
            puVar5[3] = 0x6c018000;
            puVar6 = puVar5 + 0x10;
            *puVar6 = puVar12[1];
            iVar15 = iVar15 + -1;
            uVar9 = *puVar12;
            puVar6[2] = uVar3;
            puVar6[1] = uVar9;
            puVar7 = puVar5 + 0x20;
            iVar11 = iVar11 + 0x20;
            iVar10 = *0x70000734 + (*puVar12 & 1);
            *puVar7 = 0x10000000;
            puVar7[2] = 0x4000001;
            puVar7[3] = *(iVar10 * 2 + 0x70000000 + 0x6f4) | 0x14000000;
            func_0x00140bc0(0x700027b0,0x700002e0,cVar4 + '\x03');
        } while (0 < iVar15);
    }
    return;
}

// @addr 0x0013da30
void fcn.0013da30(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u16 uVar2;
    u16 uVar3;
    u16 uVar4;
    u16 uVar5;
    u16 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 *puVar10;
    int iVar11;
    u32 uVar12;
    int iVar13;
    int iVar14;
    u32 *puVar15;
    u32 *puVar16;
    u32 *puVar17;
    u32 uVar18;
    u64 *puVar19;
    int iVar20;
    u64 *puVar21;
    int iVar22;
    u16 *puVar23;
    u32 uVar24;
    u32 uVar25;
    int iVar26;
    u32 uVar27;
    u64 *puVar28;
    
    uVar27 = 0;
    if (arg2 != 0) {
        uVar27 = 0xc000;
    }
    iVar26 = *(arg1 + 0x14);
    uVar25 = *(arg1 + 0x1c);
    uVar24 = *(arg1 + 0x24);
    uVar2 = *(arg1 + 0x2a);
    uVar3 = *(arg1 + 0x28);
    iVar22 = *(arg1 + 0x18);
    if (0 < iVar26) {
        do {
            puVar23 = iVar22;
            prefetch(iVar22 + 0x40,0);
            puVar15 = 0x700002e0;
            if (*0x700006f0 != 0) {
                *0x700002e4 = *0x700006f0 + 0x20;
                *0x700002ec = 0x6c0880c8;
                *0x700002e8 = 0x1000101;
                *0x700002e0 = 0x30000008;
                puVar15 = 0x700002f0;
            }
            uVar12 = *0x700006f0 != 0;
            if (uVar25 == 0) {
                uVar4 = puVar23[6];
            }
            else {
                uVar4 = puVar23[6];
                puVar15[1] = uVar25;
                puVar15[2] = 0x1000606;
                uVar12 = uVar12 + 1;
                uVar18 = uVar4 * 0x30 >> 4;
                *puVar15 = uVar18 | 0x30000000;
                puVar15[3] = uVar18 << 0x11 | 0x6d0080d8;
                uVar25 = uVar25 + uVar18 * 0x10;
                puVar15 = puVar15 + 0x10;
            }
            if (uVar24 != 0) {
                puVar15[5] = uVar24;
                puVar15[6] = uVar2 << 8 | 0x1000006;
                *puVar15 = 0x10000000;
                uVar12 = uVar12 + 2;
                puVar15[2] = 0x20000000;
                puVar15[3] = 0xffffc0c0;
                uVar18 = (uVar4 * uVar2 + 1) / 2;
                puVar15[4] = uVar18 | 0x30000000;
                puVar15[7] = uVar3 + 0xd8 | 0x8000 | uVar18 << 0x11 | 0x7d000000;
                uVar24 = uVar24 + uVar18 * 0x10;
                puVar15 = puVar15 + 0x20;
            }
            puVar15[3] = 0x6c018000;
            puVar15[2] = 0x1000101;
            *puVar15 = 0x10000001;
            uVar5 = *puVar23;
            uVar6 = puVar23[1];
            puVar16 = puVar15 + 0x10;
            *puVar16 = uVar4;
            puVar16[1] = uVar5;
            iVar13 = uVar12 + 2;
            puVar16[3] = uVar6;
            iVar14 = 0;
            puVar16[2] = uVar27;
            uVar12 = 0x20;
            puVar17 = puVar15 + 0x20;
            do {
                uVar1 = *(iVar22 + iVar14 + 4);
                iVar20 = uVar1 * 0x40;
                if (uVar1 != 0xff) {
                    *puVar17 = 0x10000004;
                    puVar17[3] = uVar12 | 0x6c040000;
                    puVar17[2] = 0x10000000;
                    puVar21 = iVar20 + 0x700007b0;
                    iVar11 = puVar17;
                    do {
                        iVar11 = iVar11 + 0x10;
                        puVar19 = iVar11;
                        uVar7 = *puVar21;
                        uVar8 = puVar21[1];
                        uVar9 = puVar19 + 7U & 7;
                        puVar10 = (puVar19 + 7U) - uVar9;
                        *puVar10 = *puVar10 & -1L << (uVar9 + 1) * 8 | uVar7 >> (7 - uVar9) * 8;
                        *puVar19 = uVar7;
                        uVar7 = puVar19 + 0xfU & 7;
                        puVar10 = (puVar19 + 0xfU) - uVar7;
                        *puVar10 = *puVar10 & -1L << (uVar7 + 1) * 8 | uVar8 >> (7 - uVar7) * 8;
                        puVar19[1] = uVar8;
                        puVar21 = puVar21 + 0x10;
                    } while (puVar21 != iVar20 + 0x700007f0);
                    puVar17 = puVar17 + 0x50;
                    iVar13 = iVar13 + 5;
                }
                iVar14 = iVar14 + 1;
                uVar12 = uVar12 + 4;
            } while (iVar14 < 8);
            iVar20 = *0x70000734 + 3;
            iVar14 = *0x70000734 + 2;
            puVar17[2] = 0x4000001;
            if ((uVar5 & 1) != 0) {
                iVar14 = iVar20;
            }
            *puVar17 = 0x10000000;
            iVar26 = iVar26 + -1;
            puVar17[3] = *(iVar14 * 2 + 0x70000000 + 0x6f4) | 0x14000000;
            iVar22 = iVar22 + 0x20;
            func_0x00140bc0(0x700027b0,0x700002e0,iVar13 + 1);
        } while (0 < iVar26);
    }
    return;
}

// @addr 0x0013dd48
void fcn.0013dd48(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    bool bVar8;
    char cVar9;
    char cVar10;
    int iVar11;
    u32 *puVar12;
    u32 *puVar13;
    u32 uVar14;
    u64 *puVar15;
    int iVar16;
    u64 *puVar17;
    int iVar18;
    u32 *puVar19;
    u32 uVar20;
    u32 uVar21;
    int iVar22;
    u32 uVar23;
    u32 *puVar24;
    
    uVar23 = 0;
    if (arg2 != 0) {
        uVar23 = 0xc000;
    }
    bVar8 = true;
    iVar22 = *(arg1 + 0x14);
    uVar21 = *(arg1 + 0x1c);
    uVar20 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar18 = *(arg1 + 0x18);
    if (0 < iVar22) {
        *puVar24 = uVar1 << 8 | 0x1000003;
        do {
            puVar19 = iVar18;
            prefetch(iVar18 + 0x40,0);
            puVar12 = 0x700002e0;
            cVar9 = *0x700006f0 != 0;
            if (cVar9) {
                *0x700002e4 = *0x700006f0 + 0x20;
                *0x700002ec = 0x6c0880c8;
                *0x700002e8 = 0x1000101;
                *0x700002e0 = 0x30000008;
                puVar12 = 0x700002f0;
            }
            if (uVar21 != 0) {
                iVar16 = puVar19[2];
                iVar11 = puVar19[1];
                puVar12[1] = uVar21;
                cVar9 = cVar9 + '\x01';
                uVar14 = iVar11 * iVar16 * 8 + 0xf >> 4;
                *puVar12 = uVar14 | 0x30000000;
                iVar16 = puVar19[2];
                uVar21 = uVar21 + uVar14 * 0x10;
                puVar12[3] = uVar14 << 0x11 | 0x6d0080d8;
                puVar12[2] = iVar16 << 8 | 0x1000003;
                puVar12 = puVar12 + 0x10;
            }
            if (uVar20 != 0) {
                iVar16 = puVar19[1];
                uVar14 = *puVar24;
                *puVar12 = 0x10000000;
                puVar12[2] = 0x20000000;
                cVar9 = cVar9 + '\x02';
                puVar12[5] = uVar20;
                puVar12[3] = 0xffffc0c0;
                puVar12[6] = uVar14;
                uVar14 = (iVar16 * uVar1 + 1) / 2;
                puVar12[4] = uVar14 | 0x30000000;
                puVar12[7] = uVar2 + 0xd8 | 0x8000 | uVar14 << 0x11 | 0x7d000000;
                uVar20 = uVar20 + uVar14 * 0x10;
                puVar12 = puVar12 + 0x20;
            }
            *puVar12 = 0x10000001;
            puVar12[2] = 0x1000101;
            puVar12[3] = 0x6c018000;
            cVar10 = cVar9 + '\x02';
            iVar16 = puVar12;
            puVar13 = iVar16 + 0x10;
            *puVar13 = puVar19[1];
            uVar3 = *puVar19;
            puVar13[2] = uVar23;
            puVar13[1] = uVar3;
            puVar19 = iVar16 + 0x20;
            if (bVar8) {
                *puVar19 = 0x10000004;
                puVar19[2] = 0x10000000;
                puVar19[3] = 0x6c040020;
                iVar11 = iVar16 + 0x30;
                puVar15 = 0x70000220;
                do {
                    puVar17 = iVar11;
                    uVar4 = *puVar15;
                    uVar5 = puVar15[1];
                    uVar6 = puVar17 + 7U & 7;
                    puVar7 = (puVar17 + 7U) - uVar6;
                    *puVar7 = *puVar7 & -1L << (uVar6 + 1) * 8 | uVar4 >> (7 - uVar6) * 8;
                    *puVar17 = uVar4;
                    uVar4 = puVar17 + 0xfU & 7;
                    puVar7 = (puVar17 + 0xfU) - uVar4;
                    *puVar7 = *puVar7 & -1L << (uVar4 + 1) * 8 | uVar5 >> (7 - uVar4) * 8;
                    puVar17[1] = uVar5;
                    puVar15 = puVar15 + 0x10;
                    iVar11 = iVar11 + 0x10;
                } while (puVar15 != 0x70000260);
                puVar19 = iVar16 + 0x70;
                cVar10 = cVar9 + '\a';
                bVar8 = false;
            }
            iVar16 = *0x70000734 + 4;
            *puVar19 = 0x10000000;
            puVar19[2] = 0x4000001;
            iVar22 = iVar22 + -1;
            puVar19[3] = *(iVar16 * 2 + 0x70000000 + 0x6f4) | 0x14000000;
            iVar18 = iVar18 + 0x20;
            func_0x00140bc0(0x700027b0,0x700002e0,cVar10 + '\x01');
        } while (0 < iVar22);
    }
    return;
}

// @addr 0x0013e038
void fcn.0013e038(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    int iVar3;
    u32 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 uVar7;
    u64 *puVar8;
    bool bVar9;
    char cVar10;
    char cVar11;
    int iVar12;
    int iVar13;
    u32 *puVar14;
    u32 *puVar15;
    u32 uVar16;
    u32 uVar17;
    u64 *puVar18;
    u64 *puVar19;
    int iVar20;
    u32 *puVar21;
    u32 uVar22;
    u32 uVar23;
    int iVar24;
    u32 uVar25;
    u32 *puVar26;
    
    uVar25 = 0;
    if (arg2 != 0) {
        uVar25 = 0xc000;
    }
    bVar9 = true;
    iVar24 = *(arg1 + 0x14);
    uVar23 = *(arg1 + 0x1c);
    iVar3 = *(arg1 + 0x20);
    uVar22 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar20 = *(arg1 + 0x18);
    if (0 < iVar24) {
        *puVar26 = uVar1 << 8 | 0x1000006;
        puVar26[1] = uVar2 + 0xd8 | 0x8000;
        do {
            puVar21 = iVar20;
            prefetch(iVar20 + 0x40,0);
            puVar14 = 0x700002e0;
            cVar10 = *0x700006f0 != 0;
            if (cVar10) {
                *0x700002e4 = *0x700006f0 + 0x20;
                *0x700002ec = 0x6c0880c8;
                *0x700002e8 = 0x1000101;
                *0x700002e0 = 0x30000008;
                puVar14 = 0x700002f0;
            }
            if (uVar23 != 0) {
                iVar12 = puVar21[2];
                iVar13 = puVar21[1];
                puVar14[1] = uVar23;
                cVar10 = cVar10 + '\x01';
                uVar16 = iVar13 * iVar12 * 8 + 0xf >> 4;
                *puVar14 = uVar16 | 0x30000000;
                iVar12 = puVar21[2];
                uVar23 = uVar23 + uVar16 * 0x10;
                puVar14[3] = uVar16 << 0x11 | 0x6d0080d8;
                puVar14[2] = iVar12 << 8 | 0x1000006;
                puVar14 = puVar14 + 0x10;
            }
            if (uVar22 != 0) {
                iVar12 = puVar21[1];
                uVar16 = puVar26[1];
                *puVar14 = 0x10000000;
                puVar14[2] = 0x20000000;
                cVar10 = cVar10 + '\x02';
                uVar17 = *puVar26;
                puVar14[3] = 0xffffc0c0;
                puVar14[5] = uVar22;
                puVar14[6] = uVar17;
                uVar17 = (iVar12 * uVar1 + 1) / 2;
                puVar14[4] = uVar17 | 0x30000000;
                puVar14[7] = uVar16 | uVar17 << 0x11 | 0x7d000000;
                uVar22 = uVar22 + uVar17 * 0x10;
                puVar14 = puVar14 + 0x20;
            }
            *puVar14 = 0x10000001;
            puVar14[2] = 0x1000101;
            puVar14[3] = 0x6c018000;
            cVar11 = cVar10 + '\x02';
            iVar12 = puVar14;
            puVar15 = iVar12 + 0x10;
            *puVar15 = puVar21[1];
            uVar4 = *puVar21;
            puVar15[2] = uVar25;
            puVar15[1] = uVar4;
            puVar21 = iVar12 + 0x20;
            if (bVar9) {
                *puVar21 = 0x10000004;
                puVar21[2] = 0x10000000;
                puVar21[3] = 0x6c040020;
                iVar13 = iVar12 + 0x30;
                puVar18 = 0x70000220;
                do {
                    puVar19 = iVar13;
                    uVar5 = *puVar18;
                    uVar6 = puVar18[1];
                    uVar7 = puVar19 + 7U & 7;
                    puVar8 = (puVar19 + 7U) - uVar7;
                    *puVar8 = *puVar8 & -1L << (uVar7 + 1) * 8 | uVar5 >> (7 - uVar7) * 8;
                    *puVar19 = uVar5;
                    uVar5 = puVar19 + 0xfU & 7;
                    puVar8 = (puVar19 + 0xfU) - uVar5;
                    *puVar8 = *puVar8 & -1L << (uVar5 + 1) * 8 | uVar6 >> (7 - uVar5) * 8;
                    puVar19[1] = uVar6;
                    puVar18 = puVar18 + 0x10;
                    iVar13 = iVar13 + 0x10;
                } while (puVar18 != 0x70000260);
                puVar21 = iVar12 + 0x70;
                cVar11 = cVar10 + '\a';
                bVar9 = false;
            }
            iVar12 = *0x70000734;
            iVar13 = *0x70000734 + 6;
            puVar21[2] = 0x4000001;
            iVar12 = iVar12 + 5;
            if (iVar3 != 0) {
                iVar12 = iVar13;
            }
            *puVar21 = 0x10000000;
            iVar24 = iVar24 + -1;
            iVar20 = iVar20 + 0x20;
            puVar21[3] = *(iVar12 * 2 + 0x70000000 + 0x6f4) | 0x14000000;
            func_0x00140bc0(0x700027b0,0x700002e0,cVar11 + '\x01');
        } while (0 < iVar24);
    }
    return;
}

// @addr 0x0013e420
void fcn.0013e420(s64 arg1,s64 arg2)

{
    u8 uVar1;
    s64 arg1_00;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 extraout_at_03;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    u8 auVar9 [16];
    u8 auVar10 [16];
    
    auVar9 = fcn.0013d320(arg1,arg2);
    iVar6 = *(arg1 + 0x74);
    iVar7 = *(*(arg1 + 0x78) + 0x18);
    arg1_00 = *(arg1 + 0x7c);
    uVar2 = extraout_at;
    do {
        if (iVar6 < 1) {
            return;
        }
        iVar5 = arg1_00 + 0x50;
        prefetch(iVar5,0);
        if (((*(arg1 + 0x58) >> *(arg1_00 + 4) & 1) == 0) &&
           (uVar1 = *(*(arg1_00 + 0xc) + 0x70000000 + 0x764), (uVar1 & 0xc) == 0)) {
            uVar4 = 0x70000000;
            uVar3 = 0;
            if ((uVar1 & 0x10) != 0) {
                uVar2 = fcn.0013cb30(0x70000000,0x700001e0);
                setCopReg(2,extraout_at_00,*(iVar7 + 0x10));
                setCopReg(2,uVar2,(iVar7 + 0x10)[2]);
                copFunction(2,0x138);
                auVar10 = func_0x0013cbd8();
                uVar3 = auVar10._0_8_ & 0xc;
                auVar9._8_8_ = auVar10._8_8_;
                auVar9._0_8_ = uVar3;
                uVar2 = extraout_at_01;
                if (uVar3 != 0) goto code_r0x0013e574;
                uVar3 = (auVar10._0_8_ & 0x10) != 0;
            }
            *0x70000220 = *0x700001e0;
            *0x70000230 = *0x700001f0;
            *0x70000240 = *0x70000200;
            setCopReg(2,uVar2,*(iVar7 + 0x30));
            setCopReg(2,auVar9._0_8_,*0x700001e0);
            setCopReg(2,auVar9._8_8_,*0x700001f0);
            setCopReg(2,uVar4,*0x70000200);
            setCopReg(2,uVar3,*0x70000210);
            copFunction(2,0x1e111bc);
            copFunction(2,0x1e118bd);
            copFunction(2,0x1e120be);
            copFunction(2,0x1e1288b);
            *0x70000250 = getCopReg(2,auVar9._0_8_);
            if ((*(arg1_00 + 8) & 0x30) == 0) {
                if ((*(arg1_00 + 8) & 1) == 0) {
                    auVar9 = fcn.0013dd48(arg1_00,uVar3);
                    uVar2 = extraout_at_02;
                }
                else {
                    auVar9 = fcn.0013e038(arg1_00,uVar3);
                    uVar2 = extraout_at_03;
                }
            }
        }
code_r0x0013e574:
        iVar6 = iVar6 + -1;
        iVar7 = iVar7 + 0x40;
        arg1_00 = iVar5;
    } while( true );
}
