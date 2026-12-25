/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 115 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x001205a8
void fcn_001205a8(s64 arg1,s64 arg2)

{
    u64 *puVar1;
    
    memset(arg1,0,0x3c);
    *arg1 = arg2;
    return;
}

// @addr 0x00120618
void * fcn_00120618(s64 arg1,s64 arg2)

{
    s64 iVar1;
    void *s;
    u64 *puVar2;
    
    if (((arg2 & 0x20000U) != 0) && (iVar1 = func_0x00120ef0(0), iVar1 < 0x80000)) {
        return NULL;
    }
    s = func_0x00120970(0xffffffffffffffff,arg1,0x10);
    if (s != NULL) {
        func_0x00120f20(s,1);
        memset(s,0,arg1);
    }
    return s;
}

// @addr 0x001206b0
void fcn_001206b0(void)

{
    MGS3_RAM(u32, 0x001d6774) = 6;
    return;
}

// @addr 0x001206c0
void fcn_001206c0(void)

{
    u32 uVar1;
    int *piVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    func_0x00122098();
    func_0x001208f0(0,0xd20000,0xe00000);
    uVar5 = *puVar3;
    puVar4[4] = uVar5;
    piVar2 = MGS3_RAM(s32, 0x00252554);
    if (piVar2 < 0xd20000) {
        uVar1 = piVar2[1];
        while( true ) {
            if ((uVar1 != 0) && (uVar1 >> 0x18 != 0x60)) {
                func_0x001225e0(piVar2 + 0x10,uVar1 | 0x80000000,3,*piVar2);
            }
            piVar2 = piVar2 + *piVar2;
            if (0xd1ffff < piVar2) break;
            uVar1 = piVar2[1];
        }
    }
    return;
}

// @addr 0x00120808
void fcn_00120808(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    fcn_001226b8();
    fcn_001206c0();
    fcn_001206b0();
    fcn_00122038();
    fcn_00121390();
    fcn_00123678();
    fcn_001239e8();
    fcn_00121428(fcn_00120618);
    fcn_00121438(0x120ca8);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x205b00;
    fcn_00121850(0x215f10,MGS3_RAM(u32, 0x00205b10),fcn_001206f0,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    MGS3_RAM(u32, 0x001d6770) = 0;
    MGS3_RAM(u32, 0x00215f00) = MGS3_RAM(u32, 0x10000800);
    MGS3_RAM(u32, 0x001d6780) = 0;
    return;
}

// @addr 0x001208d8
void fcn_001208d8(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0xc) = in_a1_lo;
    *(arg1 + 8) = 0;
    *(arg1 + 4) = 0;
    *arg1 = 0;
    return;
}

// @addr 0x00121378
void fcn_00121378(s64 arg1)

{
    *(arg1 + 0x10) = arg1;
    *(arg1 + 0xc) = 0xff000000;
    *arg1 = arg1;
    return;
}

// @addr 0x00121390
void fcn_00121390(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = 0x215f70;
    iVar3 = 0;
    memset(0x215f50,0,0x720);
    do {
        fcn_00121378(iVar2);
        fcn_00121378(iVar2 + 0x40);
        iVar1 = iVar3 + 0x1d67c0;
        iVar3 = iVar3 + 1;
        *(iVar2 + 0x80) = *iVar1;
        iVar2 = iVar2 + 0x90;
    } while (iVar3 < 0xc);
    fcn_00121378(0x216630);
    MGS3_RAM(u32, 0x00215f54) = 1;
    return;
}

// @addr 0x00121428
void fcn_00121428(u32 param_1)

{
    MGS3_RAM(u32, 0x00215f5c) = param_1;
    return;
}

// @addr 0x00121438
void fcn_00121438(u32 param_1)

{
    MGS3_RAM(u32, 0x00215f60) = param_1;
    return;
}

// @addr 0x00121448
u64 fcn_00121448(s64 arg1)

{
    u64 uVar1;
    
    uVar1 = MGS3_RAM(u32, 0x00215f54);
    MGS3_RAM(u32, 0x00215f54) = MGS3_RAM(u32, 0x00215f54) + 1;
    return uVar1 << 0x1c | arg1 >> 4;
}

// @addr 0x00121480
//WARNING: Possible PIC construction at 0x00121a28: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00121a30)

void fcn_00121480(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    u64 uVar3;
    int *piVar4;
    s64 iVar5;
    s64 iVar6;
    s64 iVar7;
    u64 uVar8;
    int iVar9;
    s64 *piVar10;
    s64 *piVar11;
    s64 iVar12;
    
    piVar10 = iVar9 + -0x40;
    uVar8 = 0;
    piVar4 = *(arg1 + 0x2c);
    if (piVar4 != NULL) {
        iVar1 = piVar4[1];
        while (iVar1 != NULL) {
            if ((arg2 == 0xff0000) || (*piVar4 != -1)) {
                if (*piVar4 == arg2) {
                    iVar2 = piVar4[2];
                    goto code_r0x001214ec;
                }
            }
            else {
                iVar2 = piVar4[2];
code_r0x001214ec:
                uVar3 = (*iVar1)(arg1,arg2,arg3,iVar2);
                uVar8 = uVar8 | uVar3;
                if ((uVar8 & 2) != 0) break;
            }
            piVar4 = piVar4 + 0xc;
            iVar1 = piVar4[1];
        }
    }
    iVar5 = *piVar10;
    if ((uVar8 & 4) != 0) {
        return;
    }
    if (arg2 == 0xff0000) {
        iVar6 = piVar10[1];
        iVar7 = piVar10[2];
        iVar5 = piVar10[7];
        iVar9 = iVar9 + -0x10;
        *iVar9 = *piVar10;
        iVar9[1] = iVar5;
        if ((*(arg1 + 0xc) & 1) == 0) {
            if ((*(arg1 + 0xc) & 4) == 0) {
                iVar9 = *(arg1 + 0x20);
            }
            else {
                func_0x00121990(arg1);
                iVar9 = *(arg1 + 0x20);
            }
            if (iVar9 == 0) {
                func_0x001216d8(arg1);
                func_0x00121760(arg1);
                *(arg1 + 0x18) = 0;
            }
            else {
                *(arg1 + 4) = 0x121a08;
            }
            return;
        }
        arg2 = 0xff0000;
        iVar12 = 0x121a30;
        arg3 = 0;
        iVar5 = arg1;
    }
    else {
        iVar7 = piVar10[2];
        iVar6 = piVar10[1];
        iVar12 = piVar10[7];
    }
    piVar11 = iVar9 + -0x20;
    piVar11[1] = iVar6;
    piVar11[2] = iVar7;
    *piVar11 = iVar5;
    piVar11[3] = iVar12;
    iVar9 = *(arg1 + 0x20);
    while (iVar5 = iVar9, iVar5 != 0) {
        fcn_00121480(iVar5,arg2,arg3);
        iVar9 = *(iVar5 + 0x28);
    }
    return;
}

// @addr 0x00122038
u64 fcn_00122038(void)

{
    u64 uVar1;
    u64 *puVar2;
    u32 uVar3;
    
    puVar2 = 0x2166c0;
    MGS3_RAM(u32, 0x002166b8) = 0;
    MGS3_RAM(u32, 0x002166bc) = 0x2166c0;
    uVar3 = 0x80;
    uVar1 = special2(0,0,0x1b,0x29);
    special2(uVar1,uVar1,0xe,9);
    do {
        uVar3 = uVar3 - 0x20;
        puVar2 = puVar2 + 0x20;
    } while (0x1f < uVar3);
    for (; 7 < uVar3; uVar3 = uVar3 - 8) {
        *puVar2 = uVar1;
        puVar2 = puVar2 + 8;
    }
    while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    return 0x2166c0;
}

// @addr 0x00122098
//WARNING: Removing unreachable block (ram,0x00189f28)
//WARNING: Removing unreachable block (ram,0x00189f48)
//WARNING: Removing unreachable block (ram,0x00189f4c)
//WARNING: Removing unreachable block (ram,0x00189f68)
//WARNING: Removing unreachable block (ram,0x00189f84)
//WARNING: Removing unreachable block (ram,0x00189f70)
//WARNING: Removing unreachable block (ram,0x00189f8c)

u64 fcn_00122098(void)

{
    u8 *puVar1;
    int iVar2;
    u64 *puVar3;
    
    iVar2 = MGS3_RAM(s32, 0x00216670);
    while (iVar2 != 0) {
        iVar2 = *iVar2;
        func_0x00120ca8();
    }
    *(/* sp */ 0 + -0x10) = puVar3[1];
    MGS3_RAM(s32, 0x00216670) = 0;
    MGS3_RAM(u32, 0x00216674) = 0;
    puVar1 = 0x216678;
    iVar2 = 0x3f;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + 1;
    } while (iVar2 != -1);
    return 0x216678;
}

// @addr 0x001220d8
{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    
    piVar2 = MGS3_RAM(s32, 0x00216674);
    if (piVar2 == NULL) {
        piVar2 = MGS3_RAM(s32, 0x00216670);
        if ((piVar2 == NULL) || (iVar1 = piVar2[1], iVar1 == 0x40)) {
            piVar2 = fcn_00120970(0,0x408,0x10);
            fcn_00120f20(piVar2,3);
            memset(piVar2,0,0x408);
            iVar1 = piVar2[1];
            *piVar2 = MGS3_RAM(s32, 0x00216670);
            MGS3_RAM(s32, 0x00216670) = piVar2;
        }
        piVar2[1] = iVar1 + 1;
        piVar2 = piVar2 + iVar1 * 0x10 + 8;
    }
    else {
        MGS3_RAM(s32, 0x00216674) = *piVar2;
    }
    piVar2[2] = arg1;
    piVar2[3] = arg2;
    piVar2[1] = 0;
    *piVar2 = 0;
    return piVar2;
}

// @addr 0x001221b8
{
    u32 uVar1;
    s64 iVar2;
    u32 uVar3;
    u32 uVar4;
    int iVar5;
    int *piVar6;
    u64 *puVar7;
    
    uVar3 = arg1;
    uVar4 = uVar3 >> 1 & 0x3c;
    piVar6 = *(uVar4 + 0x216670 + 8);
    if (piVar6 == NULL) {
        uVar1 = fcn_001220d8(arg1,arg2);
        *(uVar4 + 0x216670 + 8) = uVar1;
    }
    else {
        while( true ) {
            while( true ) {
                iVar5 = (uVar3 & 0x7fffffff) - (piVar6[2] & 0x7fffffffU);
                if (-1 < iVar5) break;
                if (*piVar6 == NULL) {
                    iVar5 = fcn_001220d8(arg1,arg2);
                    *piVar6 = iVar5;
                    return NULL;
                }
                piVar6 = *piVar6;
            }
            if (iVar5 < 1) {
                iVar2 = fcn_001220d8(piVar6[2],piVar6[3]);
                piVar6[2] = uVar3;
                *(iVar2 + 4) = piVar6[1];
                piVar6[3] = arg2;
                piVar6[1] = iVar2;
                return piVar6;
            }
            if (piVar6[1] == NULL) break;
            piVar6 = piVar6[1];
        }
        iVar5 = fcn_001220d8(arg1,arg2);
        piVar6[1] = iVar5;
    }
    return NULL;
}

// @addr 0x001222b8
{
    u32 uVar1;
    int *piVar2;
    int iVar3;
    
    piVar2 = *((arg1 >> 1 & 0x3c) + 0x216670 + 8);
    if (piVar2 != NULL) {
        uVar1 = piVar2[2];
        while( true ) {
            iVar3 = (arg1 & 0x7fffffff) - (uVar1 & 0x7fffffff);
            if (iVar3 < 0) {
                iVar3 = *piVar2;
            }
            else {
                if (iVar3 < 1) {
                    return piVar2;
                }
                iVar3 = piVar2[1];
            }
            piVar2 = iVar3;
            if (piVar2 == NULL) break;
            uVar1 = piVar2[2];
        }
    }
    return NULL;
}

// @addr 0x00122328
void fcn_00122328(s64 arg1)

{
    *arg1 = MGS3_RAM(u32, 0x00216674);
    MGS3_RAM(u32, 0x00216674) = arg1;
    return;
}

// @addr 0x00122340
void fcn_00122340(s64 arg1)

{
    int *piVar1;
    int iVar2;
    
    piVar1 = *arg1;
    if (*piVar1 == 0) {
        iVar2 = piVar1[1];
    }
    else {
        arg1 = piVar1;
        while (piVar1 = *arg1, *piVar1 != 0) {
            arg1 = piVar1;
        }
        iVar2 = piVar1[1];
    }
    *arg1 = iVar2;
    return;
}

// @addr 0x00122b60
void fcn_00122b60(s64 arg1)

{
    u32 uVar1;
    s64 in_a1;
    u32 *puVar2;
    
    if ((in_a1 != 0) && (*(arg1 + 0x24) != 0)) {
        uVar1 = *arg1;
        *puVar2 = *(arg1 + 0x3d) << 1 | *(arg1 + 0x3c) != '\0';
        sceVibSetActParam(uVar1,1,arg1 + 0x24,2,puVar2);
        *(arg1 + 0x3d) = 0;
        *(arg1 + 0x3c) = 0;
    }
    return;
}

// @addr 0x00122bc8
void fcn_00122bc8(void)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    u32 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    s32 *piVar8;
    
    iVar7 = 0;
    iVar6 = 0;
    do {
        puVar3 = iVar6 + 0x216948;
        iVar2 = scePad2GetState(*puVar3);
        uVar1 = puVar3[1];
        uVar4 = iVar2 == 1;
        if (uVar1 == uVar4) {
code_r0x00122c4c:
            if (uVar4 == 1) {
                puVar3 = iVar6 + 0x216948;
                iVar5 = 0;
                iVar2 = scePad2Read(*puVar3,iVar6 + 0x216970);
                if (-1 < iVar2) {
                    iVar5 = puVar3[2];
                }
                fcn_00122918(puVar3,iVar5,*piVar8);
                fcn_00122b60(puVar3);
            }
        }
        else {
            puVar3[8] = 0;
            if (uVar1 != 0) {
                if (uVar1 == 1) {
                    fcn_00122918(puVar3,0,*piVar8);
                    iVar2 = iVar6 + 0x216948;
                }
                else {
                    iVar2 = iVar6 + 0x216948;
                }
code_r0x00122c48:
                *(iVar2 + 4) = uVar4;
                goto code_r0x00122c4c;
            }
            iVar2 = scePad2GetButtonProfile(*puVar3,iVar6 + 0x216950);
            if (-1 < iVar2) {
                iVar5 = sceVibGetProfile(*puVar3,iVar6 + 0x21696c);
                iVar2 = iVar6 + 0x216948;
                if (-1 < iVar5) goto code_r0x00122c48;
            }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar7 * 0x40;
        if (1 < iVar7) {
            return;
        }
    } while( true );
}

