/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 119 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00153b40
void fcn_00153b40(s64 arg1)

{
    MGS3_RAM(u32, 0x001d7f14) = MGS3_RAM(u32, 0x001d7f14) | arg1;
    return;
}

// @addr 0x00153b58
void fcn_00153b58(s64 arg1)

{
    MGS3_RAM(u32, 0x001d7f18) = MGS3_RAM(u32, 0x001d7f18) | arg1;
    return;
}

// @addr 0x00153b70
void fcn_00153b70(u32 param_1,u32 param_2,u32 param_3)

{
    MGS3_RAM(u32, 0x001d7f10) = param_1;
    MGS3_RAM(u32, 0x001d7f14) = param_2;
    MGS3_RAM(u32, 0x001d7f18) = param_3;
    return;
}

// @addr 0x00153b90
void fcn_00153b90(void)

{
    MGS3_RAM(u32, 0x001d7f10) = 0;
    MGS3_RAM(u32, 0x001d7f14) = 0;
    MGS3_RAM(u32, 0x001d7f18) = 0;
    return;
}

// @addr 0x00153bb0
u64 fcn_00153bb0(s64 arg1,s64 arg2,s64 arg3)

{
    bool bVar1;
    int iVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    int iVar6;
    s64 iVar7;
    u32 uVar8;
    u32 uVar9;
    u64 *puVar10;
    
    if ((*arg2 & 0x200) == 0) {
        uVar9 = *arg2 & 7;
        iVar7 = arg2 + 0x18;
        uVar8 = *arg1 & 7;
        (**(uVar9 * 4 + 0x1d7df0))(iVar7);
        uVar4 = *arg1 & 7;
        uVar5 = *(uVar4 * 4 + 0x1d7d30);
        if (((*arg1 & 0x2000) == 0) && (uVar4 == 2)) {
            uVar5 = uVar5 + 0x38;
        }
        if (uVar5 == 0) {
            trap(0);
        }
        uVar4 = *(arg3 + 0xc);
        func_0x00155278(*arg2);
        bVar1 = false;
        if (((uVar4 & MGS3_RAM(u32, 0x001d7f18)) == MGS3_RAM(u32, 0x001d7f18)) &&
           (((MGS3_RAM(u32, 0x001d7f10) == 0 || ((uVar4 & *(iVar7 + 0xc) & MGS3_RAM(u32, 0x001d7f10)) != 0)) &&
            (bVar1 = true, (*arg1 & 0x40000) == 0)))) {
            bVar1 = (uVar4 & MGS3_RAM(u32, 0x001d7f14)) == 0;
        }
        if (bVar1) {
            (**(uVar8 * 4 + 0x1d7dd0))(arg3);
            iVar7 = (**((uVar8 * 8 + uVar9) * 4 + 0x1d7e10))();
            if (iVar7 != 0) {
                if (uVar8 == 5) {
                    iVar2 = func_0x00155278(*arg1);
                    iVar6 = MGS3_RAM(s32, 0x001d7dac) * 4;
                    MGS3_RAM(s32, 0x001d7dac) = MGS3_RAM(s32, 0x001d7dac) + 1;
                    uVar3 = func_0x00154088(arg1 + 0x18 + iVar2);
                    *(iVar6 + 0x21aa10) = uVar3;
                }
                else if ((*arg1 & 0x40000) == 0) {
                    func_0x001552b0(arg1,arg2,((arg3 - arg1) - 0x18U) / uVar5);
                }
                iVar7 = MGS3_RAM(s32, 0x001d7db8);
                *(iVar7 + 0xc) = 0;
                *(iVar7 + 0xe) = 0xff;
                *(iVar7 + 0x2c) = 0;
                MGS3_RAM(u32, 0x001d7da8) = 0;
                MGS3_RAM(s32, 0x001d7dac) = 0;
                MGS3_RAM(u32, 0x001d7db0) = 0;
                return 1;
            }
        }
    }
    MGS3_RAM(s32, 0x001d7dac) = 0;
    MGS3_RAM(u32, 0x001d7db0) = 0;
    MGS3_RAM(u32, 0x001d7da8) = 0;
    return 0;
}

// @addr 0x00153df0
u64 fcn_00153df0(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    u32 uVar8;
    u64 *puVar9;
    
    uVar2 = 0;
    if ((*arg2 & 0x200) == 0) {
        uVar8 = *arg2 & 7;
        uVar2 = 0;
        (**(uVar8 * 4 + 0x1d7df0))(arg2 + 0x18);
        uVar1 = *arg1;
        uVar4 = uVar1 & 7;
        iVar7 = *(uVar4 * 4 + 0x1d7d30);
        if ((uVar1 & 0x2000) == 0) {
            if (uVar4 == 2) {
                iVar7 = iVar7 + 0x38;
            }
        }
        iVar5 = arg1 + 0x18;
        iVar6 = 0;
        if (uVar1 >> 0x18 != 0) {
            do {
                prefetch(iVar5 + iVar7,0);
                uVar3 = func_0x00155528(arg1,arg2,uVar8,uVar4,iVar5,iVar6);
                iVar6 = iVar6 + 1;
                uVar2 = uVar2 | uVar3;
                iVar5 = iVar5 + iVar7;
            } while (iVar6 < uVar1 >> 0x18);
        }
    }
    MGS3_RAM(u32, 0x001d7da8) = 0;
    MGS3_RAM(u32, 0x001d7db0) = 0;
    MGS3_RAM(u32, 0x001d7dac) = 0;
    return uVar2;
}

// @addr 0x00153f30
u32 fcn_00153f30(s64 arg1,s64 arg2,s64 arg3)

{
    u64 uVar1;
    s64 arg1_00;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    u32 uVar7;
    u64 uVar8;
    u64 *puVar9;
    
    do {
        if (arg1 == NULL) {
            return MGS3_RAM(u32, 0x001d7dc0);
        }
        uVar2 = *arg1;
        iVar6 = arg1;
        if ((uVar2 & 0x200) == 0) {
            uVar7 = uVar2 & 7;
            iVar5 = *(uVar7 * 4 + 0x1d7d30);
            uVar8 = 0;
            if (((uVar2 & 0x2000) == 0) && (uVar7 == 2)) {
                iVar5 = iVar5 + 0x38;
            }
            iVar3 = iVar6 + 0x18;
            iVar4 = 0;
            if (uVar2 >> 0x18 != 0) {
                do {
                    prefetch(iVar3 + iVar5,0);
                    uVar1 = func_0x00155528(arg1,arg2,arg3,uVar7,iVar3,iVar4);
                    iVar4 = iVar4 + 1;
                    uVar8 = uVar8 | uVar1;
                    iVar3 = iVar3 + iVar5;
                } while (iVar4 < uVar2 >> 0x18);
            }
            MGS3_RAM(u32, 0x001d7da8) = 0;
            if (uVar8 != 0) {
                if ((*arg2 & 0x400) != 0) {
                    uVar2 = *(arg1 + 4);
                    goto code_r0x00154034;
                }
                if ((*(arg1 + 0xc) != 0) && (arg1_00 = iVar6 + *(arg1 + 0xc) * 0x10, arg1_00 != 0)) {
                    fcn_00153f30(arg1_00,arg2,arg3);
                }
            }
            uVar2 = *(arg1 + 4);
        }
        else {
            uVar2 = *(arg1 + 4);
        }
code_r0x00154034:
        if (uVar2 == 0) {
            arg1 = 0;
        }
        else {
            arg1 = iVar6 + uVar2 * 0x10;
        }
    } while( true );
}

// @addr 0x00154088
{
    int iVar1;
    s64 iVar2;
    
    iVar2 = (MGS3_RAM(u32, 0x0021ae10) ^ 1) * 4 + 0x21ae10;
    iVar1 = *(iVar2 + 0xc);
    if ((iVar1 <= arg1) && (arg1 < iVar1 + 0x1b00)) {
        arg1 = (arg1 - iVar1) + *(iVar2 + 0x14);
    }
    return arg1;
}

// @addr 0x001550c0
u32 fcn_001550c0(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    u64 uVar4;
    int *piVar5;
    
    uVar1 = 0;
    if ((*arg2 & 0x200) == 0) {
        func_0x0014b020(1,piVar5);
        iVar3 = *piVar5;
        uVar1 = 0;
        if (iVar3 != 0) {
            if (arg1 == 0) {
                arg1 = MGS3_RAM(s32, 0x001d7d98);
            }
            MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
            while ((arg1 & 0x7fffffffU) != 0) {
                uVar4 = arg1 & 0x40000000;
                arg1 = arg1 << 1;
                if (uVar4 != 0) {
                    MGS3_RAM(u32, 0x001d7da0) = *(iVar3 + 0xc);
                    (**((*arg2 & 7) * 4 + 0x1d7f20))(iVar3,arg2);
                    iVar3 = *piVar5;
                }
                if ((*(iVar3 + 0x20) & 1) != 0) break;
                iVar2 = iVar3 + 0x30;
                iVar3 = iVar2;
                *piVar5 = iVar2;
                MGS3_RAM(u32, 0x001d7dc4) = MGS3_RAM(u32, 0x001d7dc4) >> 1;
            }
            uVar1 = MGS3_RAM(u32, 0x001d7dc0);
        }
    }
    return uVar1;
}

// @addr 0x001551e8
void fcn_001551e8(void)

{
    MGS3_RAM(u32, 0x001d7da0) = 0;
    MGS3_RAM(u32, 0x001d7da4) = 0;
    MGS3_RAM(u32, 0x0021ae10) = 0;
    MGS3_RAM(u32, 0x001d7da8) = 0;
    MGS3_RAM(u32, 0x0021ae1c) = 0x70000a00;
    MGS3_RAM(u32, 0x0021ae20) = 0x70002500;
    MGS3_RAM(u32, 0x001d7db0) = 0;
    MGS3_RAM(u32, 0x001d7dac) = 0;
    MGS3_RAM(u32, 0x0021ae24) = 0;
    MGS3_RAM(u32, 0x0021ae14) = 0x70000a00;
    MGS3_RAM(u32, 0x0021ae18) = 0x70002500;
    MGS3_RAM(u32, 0x0021ae28) = 0;
    return;
}

// @addr 0x00155248
void fcn_00155248(void)

{
    return;
}

// @addr 0x00155250
void fcn_00155250(s64 arg1,s64 arg2,s64 arg3)

{
    *arg1 = MGS3_RAM(u32, 0x001d7f10);
    *arg2 = MGS3_RAM(u32, 0x001d7f14);
    *arg3 = MGS3_RAM(u32, 0x001d7f18);
    return;
}

