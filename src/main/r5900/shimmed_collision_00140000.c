/* Recovered via R5900->MIPS64 instruction shim (shimmed_collision_00140000.c) */
#include "mgs3_types.h"

// @addr 0x00140660
void * fcn.00140660(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    void *s;
    void *pvVar3;
    u64 *puVar4;
    u64 *puVar5;
    
    s = fcn.00120970(0xffffffffffffffff,0x120,0);
    pvVar3 = NULL;
    if (s != NULL) {
        fcn.00120f20(s,0x19);
        sym.memset(s,0,0x120);
        uVar1 = *0x206050;
        puVar4 = s + 0x10;
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        *puVar4 = uVar1;
        *(puVar4 + 0x14) = uVar1;
        *(puVar4 + 5) = uVar1;
        *(puVar4 + 0x3c) = uVar1;
        puVar4 = s + 0x50;
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        *puVar4 = uVar1;
        *(puVar4 + 0x14) = uVar1;
        *(puVar4 + 5) = uVar1;
        *(puVar4 + 0x3c) = uVar1;
        *(s + 0xe0) = arg2 | 0xe;
        *(s + 0xe4) = arg1;
        uVar2 = *0x206054;
        *(s + 0x108) = uVar1;
        *(s + 0xdc) = uVar2;
        *(s + 0xd0) = uVar2;
        *(s + 0xe8) = 0x7fffffff;
        *(s + 0xd4) = uVar2;
        *(s + 0xd8) = uVar2;
        *(s + 0x110) = 0;
        *(s + 0x104) = *0x206058;
        *(s + 0x10c) = *0x20605c;
        pvVar3 = s;
    }
    return pvVar3;
}

// @addr 0x00141168
void fcn.00141168(s64 arg1,s64 arg2)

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
    u32 uVar15;
    u64 *puVar16;
    int iVar17;
    u64 *puVar18;
    int iVar19;
    u32 *puVar20;
    u32 uVar21;
    u32 uVar22;
    u32 uVar23;
    int iVar24;
    u32 uVar25;
    u32 *puVar26;
    
    uVar25 = 0;
    if (arg2 != 0) {
        uVar25 = 0xc000;
    }
    bVar8 = true;
    iVar24 = *(arg1 + 0x14);
    uVar23 = *(arg1 + 0x1c);
    uVar21 = *(arg1 + 0x20);
    uVar22 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar19 = *(arg1 + 0x18);
    if (0 < iVar24) {
        *puVar26 = uVar1 << 8 | 0x1000003;
        puVar26[1] = uVar2 + 0xd8 | 0x8000;
        do {
            puVar20 = iVar19;
            puVar12 = 0x70000350;
            cVar9 = puVar20[3] != 0;
            if (cVar9) {
                *0x70000354 = puVar20[3] + 0x20;
                *0x7000035c = 0x6c0880c8;
                *0x70000358 = 0x1000101;
                *0x70000350 = 0x30000008;
                puVar12 = 0x70000360;
            }
            if (uVar23 != 0) {
                uVar15 = puVar20[2];
                uVar14 = puVar20[1];
                puVar12[1] = uVar23;
                cVar9 = cVar9 + '\x01';
                uVar14 = uVar14 * uVar15 * 8 + 0xf >> 4;
                *puVar12 = uVar14 | 0x30000000;
                uVar15 = puVar20[2];
                uVar23 = uVar23 + uVar14 * 0x10;
                puVar12[3] = uVar14 << 0x11 | 0x6d0080d8;
                puVar12[2] = uVar15 << 8 | 0x1000003;
                puVar12 = puVar12 + 0x10;
            }
            if (uVar21 != 0) {
                uVar15 = puVar20[1];
                puVar12[1] = uVar21;
                iVar17 = uVar15 + 3;
                if (iVar17 < 0) {
                    iVar17 = uVar15 + 6;
                }
                uVar15 = iVar17 >> 2;
                puVar12[2] = 0x1000103;
                *puVar12 = uVar15 | 0x30000000;
                cVar9 = cVar9 + '\x01';
                puVar12[3] = uVar15 << 0x12 | 0x6e00c0d9;
                uVar21 = uVar21 + uVar15 * 0x10;
                puVar12 = puVar12 + 0x10;
            }
            if (uVar22 != 0) {
                uVar15 = puVar20[1];
                uVar14 = puVar26[1];
                *puVar12 = 0x10000000;
                puVar12[2] = 0x20000000;
                cVar9 = cVar9 + '\x02';
                uVar3 = *puVar26;
                puVar12[3] = 0xffffc0c0;
                puVar12[5] = uVar22;
                puVar12[6] = uVar3;
                uVar15 = (uVar15 * uVar1 + 1) / 2;
                puVar12[4] = uVar15 | 0x30000000;
                puVar12[7] = uVar14 | uVar15 << 0x11 | 0x7d000000;
                uVar22 = uVar22 + uVar15 * 0x10;
                puVar12 = puVar12 + 0x20;
            }
            *puVar12 = 0x10000001;
            puVar12[2] = 0x1000101;
            puVar12[3] = 0x6c018000;
            cVar10 = cVar9 + '\x02';
            iVar17 = puVar12;
            puVar12 = iVar17 + 0x10;
            *puVar12 = puVar20[1];
            uVar15 = *puVar20;
            puVar12[2] = uVar25;
            puVar12[1] = uVar15;
            puVar13 = iVar17 + 0x20;
            if (bVar8) {
                *puVar13 = 0x10000004;
                puVar13[2] = 0x10000000;
                puVar13[3] = 0x6c040020;
                iVar11 = iVar17 + 0x30;
                puVar16 = 0x70000150;
                do {
                    puVar18 = iVar11;
                    uVar4 = *puVar16;
                    uVar5 = puVar16[1];
                    uVar6 = puVar18 + 7U & 7;
                    puVar7 = (puVar18 + 7U) - uVar6;
                    *puVar7 = *puVar7 & -1L << (uVar6 + 1) * 8 | uVar4 >> (7 - uVar6) * 8;
                    *puVar18 = uVar4;
                    uVar4 = puVar18 + 0xfU & 7;
                    puVar7 = (puVar18 + 0xfU) - uVar4;
                    *puVar7 = *puVar7 & -1L << (uVar4 + 1) * 8 | uVar5 >> (7 - uVar4) * 8;
                    puVar18[1] = uVar5;
                    puVar16 = puVar16 + 0x10;
                    iVar11 = iVar11 + 0x10;
                } while (puVar16 != 0x70000190);
                puVar13 = iVar17 + 0x70;
                cVar10 = cVar9 + '\a';
                bVar8 = false;
            }
            *puVar13 = 0x10000000;
            uVar15 = *puVar20;
            iVar24 = iVar24 + -1;
            puVar13[3] = 0;
            uVar14 = uVar21 != 0;
            if ((uVar15 & 4) != 0) {
                uVar14 = (uVar21 != 0) + 2;
            }
            iVar19 = iVar19 + 0x20;
            puVar13[2] = *(uVar14 * 2 + 0x70000000 + 0x764) | 0x14000000;
            func_0x00141bf8(0x70000a40,0x70000350,cVar10 + '\x01');
        } while (0 < iVar24);
    }
    return;
}

// @addr 0x001414b8
u64 fcn.001414b8(void)

{
    int iVar1;
    int iVar2;
    u32 uVar3;
    u64 uVar4;
    int iVar5;
    u64 *puVar6;
    int iVar7;
    s64 iVar8;
    s64 iVar9;
    
    uVar4 = 0;
    iVar9 = 0x70000000;
    iVar7 = 0x3f;
    do {
        *(iVar9 + 0x7e0) = 0;
        iVar7 = iVar7 + -1;
        *(iVar9 + 0x8e0) = 0;
        iVar9 = iVar9 + 4;
    } while (-1 < iVar7);
    iVar5 = 0x3f;
    iVar7 = 0x260db4;
    do {
        if (*iVar7 != 0) {
            uVar4 = 1;
            iVar9 = *iVar7;
            do {
                iVar1 = *(iVar9 + 0x34);
                iVar8 = (*(iVar9 + 0x30) >> 6 & 0x3f) * 4 + 0x70000000;
                uVar3 = *(iVar8 + 0x7e0);
                *(iVar8 + 0x7e0) = iVar9;
                *(iVar9 + 0x34) = uVar3;
                iVar9 = iVar1;
            } while (iVar1 != 0);
        }
        iVar5 = iVar5 + -1;
        iVar7 = iVar7 + -4;
    } while (-1 < iVar5);
    iVar7 = 0x700007e0;
    iVar5 = 0x3f;
    do {
        iVar1 = *iVar7;
        while (iVar9 = iVar1, iVar9 != 0) {
            iVar2 = *(iVar9 + 0x34);
            iVar8 = (*(iVar9 + 0x30) >> 0xc & 0x3f) * 4 + 0x70000000;
            uVar3 = *(iVar8 + 0x8e0);
            *(iVar8 + 0x8e0) = iVar1;
            *(iVar9 + 0x34) = uVar3;
            iVar1 = iVar2;
        }
        iVar5 = iVar5 + -1;
        iVar7 = iVar7 + 4;
    } while (-1 < iVar5);
    iVar5 = 0x260cb8;
    puVar6 = 0x700008e0;
    iVar7 = 0x10;
    do {
        iVar7 = iVar7 + -1;
        *iVar5 = *puVar6;
        puVar6 = puVar6 + 0x10;
        iVar5 = iVar5 + 0x10;
    } while (0 < iVar7);
    return uVar4;
}

// @addr 0x00143158
u64 fcn.00143158(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    
    uVar1 = *0x70000040;
    *(arg1 + 0x60) = *(arg2 + 0x2f0);
    *(arg1 + 0xa0) = uVar1;
    *(arg1 + 0x10) = 0x1000000c;
    uVar1 = *(arg2 + 0x300);
    *(arg1 + 0xb0) = *0x70000050;
    *(arg1 + 0x70) = uVar1;
    *(arg1 + 0x18) = 0x1000101;
    uVar1 = *0x70000060;
    *(arg1 + 0x1c) = 0x6c0c0000;
    *(arg1 + 0xc0) = uVar1;
    iVar2 = *(arg2 + 800);
    *(arg1 + 0xd0) = *0x70000070;
    uVar1 = *0x1ffef0;
    iVar3 = *(arg2 + 0x324);
    *(arg1 + 0x90) = *(arg2 + 0x338);
    *arg1 = uVar1;
    *(arg1 + 0x94) = (*(arg2 + 0x338) * *0x2060e4 * iVar2) / iVar3;
    *(arg1 + 0x40) = *(arg2 + 0x368);
    *(arg1 + 0x44) = *(arg2 + 0x36c);
    *(arg1 + 0x48) = *(arg2 + 0x370);
    *(arg1 + 0x4c) = *(arg2 + 0x374);
    return 0xe;
}