// @addr 0x00122d20
void fcn_00122d20(s64 arg1,s64 arg2)

{
    u8 uVar1;
    s16 iVar2;
    bool bVar3;
    int iVar4;
    u32 uVar5;
    u32 uVar6;
    u8 *puVar7;
    u8 uVar8;
    u64 *puVar9;
    f32 fVar10;
    u8 in_fcsr;
    
    uVar8 = 0;
    iVar4 = arg2;
    if ((*arg2 & 0xf0000) == 0) {
        *(arg1 + 0x1c) = *(((*(arg2 + 4) & 0xf0) >> 3) + 0x1d67e8) + *(arg1 + 0x22);
        goto code_r0x00122e78;
    }
    puVar7 = iVar4 + 10;
    iVar2 = *(arg1 + 0x22);
    if (*(arg2 + 10) - 0x51 < 0x5f) {
        if (puVar7[1] < 0x51) {
            bVar3 = true;
        }
        else {
            bVar3 = false;
            if (0xaf < puVar7[1]) goto code_r0x00122d94;
        }
    }
    else {
code_r0x00122d94:
        bVar3 = true;
    }
    uVar5 = 0xffffffff;
    if (bVar3) {
        fVar10 = func_0x00188218(*puVar7 - 0x80,puVar7[1] - 0x80);
        fVar10 = (fVar10 * MGS3_RAM(f32, 0x00205b70)) / MGS3_RAM(f32, 0x00205b74) + MGS3_RAM(f32, 0x00205b78);
        if ((in_fcsr & 3) == 0) {
            fVar10 = ROUND(fVar10);
        }
        else {
            fVar10 = FLOOR(fVar10);
        }
        uVar5 = fVar10 + iVar2 & 0xffff;
    }
    if (uVar5 < 0) {
        *(arg1 + 0x1c) = *(((*(iVar4 + 4) & 0xf0) >> 3) + 0x1d67e8) + *(arg1 + 0x22);
        uVar8 = 0;
    }
    else {
        *(arg1 + 0x1c) = uVar5;
        uVar5 = 0x80000;
        if ((0x4f < *puVar7) && (uVar5 = 0x20000, *puVar7 < 0xb1)) {
            uVar5 = 0;
        }
        uVar6 = 0x10000;
        if (puVar7[1] < 0x50) {
code_r0x00122ed0:
            uVar5 = uVar5 | uVar6;
            uVar6 = *arg1;
        }
        else {
            if (0xb0 < puVar7[1]) {
                uVar6 = 0x40000;
                goto code_r0x00122ed0;
            }
            uVar6 = *arg1;
        }
        *arg1 = uVar6 | uVar5;
        uVar8 = 1;
    }
    bVar3 = true;
    if (((*(iVar4 + 8) - 0x51 < 0x5f) && (uVar1 = (iVar4 + 8)[1], 0x50 < uVar1)) && (bVar3 = false, 0xaf < uVar1)) {
        bVar3 = true;
    }
    if (bVar3) {
        uVar8 = uVar8 | 2;
    }
code_r0x00122e78:
    *(arg1 + 0x21) = uVar8;
    return;
}

// @addr 0x00122f28
void fcn_00122f28(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = *arg1;
    *arg1 = *(arg2 + 4);
    *(arg1 + 4) = *(arg2 + 8);
    *(arg1 + 8) = *(arg2 + 0xc);
    *(arg1 + 0xc) = *(arg2 + 0x10);
    *(arg1 + 0x10) = *(arg2 + 0x14);
    *(arg1 + 0x14) = *(arg2 + 0x18);
    fcn_00122d20(arg1,arg2);
    *(arg1 + 0x14) = *arg1 & ~uVar1;
    *(arg1 + 0x18) = ~*arg1 & uVar1;
    return;
}

// @addr 0x00123148
void fcn_00123148(u64 noname_0,s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    
    while (arg1 != 0) {
        uVar2 = special2(arg1,0,0,4);
        uVar1 = uVar2;
        arg1 = arg1 & ~(0x40000000 >> (uVar1 & 0x1f));
        if (uVar1 - 0xf < 0xc) {
            *(noname_0 + (0x1a - uVar1) + 8) = 0;
        }
    }
    return;
}

// @addr 0x001231a0
void fcn_001231a0(u64 noname_0,s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    
    while (arg1 != 0) {
        uVar2 = special2(arg1,0,0,4);
        uVar1 = uVar2;
        arg1 = arg1 & ~(0x40000000 >> (uVar1 & 0x1f));
        if (uVar1 - 0xf < 0xc) {
            *(noname_0 + (0x1a - uVar1) + 8) = 0xff;
        }
    }
    return;
}

// @addr 0x001234d8
{
    u32 uVar1;
    u64 uVar2;
    
    do {
        if (arg1 == 0) {
            return -1;
        }
        uVar2 = special2(arg1,0,0,4);
        uVar1 = uVar2;
        arg1 = arg1 & ~(0x40000000 >> (uVar1 & 0x1f));
    } while (0xb < uVar1 - 0xf);
    return 0x1a - uVar1;
}

// @addr 0x00123580
void fcn_00123580(s64 arg1)

{
    s64 iVar1;
    u8 in_a1_lo;
    unkbyte7 in_a1;
    
    iVar1 = arg1 * 0x40 + 0x216978;
    if (*(iVar1 + 0xc) < CONCAT71(in_a1,in_a1_lo)) {
        *(iVar1 + 0xc) = in_a1_lo;
    }
    return;
}

// @addr 0x001235b0
void fcn_001235b0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    
    iVar1 = arg1 * 0x40 + 0x216979;
    if (0xff < arg2) {
        arg2 = 0xff;
    }
    if (*(iVar1 + 0xc) < arg2) {
        *(iVar1 + 0xc) = arg2;
    }
    return;
}

// @addr 0x00123678
void fcn_00123678(void)

{
    char cVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    s32 *piVar6;
    u64 *puVar7;
    u64 uVar8;
    
    uVar8 = *puVar7;
    iVar5 = 0;
    *(piVar6 + 0x12) = uVar8;
    fcn_001785d0();
    scePad2Init(0);
    iVar3 = 0x216948;
    iVar4 = 0x216740;
    do {
        fcn_00122918(iVar3,0,*piVar6);
        *piVar6 = 2;
        cVar1 = *(iVar5 + 0x1d67e0);
        piVar6[2] = 0;
        piVar6[1] = cVar1;
        iVar5 = iVar5 + 1;
        uVar2 = scePad2CreateSocket(piVar6,iVar4);
        *iVar3 = uVar2;
        iVar3 = iVar3 + 0x40;
        iVar4 = iVar4 + 0x100;
    } while (iVar5 < 2);
    MGS3_RAM(u32, 0x00216940) = 1;
    return;
}

// @addr 0x00123690
void fcn_00123690(void)

{
    int iVar1;
    int iVar2;
    u64 *puVar3;
    
    iVar1 = 0x216948;
    iVar2 = 1;
    do {
        iVar2 = iVar2 + -1;
        scePad2DeleteSocket(*iVar1);
        iVar1 = iVar1 + 0x40;
    } while (-1 < iVar2);
    return;
}

// @addr 0x001237e0
void fcn_001237e0(s64 arg1,s64 arg2,s64 arg3)

{
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    int *piVar6;
    int iVar7;
    
    iVar4 = arg2;
    piVar1 = arg1 + 0x14;
    iVar5 = arg3;
    piVar2 = piVar1;
    if (piVar1 != NULL) {
        piVar3 = piVar1;
        piVar6 = piVar1;
        do {
            iVar7 = piVar6[1];
            if (iVar4 + iVar5 == piVar6) {
                *arg2 = *piVar6;
                *piVar3 = iVar4;
                *(arg2 + 4) = iVar7 + iVar5;
                iVar4 = *arg2;
                piVar6 = iVar4;
                if ((piVar6 == NULL) || (iVar7 = piVar6[1] + iVar7 + iVar5, iVar4 + piVar6[1] != arg2)) {
                    return;
                }
                *piVar3 = iVar4;
code_r0x00123834:
                piVar6[1] = iVar7;
                return;
            }
            if (piVar6 + iVar7 == arg2) {
                iVar7 = iVar7 + iVar5;
                goto code_r0x00123834;
            }
            if (arg2 < piVar6) {
                piVar2 = piVar3;
            }
            iVar7 = *piVar6;
            piVar3 = piVar6;
            piVar6 = iVar7;
        } while (iVar7 != NULL);
    }
    piVar3 = piVar2;
    if (piVar1 == NULL) {
code_r0x00123888:
        iVar7 = *piVar3;
        piVar2 = piVar3;
    }
    else {
        do {
            piVar3 = piVar1;
            piVar1 = *piVar3;
            if (piVar1 < arg2) goto code_r0x00123888;
        } while (piVar1 != NULL);
        iVar7 = *piVar2;
    }
    *(arg2 + 4) = iVar5;
    *arg2 = iVar7;
    *piVar2 = iVar4;
    return;
}

// @addr 0x001238b0
u64 fcn_001238b0(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    
    iVar3 = arg1 << 4;
    uVar1 = *(iVar3 + 0xc);
    if ((uVar1 & 0x2010) != 0) {
        while( true ) {
            uVar2 = *arg2;
            if (uVar2 == 0) break;
            uVar5 = *(iVar3 + 8);
            if ((uVar2 & 0xff000000) == 0) {
                uVar5 = uVar5 & 0xffffff;
            }
            iVar4 = arg2;
            if (*(arg2 + 4) == 0) {
                if ((uVar1 & 0x10) == 0) {
                    arg2 = iVar4 + 8;
                }
                else {
                    if (uVar5 == uVar2) {
                        *(iVar3 + 0xc) = uVar1 & 0xffffffef;
                        return 0;
                    }
                    arg2 = iVar4 + 8;
                }
            }
            else if (*(arg2 + 4) == 1) {
                if ((uVar1 & 0x2000) == 0) {
                    arg2 = iVar4 + 8;
                }
                else {
                    if (uVar5 == uVar2) {
                        func_0x00121a08();
                        return 0;
                    }
                    arg2 = iVar4 + 8;
                }
            }
            else {
                arg2 = iVar4 + 8;
            }
        }
    }
    return 0;
}

// @addr 0x001239e8
void fcn_001239e8(void)

{
    MGS3_RAM(u32, 0x00219260) = 0;
    MGS3_RAM(u32, 0x00218a50) = 0;
    MGS3_RAM(u32, 0x00217a40) = 0;
    return;
}

// @addr 0x00124268
void fcn_00124268(void)

{
    MGS3_RAM(u32, 0x0025bd60) = 0x25bd64;
    return;
}

// @addr 0x00124590
u32 fcn_00124590(s64 param_1)