// @addr 0x00155278
{
    int iVar1;
    
    iVar1 = *((arg1 & 7U) * 4 + 0x1d7d30);
    if (((arg1 & 0x2000U) == 0) && ((arg1 & 7U) == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    return iVar1;
}

// @addr 0x00155528
u64 fcn_00155528(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    s64 iVar2;
    u64 in_t0;
    s64 in_t1;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = fcn_001556a8(arg1,arg2,in_t0);
    if (iVar2 != 0) {
        (**(arg4 * 4 + 0x1d7dd0))(in_t0);
        iVar2 = (**((arg4 * 8 + arg3) * 4 + 0x1d7e10))();
        if (iVar2 != 0) {
            if (arg4 == 5) {
                iVar2 = fcn_00155668(arg1,in_t1);
                iVar3 = MGS3_RAM(s32, 0x001d7dac) * 4;
                MGS3_RAM(s32, 0x001d7dac) = MGS3_RAM(s32, 0x001d7dac) + 1;
                uVar1 = fcn_00154088(iVar2);
                *(iVar3 + 0x21aa10) = uVar1;
            }
            else if ((*arg1 & 0x40000) == 0) {
                fcn_001552b0(arg1,arg2,in_t1);
            }
            iVar2 = MGS3_RAM(s32, 0x001d7db8);
            *(iVar2 + 0xe) = 0xff;
            *(iVar2 + 0xc) = 0;
            *(iVar2 + 0x2c) = 0;
            return 1;
        }
    }
    return 0;
}

// @addr 0x00155668
{
    int iVar1;
    u32 uVar2;
    
    uVar2 = *arg1 & 7;
    iVar1 = *(uVar2 * 4 + 0x1d7d30);
    if (((*arg1 & 0x2000) == 0) && (uVar2 == 2)) {
        iVar1 = iVar1 + 0x38;
    }
    return arg1 + 0x18 + iVar1;
}

// @addr 0x001556a8
bool fcn_001556a8(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    s64 iVar2;
    bool bVar3;
    u64 *puVar4;
    
    uVar1 = *(arg3 + 0xc);
    iVar2 = fcn_00155668(arg2,0);
    bVar3 = false;
    if (((uVar1 & MGS3_RAM(u32, 0x001d7f18)) == MGS3_RAM(u32, 0x001d7f18)) &&
       (((MGS3_RAM(u32, 0x001d7f10) == 0 || ((uVar1 & *(iVar2 + 0xc) & MGS3_RAM(u32, 0x001d7f10)) != 0)) &&
        (bVar3 = true, (*arg1 & 0x40000) == 0)))) {
        bVar3 = (uVar1 & MGS3_RAM(u32, 0x001d7f14)) == 0;
    }
    return bVar3;
}

// @addr 0x00155a48
u32 fcn_00155a48(int param_1)

{
    int iVar1;
    int iVar2;
    
    iVar2 = MGS3_RAM(s32, 0x001d7f38) + -1;
    if (-1 < iVar2) {
        iVar1 = iVar2 * 8 + 0x21ae30;
        do {
            if (iVar1[1] == param_1) {
                return *iVar1;
            }
            iVar2 = iVar2 + -1;
            iVar1 = iVar1 + -8;
        } while (-1 < iVar2);
    }
    return 0;
}

// @addr 0x00155a90
u64 fcn_00155a90(void)

{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    u32 *puVar4;
    u64 uVar5;
    s64 iVar6;
    int iVar7;
    int iVar8;
    u16 *puVar9;
    u64 *puVar10;
    
    puVar4 = fcn_00155a48();
    uVar5 = 1;
    if (puVar4 != NULL) {
        func_0x001566f0();
        uVar1 = puVar4[2];
        iVar8 = puVar4;
        do {
            do {
                do {
                    uVar1 = uVar1 - 1;
                    if (uVar1 < 0) {
                        func_0x00156730();
                        func_0x0014ada0();
                        *puVar4 = *puVar4 | 0x80000000;
                        return 1;
                    }
                    iVar8 = iVar8 + 0xc;
                    puVar9 = iVar8;
                    iVar6 = func_0x0014ad78(*puVar9);
                    uVar2 = *puVar4;
                    if ((uVar2 & 0x80000000) == 0) {
                        if (*(puVar9 + 4) != 0) {
                            *(puVar9 + 4) = *(puVar9 + 4) + puVar4;
                        }
                        iVar3 = *(iVar6 + 0x1c);
                    }
                    else {
                        iVar3 = *(iVar6 + 0x1c);
                    }
                } while (iVar3 == NULL);
                iVar7 = *(puVar9 + 2);
            } while (iVar7 == 0);
            if ((uVar2 & 0x80000000) != 0) {
                iVar7 = -iVar7;
            }
            iVar6 = (*iVar3)(*(puVar9 + 4),puVar4,iVar7);
            uVar5 = 0;
        } while (-1 < iVar6);
    }
    return uVar5;
}

// @addr 0x00155b88
void fcn_00155b88(void)

{
    int iVar1;
    int iVar2;
    
    MGS3_RAM(u32, 0x001d7f38) = 0;
    iVar2 = 0x21ae48;
    iVar1 = 3;
    do {
        *iVar2 = 0;
        iVar1 = iVar1 + -1;
        iVar2[1] = 0;
        iVar2 = iVar2 + -8;
    } while (-1 < iVar1);
    return;
}

// @addr 0x00156238
void fcn_00156238(s64 arg1)

{
    int iVar1;
    
    if (*arg1 != NULL) {
        for (iVar1 = **arg1; iVar1 != 0; iVar1 = *iVar1) {
        }
    }
    *arg1 = 0;
    return;
}

// @addr 0x00156270
void fcn_00156270(void)

{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    piVar2 = MGS3_RAM(s32, 0x001d7f3c);
    if (piVar2 != NULL) {
        uVar5 = *puVar3;
        puVar4[1] = uVar5;
        iVar1 = *piVar2;
        while (iVar1 != 0) {
            iVar1 = *iVar1;
            fcn_00120ca8();
        }
        return;
    }
    return;
}

// @addr 0x001562a0
void fcn_001562a0(void)

{
    
    MGS3_RAM(u32, 0x001d7f3c) = fcn_0016fde8(0,0x4000,4);
    return;
}

// @addr 0x00156340
u32 fcn_00156340(s64 arg1)

{
    s64 in_a1;
    
    if (arg1 != 0) {
        if (in_a1 == 5) {
            return *(arg1 + 0x14);
        }
        if (in_a1 == 6) {
            return *(arg1 + 0x18);
        }
    }
    return 0;
}

// @addr 0x00156370
void fcn_00156370(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 in_a2_lo;
    int iVar3;
    int iVar4;
    
    iVar2 = arg1;
    if ((arg1 != 0) && (iVar3 = 0, *arg1 != 0)) {
        iVar4 = iVar2;
        do {
            uVar1 = *iVar4;
            if (in_a2_lo == (uVar1 & 0xffffff)) {
                *iVar4 = uVar1 | arg2 << 0x18;
            }
            iVar3 = iVar3 + 1;
            iVar4 = iVar3 * 4 + iVar2;
        } while (*(iVar3 * 4 + iVar2) != 0);
    }
    return;
}

// @addr 0x00156580
void fcn_00156580(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    int *piVar3;
    
    func_0x0014b020(1,piVar3);
    iVar2 = *piVar3;
    if (iVar2 != 0) {
        while( true ) {
            fcn_00156370(*(iVar2 + 0xc),arg1);
            iVar1 = *piVar3 + 0x30;
            iVar2 = iVar1;
            if ((*(*piVar3 + 0x20) & 1) != 0) break;
            *piVar3 = iVar1;
        }
    }
    iVar2 = func_0x0015e2b8();
    if (iVar2 != 0) {
        iVar1 = *(iVar2 + 0x60);
        while (iVar1 != 0) {
            iVar2 = iVar2 + 0x70;
            fcn_00156370(*(iVar1 + 0x10),arg1);
            iVar1 = *(iVar2 + 0x60);
        }
    }
    return;
}

// @addr 0x00156638
void fcn_00156638(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 *puVar5;
    u32 uVar6;
    int iVar7;
    
    iVar1 = MGS3_RAM(s32, 0x0021ae5c);
    iVar2 = arg1;
    if ((arg1 != 0) && (iVar3 = 0, *arg1 != 0)) {
        iVar7 = 0;
        do {
            iVar4 = MGS3_RAM(s32, 0x0021ae58) + -1;
            if (iVar4 < 0) {
code_r0x001566a0:
                iVar4 = MGS3_RAM(s32, 0x0021ae58) * 4;
                MGS3_RAM(s32, 0x0021ae58) = MGS3_RAM(s32, 0x0021ae58) + 1;
                *(iVar4 + iVar1) = *(iVar7 + iVar2) & 0xffffff;
            }
            else {
                puVar5 = iVar4 * 4 + iVar1;
                uVar6 = *puVar5;
                while (puVar5 = puVar5 + -4, (*(iVar7 + iVar2) & 0xffffff) != uVar6) {
                    iVar4 = iVar4 + -1;
                    if (iVar4 < 0) goto code_r0x001566a0;
                    uVar6 = *puVar5;
                }
                if (iVar4 < 0) goto code_r0x001566a0;
            }
            iVar3 = iVar3 + 1;
            iVar7 = iVar3 * 4;
        } while (*(iVar7 + iVar2) != 0);
    }
    return;
}

// @addr 0x001566f0
void fcn_001566f0(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x0021ae58) = 0;
    MGS3_RAM(u32, 0x0021ae5c) = fcn_00120970(0xffffffffffffffff,0x200,0);
    return;
}

// @addr 0x00156778
void fcn_00156778(void)

{
    u64 *puVar1;
    
    if (MGS3_RAM(s32, 0x0021ae50) != 0) {
        func_0x00120ca8(MGS3_RAM(s32, 0x0021ae50));
    }
    if (MGS3_RAM(s32, 0x0021ae5c) != 0) {
        func_0x00120ca8(MGS3_RAM(s32, 0x0021ae5c));
        MGS3_RAM(s32, 0x0021ae5c) = 0;
    }
    MGS3_RAM(u32, 0x0021ae58) = 0;
    MGS3_RAM(s32, 0x0021ae50) = 0;
    return;
}

// @addr 0x001567d8
void fcn_001567d8(void)

{
    MGS3_RAM(u32, 0x0021ae50) = 0;
    MGS3_RAM(u32, 0x0021ae5c) = 0;
    MGS3_RAM(u32, 0x0021ae58) = 0;
    MGS3_RAM(u32, 0x0021ae54) = 0;
    return;
}

// @addr 0x001567f8
void fcn_001567f8(void)

{
    
    if (MGS3_RAM(s32, 0x001d7a60) == MGS3_RAM(s32, 0x00202af4)) {
        MGS3_RAM(u32, 0x001d7a64) = 0;
        return;
    }
    MGS3_RAM(u32, 0x1000e010) = 1;
    MGS3_RAM(s32, 0x10008010) = MGS3_RAM(s32, 0x00202af4);
    MGS3_RAM(u32, 0x10008020) = MGS3_RAM(u32, 0x00202af0) & 0x7fff;
    SYNC(0);
    MGS3_RAM(u32, 0x10008000) = 0x141;
    MGS3_RAM(s32, 0x001d7a60) = MGS3_RAM(s32, 0x00202af4);
    MGS3_RAM(u32, 0x001d7a64) = 1;
    return;
}

// @addr 0x00156c08
u64 fcn_00156c08(s64 arg1)

{
    int iVar1;
    u64 in_at;
    u64 uVar2;
    u64 in_v1;
    u64 *in_a1;
    u64 *in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar3;
    f32 *pfVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;
    
    pfVar4 = iVar3 + -0x40;
    iVar1 = getCopControlWord(2,0x7801);
    setCopReg(2,iVar1,*arg1);
    setCopReg(2,in_a1,*(arg1 + 0x10));
    setCopReg(2,in_a2,*(arg1 + 0x20));
    setCopReg(2,in_a3,*(arg1 + 0x30));
    setCopReg(2,in_t0,*in_a1);
    setCopReg(2,in_t1,*in_a2);
    copFunction(2,0x338);
    getCopControlWord(2,0x7801);
    uVar2 = getCopReg(2,in_at);
    *pfVar4 = uVar2;
    uVar2 = getCopReg(2,in_v1);
    *(iVar3 + -0x30) = uVar2;
    uVar2 = getCopReg(2,in_t1);
    *(iVar3 + -0x20) = uVar2;
    uVar2 = getCopReg(2,in_t2);
    *(iVar3 + -0x10) = uVar2;
    fVar8 = *pfVar4;
    fVar11 = pfVar4[0xc];
    if (((fVar8 * fVar8 < fVar11) && (pfVar4[1] * pfVar4[1] < pfVar4[0xd])) && (pfVar4[2] * pfVar4[2] < pfVar4[0xe])) {
        return 1;
    }
    fVar10 = pfVar4[4];
    if (fVar10 != 0.0) {
        fVar5 = pfVar4[8];
        if (fVar8 < 0.0) {
            fVar5 = -fVar5;
        }
        fVar5 = (fVar5 - fVar8) / fVar10;
        if ((0.0 <= fVar5) && (fVar5 <= MGS3_RAM(f32, 0x00206390))) {
            fVar9 = pfVar4[5];
            fVar7 = pfVar4[6];
            if (((pfVar4[1] + fVar9 * fVar5) * (pfVar4[1] + fVar9 * fVar5) < pfVar4[0xd]) &&
               ((pfVar4[2] + fVar7 * fVar5) * (pfVar4[2] + fVar7 * fVar5) < pfVar4[0xe])) {
                return 1;
            }
            goto code_r0x00156d24;
        }
    }
    fVar9 = pfVar4[5];
    fVar7 = pfVar4[6];
code_r0x00156d24:
    if (fVar9 != 0.0) {
        fVar5 = pfVar4[9];
        if (pfVar4[1] < 0.0) {
            fVar5 = -fVar5;
        }
        fVar5 = (fVar5 - pfVar4[1]) / fVar9;
        if (((0.0 <= fVar5) && (fVar5 <= MGS3_RAM(f32, 0x00206390))) &&
           ((fVar6 = fVar8 + fVar10 * fVar5, fVar6 * fVar6 < fVar11 &&
            ((pfVar4[2] + fVar7 * fVar5) * (pfVar4[2] + fVar7 * fVar5) < pfVar4[0xe])))) {
            return 1;
        }
    }
    if (fVar7 == 0.0) {
        uVar2 = 0;
    }
    else {
        fVar5 = pfVar4[10];
        if (pfVar4[2] < 0.0) {
            fVar5 = -fVar5;
        }
        fVar7 = (fVar5 - pfVar4[2]) / fVar7;
        if ((((fVar7 < 0.0) || (MGS3_RAM(f32, 0x00206390) < fVar7)) ||
            (fVar8 = fVar8 + fVar10 * fVar7, pfVar4[0xd] <= (pfVar4[1] + fVar9 * fVar7) * (pfVar4[1] + fVar9 * fVar7)))
           || (uVar2 = 1, fVar11 <= fVar8 * fVar8)) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x00157018
void fcn_00157018(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 uVar2;
    u64 *puVar3;
    
    do {
        if (arg1 == NULL) {
            return;
        }
        if ((*arg1 & 0x200) == 0) {
            iVar1 = fcn_00156e60(arg1,arg2);
            if (iVar1 == 0) {
                uVar2 = *(arg1 + 4);
            }
            else if ((MGS3_RAM(u32, 0x700008bc) & 0x400) == 0) {
                iVar1 = arg1 + *(arg1 + 0xc) * 0x10;
                if (*(arg1 + 0xc) != 0) {
                    if (iVar1 == 0) {
                        uVar2 = *(arg1 + 4);
                        goto code_r0x00157094;
                    }
                    fcn_00157018(iVar1,arg2);
                }
                uVar2 = *(arg1 + 4);
            }
            else {
                uVar2 = *(arg1 + 4);
            }
        }
        else {
            uVar2 = *(arg1 + 4);
        }
code_r0x00157094:
        arg1 = arg1 + uVar2 * 0x10;
        if (uVar2 == 0) {
            arg1 = 0;
        }
    } while( true );
}

// @addr 0x001570c8
{
    int iVar1;
    s64 iVar2;
    
    iVar2 = (MGS3_RAM(u32, 0x70000080) ^ 1) * 4 + 0x70000000;
    iVar1 = *(iVar2 + 0x8c);
    if ((iVar1 <= arg1) && (arg1 < iVar1 + 0x1b00)) {
        arg1 = (arg1 - iVar1) + *(iVar2 + 0x94);
    }
    return arg1;
}

// @addr 0x00157110
void fcn_00157110(s64 arg1,s64 arg2)

{
    s16 iVar1;
    int iVar2;
    s16 iVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar6 = arg1;
    if (((*arg2 & 8) == 0) && (iVar3 = *(arg2 + 2), 0x1ff < iVar3)) {
        iVar2 = *(arg1 + 0x80);
        uVar4 = *(arg2 + 8);
        iVar1 = *(arg2 + 0xc);
        iVar5 = iVar2 * 4 + iVar6;
        *(iVar5 + 0x94) = uVar4;
        if (iVar1 < 0) {
            *(iVar5 + 0x84) = 0;
        }
        else {
            *(iVar5 + 0x80 + 4) = *(iVar5 + 0x80 + 0xc) + iVar1 * 0x10;
        }
        if ((*arg2 & 4) != 0) {
            func_0x00191118(uVar4,uVar4 + iVar3);
            uVar4 = *(arg2 + 8);
            iVar3 = *(arg2 + 2);
            iVar2 = *(arg1 + 0x80);
        }
        SYNC(0);
        MGS3_RAM(u32, 0x1000d400) = 0x101;
        MGS3_RAM(u32, 0x1000d410) = uVar4 & 0xfffffff0;
        MGS3_RAM(u32, 0x1000d420) = iVar3 + 0xfU >> 4;
        MGS3_RAM(u32, 0x1000d480) = *(iVar2 * 4 + iVar6 + 0x8c);
        MGS3_RAM(u32, 0x1000e010) = 0x200;
        return;
    }
    iVar3 = *(arg2 + 0xc);
    iVar6 = *(arg1 + 0x80) * 4 + iVar6;
    *(iVar6 + 0x94) = 0;
    if (iVar3 == -1) {
        iVar2 = 0;
    }
    else {
        iVar2 = *(arg2 + 8) + iVar3 * 0x10;
    }
    *(iVar6 + 0x80 + 4) = iVar2;
    return;
}

// @addr 0x00157278
void fcn_00157278(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 *arg1_00;
    u32 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    arg1_00 = *((*(arg1 + 0x80) ^ 1) * 4 + arg1 + 0x84);
    if (arg1_00 == NULL) {
        return;
    }
    uVar5 = *puVar4;
    puVar3[3] = uVar5;
    do {
        if (arg1_00 == NULL) {
            return;
        }
        if ((*arg1_00 & 0x200) == 0) {
            iVar1 = fcn_00156e60(arg1_00,arg2);
            if (iVar1 == 0) {
                uVar2 = arg1_00[1];
            }
            else if ((MGS3_RAM(u32, 0x700008bc) & 0x400) == 0) {
                iVar1 = arg1_00 + arg1_00[3] * 0x10;
                if (arg1_00[3] != 0) {
                    if (iVar1 == 0) {
                        uVar2 = arg1_00[1];
                        goto code_r0x00157094;
                    }
                    fcn_00157018(iVar1,arg2);
                }
                uVar2 = arg1_00[1];
            }
            else {
                uVar2 = arg1_00[1];
            }
        }
        else {
            uVar2 = arg1_00[1];
        }
code_r0x00157094:
        arg1_00 = arg1_00 + uVar2 * 0x10;
        if (uVar2 == 0) {
            arg1_00 = NULL;
        }
    } while( true );
}

// @addr 0x001580a8
u32 fcn_001580a8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    int iVar2;
    s64 arg1_00;
    u64 uVar3;
    int *piVar4;
    int in_f20;
    
    piVar4[0x16] = in_f20;
    func_0x0014b020(1,piVar4);
    arg1_00 = *piVar4;
    uVar1 = 0;
    if (arg1_00 != 0) {
        if (arg1 == 0) {
            arg1 = MGS3_RAM(s32, 0x001d7d98);
        }
        MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
        while ((arg1 & 0x7fffffffU) != 0) {
            uVar3 = arg1 & 0x40000000;
            arg1 = arg1 << 1;
            if (uVar3 != 0) {
                MGS3_RAM(u32, 0x700000a8) = *(arg1_00 + 0xc);
                MGS3_RAM(u32, 0x700008c0) = 0;
                fcn_001579c0(arg1_00,arg2,arg3,arg4);
                arg1_00 = *piVar4;
            }
            if ((*(arg1_00 + 0x20) & 1) != 0) break;
            iVar2 = arg1_00 + 0x30;
            arg1_00 = iVar2;
            *piVar4 = iVar2;
            MGS3_RAM(u32, 0x001d7dc4) = MGS3_RAM(u32, 0x001d7dc4) >> 1;
        }
        uVar1 = MGS3_RAM(u32, 0x7000006c);
    }
    return uVar1;
}

// @addr 0x00158718
void fcn_00158718(s64 arg1)

{
    u64 in_at;
    u64 in_v0;
    u64 in_t2;
    u64 in_t3;
    u64 in_t4;
    u64 in_t5;
    
    setCopReg(2,in_t4,*arg1);
    setCopReg(2,in_t5,*(arg1 + 0x10));
    setCopReg(2,arg1,*(arg1 + 0x20));
    setCopReg(2,0x1d7f90,*(arg1 + 0x30));
    setCopReg(2,in_t3,*(arg1 + 0x40));
    setCopReg(2,in_at,*(arg1 + 0x50));
    setCopReg(2,in_t2,*(arg1 + 0x60));
    setCopReg(2,in_v0,MGS3_RAM(u32, 0x001d7f90));
    copFunction(2,0x1cc613c);
    copFunction(2,0x1cd693c);
    copFunction(2,0x1ce713c);
    copFunction(2,0x1cf793c);
    copFunction(2,0x1cb593c);
    copFunction(2,0x1c16328);
    copFunction(2,0x1c16b68);
    copFunction(2,0x1c173a8);
    copFunction(2,0x1c17be8);
    copFunction(2,0x1c25aea);
    copFunction(2,0x1b8);
    return;
}

// @addr 0x00158778
u64 fcn_00158778(s64 arg1)

{
    u64 uVar1;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 uVar2;
    s64 arg2;
    s64 iVar3;
    s64 iVar4;
    u64 in_a3;
    s64 arg3;
    s64 arg2_00;
    int iVar5;
    u32 uVar6;
    s64 arg1_00;
    int iVar7;
    u64 *puVar8;
    u8 auVar9 [16];
    
    puVar8 = iVar7 + -0x100;
    arg2 = arg1 + 0x18;
    uVar6 = *arg1 >> 0x18;
    if ((*arg1 & 7) == 2) {
        arg1_00 = iVar7 + -0xd0;
        iVar4 = 0;
        iVar3 = arg2;
        fcn_00158658(arg1_00,arg2,0);
        prefetch(arg1 + 0x28,0);
        arg3 = 0;
        if (uVar6 != 0) {
            *(puVar8 + 0x14) = uVar6 - 1;
            do {
                auVar9 = fcn_00158718(arg1_00);
                iVar5 = arg2;
                if (arg3 < *(puVar8 + 0x14)) {
                    arg3 = arg3 + 1;
                    arg2_00 = iVar5 + 0x10;
                    iVar3 = arg2_00;
                    iVar4 = arg3;
                    auVar9 = fcn_00158658(arg1_00,arg2_00,arg3);
                    prefetch(iVar5 + 0x20,0);
                    uVar2 = extraout_at_00;
                }
                else {
                    arg3 = arg3 + 1;
                    arg2_00 = iVar5 + 0x10;
                    uVar2 = extraout_at;
                }
                getCopControlWord(2,0x7801);
                copFunction(2,0x3b8);
                getCopControlWord(2,0x7801);
                uVar1 = getCopReg(2,uVar2);
                *puVar8 = uVar1;
                uVar1 = getCopReg(2,auVar9._0_8_);
                *(iVar7 + -0xf0) = uVar1;
                uVar1 = getCopReg(2,auVar9._8_8_);
                *(iVar7 + -0xe0) = uVar1;
                iVar5 = getCopControlWord(2,0x801);
                if (iVar5 != 0) {
                    copFunction(2,0x38);
                    iVar5 = getCopControlWord(2,0x7801);
                    setCopReg(2,iVar5,MGS3_RAM(u32, 0x700008d0));
                    setCopReg(2,iVar3,MGS3_RAM(u32, 0x700008e0));
                    setCopReg(2,iVar4,MGS3_RAM(u32, 0x700008f0));
                    setCopReg(2,in_a3,MGS3_RAM(u32, 0x70000900));
                    copFunction(2,0xb8);
                    getCopControlWord(2,0x7801);
                    setCopReg(2,uVar2,MGS3_RAM(u32, 0x70000910));
                    setCopReg(2,auVar9._0_8_,MGS3_RAM(u32, 0x70000920));
                    copFunction(2,0x138);
                    MGS3_RAM(u32, 0x70000930) = MGS3_RAM(u32, 0x70000930) | *(arg2 + 0xc);
                    MGS3_RAM(u32, 0x70000934) = MGS3_RAM(u32, 0x70000934) ^ *(arg2 + 0xc);
                }
                arg2 = arg2_00;
            } while (arg3 < uVar6);
        }
    }
    return 0;
}

// @addr 0x00158958
void fcn_00158958(s64 arg1)

{
    u32 *arg1_00;
    u32 uVar1;
    u64 *puVar2;
    u64 *puVar3;
    u64 uVar4;
    
    arg1_00 = *((*(arg1 + 0x80) ^ 1) * 4 + arg1 + 0x84);
    if (arg1_00 != NULL) {
        uVar4 = *puVar3;
        puVar2[1] = uVar4;
        while (arg1_00 != NULL) {
            if ((*arg1_00 & 0x200) == 0) {
                fcn_00158778(arg1_00);
                uVar1 = arg1_00[1];
            }
            else {
                uVar1 = arg1_00[1];
            }
            arg1_00 = arg1_00 + uVar1 * 0x10;
            if (uVar1 == 0) {
                arg1_00 = NULL;
            }
        }
        return;
    }
    return;
}

// @addr 0x00158ab0
u64 fcn_00158ab0(s64 arg1)

{
    
    if (arg1 != 0) {
        fcn_00158998(arg1);
    }
    return 0;
}

// @addr 0x00158cc0
u64 fcn_00158cc0(s64 arg1,s64 arg2,s64 noname_2,s64 arg3)

{
    u32 uVar1;
    bool bVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    u8 *arg1_00;
    
    arg1_00 = iVar5 + -0x90;
    bVar2 = false;
    uVar1 = *(arg3 + 0xc);
    if ((uVar1 & MGS3_RAM(u32, 0x700000a4)) == MGS3_RAM(u32, 0x700000a4)) {
        if (((MGS3_RAM(s32, 0x7000009c) == 0) || ((uVar1 & arg2 & MGS3_RAM(s32, 0x7000009c)) != 0)) &&
           (bVar2 = true, (*arg1 & 0x40000) == 0)) {
            bVar2 = (uVar1 & MGS3_RAM(u32, 0x700000a0)) == 0;
        }
    }
    if (!bVar2) {
        return 0;
    }
    getCopControlWord(2,0x7801);
    if (noname_2 == 4) {
        func_0x0014c488(arg3,iVar5 + -0x50,iVar5 + -0x40);
        prefetch(0x1d7f40,0);
        arg1_00 = 0x1d7f40;
code_r0x00158da4:
        uVar3 = fcn_00156c08(arg1_00);
    }
    else {
        if (noname_2 < 5) {
            if (noname_2 == 3) {
                func_0x0014c390(arg3,iVar5 + -0x50,iVar5 + -0x40,arg1_00,0);
                goto code_r0x00158da4;
            }
        }
        else {
            if (noname_2 != 5) {
                return 0;
            }
            func_0x0014c520(arg3,iVar5 + -0x50,iVar5 + -0x40,arg1_00,0);
            iVar4 = fcn_00156c08(arg1_00);
            if (iVar4 != 0) {
                fcn_00156aa8(arg1);
                return 1;
            }
        }
        uVar3 = 0;
    }
    return uVar3;
}

// @addr 0x00158e38
void fcn_00158e38(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    bool bVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    u32 in_a3_lo;
    u64 uVar6;
    u64 *puVar7;
    u64 uVar8;
    int iVar9;
    u64 uVar10;
    u64 *puVar11;
    
    uVar1 = *(arg3 + 0xc);
    bVar2 = false;
    if ((uVar1 & MGS3_RAM(u32, 0x700000a4)) == MGS3_RAM(u32, 0x700000a4)) {
        if (((MGS3_RAM(s32, 0x7000009c) == 0) || ((uVar1 & arg2 & MGS3_RAM(s32, 0x7000009c)) != 0)) &&
           (bVar2 = true, (*arg1 & 0x40000) == 0)) {
            bVar2 = (uVar1 & MGS3_RAM(u32, 0x700000a0)) == 0;
        }
    }
    if (bVar2) {
        *puVar11 = in_a3_lo;
        uVar10 = *arg3;
        iVar9 = arg3;
        puVar7 = (uVar10 >> 0x2f & 0x1ff8) + iVar9;
        uVar3 = special2(*((uVar10 & 0x3ff) * 8 + iVar9),0,0x16,8);
        uVar4 = special2(*((uVar10 >> 7 & 0x1ff8) + iVar9),0,0x16,8);
        uVar5 = special2(*((uVar10 >> 0x11 & 0x1ff8) + iVar9),0,0x16,8);
        uVar6 = special2(*((uVar10 >> 0x1b & 0x1ff8) + iVar9),0,0x16,8);
        signalDebugBreakpointException();
        signalDebugBreakpointException();
        signalDebugBreakpointException();
        signalDebugBreakpointException();
        uVar8 = special2(puVar7[1],*puVar7,0xe,9);
        setCopReg(2,0x6001,uVar3);
        setCopReg(2,0x6801,uVar4);
        setCopReg(2,0x7001,uVar5);
        setCopReg(2,0x7801,uVar6);
        setCopReg(2,0x801,uVar8);
        setCopReg(2,uVar10 >> 0x2f,*puVar11);
        copFunction(2,0x1cc613c);
        copFunction(2,0x1cd693c);
        copFunction(2,0x1ce713c);
        copFunction(2,0x1cf793c);
        copFunction(2,0x1c16328);
        copFunction(2,0x1c16b68);
        copFunction(2,0x1c173a8);
        copFunction(2,0x1c17be8);
        puVar7 = *(arg3 + 8);
        if (puVar7 != NULL) {
            setCopReg(2,uVar3,*puVar7);
            setCopReg(2,uVar4,puVar7[2]);
            setCopReg(2,puVar7,puVar7[4]);
            setCopReg(2,uVar6,puVar7[6]);
            copFunction(2,0x1cc21bc);
            copFunction(2,0x1cc28bd);
            copFunction(2,0x1cc30be);
            copFunction(2,0x1c03b0b);
            copFunction(2,0x1cd21bc);
            copFunction(2,0x1cd28bd);
            copFunction(2,0x1cd30be);
            copFunction(2,0x1c03b4b);
            copFunction(2,0x1ce21bc);
            copFunction(2,0x1ce28bd);
            copFunction(2,0x1ce30be);
            copFunction(2,0x1c03b8b);
            copFunction(2,0x1cf21bc);
            copFunction(2,0x1cf28bd);
            copFunction(2,0x1cf30be);
            copFunction(2,0x1c03bcb);
        }
        copFunction(2,0x1b8);
    }
    return;
}

// @addr 0x00158fc8
void fcn_00158fc8(void)

{
    
    if (MGS3_RAM(s32, 0x001d7a60) == MGS3_RAM(s32, 0x00203b24)) {
        MGS3_RAM(u32, 0x001d7a64) = 0;
        return;
    }
    MGS3_RAM(u32, 0x1000e010) = 1;
    MGS3_RAM(s32, 0x10008010) = MGS3_RAM(s32, 0x00203b24);
    MGS3_RAM(u32, 0x10008020) = MGS3_RAM(u32, 0x00203b20) & 0x7fff;
    SYNC(0);
    MGS3_RAM(u32, 0x10008000) = 0x141;
    MGS3_RAM(s32, 0x001d7a60) = MGS3_RAM(s32, 0x00203b24);
    MGS3_RAM(u32, 0x001d7a64) = 1;
    return;
}

// @addr 0x00158ff0
void fcn_00158ff0(void)

{
    
    if (MGS3_RAM(s32, 0x001d7a60) == MGS3_RAM(s32, 0x00204594)) {
        MGS3_RAM(u32, 0x001d7a64) = 0;
        return;
    }
    MGS3_RAM(u32, 0x1000e010) = 1;
    MGS3_RAM(s32, 0x10008010) = MGS3_RAM(s32, 0x00204594);
    MGS3_RAM(u32, 0x10008020) = MGS3_RAM(u32, 0x00204590) & 0x7fff;
    SYNC(0);
    MGS3_RAM(u32, 0x10008000) = 0x141;
    MGS3_RAM(s32, 0x001d7a60) = MGS3_RAM(s32, 0x00204594);
    MGS3_RAM(u32, 0x001d7a64) = 1;
    return;
}

// @addr 0x00159190
u32 fcn_00159190(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    u64 *in_a1;
    u64 *in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    
    iVar1 = getCopControlWord(2,0x7801);
    setCopReg(2,iVar1,*arg1);
    setCopReg(2,in_a1,*(arg1 + 0x10));
    setCopReg(2,in_a2,*(arg1 + 0x20));
    setCopReg(2,in_a3,*(arg1 + 0x30));
    setCopReg(2,in_t0,*in_a1);
    setCopReg(2,in_t1,*in_a2);
    copFunction(2,0x338);
    getCopControlWord(2,0x7801);
    uVar2 = getCopControlWord(2,0x801);
    return uVar2;
}

// @addr 0x001591c8
u64 fcn_001591c8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    bool bVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    u32 uVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    u64 uVar10;
    int iVar11;
    u64 *puVar12;
    int iVar13;
    int iVar14;
    u32 uVar15;
    u64 uVar16;
    s64 iVar17;
    
    uVar16 = 0;
    uVar1 = *arg1;
    uVar6 = uVar1 & 7;
    uVar15 = uVar1 >> 0x18;
    iVar14 = *(uVar6 * 4 + 0x1d7d30);
    if (((uVar1 & 0x2000) == 0) && (uVar6 == 2)) {
        iVar14 = iVar14 + 0x38;
    }
    puVar12 = arg1 + 0x18;
    if (uVar6 == 2) {
        MGS3_RAM(u32, 0x70000844) = func_0x00159520();
        iVar11 = 0;
        if (uVar15 != 0) {
            do {
                MGS3_RAM(s32, 0x70000840) = iVar11;
                iVar11 = puVar12;
                prefetch(iVar11 + iVar14,0);
                uVar1 = *(puVar12 + 0xc);
                bVar2 = false;
                if ((uVar1 & MGS3_RAM(u32, 0x70000024)) == MGS3_RAM(u32, 0x70000024)) {
                    if (((MGS3_RAM(s32, 0x7000001c) == 0) || ((uVar1 & arg2 & MGS3_RAM(s32, 0x7000001c)) != 0)) &&
                       (bVar2 = true, (*arg1 & 0x40000) == 0)) {
                        bVar2 = (uVar1 & MGS3_RAM(u32, 0x70000020)) == 0;
                    }
                }
                if (bVar2) {
                    uVar16 = *puVar12;
                    puVar9 = (uVar16 >> 0x2f & 0x1ff8) + iVar11;
                    uVar4 = special2(*((uVar16 & 0x3ff) * 8 + iVar11),0,0x16,8);
                    uVar5 = special2(*((uVar16 >> 7 & 0x1ff8) + iVar11),0,0x16,8);
                    uVar7 = special2(*((uVar16 >> 0x11 & 0x1ff8) + iVar11),0,0x16,8);
                    uVar8 = special2(*((uVar16 >> 0x1b & 0x1ff8) + iVar11),0,0x16,8);
                    signalDebugBreakpointException();
                    signalDebugBreakpointException();
                    signalDebugBreakpointException();
                    signalDebugBreakpointException();
                    uVar10 = special2(puVar9[1],*puVar9,0xe,9);
                    setCopReg(2,0x6001,uVar4);
                    setCopReg(2,0x6801,uVar5);
                    setCopReg(2,0x7001,uVar7);
                    setCopReg(2,0x7801,uVar8);
                    setCopReg(2,0x801,uVar10);
                    setCopReg(2,uVar10,CONCAT44(MGS3_RAM(u32, 0x70000844),MGS3_RAM(s32, 0x70000840)));
                    setCopReg(2,uVar16 >> 0x2f,MGS3_RAM(u32, 0x70000850));
                    copFunction(2,0x1cc613c);
                    copFunction(2,0x1cd693c);
                    copFunction(2,0x1ce713c);
                    copFunction(2,0x1cf793c);
                    copFunction(2,0x1c16328);
                    copFunction(2,0x1c16b68);
                    copFunction(2,0x1c173a8);
                    copFunction(2,0x1c17be8);
                    puVar9 = puVar12[1];
                    if (puVar9 != NULL) {
                        setCopReg(2,uVar4,*puVar9);
                        setCopReg(2,uVar5,puVar9[2]);
                        setCopReg(2,uVar7,puVar9[4]);
                        setCopReg(2,puVar9,puVar9[6]);
                        copFunction(2,0x1cc21bc);
                        copFunction(2,0x1cc28bd);
                        copFunction(2,0x1cc30be);
                        copFunction(2,0x1c03b0b);
                        copFunction(2,0x1cd21bc);
                        copFunction(2,0x1cd28bd);
                        copFunction(2,0x1cd30be);
                        copFunction(2,0x1c03b4b);
                        copFunction(2,0x1ce21bc);
                        copFunction(2,0x1ce28bd);
                        copFunction(2,0x1ce30be);
                        copFunction(2,0x1c03b8b);
                        copFunction(2,0x1cf21bc);
                        copFunction(2,0x1cf28bd);
                        copFunction(2,0x1cf30be);
                        copFunction(2,0x1c03bcb);
                    }
                    copFunction(2,0x1b8);
                }
                puVar12 = iVar11 + iVar14;
                iVar11 = MGS3_RAM(s32, 0x70000840) + 1;
            } while (MGS3_RAM(s32, 0x70000840) + 1 < uVar15);
        }
    }
    else {
        iVar11 = 0;
        if (uVar15 != 0) {
            do {
                prefetch(puVar12 + iVar14,0);
                iVar13 = iVar11 + 1;
                uVar3 = func_0x0015a2e0(arg1,arg2,uVar6,puVar12,iVar11);
                puVar12 = puVar12 + iVar14;
                uVar16 = uVar16 | uVar3;
                iVar11 = iVar13;
            } while (iVar13 < uVar15);
            return uVar16;
        }
    }
    return 0;
}

// @addr 0x00159470
void fcn_00159470(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 uVar2;
    u64 *puVar3;
    
    do {
        if (arg1 == NULL) {
            return;
        }
        if ((*arg1 & 0x200) == 0) {
            iVar1 = fcn_001591c8(arg1,arg2);
            if (iVar1 == 0) {
                uVar2 = *(arg1 + 4);
            }
            else if ((MGS3_RAM(u32, 0x70000860) & 0x400) == 0) {
                iVar1 = arg1 + *(arg1 + 0xc) * 0x10;
                if (*(arg1 + 0xc) != 0) {
                    if (iVar1 == 0) {
                        uVar2 = *(arg1 + 4);
                        goto code_r0x001594ec;
                    }
                    fcn_00159470(iVar1,arg2);
                }
                uVar2 = *(arg1 + 4);
            }
            else {
                uVar2 = *(arg1 + 4);
            }
        }
        else {
            uVar2 = *(arg1 + 4);
        }
code_r0x001594ec:
        arg1 = arg1 + uVar2 * 0x10;
        if (uVar2 == 0) {
            arg1 = 0;
        }
    } while( true );
}

// @addr 0x00159520
{
    int iVar1;
    s64 iVar2;
    
    iVar2 = (MGS3_RAM(u32, 0x70000000) ^ 1) * 4 + 0x70000000;
    iVar1 = *(iVar2 + 0xc);
    if ((iVar1 <= arg1) && (arg1 < iVar1 + 0x1b00)) {
        arg1 = (arg1 - iVar1) + *(iVar2 + 0x14);
    }
    return arg1;
}

// @addr 0x00159568
void fcn_00159568(s64 arg1,s64 arg2)

{
    s16 iVar1;
    s64 iVar2;
    int iVar3;
    s16 iVar4;
    u32 uVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar3 = arg1;
    if (((*arg2 & 8) == 0) && (iVar4 = *(arg2 + 2), 0x1ff < iVar4)) {
        iVar6 = *arg1;
        uVar5 = *(arg2 + 8);
        iVar1 = *(arg2 + 0xc);
        iVar2 = iVar6 * 4 + iVar3;
        *(iVar2 + 0x14) = uVar5;
        if (iVar1 < 0) {
            *(iVar2 + 4) = 0;
        }
        else {
            *(iVar2 + 4) = *(iVar2 + 0xc) + iVar1 * 0x10;
        }
        if ((*arg2 & 4) != 0) {
            func_0x00191118(uVar5,uVar5 + iVar4);
            uVar5 = *(arg2 + 8);
            iVar4 = *(arg2 + 2);
            iVar6 = *arg1;
        }
        SYNC(0);
        MGS3_RAM(u32, 0x1000d400) = 0x101;
        MGS3_RAM(u32, 0x1000d410) = uVar5 & 0xfffffff0;
        MGS3_RAM(u32, 0x1000d420) = iVar4 + 0xfU >> 4;
        MGS3_RAM(u32, 0x1000d480) = *(iVar6 * 4 + iVar3 + 0xc);
        MGS3_RAM(u32, 0x1000e010) = 0x200;
        return;
    }
    iVar4 = *(arg2 + 0xc);
    iVar2 = *arg1 * 4 + iVar3;
    *(iVar2 + 0x14) = 0;
    if (iVar4 == -1) {
        iVar3 = 0;
    }
    else {
        iVar3 = *(arg2 + 8) + iVar4 * 0x10;
    }
    *(iVar2 + 4) = iVar3;
    return;
}

// @addr 0x001596c8
void fcn_001596c8(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 *arg1_00;
    u32 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    arg1_00 = *((*arg1 ^ 1) * 4 + arg1 + 4);
    if (arg1_00 == NULL) {
        return;
    }
    uVar5 = *puVar4;
    puVar3[3] = uVar5;
    do {
        if (arg1_00 == NULL) {
            return;
        }
        if ((*arg1_00 & 0x200) == 0) {
            iVar1 = fcn_001591c8(arg1_00,arg2);
            if (iVar1 == 0) {
                uVar2 = arg1_00[1];
            }
            else if ((MGS3_RAM(u32, 0x70000860) & 0x400) == 0) {
                iVar1 = arg1_00 + arg1_00[3] * 0x10;
                if (arg1_00[3] != 0) {
                    if (iVar1 == 0) {
                        uVar2 = arg1_00[1];
                        goto code_r0x001594ec;
                    }
                    fcn_00159470(iVar1,arg2);
                }
                uVar2 = arg1_00[1];
            }
            else {
                uVar2 = arg1_00[1];
            }
        }
        else {
            uVar2 = arg1_00[1];
        }
code_r0x001594ec:
        arg1_00 = arg1_00 + uVar2 * 0x10;
        if (uVar2 == 0) {
            arg1_00 = NULL;
        }
    } while( true );
}

// @addr 0x00159838
u64 fcn_00159838(s64 arg1,s64 arg2)

{
    int iVar1;
    u8 uVar2;
    int iVar3;
    u8 *arg1_00;
    s64 arg1_01;
    u64 *puVar4;
    u64 in_a2;
    u64 in_a3;
    u64 *puVar5;
    
    fcn_00159708(arg1,arg2);
    if (0 < MGS3_RAM(s32, 0x70000430)) {
        while (MGS3_RAM(s32, 0x70000430) = MGS3_RAM(s32, 0x70000430) + -1, -1 < MGS3_RAM(s32, 0x70000430)) {
            iVar3 = *(MGS3_RAM(s32, 0x70000430) * 4 + 0x70000000 + 0x30);
            puVar4 = puVar5;
            fcn_0014c620(iVar3,puVar5);
            iVar1 = getCopControlWord(2,0x7801);
            setCopReg(2,iVar1,*puVar5);
            setCopReg(2,puVar4,puVar5[2]);
            setCopReg(2,in_a2,puVar5[4]);
            setCopReg(2,in_a3,puVar5[6]);
            copFunction(2,0x238);
            getCopControlWord(2,0x7801);
            arg1_00 = *(iVar3 + 0x60);
            MGS3_RAM(s32, 0x70000434) = iVar3;
            MGS3_RAM(s32, 0x70000848) = iVar3;
            if ((MGS3_RAM(u32, 0x70000860) & 0x20000) == 0) {
                fcn_00159708(arg1_00,arg2);
            }
            else {
                MGS3_RAM(u32, 0x7000002c) = *(arg1_00 + 0x10);
                do {
                    if (*(arg1_00 + 2) < 1) {
                        uVar2 = *arg1_00;
                    }
                    else {
                        if (*(arg1_00 + 0xc) == -1) {
                            arg1_01 = 0;
                        }
                        else {
                            arg1_01 = *(arg1_00 + 8) + *(arg1_00 + 0xc) * 0x10;
                        }
                        fcn_00159470(arg1_01,arg2);
                        uVar2 = *arg1_00;
                    }
                    arg1_00 = arg1_00 + 0x18;
                } while ((uVar2 & 1) == 0);
                MGS3_RAM(u32, 0x7000002c) = 0;
            }
            getCopControlWord(2,0x7801);
            copFunction(2,0x2b8);
        }
        MGS3_RAM(s32, 0x70000848) = 0;
        MGS3_RAM(s32, 0x70000434) = 0;
        MGS3_RAM(s32, 0x70000430) = 0;
    }
    getCopControlWord(2,0x7801);
    return 0;
}

// @addr 0x00159c98
void fcn_00159c98(s64 noname_0,s64 arg1)

{
    u64 uVar1;
    u64 in_a2;
    u64 *noname_2;
    int in_f12;
    
    uVar1 = getCopReg(2,0);
    *noname_2 = uVar1;
    setCopReg(2,noname_0,*noname_2);
    setCopReg(2,0x2800,in_f12);
    copFunction(2,0x1e52140);
    uVar1 = getCopReg(2,arg1);
    *noname_2 = uVar1;
    fcn_00159990(noname_0,in_a2,noname_2,arg1);
    return;
}

// @addr 0x00159cd8
u64 fcn_00159cd8(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    s64 noname_0;
    u64 uVar2;
    int *piVar3;
    int in_f20;
    
    piVar3[0x16] = in_f20;
    func_0x0014b020(1,piVar3);
    noname_0 = *piVar3;
    if (noname_0 != 0) {
        if (arg1 == 0) {
            arg1 = MGS3_RAM(s32, 0x001d7d98);
        }
        MGS3_RAM(u32, 0x001d7dc4) = 0x40000000;
        while ((arg1 & 0x7fffffffU) != 0) {
            uVar2 = arg1 & 0x40000000;
            arg1 = arg1 << 1;
            if (uVar2 != 0) {
                MGS3_RAM(u32, 0x70000028) = *(noname_0 + 0xc);
                MGS3_RAM(u32, 0x70000864) = 0;
                MGS3_RAM(u32, 0x70000850) = MGS3_RAM(u32, 0x70000028);
                MGS3_RAM(u32, 0x70000854) = MGS3_RAM(u32, 0x001d7dc4);
                fcn_00159c98(noname_0,arg2);
                noname_0 = *piVar3;
            }
            if ((*(noname_0 + 0x20) & 1) != 0) {
                return 0;
            }
            iVar1 = noname_0 + 0x30;
            noname_0 = iVar1;
            *piVar3 = iVar1;
            MGS3_RAM(u32, 0x001d7dc4) = MGS3_RAM(u32, 0x001d7dc4) >> 1;
        }
    }
    return 0;
}

// @addr 0x00159ff0
u64 fcn_00159ff0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 uVar2;
    u64 extraout_at;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    f32 in_f12;
    u32 in_f20;
    
    *(puVar5 + 8) = in_f20;
    uVar3 = 0;
    if (in_f12 != 0.0) {
        if (MGS3_RAM(s32, 0x001d7fa0) == 0) {
            fcn_00158fc8();
        }
        else {
            fcn_00158ff0();
        }
        MGS3_RAM(u32, 0x7000000c) = 0x700008e0;
        MGS3_RAM(u32, 0x70000010) = 0x700023e0;
        MGS3_RAM(u32, 0x70000004) = 0x700008e0;
        MGS3_RAM(u32, 0x70000008) = 0x700023e0;
        MGS3_RAM(u32, 0x70000848) = 0;
        MGS3_RAM(u32, 0x70000000) = 0;
        MGS3_RAM(u32, 0x70000018) = 0;
        MGS3_RAM(u32, 0x70000014) = 0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        MGS3_RAM(u32, 0x70000434) = 0;
        MGS3_RAM(u32, 0x70000430) = 0;
        fcn_0015e2c8(arg1);
        fcn_00155250(0x7000001c,0x70000020,0x70000024);
        uVar1 = *(arg4 + 4);
        uVar2 = *(arg4 + 8);
        *puVar5 = *arg4;
        *(puVar5 + 4) = uVar1;
        *(puVar5 + 1) = uVar2;
        MGS3_RAM(u32, 0x70000860) = 0;
        MGS3_RAM(u32, 0x70000838) = 0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        MGS3_RAM(u32, 0x70000850) = 0;
        *(puVar5 + 0xc) = in_f12;
        fcn_00159018();
        copFunction(2,0x38);
        uVar1 = getCopControlWord(2,0x7801);
        setCopReg(2,extraout_at,*puVar5);
        copFunction(2,0x138);
        iVar4 = func_0x0015e9a8(uVar1);
        if ((0 < iVar4) && ((arg1 & 10U) != 0)) {
            MGS3_RAM(u32, 0x70000864) = 0;
            iVar4 = func_0x0015e9b8();
            fcn_00159838(iVar4,arg3);
        }
        if ((arg1 & 5U) != 0) {
            fcn_00159cd8(arg2,arg3,arg4);
        }
        uVar3 = fcn_00159e00(1);
    }
    return uVar3;
}