// @addr 0x00143650
void fcn.00143650(s64 arg1,s64 arg2)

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
    u32 *puVar11;
    u32 uVar12;
    u32 uVar13;
    int iVar14;
    u64 *puVar15;
    
    uVar3 = 0;
    if (arg2 != 0) {
        uVar3 = 0xc000;
    }
    iVar14 = *(arg1 + 0x14);
    uVar13 = *(arg1 + 0x1c);
    uVar12 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar10 = *(arg1 + 0x18);
    if (0 < iVar14) {
        do {
            puVar11 = iVar10;
            puVar5 = 0x70000290;
            cVar4 = *0x700006a0 != 0;
            if (cVar4) {
                *0x70000294 = *0x700006a0 + 0x20;
                *0x7000029c = 0x6c0880c8;
                *0x70000298 = 0x1000101;
                *0x70000290 = 0x30000008;
                puVar5 = 0x700002a0;
            }
            if (uVar13 != 0) {
                uVar9 = puVar11[2];
                uVar8 = puVar11[1];
                puVar5[1] = uVar13;
                cVar4 = cVar4 + '\x01';
                uVar8 = uVar8 * uVar9 * 8 + 0xf >> 4;
                *puVar5 = uVar8 | 0x30000000;
                uVar9 = puVar11[2];
                uVar13 = uVar13 + uVar8 * 0x10;
                puVar5[3] = uVar8 << 0x11 | 0x6d0080d8;
                puVar5[2] = uVar9 << 8 | 0x1000006;
                puVar5 = puVar5 + 0x10;
            }
            if (uVar12 != 0) {
                uVar9 = puVar11[1];
                puVar5[5] = uVar12;
                *puVar5 = 0x10000000;
                puVar5[2] = 0x20000000;
                cVar4 = cVar4 + '\x02';
                puVar5[6] = uVar1 << 8 | 0x1000006;
                puVar5[3] = 0xffffc0c0;
                uVar9 = (uVar9 * uVar1 + 1) / 2;
                puVar5[4] = uVar9 | 0x30000000;
                puVar5[7] = uVar2 + 0xd8 | 0x8000 | uVar9 << 0x11 | 0x7d000000;
                uVar12 = uVar12 + uVar9 * 0x10;
                puVar5 = puVar5 + 0x20;
            }
            *puVar5 = 0x10000001;
            puVar5[2] = 0x1000101;
            puVar5[3] = 0x6c018000;
            puVar6 = puVar5 + 0x10;
            *puVar6 = puVar11[1];
            iVar14 = iVar14 + -1;
            uVar9 = *puVar11;
            puVar6[2] = uVar3;
            puVar6[1] = uVar9 & 0xffffffcf;
            uVar9 = *puVar11;
            puVar7 = puVar5 + 0x20;
            *puVar7 = 0x10000000;
            puVar7[2] = 0x4000001;
            iVar10 = iVar10 + 0x20;
            puVar7[3] = *((uVar9 & 1) * 2 + 0x70000000 + 0x6a4) | 0x14000000;
            func_0x00144d00(0x70002720,0x70000290,cVar4 + '\x03');
        } while (0 < iVar14);
    }
    return;
}

// @addr 0x001438b8
void fcn.001438b8(s64 arg1,s64 arg2)

{
    u8 uVar1;
    s16 iVar2;
    u16 uVar3;
    u16 uVar4;
    u16 uVar5;
    u16 uVar6;
    u16 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 uVar10;
    u64 *puVar11;
    int iVar12;
    u32 uVar13;
    int iVar14;
    int iVar15;
    u32 *puVar16;
    u32 *puVar17;
    u32 *puVar18;
    u32 uVar19;
    u64 *puVar20;
    int iVar21;
    u64 *puVar22;
    int iVar23;
    u16 *puVar24;
    u32 uVar25;
    u32 uVar26;
    int iVar27;
    u32 uVar28;
    u64 *puVar29;
    
    uVar28 = 0;
    if (arg2 != 0) {
        uVar28 = 0xc000;
    }
    iVar27 = *(arg1 + 0x14);
    uVar25 = *(arg1 + 0x1c);
    uVar26 = *(arg1 + 0x24);
    uVar3 = *(arg1 + 0x2a);
    uVar4 = *(arg1 + 0x28);
    iVar23 = *(arg1 + 0x18);
    if (0 < iVar27) {
        do {
            puVar24 = iVar23;
            puVar16 = 0x70000290;
            if (*0x700006a0 != 0) {
                *0x70000294 = *0x700006a0 + 0x20;
                *0x7000029c = 0x6c0880c8;
                *0x70000298 = 0x1000101;
                *0x70000290 = 0x30000008;
                puVar16 = 0x700002a0;
            }
            uVar13 = *0x700006a0 != 0;
            if (uVar25 == 0) {
                uVar5 = puVar24[6];
            }
            else {
                uVar5 = puVar24[6];
                puVar16[1] = uVar25;
                puVar16[2] = 0x1000606;
                uVar13 = uVar13 + 1;
                uVar19 = uVar5 * 0x30 >> 4;
                *puVar16 = uVar19 | 0x30000000;
                puVar16[3] = uVar19 << 0x11 | 0x6d0080d8;
                uVar25 = uVar25 + uVar19 * 0x10;
                puVar16 = puVar16 + 0x10;
            }
            if (uVar26 != 0) {
                puVar16[5] = uVar26;
                puVar16[6] = uVar3 << 8 | 0x1000006;
                *puVar16 = 0x10000000;
                uVar13 = uVar13 + 2;
                puVar16[2] = 0x20000000;
                puVar16[3] = 0xffffc0c0;
                uVar19 = (uVar5 * uVar3 + 1) / 2;
                puVar16[4] = uVar19 | 0x30000000;
                puVar16[7] = uVar4 + 0xd8 | 0x8000 | uVar19 << 0x11 | 0x7d000000;
                uVar26 = uVar26 + uVar19 * 0x10;
                puVar16 = puVar16 + 0x20;
            }
            uVar6 = *puVar24;
            *puVar16 = 0x10000001;
            puVar16[2] = 0x1000101;
            puVar16[3] = 0x6c018000;
            uVar7 = puVar24[1];
            puVar17 = puVar16 + 0x10;
            *puVar17 = uVar5;
            iVar14 = uVar13 + 2;
            puVar17[1] = uVar6 & 0xffcf;
            iVar15 = 0;
            puVar17[3] = uVar7;
            puVar17[2] = uVar28;
            uVar13 = 0x20;
            puVar18 = puVar16 + 0x20;
            do {
                uVar1 = *(iVar23 + iVar15 + 4);
                iVar21 = uVar1 * 0x40;
                if (uVar1 != 0xff) {
                    *puVar18 = 0x10000004;
                    puVar18[3] = uVar13 | 0x6c040000;
                    puVar18[2] = 0x10000000;
                    puVar22 = iVar21 + 0x70000720;
                    iVar12 = puVar18;
                    do {
                        iVar12 = iVar12 + 0x10;
                        puVar20 = iVar12;
                        uVar8 = *puVar22;
                        uVar9 = puVar22[1];
                        uVar10 = puVar20 + 7U & 7;
                        puVar11 = (puVar20 + 7U) - uVar10;
                        *puVar11 = *puVar11 & -1L << (uVar10 + 1) * 8 | uVar8 >> (7 - uVar10) * 8;
                        *puVar20 = uVar8;
                        uVar8 = puVar20 + 0xfU & 7;
                        puVar11 = (puVar20 + 0xfU) - uVar8;
                        *puVar11 = *puVar11 & -1L << (uVar8 + 1) * 8 | uVar9 >> (7 - uVar8) * 8;
                        puVar20[1] = uVar9;
                        puVar22 = puVar22 + 0x10;
                    } while (puVar22 != iVar21 + 0x70000760);
                    puVar18 = puVar18 + 0x50;
                    iVar14 = iVar14 + 5;
                }
                iVar15 = iVar15 + 1;
                uVar13 = uVar13 + 4;
            } while (iVar15 < 8);
            iVar15 = 2;
            if ((uVar6 & 1) != 0) {
                iVar15 = 3;
            }
            puVar18[2] = 0x4000001;
            iVar2 = *(iVar15 * 2 + 0x70000000 + 0x6a4);
            *puVar18 = 0x10000000;
            iVar27 = iVar27 + -1;
            iVar23 = iVar23 + 0x20;
            puVar18[3] = iVar2 | 0x14000000;
            func_0x00144d00(0x70002720,0x70000290,iVar14 + 1);
        } while (0 < iVar27);
    }
    return;
}

// @addr 0x00143bc8
void fcn.00143bc8(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    u32 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u64 *puVar7;
    bool bVar8;
    s16 iVar9;
    char cVar10;
    char cVar11;
    int iVar12;
    int iVar13;
    u32 *puVar14;
    u32 *puVar15;
    u32 uVar16;
    u64 *puVar17;
    u64 *puVar18;
    int iVar19;
    u32 *puVar20;
    u32 uVar21;
    u32 uVar22;
    int iVar23;
    u32 uVar24;
    u32 *puVar25;
    
    uVar24 = 0;
    if (arg2 != 0) {
        uVar24 = 0xc000;
    }
    bVar8 = true;
    iVar23 = *(arg1 + 0x14);
    uVar22 = *(arg1 + 0x1c);
    uVar21 = *(arg1 + 0x24);
    uVar1 = *(arg1 + 0x2a);
    uVar2 = *(arg1 + 0x28);
    iVar19 = *(arg1 + 0x18);
    if (0 < iVar23) {
        *puVar25 = uVar1 << 8 | 0x1000003;
        do {
            puVar20 = iVar19;
            puVar14 = 0x70000290;
            cVar10 = *0x700006a0 != 0;
            if (cVar10) {
                *0x70000294 = *0x700006a0 + 0x20;
                *0x7000029c = 0x6c0880c8;
                *0x70000298 = 0x1000101;
                *0x70000290 = 0x30000008;
                puVar14 = 0x700002a0;
            }
            if (uVar22 != 0) {
                iVar12 = puVar20[2];
                iVar13 = puVar20[1];
                puVar14[1] = uVar22;
                cVar10 = cVar10 + '\x01';
                uVar16 = iVar13 * iVar12 * 8 + 0xf >> 4;
                *puVar14 = uVar16 | 0x30000000;
                iVar12 = puVar20[2];
                uVar22 = uVar22 + uVar16 * 0x10;
                puVar14[3] = uVar16 << 0x11 | 0x6d0080d8;
                puVar14[2] = iVar12 << 8 | 0x1000003;
                puVar14 = puVar14 + 0x10;
            }
            if (uVar21 != 0) {
                iVar12 = puVar20[1];
                uVar16 = *puVar25;
                *puVar14 = 0x10000000;
                puVar14[2] = 0x20000000;
                cVar10 = cVar10 + '\x02';
                puVar14[5] = uVar21;
                puVar14[3] = 0xffffc0c0;
                puVar14[6] = uVar16;
                uVar16 = (iVar12 * uVar1 + 1) / 2;
                puVar14[4] = uVar16 | 0x30000000;
                puVar14[7] = uVar2 + 0xd8 | 0x8000 | uVar16 << 0x11 | 0x7d000000;
                uVar21 = uVar21 + uVar16 * 0x10;
                puVar14 = puVar14 + 0x20;
            }
            *puVar14 = 0x10000001;
            puVar14[2] = 0x1000101;
            puVar14[3] = 0x6c018000;
            cVar11 = cVar10 + '\x02';
            iVar12 = puVar14;
            puVar15 = iVar12 + 0x10;
            *puVar15 = puVar20[1];
            uVar3 = *puVar20;
            puVar15[2] = uVar24;
            puVar15[1] = uVar3;
            puVar20 = iVar12 + 0x20;
            if (bVar8) {
                *puVar20 = 0x10000004;
                puVar20[2] = 0x10000000;
                puVar20[3] = 0x6c040020;
                iVar13 = iVar12 + 0x30;
                puVar17 = 0x700001d0;
                do {
                    puVar18 = iVar13;
                    uVar4 = *puVar17;
                    uVar5 = puVar17[1];
                    uVar6 = puVar18 + 7U & 7;
                    puVar7 = (puVar18 + 7U) - uVar6;
                    *puVar7 = *puVar7 & -1L << (uVar6 + 1) * 8 | uVar4 >> (7 - uVar6) * 8;
                    *puVar18 = uVar4;
                    uVar4 = puVar18 + 0xfU & 7;
                    puVar7 = (puVar18 + 0xfU) - uVar4;
                    *puVar7 = *puVar7 & -1L << (uVar4 + 1) * 8 | uVar5 >> (7 - uVar4) * 8;
                    puVar18[1] = uVar5;
                    puVar17 = puVar17 + 0x10;
                    iVar13 = iVar13 + 0x10;
                } while (puVar17 != 0x70000210);
                puVar20 = iVar12 + 0x70;
                cVar11 = cVar10 + '\a';
                bVar8 = false;
            }
            iVar9 = *0x700006ac;
            puVar20[2] = 0x4000001;
            *puVar20 = 0x10000000;
            puVar20[3] = iVar9 | 0x14000000;
            iVar23 = iVar23 + -1;
            iVar19 = iVar19 + 0x20;
            func_0x00144d00(0x70002720,0x70000290,cVar11 + '\x01');
        } while (0 < iVar23);
    }
    return;
}