{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    
    uVar1 = 0;
    if (param_1 != 0) {
        iVar2 = fcn_00123fa0(param_1,iVar3,/* sp */ 0 + -0x1c);
        uVar1 = *(iVar3 + 4);
        MGS3_RAM(u32, 0x0025bcf0) = iVar2;
        if (iVar2 == 0) {
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x001246d8
u64 fcn_001246d8(s64 arg1)

{
    u64 uVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    u64 uVar6;
    
    puVar5 = iVar3 + -0x10;
    uVar1 = fcn_00124680();
    uVar6 = puVar5[1];
    iVar4 = iVar3 + -0x30;
    *(iVar4 + 0x10) = *puVar5;
    *(iVar4 + 0x20) = uVar6;
    iVar2 = 2;
    do {
        uVar1 = fcn_00123fa0(uVar1,iVar4,iVar3 + -0x2c);
        iVar2 = iVar2 + -1;
        *arg1 = *(iVar4 + 4);
        arg1 = arg1 + 4;
    } while (-1 < iVar2);
    MGS3_RAM(u32, 0x0025bcf0) = uVar1;
    return 0;
}

// @addr 0x00124758
u32 fcn_00124758(void)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    s64 iVar4;
    
    iVar2 = fcn_00124680();
    iVar4 = iVar3 + -0x20;
    *(iVar4 + 0x10) = *(iVar3 + -0x10);
    uVar1 = 0;
    if (iVar2 != 0) {
        iVar2 = fcn_00123fa0(iVar2,iVar4,iVar3 + -0x1c);
        uVar1 = *(iVar4 + 4);
        MGS3_RAM(u32, 0x0025bcf0) = iVar2;
        if (iVar2 == 0) {
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x00124778
u16 fcn_00124778(void)

{
    s64 iVar1;
    
    iVar1 = fcn_00124680();
    MGS3_RAM(s32, 0x0025bcf0) = iVar1 + 3;
    return *(iVar1 + 1);
}

// @addr 0x001247f0
void fcn_001247f0(void)

{
    
    fcn_00124268();
    MGS3_RAM(u32, 0x0025bcfc) = 0x25bd00;
    return;
}

// @addr 0x00124810
void fcn_00124810(void)

{
    MGS3_RAM(u32, 0x00219290) = 0;
    return;
}

// @addr 0x00124990
{
    int iVar1;
    int iVar2;
    
    iVar2 = 0;
    iVar1 = *arg1;
    while (iVar1 != -1) {
        arg1 = arg1 + 4;
        iVar2 = iVar2 + 1;
        iVar1 = *arg1;
    }
    *arg2 = iVar2;
    return arg1 + 4;
}

// @addr 0x00124be0
void fcn_00124be0(u32 param_1)

{
    MGS3_RAM(u32, 0x001d6810) = param_1;
    return;
}

// @addr 0x00124bf0
u32 fcn_00124bf0(void)

{
    u64 uVar1;
    
    uVar1 = special2(0,0,0,0x30);
    MGS3_RAM(u32, 0x001d6810) = uVar1 + 0xcf9;
    return MGS3_RAM(u32, 0x001d6810) >> 0xf;
}

// @addr 0x00124c28
void fcn_00124c28(u64 noname_0,s64 arg1,s64 arg2)

{
    u8 uVar1;
    u64 *puVar2;
    
    fcn_00124be0();
    if (0 < arg2) {
        do {
            arg2 = arg2 + -1;
            uVar1 = fcn_00124bf0();
            *arg1 = *arg1 ^ uVar1;
            arg1 = arg1 + 1;
        } while (arg2 != 0);
    }
    return;
}

// @addr 0x00124c80
u64 fcn_00124c80(s64 arg1)

{
    u8 *puVar1;
    u64 noname_0;
    s64 iVar2;
    s64 iVar3;
    s64 iVar4;
    int iVar5;
    void *s;
    int iVar6;
    u32 *arg2;
    
    iVar5 = arg1 + 4;
    MGS3_RAM(u32, 0x002525fc) = *(arg1 + 3) << 0x18 | *arg1 | *(arg1 + 1) << 8 | *(arg1 + 2) << 0x10;
    puVar1 = fcn_00124990(iVar5,arg2);
    MGS3_RAM(u32, 0x00219274) = *arg2;
    MGS3_RAM(s32, 0x00219280) = puVar1;
    iVar4 = MGS3_RAM(s32, 0x00219280) + 4;
    iVar3 = MGS3_RAM(s32, 0x00219280) + 8;
    iVar2 = MGS3_RAM(s32, 0x00219280) + 0xc;
    s = MGS3_RAM(s32, 0x00219280) + 0x10;
    MGS3_RAM(s32, 0x00219284) =
         MGS3_RAM(s32, 0x00219280) + (*(iVar4 + 3) << 0x18 | puVar1[4] | *(iVar4 + 1) << 8 | *(iVar4 + 2) << 0x10);
    MGS3_RAM(s32, 0x00219288) =
         MGS3_RAM(s32, 0x00219280) + (*(iVar3 + 3) << 0x18 | puVar1[8] | *(iVar3 + 1) << 8 | *(iVar3 + 2) << 0x10);
    MGS3_RAM(s32, 0x0021928c) =
         MGS3_RAM(s32, 0x00219280) + (*(iVar2 + 3) << 0x18 | puVar1[0xc] | *(iVar2 + 1) << 8 | *(iVar2 + 2) << 0x10);
    noname_0 = *(s + 3) << 0x18 | puVar1[0x10] | *(s + 1) << 8 | *(s + 2) << 0x10;
    iVar6 = MGS3_RAM(s32, 0x00219280) + (puVar1[3] << 0x18 | *puVar1 | puVar1[1] << 8 | puVar1[2] << 0x10);
    puVar1 = iVar6;
    MGS3_RAM(s32, 0x00219270) = iVar5;
    if (noname_0 != 0) {
        fcn_00124c28(noname_0,MGS3_RAM(s32, 0x00219288),MGS3_RAM(s32, 0x0021928c) - MGS3_RAM(s32, 0x00219288));
        memset(s,0,4);
    }
    MGS3_RAM(s32, 0x00219278) = iVar6 + 4;
    MGS3_RAM(s32, 0x0021927c) = iVar6 + (puVar1[3] << 0x18 | *puVar1 | puVar1[1] << 8 | puVar1[2] << 0x10) + 8;
    return 0;
}

// @addr 0x00124e68
{
    return MGS3_RAM(s32, 0x0021928c) + 4;
}

// @addr 0x00124f78
u32 fcn_00124f78(s64 arg1,s64 arg2)

{
    s64 iVar1;
    
    iVar1 = fcn_00124f28(arg1,arg2,0);
    if (iVar1 != 1) {
        MGS3_RAM(u32, 0x0025bcf4) = 0;
    }
    return MGS3_RAM(u32, 0x0025bcf4);
}

// @addr 0x00125008
void fcn_00125008(void)

{
    s64 arg1;
    s64 iVar1;
    
    arg1 = fcn_00123ed0(MGS3_RAM(u32, 0x0021927c),iVar1);
    fcn_00124f78(arg1,0x1d6808);
    return;
}

// @addr 0x00125160
u64 * fcn_00125160(void)

{
    u64 uVar1;
    u64 *puVar2;
    u32 uVar3;
    u64 *puVar4;
    
    memset(MGS3_RAM(s32, 0x001d6820),0,0x1800);
    puVar2 = MGS3_RAM(s32, 0x001d6818);
    uVar3 = 0x3178;
    puVar4 = puVar2;
    if ((puVar2 & 0xf) == 0) {
        uVar1 = special2(0,0,0x1b,0x29);
        special2(uVar1,uVar1,0xe,9);
        do {
            uVar3 = uVar3 - 0x20;
            puVar4 = puVar4 + 0x20;
        } while (0x1f < uVar3);
        for (; 7 < uVar3; uVar3 = uVar3 - 8) {
            *puVar4 = uVar1;
            puVar4 = puVar4 + 8;
        }
    }
    while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
    }
    return puVar2;
}

// @addr 0x00125290
{
    return MGS3_RAM(s32, 0x001d681c) + (arg1 - MGS3_RAM(s32, 0x001d6818));
}

// @addr 0x001254d0
void fcn_001254d0(u64 noname_0,s64 arg1)

{
    u8 uVar1;
    u8 *puVar2;
    int in_a2_lo;
    int iVar3;
    u8 in_a3_lo;
    u8 in_a3_lo_00;
    u16 in_a3_lo_01;
    u32 in_a3_hi;
    int iVar4;
    u8 *puVar5;
    
    switch(arg1 >> 0x18 & 0xf) {
    case 1:
        *(noname_0 + in_a2_lo * 2) = CONCAT11(in_a3_lo_00,in_a3_lo);
        return;
    case 2:
    case 3:
        *(noname_0 + in_a2_lo) = in_a3_lo;
        return;
    case 4:
        iVar3 = in_a2_lo + (arg1 >> 0x10 & 0xfU);
        iVar4 = iVar3 + 7;
        if (-1 < iVar3) {
            iVar4 = iVar3;
        }
        puVar2 = noname_0 + (iVar4 >> 3);
        uVar1 = 1 << (iVar3 + (iVar4 >> 3) * -8 & 0x1fU);
        if (CONCAT44(in_a3_hi,CONCAT22(in_a3_lo_01,CONCAT11(in_a3_lo_00,in_a3_lo))) != 0) {
            *puVar2 = *puVar2 | uVar1;
            return;
        }
        *puVar2 = *puVar2 & ~uVar1;
        break;
    case 6:
    case 9:
        *(noname_0 + in_a2_lo * 4) = CONCAT22(in_a3_lo_01,CONCAT11(in_a3_lo_00,in_a3_lo));
        return;
    case 8:
        puVar5 = noname_0 + in_a2_lo * 4;
        *puVar5 = in_a3_lo;
        puVar5[2] = in_a3_lo_01;
        puVar5[1] = in_a3_lo_00;
        return;
    }
    return;
}

// @addr 0x001256a0
{
    u16 uVar1;
    u64 uVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    
    iVar5 = iVar4 + -0x30;
    memcpy(arg2,arg1,4);
    iVar3 = arg1 + 4;
    if ((*arg2 & 0xf0) == 0x20) {
        uVar2 = fcn_00123fa0(iVar3,iVar5,iVar4 + -0x2c);
        iVar3 = fcn_00123fa0(uVar2,iVar5,iVar4 + -0x28);
        uVar1 = *(iVar5 + 8);
        *(arg2 + 4) = *(iVar5 + 4);
        *(arg2 + 6) = uVar1;
    }
    else {
        *(arg2 + 6) = 0;
        *(arg2 + 4) = 1;
    }
    return iVar3;
}

// @addr 0x001257e0
u32 fcn_001257e0(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 arg1_00;
    u64 uVar2;
    u32 *puVar3;
    
    uVar2 = *(arg1 + 2) << 8 | *(arg1 + 1) << 0x10;
    arg1_00 = *arg1 << 0x18 | *(arg1 + 3) | uVar2;
    uVar2 = uVar2 & 0xf00000;
    if (uVar2 == 0x800000) {
        iVar1 = MGS3_RAM(s32, 0x001d6818);
    }
    else if (uVar2 == 0x100000) {
        iVar1 = 0x219298;
    }
    else {
        iVar1 = MGS3_RAM(s32, 0x001d6820);
    }
    fcn_001252d8(iVar1 + (arg1_00 & 0xffff),arg1_00);
    return *puVar3;
}

// @addr 0x00125890
u64 fcn_00125890(s64 arg1)

{
    u64 uVar1;
    int iVar2;
    u64 arg1_00;
    u8 *arg2;
    
    uVar1 = fcn_001256a0(arg1,arg2);
    fcn_001257e0(arg2,0);
    arg1_00 = *arg2 << 0x18 | arg2[3] | arg2[2] << 8 | arg2[1] << 0x10;
    if (((arg2[2] << 8 | arg2[1] << 0x10) & 0xf00000U) == 0x800000) {
        iVar2 = MGS3_RAM(s32, 0x001d681c);
    }
    else {
        iVar2 = MGS3_RAM(s32, 0x001d6824);
    }
    fcn_001254d0(iVar2 + (arg1_00 & 0xffff),arg1_00);
    return uVar1;
}

// @addr 0x00125a38
void fcn_00125a38(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    u64 *puVar3;
    
    puVar2 = puVar3;
    fcn_001246d8();
    setCopReg(2,puVar2,*puVar3);
    copFunction(2,0x1e4213c);
    uVar1 = getCopReg(2,puVar2);
    *arg1 = uVar1;
    return;
}

// @addr 0x00125a70
u64 fcn_00125a70(s64 arg1,s64 arg2)

{
    
    if ((arg2 & 0xffffffU) == MGS3_RAM(s32, 0x00219698)) {
        fcn_00124c80(arg1);
    }
    return 1;
}

// @addr 0x00125ab0
void fcn_00125ab0(u32 param_1)

{
    MGS3_RAM(u32, 0x00219698) = param_1;
    return;
}

// @addr 0x00125ac0
void fcn_00125ac0(void)

{
    
    fcn_001247f0();
    fcn_00125160();
    fcn_00124810();
    fcn_00126098();
    fcn_00122550(2,fcn_00125a70,0);
    MGS3_RAM(u32, 0x00219698) = 0x180720;
    return;
}

// @addr 0x00125b10
//WARNING: Removing unreachable block (ram,0x00189f28)
//WARNING: Removing unreachable block (ram,0x00189f48)
//WARNING: Removing unreachable block (ram,0x00189f4c)
//WARNING: Removing unreachable block (ram,0x00189f68)
//WARNING: Removing unreachable block (ram,0x00189f84)
//WARNING: Removing unreachable block (ram,0x00189f70)
//WARNING: Removing unreachable block (ram,0x00189f8c)

u64 fcn_00125b10(void)

{
    u8 *puVar1;
    int iVar2;
    u64 *puVar3;
    
    *(/* sp */ 0 + -0x10) = *puVar3;
    puVar1 = 0x219298;
    iVar2 = 0x3ff;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + 1;
    } while (iVar2 != -1);
    return 0x219298;
}

// @addr 0x00126098
u64 fcn_00126098(void)

{
    
    MGS3_RAM(u32, 0x001d6858) = MGS3_RAM(u32, 0x00219290);
    MGS3_RAM(u32, 0x00219290) = 0x1d6858;
    return 0;
}

// @addr 0x001260b8
void fcn_001260b8(void)

{
    int iVar1;
    
    iVar1 = MGS3_RAM(s32, 0x00219ef4);
    if (MGS3_RAM(s32, 0x001d686c) == 1) {
        if (MGS3_RAM(s32, 0x001d6874) != 0) {
            return;
        }
        if (MGS3_RAM(s32, 0x001d6878) != 0) {
            return;
        }
        MGS3_RAM(u32, 0x10003c00) = 0x800000;
        MGS3_RAM(u32, 0x12001040) = 1;
        MGS3_RAM(u32, 0x10009010) = MGS3_RAM(u32, 0x00219ef0);
        MGS3_RAM(s32, 0x001d686c) = 2;
    }
    else if (MGS3_RAM(s32, 0x001d686c) != 2) {
        return;
    }
    if (MGS3_RAM(s32, 0x00219ef4) != 0) {
        if (MGS3_RAM(s32, 0x00219ef4) < 0x8000) {
            MGS3_RAM(s32, 0x00219ef4) = 0;
            MGS3_RAM(s32, 0x10009020) = iVar1;
        }
        else {
            MGS3_RAM(s32, 0x00219ef4) = MGS3_RAM(s32, 0x00219ef4) + -0x4000;
            MGS3_RAM(s32, 0x10009020) = 0x4000;
        }
        SYNC(0);
        MGS3_RAM(u32, 0x10009000) = 0x100;
        MGS3_RAM(s32, 0x001d6874) = MGS3_RAM(s32, 0x001d6874) + 1;
        return;
    }
    MGS3_RAM(u32, 0x10003c00) = 0;
    MGS3_RAM(s32, 0x001d686c) = 0;
    MGS3_RAM(u32, 0x12001040) = 0;
    return;
}

// @addr 0x001261c8
u64 fcn_001261c8(void)

{
    int iVar1;
    u32 uVar2;
    bool bVar3;
    u64 in_v0;
    u32 *puVar4;
    u32 uVar5;
    int *piVar6;
    int iVar7;
    
    piVar6 = MGS3_RAM(s32, 0x00219ee4);
    iVar1 = piVar6[2];
    piVar6[2] = iVar1 + 1;
    if (iVar1 + 1 < *piVar6) {
        return in_v0;
    }
    MGS3_RAM(u32, 0x001d6868) = 1;
    *(iVar7 + -0x10) = *(iVar7 + -0x10);
    puVar4 = MGS3_RAM(s32, 0x0021a978);
    *(iVar7 + -0x10) = *(iVar7 + -0x10);
    if ((*puVar4 & 2) != 0) {
        return 0;
    }
    uVar5 = *puVar4 | 2;
    *puVar4 = uVar5;
    if (puVar4[3] == 0) {
        return 0;
    }
    uVar2 = puVar4[1];
    if ((puVar4[2] & 1) == 0) {
        if ((puVar4[2] & 2) != 0) {
            bVar3 = true;
            if ((uVar5 & uVar2) == 0) {
                bVar3 = false;
            }
            goto code_r0x00170ff8;
        }
    }
    else {
        bVar3 = true;
        if ((uVar5 & uVar2) == uVar2) goto code_r0x00170ff8;
    }
    bVar3 = false;
code_r0x00170ff8:
    if (bVar3) {
        iWakeupThread(puVar4[3]);
    }
    return 0;
}

// @addr 0x00126210
void fcn_00126210(void)

{
    s16 iVar1;
    int *piVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    piVar2 = MGS3_RAM(s32, 0x00219ee4);
    iVar4 = piVar2[1];
    MGS3_RAM(s32, 0x001d6874) = MGS3_RAM(s32, 0x001d6874) + -1;
    iVar5 = MGS3_RAM(s32, 0x00219ee4) + iVar4 * 0x10;
    if (MGS3_RAM(s32, 0x001d686c) != 0) {
        fcn_001260b8();
        if (MGS3_RAM(s32, 0x001d686c) != 0) {
            return;
        }
        fcn_001261c8();
        piVar2 = MGS3_RAM(s32, 0x00219ee4);
    }
    iVar4 = iVar4 + 1;
    piVar2[1] = iVar4;
    if (iVar4 < *piVar2) {
        iVar1 = *(iVar5 + 0x20);
        iVar3 = iVar5 + 0x20;
        if (iVar1 == 1) {
            MGS3_RAM(u32, 0x1000a030) = *(iVar3 + 4);
            MGS3_RAM(u32, 0x1000a020) = 0;
            SYNC(0);
            MGS3_RAM(u32, 0x1000a000) = 0x105;
        }
        else if (iVar1 < 2) {
            if (iVar1 == 0) {
                MGS3_RAM(u32, 0x10009030) = *(iVar3 + 4);
                MGS3_RAM(u32, 0x10009020) = 0;
                SYNC(0);
                MGS3_RAM(u32, 0x10009000) = 0x145;
            }
        }
        else if (iVar1 == 2) {
            MGS3_RAM(u32, 0x10009030) = *(iVar3 + 4);
            MGS3_RAM(u32, 0x00219ef0) = *(iVar3 + 8);
            MGS3_RAM(u32, 0x10009020) = 0;
            MGS3_RAM(u32, 0x00219ef4) = *(iVar3 + 0xc);
            MGS3_RAM(s32, 0x001d686c) = 1;
            SYNC(0);
            MGS3_RAM(u32, 0x10009000) = 0x145;
        }
        MGS3_RAM(s32, 0x001d6874) = MGS3_RAM(s32, 0x001d6874) + 1;
        MGS3_RAM(s32, 0x001d6878) = MGS3_RAM(s32, 0x001d6878) + 1;
    }
    return;
}

// @addr 0x001264a8
void fcn_001264a8(void)

{
    u32 *puVar1;
    u64 *puVar2;
    
    sceDevVif1Reset();
    func_0x00183cf0();
    MGS3_RAM(s32, 0x002196b0) = sceDmaGetChan(1);
    MGS3_RAM(s32, 0x002196b4) = sceDmaGetChan(2);
    MGS3_RAM(u32, 0x002196b8) = sceDmaGetChan(8);
    puVar1 = MGS3_RAM(s32, 0x002196b4);
    *MGS3_RAM(s32, 0x002196b0) = *MGS3_RAM(s32, 0x002196b0) | 0x40;
    *puVar1 = *puVar1 & 0xffffffbf;
    MGS3_RAM(u32, 0x1000e010) = 0;
    MGS3_RAM(u32, 0x00219ee8) = fcn_00190530(1,fcn_001263b8,0xffffffffffffffff);
    fcn_00191438(1);
    MGS3_RAM(u32, 0x00219eec) = fcn_00190500(0,fcn_001263f0,0xffffffffffffffff);
    MGS3_RAM(u32, 0x12001000) = 2;
    fcn_00175c80(0xfffffffffffffdff);
    fcn_00191368(0);
    MGS3_RAM(u32, 0x002196a8) = 0x1d20000;
    MGS3_RAM(u32, 0x002196ac) = 0x1f20000;
    MGS3_RAM(u32, 0x0025be10) = 0x1b20000;
    MGS3_RAM(u32, 0x002196c0) = 0;
    MGS3_RAM(u32, 0x0025be00) = 0x1d10000;
    MGS3_RAM(u32, 0x00219ee4) = 0x219ad0;
    MGS3_RAM(u32, 0x001d6868) = 1;
    MGS3_RAM(u32, 0x001d686c) = 0;
    MGS3_RAM(u32, 0x002196a0) = 0x1b20000;
    MGS3_RAM(u32, 0x00219ee0) = 0x2196c0;
    MGS3_RAM(u32, 0x001d6878) = 0;
    MGS3_RAM(u32, 0x002196a4) = 0x1d20000;
    MGS3_RAM(u32, 0x001d6874) = 0;
    MGS3_RAM(u32, 0x002196c4) = 0;
    MGS3_RAM(u32, 0x002196c8) = 0;
    MGS3_RAM(u32, 0x002196cc) = 0;
    MGS3_RAM(u32, 0x00219ad0) = 0;
    MGS3_RAM(u32, 0x00219ad4) = 0;
    MGS3_RAM(u32, 0x00219ad8) = 0;
    MGS3_RAM(u32, 0x00219adc) = 0;
    return;
}

// @addr 0x00126a08
u64 fcn_00126a08(void)

{
    
    if (((MGS3_RAM(s32, 0x001d6868) == 0) || (MGS3_RAM(s32, 0x001d6878) != 0)) || (MGS3_RAM(s32, 0x001d6874) != 0)) {
        if (MGS3_RAM(s32, 0x001d7a68) - MGS3_RAM(s32, 0x001d6870) < 0x3d) {
            return 0;
        }
        func_0x00126db8();
    }
    return 1;
}

// @addr 0x00126a78
u32 fcn_00126a78(u16 param_1,u32 param_2,u32 param_3)

{
    u32 uVar1;
    int *piVar2;
    s64 iVar3;
    int iVar4;
    
    uVar1 = MGS3_RAM(u32, 0x0025be10);
    piVar2 = MGS3_RAM(s32, 0x00219ee0);
    iVar4 = MGS3_RAM(s32, 0x00219ee0) + *piVar2 * 0x10;
    iVar3 = iVar4 + 0x10;
    *(iVar4 + 0x10) = param_1;
    *(iVar3 + 0xc) = param_3;
    *(iVar3 + 8) = param_2;
    iVar4 = *piVar2;
    *(iVar3 + 4) = uVar1;
    *piVar2 = iVar4 + 1;
    return uVar1;
}

// @addr 0x00126ac0
void fcn_00126ac0(void)

{
    s64 iVar1;
    u32 *puVar2;
    
    puVar2 = MGS3_RAM(s32, 0x0025be10);
    iVar1 = MGS3_RAM(s32, 0x0025be10) + 0x20;
    if (*(*MGS3_RAM(s32, 0x00219ee0) * 0x10 + MGS3_RAM(s32, 0x00219ee0)) == 2) {
        *(puVar2 + 8) = 0;
        *(puVar2 + 6) = 0xe;
        *(puVar2 + 4) = 0x1000000000008003;
        puVar2[2] = 0x11000000;
        *(iVar1 + 0x28) = 0x53;
        *puVar2 = 0x10000004;
        puVar2[3] = 0x50000004;
        *(iVar1 + 8) = 0x60;
        *(iVar1 + 0x18) = 0x61;
        MGS3_RAM(s32, 0x0025be10) = MGS3_RAM(s32, 0x0025be10) + 0x50;
        *(iVar1 + 0x10) = 0;
        *(iVar1 + 0x20) = 1;
    }
    else {
        *(puVar2 + 8) = 0;
        *(puVar2 + 6) = 0xe;
        *(puVar2 + 4) = 0x1000000000008002;
        *puVar2 = 0x10000003;
        puVar2[2] = 0x11000000;
        puVar2[3] = 0x50000003;
        *(iVar1 + 8) = 0x60;
        *(iVar1 + 0x18) = 0x61;
        MGS3_RAM(s32, 0x0025be10) = MGS3_RAM(s32, 0x0025be10) + 0x40;
        *(iVar1 + 0x10) = 0;
    }
    puVar2 = MGS3_RAM(s32, 0x0025be10);
    MGS3_RAM(s32, 0x0025be10) = MGS3_RAM(s32, 0x0025be10) + 0x80;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = 0x70000000;
    return;
}

// @addr 0x00126db8
u64 fcn_00126db8(void)

{
    u32 uVar1;
    bool bVar2;
    u32 *puVar3;
    u32 uVar4;
    int iVar5;
    
    *(iVar5 + -0x10) = *(iVar5 + -0x10);
    fcn_00126660();
    *(iVar5 + -0x10) = *(iVar5 + -0x10);
    puVar3 = MGS3_RAM(s32, 0x0021a978);
    *(iVar5 + -0x10) = *(iVar5 + -0x10);
    if ((*puVar3 & 2) != 0) {
        return 0;
    }
    uVar4 = *puVar3 | 2;
    *puVar3 = uVar4;
    if (puVar3[3] == 0) {
        return 0;
    }
    uVar1 = puVar3[1];
    if ((puVar3[2] & 1) == 0) {
        if ((puVar3[2] & 2) != 0) {
            bVar2 = true;
            if ((uVar4 & uVar1) == 0) {
                bVar2 = false;
            }
            goto code_r0x00170ff8;
        }
    }
    else {
        bVar2 = true;
        if ((uVar4 & uVar1) == uVar1) goto code_r0x00170ff8;
    }
    bVar2 = false;
code_r0x00170ff8:
    if (bVar2) {
        iWakeupThread(puVar3[3]);
    }
    return 0;
}

// @addr 0x00126f68
u64 fcn_00126f68(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    void *s;
    int iVar4;
    int iVar5;
    u64 uVar6;
    u64 uVar7;
    u32 uVar8;
    u64 uVar9;
    u64 *puVar10;
    u64 *puVar11;
    
    s = func_0x00120970(0xffffffffffffffff,0x360,0);
    if (s != NULL) {
        func_0x00120f20(s,0x10);
    }
    uVar7 = puVar11[1];
    uVar9 = puVar11[2];
    uVar6 = *puVar11;
    puVar10[4] = puVar11[3];
    *puVar10 = uVar6;
    puVar10[1] = uVar7;
    puVar10[2] = uVar9;
    uVar8 = arg2 & 0xffffff;
    iVar4 = MGS3_RAM(s32, 0x001d6880) * 4;
    MGS3_RAM(s32, 0x001d6880) = MGS3_RAM(s32, 0x001d6880) + 1;
    *(iVar4 + 0x25be20) = s;
    memset(s,0,0x360);
    iVar5 = arg1;
    *(s + 0x328) = uVar8;
    *(s + 0x338) = iVar5 + 0x20;
    iVar4 = *(arg1 + 0xc);
    iVar1 = *(arg1 + 4);
    iVar2 = *(arg1 + 0x18);
    iVar3 = *(arg1 + 0x1c);
    *(s + 0x334) = iVar5;
    *(s + 0x33c) = iVar2 + iVar5;
    *(s + 0x340) = iVar3 + iVar5;
    *(s + 0x348) = (iVar1 + iVar4) * 0x100;
    *(s + 0x34c) = 0;
    func_0x00127fa8(s,arg2 < 0);
    MGS3_RAM(u32, 0x0025be18) = uVar8;
    return 1;
}

// @addr 0x00126fd0
{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    iVar2 = MGS3_RAM(s32, 0x001d6880);
    iVar3 = 0;
    if (0 < MGS3_RAM(s32, 0x001d6880)) {
        iVar4 = 0;
        do {
            iVar1 = *(iVar4 + 0x25be20);
            if (*(iVar1 + 0x334) == param_1) {
                if (iVar3 < MGS3_RAM(s32, 0x001d6880) + -1) {
                    do {
                        iVar5 = iVar4 + 0x25be20;
                        iVar3 = iVar3 + 1;
                        iVar4 = iVar3 * 4;
                        *iVar5 = iVar5[1];
                    } while (iVar3 < iVar2 + -1);
                }
                MGS3_RAM(s32, 0x001d6880) = MGS3_RAM(s32, 0x001d6880) + -1;
                return iVar1;
            }
            iVar3 = iVar3 + 1;
            iVar4 = iVar3 * 4;
        } while (iVar3 < MGS3_RAM(s32, 0x001d6880));
    }
    return 0;
}

// @addr 0x00127140
void fcn_00127140(void)

{
    int iVar1;
    int iVar2;
    
    if (0 < MGS3_RAM(s32, 0x001d6880)) {
        iVar1 = 0x25be20;
        iVar2 = MGS3_RAM(s32, 0x001d6880);
        do {
            iVar2 = iVar2 + -1;
            *(*iVar1 + 0x344) = 0;
            iVar1 = iVar1 + 4;
        } while (iVar2 != 0);
    }
    return;
}

// @addr 0x001272a8
{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    int iVar5;
    
    iVar2 = MGS3_RAM(s32, 0x001d6880) + -1;
    if (-1 < iVar2) {
        iVar5 = iVar2 * 4 + 0x25be20;
        do {
            iVar4 = *iVar5;
            if (*(iVar4 + 0x328) == param_1) {
                iVar1 = *(iVar4 + 0x338);
                iVar3 = *(*(iVar4 + 0x334) + 0x10);
                while (0 < iVar3) {
                    iVar3 = iVar3 + -1;
                    if (*(iVar1 + 0x10) == param_2) {
                        return iVar1;
                    }
                    iVar1 = iVar1 + 0xa0;
                }
            }
            iVar2 = iVar2 + -1;
            iVar5 = iVar5 + -4;
        } while (-1 < iVar2);
        iVar2 = MGS3_RAM(s32, 0x001d6880) + -1;
        if (-1 < iVar2) {
            iVar5 = iVar2 * 4 + 0x25be20;
            do {
                iVar4 = *(*iVar5 + 0x334);
                if ((*(iVar4 + 0x14) & 2) != 0) {
                    iVar1 = *(*iVar5 + 0x338);
                    iVar3 = *(iVar4 + 0x10);
                    while (0 < iVar3) {
                        iVar3 = iVar3 + -1;
                        if (*(iVar1 + 0x10) == param_2) {
                            return iVar1;
                        }
                        iVar1 = iVar1 + 0xa0;
                    }
                }
                iVar2 = iVar2 + -1;
                iVar5 = iVar5 + -4;
            } while (-1 < iVar2);
        }
    }
    if (param_2 != 0) {
        func_0x00100aa8();
    }
    if (MGS3_RAM(s32, 0x001d6880) == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = *(MGS3_RAM(s32, 0x0025be20) + 0x338);
    }
    return iVar4;
}

// @addr 0x00127f38
void fcn_00127f38(s64 arg1,s64 arg2)

{
    s64 in_a2;
    s64 in_a3;
    u64 uVar1;
    u64 uVar2;
    
    uVar2 = (*(arg2 + 0x1c) >> 0x10 & 0x3fffU) << 0x25;
    uVar1 = *(arg2 + 0x50) & MGS3_RAM(u32, 0x00205d28);
    *(arg2 + 0x40) = (*(arg2 + 0x40) & MGS3_RAM(u32, 0x00205d28) | uVar2) + in_a2;
    *(arg2 + 0x50) = (uVar1 | *(arg2 + 0x1c) & 0x3fffU | uVar2) + in_a2;
    if (in_a3 != 0) {
        *(arg2 + 0x14) = arg1 | 0x80000000;
        return;
    }
    *(arg2 + 0x14) = arg1;
    return;
}

// @addr 0x00127fa8
void fcn_00127fa8(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    iVar2 = *(arg1 + 0x334);
    if ((*(iVar2 + 0x14) & 2) == 0) {
        iVar5 = 0x2000;
    }
    else {
        iVar4 = MGS3_RAM(s32, 0x001d6888) + 0x3f;
        if (-1 < MGS3_RAM(s32, 0x001d6888)) {
            iVar4 = MGS3_RAM(s32, 0x001d6888);
        }
        iVar5 = iVar4 >> 6;
        MGS3_RAM(s32, 0x001d6888) = MGS3_RAM(s32, 0x001d6888) + (*(iVar2 + 4) + (*(iVar2 + 0xc) + 0x1fU & 0xffffffe0)) * 0x40;
    }
    *(arg1 + 0x32c) = iVar5;
    iVar4 = *(arg1 + 0x338);
    iVar3 = iVar5 + *(iVar2 + 4);
    *(arg1 + 0x330) = iVar3;
    *(arg1 + 800) = iVar5 + (iVar3 << 0x25);
    iVar3 = *(iVar2 + 0x10);
    if (iVar3 < 1) {
        uVar1 = *(iVar2 + 0xc);
    }
    else {
        do {
            iVar2 = iVar4;
            iVar3 = iVar3 + -1;
            iVar4 = iVar4 + 0xa0;
            fcn_00127f38(*(arg1 + 0x328),iVar2);
        } while (0 < iVar3);
        iVar2 = *(arg1 + 0x334);
        uVar1 = *(iVar2 + 0xc);
    }
    func_0x001280d8(arg1,iVar5,*(iVar2 + 4),*(arg1 + 0x33c),uVar1,*(arg1 + 0x340));
    func_0x001280d8(arg1 + 400,iVar5,*(*(arg1 + 0x334) + 4),*(arg1 + 0x33c),*(*(arg1 + 0x334) + 0xc),
                    *(arg1 + 0x340));
    return;
}

// @addr 0x001280d8
void fcn_001280d8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u64 in_t0;
    u64 in_t1;
    s64 iVar2;
    int iVar3;
    u32 uVar4;
    u64 *puVar5;
    
    if (0xffe < arg3) {
        arg3 = 0xffe;
    }
    uVar4 = arg3 - 0x7ff;
    iVar2 = 0x7ff;
    if (arg3 < 0x800) {
        uVar4 = 0;
        iVar2 = arg3;
    }
    iVar3 = arg2;
    fcn_001274f0(arg1,0,0x40,iVar2,iVar3 << 6,0x40,arg4);
    uVar1 = iVar2;
    fcn_001274f0(arg1 + 0x80,0,0x40,uVar4 | (uVar1 & 0x1f) << 0x10,(iVar3 + (uVar1 & 0xffffffe0)) * 0x40,0x40,
                 arg4 + uVar1 * 0x100);
    fcn_001274f0(arg1 + 0x100,0,0x40,in_t0,(iVar3 + arg3) * 0x40,0x40,in_t1);
    *(arg1 + 0x18c) = 0;
    *(arg1 + 0x60) = *(arg1 + 0x60) & 0xffffffffffff7fff;
    *(arg1 + 0x180) = 0x60000000;
    *(arg1 + 0xe0) = *(arg1 + 0xe0) & 0xffffffffffff7fff;
    *(arg1 + 0x188) = 0;
    return;
}

// @addr 0x00128678
void fcn_00128678(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    f32 fVar1;
    u32 uVar2;
    u32 uVar3;
    int in_t0_lo;
    int iVar4;
    int iVar5;
    
    iVar5 = arg4 - arg2;
    *(arg1 + 0x30c) = 0;
    fVar1 = MGS3_RAM(f32, 0x00205d30);
    iVar4 = in_t0_lo - arg3;
    *(arg1 + 0x310) = arg2;
    *(arg1 + 0x314) = arg3;
    uVar2 = MGS3_RAM(u32, 0x00205d34);
    *(arg1 + 0x318) = arg4;
    *(arg1 + 0x304) = uVar2;
    *(arg1 + 0x2f0) = iVar5 * fVar1;
    *(arg1 + 0x31c) = in_t0_lo;
    uVar3 = MGS3_RAM(u32, 0x00205d38);
    *(arg1 + 0x2f4) = iVar4 * fVar1;
    *(arg1 + 0x2f8) = uVar3;
    *(arg1 + 800) = iVar5;
    uVar3 = MGS3_RAM(u32, 0x00205d3c);
    *(arg1 + 0x324) = iVar4;
    *(arg1 + 0x2fc) = uVar3;
    *(arg1 + 0x300) = uVar2;
    *(arg1 + 0x308) = MGS3_RAM(u32, 0x00205d40);
    return;
}

// @addr 0x00128710
void fcn_00128710(s64 arg1,s64 arg2,s64 arg3)

{
    f32 fVar1;
    int iVar2;
    int iVar3;
    int in_a3_lo;
    int in_t0_lo;
    
    iVar3 = arg3;
    iVar2 = arg2;
    *(arg1 + 0x328) = iVar2;
    fVar1 = MGS3_RAM(f32, 0x00205d44);
    *(arg1 + 0x32c) = iVar3;
    *(arg1 + 0x334) = in_t0_lo;
    *(arg1 + 0x308) = (iVar2 + iVar3) * fVar1;
    *(arg1 + 0x2f8) = (iVar3 - iVar2) * fVar1;
    *(arg1 + 0x330) = in_a3_lo;
    return;
}

// @addr 0x00128be8
void fcn_00128be8(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    u64 *puVar3;
    
    fcn_00128678(arg1,0,0,0x200);
    fcn_00128710(arg1,0x1000,0xfff000);
    *(arg1 + 0x33c) = 0;
    uVar2 = MGS3_RAM(u32, 0x00205d5c);
    uVar1 = MGS3_RAM(u32, 0x00205d58);
    *(arg1 + 0x338) = MGS3_RAM(u32, 0x00205d60);
    fcn_001295e0(uVar1,uVar2);
    *(arg1 + 0x374) = 0;
    *(arg1 + 0x370) = MGS3_RAM(u32, 0x00205d64);
    return;
}

// @addr 0x00128c88
void fcn_00128c88(void)

{
    u32 uVar1;
    int iVar2;
    s64 arg1;
    int iVar3;
    s64 arg2;
    
    MGS3_RAM(u32, 0x001d7100) = 0;
    iVar2 = 0x25c020;
    iVar3 = 0;
    do {
        arg1 = iVar2;
        fcn_00128be8(arg1);
        *(arg1 + 0x35c) = iVar3;
        *(arg1 + 0x358) = 0x7fffffff;
        func_0x0012a720(arg2,0x1d7110,0x1d7120);
        fcn_00128bc8(arg1,arg2);
        func_0x0012abf8(iVar2 + 0x3b0,arg1,0);
        if (iVar3 == 4) {
            *(arg1 + 0x354) = 0;
            uVar1 = 0x261120;
        }
        else {
            *(arg1 + 0x354) = iVar3;
            uVar1 = 0x260db8;
        }
        *(arg1 + 0x3a0) = uVar1;
        uVar1 = 0xf3fff;
        if (iVar3 == 4) {
            uVar1 = 0xf0000;
        }
        iVar3 = iVar3 + 1;
        *(arg1 + 0x364) = uVar1;
        func_0x001294e8(arg1);
        iVar2 = iVar2 + 0x5d0;
    } while (iVar3 < 5);
    MGS3_RAM(u32, 0x0025da9c) = 1;
    MGS3_RAM(u32, 0x0025c35c) = 7;
    return;
}

// @addr 0x00128dc0
void fcn_00128dc0(void)

{
    u32 uVar1;
    s64 iVar2;
    
    iVar2 = MGS3_RAM(s32, 0x001d7100);
    if (iVar2 != 0) {
        uVar1 = *(iVar2 + 0x33c);
        while( true ) {
            *(iVar2 + 0x33c) = uVar1 & 0xfefffeff;
            if ((uVar1 & 1) != 0) {
                *(iVar2 + 0x340) = 0;
            }
            iVar2 = *(iVar2 + 0x360);
            if (iVar2 == 0) break;
            uVar1 = *(iVar2 + 0x33c);
        }
    }
    return;
}

// @addr 0x00129070
void fcn_00129070(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    s64 arg1_00;
    u64 *puVar3;
    f32 fVar4;
    f32 fVar5;
    u32 in_f20;
    f32 fVar6;
    
    *(puVar3 + 5) = in_f20;
    arg1_00 = MGS3_RAM(s32, 0x001d7100);
    if (arg1_00 != 0) {
        uVar1 = *(arg1_00 + 0x33c);
        fVar6 = MGS3_RAM(f32, 0x00205d68);
        while( true ) {
            if ((uVar1 & 1) != 0) {
                uVar1 = MGS3_RAM(u32, 0x001d7154) & 1;
                *(arg1_00 + 0x348) = *(arg1_00 + 0x344);
                if (uVar1 != 0) {
                    *(arg1_00 + 0x348) = *(arg1_00 + 0x344) >> 1 & 0xff7f7f7f;
                }
                fVar5 = *(arg1_00 + 0x34c);
                fVar4 = *(arg1_00 + 0x350);
                MGS3_RAM(u32, 0x0025dd30) = *(arg1_00 + 0x358);
                iVar2 = arg1_00 + 0x3b0;
                *(arg1 * 4 + arg1_00 + 0x398) = MGS3_RAM(u32, 0x0025be10);
                fVar4 = fVar6 / (fVar5 - fVar4);
                *(arg1_00 + 0x368) = fVar4;
                *(arg1_00 + 0x36c) = fVar6 - fVar4 * fVar5;
                func_0x0012abf8(iVar2,arg1_00,arg1);
                iVar2 = func_0x0012a9c0(MGS3_RAM(u32, 0x0025be10) | 0x20000000,iVar2,1);
                MGS3_RAM(u32, 0x0025be10) = MGS3_RAM(u32, 0x0025be10) + iVar2 * 0x10;
                fcn_00128e08(arg1_00,arg1);
                uVar1 = *(arg1_00 + 0x364);
                if ((uVar1 & 1) != 0) {
                    func_0x00136a80(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x10000) != 0) {
                    func_0x001319b8(arg1_00,arg1,0);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 2) != 0) {
                    func_0x0013c830(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 4) != 0) {
                    func_0x00138b18(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x10) != 0) {
                    func_0x0013c810(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x20) != 0) {
                    func_0x00138af8(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x1000) != 0) {
                    func_0x0013c850(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x2000) != 0) {
                    func_0x00138b38(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x40) != 0) {
                    func_0x001342b8(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x1000) != 0) {
                    func_0x001358e8(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x80) != 0) {
                    func_0x00140618(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x800) != 0) {
                    func_0x001443d8(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x100) != 0) {
                    func_0x0012feb8(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x20000) != 0) {
                    func_0x001319b8(arg1_00,arg1,1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x400) != 0) {
                    func_0x001415c0(arg1_00,arg1);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x40000) != 0) {
                    func_0x001319b8(arg1_00,arg1,2);
                    uVar1 = *(arg1_00 + 0x364);
                }
                if ((uVar1 & 0x80000) != 0) {
                    func_0x001319b8(arg1_00,arg1,3);
                }
                if ((*(arg1_00 + 0x33c) & 0x1000000) != 0) {
                    func_0x00129b60(arg1_00,arg1);
                }
            }
            arg1_00 = *(arg1_00 + 0x360);
            if (arg1_00 == 0) break;
            uVar1 = *(arg1_00 + 0x33c);
        }
    }
    return;
}