// @addr 0x0015a180
void fcn_0015a180(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x001d7fa0) = 1;
    fcn_00159ff0(arg1,arg2,arg3,arg4);
    MGS3_RAM(u32, 0x001d7fa0) = 0;
    return;
}

// @addr 0x0015a2e0
u64 fcn_0015a2e0(s64 arg1,s64 arg2,s64 noname_2,s64 arg3)

{
    u32 uVar1;
    bool bVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    u8 *arg1_00;
    
    arg1_00 = iVar5 + -0x90;
    bVar2 = false;
    uVar1 = *(arg3 + 0xc);
    if ((uVar1 & MGS3_RAM(u32, 0x70000024)) == MGS3_RAM(u32, 0x70000024)) {
        if (((MGS3_RAM(s32, 0x7000001c) == 0) || ((uVar1 & arg2 & MGS3_RAM(s32, 0x7000001c)) != 0)) &&
           (bVar2 = true, (*arg1 & 0x40000) == 0)) {
            bVar2 = (uVar1 & MGS3_RAM(u32, 0x70000020)) == 0;
        }
    }
    if (!bVar2) {
        return 0;
    }
    getCopControlWord(2,0x7801);
    if (noname_2 == 4) {
        func_0x0014c488(arg3,iVar5 + -0x50,iVar5 + -0x40);
        prefetch(0x1d7fb0,0);
        arg1_00 = 0x1d7fb0;
code_r0x0015a3c4:
        uVar3 = fcn_00159190(arg1_00);
    }
    else {
        if (noname_2 < 5) {
            if (noname_2 == 3) {
                func_0x0014c390(arg3,iVar5 + -0x50,iVar5 + -0x40,arg1_00,0);
                goto code_r0x0015a3c4;
            }
        }
        else {
            if (noname_2 != 5) {
                return 0;
            }
            func_0x0014c520(arg3,iVar5 + -0x50,iVar5 + -0x40,arg1_00,0);
            iVar4 = fcn_00159190(arg1_00);
            if (iVar4 != 0) {
                fcn_00159030(arg1);
                return 1;
            }
        }
        uVar3 = 0;
    }
    return uVar3;
}

