/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 153 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00111140
void fcn_00111140(void)

{
    u64 *puVar1;
    
    memset(0x210690,0,0x80);
    memset(0x2106d0,0,0x20);
    MGS3_RAM(u32, 0x002106d0) = 0x2106b0;
    memset(0x2106f0,0,0x20);
    MGS3_RAM(u32, 0x002106f0) = 0x2106c0;
    return;
}

// @addr 0x00111738
void fcn_00111738(s64 arg1,s64 arg2)

{
    s16 iVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    u64 *puVar6;
    
    if (arg2 == 0) {
        return;
    }
    iVar1 = *(arg1 + 0x40);
    do {
        if (iVar1 == 0) {
            if (*(arg1 + 0x44) == 0) {
                return;
            }
            func_0x00101e50(*(arg1 + 0x4c) & 0xfffff);
            *(arg1 + 0x40) = 1;
        }
        else if (iVar1 == 1) {
            if (arg2 == 0) {
                iVar3 = func_0x00113118();
                if (iVar3 != 0) goto code_r0x00111784;
                iVar4 = *(arg1 + 0x44);
            }
            else {
                func_0x00113148();
                iVar4 = *(arg1 + 0x44);
            }
            uVar2 = 0;
            uVar5 = iVar4 - 1;
            *(arg1 + 0x44) = uVar5;
            if (uVar5 == 0) {
                uVar5 = *(arg1 + 0x44);
            }
            else {
                iVar3 = arg1;
                do {
                    uVar2 = uVar2 + 1;
                    *(iVar3 + 0x4c) = *(iVar3 + 0x50);
                    iVar3 = iVar3 + 4;
                } while (uVar2 < uVar5);
            }
            *(arg1 + 0x40) = 0;
            *(uVar5 * 4 + arg1 + 0x4c) = 0;
        }
code_r0x00111784:
        if (arg2 == 0) {
            return;
        }
        iVar1 = *(arg1 + 0x40);
    } while( true );
}

// @addr 0x00111848
void fcn_00111848(s64 arg1)

{
    s16 iVar1;
    int iVar2;
    u32 *puVar3;
    s64 iVar4;
    u16 uVar5;
    s16 iVar6;
    
    iVar2 = 0;
    puVar3 = arg1 + 0x2480;
    iVar1 = 0;
    uVar5 = 0;
    if (*(arg1 + 0x48) != 0) {
        iVar4 = arg1;
        iVar1 = 0;
        do {
            iVar6 = *(iVar4 + 0x2482) + -1;
            *(iVar4 + 0x2482) = iVar6;
            if (iVar6 == 0) {
                iVar1 = iVar1 + 1;
            }
            else if (puVar3 == iVar4 + 0x2480) {
                puVar3 = puVar3 + 0xc;
            }
            else {
                *puVar3 = *(iVar4 + 0x2480);
                puVar3[1] = *(iVar4 + 0x2484);
                puVar3[2] = *(iVar4 + 0x2488);
                puVar3 = puVar3 + 0xc;
            }
            uVar5 = *(arg1 + 0x48);
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0xc;
        } while (iVar2 < uVar5);
    }
    *(arg1 + 0x48) = uVar5 - iVar1;
    return;
}

// @addr 0x001118d0
void fcn_001118d0(s64 arg1)

{
    s16 iVar1;
    int iVar2;
    u32 *puVar3;
    s64 iVar4;
    u16 uVar5;
    s16 iVar6;
    
    iVar2 = 0;
    puVar3 = arg1 + 0x26c0;
    iVar1 = 0;
    uVar5 = 0;
    if (*(arg1 + 0x4a) != 0) {
        iVar4 = arg1;
        iVar1 = 0;
        do {
            iVar6 = *(iVar4 + 0x26c2) + -1;
            *(iVar4 + 0x26c2) = iVar6;
            if (iVar6 == 0) {
                iVar1 = iVar1 + 1;
            }
            else if (puVar3 == iVar4 + 0x26c0) {
                puVar3 = puVar3 + 0xc;
            }
            else {
                *puVar3 = *(iVar4 + 0x26c0);
                puVar3[1] = *(iVar4 + 0x26c4);
                puVar3[2] = *(iVar4 + 0x26c8);
                puVar3 = puVar3 + 0xc;
            }
            uVar5 = *(arg1 + 0x4a);
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0xc;
        } while (iVar2 < uVar5);
    }
    *(arg1 + 0x4a) = uVar5 - iVar1;
    return;
}

// @addr 0x00111958
void fcn_00111958(s64 arg1)

{
    int iVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    u64 *puVar5;
    
    piVar2 = *(arg1 + 0x2918);
    if (piVar2 != NULL) {
        iVar1 = piVar2[1];
        piVar3 = piVar2;
        while( true ) {
            piVar3[1] = iVar1 + -1;
            if ((iVar1 + -1 == 0) || (MGS3_RAM(s32, 0x00251978) != 0)) {
                func_0x00113368(piVar3[2]);
                if (piVar3 == *(arg1 + 0x2918)) {
                    piVar2 = *piVar3;
                    *(arg1 + 0x2918) = *piVar3;
                }
                else {
                    *piVar2 = *piVar3;
                }
                piVar4 = *piVar3;
                if (piVar3 != NULL) {
                    func_0x00120ca8(piVar3);
                }
            }
            else {
                piVar4 = *piVar3;
                piVar2 = piVar3;
            }
            if (piVar4 == NULL) break;
            iVar1 = piVar4[1];
            piVar3 = piVar4;
        }
    }
    return;
}

// @addr 0x00111a10
void fcn_00111a10(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    
    iVar4 = arg1 + 0x2900;
    fcn_00111738(arg1,0);
    iVar1 = *(arg1 + 0x2900);
    iVar3 = *(iVar4 + 4) - MGS3_RAM(s32, 0x001d6774);
    if (iVar3 < 1) {
        iVar3 = 0;
    }
    *(iVar4 + 4) = iVar3;
    if (iVar3 < iVar1) {
        *(arg1 + 0x2900) = iVar3;
    }
    fcn_001112f8(arg1);
    fcn_00111848(arg1);
    fcn_001118d0(arg1);
    fcn_00111958(arg1);
    iVar2 = fcn_0010d650(0);
    if (iVar2 != 0) {
        fcn_001747a0(0x8000000,(*(iVar2 + 0x72) + 0x8000 >> 10 & 0x3fU) << 0xe,0,0);
    }
    if (MGS3_RAM(s32, 0x00251978) != 0) {
        fcn_001747a0(0x53000001,0,0,0);
        *(iVar4 + 4) = 0;
        *(arg1 + 0x2900) = 0xffffffff;
    }
    return;
}