// @addr 0x001294e8
void fcn_001294e8(s64 arg1)

{
    s64 iVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    
    iVar2 = MGS3_RAM(s32, 0x001d7100);
    iVar1 = 0;
    if (iVar2 != 0) {
        iVar4 = *(iVar2 + 0x35c);
        iVar3 = iVar2;
        while ((iVar2 = iVar3, iVar4 <= *(arg1 + 0x35c) && (iVar2 = *(iVar3 + 0x360), iVar1 = iVar3, iVar2 != 0))) {
            iVar4 = *(iVar2 + 0x35c);
            iVar3 = iVar2;
        }
    }
    if (iVar1 == 0) {
        MGS3_RAM(s32, 0x001d7100) = arg1;
    }
    else {
        *(iVar1 + 0x360) = arg1;
    }
    *(arg1 + 0x360) = iVar2;
    return;
}

// @addr 0x001295e0
void fcn_001295e0(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_f12;
    u32 in_f13;
    
    *(arg1 + 0x344) = in_a1_lo;
    *(arg1 + 0x34c) = in_f12;
    *(arg1 + 0x350) = in_f13;
    return;
}

// @addr 0x0012a340
void fcn_0012a340(u8 param_1,u8 param_2,u8 param_3)

{
    MGS3_RAM(u32, 0x001d7160) = param_1;
    MGS3_RAM(u32, 0x001d7162) = param_3;
    MGS3_RAM(u32, 0x001d7161) = param_2;
    return;
}