// @addr 0x0015a688
u16 fcn_0015a688(s64 param_1)

{
    return *(param_1 + 0x2e);
}

// @addr 0x0015a690
u32 fcn_0015a690(s64 arg1)

{
    return *arg1;
}

// @addr 0x0015abc0
u64 fcn_0015abc0(s64 arg1)

{
    u64 *puVar1;
    
    fcn_0014d9a8(arg1 + 0x14);
    fcn_0014d3c0(*(arg1 + 8));
    return 0;
}

// @addr 0x0015ac10
u64 fcn_0015ac10(void)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    uVar1 = fcn_0014ae20(0x840,0,0,fcn_0015abc0,0x21ae60,0);
    fcn_0014af38(uVar1,0x30,0);
    MGS3_RAM(u32, 0x0021ae64) = uVar1;
    MGS3_RAM(u32, 0x0021ae70) = 0;
    MGS3_RAM(u32, 0x0021ae6c) = 0;
    fcn_0014d410(0x21ae74,4,4);
    uVar1 = fcn_0014d2d8(0x1800040);
    iVar2 = fcn_0014d378(uVar1);
    MGS3_RAM(u32, 0x0021ae68) = iVar2;
    if (iVar2 != 0) {
        uVar1 = getCopReg(2,0);
        *puVar3 = uVar1;
        fcn_0014b6e0(MGS3_RAM(u32, 0x0021ae68),0,0,0x1800040);
        fcn_0014b8d8(MGS3_RAM(u32, 0x0021ae68),0,0,puVar3,puVar3,2);
    }
    return 0;
}