// @addr 0x00143ea8
void fcn.00143ea8(s64 arg1,s64 arg2)

{
    s16 iVar1;
    u16 uVar2;
    u16 uVar3;
    int iVar4;
    u32 uVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    bool bVar10;
    char cVar11;
    char cVar12;
    int iVar13;
    int iVar14;
    u32 *puVar15;
    u32 *puVar16;
    u32 uVar17;
    u32 uVar18;
    u64 *puVar19;
    u64 *puVar20;
    int iVar21;
    u32 *puVar22;
    u32 uVar23;
    u32 uVar24;
    int iVar25;
    u32 uVar26;
    u32 *puVar27;
    
    uVar26 = 0;
    if (arg2 != 0) {
        uVar26 = 0xc000;
    }
    bVar10 = true;
    iVar25 = *(arg1 + 0x14);
    uVar24 = *(arg1 + 0x1c);
    iVar4 = *(arg1 + 0x20);
    uVar23 = *(arg1 + 0x24);
    uVar2 = *(arg1 + 0x2a);
    uVar3 = *(arg1 + 0x28);
    iVar21 = *(arg1 + 0x18);
    if (0 < iVar25) {
        *puVar27 = uVar2 << 8 | 0x1000006;
        puVar27[1] = uVar3 + 0xd8 | 0x8000;
        do {
            puVar22 = iVar21;
            puVar15 = 0x70000290;
            cVar11 = *0x700006a0 != 0;
            if (cVar11) {
                *0x70000294 = *0x700006a0 + 0x20;
                *0x7000029c = 0x6c0880c8;
                *0x70000298 = 0x1000101;
                *0x70000290 = 0x30000008;
                puVar15 = 0x700002a0;
            }
            if (uVar24 != 0) {
                uVar18 = puVar22[2];
                uVar17 = puVar22[1];
                puVar15[1] = uVar24;
                cVar11 = cVar11 + '\x01';
                uVar17 = uVar17 * uVar18 * 8 + 0xf >> 4;
                *puVar15 = uVar17 | 0x30000000;
                uVar18 = puVar22[2];
                uVar24 = uVar24 + uVar17 * 0x10;
                puVar15[3] = uVar17 << 0x11 | 0x6d0080d8;
                puVar15[2] = uVar18 << 8 | 0x1000006;
                puVar15 = puVar15 + 0x10;
            }
            if (uVar23 != 0) {
                uVar18 = puVar22[1];
                uVar17 = puVar27[1];
                *puVar15 = 0x10000000;
                puVar15[2] = 0x20000000;
                cVar11 = cVar11 + '\x02';
                uVar5 = *puVar27;
                puVar15[3] = 0xffffc0c0;
                puVar15[5] = uVar23;
                puVar15[6] = uVar5;
                uVar18 = (uVar18 * uVar2 + 1) / 2;
                puVar15[4] = uVar18 | 0x30000000;
                puVar15[7] = uVar17 | uVar18 << 0x11 | 0x7d000000;
                uVar23 = uVar23 + uVar18 * 0x10;
                puVar15 = puVar15 + 0x20;
            }
            *puVar15 = 0x10000001;
            puVar15[2] = 0x1000101;
            puVar15[3] = 0x6c018000;
            cVar12 = cVar11 + '\x02';
            iVar13 = puVar15;
            puVar15 = iVar13 + 0x10;
            *puVar15 = puVar22[1];
            uVar18 = *puVar22;
            puVar15[2] = uVar26;
            puVar15[1] = uVar18 & 0xffffffcf;
            puVar16 = iVar13 + 0x20;
            if (bVar10) {
                *puVar16 = 0x10000004;
                puVar16[2] = 0x10000000;
                puVar16[3] = 0x6c040020;
                iVar14 = iVar13 + 0x30;
                puVar19 = 0x700001d0;
                do {
                    puVar20 = iVar14;
                    uVar6 = *puVar19;
                    uVar7 = puVar19[1];
                    uVar8 = puVar20 + 7U & 7;
                    puVar9 = (puVar20 + 7U) - uVar8;
                    *puVar9 = *puVar9 & -1L << (uVar8 + 1) * 8 | uVar6 >> (7 - uVar8) * 8;
                    *puVar20 = uVar6;
                    uVar6 = puVar20 + 0xfU & 7;
                    puVar9 = (puVar20 + 0xfU) - uVar6;
                    *puVar9 = *puVar9 & -1L << (uVar6 + 1) * 8 | uVar7 >> (7 - uVar6) * 8;
                    puVar20[1] = uVar7;
                    puVar19 = puVar19 + 0x10;
                    iVar14 = iVar14 + 0x10;
                } while (puVar19 != 0x70000210);
                puVar16 = iVar13 + 0x70;
                cVar12 = cVar11 + '\a';
                bVar10 = false;
            }
            iVar13 = 5;
            if (iVar4 != 0) {
                iVar13 = 6;
            }
            puVar16[2] = 0x4000001;
            iVar1 = *(iVar13 * 2 + 0x70000000 + 0x6a4);
            *puVar16 = 0x10000000;
            puVar16[3] = iVar1 | 0x14000000;
            iVar25 = iVar25 + -1;
            func_0x00144d00(0x70002720,0x70000290,cVar12 + '\x01');
            iVar21 = iVar21 + 0x20;
        } while (0 < iVar25);
    }
    return;
}

// @addr 0x00144270
void fcn.00144270(s64 arg1)

{
    u8 uVar1;
    u64 in_at;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 in_v0;
    u64 in_v1;
    s64 iVar2;
    u64 arg2;
    int iVar3;
    s64 arg1_00;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    u8 auVar7 [16];
    
    auVar7._8_8_ = in_v1;
    auVar7._0_8_ = in_v0;
    *0x70000190 = *(arg1 + 0x10);
    iVar5 = *(*(arg1 + 0x78) + 0x18);
    *0x700001a0 = *(arg1 + 0x20);
    iVar3 = *(arg1 + 0x7c);
    *0x700001b0 = *(arg1 + 0x30);
    *0x700001c0 = *(arg1 + 0x40);
    iVar2 = arg1;
    for (iVar4 = *(arg1 + 0x74); 0 < iVar4; iVar4 = iVar4 + -1) {
        arg1_00 = iVar3;
        if (((*(arg1 + 0x58) >> *(arg1_00 + 4) & 1) == 0) &&
           (uVar1 = *(*(arg1_00 + 0xc) + 0x70000000 + 0x6e0), arg2 = (uVar1 & 0x10) != 0, (uVar1 & 0xc) == 0)) {
            setCopReg(2,in_at,*(iVar5 + 0x30));
            setCopReg(2,auVar7._0_8_,*0x70000190);
            setCopReg(2,auVar7._8_8_,*0x700001a0);
            setCopReg(2,iVar2,*0x700001b0);
            setCopReg(2,arg2,*0x700001c0);
            copFunction(2,0x1e111bc);
            copFunction(2,0x1e118bd);
            copFunction(2,0x1e120be);
            copFunction(2,0x1e1288b);
            *0x70000200 = getCopReg(2,auVar7._0_8_);
            *0x700001d0 = *0x70000190;
            *0x700001e0 = *0x700001a0;
            *0x700001f0 = *0x700001b0;
            if ((*(arg1_00 + 8) & 0x30) == 0) {
                if ((*(arg1_00 + 8) & 1) == 0) {
                    auVar7 = fcn.00143bc8(arg1_00,arg2);
                    in_at = extraout_at;
                    iVar2 = arg1_00;
                }
                else {
                    auVar7 = fcn.00143ea8(arg1_00,arg2);
                    in_at = extraout_at_00;
                    iVar2 = arg1_00;
                }
            }
        }
        iVar3 = iVar3 + 0x50;
        iVar5 = iVar5 + 0x40;
    }
    return;
}

// @addr 0x00144ea0
void fcn.00144ea0(s64 arg1,u64 noname_1,s64 arg2)

{
    *0x1d7a5c = arg1 | arg2 << 0x10 | 0x6c000000;
    do {
    } while (*0x10003800 != 0);
    *0x10004000 = *0x1d7a50;
    SYNC(0x10);
    *0x1000e010 = 1;
    *0x10008010 = noname_1;
    *0x10008020 = arg2;
    SYNC(0);
    *0x10008000 = 0x101;
    return;
}

// @addr 0x00145640
void fcn.00145640(u64 param_1,u64 param_2,u64 param_3)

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
    
    if (*0x1d7a7c != 0) {
        *0x1d7a80 = 1 - *0x1d7a80;
        if (*0x1d7a80 == 0) {
            *(iVar8 + -0x10) = *(iVar8 + -0x10);
            puVar9 = iVar8 + -0x30;
            puVar9[4] = *(iVar8 + -0x10);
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
        func_0x00121df8(0x40);
    }
    iVar4 = *0x1d7ab8;
    iVar8 = *0x1d7a8c;
    *(*0x25251c * 0xc + 0x252500 + 8) = *0x10000800;
    *0x1d7abc = *0x10000800 - iVar4 & 0xffff;
    if (iVar8 == 0) {
        func_0x001453d0();
    }
    else {
        func_0x00145490(iVar8);
    }
    *0x1d7a6c = *0x1d7a68 - *0x1d7a74;
    *0x1d7a84 = 0;
    *0x1d7a74 = *0x1d7a68;
    if (*0x1d7a6c < 0) {
        *0x1d7a6c = 1;
    }
    func_0x0012a510();
    *0x1d7ab8 = *0x10000800;
    return;
}

// @addr 0x00145750
//WARNING: Possible PIC construction at 0x0012a640: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0012a648)
//WARNING: Removing unreachable block (ram,0x0012f518)
//WARNING: Removing unreachable block (ram,0x0012f558)
//WARNING: Removing unreachable block (ram,0x0012f560)
//WARNING: Removing unreachable block (ram,0x0012f56c)
//WARNING: Removing unreachable block (ram,0x0012f578)
//WARNING: Removing unreachable block (ram,0x0012f57c)
//WARNING: Removing unreachable block (ram,0x0012f588)
//WARNING: Removing unreachable block (ram,0x0012f594)
//WARNING: Removing unreachable block (ram,0x0012f5a8)
//WARNING: Removing unreachable block (ram,0x0012f5b4)
//WARNING: Removing unreachable block (ram,0x0012f5ac)
//WARNING: Removing unreachable block (ram,0x0012f5bc)
//WARNING: Removing unreachable block (ram,0x0012f5c8)
//WARNING: Removing unreachable block (ram,0x0012f5d0)
//WARNING: Removing unreachable block (ram,0x0012f5d8)
//WARNING: Removing unreachable block (ram,0x0012f5f0)
//WARNING: Removing unreachable block (ram,0x0012f5fc)
//WARNING: Removing unreachable block (ram,0x0012f580)
//WARNING: Removing unreachable block (ram,0x0012f600)
//WARNING: Removing unreachable block (ram,0x0012f60c)

void fcn.00145750(void)