// @addr 0x00111af8
void fcn_00111af8(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    fcn_00113268();
    fcn_0016dbc0();
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x2056a8;
    fcn_00121850(0x210710,MGS3_RAM(u32, 0x002056c0),fcn_00111a10,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    MGS3_RAM(u32, 0x00213024) = MGS3_RAM(u32, 0x002056c8);
    MGS3_RAM(u32, 0x00213020) = MGS3_RAM(u32, 0x002056cc);
    return;
}

// @addr 0x00112258
void fcn_00112258(int param_1)

{
    u8 uVar1;
    int iVar2;
    int iVar3;
    u8 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    
    iVar2 = 0;
    iVar7 = 0x210710;
    iVar3 = 0x21077c;
    do {
        uVar1 = *iVar3;
        if (uVar1 != 0) {
            uVar4 = 1;
            iVar6 = iVar7 + 0x80;
            iVar5 = 7;
            do {
                if (((uVar1 & uVar4) != 0) && (*(iVar6 + 0xc) == param_1)) {
                    *(iVar6 + 0x1c) = 0;
                }
                iVar6 = iVar6 + 0x60;
                iVar5 = iVar5 + -1;
                uVar4 = uVar4 << 1;
            } while (-1 < iVar5);
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
        iVar7 = iVar7 + 0x300;
    } while (iVar2 < 0xc);
    return;
}

// @addr 0x001129d0
void fcn_001129d0(s64 arg1,s64 arg2)

{
    u32 *puVar1;
    int iVar2;
    u8 *puVar3;
    u32 uVar4;
    int *piVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    iVar2 = arg1;
    if (MGS3_RAM(s32, 0x00251978) == 0) {
        fcn_00112258();
        puVar1 = func_0x00120970(0xffffffffffffffff,0xc,0);
        if (puVar1 != NULL) {
            *puVar1 = 0;
            puVar1[1] = arg2;
            piVar5 = MGS3_RAM(s32, 0x00213028);
            puVar1[2] = iVar2;
            if (piVar5 == NULL) {
                MGS3_RAM(s32, 0x00213028) = puVar1;
            }
            else {
                while (*piVar5 != NULL) {
                    piVar5 = *piVar5;
                }
                *piVar5 = puVar1;
            }
            return;
        }
    }
    uVar8 = puVar6[3];
    *puVar7 = *puVar6;
    puVar7[1] = uVar8;
    fcn_00112258();
    if (arg1 < 0x4c0) {
        if (arg1 < 0x2c0) {
            if (arg1 < 0x1c0) {
                if (arg1 < 0xc0) {
                    if (arg1 < 0x40) {
                        if (arg1 < 0x20) {
                            return;
                        }
                        uVar4 = iVar2 - 0x20;
                        iVar2 = 0x2132b0;
                    }
                    else {
                        uVar4 = iVar2 - 0x40;
                        iVar2 = 0x2132b4;
                    }
                }
                else {
                    uVar4 = iVar2 - 0xc0;
                    iVar2 = 0x2132c4;
                }
            }
            else {
                uVar4 = iVar2 - 0x1c0;
                iVar2 = 0x2132e4;
            }
        }
        else {
            uVar4 = iVar2 - 0x2c0;
            iVar2 = 0x213304;
        }
        puVar3 = iVar2 + (uVar4 >> 3);
        *puVar3 = ~(1 << (uVar4 & 7)) & *puVar3;
        return;
    }
    return;
}

// @addr 0x00112ac0
u32 fcn_00112ac0(void)

{
    return MGS3_RAM(u32, 0x0021301c);
}

// @addr 0x00112af0
f32 fcn_00112af0(void)

{
    f32 fVar1;
    
    fVar1 = MGS3_RAM(f32, 0x00205718);
    if ((0 < MGS3_RAM(s32, 0x00213014)) && (fVar1 = 0.0, MGS3_RAM(s32, 0x00213014) < 0x97)) {
        fVar1 = MGS3_RAM(f32, 0x00205718) - MGS3_RAM(s32, 0x00213014) / MGS3_RAM(f32, 0x0020571c);
    }
    return fVar1;
}

// @addr 0x00112be0
u64 fcn_00112be0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    u64 uVar2;
    s64 in_t0;
    u64 *puVar3;
    u32 in_f20;
    u32 in_f21;
    
    *(puVar3 + 0x34) = in_f21;
    *(puVar3 + 6) = in_f20;
    fcn_00112ac0();
    fcn_00112af0();
    uVar2 = func_0x00112d60(arg2);
    switch(uVar2) {
    default:
        *(arg1 + 1) = 0;
        *arg1 = 0x3f;
        uVar2 = 0;
        break;
    case 1:
        uVar2 = 1;
        *(arg1 + 1) = 1;
        *arg1 = 0x3f;
        break;
    case 2:
        *(arg1 + 1) = 0;
        uVar2 = 1;
        *arg1 = 0;
        break;
    case 3:
        uVar1 = *arg2;
        goto code_r0x00112cec;
    case 4:
        uVar1 = *arg2;
        arg3 = arg4;
        goto code_r0x00112cec;
    case 5:
        fcn_00112658(arg1,*arg2,arg2 + 0x20);
        uVar2 = 1;
        break;
    case 6:
        uVar1 = *arg2;
        arg3 = in_t0;
code_r0x00112cec:
        fcn_00112360(arg1,uVar1,arg2 + 0x20,arg3);
        uVar2 = 1;
    }
    return uVar2;
}

// @addr 0x00112d60
u64 fcn_00112d60(s64 param_1)

{
    s64 iVar1;
    u64 uVar2;
    u64 uVar3;
    
    switch(*(param_1 + 2)) {
    case 0:
        if (MGS3_RAM(s32, 0x00213018) != 0) {
            return 5;
        }
        iVar1 = func_0x0016cec0(7,0x4f,0xffffffffffffffff);
        uVar3 = 4;
        goto code_r0x00112db8;
    case 1:
        if (MGS3_RAM(s32, 0x00213018) != 0) {
            return 5;
        }
        iVar1 = func_0x0016cec0(7,0x4f,0x41,0xffffffffffffffff);
        uVar3 = 1;
code_r0x00112db8:
        uVar2 = 3;
        if (iVar1 == 0) {
            uVar2 = uVar3;
        }
        break;
    case 2:
        uVar2 = 3;
        break;
    case 3:
        uVar2 = 4;
        break;
    case 4:
        uVar2 = 5;
        if (MGS3_RAM(s32, 0x00213018) == 0) {
            uVar2 = 0;
        }
        break;
    case 5:
        uVar2 = 2;
        break;
    case 6:
        uVar2 = 6;
        break;
    default:
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00112e38
{
    int iVar1;
    int iVar2;
    int iVar3;
    u8 *puVar4;
    u32 uVar5;
    u32 uVar6;
    
    iVar2 = arg2 >> 3;
    iVar3 = 0;
    if (0 < iVar2) {
        iVar1 = arg1;
        while( true ) {
            puVar4 = iVar1;
            if (*puVar4 != 0xff) {
                uVar5 = 0;
                iVar1 = iVar3 * 8 + arg3;
                do {
                    uVar6 = 1 << (uVar5 & 0x1f);
                    uVar5 = uVar5 + 1;
                    if ((*puVar4 & uVar6 & 0xff) == 0) {
                        *puVar4 = uVar6 | *puVar4;
                        return iVar1;
                    }
                    iVar1 = iVar1 + 1;
                } while (uVar5 < 8);
            }
            iVar3 = iVar3 + 1;
            if (iVar2 <= iVar3) break;
            iVar1 = arg1 + iVar3;
        }
    }
    return -1;
}

// @addr 0x00112f18
//WARNING: Removing unreachable block (ram,0x00174810)

u64 fcn_00112f18(void)

{
    u64 *puVar1;
    u64 *puVar2;
    u64 uVar3;
    
    MGS3_RAM(u32, 0x001d64a4) = 0;
    uVar3 = *puVar1;
    puVar2[7] = uVar3;
    //WARNING: Could not recover jumptable at 0x001747f8. Too many branches
    //WARNING: Treating indirect jump as call
    uVar3 = (*MGS3_RAM(s32, 0x00206aa0))();
    return uVar3;
}

// @addr 0x00113030
u64 fcn_00113030(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u32 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    uVar5 = *puVar3;
    uVar1 = arg1 & 0x7fU | (arg2 & 0x7f) << 7 | 0x6000000;
    uVar2 = uVar1 >> 0x18;
    puVar4[7] = uVar5;
    if (uVar2 < 0xd6) {
    //WARNING: Could not recover jumptable at 0x001747f8. Too many branches
    //WARNING: Treating indirect jump as call
        uVar5 = (**(uVar2 * 4 + 0x206a90))();
        return uVar5;
    }
    func_0x001746e8(uVar1,0,0,0);
    return 0;
}

// @addr 0x00113118
bool fcn_00113118(void)

{
    s64 iVar1;
    
    iVar1 = fcn_001747a0(0x4d000000,0,0,0);
    return iVar1 == 1;
}

// @addr 0x00113148
void fcn_00113148(void)

{
    s64 iVar1;
    u64 *puVar2;
    
    do {
        fcn_00171098(0x106);
        iVar1 = fcn_001747a0(0x4d000000,0,0,0);
    } while (iVar1 == 1);
    return;
}

// @addr 0x00113268
u64 fcn_00113268(void)

{
    u64 uVar1;
    u64 *puVar2;
    u32 uVar3;
    u64 *puVar4;
    
    fcn_00112f18();
    MGS3_RAM(u32, 0x001d64a0) = 0x100;
    *(/* sp */ 0 + -0x10) = *puVar4;
    uVar3 = 0x94;
    puVar2 = 0x2132b0;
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
    return 0x2132b0;
}

// @addr 0x00113290
u64 fcn_00113268(void)

{
    u64 uVar1;
    u64 *puVar2;
    u32 uVar3;
    u64 *puVar4;
    
    fcn_00112f18();
    MGS3_RAM(u32, 0x001d64a0) = 0x100;
    *(/* sp */ 0 + -0x10) = *puVar4;
    uVar3 = 0x94;
    puVar2 = 0x2132b0;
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
    return 0x2132b0;
}

// @addr 0x001132b8
u64 fcn_001132b8(s64 arg1)

{
    u64 uVar1;
    
    if (arg1 < 0x15) {
    //WARNING: Could not recover jumptable at 0x001132e0. Too many branches
    //WARNING: Treating indirect jump as call
        uVar1 = (**(arg1 * 4 + 0x205780))();
        return uVar1;
    }
    return 0xffffffffffffffff;
}

// @addr 0x00113368
void fcn_001129d0(s64 arg1,s64 arg2)

{
    u32 *puVar1;
    int iVar2;
    u8 *puVar3;
    u32 uVar4;
    int *piVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    iVar2 = arg1;
    if (MGS3_RAM(s32, 0x00251978) == 0) {
        fcn_00112258();
        puVar1 = func_0x00120970(0xffffffffffffffff,0xc,0);
        if (puVar1 != NULL) {
            *puVar1 = 0;
            puVar1[1] = arg2;
            piVar5 = MGS3_RAM(s32, 0x00213028);
            puVar1[2] = iVar2;
            if (piVar5 == NULL) {
                MGS3_RAM(s32, 0x00213028) = puVar1;
            }
            else {
                while (*piVar5 != NULL) {
                    piVar5 = *piVar5;
                }
                *piVar5 = puVar1;
            }
            return;
        }
    }
    uVar8 = puVar6[3];
    *puVar7 = *puVar6;
    puVar7[1] = uVar8;
    fcn_00112258();
    if (arg1 < 0x4c0) {
        if (arg1 < 0x2c0) {
            if (arg1 < 0x1c0) {
                if (arg1 < 0xc0) {
                    if (arg1 < 0x40) {
                        if (arg1 < 0x20) {
                            return;
                        }
                        uVar4 = iVar2 - 0x20;
                        iVar2 = 0x2132b0;
                    }
                    else {
                        uVar4 = iVar2 - 0x40;
                        iVar2 = 0x2132b4;
                    }
                }
                else {
                    uVar4 = iVar2 - 0xc0;
                    iVar2 = 0x2132c4;
                }
            }
            else {
                uVar4 = iVar2 - 0x1c0;
                iVar2 = 0x2132e4;
            }
        }
        else {
            uVar4 = iVar2 - 0x2c0;
            iVar2 = 0x213304;
        }
        puVar3 = iVar2 + (uVar4 >> 3);
        *puVar3 = ~(1 << (uVar4 & 7)) & *puVar3;
        return;
    }
    return;
}

// @addr 0x00113560
{
    s64 noname_0;
    u64 *puVar1;
    
    if ((arg1 >> 0x12 & 7) != 0) {
        if ((arg1 >> 0x11 & 1) == 0) {
            arg1 = fcn_00111e40(arg1);
        }
        else {
            arg1 = fcn_00111c60(arg1,arg2,arg3);
        }
    }
    noname_0 = MGS3_RAM(s32, 0x001d64a0);
    MGS3_RAM(s32, 0x001d64a0) = MGS3_RAM(s32, 0x001d64a0) + 1;
    if (MGS3_RAM(s32, 0x001d64a0) == 0) {
        MGS3_RAM(s32, 0x001d64a0) = 0x100;
    }
    fcn_00111f88(noname_0,arg2,arg1);
    return noname_0;
}

// @addr 0x00113c28
f32 fcn_00113c28(u64 param_1)

{
    s64 iVar1;
    u32 *puVar2;
    int iVar3;
    s64 iVar4;
    u64 uVar5;
    f32 fVar6;
    
    uVar5 = *(iVar3 + -0x10);
    iVar4 = iVar3 + -0xc0;
    *(iVar4 + 0xb0) = uVar5;
    iVar1 = fcn_00161c80(param_1,0,0xa25d19);
    if (iVar1 < 0) {
code_r0x00113be8:
        fVar6 = MGS3_RAM(f32, 0x002057dc);
    }
    else {
        puVar2 = fcn_0014e7b0(iVar1);
        uVar5 = fcn_0014e788(iVar1);
        if ((*puVar2 & 7) == 3) {
            fcn_0014c390(uVar5,iVar4,iVar3 + -0xb0,iVar3 + -0xa0,iVar3 + -0x60);
            fVar6 = *(iVar4 + 4);
        }
        else {
            if ((*puVar2 & 7) != 4) goto code_r0x00113be8;
            fcn_0014c488();
            fVar6 = *(iVar4 + 4);
        }
        fVar6 = fVar6 + *(iVar4 + 0x14);
    }
    return fVar6;
}

// @addr 0x00113d10
f32 fcn_00113d10(u64 param_1)

{
    s64 iVar1;
    u32 *puVar2;
    int iVar3;
    s64 iVar4;
    u64 uVar5;
    f32 fVar6;
    
    uVar5 = *(iVar3 + -0x10);
    iVar4 = iVar3 + -0xc0;
    *(iVar4 + 0xb0) = uVar5;
    iVar1 = fcn_00161c80(param_1,0,0x6998ef);
    if (iVar1 < 0) {
code_r0x00113be8:
        fVar6 = MGS3_RAM(f32, 0x002057dc);
    }
    else {
        puVar2 = fcn_0014e7b0(iVar1);
        uVar5 = fcn_0014e788(iVar1);
        if ((*puVar2 & 7) == 3) {
            fcn_0014c390(uVar5,iVar4,iVar3 + -0xb0,iVar3 + -0xa0,iVar3 + -0x60);
            fVar6 = *(iVar4 + 4);
        }
        else {
            if ((*puVar2 & 7) != 4) goto code_r0x00113be8;
            fcn_0014c488();
            fVar6 = *(iVar4 + 4);
        }
        fVar6 = fVar6 + *(iVar4 + 0x14);
    }
    return fVar6;
}

// @addr 0x00113ef8
//WARNING: Removing unreachable block (ram,0x00174810)

u64 fcn_00113ef8(void)

{
    u64 *puVar1;
    u64 *puVar2;
    u64 uVar3;
    
    fcn_00114b60();
    fcn_001747a0(0xffffffff91000003,0,0,0);
    fcn_001747a0(0x4a000003,0,0,0);
    uVar3 = *puVar1;
    puVar2[7] = uVar3;
    //WARNING: Could not recover jumptable at 0x001747f8. Too many branches
    //WARNING: Treating indirect jump as call
    uVar3 = (*MGS3_RAM(s32, 0x00206aa0))();
    return uVar3;
}

// @addr 0x00113f58
u32 fcn_00113f58(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    
    iVar1 = MGS3_RAM(s32, 0x0021336c);
    iVar2 = arg2 * 4 + 0x213350;
    if (*(iVar2 + 0x28) == 0) {
        *(iVar2 + 0x28) = arg1;
        *(iVar2 + 0x20) = iVar1;
        *(arg1 + 0x60) = arg2;
        MGS3_RAM(s32, 0x0021336c) = MGS3_RAM(s32, 0x0021336c) + 1;
        if (MGS3_RAM(s32, 0x0021336c) < 0) {
            MGS3_RAM(s32, 0x0021336c) = 1;
        }
        return *(iVar2 + 0x20);
    }
    *(arg1 + 0x60) = 0xffffffff;
    return 0xffffffff;
}

// @addr 0x00113fb0
{
    s64 iVar1;
    s64 arg2;
    u64 *puVar2;
    
    arg2 = 0;
    do {
        iVar1 = fcn_00113f58(arg1,arg2);
        arg2 = arg2 + 1;
        if (-1 < iVar1) {
            return iVar1;
        }
    } while (arg2 < 2);
    return -1;
}

// @addr 0x00114008
u32 fcn_00114008(int param_1)

{
    int iVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    
    if (-1 < param_1) {
        iVar1 = 0;
        iVar4 = 0x213350;
        iVar2 = 0x213370;
        do {
            piVar3 = iVar2;
            iVar2 = iVar2 + 4;
            if (*piVar3 == param_1) {
                return *(iVar4 + 0x28);
            }
            iVar1 = iVar1 + 1;
            iVar4 = iVar4 + 4;
        } while (iVar1 < 2);
    }
    return 0;
}

// @addr 0x00114058
void fcn_00114058(int param_1)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    
    iVar3 = 0;
    iVar1 = 0x213350;
    do {
        iVar2 = iVar1;
        if (*(iVar2 + 0x20) == param_1) {
            *(iVar2 + 0x28) = 0;
            *(iVar2 + 0x20) = 0xffffffff;
            return;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 4;
    } while (iVar3 < 2);
    return;
}

// @addr 0x00114098
void fcn_00114098(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 uVar5;
    s64 iVar6;
    int *piVar7;
    s64 iVar8;
    u64 *puVar9;
    
    piVar7 = MGS3_RAM(s32, 0x00213380);
    iVar4 = arg1;
    if (piVar7 != NULL) {
        iVar1 = piVar7[1];
        while (iVar1 != (arg2 & 0xffffU)) {
            piVar7 = *piVar7;
            if (piVar7 == NULL) goto code_r0x00114128;
            iVar1 = piVar7[1];
        }
        iVar3 = (*piVar7[2])(iVar4 + 0x40,arg2);
        if (iVar3 != 0) {
            if (iVar3 == 1) {
                return;
            }
            goto code_r0x001140f8;
        }
    }
code_r0x00114128:
    iVar3 = func_0x00114ee8(iVar4 + 0x40,arg2);
code_r0x001140f8:
    if (iVar3 != 0) {
        iVar8 = iVar3 << 4;
        iVar6 = iVar8;
        if ((iVar8 != 0) && (iVar6 = 0, *(iVar8 + 0x18) == iVar3)) {
            iVar6 = iVar8;
        }
        iVar1 = *(arg1 + 0x20);
        iVar3 = iVar1;
        *(iVar6 + 0xc) = *(iVar6 + 0xc) | 4;
        uVar5 = iVar6;
        if (iVar3 == 0) {
            uVar2 = *(arg1 + 0xc);
            *(iVar6 + 0x24) = iVar4;
            *(arg1 + 0x20) = uVar5;
            *(arg1 + 0xc) = uVar2 | 1;
            *(iVar6 + 0xc) = *(iVar6 + 0xc) | 2;
            return;
        }
        uVar2 = *(iVar3 + 0xc);
        *(iVar3 + 0x24) = uVar5;
        *(arg1 + 0x20) = uVar5;
        *(iVar3 + 0xc) = uVar2 & 0xfffffffd;
        *(iVar6 + 0x28) = iVar1;
        *(iVar6 + 0x24) = iVar4;
        *(iVar6 + 0xc) = *(iVar6 + 0xc) | 2;
    }
    return;
}

// @addr 0x001141f8
void fcn_001141f8(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    if ((*(arg1 + 100) & 4) != 0) {
        uVar1 = func_0x00121de8();
        if ((uVar1 & 4) == 0) {
            if ((*(arg1 + 100) & 8) != 0) {
                *(arg1 + 100) = *(arg1 + 100) & 0xfffffff7;
            }
        }
        else if ((*(arg1 + 100) & 8) == 0) {
            *(arg1 + 100) = *(arg1 + 100) | 8;
        }
    }
    return;
}

// @addr 0x00114268
void fcn_00114268(s64 arg1)

{
    s16 iVar1;
    int iVar2;
    u32 uVar3;
    s64 iVar4;
    u16 *puVar5;
    
    iVar4 = arg1 + 0x40;
    fcn_00114058(*(arg1 + 0x40));
    if (*(iVar4 + 4) < -1) {
        iVar2 = *(arg1 + 0x70);
    }
    else if (*(iVar4 + 0xc) == 0) {
        iVar2 = *(arg1 + 0x70);
    }
    else {
        func_0x00102ad8();
        iVar2 = *(arg1 + 0x70);
    }
    if (iVar2 == 0) {
        iVar1 = *(iVar4 + 0x12);
    }
    else {
        func_0x001148b8(iVar2,*(arg1 + 0x74));
        *(arg1 + 0x70) = 0;
        iVar1 = *(iVar4 + 0x12);
    }
    if (iVar1 < 0) {
        uVar3 = *(arg1 + 0x60);
    }
    else {
        func_0x00115688();
        uVar3 = *(arg1 + 0x60);
    }
    if (-1 < uVar3) {
        MGS3_RAM(u32, 0x00251990) = MGS3_RAM(u32, 0x00251990) & ~(0x100000 << (uVar3 & 0x1f));
    }
    if ((MGS3_RAM(s32, 0x00251978) == 0) && (uVar3 = *(arg1 + 100), (uVar3 & 2) != 0)) {
        iVar2 = *(arg1 + 0x68);
        *puVar5 = 1;
        *(puVar5 + 8) = iVar2 != 0;
        func_0x00124a50(uVar3 >> 0x10,puVar5);
    }
    return;
}

// @addr 0x00114360
void fcn_00114360(s64 arg1)

{
    s64 iVar1;
    u32 uVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    fcn_00114158(arg1);
    fcn_001141f8(arg1);
    if (((*(arg1 + 0x20) == 0) && (iVar1 = func_0x00102d98(*(arg1 + 0x4c)), iVar1 == 0)) &&
       (iVar1 = func_0x00102e38(*(arg1 + 0x4c)), iVar1 == 0)) {
        uVar6 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar6;
        uVar2 = *(arg1 + 0xc);
        if ((uVar2 & 1) != 0) {
            func_0x001215b0(arg1,0xff0000,0);
            uVar2 = *(arg1 + 0xc);
        }
        if ((uVar2 & 4) == 0) {
            iVar3 = *(arg1 + 0x20);
        }
        else {
            func_0x00121990(arg1);
            iVar3 = *(arg1 + 0x20);
        }
        if (iVar3 == 0) {
            func_0x001216d8(arg1);
            func_0x00121760(arg1);
            *(arg1 + 0x18) = 0;
        }
        else {
            *(arg1 + 4) = 0x121a08;
        }
        return;
    }
    return;
}

// @addr 0x001143c8
void fcn_001143c8(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar3 = arg1 + 0x40;
    if (*(arg1 + 0x68) == 0) {
        iVar1 = *(iVar3 + 4);
        if (iVar1 != 0) {
            if (0 < iVar1) {
                if (iVar1 != 1) {
                    return;
                }
                fcn_001141f8(arg1);
                fcn_00114158(arg1);
                iVar2 = func_0x00102ae0(*(iVar3 + 0xc));
                if (iVar2 != 0) {
                    return;
                }
                goto code_r0x001144bc;
            }
            if (iVar1 != -1) {
                return;
            }
            func_0x00102ae0(*(iVar3 + 0xc));
            iVar2 = func_0x00102d60(*(iVar3 + 0xc));
            if (iVar2 == -1) {
                return;
            }
            *(iVar3 + 4) = 0;
        }
        fcn_001141f8(arg1);
        if ((*(arg1 + 100) & 1) == 0) {
            *(arg1 + 0x6c) = MGS3_RAM(u32, 0x001d7a68);
            while (iVar2 = func_0x00102c88(*(iVar3 + 0xc)), iVar2 != 0) {
                fcn_00114098(arg1,iVar2);
            }
            *(iVar3 + 4) = 1;
        }
    }
    else {
code_r0x001144bc:
        *(iVar3 + 4) = 2;
        *(arg1 + 4) = 0x114360;
    }
    return;
}

// @addr 0x001144d8
void fcn_001144d8(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 uVar3;
    int iVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    iVar5 = arg1 + 0x40;
    if (*(arg1 + 0x68) != 0) {
        *(iVar5 + 0xc) = 0;
        uVar8 = puVar6[2];
        *puVar7 = *puVar6;
        puVar7[1] = uVar8;
        uVar3 = *(arg1 + 0xc);
        if ((uVar3 & 1) != 0) {
            func_0x001215b0(arg1,0xff0000,0);
            uVar3 = *(arg1 + 0xc);
        }
        if ((uVar3 & 4) == 0) {
            iVar4 = *(arg1 + 0x20);
        }
        else {
            func_0x00121990(arg1);
            iVar4 = *(arg1 + 0x20);
        }
        if (iVar4 == 0) {
            func_0x001216d8(arg1);
            func_0x00121760(arg1);
            *(arg1 + 0x18) = 0;
        }
        else {
            *(arg1 + 4) = 0x121a08;
        }
        return;
    }
    iVar2 = func_0x00102d78(1);
    if (iVar2 == 0) {
        uVar1 = func_0x00102a48(*(iVar5 + 0xc),*(arg1 + 0x70),*(arg1 + 0x74),1);
        *(iVar5 + 0xc) = uVar1;
        *(iVar5 + 4) = 0xffffffff;
        *(arg1 + 4) = 0x1143c8;
    }
    return;
}

// @addr 0x00114560
{
    s64 arg1_00;
    s16 iVar1;
    u32 uVar2;
    s64 iVar3;
    s64 iVar4;
    s64 iVar5;
    int in_t0_lo;
    u32 in_t0_hi;
    u32 *puVar6;
    u64 *puVar7;
    
    arg1_00 = CONCAT44(in_t0_hi,in_t0_lo);
    puVar6 = in_t0_lo + 0x40;
    iVar5 = 0;
    if (((arg3 & 0x10U) == 0) && (iVar5 = 1, (arg3 & 0x20U) == 0)) {
        iVar5 = -1;
    }
    if ((arg4 & 0x70000000U) == 0) {
        if (iVar5 < 0) {
            iVar5 = fcn_00113fb0(arg1_00);
            goto code_r0x001145f4;
        }
    }
    else {
        if ((arg4 & 0x50000000U) != 0) {
            iVar5 = 1;
        }
        iVar1 = func_0x00115610(iVar5);
        *(puVar6 + 0x12) = iVar1;
        iVar5 = iVar1;
        if (iVar5 < 0) {
            return -1;
        }
    }
    iVar5 = fcn_00113f58(arg1_00,iVar5);
code_r0x001145f4:
    iVar4 = -1;
    if (-1 < iVar5) {
        *puVar6 = iVar5;
        iVar3 = func_0x00114878(arg2);
        *(arg1_00 + 0x74) = arg2;
        *(arg1_00 + 0x70) = iVar3;
        iVar4 = -1;
        if (iVar3 != 0) {
            puVar6[1] = 0xffffffff;
            iVar4 = func_0x00102d78(1);
            if (iVar4 == 0) {
                uVar2 = func_0x00102a48(arg1,*(arg1_00 + 0x70),*(arg1_00 + 0x74),1);
                puVar6[3] = uVar2;
                *(arg1_00 + 4) = 0x1143c8;
            }
            else {
                puVar6[3] = arg1;
                puVar6[1] = 0xfffffffe;
            }
            *(arg1_00 + 0x68) = 0;
            *(arg1_00 + 100) = arg3;
            *(puVar6 + 4) = 0x80;
            puVar6[6] = 0xffffffff;
            puVar6[7] = arg3 & 0xff;
            puVar6[2] = 0;
            puVar6[5] = 0;
            iVar4 = iVar5;
        }
    }
    return iVar4;
}

// @addr 0x00114818
u64 fcn_00114818(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x00213380) = 0;
    MGS3_RAM(u32, 0x0021336c) = 1;
    fcn_00115d08();
    *(/* sp */ 0 + -0x10) = *puVar1;
    fcn_00116e00();
    fcn_00114dc8(0x1d6568,4);
    MGS3_RAM(u32, 0x001d6560) = 0;
    return 0;
}

// @addr 0x00114848
void fcn_00114848(void)

{
    
    MGS3_RAM(u32, 0x00213360) = 0x800;
    MGS3_RAM(u32, 0x01f20000) = 0;
    MGS3_RAM(u32, 0x01f20004) = 0xc0000;
    MGS3_RAM(u32, 0x00213350) = 0x205808;
    MGS3_RAM(u32, 0x00213364) = 0x1f20000;
    MGS3_RAM(u32, 0x00213368) = 0;
    MGS3_RAM(u32, 0x00213354) = 0x1f20000;
    MGS3_RAM(u32, 0x00213358) = 0x1fe0000;
    MGS3_RAM(u32, 0x0021335c) = 0x1f20000;
    return;
}

// @addr 0x00114878
u64 fcn_00114878(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    DIntr();
    uVar1 = fcn_00123738(0x213350,arg1);
    fcn_00199928();
    return uVar1;
}

// @addr 0x00114a20
void fcn_00114a20(void)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    iVar2 = fcn_00114008();
    if (iVar2 != 0) {
        if (-2 < *(iVar2 + 0x44)) {
            func_0x00102ce0(*(iVar2 + 0x4c));
        }
        uVar6 = puVar4[1];
        *(iVar2 + 0x68) = 1;
        uVar3 = *puVar4;
        *puVar5 = uVar3;
        puVar5[3] = uVar6;
        iVar1 = *(iVar2 + 0x20);
        while (iVar2 = iVar1, iVar2 != 0) {
            func_0x00121480(iVar2,0xff0000,0);
            iVar1 = *(iVar2 + 0x28);
        }
        return;
    }
    return;
}

// @addr 0x00114ae8
void fcn_00114ae8(void)

{
    int iVar1;
    int iVar2;
    u64 *puVar3;
    
    iVar1 = 0x213350;
    iVar2 = 1;
    do {
        if (*(iVar1 + 0x28) != 0) {
            fcn_00114a20(*(iVar1 + 0x20));
        }
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 + 4;
    } while (-1 < iVar2);
    return;
}

// @addr 0x00114b38
//WARNING: Removing unreachable block (ram,0x00174810)

u64 fcn_00114b38(void)

{
    u64 *puVar1;
    u64 *puVar2;
    u64 uVar3;
    
    uVar3 = *puVar1;
    puVar2[7] = uVar3;
    //WARNING: Could not recover jumptable at 0x001747f8. Too many branches
    //WARNING: Treating indirect jump as call
    uVar3 = (*MGS3_RAM(s32, 0x00206dc0))();
    return uVar3;
}

// @addr 0x00114b60
//WARNING: Removing unreachable block (ram,0x00174810)

u64 fcn_00114b60(void)

{
    u64 *puVar1;
    u64 *puVar2;
    u64 uVar3;
    
    uVar3 = *puVar1;
    puVar2[7] = uVar3;
    //WARNING: Could not recover jumptable at 0x001747f8. Too many branches
    //WARNING: Treating indirect jump as call
    uVar3 = (*MGS3_RAM(s32, 0x00206dc0))();
    return uVar3;
}

// @addr 0x00114b88
{
    int iVar1;
    int iVar2;
    int iVar3;
    
    iVar1 = 0;
    iVar2 = 1;
    iVar3 = 0x213378;
    do {
        iVar2 = iVar2 + -1;
        if (*iVar3 != 0) {
            iVar1 = iVar1 + 1;
        }
        iVar3 = iVar3 + 4;
    } while (-1 < iVar2);
    return iVar1;
}

// @addr 0x00114dc8
void fcn_00114dc8(s64 arg1)

{
    int iVar1;
    int *piVar2;
    u32 in_a1_lo;
    
    iVar1 = MGS3_RAM(s32, 0x00213380);
    while( true ) {
        piVar2 = iVar1;
        if (piVar2 == NULL) {
            *arg1 = MGS3_RAM(s32, 0x00213380);
            *(arg1 + 4) = in_a1_lo;
            MGS3_RAM(s32, 0x00213380) = arg1;
            return;
        }
        if (piVar2 == arg1) break;
        iVar1 = *piVar2;
    }
    return;
}

// @addr 0x00114e40
void fcn_00114e40(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    u32 uVar4;
    int iVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    iVar3 = *(arg1 + 0x44);
    uVar1 = *(arg1 + 0x40);
    while (iVar2 = func_0x00102b30(*(iVar3 + 0xc),uVar1), iVar2 != 0) {
        func_0x00102c48(*(*(arg1 + 0x44) + 0xc),iVar2);
        iVar3 = *(arg1 + 0x44);
        if (*(iVar3 + 8) <= *(iVar2 + -8)) {
            return;
        }
        uVar1 = *(arg1 + 0x40);
    }
    if (*(*(arg1 + 0x44) + 4) < 2) {
        return;
    }
    uVar8 = puVar6[2];
    *puVar7 = *puVar6;
    puVar7[1] = uVar8;
    uVar4 = *(arg1 + 0xc);
    if ((uVar4 & 1) != 0) {
        func_0x001215b0(arg1,0xff0000,0);
        uVar4 = *(arg1 + 0xc);
    }
    if ((uVar4 & 4) == 0) {
        iVar5 = *(arg1 + 0x20);
    }
    else {
        func_0x00121990(arg1);
        iVar5 = *(arg1 + 0x20);
    }
    if (iVar5 == 0) {
        func_0x001216d8(arg1);
        func_0x00121760(arg1);
        *(arg1 + 0x18) = 0;
    }
    else {
        *(arg1 + 4) = 0x121a08;
    }
    return;
}

// @addr 0x00114ed8
u64 fcn_00114ed8(u64 noname_0,u64 noname_1,s64 arg1)

{
    *(arg1 + 0x44) = noname_0;
    *(arg1 + 0x40) = noname_1;
    return 0;
}

// @addr 0x00114ee8
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 arg1_00;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar3 = MGS3_RAM(u32, 0x001d6794);
    uVar2 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6794) = 0x114e40;
    MGS3_RAM(u32, 0x001d6790) = 0x205810;
    arg1_00 = func_0x00121aa8(0x50,MGS3_RAM(u32, 0x00205828));
    if (arg1_00 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = func_0x00121850(arg1_00,MGS3_RAM(u32, 0x00205828),fcn_00114e40,0);
        uVar1 = MGS3_RAM(u32, 0x001d6774);
        MGS3_RAM(u32, 0x001d6774) = 6;
        if ((iVar4 == 0) || (iVar5 = fcn_00114ed8(arg1,arg2,arg1_00), iVar5 < 0)) {
            iVar4 = 0;
            func_0x00121a08(arg1_00);
        }
        MGS3_RAM(u32, 0x001d6774) = uVar1;
    }
    MGS3_RAM(u32, 0x001d6794) = uVar3;
    MGS3_RAM(u32, 0x001d6790) = uVar2;
    return iVar4;
}