// @addr 0x0015ace8
u32 fcn_0015ace8(int param_1)

{
    u32 uVar1;
    int iVar2;
    
    uVar1 = 0x1d808c;
    if (param_1 != 0x2000000) {
        if (param_1 < 0x2000001) {
            iVar2 = 0x1000000;
            uVar1 = 0x1d8094;
        }
        else {
            if (param_1 == 0x3000000) {
                return 0x1d809c;
            }
            iVar2 = 0x4000000;
            uVar1 = 0x1d80a4;
        }
        if (param_1 != iVar2) {
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x0015ae48
void fcn_0015ae48(s64 arg1,u64 noname_1,s64 arg2)

{
    u64 uVar1;
    u64 *in_a3;
    u64 *in_t0;
    u32 in_t1_lo;
    s64 iVar2;
    f32 *pfVar3;
    f32 fVar4;
    f32 fVar5;
    u8 in_fcsr;
    
    iVar2 = arg1 + 0x10;
    if (arg2 == 0) {
        *(arg1 + 0x10) = 0;
        *(iVar2 + 8) = 0;
        *(iVar2 + 4) = 0;
    }
    else {
        *(arg1 + 0x10) = *arg2;
        *(iVar2 + 4) = *(arg2 + 4);
        *(iVar2 + 8) = *(arg2 + 8);
    }
    *(iVar2 + 0xc) = noname_1;
    setCopReg(2,arg1,*in_a3);
    setCopReg(2,noname_1,*arg2);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,arg2);
    *pfVar3 = uVar1;
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(*pfVar3);
    }
    else {
        fVar4 = FLOOR(*pfVar3);
    }
    fVar5 = pfVar3[1];
    *arg1 = fVar4;
    if ((in_fcsr & 3) == 0) {
        fVar5 = ROUND(fVar5);
    }
    else {
        fVar5 = FLOOR(fVar5);
    }
    fVar4 = pfVar3[2];
    *(arg1 + 2) = fVar5;
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    *(arg1 + 4) = fVar4;
    setCopReg(2,arg1,*in_t0);
    setCopReg(2,noname_1,*arg2);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,arg2);
    *pfVar3 = uVar1;
    fVar4 = *pfVar3;
    *(arg1 + 0xc) = in_t1_lo;
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    fVar5 = pfVar3[1];
    *(arg1 + 6) = fVar4;
    if ((in_fcsr & 3) == 0) {
        fVar5 = ROUND(fVar5);
    }
    else {
        fVar5 = FLOOR(fVar5);
    }
    fVar4 = pfVar3[2];
    *(arg1 + 8) = fVar5;
    if ((in_fcsr & 3) == 0) {
        fVar4 = ROUND(fVar4);
    }
    else {
        fVar4 = FLOOR(fVar4);
    }
    *(arg1 + 10) = fVar4;
    return;
}

// @addr 0x0015af10
void fcn_0015af10(s64 arg1,s64 arg2)

{
    u32 *puVar1;
    u64 *puVar2;
    
    fcn_00155f48(0x1d80ac,arg2 * 0x20 + 8);
    puVar1 = fcn_00156088(0x1d80ac);
    if (puVar1 != NULL) {
        puVar1[1] = arg2;
        *puVar1 = arg1;
    }
    return;
}

// @addr 0x0015b7b8
f32 fcn_0015b7b8(s64 arg1,s64 arg2)