// @addr 0x0012a358
void fcn_0012a358(f32 param_1,f32 param_2)

{
    MGS3_RAM(f32, 0x001d716c) = MGS3_RAM(f32, 0x00205d80) / (param_1 - param_2);
    MGS3_RAM(f32, 0x001d7170) = MGS3_RAM(f32, 0x00205d80) - MGS3_RAM(f32, 0x001d716c) * param_1;
    return;
}

// @addr 0x0012a390
void fcn_0012a390(u32 param_1,u32 param_2)

{
    MGS3_RAM(u32, 0x001d7174) = param_1;
    MGS3_RAM(u32, 0x001d7178) = param_2;
    return;
}

// @addr 0x0012a3f0
void fcn_0012a3f0(void)

{
    u32 *puVar1;
    u32 in_f20;
    u32 uVar2;
    
    puVar1[0xe] = in_f20;
    uVar2 = MGS3_RAM(u32, 0x00205d84);
    fcn_0012a3c0(0);
    fcn_0012a3c0(1);
    fcn_00127140();
    fcn_0012a340(0,0,0);
    fcn_0012a358(uVar2,MGS3_RAM(u32, 0x00205d88));
    fcn_0012a390(MGS3_RAM(u32, 0x00205d8c),uVar2);
    MGS3_RAM(u32, 0x001d7154) = 0;
    fcn_00128c88();
    fcn_0012abf8(0x21a4b0,0x25c020,0);
    fcn_0012abf8(0x21a5b0,0x25c020,1);
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    MGS3_RAM(u32, 0x0021a6b0) = 0x1000000000008006;
    MGS3_RAM(u32, 0x0021a6b8) = 0xe;
    sceGsSetDefClear(0x21a6c0,2,0x700,0x700,0x200,0x200,0,0);
    return;
}

// @addr 0x0012a508
void fcn_0012a508(void)

{
    return;
}

// @addr 0x0012a510
void fcn_0012a510(void)