// @addr 0x00115598
{
    int *piVar1;
    int *piVar2;
    int iVar3;
    
    piVar1 = 0x1d64b0;
    iVar3 = MGS3_RAM(s32, 0x001d64b0);
    while( true ) {
        piVar2 = piVar1 + 0x34;
        if (iVar3 == param_1) {
            return piVar1;
        }
        if (0x1d6517 < piVar2) break;
        iVar3 = *piVar2;
        piVar1 = piVar2;
    }
    return NULL;
}

// @addr 0x00115610
{
    s64 iVar1;
    
    if (-1 < arg1) {
        iVar1 = -1;
        if ((MGS3_RAM(u32, 0x001d6518) >> (arg1 & 0x1f) & 1U) == 0) {
            MGS3_RAM(u32, 0x001d6518) = MGS3_RAM(u32, 0x001d6518) | 1 << (arg1 & 0x1f);
            iVar1 = arg1;
        }
        return iVar1;
    }
    if ((MGS3_RAM(u32, 0x001d6518) & 1) == 0) {
        MGS3_RAM(u32, 0x001d6518) = MGS3_RAM(u32, 0x001d6518) | 1;
        return 0;
    }
    if ((MGS3_RAM(u32, 0x001d6518) & 2) == 0) {
        MGS3_RAM(u32, 0x001d6518) = MGS3_RAM(u32, 0x001d6518) | 2;
        return 1;
    }
    return -1;
}

// @addr 0x00115688
void fcn_00115688(s64 arg1)

{
    MGS3_RAM(u32, 0x001d6518) = MGS3_RAM(u32, 0x001d6518) & ~(1 << (arg1 & 0x1f));
    return;
}

// @addr 0x001156a8
//WARNING: Removing unreachable block (ram,0x001156fc)

void fcn_001156a8(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    if (*(arg1 + 0x44) != 0) {
        iVar2 = (**(*(arg1 + 0x4c) + 0xc))(*(arg1 + 0x48));
        iVar1 = 0;
        if (3 < iVar2) {
            iVar1 = (**(*(arg1 + 0x4c) + 0x20))(*(arg1 + 0x48));
            iVar1 = (iVar1 * 3) / 10;
        }
        iVar2 = *(arg1 + 0x44);
        if ((*(iVar2 + 8) < 0) && (iVar1 == 0)) {
            *(iVar2 + 8) = 0;
        }
        else if (iVar1 < 1) {
            if ((0 < *(iVar2 + 8)) && (iVar1 == 0)) {
                *(arg1 + 4) = 0x1157f8;
                return;
            }
        }
        else {
            iVar3 = *(iVar2 + 8);
            *(iVar2 + 0x18) = iVar1;
            if (6 < iVar1 - iVar3) {
                do {
                    iVar3 = iVar3 + 6;
                } while (6 < iVar1 - iVar3);
                *(iVar2 + 8) = iVar3;
            }
            if (*(iVar2 + 8) < iVar1) {
                *(iVar2 + 8) = *(iVar2 + 8) + 6;
            }
        }
    }
    return;
}

// @addr 0x001157b0
void fcn_001157b0(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    
    (**(*(arg1 + 0x4c) + 0x14))(*(arg1 + 0x48),0);
    iVar1 = *(arg1 + 0x44);
    *(iVar1 + 0x18) = 0xffffffff;
    *(iVar1 + 0x14) = 0;
    return;
}

// @addr 0x001157f8
void fcn_001157f8(s64 arg1)

{
    s64 iVar1;
    u32 uVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    fcn_001156a8(arg1);
    iVar1 = (**(*(arg1 + 0x4c) + 0xc))(*(arg1 + 0x48));
    if (iVar1 < 2) {
        uVar6 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar6;
        uVar2 = *(arg1 + 0xc);
        if ((uVar2 & 1) != 0) {
            func_0x001215b0(arg1,0xff0000,0);
            uVar2 = *(arg1 + 0xc);
        }
        if ((uVar2 & 4) == 0) {
            iVar3 = *(arg1 + 0x20);
        }
        else {
            func_0x00121990(arg1);
            iVar3 = *(arg1 + 0x20);
        }
        if (iVar3 == 0) {
            func_0x001216d8(arg1);
            func_0x00121760(arg1);
            *(arg1 + 0x18) = 0;
        }
        else {
            *(arg1 + 4) = 0x121a08;
        }
        return;
    }
    return;
}