{
    int iVar1;
    bool bVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    u64 uVar6;
    u32 *puVar7;
    int iVar8;
    s64 iVar9;
    int iVar10;
    u64 *puVar11;
    u64 *puVar12;
    u64 *puVar13;
    u64 uVar14;
    
    puVar13 = iVar8 + -0x10;
    if ((*0x1d7a7c == 0) || (*0x1d7a80 == 0)) {
        uVar14 = *puVar13;
        *(*0x25251c * 0xc + 0x252500 + 4) = *0x10000800;
        iVar8 = iVar8 + -0x20;
        puVar11 = iVar8;
        puVar11[3] = uVar14;
        0 = 0x260000;
        0 = *0x1d7150;
        func_0x001270d8(0);
        uVar14 = 0x12a648;
    }
    else {
        *(iVar8 + -0x10) = *puVar13;
        uVar14 = *(iVar8 + -0x10);
    }
    puVar12 = iVar8 + -0xd0;
    iVar8 = 0x21a730;
    bVar2 = false;
    puVar7 = NULL;
    iVar10 = 0x10;
    puVar12[0x19] = uVar14;
    while( true ) {
        iVar9 = iVar8;
        if ((*(iVar9 + 0xc) != NULL) && ((*(iVar9 + 4) & 1) != 0)) break;
        iVar10 = iVar10 + -1;
        iVar8 = iVar8 + 0x10;
        if (iVar10 < 1) {
code_r0x0012d91c:
            uVar6 = *0x1d7220;
            uVar5 = *0x1d7210;
            uVar4 = *0x1d71f0;
            uVar3 = *0x1d71e0;
            uVar14 = *0x1d71d0;
            if (bVar2) {
                iVar8 = 0;
                *puVar12 = *0x1d71c0;
                puVar12[2] = uVar14;
                puVar12[4] = uVar3;
                puVar12[6] = uVar4;
                puVar12[8] = *0x1d7200;
                puVar12[10] = uVar5;
                puVar12[0xc] = uVar6;
                puVar12[0xe] = *0x1d7230;
                *0x1d7230 = CONCAT44(*(puVar7 + 0x15),*(puVar7 + 5));
                *0x1d7238 = *(puVar7 + 0x16);
                *0x1d71c0 = CONCAT44(*0x1d71c4,*puVar7);
                *0x1d71d0 = CONCAT44(*0x1d71d4,puVar7[1]);
                *0x1d71e0 = CONCAT44(*0x1d71e4,puVar7[2]);
                *0x1d71f0 = CONCAT44(*0x1d71f4,puVar7[3]);
                *0x1d7200 = CONCAT44(*(puVar7 + 0x11),*(puVar7 + 4));
                *0x1d7208 = *(puVar7 + 0x12);
                do {
                    iVar9 = 0x260e78;
                    if (((iVar8 != 1) && (iVar9 = 0x260ea0, 1 < iVar8)) && (iVar9 = 0x260ec8, iVar8 != 2)) {
                        iVar9 = 0x260ea0;
                    }
                    iVar10 = *(iVar9 + 4);
                    if (iVar10 != 0) {
                        iVar1 = *(iVar9 + 0xc);
                        for (; 0 < iVar10; iVar10 = iVar10 + -1) {
                            iVar9 = iVar1;
                            if ((((*(iVar9 + 100) & 0x40000000) != 0) && ((*(iVar9 + 100) & 0x10000) != 0)) &&
                               (*(iVar9 + 0x90) == puVar7)) {
                                func_0x0012ecc8(iVar9,puVar7);
                            }
                            iVar1 = *(iVar9 + 4);
                        }
                    }
                    iVar8 = iVar8 + 1;
                } while (iVar8 < 3);
                *0x1d71f0 = puVar12[6];
                *0x1d7200 = puVar12[8];
                *0x1d7230 = puVar12[0xe];
                *0x1d71d0 = puVar12[2];
                *0x1d71e0 = puVar12[4];
                *0x1d7210 = puVar12[10];
                *0x1d7220 = puVar12[0xc];
                iVar8 = 0;
                *0x1d71c0 = *puVar12;
                if (0 < puVar7[6]) {
                    iVar10 = puVar7 + 0x40;
                    do {
                        iVar8 = iVar8 + 1;
                        *(iVar10 + 4) = *(iVar10 + 4) & 0xffff7fff;
                        iVar10 = iVar10 + 0x30;
                    } while (iVar8 < puVar7[6]);
                }
            }
            return;
        }
    }
    bVar2 = true;
    *(iVar9 + 4) = *(iVar9 + 4) & 0xfffffffe;
    puVar7 = *(iVar9 + 0xc);
    goto code_r0x0012d91c;
}

// @addr 0x001461a8
{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    s64 iVar9;
    u64 uVar10;
    
    iVar4 = arg1;
    *arg1 = *0x19e0c0;
    puVar6 = iVar4 + 0x20;
    *0x21a9a8 = iVar4;
    *(arg1 + 4) = *0x19e0c4;
    puVar5 = 0x1d7ad0;
    *(arg1 + 8) = *0x19e0c8;
    *(arg1 + 0xc) = *0x19e0cc;
    *(arg1 + 0x10) = 0x1000000d;
    *(arg1 + 0x18) = 0x1000101;
    *(arg1 + 0x1c) = 0x6c0d0000;
    do {
        uVar7 = puVar5[1];
        uVar8 = puVar5[2];
        uVar10 = puVar5[3];
        *puVar6 = *puVar5;
        puVar6[1] = uVar7;
        puVar6[2] = uVar8;
        puVar6[3] = uVar10;
        uVar7 = puVar5[5];
        uVar8 = puVar5[6];
        uVar10 = puVar5[7];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar7;
        puVar6[6] = uVar8;
        puVar6[7] = uVar10;
        iVar2 = *0x21a9a8;
        uVar7 = *0x1d7b98;
        puVar5 = puVar5 + 0x40;
        puVar6 = puVar6 + 0x40;
    } while (puVar5 != 0x1d7b90);
    iVar9 = *0x21a9a8;
    *puVar6 = *0x1d7b90;
    puVar6[1] = uVar7;
    *(iVar9 + 0xf8) = 0;
    *(iVar9 + 0xf0) = 0x50000000;
    *(iVar9 + 0xfc) = 0;
    iVar3 = (iVar2 - iVar4) + 0x100;
    iVar1 = *(arg2 + 800);
    if (iVar3 < 0) {
        iVar3 = (iVar2 - iVar4) + 0x10f;
    }
    iVar4 = *(arg2 + 0x324);
    *(iVar9 + 0xf4) = *(arg3 * 4 + arg2 + 0x398);
    *(iVar9 + 0x60) = iVar1 / 2;
    *(iVar9 + 100) = iVar4 / 2;
    *(iVar9 + 0x40) = *(arg2 + 0x368);
    *(iVar9 + 0x44) = *(arg2 + 0x36c);
    *(iVar9 + 0x48) = *(arg2 + 0x370);
    *(iVar9 + 0x4c) = *(arg2 + 0x374);
    *(iVar9 + 0xa0) = *(arg2 + 0xc0);
    *(iVar9 + 0xb0) = *(arg2 + 0xd0);
    *(iVar9 + 0xc0) = *(arg2 + 0xe0);
    *(iVar9 + 0xd0) = *(arg2 + 0xf0);
    *(iVar9 + 0x90) = *(arg2 + 0x338);
    *(iVar9 + 0x94) = (*(arg2 + 0x338) * *0x206140 * iVar1) / iVar4;
    *(iVar9 + 0xe0) = *(arg2 + 0x2e0);
    return iVar3 >> 4;
}

// @addr 0x00146368
{
    int iVar1;
    int iVar2;
    u32 uVar3;
    int iVar4;
    u32 *puVar5;
    u64 *puVar6;
    int iVar7;
    u64 *puVar8;
    u64 uVar9;
    s64 iVar10;
    u64 uVar11;
    u64 uVar12;
    u64 *puVar13;
    
    puVar5 = fcn.00141e90();
    *0x21a9ac = puVar5;
    *puVar5 = *0x19e0c0;
    puVar6 = 0x1d7ad0;
    puVar8 = puVar5 + 0x20;
    puVar5[1] = *0x19e0c4;
    puVar5[2] = *0x19e0c8;
    uVar3 = *0x19e0cc;
    puVar5[4] = 0x1000000d;
    puVar5[3] = uVar3;
    puVar5[6] = 0x1000101;
    puVar5[7] = 0x6c0d0000;
    do {
        uVar9 = puVar6[1];
        uVar11 = puVar6[2];
        uVar12 = puVar6[3];
        *puVar8 = *puVar6;
        puVar8[1] = uVar9;
        puVar8[2] = uVar11;
        puVar8[3] = uVar12;
        uVar9 = puVar6[5];
        uVar11 = puVar6[6];
        uVar12 = puVar6[7];
        puVar8[4] = puVar6[4];
        puVar8[5] = uVar9;
        puVar8[6] = uVar11;
        puVar8[7] = uVar12;
        iVar7 = *0x21a9ac;
        puVar6 = puVar6 + 0x40;
        puVar8 = puVar8 + 0x40;
    } while (puVar6 != 0x1d7b90);
    iVar10 = *0x21a9ac;
    *(iVar10 + 0x10c) = 0x50000002;
    *(iVar10 + 0xf0) = 0x50000000;
    *(iVar10 + 0x100) = 0x10000002;
    *(iVar10 + 0xf8) = 0;
    *(iVar10 + 0xfc) = 0;
    *(iVar10 + 0x108) = 0;
    uVar9 = *0x1d7b98;
    *puVar8 = *0x1d7b90;
    puVar8[1] = uVar9;
    iVar1 = *(arg2 + 800);
    iVar7 = iVar7 - arg1;
    iVar2 = *(arg2 + 0x324);
    iVar4 = iVar7 + 0x130;
    *(iVar10 + 0xf4) = *(arg3 * 4 + arg2 + 0x398);
    if (iVar4 < 0) {
        iVar4 = iVar7 + 0x13f;
    }
    *(iVar10 + 0x60) = iVar1 / 2;
    *(iVar10 + 100) = iVar2 / 2;
    *(iVar10 + 0x110) = 0x1000000000008001;
    *(iVar10 + 0x40) = *(arg2 + 0x368);
    *(iVar10 + 0x118) = 0xe;
    *(iVar10 + 0x44) = *(arg2 + 0x36c);
    *(iVar10 + 0x128) = 0x47;
    *(iVar10 + 0x48) = *(arg2 + 0x370);
    *(iVar10 + 0x120) = 0x51005;
    *(iVar10 + 0x4c) = *(arg2 + 0x374);
    *(iVar10 + 0xa0) = *(arg2 + 0x1c0);
    *(iVar10 + 0xb0) = *(arg2 + 0x1d0);
    *(iVar10 + 0xc0) = *(arg2 + 0x1e0);
    *(iVar10 + 0xd0) = *(arg2 + 0x1f0);
    *(iVar10 + 0x90) = *(arg2 + 0x338);
    *(iVar10 + 0x94) = (*(arg2 + 0x338) * *0x206144 * iVar1) / iVar2;
    *(iVar10 + 0xe0) = *(arg2 + 0x2e0);
    return iVar4 >> 4;
}

// @addr 0x001465a8
{
    u32 uVar1;
    int iVar2;
    u32 *puVar3;
    u64 *puVar4;
    u64 *puVar5;
    int iVar6;
    s64 iVar7;
    
    fcn.0012ad88(iVar7);
    fcn.0012ad90(iVar7,0x80144);
    fcn.0012adb0(iVar7,0x31000140);
    fcn.0012adf0(iVar7,*0x206148);
    fcn.0012add0(iVar7,0x780000007800);
    iVar2 = fcn.0012a9c0(arg1,iVar7,0);
    fcn.00141d98(arg1 + iVar2 * 0x10,0x10000000);
    fcn.00141e18(0x47,0x30000);
    fcn.00141e18(0,6);
    fcn.00141e18(1,0);
    fcn.00141e18(5,0x78007800);
    fcn.00141e18(5,0x88008800);
    fcn.00141e18(0x47,0x5140b);
    puVar3 = fcn.00141db8();
    *puVar3 = 0x1000000d;
    iVar2 = 0xd;
    puVar3[2] = 0x1000101;
    puVar3[3] = 0x6c0d0000;
    iVar6 = 0x1d7ad0;
    puVar4 = puVar3 + 0x10;
    puVar5 = puVar4;
    do {
        iVar2 = iVar2 + -1;
        *puVar5 = *iVar6;
        uVar1 = *0x206150;
        iVar6 = iVar6 + 0x10;
        puVar5 = puVar5 + 0x10;
    } while (0 < iVar2);
    *(puVar4 + 0x44) = *0x206150;
    *(puVar4 + 8) = uVar1;
    *(puVar4 + 4) = *(arg2 + 0x368);
    *(puVar4 + 0x24) = *(arg2 + 0x36c);
    *(puVar4 + 5) = *(arg2 + 0x370);
    *(puVar4 + 0x2c) = *(arg2 + 0x374);
    puVar4[0x10] = *(arg2 + 0xc0);
    puVar4[0x12] = *(arg2 + 0xd0);
    puVar4[0x14] = *(arg2 + 0xe0);
    puVar4[0x16] = *(arg2 + 0xf0);
    *(puVar4 + 0xe) = *(arg2 + 0x338);
    *(puVar4 + 0x74) = *(arg2 + 0x338) * *0x206154 * *0x206158;
    iVar2 = (puVar3 + 0xe0) - arg1;
    if (iVar2 < 0) {
        iVar2 = iVar2 + 0xf;
    }
    return iVar2 >> 4;
}