{
    int iVar1;
    int iVar2;
    u64 *puVar3;
    
    iVar1 = 1;
    iVar2 = 1 - MGS3_RAM(s32, 0x001d7150);
    MGS3_RAM(s32, 0x001d7150) = iVar2;
    if (MGS3_RAM(s32, 0x001d71a0) == 0) {
        if ((MGS3_RAM(s32, 0x001d71a4) < 0) || (iVar1 = 1 - iVar2, iVar2 != MGS3_RAM(s32, 0x001d71a4))) {
            DIntr(iVar1);
            func_0x001452b0(iVar2);
            func_0x00199928();
            MGS3_RAM(u32, 0x0025dd38) = MGS3_RAM(u32, 0x0025dd34);
            if (MGS3_RAM(s32, 0x001d7a88) == 0) {
                do {
                } while( true );
            }
            fcn_0012a3a8(1 - iVar2);
            MGS3_RAM(s32, 0x001d71a4) = -1;
            goto code_r0x0012a564;
        }
    }
    else {
        MGS3_RAM(s32, 0x001d71a0) = MGS3_RAM(s32, 0x001d71a0) + -1;
        iVar1 = 1 - iVar2;
        if (MGS3_RAM(s32, 0x001d71a4) < 0) {
            MGS3_RAM(s32, 0x001d71a4) = iVar2;
        }
    }
    fcn_0012a3d8(iVar1);
code_r0x0012a564:
    fcn_0012a3c0(iVar2);
    func_0x0012b408();
    MGS3_RAM(u32, 0x001d7a60) = 0;
    MGS3_RAM(u32, 0x001d7a64) = 0;
    return;
}

// @addr 0x0012abf8
void fcn_0012abf8(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    iVar1 = *(arg2 + 0x310);
    iVar2 = *(arg2 + 0x318);
    iVar3 = *(arg2 + 0x314);
    iVar4 = *(arg2 + 0x31c);
    *(arg1 + 0x70) = 0;
    *(arg1 + 0x90) = 0;
    *(arg1 + 0xb0) = *(arg2 + 0x348);
    *(arg1 + 0x20) = (0x800 - (iVar1 + iVar2) / 2) * 0x10 | 0x800 - (iVar3 + iVar4) / 2 << 0x24;
    *(arg1 + 8) = 0x4c;
    *(arg1 + 0x10) = 0x31000180;
    *(arg1 + 0x18) = 0x4e;
    *(arg1 + 0x58) = 0x46;
    *(arg1 + 0x28) = 0x18;
    *(arg1 + 0x38) = 0x40;
    *(arg1 + 0x60) = 0x5140b;
    *(arg1 + 0x48) = 0x1a;
    *(arg1 + 0x88) = 0x3b;
    *(arg1 + 0x30) = iVar1 | iVar4 + -1 << 0x30 | iVar3 << 0x20 | iVar2 + -1 << 0x10;
    *(arg1 + 0x68) = 0x47;
    *(arg1 + 0x98) = 0x45;
    *arg1 = arg3 << 7 | 0x80000;
    *(arg1 + 0x78) = 0x49;
    *(arg1 + 0x50) = 1;
    *(arg1 + 0x40) = 1;
    *(arg1 + 0x80) = 0x8000008080;
    *(arg1 + 0xa8) = 0x44;
    *(arg1 + 0xa0) = MGS3_RAM(u32, 0x00205d98);
    *(arg1 + 0xb8) = 0x3d;
    *(arg1 + 200) = 0x14;
    *(arg1 + 0xc0) = 0x61;
    *(arg1 + 0xd8) = 0x16;
    *(arg1 + 0xd0) = MGS3_RAM(u32, 0x00205da0);
    *(arg1 + 0xf0) = 0xf7ff;
    *(arg1 + 0xe8) = 0x22;
    *(arg1 + 0xe0) = 0;
    return;
}

// @addr 0x0012ad88
void fcn_0012ad88(s64 arg1)

{
    *(arg1 + 0xf0) = 0;
    return;
}

// @addr 0x0012ad90
void fcn_0012ad90(s64 arg1)

{
    u64 in_a1;
    
    *(arg1 + 8) = 0x4c;
    *arg1 = in_a1;
    *(arg1 + 0xf0) = *(arg1 + 0xf0) | 1;
    return;
}

// @addr 0x0012adb0
void fcn_0012adb0(s64 arg1)

{
    u64 in_a1;
    
    *(arg1 + 0x18) = 0x4e;
    *(arg1 + 0x10) = in_a1;
    *(arg1 + 0xf0) = *(arg1 + 0xf0) | 2;
    return;
}

// @addr 0x0012add0
void fcn_0012add0(s64 arg1)

{
    u64 in_a1;
    
    *(arg1 + 0x28) = 0x18;
    *(arg1 + 0x20) = in_a1;
    *(arg1 + 0xf0) = *(arg1 + 0xf0) | 4;
    return;
}

// @addr 0x0012adf0
void fcn_0012adf0(s64 arg1)

{
    u64 in_a1;
    
    *(arg1 + 0x38) = 0x40;
    *(arg1 + 0x30) = in_a1;
    *(arg1 + 0xf0) = *(arg1 + 0xf0) | 8;
    return;
}

// @addr 0x0012ae50
void fcn_0012ae50(s64 arg1)

{
    u64 in_a1;
    
    *(arg1 + 0x68) = 0x47;
    *(arg1 + 0x60) = in_a1;
    *(arg1 + 0xf0) = *(arg1 + 0xf0) | 0x40;
    return;
}

// @addr 0x0012b0c0
void fcn_0012b0c0(void)

{
    int iVar1;
    int iVar2;
    u32 *puVar3;
    
    iVar1 = 0x10;
    iVar2 = 0x21a730;
    do {
        puVar3 = iVar2;
        *puVar3 = 0;
        iVar1 = iVar1 + -1;
        puVar3[1] = 0;
        puVar3[3] = 0;
        iVar2 = iVar2 + 0x10;
    } while (0 < iVar1);
    return;
}

// @addr 0x0012b0f0
void fcn_0012b0f0(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 *puVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar1 = 0x21a730;
    iVar3 = 0xf;
    while( true ) {
        puVar2 = iVar1;
        if (puVar2[3] == arg1) {
            *puVar2 = *puVar2 | arg2;
            return;
        }
        if (puVar2[3] == 0) break;
        iVar3 = iVar3 + -1;
        iVar1 = iVar1 + 0x10;
        if (iVar3 < 1) {
            return;
        }
    }
    *puVar2 = arg2;
    puVar2[3] = arg1;
    puVar2[1] = 0;
    fcn_0012b250(arg1);
    MGS3_RAM(u32, 0x001d71c0) = *arg1;
    MGS3_RAM(u32, 0x001d71d0) = *(arg1 + 4);
    MGS3_RAM(u32, 0x001d71e0) = *(arg1 + 8);
    MGS3_RAM(u32, 0x001d71f0) = *(arg1 + 0xc);
    MGS3_RAM(f32, 0x001d7200) = *(arg1 + 0x10);
    MGS3_RAM(f32, 0x001d7204) = *(arg1 + 0x11);
    MGS3_RAM(f32, 0x001d7208) = *(arg1 + 0x12);
    MGS3_RAM(f32, 0x001d7230) = *(arg1 + 0x14);
    MGS3_RAM(f32, 0x001d7234) = *(arg1 + 0x15);
    MGS3_RAM(f32, 0x001d7238) = *(arg1 + 0x16);
    return;
}

// @addr 0x0012b250
void fcn_0012b250(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    
    if (arg1 != 0) {
        iVar2 = arg1 + 0x20;
        for (iVar4 = *(arg1 + 0x18); 0 < iVar4; iVar4 = iVar4 + -1) {
            iVar3 = iVar2;
            uVar1 = *(iVar3 + 0x24);
            if ((uVar1 & 1) == 0) {
                if ((uVar1 & 2) == 0) {
                    if ((uVar1 & 4) == 0) {
                        if ((uVar1 & 0x10) == 0) {
                            if ((uVar1 & 0x20) != 0) {
                                iVar5 = *(iVar3 + 0x20);
                                iVar6 = *(iVar3 + 0x28);
                                if (0 < iVar5) {
                                    do {
                                        iVar3 = iVar6;
                                        uVar1 = *(iVar3 + 0x3c);
                                        if ((uVar1 & 0x4000) == 0) {
                                            *(iVar3 + 0x3c) = uVar1 & 0xffff7fff;
                                        }
                                        else {
                                            *(iVar3 + 0x3c) = uVar1 | 0x8000;
                                        }
                                        iVar5 = iVar5 + -1;
                                        iVar6 = iVar6 + 0x40;
                                    } while (0 < iVar5);
                                }
                            }
                        }
                        else {
                            iVar6 = *(iVar3 + 0x28);
                            for (iVar5 = *(iVar3 + 0x20); 0 < iVar5; iVar5 = iVar5 + -1) {
                                iVar3 = iVar6;
                                uVar1 = *(iVar3 + 0x34);
                                if ((uVar1 & 0x4000) == 0) {
                                    *(iVar3 + 0x34) = uVar1 & 0xffff7fff;
                                }
                                else {
                                    *(iVar3 + 0x34) = uVar1 | 0x8000;
                                }
                                iVar6 = iVar6 + 0x40;
                            }
                        }
                    }
                    else {
                        iVar6 = *(iVar3 + 0x28);
                        for (iVar5 = *(iVar3 + 0x20); 0 < iVar5; iVar5 = iVar5 + -1) {
                            iVar3 = iVar6;
                            uVar1 = *(iVar3 + 0x4c);
                            if ((uVar1 & 0x4000) == 0) {
                                *(iVar3 + 0x4c) = uVar1 & 0xffff7fff;
                            }
                            else {
                                *(iVar3 + 0x4c) = uVar1 | 0x8000;
                            }
                            iVar6 = iVar6 + 0x50;
                        }
                    }
                }
                else {
                    iVar6 = *(iVar3 + 0x28);
                    for (iVar5 = *(iVar3 + 0x20); 0 < iVar5; iVar5 = iVar5 + -1) {
                        iVar3 = iVar6;
                        uVar1 = *(iVar3 + 0x4c);
                        if ((uVar1 & 0x4000) == 0) {
                            *(iVar3 + 0x4c) = uVar1 & 0xffff7fff;
                        }
                        else {
                            *(iVar3 + 0x4c) = uVar1 | 0x8000;
                        }
                        *(iVar3 + 0x4c) = *(iVar3 + 0x4c) & 0xffff7fff;
                        iVar6 = iVar6 + 0x50;
                    }
                }
            }
            else {
                iVar6 = *(iVar3 + 0x28);
                for (iVar5 = *(iVar3 + 0x20); 0 < iVar5; iVar5 = iVar5 + -1) {
                    iVar3 = iVar6;
                    uVar1 = *(iVar3 + 0x1c);
                    if ((uVar1 & 0x4000) == 0) {
                        *(iVar3 + 0x1c) = uVar1 & 0xffff7fff;
                    }
                    else {
                        *(iVar3 + 0x1c) = uVar1 | 0x8000;
                    }
                    iVar6 = iVar6 + 0x20;
                }
            }
            iVar2 = iVar2 + 0x30;
        }
    }
    return;
}

// @addr 0x0012dbf0
void fcn_0012dbf0(u64 *param_1,u64 *param_2,u64 *param_3,u64 *param_4)

{
    u64 uVar1;
    u64 in_at;
    u64 in_v0;
    
    setCopReg(2,in_at,*param_3);
    setCopReg(2,in_v0,*param_4);
    copFunction(2,0x1080b3c);
    copFunction(2,0x890b3c);
    copFunction(2,0x18a0b3c);
    copFunction(2,0x4b0b3c);
    copFunction(2,0x14c0b3c);
    copFunction(2,0xcd0b3c);
    copFunction(2,0xc8133c);
    copFunction(2,0x149133c);
    copFunction(2,0x4a133c);
    copFunction(2,0x18b133c);
    copFunction(2,0x8c133c);
    copFunction(2,0x10d133c);
    copFunction(2,0x1e121bc);
    copFunction(2,0x1e128bd);
    copFunction(2,0x1e130be);
    copFunction(2,0x1e0384b);
    copFunction(2,0x1e221bc);
    copFunction(2,0x1e228bd);
    copFunction(2,0x1e230be);
    copFunction(2,0x1e0388b);
    copFunction(2,0x1e821bc);
    copFunction(2,0x1e828bd);
    copFunction(2,0x1e830be);
    copFunction(2,0x1e03a0b);
    copFunction(2,0x1e921bc);
    copFunction(2,0x1e928bd);
    copFunction(2,0x1e930be);
    copFunction(2,0x1e03a4b);
    copFunction(2,0x1c20bab);
    copFunction(2,0x1c20bef);
    copFunction(2,0x1ea21bc);
    copFunction(2,0x1ea28bd);
    copFunction(2,0x1ea30be);
    copFunction(2,0x1e03a8b);
    copFunction(2,0x1eb21bc);
    copFunction(2,0x1eb28bd);
    copFunction(2,0x1eb30be);
    copFunction(2,0x1e03acb);
    copFunction(2,0x1c9406b);
    copFunction(2,0x1c940af);
    copFunction(2,0x1ec21bc);
    copFunction(2,0x1ec28bd);
    copFunction(2,0x1ec30be);
    copFunction(2,0x1e03b0b);
    copFunction(2,0x1ed21bc);
    copFunction(2,0x1ed28bd);
    copFunction(2,0x1ed30be);
    copFunction(2,0x1e03b4b);
    copFunction(2,0x1cb522b);
    copFunction(2,0x1cb526f);
    copFunction(2,0x1ce086b);
    copFunction(2,0x1cf10af);
    copFunction(2,0x1cd62ab);
    copFunction(2,0x1cd62ef);
    copFunction(2,0x1c8086b);
    copFunction(2,0x1c910af);
    copFunction(2,0x1ca086b);
    copFunction(2,0x1cb10af);
    uVar1 = getCopReg(2,in_at);
    *param_1 = uVar1;
    uVar1 = getCopReg(2,in_v0);
    *param_2 = uVar1;
    return;
}