// @addr 0x00115858
void fcn_00115858(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u32 uVar3;
    s64 iVar4;
    int iVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 uVar9;
    
    fcn_001156a8(arg1);
    if (*(arg1 + 0x74) == 0) {
        uVar3 = *(arg1 + 0x40);
    }
    else {
        iVar5 = (**(*(arg1 + 0x4c) + 0x28))(*(arg1 + 0x48));
        if (iVar5 < *(arg1 + 0x78)) {
            return;
        }
        func_0x00102c48(*(arg1 + 0x70),*(arg1 + 0x74));
        *(arg1 + 0x74) = 0;
        uVar3 = *(arg1 + 0x40);
    }
    while (iVar2 = func_0x00102b30(*(arg1 + 0x70),uVar3), iVar2 != 0) {
        iVar1 = (**(*(arg1 + 0x4c) + 0x24))(*(arg1 + 0x48));
        iVar4 = iVar2 + -0x10;
        iVar5 = *(iVar4 + 0xc);
        if (iVar5 != 0) {
            iVar5 = *(arg1 + 0x78) + iVar5;
            if (iVar5 <= iVar1) {
                *(arg1 + 0x78) = iVar5;
                *(arg1 + 0x74) = iVar2;
                iVar5 = *(*(arg1 + 0x4c) + 0x2c);
                *(arg1 + 0x84) = *(arg1 + 0x84) + *(iVar4 + 4) + -0x10;
                (*iVar5)(*(arg1 + 0x48),iVar2);
                return;
            }
            uVar6 = puVar8[1];
            uVar9 = puVar8[2];
            *puVar7 = *puVar8;
            puVar7[1] = uVar6;
            puVar7[2] = uVar9;
            func_0x00190860(MGS3_RAM(u32, 0x0020ce30));
            *(iVar2 + -0x10) = *(iVar2 + -0x10) & 0xffffff7f;
            syscall(0);
            return;
        }
        func_0x00102c48(*(arg1 + 0x70),iVar2);
        uVar3 = *(arg1 + 0x40);
    }
    iVar2 = func_0x00102dd0(*(arg1 + 0x70));
    if ((iVar2 != 0) && ((*(arg1 + 0x88) & 1) == 0)) {
        *(arg1 + 4) = 0x1157f8;
        return;
    }
    return;
}

// @addr 0x00115998
void fcn_00115998(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = (**(*(arg1 + 0x4c) + 0xc))(*(arg1 + 0x48));
    if (2 < iVar1) {
        fcn_00102c48(*(arg1 + 0x70),*(arg1 + 0x74));
        *(arg1 + 0x74) = 0;
        *(arg1 + 4) = 0x115858;
        fcn_00115858(arg1);
        (**(*(arg1 + 0x4c) + 0x10))(*(arg1 + 0x48));
    }
    return;
}

// @addr 0x00115a08
u64 fcn_00115a08(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    uVar1 = func_0x00102b30(*(arg1 + 0x70),*(arg1 + 0x40));
    (**(*(arg1 + 0x4c) + 4))(*(arg1 + 0x48),uVar1);
    (**(*(arg1 + 0x4c) + 0x30))(*(arg1 + 0x48),arg1 + 0x50,uVar1);
    if (*(arg1 + 0x40) == 0x100001) {
        (**(*(arg1 + 0x4c) + 0x1c))(*(arg1 + 0x48),0,0x7f);
    }
    *(arg1 + 0x74) = uVar1;
    *(arg1 + 0x78) = 0;
    *(arg1 + 0x88) = 0;
    if (*(arg1 + 0x44) != 0) {
        *(*(arg1 + 0x44) + 0x14) = *(arg1 + 0x5c);
    }
    return 0;
}

// @addr 0x00115ab8
u64 fcn_00115ab8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 *puVar4;
    
    uVar3 = 0xffffffffffffffff;
    iVar2 = fcn_00115598(arg3);
    *(arg1 + 0x4c) = iVar2;
    if (iVar2 != 0) {
        *(arg1 + 0x48) = arg4;
        *(arg1 + 0x40) = arg3;
        uVar1 = *(arg2 + 0xc);
        *(arg2 + 0x14) = 0xffffffff;
        *(arg2 + 8) = 0xffffffff;
        *(arg1 + 0x44) = arg2;
        *(arg2 + 0x12) = arg4;
        *(arg1 + 0x70) = uVar1;
        iVar2 = fcn_00115a08(arg1);
        if (-1 < iVar2) {
            uVar3 = 0;
        }
    }
    return uVar3;
}

// @addr 0x00115d08
u64 fcn_00115d08(void)

{
    
    MGS3_RAM(u32, 0x001d6518) = 0;
    MGS3_RAM(u32, 0x001d651c) = 0;
    fcn_00114dc8(0x1d6520);
    return 0;
}

// @addr 0x00115d40
u64 fcn_00115d40(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = fcn_00115598(arg2);
    MGS3_RAM(u32, 0x002133dc) = iVar1;
    uVar2 = 0xffffffffffffffff;
    if (iVar1 != 0) {
        MGS3_RAM(u32, 0x00213400) = arg1;
        MGS3_RAM(u32, 0x002133d0) = arg2;
        MGS3_RAM(u32, 0x002133d8) = 0;
        iVar1 = fcn_00115a08(0x213390);
        uVar2 = 0xffffffffffffffff;
        if (-1 < iVar1) {
            uVar2 = 0;
            MGS3_RAM(u32, 0x00213394) = 0x115998;
            MGS3_RAM(u32, 0x00213418) = 1;
        }
    }
    return uVar2;
}

// @addr 0x00115dc8
u64 fcn_00115dc8(void)

{
    u64 uVar1;
    
    uVar1 = 1;
    if (MGS3_RAM(s32, 0x00213400) != 0) {
        uVar1 = (**(MGS3_RAM(s32, 0x002133dc) + 0xc))(MGS3_RAM(u32, 0x002133d8));
    }
    return uVar1;
}

// @addr 0x00115e00
bool fcn_00115e00(void)

{
    u64 *puVar1;
    
    (*MGS3_RAM(s32, 0x00213394))(0x213390);
    if (MGS3_RAM(s32, 0x00213394) == 0x1157b0) {
        MGS3_RAM(u32, 0x00213400) = 0;
    }
    return MGS3_RAM(s32, 0x00213394) != 0x1157b0;
}

// @addr 0x00115e50
void fcn_00115e50(void)

{
    
    if (MGS3_RAM(s32, 0x002133dc) != 0) {
        (**(MGS3_RAM(s32, 0x002133dc) + 0x18))(0,2);
    }
    return;
}

// @addr 0x00115e80
void fcn_00115e80(void)

{
    
    if (MGS3_RAM(s32, 0x002133dc) != 0) {
        (**(MGS3_RAM(s32, 0x002133dc) + 0x18))(0,3);
    }
    return;
}

// @addr 0x00115eb0
void fcn_00115eb0(s64 arg1)

{
    
    (**(MGS3_RAM(s32, 0x002133dc) + 0x14))(0,arg1);
    return;
}

// @addr 0x00115ee0
void fcn_00115ee0(u64 noname_0,s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    int iVar4;
    u64 *puVar5;
    
    do {
        iVar4 = *(arg1 + 0x1c);
code_r0x00115efc:
        while( true ) {
            while (iVar4 == 0) {
                func_0x00190740();
                iVar4 = *(arg1 + 0x1c);
            }
            func_0x00171098(0x1f8);
            iVar4 = *(arg1 + 0x1c);
            if (iVar4 != 1) break;
            iVar2 = func_0x001712f8(0);
            if (iVar2 == 0) {
                uVar3 = func_0x00114878(0x80000);
                uVar1 = func_0x00102a48(*(arg1 + 0x24),uVar3,0x80000,0);
                *(arg1 + 0x10) = uVar1;
                iVar4 = 2;
                *(arg1 + 0x14) = uVar3;
                uVar1 = 2;
code_r0x00115f6c:
                *(arg1 + 0x1c) = uVar1;
            }
            else {
                iVar4 = *(arg1 + 0x1c);
            }
        }
        if (iVar4 == 6) {
            fcn_00115e00();
            func_0x00102ae0(*(arg1 + 0x10));
            iVar2 = fcn_00115dc8();
            if (iVar2 < 2) {
                func_0x00102ce0(*(arg1 + 0x10));
code_r0x00115fac:
                iVar4 = 7;
                uVar1 = 7;
                goto code_r0x00115f6c;
            }
            iVar4 = *(arg1 + 0x1c);
            goto code_r0x00115efc;
        }
        if (iVar4 == 7) {
            func_0x00102ae0(*(arg1 + 0x10));
            iVar2 = fcn_00115dc8();
            if ((iVar2 < 2) || (iVar2 = fcn_00115dc8(), iVar2 == 5)) {
                iVar2 = func_0x00102d98(*(arg1 + 0x10));
                if (iVar2 == 0) {
                    func_0x001148b8(*(arg1 + 0x14),0x80000);
                    func_0x00102ad8(*(arg1 + 0x10));
                    *(arg1 + 0x10) = 0;
                    iVar4 = 0;
                    *(arg1 + 0x1c) = 0;
                }
                else {
                    iVar4 = *(arg1 + 0x1c);
                }
            }
            else {
                iVar4 = *(arg1 + 0x1c);
            }
            goto code_r0x00115efc;
        }
        if (*(arg1 + 0x20) == 1) {
            if (iVar4 == 2) {
                func_0x00102ce0(*(arg1 + 0x10));
                *(arg1 + 0x1c) = 7;
            }
            else {
                fcn_00115eb0(*(arg1 + 0x28));
                *(arg1 + 0x1c) = 6;
            }
            *(arg1 + 0x20) = 0;
            uVar1 = *(arg1 + 0x10);
        }
        else {
            uVar1 = *(arg1 + 0x10);
        }
        func_0x00102ae0(uVar1);
        iVar4 = *(arg1 + 0x1c);
        if (iVar4 == 3) {
            if (*(arg1 + 0x20) == 2) {
                *(arg1 + 0x1c) = 4;
                fcn_00115e50();
                iVar4 = *(arg1 + 0x1c);
            }
            else {
                iVar2 = fcn_00115e00();
                if (iVar2 == 0) goto code_r0x00115fac;
                iVar4 = *(arg1 + 0x1c);
            }
            goto code_r0x00115efc;
        }
        if (iVar4 < 4) {
            if (iVar4 == 2) {
                iVar2 = func_0x00102d60(*(arg1 + 0x10));
                if (iVar2 == -1) {
                    iVar4 = *(arg1 + 0x1c);
                }
                else {
                    iVar2 = func_0x00102c88(*(arg1 + 0x10));
                    if (iVar2 == 0) {
                        iVar4 = *(arg1 + 0x1c);
                    }
                    else {
                        *(arg1 + 0x1c) = 3;
                        *(arg1 + 0x18) = iVar2;
                        fcn_00115d40(*(arg1 + 0x10),iVar2);
                        iVar4 = *(arg1 + 0x1c);
                    }
                }
            }
            goto code_r0x00115efc;
        }
        if (iVar4 == 4) {
            fcn_00115e00();
            iVar2 = fcn_00115dc8();
            if (iVar2 != 5) goto code_r0x001160c4;
            iVar2 = func_0x00102d78(0);
            if (iVar2 == 0) {
                *(arg1 + 0x1c) = 5;
                *(arg1 + 0x20) = 0;
                goto code_r0x001160c4;
            }
            iVar4 = *(arg1 + 0x20);
        }
        else {
            if (iVar4 != 5) goto code_r0x00115efc;
code_r0x001160c4:
            iVar4 = *(arg1 + 0x20);
        }
        if (iVar4 != 3) {
            iVar4 = *(arg1 + 0x1c);
            goto code_r0x00115efc;
        }
        *(arg1 + 0x1c) = 3;
        fcn_00115e80();
        *(arg1 + 0x20) = 0;
    } while( true );
}

// @addr 0x00116168
void fcn_00116168(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x001d6530) = fcn_001709d8(0x205858,fcn_00115ee0,0xc,0x213420,0x2000,0x1d6530);
    return;
}

// @addr 0x001162c8
u64 fcn_001162c8(void)

{
    u64 uVar1;
    
    uVar1 = 0;
    if ((MGS3_RAM(s32, 0x001d654c) != 0) && (uVar1 = 2, MGS3_RAM(s32, 0x001d654c) != 5)) {
        uVar1 = 1;
    }
    return uVar1;
}

// @addr 0x001162f0
void fcn_001162f0(void)

{
    u64 *puVar1;
    
    if (((MGS3_RAM(s32, 0x001d654c) != 0) && (MGS3_RAM(s32, 0x001d654c) != 6)) && (MGS3_RAM(s32, 0x001d654c) != 7)) {
        if (MGS3_RAM(s32, 0x001d654c) != 4) {
            if (MGS3_RAM(s32, 0x001d6550) == 1) goto code_r0x00116340;
            MGS3_RAM(s32, 0x001d6550) = 2;
        }
        return;
    }
code_r0x00116340:
    *(/* sp */ 0 + -0x10) = *puVar1;
    if (MGS3_RAM(s32, 0x002133dc) != 0) {
        (**(MGS3_RAM(s32, 0x002133dc) + 0x18))(0,2);
    }
    return;
}

// @addr 0x00116350
void fcn_00116350(void)

{
    u64 *puVar1;
    
    if (MGS3_RAM(s32, 0x001d654c) - 4U < 2) {
        MGS3_RAM(u32, 0x001d6550) = 3;
        return;
    }
    *(/* sp */ 0 + -0x10) = *puVar1;
    if (MGS3_RAM(s32, 0x002133dc) != 0) {
        (**(MGS3_RAM(s32, 0x002133dc) + 0x18))(0,3);
    }
    return;
}

// @addr 0x00116390
void fcn_00116390(s64 arg1)

{
    u64 *puVar1;
    
    if (MGS3_RAM(s32, 0x001d6550) == 3) {
        fcn_00115e80();
    }
    if (MGS3_RAM(s32, 0x001d6550) == 2) {
        fcn_00115e50();
    }
    MGS3_RAM(u32, 0x001d6558) = arg1;
    MGS3_RAM(s32, 0x001d6550) = 1;
    return;
}

// @addr 0x001163f8
u64 fcn_001163f8(void)

{
    u64 uVar1;
    
    uVar1 = 0;
    if ((MGS3_RAM(s32, 0x001d6540) == 0) && (MGS3_RAM(s32, 0x001d654c) == 0)) {
        fcn_001708a8(MGS3_RAM(u32, 0x001d6530));
        uVar1 = 1;
    }
    return uVar1;
}

// @addr 0x00116448
void fcn_00116448(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    
    iVar1 = MGS3_RAM(s32, 0x001d6818);
    iVar2 = *(arg1 + 0x50);
    while( true ) {
        iVar2 = iVar2 + *(iVar2 + 0xc);
        *(arg1 + 0x50) = iVar2;
        if (*(arg1 + 0x54) <= iVar2) {
            *(arg1 + 0x50) = 0;
            return;
        }
        if (*(iVar2 + 0xe) == *(iVar1 + 4)) break;
        iVar2 = *(arg1 + 0x50);
    }
    return;
}

// @addr 0x00116490
//WARNING: Removing unreachable block (ram,0x0011eab4)