// @addr 0x00146928
{
    u32 uVar1;
    u32 *puVar2;
    u64 *puVar3;
    int iVar4;
    u64 *puVar5;
    int iVar6;
    u64 *puVar7;
    
    *(arg1 + 8) = 0;
    *arg1 = 0x10000000;
    *(arg1 + 0xc) = 0x11000000;
    puVar2 = fcn.00141e58(arg1 + 0x10);
    uVar1 = *(arg3 * 4 + arg2 + 0x398);
    *puVar2 = 0x50000000;
    puVar2[1] = uVar1;
    puVar2[2] = 0;
    puVar2[3] = 0;
    fcn.00141d98(puVar2 + 0x10,0x10000000);
    fcn.00141e18(0x47,0x51005);
    puVar2 = fcn.00141db8();
    *puVar2 = 0x1000000d;
    iVar4 = 0xd;
    puVar2[2] = 0x1000101;
    puVar2[3] = 0x6c0d0000;
    iVar6 = 0x1d7ad0;
    puVar3 = puVar2 + 0x10;
    puVar5 = puVar3;
    do {
        iVar4 = iVar4 + -1;
        *puVar5 = *iVar6;
        iVar6 = iVar6 + 0x10;
        puVar5 = puVar5 + 0x10;
    } while (0 < iVar4);
    iVar4 = *(arg2 + 0x324);
    *(puVar3 + 8) = *(arg2 + 800) / 2;
    *(puVar3 + 0x44) = iVar4 / 2;
    *(puVar3 + 4) = *(arg2 + 0x368);
    *(puVar3 + 0x24) = *(arg2 + 0x36c);
    *(puVar3 + 5) = *(arg2 + 0x370);
    *(puVar3 + 0x2c) = *(arg2 + 0x374);
    puVar3[0x10] = *(arg2 + 0x1c0);
    puVar3[0x12] = *(arg2 + 0x1d0);
    puVar3[0x14] = *(arg2 + 0x1e0);
    puVar3[0x16] = *(arg2 + 0x1f0);
    iVar4 = (puVar2 + 0xe0) - arg1;
    if (iVar4 < 0) {
        iVar4 = iVar4 + 0xf;
    }
    return iVar4 >> 4;
}

// @addr 0x00146b18
{
    int iVar1;
    int iVar2;
    int iVar3;
    u32 *puVar4;
    
    *(arg1 + 0xc) = 0;
    iVar2 = 2;
    *arg1 = 0x50000000;
    *(arg1 + 4) = arg2 + arg3 * 400;
    *(arg1 + 8) = 0x13000000;
    iVar1 = *(arg2 + 0x354);
    iVar3 = arg1;
    while( true ) {
        iVar3 = iVar3 + 0x10;
        puVar4 = iVar3;
        if (iVar1 == 0) break;
        puVar4[1] = iVar1;
        iVar2 = iVar2 + 1;
        *puVar4 = 0x50000000;
        puVar4[2] = 0;
        puVar4[3] = 0;
        iVar1 = *(iVar1 + 0xd8);
    }
    for (iVar1 = *(arg2 + 0x350); iVar1 != 0; iVar1 = *(iVar1 + 0x118)) {
        puVar4[1] = iVar1;
        iVar2 = iVar2 + 1;
        *puVar4 = 0x50000000;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4 = puVar4 + 0x10;
    }
    *puVar4 = 0x30000003;
    puVar4[3] = 0x50000003;
    puVar4[1] = 0x1d7bd0;
    puVar4[2] = 0x11000000;
    return iVar2;
}

// @addr 0x00146bd0
u64 fcn.00146bd0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    
    iVar1 = arg1 + 0x80;
    *arg1 = *arg2;
    *(arg1 + 0x10) = *(arg2 + 0x10);
    *(arg1 + 0x20) = *(arg2 + 0x20);
    *(arg1 + 0x30) = *(arg2 + 0x30);
    *(arg1 + 0x40) = *(arg2 + 0x40);
    *(arg1 + 0x50) = *(arg2 + 0x50);
    *(arg1 + 0x60) = *(arg2 + 0x60);
    *(arg1 + 0x70) = *(arg2 + 0x70);
    *(arg1 + 0x80) = 0x30000003;
    *(iVar1 + 0xc) = 0x50000003;
    *(iVar1 + 4) = 0x1d7c00;
    *(iVar1 + 8) = 0x11000000;
    return 9;
}

// @addr 0x00147a28
{
    int iVar1;
    
    if (0 < arg3) {
        if (0xf < arg3) {
            arg3 = 0xf;
        }
        iVar1 = (arg2 - arg1) * *(arg3 * 2 + 0x1d7d00);
        if (iVar1 < 0) {
            iVar1 = iVar1 + 0xfff;
        }
        arg2 = (iVar1 >> 0xc) + arg1;
    }
    return arg2;
}

// @addr 0x00147a78
{
    int iVar1;
    
    iVar1 = arg2;
    if (0 < arg3) {
        if (0xf < arg3) {
            arg3 = 0xf;
        }
        iVar1 = ((iVar1 - arg1) * 0x10000 >> 0x10) * *(arg3 * 2 + 0x1d7d00);
        if (iVar1 < 0) {
            iVar1 = iVar1 + 0xfff;
        }
        iVar1 = (arg1 + (iVar1 >> 0xc)) * 0x10000 >> 0x10;
    }
    return iVar1;
}

// @addr 0x0014a428
u16 fcn.0014a428(f32 *param_1)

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
        fVar4 = ROUND((*pfVar3 * *0x206224) / *0x206228);
    }
    else {
        fVar4 = FLOOR((*pfVar3 * *0x206224) / *0x206228);
    }
    return fVar4;
}

// @addr 0x0014a580
void fcn.0014a580(s64 arg1)

{
    u32 uVar1;
    u64 *puVar2;
    f32 fVar3;
    f32 fVar4;
    f32 in_f12;
    u32 in_f20;
    
    *(puVar2 + 0xc) = in_f20;
    fcn.0014a250(/* sp */ 0 + -0x30);
    uVar1 = *0x206234;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[6] = 0;
    *puVar2 = uVar1;
    *(puVar2 + 0x14) = uVar1;
    *(puVar2 + 5) = uVar1;
    *(puVar2 + 0x3c) = uVar1;
    sym.sceVu0RotMatrixX(*(puVar2 + 8),puVar2);
    sym.sceVu0RotMatrixY(*(puVar2 + 0x44),puVar2);
    fVar4 = *(puVar2 + 0x24);
    fVar3 = *(puVar2 + 5);
    *arg1 = in_f12 * *(puVar2 + 4);
    *(arg1 + 4) = in_f12 * fVar4;
    *(arg1 + 8) = in_f12 * fVar3;
    return;
}

// @addr 0x0014ad58
{
    return arg1 * 0x24 + 0x2614d0;
}

// @addr 0x0014ad78
{
    
    return *(arg1 + 0x261490 + 0x284) * 0x24 + 0x2614d0;
}