// @addr 0x0012dcf0
void fcn_0012dcf0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u32 *in_t0;
    u32 uVar6;
    u64 uVar7;
    int iVar8;
    u64 uVar9;
    int iVar10;
    int iVar11;
    f32 *pfVar12;
    u32 uVar13;
    int iVar14;
    u32 uVar15;
    u64 in_t8;
    u64 in_k0;
    u64 in_k1;
    u64 *puVar16;
    f32 fVar17;
    
    *(puVar16 + 3) = 0;
    uVar1 = MGS3_RAM(u32, 0x00205de0);
    *(puVar16 + 0x1c) = 0;
    *(puVar16 + 1) = uVar1;
    *puVar16 = uVar1;
    uVar2 = MGS3_RAM(u32, 0x00205de4);
    *(puVar16 + 4) = uVar1;
    *(puVar16 + 0xc) = uVar2;
    *(puVar16 + 2) = MGS3_RAM(u32, 0x00205de8);
    *(puVar16 + 0x14) = MGS3_RAM(u32, 0x00205dec);
    setCopReg(2,in_t8,MGS3_RAM(u32, 0x001d71c0));
    setCopReg(2,0x12dcf0,MGS3_RAM(u32, 0x001d71d0));
    setCopReg(2,in_k0,MGS3_RAM(u32, 0x001d71e0));
    setCopReg(2,in_k1,MGS3_RAM(u32, 0x001d7200));
    setCopReg(2,0,MGS3_RAM(u32, 0x001d7230));
    setCopReg(2,arg2,*puVar16);
    setCopReg(2,arg1,*(/* sp */ 0 + -0x20));
    iVar4 = arg3 + -1;
    if (-1 < iVar4) {
        iVar5 = arg4 * 8;
        iVar3 = arg1;
        do {
            uVar7 = special2(*arg2,0,0x16,8);
            uVar9 = special2(*(arg2 + 8),0,0x16,8);
            signalDebugBreakpointException();
            signalDebugBreakpointException();
            setCopReg(2,0x4000,uVar7);
            setCopReg(2,0x4800,uVar9);
            copFunction(2,0x38);
            setCopReg(2,1,uVar9);
            uVar7 = getCopReg(2,in_t0);
            prefetch(arg2 + iVar5,0);
            MGS3_RAM(u32, 0x70000000)._0_4_ = uVar7;
            MGS3_RAM(u32, 0x70000000)._4_4_ = uVar7 >> 0x20;
            iVar11 = MGS3_RAM(s32, 0x70000050);
            for (iVar14 = MGS3_RAM(s32, 0x70000068);
                (pfVar12 = iVar14, 0 < iVar11 &&
                (((((*pfVar12 < MGS3_RAM(u32, 0x70000000) || (MGS3_RAM(u32, 0x70000000) < pfVar12[4])) ||
                   (pfVar12[1] < MGS3_RAM(u32, 0x70000000)._4_4_)) ||
                  ((MGS3_RAM(u32, 0x70000000)._4_4_ < pfVar12[5] || (pfVar12[2] < MGS3_RAM(f32, 0x70000008))))) ||
                 (MGS3_RAM(f32, 0x70000008) < pfVar12[6])))); iVar14 = iVar14 + 0x40) {
                iVar11 = iVar11 + -1;
            }
            iVar10 = MGS3_RAM(s32, 0x70000040);
            iVar8 = MGS3_RAM(s32, 0x70000058);
            if (iVar11 != 0) {
                uVar9 = special2(0,*(iVar14 + 0x34),0x1a,8);
                iVar3 = special2(0,uVar9,0x16,8);
                uVar9 = special2(0,*(iVar14 + 0x30),0x1a,8);
                uVar9 = special2(0,uVar9,0x16,8);
                setCopReg(2,0x8801,iVar3);
                setCopReg(2,0x9000,uVar9);
                setCopReg(2,0,*(iVar14 + 0x20));
                copFunction(2,0x338);
            }
            for (; 0 < iVar10; iVar10 = iVar10 + -1) {
                pfVar12 = iVar8;
                fVar17 = pfVar12[6];
                MGS3_RAM(f32, 0x70000010) = MGS3_RAM(u32, 0x70000000) - *pfVar12;
                if (((ABS(MGS3_RAM(f32, 0x70000010)) <= fVar17) &&
                    (MGS3_RAM(f32, 0x70000014) = MGS3_RAM(u32, 0x70000000)._4_4_ - pfVar12[1],
                    ABS(MGS3_RAM(f32, 0x70000014)) <= fVar17)) &&
                   (MGS3_RAM(f32, 0x70000018) = MGS3_RAM(f32, 0x70000008) - pfVar12[2], ABS(MGS3_RAM(f32, 0x70000018)) <= fVar17)) {
                    MGS3_RAM(f32, 0x70000024) = pfVar12[5] + pfVar12[5];
                    uVar9 = special2(0,*(iVar8 + 0x10),0x1a,8);
                    iVar3 = special2(0,uVar9,0x16,8);
                    setCopReg(2,0x9001,iVar3);
                    setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000014),MGS3_RAM(f32, 0x70000010)));
                    setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000024),MGS3_RAM(u32, 0x70000020)));
                    copFunction(2,0xb8);
                }
                iVar8 = iVar8 + 0x20;
            }
            if (0 < MGS3_RAM(s32, 0x70000044)) {
                iVar11 = MGS3_RAM(s32, 0x7000005c);
                iVar14 = MGS3_RAM(s32, 0x70000044);
                do {
                    pfVar12 = iVar11;
                    fVar17 = pfVar12[0xf] + pfVar12[0xf];
                    if ((((MGS3_RAM(u32, 0x70000000) <= *pfVar12) && (pfVar12[4] <= MGS3_RAM(u32, 0x70000000))) &&
                        (MGS3_RAM(u32, 0x70000000)._4_4_ <= pfVar12[1])) &&
                       (((pfVar12[5] <= MGS3_RAM(u32, 0x70000000)._4_4_ && (MGS3_RAM(f32, 0x70000008) <= pfVar12[2])) &&
                        (pfVar12[6] <= MGS3_RAM(f32, 0x70000008))))) {
                        MGS3_RAM(f32, 0x70000014) = MGS3_RAM(u32, 0x70000000)._4_4_ - pfVar12[9];
                        MGS3_RAM(f32, 0x70000010) = MGS3_RAM(u32, 0x70000000) - pfVar12[8];
                        MGS3_RAM(f32, 0x70000018) = MGS3_RAM(f32, 0x70000008) - pfVar12[10];
                        MGS3_RAM(f32, 0x70000028) = pfVar12[0x11];
                        MGS3_RAM(f32, 0x7000002c) = pfVar12[0x12];
                        uVar9 = special2(0,*(iVar11 + 0x40),0x1a,8);
                        iVar3 = special2(0,uVar9,0x16,8);
                        setCopReg(2,0x9001,iVar3);
                        setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000014),MGS3_RAM(f32, 0x70000010)));
                        setCopReg(2,0,CONCAT44(fVar17,MGS3_RAM(u32, 0x70000020)));
                        setCopReg(2,0,*(iVar11 + 0x30));
                        copFunction(2,0x138);
                        MGS3_RAM(f32, 0x70000024) = fVar17;
                    }
                    iVar14 = iVar14 + -1;
                    iVar11 = iVar11 + 0x50;
                } while (0 < iVar14);
            }
            iVar11 = MGS3_RAM(s32, 0x7000004c);
            iVar14 = MGS3_RAM(s32, 0x70000064);
            if (0 < MGS3_RAM(s32, 0x70000048)) {
                iVar10 = MGS3_RAM(s32, 0x70000060);
                iVar8 = MGS3_RAM(s32, 0x70000048);
                do {
                    pfVar12 = iVar10;
                    if (((MGS3_RAM(u32, 0x70000000) <= *pfVar12) && (pfVar12[4] <= MGS3_RAM(u32, 0x70000000))) &&
                       ((MGS3_RAM(u32, 0x70000000)._4_4_ <= pfVar12[1] &&
                        (((pfVar12[5] <= MGS3_RAM(u32, 0x70000000)._4_4_ && (MGS3_RAM(f32, 0x70000008) <= pfVar12[2])) &&
                         (pfVar12[6] <= MGS3_RAM(f32, 0x70000008))))))) {
                        MGS3_RAM(f32, 0x70000024) = pfVar12[0x11] + pfVar12[0x11];
                        uVar9 = special2(0,*(iVar10 + 0x40),0x1a,8);
                        iVar3 = special2(0,uVar9,0x16,8);
                        setCopReg(2,0x9001,iVar3);
                        setCopReg(2,0,*(iVar10 + 0x20));
                        setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000024),MGS3_RAM(u32, 0x70000020)));
                        setCopReg(2,0,*(iVar10 + 0x30));
                        setCopReg(2,in_t0,uVar7);
                        copFunction(2,0x2b8);
                    }
                    iVar8 = iVar8 + -1;
                    iVar10 = iVar10 + 0x50;
                } while (0 < iVar8);
            }
            for (; 0 < iVar11; iVar11 = iVar11 + -1) {
                pfVar12 = iVar14;
                if ((((MGS3_RAM(u32, 0x70000000) < *pfVar12) && (pfVar12[4] < MGS3_RAM(u32, 0x70000000))) &&
                    ((MGS3_RAM(u32, 0x70000000)._4_4_ < pfVar12[1] &&
                     ((pfVar12[5] < MGS3_RAM(u32, 0x70000000)._4_4_ && (MGS3_RAM(f32, 0x70000008) < pfVar12[2])))))) &&
                   (pfVar12[6] < MGS3_RAM(f32, 0x70000008))) {
                    MGS3_RAM(f32, 0x70000010) = MGS3_RAM(u32, 0x70000000) - pfVar12[8];
                    MGS3_RAM(f32, 0x70000014) = MGS3_RAM(u32, 0x70000000)._4_4_ - pfVar12[9];
                    MGS3_RAM(f32, 0x70000018) = MGS3_RAM(f32, 0x70000008) - pfVar12[10];
                    MGS3_RAM(f32, 0x70000024) = pfVar12[0xc] + pfVar12[0xc];
                    setCopReg(2,0x9001,iVar3);
                    setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000014),MGS3_RAM(f32, 0x70000010)));
                    setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000024),MGS3_RAM(u32, 0x70000020)));
                    copFunction(2,0x1b8);
                    break;
                }
                iVar14 = iVar14 + 0x40;
            }
            copFunction(2,0x2ff);
            copFunction(2,0x1c35297);
            copFunction(2,0x1ea517c);
            uVar9 = getCopReg(2,0x5000);
            uVar9 = special2(0,uVar9,0x17,8);
            uVar9 = special2(0,uVar9,0x1b,8);
            uVar6 = uVar9;
            if (in_t0 == NULL) {
                uVar13 = 0x80000000;
                uVar15 = 0xffffff;
            }
            else {
                uVar15 = *in_t0;
                uVar13 = uVar6 & 0xffffff;
                in_t0 = in_t0 + 4;
                uVar6 = 0xff000000;
            }
            MGS3_RAM(u32, 0x70000000) = uVar7;
            *arg1 = uVar13 | uVar15 & uVar6;
            arg2 = arg2 + iVar5;
            iVar4 = iVar4 + -1;
            arg1 = arg1 + 4;
        } while (-1 < iVar4);
    }
    return;
}

// @addr 0x0012e8c8
void fcn_0012e8c8(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    u32 *puVar3;
    u32 *puVar4;
    u32 uVar5;
    u32 uVar6;
    
    iVar2 = *(arg1 + 0x18);
    for (iVar1 = *(arg1 + 0x14); 0 < iVar1; iVar1 = iVar1 + -1) {
        puVar3 = iVar2;
        if ((*puVar3 & 0x8000) == 0) {
            uVar5 = puVar3[1] + 3 & 0xfffc;
            if (uVar5 != 0) {
                do {
                    *arg2 = 0x80808080;
                    uVar5 = uVar5 - 4;
                    *(arg2 + 4) = 0x80808080;
                    *(arg2 + 8) = 0x80808080;
                    *(arg2 + 0xc) = 0x80808080;
                    arg2 = arg2 + 0x10;
                } while (0 < uVar5);
            }
        }
        else {
            uVar6 = puVar3[1] + 3 & 0xfffc;
            uVar5 = puVar3[7];
            if (uVar6 != 0) {
                do {
                    puVar4 = uVar5;
                    uVar6 = uVar6 - 4;
                    *arg2 = *puVar4;
                    *(arg2 + 4) = puVar4[1];
                    *(arg2 + 8) = puVar4[2];
                    *(arg2 + 0xc) = puVar4[3];
                    uVar5 = uVar5 + 0x10;
                    arg2 = arg2 + 0x10;
                } while (0 < uVar6);
            }
        }
        iVar2 = iVar2 + 0x20;
    }
    return;
}

// @addr 0x0012e978
{
    int iVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    func_0x00145230();
    iVar1 = *(arg1 + 0x18);
    for (iVar3 = *(arg1 + 0x14); 0 < iVar3; iVar3 = iVar3 + -1) {
        iVar2 = iVar1;
        fcn_0012dcf0(arg2,*(iVar2 + 0x18),*(iVar2 + 4),*(iVar2 + 8));
        iVar1 = iVar1 + 0x20;
        arg2 = arg2 + (*(iVar2 + 4) + 3U & 0xfffc) * 4;
    }
    return arg2;
}

// @addr 0x0012e9f8
{
    s64 in_t0;
    int iVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    if (in_t0 != 0) {
        func_0x00145230();
    }
    iVar1 = *(arg1 + 0x18);
    for (iVar3 = *(arg1 + 0x14); 0 < iVar3; iVar3 = iVar3 + -1) {
        iVar2 = iVar1;
        fcn_0012dcf0(arg2,*(iVar2 + 0x18),*(iVar2 + 4),*(iVar2 + 8));
        iVar1 = iVar1 + 0x20;
        arg2 = arg2 + (*(iVar2 + 4) + 3U & 0xfffc) * 4;
    }
    return arg2;
}

// @addr 0x0012ea80
{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    
    iVar1 = 0;
    iVar3 = *(arg1 + 0xc);
    for (iVar2 = *(arg1 + 8); 0 < iVar2; iVar2 = iVar2 + -1) {
        iVar4 = iVar3;
        iVar3 = iVar3 + 0x20;
        iVar1 = iVar1 + (*(iVar4 + 4) + 3U & 0xfffc);
    }
    return iVar1 << 2;
}

// @addr 0x0012eab8
{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 0;
    iVar2 = *(*(arg1 + 0x78) + 0x18);
    for (iVar3 = *(*(arg1 + 0x78) + 0xc); 0 < iVar3; iVar3 = iVar3 + -1) {
        iVar1 = fcn_0012ea80(iVar2);
        iVar2 = iVar2 + 0x40;
        iVar4 = iVar4 + iVar1;
    }
    return iVar4;
}

// @addr 0x0012ecc8
u64 fcn_0012ecc8(s64 arg1,s64 arg2)