void fcn_00116490(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    *(arg1 + 0x60) = 0;
    iVar3 = arg1 + 0x6c;
    *(arg1 + 0x50) = iVar3;
    *(arg1 + 0x58) = 0;
    iVar3 = iVar3 + *(arg1 + 0x68);
    *(arg1 + 100) = 0;
    *(arg1 + 0x5c) = iVar3;
    if (arg2 != 0) {
        iVar2 = arg2 >> 0x10;
        iVar1 = arg2 & 0xffffU;
        if (0 < iVar2) {
            *(arg1 + 0x60) = (iVar3 - iVar1) - iVar2;
        }
        if ((arg2 & 0xffffU) != 0) {
            *(arg1 + 0x58) = *(arg1 + 0x5c) - iVar1;
        }
        iVar3 = (*(arg1 + 0x5c) - iVar1) - iVar2;
    }
    *(arg1 + 0x54) = iVar3;
    if (*(arg1 + 0x50) == *(arg1 + 0x54)) {
        *(arg1 + 0x50) = 0;
        iVar3 = *(arg1 + 0x5c);
    }
    else if (*(*(arg1 + 0x50) + 0xe) == *(MGS3_RAM(s32, 0x001d6818) + 4)) {
        iVar3 = *(arg1 + 0x5c);
    }
    else {
        fcn_00116448(arg1);
        iVar3 = *(arg1 + 0x5c);
    }
    MGS3_RAM(s32, 0x001d674c) = iVar3 + 4;
    return;
}

// @addr 0x00116550
void fcn_00116550(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    int *piVar3;
    s16 *piVar4;
    int iVar5;
    u32 *puVar6;
    s64 iVar7;
    u32 uVar8;
    u16 *puVar9;
    
    if (*(arg1 + 0x50) == 0) {
        if (*(arg1 + 0x58) != 0) {
            iVar5 = *(arg1 + 0x48);
            goto code_r0x001165d0;
        }
        uVar1 = *(*(arg1 + 0x44) + 0xc);
        iVar7 = func_0x00102b30(uVar1,*(arg1 + 0x40));
        if (iVar7 != 0) {
            uVar2 = func_0x00102cd0(uVar1,iVar7);
            memcpy(arg1 + 0x68,iVar7,uVar2);
            fcn_00116490(arg1,*(iVar7 + -4));
            fcn_00102c48(uVar1,iVar7);
            goto code_r0x001165cc;
        }
        iVar5 = *(arg1 + 0x48);
        if (*(*(arg1 + 0x44) + 4) != 2) goto code_r0x001165d0;
        if (iVar5 == 0) {
            func_0x00121a08(arg1);
            return;
        }
    }
    else {
code_r0x001165cc:
        iVar5 = *(arg1 + 0x48);
code_r0x001165d0:
        if (iVar5 == 0) {
            piVar3 = *(arg1 + 0x50);
            if (piVar3 == NULL) {
                piVar3 = *(arg1 + 0x58);
            }
            else if ((*(arg1 + 0x44))[2] < *piVar3) {
                piVar3 = *(arg1 + 0x58);
            }
            else {
                *(arg1 + 0x48) = 1;
                MGS3_RAM(u32, 0x002524f8) = **(arg1 + 0x44);
                MGS3_RAM(s32, 0x002524fc) = piVar3[2];
                if ((*(MGS3_RAM(s32, 0x001d6818) + 8) & 2) == 0) {
                    func_0x00116f08(MGS3_RAM(u32, 0x002524f8),*(arg1 + 0x50) + 0x10);
                    iVar5 = *(*(arg1 + 0x50) + 4);
                }
                else {
                    iVar5 = piVar3[1];
                }
                *(arg1 + 0x4c) = iVar5;
                fcn_00116448(arg1);
                piVar3 = *(arg1 + 0x58);
            }
            goto code_r0x001165e8;
        }
    }
    if (iVar5 == 1) {
        if (*(*(arg1 + 0x44) + 8) < *(arg1 + 0x4c)) {
            piVar3 = *(arg1 + 0x58);
            goto code_r0x001165e8;
        }
        func_0x00116fe0();
        *(arg1 + 0x48) = 0;
        MGS3_RAM(u32, 0x002524f8) = **(arg1 + 0x44);
        MGS3_RAM(s32, 0x002524fc) = 0;
    }
    piVar3 = *(arg1 + 0x58);
code_r0x001165e8:
    if (piVar3 == NULL) {
        piVar4 = *(arg1 + 0x60);
    }
    else {
        puVar6 = *(arg1 + 0x44);
        if (puVar6[2] < *piVar3) {
            piVar4 = *(arg1 + 0x60);
        }
        else {
            uVar8 = puVar6[7];
            if (uVar8 >> 8 != 0) {
                uVar1 = *puVar6;
                *puVar9 = 3;
                *(puVar9 + 8) = uVar1;
                *(puVar9 + 10) = piVar3[1];
                *(puVar9 + 0xc) = piVar3[2];
                func_0x00124a50(uVar8 >> 8,puVar9);
                piVar3 = *(arg1 + 0x58);
            }
            uVar8 = piVar3 + 0x10;
            *(arg1 + 0x58) = uVar8;
            if (*(arg1 + 0x5c) <= uVar8) {
                *(arg1 + 0x58) = 0;
            }
            piVar4 = *(arg1 + 0x60);
        }
    }
    if (piVar4 != NULL) {
        iVar7 = *piVar4;
        if (iVar7 < 0) {
            iVar7 = -*piVar4;
        }
        iVar5 = *(arg1 + 100) + iVar7 * 0xf;
        if (iVar5 <= *(*(arg1 + 0x44) + 8)) {
            *(arg1 + 100) = iVar5;
            *(arg1 + 0x60) = piVar4 + 2;
            if (piVar4[1] == 0) {
                *(arg1 + 0x60) = 0;
            }
        }
    }
    return;
}

// @addr 0x001167b0
void fcn_001167b0(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    
    iVar1 = *(arg1 + 0x48);
    MGS3_RAM(u32, 0x002524f8) = 0;
    MGS3_RAM(u32, 0x002524fc) = 0;
    if (iVar1 == 1) {
        iVar2 = MGS3_RAM(s32, 0x001d6620) << 4;
        if ((MGS3_RAM(s32, 0x001d6620) == 0) || (*(iVar2 + 0x18) != MGS3_RAM(s32, 0x001d6620))) {
            iVar2 = 0;
        }
        if (iVar2 != 0) {
            MGS3_RAM(u32, 0x001d6634) = 0xffffffff;
            *(iVar2 + 0x90) = *(iVar2 + 0x90) | 0x30;
        }
        return;
    }
    return;
}

// @addr 0x001167f0
u64 fcn_001167f0(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_a2_lo;
    
    MGS3_RAM(u32, 0x001d6560) = *(arg1 + 0x18);
    *(arg1 + 0x44) = in_a1_lo;
    *(arg1 + 0x40) = in_a2_lo;
    *(arg1 + 0x50) = 0;
    return 0;
}

// @addr 0x00116a48
void fcn_00116a48(s64 arg1)

{
    *(arg1 + 0xc) = *(arg1 + 0xc) | 0x20;
    return;
}

// @addr 0x00116fe0
void fcn_001167b0(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    
    iVar1 = *(arg1 + 0x48);
    MGS3_RAM(u32, 0x002524f8) = 0;
    MGS3_RAM(u32, 0x002524fc) = 0;
    if (iVar1 == 1) {
        iVar2 = MGS3_RAM(s32, 0x001d6620) << 4;
        if ((MGS3_RAM(s32, 0x001d6620) == 0) || (*(iVar2 + 0x18) != MGS3_RAM(s32, 0x001d6620))) {
            iVar2 = 0;
        }
        if (iVar2 != 0) {
            MGS3_RAM(u32, 0x001d6634) = 0xffffffff;
            *(iVar2 + 0x90) = *(iVar2 + 0x90) | 0x30;
        }
        return;
    }
    return;
}

// @addr 0x00117188
void fcn_00117188(void)

{
    s64 iVar1;
    
    iVar1 = MGS3_RAM(s32, 0x001d6620) << 4;
    if ((MGS3_RAM(s32, 0x001d6620) == 0) || (*(iVar1 + 0x18) != MGS3_RAM(s32, 0x001d6620))) {
        iVar1 = 0;
    }
    if (iVar1 != 0) {
        *(iVar1 + 0x50) = 0;
    }
    return;
}

// @addr 0x001171c8
void fcn_001171c8(u32 param_1)

{
    s64 iVar1;
    u16 uVar2;
    
    if (MGS3_RAM(s32, 0x002519b4) == 0) {
        MGS3_RAM(u32, 0x002519bc) = MGS3_RAM(u32, 0x001d6770);
        MGS3_RAM(u32, 0x00251990) = MGS3_RAM(u32, 0x00251990) | 0x70000;
        MGS3_RAM(u32, 0x00251988) = MGS3_RAM(u32, 0x00251988) | 0x80000200;
        iVar1 = 0x252560;
        MGS3_RAM(u32, 0x002519c0) = 2;
        MGS3_RAM(s32, 0x002519b4) = 1;
        uVar2 = MGS3_RAM(u32, 0x0025257e);
        while( true ) {
            *(iVar1 + 0x1e) = uVar2 | 4;
            iVar1 = iVar1 + 0x24;
            if (0x2525a7 < iVar1) break;
            uVar2 = *(iVar1 + 0x1e);
        }
        MGS3_RAM(u32, 0x002519c4) = param_1;
    }
    return;
}

// @addr 0x001172b8
u32 fcn_001172b8(void)

{
    u32 uVar1;
    s64 iVar2;
    
    iVar2 = fcn_00117258();
    if (iVar2 == 0) {
        uVar1 = 1;
    }
    else {
        uVar1 = MGS3_RAM(u32, 0x002519b4) & 0x40;
    }
    return uVar1;
}

// @addr 0x001172f0
void fcn_001172f0(u64 noname_0,s64 arg1)

{
    u64 *puVar1;
    
    if ((MGS3_RAM(s32, 0x00251978) == 0) && ((MGS3_RAM(u32, 0x002519b4) & 3) == 0)) {
        fcn_001171c8();
        MGS3_RAM(u32, 0x002519b8) = arg1;
        MGS3_RAM(u32, 0x002519b4) = MGS3_RAM(u32, 0x002519b4) | 2;
    }
    return;
}

// @addr 0x00117350
void fcn_00117350(int param_1)

{
    if ((((MGS3_RAM(u32, 0x002519b4) & 3) != 0) && (MGS3_RAM(s32, 0x002519c4) == param_1)) && ((MGS3_RAM(u32, 0x002519b4) & 4) == 0)) {
        MGS3_RAM(u32, 0x00251990) = MGS3_RAM(u32, 0x00251990) | 8;
        MGS3_RAM(u32, 0x002519b4) = MGS3_RAM(u32, 0x002519b4) | 4;
    }
    return;
}

// @addr 0x00117398
void fcn_00117398(void)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar1 = 0x252560;
    MGS3_RAM(u32, 0x002519c0) = 0;
    MGS3_RAM(u32, 0x002519b4) = MGS3_RAM(u32, 0x002519b4) | 0x40;
    iVar3 = 0;
    do {
        iVar2 = iVar1;
        iVar4 = iVar3 + 1;
        *(iVar2 + 0x1e) = *(iVar2 + 0x1e) & 0xfffb;
        fcn_00123068(iVar3,0);
        *(iVar2 + 0x1e) = *(iVar2 + 0x1e) & 0xfffd;
        iVar1 = iVar1 + 0x24;
        iVar3 = iVar4;
    } while (iVar4 < 2);
    return;
}

// @addr 0x00117430
void fcn_00117430(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    uVar5 = *puVar3;
    puVar4[4] = uVar5;
    MGS3_RAM(u32, 0x00251978) = MGS3_RAM(u32, 0x00251978) | 1;
    uVar5 = func_0x00125290(MGS3_RAM(s32, 0x001d6818) + 0x24);
    func_0x00104d50(*(MGS3_RAM(s32, 0x001d6818) + 0x10),uVar5);
    iVar2 = MGS3_RAM(s32, 0x001d6818) + 0x14;
    uVar5 = func_0x00125290(iVar2);
    iVar1 = strcmp(iVar2,uVar5);
    if (iVar1 != 0) {
        func_0x00104cf0(uVar5);
    }
    if (arg1 != 0) {
        MGS3_RAM(u32, 0x002519d8) = 1;
    }
    return;
}

// @addr 0x00117728
void fcn_00117728(void)

{
    MGS3_RAM(u32, 0x002519bc) = 0;
    MGS3_RAM(u32, 0x002519c8) = 0;
    MGS3_RAM(u32, 0x002519b4) = MGS3_RAM(u32, 0x002519b4) & 0xfff00000;
    MGS3_RAM(u32, 0x002519c0) = 0;
    MGS3_RAM(u32, 0x002519c4) = 0;
    return;
}

// @addr 0x00117860
//WARNING: Possible PIC construction at 0x001178a4: Changing call to branch
//WARNING: Possible PIC construction at 0x00117904: Changing call to branch
//WARNING: Possible PIC construction at 0x00117984: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0011790c)
//WARNING: Removing unreachable block (ram,0x001178ac)
//WARNING: Removing unreachable block (ram,0x001178b8)
//WARNING: Removing unreachable block (ram,0x001179b4)
//WARNING: Removing unreachable block (ram,0x001178c0)
//WARNING: Removing unreachable block (ram,0x001178c8)
//WARNING: Removing unreachable block (ram,0x00117954)
//WARNING: Removing unreachable block (ram,0x001178d4)
//WARNING: Removing unreachable block (ram,0x0011798c)
//WARNING: Removing unreachable block (ram,0x00117930)

void fcn_00117860(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    int iVar4;
    s64 iVar5;
    
    func_0x001059b8(0,0x100,0x60,2);
    uVar3 = 0xff;
    uVar1 = 0xff;
    uVar2 = 0xff;
    func_0x001058f0(0,0xff);
    iVar5 = iVar4 + -0x150;
    *(iVar5 + 0x100) = arg1;
    *(iVar5 + 0x110) = uVar1;
    *(iVar5 + 0x108) = 0x1178ac;
    *(iVar5 + 0x118) = uVar2;
    *(iVar5 + 0x120) = uVar3;
    *(iVar5 + 0x128) = in_t1;
    *(iVar5 + 0x130) = in_t2;
    *(iVar5 + 0x138) = in_t3;
    func_0x0018c778(iVar5,"GAME OVER\n",iVar4 + -0x40);
    func_0x00105e28(0,iVar5);
    return;
}

// @addr 0x001179c8
u64 fcn_001179c8(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0x40) = in_a1_lo;
    *(arg1 + 0x44) = 0x3c;
    return 0;
}

// @addr 0x00117b88
void fcn_00117b88(s64 arg1,s64 arg2)

{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar1 = fcn_00117b28(arg1 + 0x44);
    iVar2 = fcn_00117b28(arg1 + 0x54);
    if (iVar1 <= iVar2) {
        iVar1 = iVar2;
    }
    *(arg1 + 100) = iVar1;
    return;
}

// @addr 0x00117be0
u64 fcn_00117be0(s64 arg1,s64 arg2)

{
    u64 uVar1;
    
    uVar1 = 0;
    if (*(arg1 + 0x6c) != NULL) {
        uVar1 = **(arg1 + 0x6c) & arg2;
    }
    return uVar1;
}

// @addr 0x00117c00
void fcn_00117c00(s64 arg1)

{
    *(arg1 + 0x48) = *(arg1 + 0x4c);
    *(arg1 + 0x58) = *(arg1 + 0x5c);
    *(arg1 + 0x40) = *(arg1 + 0x40) & 0xfff3;
    *(arg1 + 0x74) = 0;
    *(arg1 + 0x50) = 0;
    *(arg1 + 0x60) = 0;
    return;
}

// @addr 0x00117c30
//WARNING: Possible PIC construction at 0x00117eb8: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00117ec0)

void fcn_00117c30(s64 arg1)