// @addr 0x0014ae20
{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u64 in_v0;
    u32 in_a2_lo;
    u32 in_a3_lo;
    u32 in_t0_lo;
    u32 in_t1_lo;
    int iVar4;
    int iVar5;
    u32 *puVar6;
    u32 *puVar7;
    u32 *puVar8;
    u64 *puVar9;
    
    iVar4 = *0x261710;
    if (0 < *0x261710) {
        iVar5 = *0x261710 * 0x24 + 0x2614d0;
        do {
            puVar6 = iVar5;
            puVar7 = iVar5 + -0x24;
            if (arg2 <= puVar6[-8]) break;
            puVar8 = puVar6;
            do {
                uVar1 = puVar7 + 7U & 7;
                uVar2 = puVar7 & 7;
                in_v0 = (*((puVar7 + 7U) - uVar1) << (7 - uVar1) * 8 | in_v0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                        -1L << (8 - uVar2) * 8 | *(puVar7 - uVar2) >> uVar2 * 8;
                uVar1 = puVar7 + 0xfU & 7;
                uVar2 = puVar7 + 2 & 7;
                0 = (*((puVar7 + 0xfU) - uVar1) << (7 - uVar1) * 8 |
                           0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                           *((puVar7 + 2) - uVar2) >> uVar2 * 8;
                uVar1 = puVar8 + 7U & 7;
                puVar3 = (puVar8 + 7U) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_v0 >> (7 - uVar1) * 8;
                uVar1 = puVar8 & 7;
                *(puVar8 - uVar1) = in_v0 << uVar1 * 8 | *(puVar8 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                uVar1 = puVar8 + 0xfU & 7;
                puVar3 = (puVar8 + 0xfU) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | 0 >> (7 - uVar1) * 8;
                uVar1 = puVar8 + 2 & 7;
                puVar3 = (puVar8 + 2) - uVar1;
                *puVar3 = 0 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                puVar7 = puVar7 + 0x10;
                puVar8 = puVar8 + 0x10;
            } while (puVar7 != iVar5 + -4);
            in_v0 = *puVar7;
            *puVar8 = *puVar7;
            *((*puVar6 >> 4 & 0xf) + 0x261710 + 4) = iVar4;
            iVar4 = iVar4 + -1;
            iVar5 = iVar5 + -0x24;
        } while (0 < iVar4);
    }
    puVar6 = iVar4 * 0x24 + 0x2614d0;
    *puVar6 = arg1;
    puVar6[3] = 0;
    *(puVar6 + 1) = arg2;
    puVar6[4] = in_a2_lo;
    puVar6[5] = in_a3_lo;
    *0x261710 = *0x261710 + 1;
    puVar6[6] = in_t0_lo;
    puVar6[7] = in_t1_lo;
    puVar6[8] = 0;
    *(puVar6 + 6) = 0;
    puVar6[2] = 0;
    *((arg1 >> 4 & 0xf) + 0x261710 + 4) = iVar4;
    return iVar4;
}

// @addr 0x0014af38
void fcn.0014af38(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 in_a2_lo;
    
    iVar1 = arg1 * 0x24 + 0x2614d0;
    *(iVar1 + 8) = in_a2_lo;
    *(iVar1 + 6) = arg2;
    return;
}

// @addr 0x0014b020
{
    f32 fVar1;
    int iVar2;
    u8 in_fcsr;
    
    switch(arg1) {
    case 0:
        *0x261724 = arg2;
        break;
    case 1:
        *arg2 = *0x261724;
        break;
    case 2:
        iVar2 = 0x261730;
        goto code_r0x0014aff8;
    case 3:
        iVar2 = 0x261740;
code_r0x0014aff8:
        *iVar2 = *arg2;
        break;
    case 4:
        if ((in_fcsr & 3) == 0) {
            fVar1 = ROUND(*0x261744);
        }
        else {
            fVar1 = FLOOR(*0x261744);
        }
        return fVar1;
    }
    return 0;
}

// @addr 0x0014b5c8
void fcn.0014b5c8(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 in_at;
    u64 uVar2;
    u64 *in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u64 *puVar3;
    u64 *puVar4;
    
    uVar1 = *0x2062a4;
    *arg1 = 0;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x30) = 0;
    *arg1 = uVar1;
    *(arg1 + 0x14) = uVar1;
    *(arg1 + 0x28) = uVar1;
    *(arg1 + 0x3c) = uVar1;
    if (in_a3 != NULL) {
        setCopReg(2,in_a3,*in_a3);
        setCopReg(2,in_t0,*arg1);
        setCopReg(2,in_t1,*(arg1 + 0x10));
        setCopReg(2,in_t2,*(arg1 + 0x20));
        setCopReg(2,in_t3,*(arg1 + 0x30));
        copFunction(2,0x1e7422a);
        copFunction(2,0x1e74a6a);
        copFunction(2,0x1e752aa);
        copFunction(2,0x1e75aea);
        uVar2 = getCopReg(2,in_t0);
        *arg1 = uVar2;
        uVar2 = getCopReg(2,in_t1);
        *(arg1 + 0x10) = uVar2;
        uVar2 = getCopReg(2,in_t2);
        *(arg1 + 0x20) = uVar2;
        uVar2 = getCopReg(2,in_t3);
        *(arg1 + 0x30) = uVar2;
    }
    if (arg3 != 0) {
        uVar2 = special2(*arg3,0,0x16,8);
        signalDebugBreakpointException();
        setCopReg(2,0x800,uVar2);
        copFunction(2,0x1e1093c);
        uVar2 = getCopReg(2,in_at);
        *puVar4 = uVar2;
        setCopReg(2,arg1,*puVar4);
        setCopReg(2,0x2800,*0x2062a8);
        copFunction(2,0x1e52118);
        uVar2 = getCopReg(2,arg1);
        *puVar4 = uVar2;
        sym.sceVu0RotMatrixY(*(puVar4 + 4),arg1);
        sym.sceVu0RotMatrixZ(*(puVar4 + 1),arg1);
        sym.sceVu0RotMatrixX(*puVar4,arg1);
    }
    puVar3 = arg1 + 0x30;
    if (arg2 != 0) {
        *puVar3 = *arg2;
        *(puVar3 + 1) = *(arg2 + 8);
    }
    return;
}

// @addr 0x0014b780
void fcn.0014b780(s64 arg1)

{
    u32 uVar1;
    u32 *puVar2;
    u32 in_a1_lo;
    u32 in_a1_hi;
    u32 in_a2_lo;
    u32 in_a2_hi;
    int iVar3;
    
    if (CONCAT44(in_a2_hi,in_a2_lo) == 0) {
        if (CONCAT44(in_a1_hi,in_a1_lo) == 0) {
            return;
        }
        uVar1 = *arg1;
    }
    else {
        uVar1 = *arg1;
    }
    if ((uVar1 & 0x400000) == 0) {
        puVar2 = NULL;
    }
    else {
        iVar3 = *((uVar1 & 7) * 4 + 0x1d7d30);
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
            iVar3 = iVar3 + 0x38;
        }
        puVar2 = arg1 + 0x18 + iVar3 * (uVar1 >> 0x18);
    }
    puVar2[1] = in_a2_lo;
    *puVar2 = in_a1_lo;
    return;
}

// @addr 0x0014b820
void fcn.0014b820(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    
    uVar2 = *arg1 & 7;
    iVar1 = *(uVar2 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar2 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    iVar3 = iVar1 + 0x10;
    if (arg3 == 0) {
        uVar4 = 0;
        *(iVar1 + 0x10) = 0;
        *(iVar3 + 4) = 0;
    }
    else {
        *(iVar1 + 0x10) = *arg3;
        *(iVar3 + 4) = *(arg3 + 4);
        uVar4 = *(arg3 + 8);
    }
    *(iVar3 + 8) = uVar4;
    return;
}

// @addr 0x0014b890
void fcn.0014b890(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 in_f12;
    
    uVar1 = *arg1 & 7;
    iVar2 = *(uVar1 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar1 == 2)) {
        iVar2 = iVar2 + 0x38;
    }
    *(arg1 + 0x18 + iVar2 * arg2) = in_f12;
    return;
}

// @addr 0x0014b8d8
void fcn.0014b8d8(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    int iVar1;
    u32 *puVar2;
    u32 *in_t0;
    u32 in_t1_lo;
    u32 uVar3;
    s64 iVar4;
    
    uVar3 = *arg1 & 7;
    iVar1 = *(uVar3 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar3 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    puVar2 = iVar1;
    *puVar2 = *in_t0;
    iVar4 = iVar1 + 0x10;
    puVar2[3] = in_t1_lo;
    puVar2[1] = in_t0[1];
    puVar2[2] = in_t0[2];
    if (arg3 == 0) {
        puVar2[4] = 0;
        *(iVar4 + 8) = 0;
        *(iVar4 + 4) = 0;
    }
    else {
        puVar2[4] = *arg3;
        *(iVar4 + 4) = *(arg3 + 4);
        *(iVar4 + 8) = *(arg3 + 8);
    }
    *(iVar4 + 0xc) = noname_2;
    return;
}

// @addr 0x0014b970
void fcn.0014b970(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    s64 iVar2;
    u32 uVar3;
    s64 iVar4;
    u32 uVar5;
    
    uVar3 = *arg1 & 7;
    iVar1 = *(uVar3 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar3 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    iVar2 = iVar1;
    iVar4 = iVar1 + 0x10;
    if (arg3 == 0) {
        uVar5 = 0;
        *(iVar4 + 4) = 0;
        *(iVar2 + 0x10) = 0;
    }
    else {
        *(iVar2 + 0x10) = *arg3;
        *(iVar4 + 4) = *(arg3 + 4);
        uVar5 = *(arg3 + 8);
    }
    *(iVar4 + 8) = uVar5;
    iVar4 = iVar1 + 0x20;
    if (arg4 == 0) {
        uVar5 = 0;
        *(iVar2 + 0x20) = 0;
        *(iVar4 + 4) = 0;
    }
    else {
        *(iVar2 + 0x20) = *arg4;
        *(iVar4 + 4) = *(arg4 + 4);
        uVar5 = *(arg4 + 8);
    }
    *(iVar4 + 8) = uVar5;
    return;
}

// @addr 0x0014ba58
void fcn.0014ba58(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    int iVar1;
    u32 *puVar2;
    u32 *in_t0;
    u32 *in_t1;
    u32 in_t2_lo;
    u32 uVar3;
    s64 iVar4;
    
    uVar3 = *arg1 & 7;
    iVar1 = *(uVar3 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar3 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    puVar2 = iVar1;
    *puVar2 = *in_t1;
    iVar4 = iVar1 + 0x10;
    puVar2[3] = in_t2_lo;
    puVar2[1] = in_t1[1];
    puVar2[2] = in_t1[2];
    if (arg3 == 0) {
        puVar2[4] = 0;
        *(iVar4 + 8) = 0;
        *(iVar4 + 4) = 0;
    }
    else {
        puVar2[4] = *arg3;
        *(iVar4 + 4) = *(arg3 + 4);
        *(iVar4 + 8) = *(arg3 + 8);
    }
    *(iVar4 + 0xc) = noname_2;
    iVar4 = iVar1 + 0x20;
    if (in_t0 == NULL) {
        puVar2[8] = 0;
        *(iVar4 + 8) = 0;
        *(iVar4 + 4) = 0;
    }
    else {
        puVar2[8] = *in_t0;
        *(iVar4 + 4) = in_t0[1];
        *(iVar4 + 8) = in_t0[2];
    }
    *(iVar4 + 0xc) = noname_2;
    return;
}

// @addr 0x0014bb28
void fcn.0014bb28(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    u32 uVar1;
    u64 uVar2;
    f32 fVar3;
    int iVar4;
    s64 iVar5;
    f32 in_t0_lo;
    u32 uVar6;
    int iVar7;
    f32 *pfVar8;
    int iVar9;
    f32 *pfVar10;
    u64 *puVar11;
    int iVar12;
    int iVar13;
    f32 *pfVar14;
    f32 fVar15;
    f32 fVar16;
    f32 fVar17;
    f32 in_f20;
    f32 fVar18;
    u32 in_fcsr;
    
    pfVar14[0x1c] = in_f20;
    pfVar14[4] = noname_2;
    uVar1 = *arg1;
    pfVar14[5] = in_t0_lo;
    uVar6 = uVar1 & 7;
    iVar4 = arg1 + 0x18;
    iVar5 = iVar4;
    iVar7 = *(uVar6 * 4 + 0x1d7d30);
    if ((uVar1 & 0x2000) == 0) {
        if (uVar6 == 2) {
            iVar7 = iVar7 + 0x38;
        }
    }
    iVar13 = arg3;
    iVar4 = iVar4 + iVar7 * arg2;
    puVar11 = iVar4;
    setCopReg(2,iVar5,*arg3);
    setCopReg(2,arg2,*(iVar13 + 0x10));
    copFunction(2,0x1e521a8);
    uVar2 = getCopReg(2,noname_2);
    *pfVar14 = uVar2;
    setCopReg(2,iVar5,*pfVar14);
    setCopReg(2,arg2,*(iVar13 + 0x20));
    copFunction(2,0x1e521a8);
    uVar2 = getCopReg(2,noname_2);
    *pfVar14 = uVar2;
    setCopReg(2,iVar5,*pfVar14);
    setCopReg(2,0x2800,*0x2062ac);
    copFunction(2,0x1e52118);
    uVar2 = getCopReg(2,iVar5);
    *pfVar14 = uVar2;
    setCopReg(2,iVar5,*pfVar14);
    setCopReg(2,0x2800,*0x2062b0);
    copFunction(2,0x1e52140);
    copFunction(2,0x1e5297c);
    copFunction(2,0x1e5293c);
    uVar2 = getCopReg(2,arg2);
    *pfVar14 = uVar2;
    *puVar11 = 0;
    iVar7 = iVar4 + 0x10;
    iVar12 = 5;
    iVar9 = iVar13 + 0x50;
    iVar5 = 0x32;
    fVar18 = *0x2062b4;
    do {
        pfVar10 = iVar9;
        pfVar8 = iVar7;
        *puVar11 = *puVar11 | (iVar7 - iVar4 >> 3 & 0x3ffU) << iVar5;
        if (iVar12 == 4) {
            iVar7 = iVar7 + 8;
            fcn.0014b310(pfVar8,arg3,iVar13 + 0x10,iVar13 + 0x20);
        }
        else if (iVar12 == 5) {
            fVar16 = pfVar14[1];
            *pfVar8 = *pfVar14;
            pfVar8[3] = fVar18;
            fVar15 = pfVar14[2];
            pfVar8[1] = fVar16;
            pfVar8[2] = fVar15;
            iVar7 = iVar7 + 0x10;
        }
        else {
            fVar17 = pfVar10[2];
            fVar15 = *pfVar10 - *pfVar14;
            *(pfVar8 + 6) = 0;
            fVar16 = pfVar14[2];
            if ((in_fcsr & 3) == 0) {
                fVar15 = ROUND(fVar15);
            }
            else {
                fVar15 = FLOOR(fVar15);
            }
            if ((in_fcsr & 3) == 0) {
                fVar3 = ROUND(pfVar10[1] - pfVar14[1]);
            }
            else {
                fVar3 = FLOOR(pfVar10[1] - pfVar14[1]);
            }
            *pfVar8 = fVar15;
            if ((in_fcsr & 3) == 0) {
                fVar15 = ROUND(fVar17 - fVar16);
            }
            else {
                fVar15 = FLOOR(fVar17 - fVar16);
            }
            *(pfVar8 + 2) = fVar3;
            *(pfVar8 + 1) = fVar15;
            iVar7 = iVar7 + 8;
        }
        iVar9 = iVar9 + -0x10;
        iVar12 = iVar12 + -1;
        iVar5 = iVar5 + -10;
    } while (-1 < iVar12);
    *(puVar11 + 0xc) = pfVar14[5];
    *(puVar11 + 1) = pfVar14[4];
    return;
}

// @addr 0x0014bd48
void fcn.0014bd48(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    u32 uVar1;
    u32 *in_t0;
    u32 in_t1_lo;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 *puVar5;
    u64 *puVar6;
    
    uVar2 = *arg1 & 7;
    iVar4 = *(uVar2 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar2 == 2)) {
        iVar4 = iVar4 + 0x38;
    }
    iVar4 = arg1 + 0x18 + iVar4 * arg2;
    puVar5 = iVar4;
    *puVar5 = *in_t0;
    iVar3 = iVar4 + 0x10;
    puVar5[3] = in_t1_lo;
    puVar5[1] = in_t0[1];
    puVar5[2] = in_t0[2];
    if (arg3 == 0) {
        puVar5[4] = 0;
        *(iVar3 + 8) = 0;
        *(iVar3 + 4) = 0;
    }
    else {
        puVar5[4] = *arg3;
        *(iVar3 + 4) = *(arg3 + 4);
        *(iVar3 + 8) = *(arg3 + 8);
    }
    *(iVar3 + 0xc) = noname_2;
    sym.memset(iVar4 + 0x20,0,0x40);
    uVar1 = *0x2062b8;
    puVar5[8] = *0x2062b8;
    puVar5[0x17] = uVar1;
    puVar5[0x12] = uVar1;
    puVar5[0xd] = uVar1;
    puVar5[0x14] = *arg3;
    puVar5[0x15] = *(arg3 + 4);
    puVar5[0x16] = *(arg3 + 8);
    return;
}

// @addr 0x0014be48
void fcn.0014be48(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    
    uVar2 = *arg1 & 7;
    iVar1 = *(uVar2 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar2 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    iVar3 = iVar1 + 0x10;
    if (arg3 == 0) {
        uVar4 = 0;
        *(iVar1 + 0x10) = 0;
        *(iVar3 + 4) = 0;
    }
    else {
        *(iVar1 + 0x10) = *arg3;
        *(iVar3 + 4) = *(arg3 + 4);
        uVar4 = *(arg3 + 8);
    }
    *(iVar3 + 8) = uVar4;
    return;
}

// @addr 0x0014bf10
void fcn.0014bf10(s64 arg1,s64 arg2,u64 noname_2,s64 arg3)

{
    int iVar1;
    u32 *puVar2;
    u32 *in_t0;
    u32 in_t1_lo;
    u32 uVar3;
    s64 iVar4;
    
    uVar3 = *arg1 & 7;
    iVar1 = *(uVar3 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar3 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    puVar2 = iVar1;
    *puVar2 = *in_t0;
    iVar4 = iVar1 + 0x10;
    puVar2[1] = in_t0[1];
    puVar2[2] = in_t0[2];
    if (arg3 == 0) {
        puVar2[4] = 0;
        *(iVar4 + 8) = 0;
        *(iVar4 + 4) = 0;
    }
    else {
        puVar2[4] = *arg3;
        *(iVar4 + 4) = *(arg3 + 4);
        *(iVar4 + 8) = *(arg3 + 8);
    }
    *(iVar4 + 0xc) = noname_2;
    puVar2[3] = in_t1_lo;
    return;
}

// @addr 0x0014bfa8
void fcn.0014bfa8(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    
    uVar2 = *arg1 & 7;
    iVar1 = *(uVar2 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar2 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    iVar1 = arg1 + 0x18 + iVar1 * arg2;
    iVar3 = iVar1 + 0x10;
    if (arg3 == 0) {
        uVar4 = 0;
        *(iVar1 + 0x10) = 0;
        *(iVar3 + 4) = 0;
    }
    else {
        *(iVar1 + 0x10) = *arg3;
        *(iVar3 + 4) = *(arg3 + 4);
        uVar4 = *(arg3 + 8);
    }
    *(iVar3 + 8) = uVar4;
    return;
}

// @addr 0x0014c1d0
void fcn.0014c1d0(s64 arg1)

{
    u64 in_at;
    u64 in_v0;
    u64 uVar1;
    u64 uVar2;
    int iVar3;
    int in_a1_lo;
    u32 in_a1_hi;
    u64 *in_a2;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 *puVar9;
    
    iVar3 = arg1;
    puVar7 = iVar3 + (*arg1 >> 0x2f & 0x1ff8);
    uVar1 = special2(puVar7[1],*puVar7,0xe,9);
    *puVar9 = uVar1;
    if (CONCAT44(in_a1_hi,in_a1_lo) != 0) {
        iVar5 = 3;
        iVar6 = in_a1_lo + 0x30;
        iVar4 = 0x1e;
        do {
            puVar7 = iVar6;
            uVar2 = special2(*(iVar3 + (((*arg1 >> iVar4 & 0x3ff) << 0x23) >> 0x20)),0,0x16,8);
            signalDebugBreakpointException();
            setCopReg(2,0x800,uVar2);
            copFunction(2,0x1e1093c);
            uVar1 = getCopReg(2,in_at);
            *puVar7 = uVar1;
            setCopReg(2,arg1,*puVar7);
            setCopReg(2,CONCAT44(in_a1_hi,in_a1_lo),*puVar9);
            copFunction(2,0x1e521a8);
            uVar1 = getCopReg(2,in_a2);
            *puVar7 = uVar1;
            iVar6 = iVar6 + -0x10;
            iVar5 = iVar5 + -1;
            iVar4 = iVar4 + -10;
        } while (-1 < iVar5);
        puVar7 = *(arg1 + 8);
        iVar5 = 3;
        if (puVar7 != NULL) {
            while( true ) {
                puVar8 = in_a1_lo + iVar5 * 0x10;
                setCopReg(2,in_at,*puVar8);
                setCopReg(2,in_v0,*puVar7);
                setCopReg(2,uVar2,puVar7[2]);
                setCopReg(2,arg1,puVar7[4]);
                setCopReg(2,CONCAT44(in_a1_hi,in_a1_lo),puVar7[6]);
                copFunction(2,0x1c111bc);
                copFunction(2,0x1c118bd);
                copFunction(2,0x1c120be);
                copFunction(2,0x1c0284b);
                uVar1 = getCopReg(2,in_at);
                *puVar8 = uVar1;
                iVar5 = iVar5 + -1;
                if (iVar5 < 0) break;
                puVar7 = *(arg1 + 8);
            }
        }
    }
    if (in_a2 != NULL) {
        uVar1 = special2(*(iVar3 + (*arg1 >> 0x25 & 0x1ff8)),0,0x16,8);
        signalDebugBreakpointException();
        setCopReg(2,0x800,uVar1);
        copFunction(2,0x1e1093c);
        uVar1 = getCopReg(2,in_at);
        *in_a2 = uVar1;
        setCopReg(2,arg1,*in_a2);
        setCopReg(2,in_a2,*in_a2);
        iVar4 = *0x2062bc;
        setCopReg(2,0x2800,iVar4);
        copFunction(2,0x1c52198);
        uVar1 = getCopReg(2,in_a2);
        *in_a2 = uVar1;
        puVar7 = *(arg1 + 8);
        *(in_a2 + 0xc) = (0x40 >> (*arg1 >> 0x3c)) * 1000;
        if (puVar7 != NULL) {
            setCopReg(2,in_at,*in_a2);
            setCopReg(2,in_v0,*puVar7);
            setCopReg(2,iVar4,puVar7[2]);
            setCopReg(2,puVar7,puVar7[4]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c1204a);
            uVar1 = getCopReg(2,in_at);
            *in_a2 = uVar1;
        }
    }
    return;
}

// @addr 0x0014c620
{
    u8 uVar1;
    s64 iVar2;
    s64 iVar3;
    u64 uVar4;
    s64 iVar5;
    u64 *puVar6;
    s64 iVar7;
    int iVar8;
    u32 uVar9;
    u64 *puVar10;
    s64 *piVar11;
    
    puVar6 = arg1 + 0x20;
    piVar11 = *(arg1 + 0x1c);
    if (piVar11 != NULL) {
        iVar2 = *piVar11;
        iVar3 = piVar11[2];
        iVar5 = piVar11[4];
        iVar7 = piVar11[6];
        *arg2 = iVar2;
        *(arg2 + 0x10) = iVar3;
        *(arg2 + 0x20) = iVar5;
        *(arg2 + 0x30) = iVar7;
        return iVar2;
    }
    uVar9 = 0x40;
    puVar10 = arg2;
    if (((puVar6 | arg2) & 0xf) == 0) {
        do {
            uVar9 = uVar9 - 0x20;
            iVar8 = puVar6;
            *puVar10 = *puVar6;
            puVar6 = iVar8 + 0x20;
            *(puVar10 + 0x10) = *(iVar8 + 0x10);
            puVar10 = puVar10 + 0x20;
        } while (0x1f < uVar9);
        if (7 < uVar9) {
            do {
                uVar4 = *puVar6;
                uVar9 = uVar9 - 8;
                puVar6 = puVar6 + 8;
                *puVar10 = uVar4;
                puVar10 = puVar10 + 8;
            } while (7 < uVar9);
        }
        iVar8 = uVar9 - 1;
    }
    else {
        iVar8 = 0x3f;
    }
    for (; iVar8 != -1; iVar8 = iVar8 + -1) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar10 = uVar1;
        puVar10 = puVar10 + 1;
    }
    return arg2;
}

// @addr 0x0014c680
void fcn.0014c680(s64 arg1,s64 arg2,s64 arg3)

{
    u64 extraout_at;
    u64 *puVar1;
    u64 uVar2;
    int iVar3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar4;
    s64 iVar5;
    u32 uVar6;
    u64 uVar7;
    u64 uVar8;
    int *piVar9;
    u64 *puVar10;
    
    if (arg3 == 0) {
        return;
    }
    iVar4 = arg1 + 0x18;
    iVar5 = iVar4;
    uVar7 = *arg1 & 7;
    uVar8 = *arg1 & 0x2000;
    piVar9 = uVar7 * 4 + 0x1d7d30;
    iVar3 = *piVar9;
    if (uVar8 == 0) {
        piVar9 = uVar7 ^ 2;
        if (piVar9 == NULL) {
            iVar3 = iVar3 + 0x38;
        }
    }
    puVar1 = func_0x0014c828(arg1,iVar4 + iVar3 * arg2);
    iVar3 = *(arg3 + 0x1c);
    if (iVar3 == 0) {
        iVar3 = 0x21a9b0;
        sym.memcpy(0x21a9b0,arg3 + 0x20,0x40);
    }
    uVar2 = sym.sceVu0InversMatrix(0x21a9b0,iVar3);
    if (puVar1 != NULL) {
        setCopReg(2,in_t0,*0x21a9b0);
        setCopReg(2,in_t1,*0x21a9c0);
        setCopReg(2,in_t2,*0x21a9d0);
        setCopReg(2,iVar5,*0x21a9e0);
        setCopReg(2,uVar7,*puVar1);
        setCopReg(2,uVar8,puVar1[2]);
        setCopReg(2,piVar9,puVar1[4]);
        setCopReg(2,0x21a9b0,puVar1[6]);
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
        *0x21a9c0 = getCopReg(2,uVar2);
        copFunction(2,0x1ef41bc);
        copFunction(2,0x1ef48bd);
        copFunction(2,0x1ef50be);
        copFunction(2,0x1ef588b);
        *0x21a9d0 = getCopReg(2,extraout_at);
        *0x21a9e0 = getCopReg(2,uVar2);
    }
    uVar6 = *arg1 & 7;
    iVar3 = *(uVar6 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar6 == 2)) {
        iVar3 = iVar3 + 0x38;
    }
    iVar5 = arg1 + 0x18 + iVar3 * arg2;
    switch(*arg1 & 7) {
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

// @addr 0x0014d3c0
void fcn.0014d3c0(s64 arg1)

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
    
    if (arg1 == 0) {
        return;
    }
    if ((*arg1 & 0x100) != 0) {
        func_0x0014d048();
    }
    *(/* sp */ 0 + -0x10) = puVar12[1];
    if (arg1 != 0) {
        piVar5 = func_0x00120be8();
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

// @addr 0x0014d410
void fcn.0014d410(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    u8 *puVar3;
    s64 iVar4;
    
    iVar1 = arg2 + -1;
    if (-1 < iVar1) {
        iVar2 = iVar1 * 0x18 + arg1;
        do {
            puVar3 = iVar2;
            *puVar3 = arg3 << 4 | 4;
            iVar1 = iVar1 + -1;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3[1] = 0;
            puVar3[0xc] = 0xff;
            puVar3[0xd] = 0xff;
            puVar3[6] = 0xff;
            puVar3[7] = 0xff;
            puVar3[4] = 0xff;
            puVar3[5] = 0xff;
            puVar3[8] = 0;
            puVar3[9] = 0;
            puVar3[10] = 0;
            puVar3[0xb] = 0;
            puVar3[0x10] = 0;
            puVar3[0x11] = 0;
            puVar3[0x12] = 0;
            puVar3[0x13] = 0;
            iVar2 = iVar2 + -0x18;
        } while (-1 < iVar1);
    }
    iVar4 = arg1 + arg2 * 0x18;
    *(iVar4 + -0x18) = *(iVar4 + -0x18) | 1;
    return;
}

// @addr 0x0014d7c0
u32 * fcn.0014d7c0(s64 arg1,s64 arg2)

{
    u32 *puVar1;
    u8 uVar2;
    u32 uVar3;
    int iVar4;
    s64 iVar5;
    u32 *puVar6;
    u32 uVar7;
    s64 iVar8;
    s16 iVar9;
    s16 iVar10;
    u16 uVar11;
    u32 *puVar12;
    int iVar13;
    u64 *puVar14;
    u64 *puVar15;
    u64 uVar16;
    
    uVar7 = arg2 + 0xfU & 0xfffffff0;
    uVar16 = *puVar14;
    puVar15[7] = uVar16;
    do {
        iVar9 = *(arg1 + 6);
        if (iVar9 < 0) {
            iVar9 = *(arg1 + 2);
        }
        else {
            if (iVar9 == 0) {
                puVar12 = NULL;
                puVar6 = puVar12;
            }
            else {
                puVar12 = *(arg1 + 8) + iVar9 * 0x10;
                puVar6 = puVar12;
            }
            while (puVar6 != NULL) {
                uVar3 = *puVar6;
                iVar5 = fcn.0014ad78(uVar3 >> 4 & 0xf);
                iVar4 = *((uVar3 & 7) * 4 + 0x1d7d30);
                if (((uVar3 & 0x2000) == 0) && ((uVar3 & 7) == 2)) {
                    iVar4 = iVar4 + 0x38;
                }
                iVar4 = iVar4 * (uVar3 >> 0x18);
                iVar13 = iVar4 + 0x18;
                if ((uVar3 & 0x400000) != 0) {
                    iVar13 = iVar4 + 0x20;
                }
                if ((uVar3 & 0x100000) != 0) {
                    iVar13 = iVar13 + 0x18;
                }
                iVar4 = puVar6;
                if (iVar13 + *(iVar5 + 6) == uVar7) {
                    if (puVar12 == puVar6) {
                        if (puVar6[1] == 0) {
                            iVar13 = 0;
                        }
                        else {
                            iVar13 = iVar4 + puVar6[1] * 0x10;
                        }
                        uVar11 = 0xffff;
                        if (iVar13 != 0) {
                            iVar13 = iVar13 - *(arg1 + 8);
                            if (iVar13 < 0) {
                                iVar13 = iVar13 + 0xf;
                            }
                            uVar11 = iVar13 >> 4;
                        }
                        *(arg1 + 6) = uVar11;
                        uVar7 = *puVar6;
                    }
                    else {
                        uVar7 = *puVar6;
                    }
                    if ((uVar7 & 0x100) != 0) {
                        *puVar6 = uVar7 & 0xfffffeff;
                        if (puVar6[1] == 0) {
                            iVar5 = 0;
                        }
                        else {
                            iVar5 = iVar4 + puVar6[1] * 0x10;
                        }
                        if (puVar6[2] == 0) {
                            iVar8 = 0;
                        }
                        else {
                            iVar8 = iVar4 + puVar6[2] * 0x10;
                        }
                        if (iVar5 != 0) {
                            iVar4 = 0;
                            if (iVar8 != 0) {
                                iVar4 = iVar8 - iVar5;
                                if (iVar4 < 0) {
                                    iVar4 = iVar4 + 0xf;
                                }
                                iVar4 = iVar4 >> 4;
                            }
                            *(iVar5 + 8) = iVar4;
                        }
                        if (iVar8 == 0) {
                            puVar6[2] = 0;
                        }
                        else {
                            iVar4 = 0;
                            if (iVar5 != 0) {
                                iVar4 = iVar5 - iVar8;
                                if (iVar4 < 0) {
                                    iVar4 = iVar4 + 0xf;
                                }
                                iVar4 = iVar4 >> 4;
                            }
                            *(iVar8 + 4) = iVar4;
                            puVar6[2] = 0;
                        }
                        puVar6[1] = 0;
                    }
                    uVar2 = *(arg1 + 1);
                    goto code_r0x0014e100;
                }
                puVar1 = puVar6 + 1;
                puVar6 = NULL;
                if (*puVar1 != 0) {
                    puVar6 = iVar4 + *puVar1 * 0x10;
                }
            }
            iVar9 = *(arg1 + 2);
        }
        if (uVar7 < 0x1b00 - iVar9) {
            iVar4 = *(arg1 + 8);
            iVar10 = iVar9 + uVar7;
            if (iVar4 == 0) {
                iVar4 = func_0x00120970(0xffffffffffffffff,0x1b00,0);
                if (iVar4 != 0) {
                    func_0x00120f20(iVar4,0x32);
                }
                *(arg1 + 6) = 0xff;
                *(arg1 + 7) = 0xff;
                *(arg1 + 8) = iVar4;
                iVar9 = 0;
                *(arg1 + 4) = 0xff;
                *(arg1 + 5) = 0xff;
                *(arg1 + 0xc) = 0xff;
                *(arg1 + 0xd) = 0xff;
                *(arg1 + 2) = 0;
                *(arg1 + 3) = 0;
                *(arg1 + 1) = 0;
                iVar10 = uVar7;
            }
            uVar2 = *(arg1 + 1);
            *(arg1 + 2) = iVar10;
            puVar6 = iVar4 + iVar9;
code_r0x0014e100:
            *(arg1 + 1) = uVar2 + 1;
            return puVar6;
        }
        uVar2 = *arg1;
        arg1 = arg1 + 0x18;
        if ((uVar2 & 1) != 0) {
            return NULL;
        }
    } while( true );
}

// @addr 0x0014da18
{
    s16 iVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    s64 iVar6;
    s64 iVar7;
    u8 *puVar8;
    
    if (*0x21a9f8 == 0) {
        return 0;
    }
    do {
        iVar2 = *0x21a9f8 + 0x30;
        iVar3 = iVar2;
        if (*0x21a9fc < 0) {
            *0x21a9fc = *(iVar3 + -0x18) * *(iVar3 + -0x16) * *(iVar3 + -0x14) + -1;
        }
        if (-1 < *0x21a9fc) {
            do {
                iVar4 = *(iVar3 + -8) + *(iVar3 + -10) * *0x21a9fc;
                iVar1 = *iVar4;
                if ((iVar1 != 0x7fff) &&
                   (uVar5 = *(iVar4 + *0x21aa00 / 2 + 2) >> ((*0x21aa00 & 1) << 2) & 0xf, uVar5 != 0xf)) {
                    if (*0x21a9f4 == 0) {
                        *0x21a9f4 = (iVar1 + uVar5) * 0x18 + *(iVar3 + -4);
                    }
                    do {
                        if (*0x21a9f0 == 0) {
                            *0x21a9f0 = *(*0x21a9f4 + 8);
                            iVar6 = *0x21a9f0;
                            if (iVar6 != 0) goto code_r0x0014dafc;
                        }
                        else {
                            iVar6 = *0x21a9f0;
code_r0x0014dafc:
                            do {
                                iVar7 = iVar6 + *(iVar6 + 4) * 0x10;
                                if (*(iVar6 + 4) == 0) {
                                    iVar7 = 0;
                                }
                                *0x21a9f0 = iVar7;
                                if ((*(iVar6 + 0x10) == *0x21aa04) || (*0x21aa04 == 0)) {
                                    if (iVar7 != 0) {
                                        return iVar6;
                                    }
                                    if ((**0x21a9f4 & 1) == 0) {
                                        *0x21a9f4 = *0x21a9f4 + 0x18;
                                        return iVar6;
                                    }
                                    *0x21a9f4 = 0;
                                    *0x21a9fc = *0x21a9fc + -1;
                                    if (*0x21a9fc < 0) {
                                        *0x21a9f8 = 0;
                                        if ((*(iVar3 + -0x10) & 1) == 0) {
                                            *0x21a9f8 = iVar2;
                                        }
                                        return iVar6;
                                    }
                                    *0x21a9f4 = 0;
                                    return iVar6;
                                }
                                iVar6 = iVar7;
                            } while (iVar7 != 0);
                        }
                        puVar8 = *0x21a9f4;
                        *0x21a9f4 = *0x21a9f4 + 0x18;
                    } while ((*puVar8 & 1) == 0);
                    *0x21a9f4 = 0;
                }
                *0x21a9fc = *0x21a9fc + -1;
            } while (-1 < *0x21a9fc);
        }
        if ((*(iVar3 + -0x10) & 1) != 0) {
            return 0;
        }
        *0x21a9f8 = iVar2;
    } while( true );
}

// @addr 0x0014dbf8
{
    s16 iVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    s64 iVar6;
    s64 iVar7;
    u8 *puVar8;
    
    *0x21a9f0 = 0;
    *0x21aa04 = noname_0;
    *0x21a9fc = -1;
    *0x21aa00 = arg1;
    *0x21a9f4 = 0;
    fcn.0014b020(1,0x21a9f8);
    if (*0x21a9f8 == 0) {
        return 0;
    }
    do {
        iVar2 = *0x21a9f8 + 0x30;
        iVar3 = iVar2;
        if (*0x21a9fc < 0) {
            *0x21a9fc = *(iVar3 + -0x18) * *(iVar3 + -0x16) * *(iVar3 + -0x14) + -1;
        }
        if (-1 < *0x21a9fc) {
            do {
                iVar4 = *(iVar3 + -8) + *(iVar3 + -10) * *0x21a9fc;
                iVar1 = *iVar4;
                if ((iVar1 != 0x7fff) &&
                   (uVar5 = *(iVar4 + *0x21aa00 / 2 + 2) >> ((*0x21aa00 & 1) << 2) & 0xf, uVar5 != 0xf)) {
                    if (*0x21a9f4 == 0) {
                        *0x21a9f4 = (iVar1 + uVar5) * 0x18 + *(iVar3 + -4);
                    }
                    do {
                        if (*0x21a9f0 == 0) {
                            *0x21a9f0 = *(*0x21a9f4 + 8);
                            iVar6 = *0x21a9f0;
                            if (iVar6 != 0) goto code_r0x0014dafc;
                        }
                        else {
                            iVar6 = *0x21a9f0;
code_r0x0014dafc:
                            do {
                                iVar7 = iVar6 + *(iVar6 + 4) * 0x10;
                                if (*(iVar6 + 4) == 0) {
                                    iVar7 = 0;
                                }
                                *0x21a9f0 = iVar7;
                                if ((*(iVar6 + 0x10) == *0x21aa04) || (*0x21aa04 == 0)) {
                                    if (iVar7 != 0) {
                                        return iVar6;
                                    }
                                    if ((**0x21a9f4 & 1) == 0) {
                                        *0x21a9f4 = *0x21a9f4 + 0x18;
                                        return iVar6;
                                    }
                                    *0x21a9f4 = 0;
                                    *0x21a9fc = *0x21a9fc + -1;
                                    if (*0x21a9fc < 0) {
                                        *0x21a9f8 = 0;
                                        if ((*(iVar3 + -0x10) & 1) == 0) {
                                            *0x21a9f8 = iVar2;
                                        }
                                        return iVar6;
                                    }
                                    *0x21a9f4 = 0;
                                    return iVar6;
                                }
                                iVar6 = iVar7;
                            } while (iVar7 != 0);
                        }
                        puVar8 = *0x21a9f4;
                        *0x21a9f4 = *0x21a9f4 + 0x18;
                    } while ((*puVar8 & 1) == 0);
                    *0x21a9f4 = 0;
                }
                *0x21a9fc = *0x21a9fc + -1;
            } while (-1 < *0x21a9fc);
        }
        if ((*(iVar3 + -0x10) & 1) != 0) {
            return 0;
        }
        *0x21a9f8 = iVar2;
    } while( true );
}