{
    bool bVar1;
    u64 extraout_at;
    s64 iVar2;
    s64 iVar3;
    s64 in_a2;
    s64 in_a3;
    u64 *puVar4;
    int iVar5;
    s64 arg1_00;
    int iVar6;
    int iVar7;
    s64 arg1_01;
    u64 *puVar8;
    
    iVar5 = *(arg1 + 0x78);
    setCopReg(0,PerfCnt,0xffffffff80000038);
    setCopReg(0,CONCAT44(PerfCnt.1_00,PerfCnt.1),0);
    SYNC(0x10);
    bVar1 = true;
    iVar3 = MGS3_RAM(s32, 0x001ddb10);
    iVar2 = MGS3_RAM(s32, 0x001ddb14);
    fcn_001451c0(iVar2,iVar3);
    iVar5 = *(iVar5 + 0x18);
    iVar7 = *(arg1 + 0x7c);
    for (iVar6 = *(arg1 + 0x74); 0 < iVar6; iVar6 = iVar6 + -1) {
        arg1_01 = iVar7;
        arg1_00 = iVar5;
        setCopReg(2,iVar2,*puVar8);
        setCopReg(2,iVar3,puVar8[2]);
        setCopReg(2,in_a2,puVar8[4]);
        setCopReg(2,in_a3,puVar8[6]);
        puVar4 = arg1 + 0x10;
        if ((*(arg1_00 + 4) & 0x80) == 0) {
            setCopReg(2,iVar2,*puVar4);
            setCopReg(2,iVar3,puVar4[2]);
            setCopReg(2,in_a2,puVar4[4]);
            setCopReg(2,in_a3,puVar4[6]);
            iVar2 = arg1_00;
            iVar3 = arg2;
            fcn_0012e230(arg1_00,arg2);
            if (MGS3_RAM(s32, 0x70000054) != 0) {
                setCopReg(2,extraout_at,*(iVar5 + 0x30));
                setCopReg(2,iVar2,*puVar4);
                setCopReg(2,iVar3,puVar4[2]);
                setCopReg(2,in_a2,puVar4[4]);
                setCopReg(2,in_a3,puVar4[6]);
                copFunction(2,0x1e121bc);
                copFunction(2,0x1e128bd);
                copFunction(2,0x1e130be);
                copFunction(2,0x1e039cb);
                in_a2 = *(arg1_01 + 0x2c);
                bVar1 = false;
                in_a3 = arg2;
                fcn_0012e9f8(arg1_01,arg1_00,in_a2);
                iVar2 = arg1_01;
                iVar3 = arg1_00;
            }
        }
        iVar7 = iVar7 + 0x50;
        iVar5 = iVar5 + 0x40;
    }
    setCopReg(0,PerfCnt,0);
    SYNC(0x10);
    if (bVar1) {
        fcn_00145230();
    }
    return 0;
}

// @addr 0x0012ee20
void fcn_0012ee20(s64 arg1)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u32 uVar4;
    s64 iVar5;
    int iVar6;
    u64 *puVar7;
    
    if ((*(arg1 + 100) < 0) && (*(arg1 + 0x8c) != 0)) {
        func_0x00120ca8();
        *(arg1 + 0x8c) = 0;
        iVar2 = *(arg1 + 0x7c);
        for (iVar1 = *(arg1 + 0x74); 0 < iVar1; iVar1 = iVar1 + -1) {
            iVar3 = iVar2;
            *(iVar3 + 0x2c) = 0;
            uVar4 = 0;
            *(iVar3 + 0x20) = 0;
            iVar6 = *(iVar3 + 0x18);
            iVar5 = iVar6;
            if (*(iVar3 + 0x14) != 0) {
                do {
                    iVar6 = iVar6 + 0x20;
                    prefetch(iVar6,0);
                    uVar4 = uVar4 + 1;
                    if (*(iVar5 + 0x1c) != 0) {
                        *(iVar3 + 0x20) = *(iVar5 + 0x1c);
                        break;
                    }
                    iVar5 = iVar6;
                } while (uVar4 < *(iVar3 + 0x14));
            }
            iVar2 = iVar2 + 0x50;
        }
        *(arg1 + 100) = *(arg1 + 100) & 0xbfffffff;
    }
    return;
}

// @addr 0x0012eed8
void fcn_0012eed8(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    u64 in_v0;
    u64 *in_a1;
    int in_a2_lo;
    u32 in_a2_hi;
    int in_a3_lo;
    int *in_t0;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    int iVar6;
    u64 uVar7;
    u64 *puVar8;
    int iVar9;
    s64 iVar10;
    u64 in_t8;
    u64 *puVar11;
    
    *(puVar11 + 3) = 0;
    uVar1 = MGS3_RAM(u32, 0x00205df0);
    *(puVar11 + 0x1c) = 0;
    *(puVar11 + 1) = uVar1;
    *puVar11 = uVar1;
    uVar2 = MGS3_RAM(u32, 0x00205df4);
    *(puVar11 + 4) = uVar1;
    *(puVar11 + 0xc) = uVar2;
    *(puVar11 + 2) = MGS3_RAM(u32, 0x00205df8);
    *(puVar11 + 0x14) = MGS3_RAM(u32, 0x00205dfc);
    setCopReg(2,arg1,*puVar11);
    setCopReg(2,in_v0,*(/* sp */ 0 + -0x10));
    setCopControlWord(2,0x4800,0);
    setCopControlWord(2,0x5000,0x80);
    iVar9 = in_a2_lo + -1;
    if (-1 < iVar9) {
        do {
            prefetch(in_a1 + in_a3_lo * 0x10,0);
            uVar3 = special2(*in_a1,0,0x16,8);
            uVar4 = special2(in_a1[1],0,0x16,8);
            uVar7 = special2(0,*in_t0,0x1a,8);
            signalDebugBreakpointException();
            signalDebugBreakpointException();
            uVar7 = special2(0,uVar7,0x16,8);
            setCopReg(2,0x4000,uVar3);
            setCopReg(2,0x4800,uVar4);
            setCopReg(2,0x5000,uVar7);
            copFunction(2,0x1e9437d);
            copFunction(2,0x1e94b7d);
            copFunction(2,0x1ea537d);
            in_a1 = in_a1 + in_a3_lo * 8;
            iVar9 = iVar9 + -1;
            in_t0 = in_t0 + 4;
        } while (-1 < iVar9);
    }
    setCopControlWord(2,0x4000,CONCAT44(in_a2_hi,in_a2_lo));
    copFunction(2,0x38);
    if (0 < MGS3_RAM(s32, 0x70000040)) {
        iVar9 = MGS3_RAM(s32, 0x70000058);
        iVar6 = MGS3_RAM(s32, 0x70000040);
        do {
            puVar8 = iVar9;
            MGS3_RAM(u32, 0x70000020) = *(puVar8 + 3);
            MGS3_RAM(f32, 0x70000024) = *(puVar8 + 0x14) + *(puVar8 + 0x14);
            uVar3 = special2(0,*(iVar9 + 0x10),0x1a,8);
            uVar3 = special2(0,uVar3,0x16,8);
            setCopReg(2,0x9001,uVar3);
            setCopReg(2,0,*puVar8);
            setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000024),MGS3_RAM(u32, 0x70000020)));
            copFunction(2,0xb8);
            iVar6 = iVar6 + -1;
            iVar9 = iVar9 + 0x20;
        } while (0 < iVar6);
    }
    if (0 < MGS3_RAM(s32, 0x70000044)) {
        iVar9 = MGS3_RAM(s32, 0x7000005c);
        iVar6 = MGS3_RAM(s32, 0x70000044);
        do {
            puVar8 = iVar9;
            MGS3_RAM(f32, 0x70000024) = *(puVar8 + 0x3c) + *(puVar8 + 0x3c);
            MGS3_RAM(u32, 0x70000028) = *(puVar8 + 0x44);
            MGS3_RAM(u32, 0x7000002c) = *(puVar8 + 9);
            uVar3 = special2(0,*(iVar9 + 0x40),0x1a,8);
            uVar3 = special2(0,uVar3,0x16,8);
            setCopReg(2,0x9001,uVar3);
            setCopReg(2,0,*(iVar9 + 0x20));
            setCopReg(2,0,CONCAT44(MGS3_RAM(f32, 0x70000024),MGS3_RAM(u32, 0x70000020)));
            setCopReg(2,0,*(iVar9 + 0x30));
            setCopReg(2,in_t8,*puVar8);
            setCopReg(2,0x12eed8,*(iVar9 + 0x10));
            copFunction(2,0x138);
            iVar6 = iVar6 + -1;
            iVar9 = iVar9 + 0x50;
        } while (0 < iVar6);
    }
    getCopControlWord(2,0x801);
    setCopControlWord(2,0x5000,0x80);
    for (iVar10 = CONCAT44(in_a2_hi,in_a2_lo); 0 < iVar10; iVar10 = iVar10 + -4) {
        copFunction(2,0x1e8537c);
        copFunction(2,0x1e9537c);
        copFunction(2,0x1ea537c);
        copFunction(2,0x1eb537c);
        copFunction(2,0x1c34217);
        copFunction(2,0x1c34a57);
        copFunction(2,0x1c35297);
        copFunction(2,0x1c35ad7);
        copFunction(2,0x1e8417c);
        copFunction(2,0x1e9497c);
        copFunction(2,0x1ea517c);
        copFunction(2,0x1eb597c);
        uVar3 = getCopReg(2,0x4000);
        uVar4 = getCopReg(2,0x4800);
        uVar7 = getCopReg(2,0x5000);
        uVar5 = getCopReg(2,0x5800);
        uVar3 = special2(0,uVar3,0x17,8);
        uVar4 = special2(0,uVar4,0x17,8);
        uVar7 = special2(0,uVar7,0x17,8);
        uVar5 = special2(0,uVar5,0x17,8);
        uVar3 = special2(0,uVar3,0x1b,8);
        uVar4 = special2(0,uVar4,0x1b,8);
        uVar7 = special2(0,uVar7,0x1b,8);
        uVar5 = special2(0,uVar5,0x1b,8);
        *arg1 = uVar3;
        *(arg1 + 4) = uVar4;
        *(arg1 + 8) = uVar7;
        *(arg1 + 0xc) = uVar5;
        arg1 = arg1 + 0x10;
    }
    return;
}

// @addr 0x0012f138
void fcn_0012f138(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 in_t0;
    int iVar2;
    s64 iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar1 = fcn_0012ea80(arg2);
    func_0x00190aa0(0);
    iVar4 = MGS3_RAM(s32, 0x0025be10);
    MGS3_RAM(s32, 0x0025be10) = MGS3_RAM(s32, 0x0025be10) + iVar1 * 4;
    if (in_t0 != 0) {
        fcn_00145230();
    }
    *(arg1 + 0x20) = iVar4;
    iVar2 = *(arg1 + 0x18);
    for (iVar1 = *(arg1 + 0x14); 0 < iVar1; iVar1 = iVar1 + -1) {
        iVar3 = iVar2;
        fcn_0012eed8(iVar4 | 0x30000000);
        iVar2 = iVar2 + 0x20;
        iVar4 = iVar4 + (*(iVar3 + 4) + 3U & 0xfffc) * 4;
    }
    func_0x00190aa0(0);
    return;
}

// @addr 0x0012f4e0
void fcn_0012f4e0(s64 arg1)

{
    int iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 0x74);
    iVar2 = *(arg1 + 0x7c);
    if (0 < iVar1) {
        do {
            prefetch(iVar2 + 0x50,0);
            iVar1 = iVar1 + -1;
            *(iVar2 + 0x20) = *(iVar2 + 0x2c);
            iVar2 = iVar2 + 0x50;
        } while (iVar1 != 0);
    }
    return;
}

// @addr 0x0012f638
void fcn_0012f638(s64 arg1,s64 arg2)

{
    u32 uVar1;
    s64 iVar2;
    
    uVar1 = (*arg1 - arg2) + 0x7fffffU >> 6;
    *arg1 = uVar1;
    iVar2 = (uVar1 & 0x3f) * 4 + 0x70000000;
    *(arg1 + 4) = *(iVar2 + 0x3a0);
    *(iVar2 + 0x3a0) = arg1;
    return;
}

// @addr 0x0012fd58
void fcn_0012fd58(s64 arg1)

{
    u64 in_at;
    u64 *puVar1;
    u32 uVar2;
    f32 fVar3;
    u8 in_fcsr;
    
    uVar2 = *(arg1 + 0x10);
    puVar1 = *(arg1 + 0x18);
    setCopReg(2,in_at,*puVar1);
    copFunction(2,0x1e001bc);
    do {
        copFunction(2,0x1e120bc);
        copFunction(2,0x1e128bd);
        copFunction(2,0x1e130be);
        copFunction(2,0x1e038bf);
        setCopReg(2,in_at,puVar1[2]);
        prefetch(puVar1 + 10,0);
        uVar2 = uVar2 - 1;
        puVar1 = puVar1 + 0x10;
    } while (0 < uVar2);
    copFunction(2,0x1e00048);
    MGS3_RAM(u32, 0x70000190) = getCopReg(2,in_at);
    fVar3 = (MGS3_RAM(f32, 0x00205e18) / *(arg1 + 0x10)) * MGS3_RAM(f32, 0x7000019c);
    if ((in_fcsr & 3) == 0) {
        fVar3 = ROUND(fVar3);
    }
    else {
        fVar3 = FLOOR(fVar3);
    }
    *arg1 = fVar3;
    return;
}

// @addr 0x0012fdf0
void fcn_0012fdf0(s64 arg1)

{
    f32 fVar1;
    u64 in_at;
    u8 in_fcsr;
    
    setCopReg(2,in_at,**(arg1 + 0x18));
    copFunction(2,0x1e001bc);
    copFunction(2,0x1e120bc);
    copFunction(2,0x1e128bd);
    copFunction(2,0x1e130be);
    copFunction(2,0x1e038bf);
    copFunction(2,0x1e00048);
    MGS3_RAM(u32, 0x70000190) = getCopReg(2,in_at);
    if ((in_fcsr & 3) == 0) {
        fVar1 = ROUND(MGS3_RAM(f32, 0x7000019c));
    }
    else {
        fVar1 = FLOOR(MGS3_RAM(f32, 0x7000019c));
    }
    *arg1 = fVar1;
    return;
}

// @addr 0x0012fe38
void fcn_0012fe38(int *param_1,u64 *param_2)

{
    f32 fVar1;
    u64 in_at;
    u8 in_fcsr;
    
    setCopReg(2,in_at,*param_2);
    copFunction(2,0x1e001bc);
    copFunction(2,0x1e120bc);
    copFunction(2,0x1e128bd);
    copFunction(2,0x1e130be);
    copFunction(2,0x1e038bf);
    copFunction(2,0x1e00048);
    MGS3_RAM(u32, 0x70000190) = getCopReg(2,in_at);
    if ((in_fcsr & 3) == 0) {
        fVar1 = ROUND(MGS3_RAM(f32, 0x7000019c));
    }
    else {
        fVar1 = FLOOR(MGS3_RAM(f32, 0x7000019c));
    }
    *param_1 = fVar1;
    return;
}