{
    bool bVar1;
    s64 iVar2;
    s64 iVar3;
    s64 iVar4;
    u32 *puVar5;
    u32 uVar6;
    u64 uVar7;
    u32 *puVar8;
    int iVar9;
    s64 *piVar10;
    f32 fVar11;
    u32 in_f20;
    f32 fVar12;
    u32 in_f21;
    u32 in_f22;
    
    piVar10 = iVar9 + -0x50;
    *(piVar10 + 8) = in_f22;
    *(piVar10 + 0x3c) = in_f21;
    *(piVar10 + 7) = in_f20;
    iVar2 = fcn_00117be0(arg1,0x1000);
    if (iVar2 != 0) {
        if (*(arg1 + 0x6c) != NULL) {
            **(arg1 + 0x6c) = 0;
        }
        iVar2 = *piVar10;
        iVar3 = piVar10[6];
        goto code_r0x00121a08;
    }
    iVar2 = 1;
    fVar12 = *(arg1 + 0x68);
    if ((*(arg1 + 0x40) & 0x10) == 0) {
        iVar2 = 2;
    }
    bVar1 = *(arg1 + 0x7c) != 0;
    iVar3 = fcn_00117be0(arg1,0x200);
    iVar4 = fcn_00117be0(arg1,0x2000);
    fVar11 = __floatdisf(iVar2 + MGS3_RAM(s32, 0x001d8180));
    fVar11 = fVar11 * fVar12;
    if (((*(arg1 + 0x40) & 4) == 0) && (puVar8 = arg1 + 0x44, (*(arg1 + 0x40) & 1) != 0)) {
        fVar12 = puVar8[3];
        if (fVar12 <= 0.0) {
            fVar12 = 0.0 - fVar12;
            iVar2 = fcn_00117ae0(puVar8);
            fVar12 = puVar8[3] - fVar12;
            puVar8[3] = fVar12;
            if (iVar2 == 0) {
                *(arg1 + 0x40) = *(arg1 + 0x40) | 4;
            }
        }
        puVar8[3] = fVar12 - fVar11;
        if (iVar4 != 0) goto code_r0x00117d7c;
        if (iVar3 != 0) {
            func_0x00118f80(bVar1);
            goto code_r0x00117d7c;
        }
        func_0x00118f30(bVar1,*puVar8);
        uVar7 = *(arg1 + 0x40);
    }
    else {
code_r0x00117d7c:
        uVar7 = *(arg1 + 0x40);
    }
    if ((uVar7 & 10) == 2) {
        puVar8 = arg1 + 0x54;
        fVar12 = puVar8[3];
        if (fVar12 <= 0.0) {
            fVar12 = 0.0 - fVar12;
            iVar2 = fcn_00117ae0(puVar8);
            fVar12 = puVar8[3] - fVar12;
            puVar8[3] = fVar12;
            if (iVar2 == 0) {
                *(arg1 + 0x40) = *(arg1 + 0x40) | 8;
            }
        }
        puVar8[3] = fVar12 - fVar11;
        if (iVar4 == 0) {
            if (iVar3 == 0) {
                func_0x00118f08(bVar1,*puVar8);
            }
            else {
                func_0x00118f58(bVar1);
            }
        }
    }
    iVar2 = fcn_00117be0(arg1,0x800);
    if (iVar2 == 0) {
        if (*(arg1 + 0x42) == (*(arg1 + 0x40) & 0xc)) {
            iVar2 = fcn_00117be0(arg1,0x100);
            if (iVar2 != 0) {
                *(arg1 + 0x48) = *(arg1 + 0x4c);
                *(arg1 + 0x58) = *(arg1 + 0x5c);
                *(arg1 + 0x40) = *(arg1 + 0x40) & 0xfff3;
                *(arg1 + 0x74) = 0;
                *(arg1 + 0x50) = 0;
                *(arg1 + 0x60) = 0;
                return;
            }
            if (*(arg1 + 0x6c) != NULL) {
                **(arg1 + 0x6c) = 0;
            }
            iVar3 = 0x117ec0;
            iVar2 = arg1;
            iVar9 = iVar9 + -0x50;
code_r0x00121a08:
            *(iVar9 + -0x10) = iVar2;
            (iVar9 + -0x10)[1] = iVar3;
            uVar6 = *(arg1 + 0xc);
            if ((uVar6 & 1) != 0) {
                func_0x001215b0(arg1,0xff0000,0);
                uVar6 = *(arg1 + 0xc);
            }
            if ((uVar6 & 4) == 0) {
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
        *(arg1 + 0x74) = *(arg1 + 0x74) + 1;
    }
    else {
        fcn_00117c00(arg1);
        puVar5 = *(arg1 + 0x6c);
        if (puVar5 != NULL) {
            *puVar5 = *puVar5 & 0xfffff7ff;
        }
    }
    return;
}

// @addr 0x00117ef0
void fcn_00117ef0(s64 arg1)

{
    
    if (*(arg1 + 0x40) != 0) {
        if (-1 < *(arg1 + 0x78)) {
            MGS3_RAM(s32, 0x001d6660) = MGS3_RAM(s32, 0x001d6660) + -1;
            *(*(arg1 + 0x78) * 8 + 0x215420) = 0;
        }
        return;
    }
    return;
}

// @addr 0x00117f18
u64 fcn_00117f18(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    u64 *puVar5;
    
    uVar2 = fcn_00124798(0x76,0);
    *(arg1 + 0x40) = 0x13;
    uVar1 = fcn_00118e68(uVar2);
    *(arg1 + 0x58) = uVar1;
    *(arg1 + 0x48) = uVar1;
    *(arg1 + 0x50) = 0;
    do {
        iVar3 = fcn_00117ae0(MGS3_RAM(u32, 0x00205900),1);
    } while (iVar3 != 0);
    *(arg1 + 0x42) = 0xc;
    iVar4 = *(arg1 + 0x58) + 2;
    *(arg1 + 0x5c) = iVar4;
    *(arg1 + 0x4c) = *(arg1 + 0x48);
    uVar1 = MGS3_RAM(u32, 0x00205900);
    *(arg1 + 0x58) = iVar4;
    *(arg1 + 0x68) = uVar1;
    *(arg1 + 0x60) = 0;
    *(arg1 + 0x6c) = 0;
    uVar1 = fcn_00118fb8(*(arg1 + 0x18));
    *(arg1 + 0x78) = uVar1;
    *(arg1 + 0x7c) = 0;
    return 0;
}

// @addr 0x001180e8
u64 fcn_001180e8(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    u64 *puVar4;
    f32 fVar5;
    
    iVar2 = arg2 & 3U;
    *(arg1 + 0x42) = iVar2 << 2;
    fVar5 = MGS3_RAM(s32, 0x001d6774);
    *(arg1 + 0x70) = arg2 & 0x300 | 1;
    fVar5 = fVar5 / MGS3_RAM(f32, 0x0020591c);
    iVar3 = iVar2 * 0x10 + arg1 + 0x30;
    *(arg1 + 0x40) = arg2 & 3U | 0x20;
    *(iVar3 + 8) = noname_1;
    *(iVar3 + 0x10) = 0;
    *(arg1 + 0x6c) = arg1 + 0x70;
    *(arg1 + 0x68) = fVar5;
    *(arg1 + 0x4c) = *(arg1 + 0x48);
    *(arg1 + 0x5c) = *(arg1 + 0x58);
    uVar1 = fcn_00118fb8(*(arg1 + 0x18));
    *(arg1 + 0x7c) = arg3;
    *(arg1 + 0x78) = uVar1;
    return 0;
}

// @addr 0x001183e8
u64 fcn_001183e8(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 *puVar4;
    int iVar5;
    f32 fVar6;
    
    iVar2 = fcn_00118fa8();
    uVar3 = 0xffffffffffffffff;
    if (iVar2 != 0) {
        iVar2 = fcn_00118e68(arg2);
        *(arg1 + 0x48) = iVar2;
        uVar3 = 0xffffffffffffffff;
        if (iVar2 != 0) {
            *(arg1 + 0x58) = iVar2;
            *(arg1 + 0x40) = 0x13;
            *(arg1 + 0x50) = 0;
            do {
                iVar2 = fcn_00117ae0(arg1 + 0x54,1);
            } while (iVar2 != 0);
            *(arg1 + 0x42) = 0xc;
            *(arg1 + 0x60) = 0;
            *(arg1 + 0x58) = *(arg1 + 0x58) + 2;
            if (arg3 < 1) {
                fVar6 = MGS3_RAM(f32, 0x0020594c);
                iVar5 = MGS3_RAM(s32, 0x001d6774);
            }
            else {
                fcn_00117b88(arg1,1);
                fVar6 = arg3;
                iVar5 = *(arg1 + 100);
            }
            *(arg1 + 0x4c) = *(arg1 + 0x48);
            *(arg1 + 0x5c) = *(arg1 + 0x58);
            *(arg1 + 0x6c) = 0;
            *(arg1 + 0x68) = iVar5 / fVar6;
            uVar1 = fcn_00118fb8(*(arg1 + 0x18));
            *(arg1 + 0x78) = uVar1;
            uVar3 = 0;
            *(arg1 + 0x7c) = 0;
        }
    }
    return uVar3;
}

// @addr 0x00118508
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 arg1_00;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar3 = MGS3_RAM(u32, 0x001d6794);
    uVar2 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6794) = 0x117c30;
    MGS3_RAM(u32, 0x001d6790) = 0x205950;
    arg1_00 = fcn_00121aa8(0x80,0x900000000000000);
    if (arg1_00 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = fcn_00121850(arg1_00,0x900000000000000,0x117c30,0x117ef0);
        uVar1 = MGS3_RAM(u32, 0x001d6774);
        MGS3_RAM(u32, 0x001d6774) = 6;
        if ((iVar4 == 0) || (iVar5 = fcn_001183e8(arg1_00,arg1,arg2), iVar5 < 0)) {
            iVar4 = 0;
            fcn_00121a08(arg1_00);
        }
        MGS3_RAM(u32, 0x001d6774) = uVar1;
    }
    MGS3_RAM(u32, 0x001d6794) = uVar3;
    MGS3_RAM(u32, 0x001d6790) = uVar2;
    return iVar4;
}

// @addr 0x00118730
u64 fcn_00118730(s64 arg1,s64 arg2,s64 arg3)

{
    f32 fVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u64 uVar5;
    u64 *puVar6;
    f32 fVar7;
    
    iVar3 = fcn_00118fa8();
    uVar5 = 0xffffffffffffffff;
    if (iVar3 != 0) {
        *(arg1 + 0x58) = arg2;
        *(arg1 + 0x40) = 0x13;
        *(arg1 + 0x48) = arg2;
        *(arg1 + 0x50) = 0;
        do {
            iVar3 = fcn_00117ae0(MGS3_RAM(u32, 0x00205980),1);
        } while (iVar3 != 0);
        iVar4 = *(arg1 + 0x58) + 2;
        fVar7 = MGS3_RAM(s32, 0x001d6774);
        *(arg1 + 0x6c) = arg3;
        fVar1 = MGS3_RAM(f32, 0x00205984);
        *(arg1 + 0x4c) = *(arg1 + 0x48);
        *(arg1 + 0x42) = 0xc;
        *(arg1 + 0x5c) = iVar4;
        *(arg1 + 0x58) = iVar4;
        *(arg1 + 0x60) = 0;
        *(arg1 + 0x68) = fVar7 / fVar1;
        uVar2 = fcn_00118fb8(*(arg1 + 0x18));
        *(arg1 + 0x78) = uVar2;
        uVar5 = 0;
        *(arg1 + 0x7c) = 0;
    }
    return uVar5;
}

// @addr 0x00118820
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 arg1_00;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar3 = MGS3_RAM(u32, 0x001d6794);
    uVar2 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6794) = 0x117c30;
    MGS3_RAM(u32, 0x001d6790) = 0x205988;
    arg1_00 = fcn_00121aa8(0x80,0x900000000000000);
    if (arg1_00 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = fcn_00121850(arg1_00,0x900000000000000,0x117c30,0x117ef0);
        uVar1 = MGS3_RAM(u32, 0x001d6774);
        MGS3_RAM(u32, 0x001d6774) = 6;
        if ((iVar4 == 0) || (iVar5 = fcn_00118730(arg1_00,arg1,arg2), iVar5 < 0)) {
            iVar4 = 0;
            fcn_00121a08(arg1_00);
        }
        MGS3_RAM(u32, 0x001d6774) = uVar1;
    }
    MGS3_RAM(u32, 0x001d6794) = uVar3;
    MGS3_RAM(u32, 0x001d6790) = uVar2;
    return iVar4;
}

// @addr 0x001189b0
u32 fcn_001189b0(s64 arg1)

{
    int in_a1_lo;
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    
    piVar4 = *(arg1 + 0x10);
    if (piVar4 != NULL) {
        iVar2 = 0;
        if (0 < *(arg1 + 8)) {
            iVar3 = *piVar4;
            while( true ) {
                iVar1 = iVar2 * 4;
                iVar2 = iVar2 + 1;
                piVar4 = piVar4 + 4;
                if (in_a1_lo == iVar3) {
                    return *(iVar1 + *(arg1 + 0x14));
                }
                if (*(arg1 + 8) <= iVar2) break;
                iVar3 = *piVar4;
            }
        }
    }
    return 0;
}

// @addr 0x00118a88
void fcn_00118a88(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0x10) = in_a1_lo;
    return;
}

// @addr 0x00118a90
void fcn_00118a90(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 *puVar2;
    
    if (*(arg1 + 0x18) != arg2) {
        uVar1 = fcn_00118d30(arg2);
        *(arg1 + 0x14) = uVar1;
        *(arg1 + 0x18) = arg2;
    }
    return;
}

// @addr 0x00118b40
u32 fcn_00118b40(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    int iVar2;
    int iVar3;
    u16 *puVar4;
    s64 iVar5;
    
    iVar2 = arg2;
    iVar5 = *(arg1 + 0x14);
    if (iVar5 == 0) {
        return 0;
    }
    if ((*(iVar5 + 6) & 1) == 0) {
        iVar2 = 0;
        if (*(iVar5 + 8) < 1) {
            return 0;
        }
        puVar4 = *(iVar5 + 0xc);
        uVar1 = *puVar4;
        while (puVar4 = puVar4 + 2, arg2 != uVar1) {
            iVar2 = iVar2 + 1;
            if (*(iVar5 + 8) <= iVar2) {
                return 0;
            }
            uVar1 = *puVar4;
        }
        iVar3 = *(iVar5 + 0x14);
    }
    else {
        if ((arg2 < 0) || (*(iVar5 + 8) <= arg2)) {
            return 0;
        }
        iVar3 = *(iVar5 + 0x14);
    }
    return *(iVar2 * 4 + iVar3);
}

// @addr 0x00118d30
{
    u16 uVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    int *piVar5;
    int iVar6;
    
    piVar3 = func_0x00122480(arg1 | 0x68000000);
    piVar5 = NULL;
    if ((piVar3 != NULL) && (*piVar3 == 0x9a2112)) {
        if (piVar3[1] != 2) {
            return NULL;
        }
        uVar1 = *(piVar3 + 6);
        if ((uVar1 & 0x8000) == 0) {
            iVar2 = piVar3;
            if ((uVar1 & 1) == 0) {
                piVar3[3] = iVar2 + piVar3[3];
            }
            else {
                piVar3[3] = 0;
            }
            if (piVar3[4] != 0) {
                piVar3[4] = iVar2 + piVar3[4];
            }
            iVar4 = piVar3[2];
            iVar6 = iVar2 + piVar3[5];
            piVar3[5] = iVar6;
            if (0 < iVar4) {
                do {
                    iVar4 = iVar4 + -1;
                    *iVar6 = iVar2 + *iVar6;
                    iVar6 = iVar6 + 4;
                } while (iVar4 != 0);
            }
        }
        *(piVar3 + 6) = uVar1 | 0x8000;
        piVar5 = piVar3;
    }
    return piVar5;
}