{
    s16 iVar1;
    s16 iVar2;
    u64 uVar3;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    int iVar4;
    s64 iVar5;
    u64 in_a2;
    u64 *puVar6;
    u64 *puVar7;
    u64 *puVar8;
    s64 iVar9;
    u64 *puVar10;
    u64 *puVar11;
    s64 iVar12;
    s64 iVar13;
    int iVar14;
    u64 *puVar15;
    f32 fVar16;
    f32 fVar17;
    u32 uVar18;
    f32 fVar19;
    u32 uVar20;
    f32 in_f12;
    f32 in_f13;
    u32 in_f20;
    u32 in_f21;
    f32 fVar21;
    u32 in_f22;
    f32 fVar22;
    u32 in_f23;
    u32 unaff_f24;
    f32 fVar23;
    
    puVar15 = iVar14 + -0xb0;
    *(puVar15 + 0xa4) = in_f23;
    *(puVar15 + 0x15) = unaff_f24;
    *(puVar15 + 0x14) = in_f22;
    *(puVar15 + 0x9c) = in_f21;
    *(puVar15 + 0x13) = in_f20;
    if ((arg2 < 0) || (*(arg1 + 4) + -1 <= arg2)) {
        fVar16 = 0.0;
    }
    else {
        puVar8 = iVar14 + -0xa0;
        iVar4 = arg1 + arg2 * 0x20;
        iVar5 = iVar4;
        puVar7 = iVar14 + -0x90;
        iVar13 = iVar4 + 0x18;
        uVar20 = *(iVar13 + 4);
        puVar6 = iVar14 + -0x80;
        uVar18 = *(iVar13 + 8);
        iVar12 = iVar4 + 8;
        puVar10 = *(iVar13 + 0xc);
        iVar9 = iVar4 + 0x28;
        *puVar15 = *(iVar5 + 0x18);
        *(puVar15 + 4) = uVar20;
        *(puVar15 + 1) = uVar18;
        puVar11 = NULL;
        if (puVar10 != NULL) {
            setCopReg(2,in_at,*puVar15);
            setCopReg(2,in_v0,*puVar10);
            setCopReg(2,in_v1,puVar10[2]);
            setCopReg(2,iVar5,puVar10[4]);
            setCopReg(2,arg2,puVar10[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar3 = getCopReg(2,in_at);
            *puVar15 = uVar3;
            puVar11 = *(iVar13 + 0xc);
        }
        iVar1 = *(iVar12 + 6);
        iVar2 = *(iVar12 + 8);
        fVar19 = *(iVar12 + 0x10);
        fVar16 = *(iVar12 + 0x14);
        *(puVar15 + 3) = *(iVar12 + 0x18) + *(iVar12 + 10);
        *(puVar15 + 2) = fVar19 + iVar1;
        *(puVar15 + 0x14) = fVar16 + iVar2;
        if (puVar11 != NULL) {
            setCopReg(2,in_at,*puVar8);
            setCopReg(2,in_v0,*puVar11);
            setCopReg(2,in_v1,puVar11[2]);
            setCopReg(2,iVar5,puVar11[4]);
            setCopReg(2,arg2,puVar11[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar3 = getCopReg(2,in_at);
            *puVar8 = uVar3;
        }
        iVar12 = iVar4 + 0x38;
        uVar18 = *(iVar12 + 4);
        uVar20 = *(iVar12 + 8);
        puVar10 = *(iVar12 + 0xc);
        *(puVar15 + 6) = *(iVar5 + 0x38);
        *(puVar15 + 0x34) = uVar18;
        *(puVar15 + 7) = uVar20;
        puVar11 = NULL;
        if (puVar10 != NULL) {
            setCopReg(2,in_at,*puVar6);
            setCopReg(2,in_v0,*puVar10);
            setCopReg(2,in_v1,puVar10[2]);
            setCopReg(2,iVar5,puVar10[4]);
            setCopReg(2,arg2,puVar10[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar3 = getCopReg(2,in_at);
            *puVar6 = uVar3;
            puVar11 = *(iVar12 + 0xc);
        }
        iVar1 = *(iVar5 + 0x28);
        iVar2 = *(iVar9 + 2);
        fVar19 = *(iVar9 + 0x10);
        fVar16 = *(iVar9 + 0x14);
        *(puVar15 + 5) = *(iVar9 + 0x18) + *(iVar9 + 4);
        *(puVar15 + 4) = fVar19 + iVar1;
        *(puVar15 + 0x24) = fVar16 + iVar2;
        if (puVar11 != NULL) {
            setCopReg(2,in_at,*puVar7);
            setCopReg(2,in_v0,*puVar11);
            setCopReg(2,in_v1,puVar11[2]);
            setCopReg(2,iVar5,puVar11[4]);
            setCopReg(2,arg2,puVar11[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar3 = getCopReg(2,in_at);
            *puVar7 = uVar3;
        }
        puVar10 = iVar14 + -0x70;
        setCopReg(2,iVar5,*puVar8);
        setCopReg(2,arg2,*puVar7);
        copFunction(2,0x1e521ac);
        uVar3 = getCopReg(2,in_a2);
        *puVar10 = uVar3;
        iVar4 = MGS3_RAM(s32, 0x002063c4);
        setCopReg(2,iVar5,*puVar10);
        setCopReg(2,0x2800,MGS3_RAM(s32, 0x002063c4));
        copFunction(2,0x1e52118);
        uVar3 = getCopReg(2,iVar5);
        *puVar10 = uVar3;
        setCopReg(2,iVar5,*puVar10);
        setCopReg(2,arg2,*puVar6);
        copFunction(2,0x1e521a8);
        uVar3 = getCopReg(2,in_a2);
        *puVar10 = uVar3;
        setCopReg(2,iVar5,*puVar10);
        setCopReg(2,arg2,*puVar15);
        copFunction(2,0x1e521ac);
        uVar3 = getCopReg(2,in_a2);
        *puVar10 = uVar3;
        setCopReg(2,iVar5,*puVar10);
        setCopReg(2,0x2800,iVar4);
        copFunction(2,0x1e52118);
        uVar3 = getCopReg(2,iVar5);
        *puVar10 = uVar3;
        puVar11 = iVar14 + -0x60;
        setCopReg(2,iVar5,*puVar8);
        setCopReg(2,0x2800,MGS3_RAM(s32, 0x002063c8));
        copFunction(2,0x1e52118);
        uVar3 = getCopReg(2,iVar5);
        *puVar11 = uVar3;
        setCopReg(2,iVar5,*puVar11);
        setCopReg(2,arg2,*puVar15);
        copFunction(2,0x1e521a8);
        uVar3 = getCopReg(2,in_a2);
        *puVar11 = uVar3;
        setCopReg(2,iVar5,*puVar11);
        setCopReg(2,arg2,*puVar7);
        copFunction(2,0x1e521a8);
        uVar3 = getCopReg(2,in_a2);
        *puVar11 = uVar3;
        setCopReg(2,iVar5,*puVar11);
        setCopReg(2,0x2800,MGS3_RAM(s32, 0x002063cc));
        copFunction(2,0x1e52118);
        uVar3 = getCopReg(2,iVar5);
        *puVar11 = uVar3;
        puVar6 = iVar14 + -0x50;
        setCopReg(2,iVar5,*puVar8);
        setCopReg(2,arg2,*puVar15);
        copFunction(2,0x1e521ac);
        uVar3 = getCopReg(2,in_a2);
        *puVar6 = uVar3;
        setCopReg(2,iVar5,*puVar6);
        setCopReg(2,0x2800,iVar4);
        copFunction(2,0x1e52118);
        uVar3 = getCopReg(2,iVar5);
        *puVar6 = uVar3;
        fVar23 = in_f13 - in_f12;
        iVar14 = 0xc4;
        fVar22 = fVar23 / MGS3_RAM(f32, 0x002063d0);
        fVar21 = in_f12 + fVar22;
        fVar19 = fcn_0015b730(puVar10,puVar11,puVar6);
        fVar16 = fcn_0015b730(in_f13,puVar11,puVar6);
        fVar19 = fVar19 + fVar16;
        fVar16 = fcn_0015b730(fVar21,puVar11,puVar6);
        fVar19 = fVar19 + fVar16 * MGS3_RAM(f32, 0x002063d4);
        fVar16 = MGS3_RAM(f32, 0x002063d4);
        do {
            fVar21 = fVar21 + fVar22;
            iVar14 = iVar14 + -2;
            fVar17 = fcn_0015b730(fVar21,puVar11,puVar6);
            fVar21 = fVar21 + fVar22;
            fVar19 = fVar19 + fVar17 + fVar17;
            fVar17 = fcn_0015b730(fVar21,puVar11,puVar6);
            fVar19 = fVar19 + fVar17 * fVar16;
        } while (-1 < iVar14);
        fVar16 = (fVar19 * fVar23) / MGS3_RAM(f32, 0x002063d8);
    }
    return fVar16;
}

// @addr 0x0015d298
void fcn_0015d298(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    u32 uVar3;
    int *piVar4;
    
    *piVar4 = arg1;
    if (arg1 == 0) {
        return;
    }
    do {
        uVar3 = *arg1 & 0x7000000;
        if (uVar3 == 0x3000000) {
            uVar2 = 0x1d809c;
            goto code_r0x0015d330;
        }
        if (uVar3 < 0x3000001) {
            if (uVar3 == 0x1000000) {
                uVar2 = 0x1d8094;
code_r0x0015d330:
                func_0x00155e10(uVar2,piVar4);
                arg1 = *piVar4;
            }
            else if (uVar3 == 0x2000000) {
                uVar2 = 0x1d808c;
                goto code_r0x0015d330;
            }
            uVar3 = *(arg1 + 4);
        }
        else {
            if (uVar3 == 0x4000000) {
                uVar2 = 0x1d80a4;
                goto code_r0x0015d330;
            }
            if (uVar3 == 0x7000000) {
                return;
            }
            uVar3 = *(arg1 + 4);
        }
        iVar1 = arg1 + uVar3 * 0x20 + 8;
        arg1 = iVar1;
        *piVar4 = iVar1;
    } while( true );
}

// @addr 0x0015d388
u64 fcn_0015d388(s64 arg1)

{
    
    MGS3_RAM(u32, 0x001d8088) = arg1;
    fcn_0015d298(arg1);
    return 1;
}

// @addr 0x0015d3b0
u64 fcn_0015d3b0(void)

{
    u64 *puVar1;
    
    fcn_00156238(0x1d80ac);
    fcn_00155e58(0x1d808c);
    fcn_00155e58(0x1d8094);
    fcn_00155e58(0x1d809c);
    fcn_00155e58(0x1d80a4);
    return 0;
}

// @addr 0x0015d408
u64 fcn_0015d408(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x001d8084) = fcn_0014ae20(0x50,0,0,fcn_0015d3b0,0x1d8080,fcn_0015d388);
    MGS3_RAM(u32, 0x001d8080) = 0;
    MGS3_RAM(u32, 0x001d8088) = 0;
    fcn_00155f98(0x1d80ac,8,0);
    fcn_00155cc8(0x1d808c,4);
    fcn_00155cc8(0x1d8094,4);
    fcn_00155cc8(0x1d809c,4);
    fcn_00155cc8(0x1d80a4,4);
    return 0;
}

// @addr 0x0015d6f8
u32 fcn_0015d6f8(s64 arg1)

{
    
    return *(arg1 * 0x40 + 0x21aef0 + 0x38);
}

// @addr 0x0015d770
u32 fcn_0015d770(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    *(/* sp */ 0 + -0x10) = *puVar2;
    iVar1 = fcn_0014e2d8(arg1 * 0x40 + 0x21aef0);
    return *(iVar1 + 0xc);
}

// @addr 0x0015d798
void fcn_0015d798(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 in_at;
    u64 in_v0;
    u64 in_v1;
    u64 uVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 *puVar5;
    
    puVar3 = arg1 * 0x40 + 0x21aef0;
    iVar1 = *(puVar3 + 7);
    if (iVar1 == 0) {
        *arg2 = *puVar3;
        *(arg2 + 8) = *(puVar3 + 1);
    }
    else {
        puVar4 = *(iVar1 + 0x1c);
        if (puVar4 == NULL) {
            special2((iVar1 + 0x20)[1],*(iVar1 + 0x20),0xe,9);
            special2((iVar1 + 0x30)[1],*(iVar1 + 0x30),0xe,9);
            special2((iVar1 + 0x40)[1],*(iVar1 + 0x40),0xe,9);
            uVar2 = (iVar1 + 0x50)[1];
            special2(uVar2,*(iVar1 + 0x50),0xe,9);
            setCopReg(2,in_at,*puVar3);
            setCopReg(2,in_v0,*puVar5);
            setCopReg(2,0,puVar5[2]);
            setCopReg(2,uVar2,puVar5[4]);
            setCopReg(2,arg2,puVar5[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar2 = getCopReg(2,in_at);
            *arg2 = uVar2;
        }
        else {
            setCopReg(2,in_at,*puVar3);
            setCopReg(2,in_v0,*puVar4);
            setCopReg(2,in_v1,puVar4[2]);
            setCopReg(2,puVar3,puVar4[4]);
            setCopReg(2,arg2,puVar4[6]);
            copFunction(2,0x1c111bc);
            copFunction(2,0x1c118bd);
            copFunction(2,0x1c120be);
            copFunction(2,0x1c0284b);
            uVar2 = getCopReg(2,in_at);
            *arg2 = uVar2;
        }
    }
    return;
}

// @addr 0x0015d810
u32 fcn_0015d810(s64 arg1)

{
    
    return *(arg1 * 0x40 + 0x21aef0 + 0x2c);
}

// @addr 0x0015d860
u32 fcn_0015d860(void)

{
    return MGS3_RAM(u32, 0x0021b6f0);
}

// @addr 0x0015dae8
u64 fcn_0015dae8(void)

{
    MGS3_RAM(u32, 0x0021aee0) = 0;
    return 0;
}

// @addr 0x0015daf8
void fcn_0015daf8(s64 arg1,s64 arg2)

{
    u64 *puVar1;
    f32 in_f12;
    u32 in_f20;
    
    *(puVar1 + 3) = in_f20;
    fcn_0014b820(MGS3_RAM(s32, 0x0021bc54),0,arg2);
    *(MGS3_RAM(s32, 0x0021bc54) + 0x24) = arg1;
    fcn_0014b890(in_f12,0);
    if (in_f12 == 0.0) {
        *MGS3_RAM(s32, 0x0021bc54) = *MGS3_RAM(s32, 0x0021bc54) | 0x80000;
    }
    else {
        *MGS3_RAM(s32, 0x0021bc54) = *MGS3_RAM(s32, 0x0021bc54) & 0xfff7ffff;
    }
    return;
}

// @addr 0x0015dbf8
u32 fcn_0015dbf8(void)

{
    return MGS3_RAM(u32, 0x0021bc54);
}

// @addr 0x0015dc08
u32 fcn_0015dc08(void)

{
    return MGS3_RAM(u32, 0x0021bc58);
}

// @addr 0x0015de40
u64 fcn_0015de40(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 *puVar2;
    
    fcn_0015db98(-1,arg1,arg2);
    fcn_0014e6e0();
    func_0x00153b90();
    uVar1 = 0;
    if (0 < MGS3_RAM(s32, 0x0021ba88)) {
        uVar1 = func_0x001540d8(0x21b908,MGS3_RAM(u32, 0x0021bc58));
    }
    if (MGS3_RAM(s32, 0x0021ba8c) != 0) {
        uVar1 = func_0x001540d8(MGS3_RAM(s32, 0x0021ba8c),MGS3_RAM(u32, 0x0021bc58));
    }
    return uVar1;
}

// @addr 0x0015deb0
u64 fcn_0015deb0(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    u64 extraout_at;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    u64 *puVar6;
    u64 uVar7;
    f32 in_f12;
    u32 in_f20;
    
    uVar7 = *puVar6;
    *(puVar5 + 5) = in_f20;
    uVar3 = 0;
    puVar5[4] = uVar7;
    if (in_f12 != 0.0) {
        fcn_00158fc8();
        MGS3_RAM(u32, 0x70000000) = 0;
        MGS3_RAM(u32, 0x70000018) = 0;
        MGS3_RAM(u32, 0x70000014) = 0;
        MGS3_RAM(u32, 0x7000000c) = 0x700008e0;
        MGS3_RAM(u32, 0x70000010) = 0x700023e0;
        MGS3_RAM(u32, 0x70000004) = 0x700008e0;
        MGS3_RAM(u32, 0x70000008) = 0x700023e0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        MGS3_RAM(u32, 0x70000434) = 0;
        MGS3_RAM(u32, 0x70000430) = 0;
        MGS3_RAM(u32, 0x70000848) = 0;
        fcn_00153b90();
        fcn_00155250(0x7000001c,0x70000020,0x70000024);
        uVar1 = *(arg1 + 8);
        uVar2 = *(arg1 + 4);
        MGS3_RAM(u32, 0x70000850) = 0;
        *puVar5 = *arg1;
        *(puVar5 + 4) = uVar2;
        *(puVar5 + 1) = uVar1;
        *(puVar5 + 0xc) = in_f12;
        MGS3_RAM(u32, 0x70000860) = 0;
        MGS3_RAM(u32, 0x70000838) = 0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        fcn_00159018();
        copFunction(2,0x38);
        uVar1 = getCopControlWord(2,0x7801);
        setCopReg(2,extraout_at,*puVar5);
        copFunction(2,0x138);
        iVar4 = func_0x0015e9c8(uVar1);
        if (iVar4 != 0) {
            func_0x00159838(iVar4,0xffffffffffffffff);
        }
        iVar4 = func_0x0015e9e0();
        if (iVar4 != 0) {
            func_0x00159838(iVar4,0xffffffffffffffff);
        }
        uVar3 = func_0x00159e00(0);
    }
    return uVar3;
}

// @addr 0x0015df78
{
    s64 iVar1;
    u64 *puVar2;
    u64 *puVar3;
    u64 uVar4;
    
    uVar4 = *puVar3;
    puVar2[5] = uVar4;
    uVar4 = fcn_0014d2d8(arg1 | 0x1000000U);
    iVar1 = fcn_0014d7c0(0x21ba90,uVar4);
    if (iVar1 != 0) {
        fcn_0014b6e0(iVar1,0,arg2,arg1 | 0x1000000U);
        uVar4 = fcn_0014d780(0x21ba90,iVar1);
        fcn_0014d538(uVar4,iVar1);
        MGS3_RAM(s32, 0x0021bc10) = MGS3_RAM(s32, 0x0021bc10) + 1;
    }
    return iVar1;
}

// @addr 0x0015e2b8
u32 fcn_0015e2b8(void)

{
    return MGS3_RAM(u32, 0x0021c464);
}

// @addr 0x0015e2c8
void fcn_0015e2c8(s64 arg1)

{
    
    if ((arg1 & 0x8000U) != 0) {
        return;
    }
    MGS3_RAM(u32, 0x001d7f18) = 0;
    MGS3_RAM(u32, 0x001d7f14) = 0;
    if ((arg1 & 3U) == 0) {
        if ((arg1 & 0xcU) != 0) {
            MGS3_RAM(u32, 0x001d7f14) = 4;
        }
    }
    else if ((arg1 & 0xcU) == 0) {
        MGS3_RAM(u32, 0x001d7f18) = 4;
    }
    if (arg1 == 0x10) {
        MGS3_RAM(u32, 0x001d7f18) = MGS3_RAM(u32, 0x001d7f18) | 2;
    }
    if ((arg1 & 0x10U) == 0) {
        MGS3_RAM(u32, 0x001d7f14) = MGS3_RAM(u32, 0x001d7f14) | 2;
    }
    MGS3_RAM(u32, 0x001d7f10) = 0xfffffff;
    return;
}

// @addr 0x0015e340
void fcn_0015e340(s64 arg1)

{
    s64 iVar1;
    u32 uVar2;
    
    iVar1 = MGS3_RAM(s32, 0x0021bc54) + 0x18;
    uVar2 = arg1;
    switch(*MGS3_RAM(s32, 0x0021bc54) & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
        *(iVar1 + 0x1c) = uVar2;
        return;
    case 2:
        *(iVar1 + 8) = uVar2;
        return;
    case 5:
        *(iVar1 + 0x1c) = uVar2;
    }
    return;
}

// @addr 0x0015e368
void fcn_0015e368(s64 arg1)

{
    s64 iVar1;
    u32 uVar2;
    
    iVar1 = MGS3_RAM(s32, 0x0021bc58) + 0x18;
    uVar2 = arg1;
    switch(*MGS3_RAM(s32, 0x0021bc58) & 7) {
    case 0:
    case 1:
    case 3:
    case 4:
        *(iVar1 + 0x1c) = uVar2;
        return;
    case 2:
        *(iVar1 + 8) = uVar2;
        return;
    case 5:
        *(iVar1 + 0x1c) = uVar2;
    }
    return;
}

// @addr 0x0015e4a0
u64 fcn_0015e4a0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 uVar2;
    u64 extraout_at;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    u64 *puVar6;
    u64 uVar7;
    f32 in_f12;
    u32 in_f20;
    
    uVar7 = *puVar6;
    *(puVar5 + 8) = in_f20;
    uVar3 = 0;
    puVar5[7] = uVar7;
    if (in_f12 != 0.0) {
        if (MGS3_RAM(s32, 0x001d7fa0) == 0) {
            fcn_00158fc8();
        }
        else {
            fcn_00158ff0();
        }
        MGS3_RAM(u32, 0x7000000c) = 0x700008e0;
        MGS3_RAM(u32, 0x70000010) = 0x700023e0;
        MGS3_RAM(u32, 0x70000004) = 0x700008e0;
        MGS3_RAM(u32, 0x70000008) = 0x700023e0;
        MGS3_RAM(u32, 0x70000848) = 0;
        MGS3_RAM(u32, 0x70000000) = 0;
        MGS3_RAM(u32, 0x70000018) = 0;
        MGS3_RAM(u32, 0x70000014) = 0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        MGS3_RAM(u32, 0x70000434) = 0;
        MGS3_RAM(u32, 0x70000430) = 0;
        fcn_0015e2c8(arg1);
        fcn_00155250(0x7000001c,0x70000020,0x70000024);
        uVar1 = *(arg4 + 4);
        uVar2 = *(arg4 + 8);
        *puVar5 = *arg4;
        *(puVar5 + 4) = uVar1;
        *(puVar5 + 1) = uVar2;
        MGS3_RAM(u32, 0x70000860) = 0;
        MGS3_RAM(u32, 0x70000838) = 0;
        MGS3_RAM(u32, 0x70000028) = 0;
        MGS3_RAM(u32, 0x7000002c) = 0;
        MGS3_RAM(u32, 0x70000850) = 0;
        *(puVar5 + 0xc) = in_f12;
        fcn_00159018();
        copFunction(2,0x38);
        uVar1 = getCopControlWord(2,0x7801);
        setCopReg(2,extraout_at,*puVar5);
        copFunction(2,0x138);
        iVar4 = func_0x0015e9a8(uVar1);
        if ((0 < iVar4) && ((arg1 & 10U) != 0)) {
            MGS3_RAM(u32, 0x70000864) = 0;
            uVar3 = func_0x0015e9b8();
            func_0x00159838(uVar3,arg3);
        }
        if ((arg1 & 5U) != 0) {
            func_0x00159cd8(arg2,arg3,arg4);
        }
        uVar3 = func_0x00159e00(1);
    }
    return uVar3;
}

// @addr 0x0015e588
{
    int iVar1;
    int iVar2;
    f32 *in_t0;
    u64 *puVar3;
    f32 fVar4;
    f32 fVar5;
    
    fVar5 = *arg4;
    fVar4 = *in_t0;
    if (((fVar5 != fVar4) || (*(arg4 + 4) != in_t0[1])) || (iVar1 = 0, *(arg4 + 8) != in_t0[2])) {
        iVar1 = 0;
        fcn_0015db98(arg3,arg4,in_t0);
        fcn_0014e6e0();
        fcn_0015e2c8(arg1);
        if ((0 < MGS3_RAM(s32, 0x0021bc10)) && ((arg1 & 10U) != 0)) {
            iVar1 = func_0x001540d8(0x21ba90,MGS3_RAM(u32, 0x0021bc58));
        }
        if ((arg1 & 5U) != 0) {
            iVar2 = func_0x001550c0(arg2,MGS3_RAM(u32, 0x0021bc58));
            iVar1 = iVar1 + iVar2;
        }
        fcn_0015e368(0);
    }
    return iVar1;
}

// @addr 0x0015e678
u64 fcn_0015e678(s64 arg1,s64 arg2,s64 arg3)

{
    u8 uVar1;
    int iVar2;
    u8 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    MGS3_RAM(u32, 0x0021c464) = arg1;
    iVar4 = arg2;
    iVar2 = *(arg1 + 0x60);
    while (puVar3 = iVar2, puVar3 != NULL) {
        if (0 < arg3) {
            if (puVar3 != NULL) {
                *(arg1 + 0x60) = iVar2 + iVar4;
                puVar3 = iVar2 + iVar4;
            }
        }
        do {
            if (0 < arg3) {
                if (*(puVar3 + 8) != 0) {
                    *(puVar3 + 8) = *(puVar3 + 8) + iVar4;
                }
                if (*(puVar3 + 0x10) != 0) {
                    *(puVar3 + 0x10) = *(puVar3 + 0x10) + iVar4;
                }
            }
            func_0x00156638(*(puVar3 + 0x10));
            uVar1 = *puVar3;
            puVar3 = puVar3 + 0x18;
        } while ((uVar1 & 1) == 0);
        arg1 = arg1 + 0x70;
        iVar2 = *(arg1 + 0x60);
    }
    puVar3 = *arg1;
    if (0 < arg3) {
        iVar2 = *arg1 + iVar4;
        if (puVar3 != NULL) {
            *arg1 = iVar2;
            puVar3 = iVar2;
        }
    }
    iVar2 = 0;
    if (puVar3 != NULL) {
        do {
            if (0 < arg3) {
                if (*(puVar3 + 8) != 0) {
                    *(puVar3 + 8) = *(puVar3 + 8) + iVar4;
                }
                if (*(puVar3 + 0x10) != 0) {
                    *(puVar3 + 0x10) = *(puVar3 + 0x10) + iVar4;
                }
            }
            func_0x00156638(*(puVar3 + 0x10));
            uVar1 = *puVar3;
            puVar3 = puVar3 + 0x18;
        } while ((uVar1 & 1) == 0);
        iVar2 = *arg1;
    }
    MGS3_RAM(s32, 0x0021ba8c) = iVar2;
    return 1;
}

// @addr 0x0015e7b8
u64 fcn_0015e7b8(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = arg1;
    iVar1 = func_0x0014d858(iVar2 + 8);
    if (((0 < iVar1) || (iVar1 = func_0x0014d858(iVar2 + 400), 0 < iVar1)) &&
       (iVar3 = *(arg1 + 0xb68) + 1, *(arg1 + 0xb68) = iVar3, iVar3 < 5)) {
        return 1;
    }
    func_0x0014d9a8(iVar2 + 8);
    func_0x0014d9a8(iVar2 + 400);
    func_0x0014d3c0(*(arg1 + 0x354));
    func_0x0014d3c0(*(arg1 + 0x358));
    return 0;
}

// @addr 0x0015e850
u64 fcn_0015e850(void)

{
    u64 uVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    MGS3_RAM(u32, 0x0021b904) = fcn_0014ae20(0x810,0,0,fcn_0015e7b8,0x21b900,fcn_0015e678);
    MGS3_RAM(u32, 0x0021b900) = 0;
    MGS3_RAM(u32, 0x0021c464) = 0;
    MGS3_RAM(u32, 0x0021ba8c) = 0;
    uVar1 = getCopReg(2,0);
    *puVar5 = uVar1;
    uVar1 = fcn_0014d2d8(0x1010010);
    iVar2 = func_0x0014d378(uVar1);
    MGS3_RAM(u32, 0x0021bc54) = iVar2;
    if (iVar2 != 0) {
        fcn_0014b6e0(iVar2,0,0,0x1010010);
        func_0x0014b8d8(MGS3_RAM(u32, 0x0021bc54),0,0,puVar5,puVar5,0);
    }
    uVar1 = fcn_0014d2d8(0x1010011);
    iVar2 = func_0x0014d378(uVar1);
    MGS3_RAM(u32, 0x0021bc58) = iVar2;
    if (iVar2 != 0) {
        fcn_0014b6e0(iVar2,0,0,0x1010011);
        func_0x0014ba58(MGS3_RAM(u32, 0x0021bc58),0,0,puVar5,puVar5,puVar5,0);
    }
    MGS3_RAM(u32, 0x0021bc10) = 0;
    func_0x0014d410(0x21ba90,0x10,1);
    func_0x0014d410(0x21b908,0x10,1);
    iVar4 = 0x21bc14;
    iVar3 = 0xf;
    MGS3_RAM(u32, 0x0021baa0) = 0x21bc14;
    do {
        *iVar4 = 0;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 4;
    } while (-1 < iVar3);
    return 0;
}

// @addr 0x0015e9a8
u32 fcn_0015e9a8(void)

{
    return MGS3_RAM(u32, 0x0021bc10);
}

// @addr 0x0015e9b8
u32 fcn_0015e9b8(void)

{
    return 0x21ba90;
}

// @addr 0x0015e9c8
u32 fcn_0015e9c8(void)

{
    u32 uVar1;
    
    uVar1 = 0x21b908;
    if (MGS3_RAM(s32, 0x0021ba88) == 0) {
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x0015e9e0
u32 fcn_0015e9e0(void)

{
    return MGS3_RAM(u32, 0x0021ba8c);
}

// @addr 0x0015e9f0
void fcn_0015e9f0(s64 arg1,u64 *noname_1,s64 arg2,s64 arg3)

{
    u64 uVar1;
    u32 uVar2;
    int iVar3;
    u32 uVar4;
    u64 *puVar5;
    
    iVar3 = arg1;
    if (noname_1 != NULL) {
        uVar4 = *(arg1 + 0xc) & 0x3ff;
        puVar5 = iVar3 + uVar4 * 8;
        if (uVar4 == 0) {
            uVar1 = getCopReg(2,0);
            *noname_1 = uVar1;
        }
        else {
            special2(puVar5[1],*puVar5,0xe,9);
        }
    }
    if (arg2 != 0) {
        uVar4 = *(arg1 + 0xc) >> 7 & 0x1ff8;
        if (uVar4 == 0) {
            *arg2 = 0;
        }
        else {
            *arg2 = *(iVar3 + uVar4);
        }
    }
    uVar2 = MGS3_RAM(u32, 0x00206440);
    if (arg3 != 0) {
        uVar4 = *(arg1 + 0xc) >> 0x11 & 0x1ff8;
        puVar5 = iVar3 + uVar4;
        if (uVar4 == 0) {
            *arg3 = MGS3_RAM(u32, 0x00206440);
            *(arg3 + 0xc) = uVar2;
            *(arg3 + 8) = uVar2;
            *(arg3 + 4) = uVar2;
        }
        else {
            special2(puVar5[1],*puVar5,0xe,9);
        }
        *(arg3 + 0xc) = MGS3_RAM(u32, 0x00206440);
    }
    return;
}

// @addr 0x0015eac0
{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    
    if (arg1 == 0) {
code_r0x0015eb08:
        piVar2 = NULL;
    }
    else {
        iVar1 = *(arg1 + 8);
        while ((piVar2 = arg1, iVar1 != arg2 && (piVar2 = fcn_0015eac0(*(arg1 + 4),arg2), piVar2 == NULL))) {
            arg1 = *arg1;
            if (arg1 == NULL) goto code_r0x0015eb08;
            iVar1 = *(arg1 + 8);
        }
    }
    return piVar2;
}

// @addr 0x0015eb28
{
    int iVar1;
    int *piVar2;
    s64 iVar3;
    u64 *puVar4;
    
    piVar2 = fcn_00155fb8(0x21c47c);
    if (piVar2 == NULL) {
code_r0x0015eb70:
        iVar3 = 0;
    }
    else {
        iVar1 = *piVar2;
        while (iVar3 = iVar1, *(iVar3 + 8) != arg1) {
            piVar2 = fcn_00156018(piVar2);
            if (piVar2 == NULL) goto code_r0x0015eb70;
            iVar1 = *piVar2;
        }
    }
    return iVar3;
}

// @addr 0x0015eb88
{
    s64 iVar1;
    u32 uVar2;
    int *piVar3;
    
    if (arg1 == 0) {
        if (MGS3_RAM(s32, 0x001d80c0) == NULL) {
            return MGS3_RAM(s32, 0x001d80c0);
        }
        MGS3_RAM(s32, 0x001d80c0) = *MGS3_RAM(s32, 0x001d80c0);
    }
    else {
        iVar1 = fcn_0015eb28(arg1);
        MGS3_RAM(s32, 0x001d80c0) = iVar1;
        if ((iVar1 != 0) && (*(iVar1 + 4) != 0)) {
            MGS3_RAM(s32, 0x001d80c0) = *(iVar1 + 4);
        }
    }
    piVar3 = MGS3_RAM(s32, 0x001d80c0);
    if (piVar3 != NULL) {
        uVar2 = piVar3[3];
        while ((uVar2 & 0x7fffffff) == 0) {
            MGS3_RAM(s32, 0x001d80c0) = *piVar3;
            piVar3 = MGS3_RAM(s32, 0x001d80c0);
            if (piVar3 == NULL) {
                return MGS3_RAM(s32, 0x001d80c0);
            }
            uVar2 = piVar3[3];
        }
        MGS3_RAM(s32, 0x001d80c0) = piVar3;
    }
    return MGS3_RAM(s32, 0x001d80c0);
}

// @addr 0x0015ece0
void fcn_0015ece0(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 noname_1;
    
    noname_1 = iVar1 + -0x50;
    fcn_0015e9f0(arg2,noname_1,iVar1 + -0x30,iVar1 + -0x40);
    fcn_0014b5c8(arg1,noname_1,iVar1 + -0x30,iVar1 + -0x40);
    return;
}

// @addr 0x0015ee38
bool fcn_0015ee38(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 arg1_00;
    u64 *puVar1;
    
    arg1_00 = fcn_0015eac0(MGS3_RAM(s32, 0x0021c478),arg4);
    if (arg1_00 != 0) {
        fcn_0015e9f0(arg1_00,arg1,arg2,arg3);
    }
    return arg1_00 != 0;
}

// @addr 0x0015eeb0
bool fcn_0015eeb0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    int iVar2;
    s64 arg1_00;
    
    arg1_00 = iVar2 + -0x50;
    iVar1 = fcn_0015ee38(arg1_00,iVar2 + -0x30,iVar2 + -0x40,arg2);
    if (iVar1 != 0) {
        fcn_0014b5c8(arg1,arg1_00,iVar2 + -0x30,iVar2 + -0x40);
    }
    return iVar1 != 0;
}

// @addr 0x0015ef80
void fcn_0015ef80(s64 arg1)

{
    int iVar1;
    int *piVar2;
    
    *piVar2 = arg1;
    while (arg1 != 0) {
        if ((*(arg1 + 0xc) & 0x7fffffff) == 0) {
            func_0x00156168(0x21c47c,piVar2);
            arg1 = *piVar2;
        }
        fcn_0015ef80(*(arg1 + 4));
        iVar1 = **piVar2;
        *piVar2 = iVar1;
        arg1 = iVar1;
    }
    return;
}

// @addr 0x0015eff0
void fcn_0015eff0(s64 arg1,s64 arg2)

{
    int iVar1;
    u64 *puVar2;
    
    if (arg1 != 0) {
        iVar1 = *arg1;
        while( true ) {
            if (iVar1 != 0) {
                *arg1 = iVar1 + arg2;
            }
            if (*(arg1 + 4) != 0) {
                *(arg1 + 4) = *(arg1 + 4) + arg2;
            }
            fcn_0015eff0(*(arg1 + 4),arg2);
            arg1 = *arg1;
            if (arg1 == NULL) break;
            iVar1 = *arg1;
        }
    }
    return;
}

// @addr 0x0015f058
u64 fcn_0015f058(s64 arg1,s64 arg2)

{
    s64 in_a2;
    u64 *puVar1;
    
    MGS3_RAM(s32, 0x0021c478) = arg1;
    if (0 < in_a2) {
        fcn_0015eff0(arg1,arg2);
    }
    fcn_0015ef80(MGS3_RAM(s32, 0x0021c478));
    return 1;
}

// @addr 0x0015f098
u64 fcn_0015f098(void)

{
    
    fcn_00156238(0x21c47c);
    return 0;
}

// @addr 0x0015f0c0
u64 fcn_0015f0c0(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x0021c474) = fcn_0014ae20(0x60,0x50,0,fcn_0015f098,0x21c470,fcn_0015f058);
    MGS3_RAM(u32, 0x0021c470) = 0;
    fcn_00155f98(0x21c47c,4,1);
    return 0;
}

// @addr 0x0015f130
void fcn_0015f130(s64 arg1,s64 arg2)

{
    *arg1 = *(arg2 + 0x14);
    *(arg1 + 4) = *(arg2 + 0x18);
    *(arg1 + 8) = *(arg2 + 0x1c);
    return;
}

// @addr 0x0015f150
void fcn_0015f150(s64 arg1,s64 arg2)

{
    *arg1 = *(arg2 + 8);
    *(arg1 + 4) = *(arg2 + 0xc);
    *(arg1 + 8) = *(arg2 + 0x10);
    return;
}

// @addr 0x0015f188
{
    int iVar1;
    int *piVar2;
    
    if (MGS3_RAM(s32, 0x0021c490) != 0) {
        piVar2 = MGS3_RAM(s32, 0x0021c494);
        iVar1 = *piVar2;
        while (iVar1 != 0) {
            if (iVar1 == param_1) {
                return piVar2;
            }
            piVar2 = piVar2 + 0x10;
            iVar1 = *piVar2;
        }
    }
    return NULL;
}

// @addr 0x0015f230
u64 fcn_0015f230(void)

{
    return 0;
}

// @addr 0x0015f238
u64 fcn_0015f238(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 in_a2;
    
    MGS3_RAM(s32, 0x0021c490) = 0;
    MGS3_RAM(u32, 0x0021c494) = arg1;
    iVar1 = *arg1;
    while (iVar1 != 0) {
        if (0 < in_a2) {
            *(arg1 + 0xc) = *(arg1 + 0xc) + arg2;
        }
        arg1 = arg1 + 0x10;
        MGS3_RAM(s32, 0x0021c490) = MGS3_RAM(s32, 0x0021c490) + 1;
        iVar1 = *arg1;
    }
    return 1;
}

// @addr 0x0015f290
u64 fcn_0015f290(void)

{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x0021c48c) = fcn_0014ae20(0x70,0x50,0,fcn_0015f230,0x21c488,fcn_0015f238);
    MGS3_RAM(u32, 0x0021c488) = 0;
    return 0;
}

// @addr 0x0015f588
{
    int iVar1;
    int iVar2;
    u64 uVar3;
    u64 uVar4;
    
    iVar2 = arg1;
    uVar3 = arg2 & 0x3c00000;
    iVar1 = iVar2 + 0x18c;
    if (uVar3 != 0x800000) {
        if (uVar3 < 0x800001) {
            iVar1 = iVar2 + 0xc;
            uVar4 = 0x400000;
        }
        else {
            if (uVar3 == 0x1000000) {
                return iVar2 + 0x1bc;
            }
            iVar1 = iVar2 + 0x1ec;
            uVar4 = 0x2000000;
        }
        if (uVar3 != uVar4) {
            iVar1 = 0;
        }
    }
    return iVar1;
}

// @addr 0x0015f5d8
u8 * fcn_0015f5d8(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u8 *puVar2;
    u64 *puVar3;
    
    puVar2 = fcn_0015f588(arg1,*(arg2 + 0x24));
    while ((arg2 < *(puVar2 + 8) || (*(puVar2 + 8) + 0x1b00 <= arg2))) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 0x18;
        if ((uVar1 & 1) != 0) {
            return NULL;
        }
    }
    return puVar2;
}

// @addr 0x0015f898
void fcn_0015f898(s64 arg1)

{
    s16 iVar1;
    bool bVar2;
    s64 iVar3;
    u16 uVar4;
    s64 iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    u64 *puVar9;
    
    iVar8 = arg1;
    if ((*(arg1 + 0x24) & 0x200000) != 0) {
        iVar3 = func_0x0015f5d8(0x21c498,arg1);
        if (*(iVar3 + 0xc) == -1) {
            uVar4 = 0;
            if (arg1 != 0) {
                iVar6 = iVar8 - *(iVar3 + 8);
                if (iVar6 < 0) {
                    iVar6 = iVar6 + 0xf;
                }
                uVar4 = iVar6 >> 4;
            }
            *(iVar3 + 0xc) = uVar4;
            iVar1 = *(iVar3 + 4);
        }
        else {
            iVar1 = *(iVar3 + 4);
        }
        if (iVar1 == -1) {
            iVar5 = 0;
        }
        else {
            iVar5 = *(iVar3 + 8) + iVar1 * 0x10;
        }
        bVar2 = false;
        if ((*arg1 & 0x100) == 0) {
            *arg1 = *arg1 | 0x100;
            if (iVar5 != 0) {
                iVar6 = iVar5 - iVar8;
                iVar7 = iVar8 - iVar5;
                if (iVar6 < 0) {
                    iVar6 = iVar6 + 0xf;
                }
                if (iVar7 < 0) {
                    iVar7 = iVar7 + 0xf;
                }
                *(iVar5 + 4) = iVar7 >> 4;
                *(arg1 + 8) = iVar6 >> 4;
            }
            bVar2 = true;
        }
        if (bVar2) {
            if (arg1 == 0) {
                uVar4 = 0;
            }
            else {
                iVar8 = iVar8 - *(iVar3 + 8);
                if (iVar8 < 0) {
                    iVar8 = iVar8 + 0xf;
                }
                uVar4 = iVar8 >> 4;
            }
            *(iVar3 + 4) = uVar4;
        }
        return;
    }
    iVar3 = func_0x0014cbe0(arg1,MGS3_RAM(s32, 0x0021c4a0));
    if (iVar3 != 0) {
        MGS3_RAM(s32, 0x0021c4a0) = iVar8;
    }
    return;
}

// @addr 0x0015f940
void fcn_0015f940(s64 arg1)

{
    int *piVar1;
    int iVar2;
    s64 iVar3;
    
    iVar2 = arg1 + 0x21c;
    fcn_00155c50(iVar3,iVar2);
    while (piVar1 = fcn_00155c68(iVar3), piVar1 != NULL) {
        fcn_0015f898(*piVar1);
    }
    fcn_00155ce0(iVar2);
    return;
}

// @addr 0x0015f998
void fcn_0015f998(s64 arg1)

{
    s16 iVar1;
    int iVar2;
    bool bVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    s64 iVar8;
    s64 iVar9;
    int iVar10;
    u64 *puVar11;
    
    if ((*(arg1 + 0x24) & 0x200000) == 0) {
        return;
    }
    iVar4 = func_0x0015f5d8(0x21c498,arg1);
    iVar10 = *(arg1 + 8);
    iVar5 = arg1;
    if (iVar10 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = iVar5 + iVar10 * 0x10;
    }
    iVar2 = *(arg1 + 4);
    if (iVar2 == 0) {
        iVar7 = 0;
    }
    else {
        iVar7 = iVar5 + iVar2 * 0x10;
    }
    bVar3 = false;
    if ((*arg1 & 0x100) != 0) {
        *arg1 = *arg1 & 0xfffffeff;
        if (iVar2 == 0) {
            iVar8 = 0;
        }
        else {
            iVar8 = iVar5 + iVar2 * 0x10;
        }
        if (iVar10 == 0) {
            iVar9 = 0;
        }
        else {
            iVar9 = iVar5 + iVar10 * 0x10;
        }
        if (iVar8 != 0) {
            iVar10 = 0;
            if (iVar9 != 0) {
                iVar10 = iVar9 - iVar8;
                if (iVar10 < 0) {
                    iVar10 = iVar10 + 0xf;
                }
                iVar10 = iVar10 >> 4;
            }
            *(iVar8 + 8) = iVar10;
        }
        if (iVar9 == 0) {
            *(arg1 + 8) = 0;
        }
        else {
            iVar10 = 0;
            if (iVar8 != 0) {
                iVar10 = iVar8 - iVar9;
                if (iVar10 < 0) {
                    iVar10 = iVar10 + 0xf;
                }
                iVar10 = iVar10 >> 4;
            }
            *(iVar9 + 4) = iVar10;
            *(arg1 + 8) = 0;
        }
        bVar3 = true;
        *(arg1 + 4) = 0;
    }
    if (!bVar3) {
        return;
    }
    if (*(iVar4 + 0xc) != -1) {
        if (arg1 != *(iVar4 + 8) + *(iVar4 + 0xc) * 0x10) {
            iVar1 = *(iVar4 + 4);
            goto code_r0x0014d700;
        }
        iVar10 = iVar7 - *(iVar4 + 8);
        if (iVar7 == 0) {
            *(iVar4 + 0xc) = 0xffff;
        }
        else {
            if (iVar10 < 0) {
                iVar10 = iVar10 + 0xf;
            }
            *(iVar4 + 0xc) = iVar10 >> 4;
        }
    }
    iVar1 = *(iVar4 + 4);
code_r0x0014d700:
    if ((iVar1 != -1) && (arg1 == *(iVar4 + 8) + iVar1 * 0x10)) {
        if (iVar6 == 0) {
            *(iVar4 + 4) = 0xffff;
            return;
        }
        iVar6 = iVar6 - *(iVar4 + 8);
        if (iVar6 < 0) {
            iVar6 = iVar6 + 0xf;
        }
        *(iVar4 + 4) = iVar6 >> 4;
    }
    return;
}

// @addr 0x0015f9f0
void fcn_0015f9f0(s64 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    if (param_1 != 0) {
        fcn_00155e10(0x21c6bc,puVar1);
    }
    return;
}

// @addr 0x0015fa20
void fcn_0015fa20(s64 arg1)

{
    int *piVar1;
    int iVar2;
    s64 iVar3;
    
    iVar2 = arg1 + 0x224;
    fcn_00155c50(iVar3,iVar2);
    while (piVar1 = fcn_00155c68(iVar3), piVar1 != NULL) {
        fcn_0015f998(*piVar1);
    }
    fcn_00155ce0(iVar2);
    return;
}

// @addr 0x0015fd40
void fcn_0015fd40(s64 arg1)

{
    int *piVar1;
    int iVar2;
    s64 iVar3;
    
    iVar2 = arg1 + 0x22c;
    fcn_00155c50(iVar3,iVar2);
    while (piVar1 = fcn_00155c68(iVar3), piVar1 != NULL) {
        fcn_0015fc38(*piVar1);
    }
    fcn_00155ce0(iVar2);
    return;
}