// @addr 0x00118e68
{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = func_0x00122480(arg1 | 0x6a000000);
    if (iVar1 == 0) {
        iVar1 = func_0x001228d0("cache");
        iVar1 = fcn_00118d30(iVar1);
        if ((iVar1 == 0) || (iVar1 = fcn_001189b0(iVar1), iVar1 == 0)) {
            iVar1 = func_0x001228d0("resident");
            iVar1 = fcn_00118d30(iVar1);
            if ((iVar1 == 0) || (iVar1 = fcn_001189b0(iVar1), iVar1 == 0)) {
                iVar1 = 0;
            }
        }
    }
    return iVar1;
}

// @addr 0x00118f08
void fcn_00118f08(s64 arg1)

{
    int *piVar1;
    int in_a1_lo;
    u32 in_a1_hi;
    
    piVar1 = arg1 * 4 + 0x1d6640;
    if (*piVar1 < CONCAT44(in_a1_hi,in_a1_lo)) {
        *piVar1 = in_a1_lo;
    }
    return;
}

// @addr 0x00118f30
void fcn_00118f30(s64 arg1)

{
    int *piVar1;
    int in_a1_lo;
    u32 in_a1_hi;
    
    piVar1 = arg1 * 4 + 0x1d6648;
    if (*piVar1 < CONCAT44(in_a1_hi,in_a1_lo)) {
        *piVar1 = in_a1_lo;
    }
    return;
}

// @addr 0x00118f58
void fcn_00118f58(s64 arg1)

{
    int *piVar1;
    int in_a1_lo;
    u32 in_a1_hi;
    
    piVar1 = arg1 * 4 + 0x1d6650;
    if (*piVar1 < CONCAT44(in_a1_hi,in_a1_lo)) {
        *piVar1 = in_a1_lo;
    }
    return;
}

// @addr 0x00118f80
void fcn_00118f80(s64 arg1)

{
    int *piVar1;
    int in_a1_lo;
    u32 in_a1_hi;
    
    piVar1 = arg1 * 4 + 0x1d6658;
    if (*piVar1 < CONCAT44(in_a1_hi,in_a1_lo)) {
        *piVar1 = in_a1_lo;
    }
    return;
}

// @addr 0x00118fa8
bool fcn_00118fa8(void)

{
    return MGS3_RAM(s32, 0x001d6660) < 0x10;
}

// @addr 0x00118fb8
{
    bool bVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    iVar2 = MGS3_RAM(s32, 0x001d6660);
    iVar4 = MGS3_RAM(s32, 0x001d6660) + 1;
    bVar1 = MGS3_RAM(s32, 0x001d6660) < 0xf;
    *(MGS3_RAM(s32, 0x001d6660) * 8 + 0x215420) = param_1;
    iVar3 = -1;
    if (bVar1) {
        iVar3 = iVar2;
        MGS3_RAM(s32, 0x001d6660) = iVar4;
    }
    return iVar3;
}

// @addr 0x00119080
void fcn_00119080(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    if (((*(MGS3_RAM(s32, 0x001d6818) + 8) & 1) == 0) && (((MGS3_RAM(u32, 0x00251990) | MGS3_RAM(u32, 0x00251994)) & 0x80000) == 0)) {
        iVar5 = 0;
        do {
            iVar4 = 0;
            iVar2 = 0;
            if (((MGS3_RAM(u32, 0x00251988) | MGS3_RAM(u32, 0x0025198c)) & 0x1000) == 0) {
                iVar3 = iVar5 * 4;
                iVar2 = *(iVar3 + 0x1d6640);
                iVar4 = *(iVar3 + 0x1d6648);
            }
            else {
                iVar3 = iVar5 << 2;
            }
            iVar1 = *(iVar3 + 0x1d6658);
            iVar2 = iVar2 + *(iVar3 + 0x1d6650);
            if (0 < iVar2) {
                func_0x001235b0(iVar5,iVar2);
            }
            if (0 < iVar4 + iVar1) {
                func_0x00123580(iVar5,1);
            }
            *(iVar3 + 0x1d6658) = 0;
            *(iVar3 + 0x1d6650) = 0;
            iVar5 = iVar5 + 1;
            *(iVar3 + 0x1d6648) = 0;
            *(iVar3 + 0x1d6640) = 0;
        } while (iVar5 < 2);
    }
    return;
}

// @addr 0x001191e8
void fcn_001191e8(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar1 = 0;
    iVar2 = 0;
    while( true ) {
        *(iVar1 + 0x1d6640) = 0;
        *(iVar1 + 0x1d6648) = 0;
        *(iVar1 + 0x1d6650) = 0;
        *(iVar1 + 0x1d6658) = 0;
        fcn_001235b0(iVar2,0);
        iVar3 = iVar2 + 1;
        fcn_00123580(iVar2,0);
        if (1 < iVar3) break;
        iVar1 = iVar3 * 4;
        iVar2 = iVar3;
    }
    return;
}

// @addr 0x00119298
void fcn_00119298(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    MGS3_RAM(u32, 0x001d6660) = 0;
    iVar1 = 0x215420;
    iVar2 = 0xf;
    do {
        *iVar1 = 0;
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 + 8;
    } while (-1 < iVar2);
    uVar6 = *puVar5;
    puVar4[5] = uVar6;
    iVar2 = 0;
    iVar1 = 0;
    while( true ) {
        *(iVar2 + 0x1d6640) = 0;
        *(iVar2 + 0x1d6648) = 0;
        *(iVar2 + 0x1d6650) = 0;
        *(iVar2 + 0x1d6658) = 0;
        fcn_001235b0(iVar1,0);
        iVar3 = iVar1 + 1;
        fcn_00123580(iVar1,0);
        if (1 < iVar3) break;
        iVar2 = iVar3 * 4;
        iVar1 = iVar3;
    }
    return;
}

// @addr 0x001192e0
void fcn_001192e0(void)

{
    
    fcn_00109328(0x2154a0,0x18,0);
    MGS3_RAM(u32, 0x001d6668) = 0;
    return;
}

// @addr 0x00119310
void fcn_00119310(void)

{
    int iVar1;
    u64 *puVar2;
    u64 *puVar3;
    u64 uVar4;
    
    uVar4 = *puVar3;
    puVar2[2] = uVar4;
    iVar1 = MGS3_RAM(s32, 0x002154a0);
    while (iVar1 != 0) {
        iVar1 = *iVar1;
        fcn_00120ca8();
    }
    MGS3_RAM(u32, 0x002154a4) = 0;
    MGS3_RAM(s32, 0x002154a0) = 0;
    return;
}

// @addr 0x00119330
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    u64 *puVar4;
    
    piVar2 = fcn_00109348(0x2154a0);
    piVar3 = NULL;
    if (piVar2 != NULL) {
        iVar1 = *piVar2;
        while (piVar3 = piVar2, iVar1 != arg1) {
            piVar2 = fcn_001093a8(piVar2);
            if (piVar2 == NULL) {
                return NULL;
            }
            iVar1 = *piVar2;
        }
    }
    return piVar3;
}

// @addr 0x001193e0
u32 * fcn_001193e0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u32 *puVar2;
    u32 *puVar3;
    u64 *puVar4;
    
    iVar1 = fcn_00119330(arg1);
    puVar3 = NULL;
    if (iVar1 == 0) {
        puVar2 = fcn_00109418(0x2154a0);
        puVar3 = NULL;
        if (puVar2 != NULL) {
            *puVar2 = arg1;
            *(puVar2 + 2) = arg2;
            puVar2[4] = arg3;
            puVar2[5] = arg4;
            puVar3 = puVar2;
        }
    }
    return puVar3;
}

// @addr 0x00119510
u64 fcn_00119510(s64 arg1,s64 arg2)

{
    s64 arg1_00;
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    arg1_00 = fcn_0016bad0(arg1 & 0xffff);
    uVar2 = 0;
    if (arg1_00 != 0) {
        iVar1 = fcn_00119330(arg1_00);
        uVar2 = 0;
        if (((iVar1 != 0) && ((*(iVar1 + 0x10) & 0x10000) != 0)) && (uVar2 = 1, arg2 != 0)) {
            *arg2 = arg1;
            *(arg2 + 4) = arg1_00;
            *(arg2 + 8) = iVar1;
        }
    }
    return uVar2;
}

// @addr 0x00119700
void fcn_00119700(s64 arg1)

{
    s64 iVar1;
    
    iVar1 = arg1 + 0xc;
    *arg1 = 0;
    *(iVar1 + 8) = 0;
    *(arg1 + 0xc) = 0xffff;
    *(iVar1 + 2) = 0xffff;
    *(arg1 + 4) = 0;
    *(arg1 + 8) = 0;
    *(iVar1 + 4) = 0;
    return;
}

// @addr 0x0011a310
void fcn_0011a310(void)

{
    MGS3_RAM(u32, 0x001d666c) = 0;
    MGS3_RAM(u32, 0x00215eb4) = 0;
    return;
}

// @addr 0x0011a338
void fcn_0011a338(u32 param_1,u32 param_2)

{
    int iVar1;
    u32 *puVar2;
    
    iVar1 = MGS3_RAM(s32, 0x001d666c) * 8;
    MGS3_RAM(s32, 0x001d666c) = MGS3_RAM(s32, 0x001d666c) + 1;
    puVar2 = iVar1 + 0x215cb0;
    puVar2[1] = param_2;
    *puVar2 = param_1;
    return;
}

// @addr 0x0011a380
void fcn_0011a380(void)

{
    MGS3_RAM(u32, 0x001d666c) = MGS3_RAM(u32, 0x00215eb4);
    return;
}

// @addr 0x0011a438
void fcn_0011a438(void)

{
    s64 iVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    
    while (iVar1 = fcn_00124680(), iVar1 != 0) {
        uVar2 = fcn_00124778();
        uVar3 = fcn_001246b8();
        fcn_0011a338(uVar3,uVar2);
    }
    return;
}

// @addr 0x0011a4d0
void fcn_0011a4d0(u32 param_1)

{
    MGS3_RAM(u32, 0x00215eb8) = param_1;
    MGS3_RAM(u32, 0x00215ebc) = MGS3_RAM(u32, 0x001d7a68);
    return;
}

// @addr 0x0011a548
void fcn_0011a548(void)

{
    int iVar1;
    int iVar2;
    
    iVar1 = 0xb;
    iVar2 = 0x215ec0;
    do {
        *iVar2 = 0;
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 4;
    } while (-1 < iVar1);
    return;
}

// @addr 0x0011a578
void fcn_0011a578(s64 arg1,s64 arg2)

{
    int iVar1;
    int iVar2;
    u32 *puVar3;
    u64 uVar4;
    
    iVar1 = *(arg1 * 4 + 0x215ec0);
    if (0 < iVar1) {
        *(iVar2 + -0x10) = *(iVar2 + -0x10);
        uVar4 = *(iVar2 + -0x10);
        puVar3 = iVar2 + -0x20;
        *(puVar3 + 6) = uVar4;
        uVar4 = fcn_001249d0(iVar1,puVar3);
        uVar4 = fcn_00123ed0(uVar4,iVar2 + -0x1c);
        fcn_00124fb8(uVar4,arg2,*puVar3);
        return;
    }
    return;
}

// @addr 0x0011a5b8
void fcn_0011a5b8(s64 arg1)

{
    int iVar1;
    int iVar2;
    u32 *puVar3;
    u64 uVar4;
    
    *(iVar2 + -0x10) = *(iVar2 + -0x10);
    iVar1 = *(arg1 * 4 + 0x215ec0);
    if (0 < iVar1) {
        *(iVar2 + -0x10) = *(iVar2 + -0x10);
        uVar4 = *(iVar2 + -0x10);
        puVar3 = iVar2 + -0x20;
        *(puVar3 + 6) = uVar4;
        uVar4 = fcn_001249d0(iVar1,puVar3);
        uVar4 = fcn_00123ed0(uVar4,iVar2 + -0x1c);
        fcn_00124fb8(uVar4,0,*puVar3);
        return;
    }
    return;
}

// @addr 0x0011a7c0
void fcn_0011a7c0(void)

{
    MGS3_RAM(u32, 0x001d6678) = MGS3_RAM(u32, 0x002059dc);
    MGS3_RAM(u32, 0x001d6670) = MGS3_RAM(u32, 0x002059dc);
    MGS3_RAM(u32, 0x001d6674) = MGS3_RAM(u32, 0x002059dc);
    MGS3_RAM(u32, 0x001d6680) = MGS3_RAM(u32, 0x002059e0);
    MGS3_RAM(u32, 0x001d6688) = MGS3_RAM(u32, 0x002059e0);
    MGS3_RAM(u32, 0x001d6684) = MGS3_RAM(u32, 0x002059e0);
    return;
}

// @addr 0x0011ab48
void fcn_0011ab48(void)

{
    return;
}

// @addr 0x0011ab50
u64 fcn_0011ab50(void)

{
    
    fcn_0011ab48();
    MGS3_RAM(u32, 0x001d66d8) = MGS3_RAM(u32, 0x00219290);
    MGS3_RAM(u32, 0x00219290) = 0x1d66d8;
    return 0;
}

// @addr 0x0011b658
void fcn_0011b658(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    s64 arg3_00;
    s64 arg4;
    u64 *puVar2;
    
    arg3_00 = fcn_0014e788(arg3);
    arg4 = fcn_0014e7d8(arg3);
    fcn_0014eac0(arg3,arg2);
    fcn_0011b568(arg2,arg1 + 0x10,arg3_00,arg4);
    uVar1 = fcn_0014e7b0(arg3);
    *(arg2 + 0x10) = arg3_00;
    *(arg2 + 0x18) = arg4;
    *(arg2 + 0xc) = uVar1;
    uVar1 = fcn_0014e828(arg3);
    *(arg2 + 0x1c) = uVar1;
    return;
}

// @addr 0x0011b7a0
void fcn_0011b7a0(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0xb4) = in_a1_lo;
    return;
}

// @addr 0x0011b7a8
void fcn_0011b7a8(s64 arg1)

{
    *(arg1 + 0xb4) = 0;
    return;
}

// @addr 0x0011b848
u64 fcn_0011b848(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    
    uVar1 = *(arg1 + 0xc4);
    uVar2 = 0;
    if ((uVar1 & 0x2000) == 0) {
        uVar2 = 0xc;
    }
    if ((uVar1 & 0x1000) == 0) {
        uVar2 = uVar2 | 3;
    }
    if ((uVar1 & 0x4000) != 0) {
        uVar2 = uVar2 | 0x10;
    }
    if ((uVar1 & 0x8000) != 0) {
        uVar2 = uVar2 & 0xfffffffffffffff5;
    }
    return uVar2;
}

// @addr 0x0011b900
u64 fcn_0011b900(s64 arg1)

{
    int iVar1;
    int iVar2;
    u64 uVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    uVar3 = fcn_0011b848(arg1);
    iVar1 = *(arg1 + 0xbc);
    iVar2 = *(arg1 + 0xb8);
    uVar6 = puVar5[1];
    *puVar4 = *puVar5;
    puVar4[3] = uVar6;
    if ((iVar2 != 0) || (iVar1 != 0)) {
        uVar3 = uVar3 | 0x8000;
        func_0x0015e2c8();
    }
    if (iVar2 != 0) {
        func_0x00153b40(iVar2);
    }
    if (iVar1 != 0) {
        func_0x00153b58(iVar1);
    }
    return uVar3;
}

// @addr 0x0011c2c8
void fcn_0011c2c8(s64 arg1,s64 arg2)

{
    u16 uVar1;
    s64 arg3;
    u64 *puVar2;
    
    arg3 = arg2;
    *(arg1 + 0xb2) = arg2;
    if (*(arg1 + 0xc) < arg3) {
        if ((*(arg1 + 0xc4) & 0x100000) != 0) {
            uVar1 = fcn_0011bb38(arg1,arg1 + 0x10,arg3);
            *(arg1 + 0xc) = uVar1;
            return;
        }
        uVar1 = *(arg1 + 0xb2);
    }
    else {
        uVar1 = *(arg1 + 0xb2);
    }
    *(arg1 + 0xc) = uVar1;
    return;
}

// @addr 0x0011c3c0
void fcn_0011c3c0(s64 arg1,s64 arg2)

{
    s16 iVar1;
    s16 *piVar2;
    int iVar3;
    s16 iVar4;
    s16 iVar5;
    f32 fVar6;
    f32 fVar7;
    u32 in_fcsr;
    
    *arg2 = *(arg1 + 0x40);
    iVar1 = *(arg1 + 0xb0);
    piVar2 = arg1 + 0x48;
    if (0 < iVar1) {
        iVar4 = *arg2;
        iVar3 = iVar4;
        iVar5 = *piVar2;
        if (MGS3_RAM(s32, 0x001d6774) != 6) {
            fVar6 = ((iVar5 - iVar4) * 0x10000 >> 0x10) / (iVar1 / MGS3_RAM(f32, 0x002061e0));
            if ((in_fcsr & 3) == 0) {
                fVar6 = ROUND(fVar6);
            }
            else {
                fVar6 = FLOOR(fVar6);
            }
            if (fVar6 == 0) {
                iVar3 = iVar5;
            }
            else {
                iVar3 = (iVar4 + fVar6) * 0x10000 >> 0x10;
            }
        }
        fVar7 = iVar1;
        fVar6 = ((iVar5 - iVar3) * 0x10000 >> 0x10) / (fVar7 / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 != 0) {
            iVar5 = (iVar3 + fVar6) * 0x10000 >> 0x10;
        }
        *arg2 = iVar5;
        iVar1 = *(arg2 + 2);
        iVar3 = iVar1;
        iVar4 = piVar2[1];
        if (MGS3_RAM(s32, 0x001d6774) != 6) {
            fVar6 = ((iVar4 - iVar1) * 0x10000 >> 0x10) / (fVar7 / MGS3_RAM(f32, 0x002061e0));
            if ((in_fcsr & 3) == 0) {
                fVar6 = ROUND(fVar6);
            }
            else {
                fVar6 = FLOOR(fVar6);
            }
            if (fVar6 == 0) {
                iVar3 = iVar4;
            }
            else {
                iVar3 = (iVar1 + fVar6) * 0x10000 >> 0x10;
            }
        }
        fVar6 = ((iVar4 - iVar3) * 0x10000 >> 0x10) / (fVar7 / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 != 0) {
            iVar4 = (iVar3 + fVar6) * 0x10000 >> 0x10;
        }
        *(arg2 + 2) = iVar4;
        iVar1 = piVar2[2];
        iVar4 = *(arg2 + 4);
        iVar3 = iVar4;
        if (MGS3_RAM(s32, 0x001d6774) != 6) {
            fVar6 = ((iVar1 - iVar4) * 0x10000 >> 0x10) / (fVar7 / MGS3_RAM(f32, 0x002061e0));
            if ((in_fcsr & 3) == 0) {
                fVar6 = ROUND(fVar6);
            }
            else {
                fVar6 = FLOOR(fVar6);
            }
            if (fVar6 == 0) {
                iVar3 = iVar1;
            }
            else {
                iVar3 = (iVar4 + fVar6) * 0x10000 >> 0x10;
            }
        }
        fVar6 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / (fVar7 / MGS3_RAM(f32, 0x002061e0));
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 != 0) {
            iVar1 = (iVar3 + fVar6) * 0x10000 >> 0x10;
        }
        *(arg2 + 4) = iVar1;
        return;
    }
    iVar1 = *arg2;
    iVar3 = iVar1;
    iVar4 = *piVar2;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = ((iVar4 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 == 0) {
            iVar3 = iVar4;
        }
        else {
            iVar3 = (iVar1 + fVar6) * 0x10000 >> 0x10;
        }
    }
    fVar6 = ((iVar4 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar6 = ROUND(fVar6);
    }
    else {
        fVar6 = FLOOR(fVar6);
    }
    if (fVar6 != 0) {
        iVar4 = (iVar3 + fVar6) * 0x10000 >> 0x10;
    }
    *arg2 = iVar4;
    iVar1 = *(arg2 + 2);
    iVar3 = iVar1;
    iVar4 = piVar2[1];
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = ((iVar4 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 == 0) {
            iVar3 = iVar4;
        }
        else {
            iVar3 = (iVar1 + fVar6) * 0x10000 >> 0x10;
        }
    }
    fVar6 = ((iVar4 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar6 = ROUND(fVar6);
    }
    else {
        fVar6 = FLOOR(fVar6);
    }
    if (fVar6 != 0) {
        iVar4 = (iVar3 + fVar6) * 0x10000 >> 0x10;
    }
    *(arg2 + 2) = iVar4;
    iVar1 = piVar2[2];
    iVar4 = *(arg2 + 4);
    iVar3 = iVar4;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar6 = ((iVar1 - iVar4) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
        if ((in_fcsr & 3) == 0) {
            fVar6 = ROUND(fVar6);
        }
        else {
            fVar6 = FLOOR(fVar6);
        }
        if (fVar6 == 0) {
            iVar3 = iVar1;
        }
        else {
            iVar3 = (iVar4 + fVar6) * 0x10000 >> 0x10;
        }
    }
    fVar6 = ((iVar1 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002061d8);
    if ((in_fcsr & 3) == 0) {
        fVar6 = ROUND(fVar6);
    }
    else {
        fVar6 = FLOOR(fVar6);
    }
    if (fVar6 != 0) {
        iVar1 = (iVar3 + fVar6) * 0x10000 >> 0x10;
    }
    *(arg2 + 4) = iVar1;
    return;
}

// @addr 0x0011c890
u64 fcn_0011c890(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    u32 in_f12;
    u32 in_f20;
    
    *(puVar3 + 4) = in_f20;
    iVar1 = func_0x0015de40(arg2,arg3);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
        uVar2 = fcn_0014e850(iVar1);
        arg1 = arg1 | uVar2;
    }
    iVar1 = func_0x0015deb0(in_f12);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
        uVar2 = fcn_0014e850(iVar1);
        arg1 = arg1 | uVar2;
    }
    return arg1;
}

// @addr 0x0011ca30
u64 fcn_0011ca30(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    u32 in_f20;
    
    *(puVar5 + 4) = in_f20;
    iVar2 = func_0x0015deb0(arg3);
    if (iVar2 == 0) {
        iVar1 = func_0x0015de40(arg2,arg3);
        iVar1 = iVar1 + -1;
        if (-1 < iVar1) {
            do {
                uVar3 = func_0x0014e850(iVar1);
                iVar1 = iVar1 + -1;
                arg1 = arg1 ^ uVar3;
            } while (-1 < iVar1);
        }
    }
    else {
        iVar2 = func_0x0014e708();
        do {
            iVar4 = iVar2;
            iVar2 = func_0x0014eb10(iVar4);
            if (iVar2 == 0) break;
            iVar2 = func_0x0014e728(iVar4);
        } while (-1 < iVar2);
        arg1 = func_0x0011c930(arg3,iVar4);
    }
    return arg1;
}

// @addr 0x0011e450
u64 fcn_0011e450(s64 arg1,s64 arg2,s64 arg3)

{
    u16 uVar1;
    u32 uVar2;
    u32 uVar3;
    f32 fVar4;
    f32 fVar5;
    f32 *pfVar6;
    u16 *puVar7;
    f32 fVar8;
    u8 in_fcsr;
    
    if (MGS3_RAM(s32, 0x00251978) == 0) {
        if ((*(arg1 + 8) & arg3 & 7U) != 0) {
            pfVar6 = *(arg2 + 4);
            uVar2 = **(arg1 + -0xc);
            if ((in_fcsr & 3) == 0) {
                fVar4 = ROUND(pfVar6[2]);
            }
            else {
                fVar4 = FLOOR(pfVar6[2]);
            }
            fVar8 = pfVar6[1];
            if ((in_fcsr & 3) == 0) {
                fVar5 = ROUND(*pfVar6);
            }
            else {
                fVar5 = FLOOR(*pfVar6);
            }
            *(puVar7 + 0x12) = fVar4;
            if ((in_fcsr & 3) == 0) {
                fVar8 = ROUND(fVar8);
            }
            else {
                fVar8 = FLOOR(fVar8);
            }
            *(puVar7 + 0xe) = fVar5;
            uVar3 = *(arg2 + 0xc);
            *(puVar7 + 0x10) = fVar8;
            *(puVar7 + 8) = uVar2;
            *(puVar7 + 10) = uVar3;
            *(puVar7 + 0xc) = arg3 & 7;
            *(puVar7 + 0x14) = arg3 & 0xf0;
            if ((arg3 & 2U) != 0) {
                *(puVar7 + 0xc) = 0x61d56b;
            }
            if ((arg3 & 1U) != 0) {
                *(puVar7 + 0xc) = 0x670d6b;
            }
            if ((arg3 & 4U) != 0) {
                *(puVar7 + 0xc) = 0x54a56b;
            }
            uVar1 = *(arg1 + 0x10);
            *puVar7 = 7;
            if ((uVar1 & 2) == 0) {
                func_0x00124f78(*(arg1 + 0x18),puVar7);
            }
            else {
                func_0x00124a50(*(arg1 + 0x18),puVar7);
            }
        }
    }
    return 0;
}

// @addr 0x0011ea98
void fcn_0011ea98(s64 arg1,s64 arg2)

{
    *(arg1 * 4 + 0x1d6740) = arg2;
    if (arg1 == 2) {
        MGS3_RAM(s32, 0x001d6750) = arg2 + 0x23dc0;
    }
    return;
}

// @addr 0x0011ead0
{
    int iVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    
    uVar2 = arg1 & 0xffff9fff;
    iVar3 = uVar2 >> 8;
    iVar1 = MGS3_RAM(s32, 0x00215ef0);
    if (iVar3 != 0x82) {
        if (iVar3 < 0x83) {
            iVar4 = 0x81;
        }
        else {
            iVar4 = 0x83;
        }
        if (iVar3 != iVar4) {
            iVar1 = uVar2 - 0x8400;
            if (uVar2 - 0x8400 < 0) {
                iVar1 = uVar2 - 0x8001;
            }
            iVar1 = *((iVar1 >> 10) * 4 + 0x1d6740);
        }
    }
    return iVar1 + 0x90;
}

// @addr 0x0011ec20
u32 fcn_0011ec20(s64 arg1)

{
    if (0 < arg1) {
        arg1 = arg1 + -0x20;
    }
    return *(arg1 * 4 + MGS3_RAM(s32, 0x001d6738));
}

// @addr 0x0011f1f8
void fcn_0011f1f8(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_a2_lo;
    u32 in_a3_lo;
    
    *(arg1 + 0x1c) = in_a1_lo;
    *(arg1 + 0x14) = in_a2_lo;
    *(arg1 + 0x18) = in_a3_lo;
    return;
}

// @addr 0x0011f208
void fcn_0011f208(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 + 0x1c) = in_a1_lo;
    return;
}

// @addr 0x0011f4d0
{
    u8 *puVar1;
    u8 uVar2;
    int iVar3;
    u32 uVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    u32 *puVar8;
    
    iVar6 = 0;
    iVar7 = 0;
    while( true ) {
        uVar2 = *arg2;
        iVar3 = arg2;
        if (uVar2 == 0x1f) {
            puVar1 = arg2 + 1;
            arg2 = iVar3 + 2;
            uVar4 = *puVar1 + 0x7f | 0x8000;
        }
        else if (uVar2 < '\0') {
            puVar1 = arg2 + 1;
            arg2 = iVar3 + 2;
            uVar4 = CONCAT11(uVar2,*puVar1);
        }
        else {
            uVar4 = uVar2 | 0x8000;
            arg2 = iVar3 + 1;
        }
        *puVar8 = uVar4;
        iVar3 = *puVar8;
        uVar5 = iVar3 & 0xffffffffffff9fff;
        *puVar8 = uVar5;
        if (uVar5 == 0x807d) break;
        uVar4 = 0x18;
        if (uVar5 < 0x8100) {
            iVar3 = fcn_0011ec20(iVar3 & 0xff);
            uVar4 = iVar3 >> 0x14 & 0x3f;
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + (uVar4 + 1 >> 1);
    }
    *arg1 = iVar6;
    return iVar7;
}

// @addr 0x0011f7e0
void fcn_0011f7e0(s64 arg1,u64 noname_1,s64 arg2)

{
    u16 in_a3_lo;
    s16 in_t0_lo;
    u32 in_t1_lo;
    u32 in_t1_hi;
    u8 in_t2_lo;
    
    *(arg1 + 0x10) = noname_1;
    *(arg1 + 0xc) = in_a3_lo;
    *(arg1 + 10) = arg2;
    *(arg1 + 8) = arg2 + ((arg2 >> 0x10) >> 0xf) >> 1;
    *(arg1 + 2) = in_t0_lo;
    *(arg1 + 3) = in_t1_lo;
    *(arg1 + 5) = in_t2_lo;
    if ((in_t2_lo & 2) == 0) {
        *(arg1 + 10) = (arg2 - in_t0_lo) + -0x18;
    }
    if (CONCAT44(in_t1_hi,in_t1_lo) < 0xc) {
        *(arg1 + 6) = 0;
    }
    else {
        *(arg1 + 6) = 1;
    }
    *(arg1 + 4) = 0;
    *(arg1 + 0xe) = 0;
    *(arg1 + 7) = in_t1_lo + '\x18';
    *(arg1 + 0x1c) = 0x11f5f0;
    *(arg1 + 0x14) = 0x11eec8;
    *(arg1 + 0x18) = 0x11eca8;
    return;
}

// @addr 0x0011f868
//WARNING: Removing unreachable block (ram,0x0011f8a0)

void fcn_0011f868(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u8 uVar2;
    u8 uVar3;
    u8 uVar4;
    u8 uVar5;
    u8 uVar6;
    u32 *puVar7;
    u32 in_a2_lo;
    u32 in_a3_lo;
    u8 *puVar8;
    
    *puVar8 = in_a2_lo;
    puVar7 = arg1 + arg2 * 0x10;
    *puVar7 = in_a3_lo;
    *(puVar8 + 4) = in_a3_lo;
    uVar1 = *puVar8;
    uVar2 = puVar8[5];
    uVar3 = puVar8[1];
    uVar4 = puVar8[6];
    uVar5 = puVar8[2];
    uVar6 = puVar8[4];
    puVar7[3] = in_a2_lo;
    puVar7[2] = uVar1 * 5 + uVar6 * 3 >> 3 | (uVar3 * 4 + uVar3 + uVar2 * 3 >> 3) << 8 |
                (uVar5 * 4 + uVar5 + uVar4 * 3 >> 3) << 0x10 | 0x80000000;
    puVar7[1] = (uVar1 + uVar6 * 2) / 3 | (uVar3 + uVar2 * 2) / 3 << 8 | (uVar5 + uVar4 * 2) / 3 << 0x10 | 0x80000000;
    return;
}

// @addr 0x0011f978
{
    int iVar1;
    s64 in_a3;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = *arg1;
    if (in_a3 < 0x8100) {
        iVar1 = *(iVar2 + 0x14);
    }
    else {
        iVar1 = *(iVar2 + 0x18);
    }
    iVar1 = (*iVar1)(iVar2);
    return iVar1 + *(iVar2 + 2);
}

// @addr 0x0011f9d8
u64 fcn_0011f9d8(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    
    iVar1 = *arg1;
    uVar2 = 0;
    if (*(iVar1 + 6) != '\0') {
        uVar2 = (**(iVar1 + 0x1c))();
    }
    return uVar2;
}
