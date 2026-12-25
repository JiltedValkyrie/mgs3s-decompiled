/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 208 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x001701c8
bool fcn_001701c8(s64 arg1)

{
    int iVar1;
    u64 in_at;
    u64 *puVar2;
    u64 *in_a1;
    u64 in_a2;
    u64 in_a3;
    
    puVar2 = arg1 + 0xc0;
    setCopControlWord(2,0x9000,0);
    setCopReg(2,in_at,*in_a1);
    setCopReg(2,arg1,*puVar2);
    setCopReg(2,in_a1,puVar2[2]);
    setCopReg(2,in_a2,puVar2[4]);
    setCopReg(2,in_a3,puVar2[6]);
    copFunction(2,0x1e121bc);
    copFunction(2,0x1e128bd);
    copFunction(2,0x1e130be);
    copFunction(2,0x1e0384b);
    copFunction(2,0x1c109ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    iVar1 = getCopControlWord(2,0x9000);
    return iVar1 != 0;
}

// @addr 0x001707a0
u64 fcn_001707a0(s64 arg1)

{
    u64 *puVar1;
    
    if (arg1 != 0) {
        fcn_00131678();
        fcn_00131160(arg1);
    }
    return 0;
}

// @addr 0x001707d8
{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    s64 iVar5;
    
    iVar2 = fcn_00190710();
    iVar3 = 0;
    iVar4 = 0x21d550;
    iVar1 = MGS3_RAM(s32, 0x0021d560);
    while( true ) {
        iVar5 = iVar4 + 0x20;
        if (iVar1 == iVar2) {
            return iVar4;
        }
        iVar3 = iVar3 + 1;
        if (7 < iVar3) break;
        iVar1 = *(iVar5 + 0x10);
        iVar4 = iVar5;
    }
    return 0;
}

// @addr 0x001708a8
void fcn_001708a8(s64 arg1)

{
    int iVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 0;
    DIntr();
    iVar3 = 0x21d550;
    iVar1 = 0x21d560;
    do {
        piVar2 = iVar1;
        iVar1 = iVar1 + 0x20;
        if (*piVar2 == arg1) {
            *(iVar3 + 0x10) = 0xffffffff;
            break;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x20;
    } while (iVar4 < 8);
    func_0x00199928();
    if (iVar4 != 8) {
        func_0x00190670(arg1);
        syscall(0);
        return;
    }
    return;
}

// @addr 0x00170940
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    DIntr();
    iVar1 = 0;
    iVar2 = 0x21d550;
    do {
        iVar3 = iVar2;
        iVar1 = iVar1 + 1;
        if (*(iVar3 + 0x10) < 0) {
            *(iVar3 + 0x10) = 0;
            fcn_00199928();
            return iVar3;
        }
        iVar2 = iVar2 + 0x20;
    } while (iVar1 < 8);
    fcn_00199928();
    return 0;
}

// @addr 0x001709a8
void fcn_001709a8(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    s64 iVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 uVar9;
    
    uVar1 = *(arg1 + 0x1c);
    *(arg1 + 0x1c) = 0;
    (**(arg1 + 0x18))(*(arg1 + 0x10),uVar1);
    uVar9 = *puVar8;
    puVar7[1] = uVar9;
    iVar2 = fcn_00190710();
    DIntr();
    iVar3 = 0;
    iVar6 = 0x21d550;
    iVar4 = 0x21d560;
    do {
        piVar5 = iVar4;
        iVar4 = iVar4 + 0x20;
        if (*piVar5 == iVar2) {
            *(iVar6 + 0x10) = 0xffffffff;
            break;
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 0x20;
    } while (iVar3 < 8);
    fcn_00199928();
    syscall(0);
    return;
}

// @addr 0x001709d8
u32 fcn_001709d8(u64 noname_0,s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 uVar2;
    u32 in_t0_lo;
    u32 in_t1_lo;
    s64 iVar3;
    
    iVar1 = fcn_00170940();
    *(iVar3 + 8) = arg3;
    *(iVar3 + 0xc) = in_t0_lo;
    *(iVar3 + 4) = 0x1709a8;
    *(iVar3 + 0x14) = arg2;
    *(iVar3 + 0x20) = 0;
    *(iVar3 + 0x10) = 0x210bf0;
    uVar2 = fcn_00190620(iVar3);
    *(iVar1 + 0x14) = arg2;
    *(iVar1 + 0x1c) = in_t1_lo;
    *(iVar1 + 0x18) = arg1;
    *(iVar1 + 0x10) = uVar2;
    StartThread(uVar2,iVar1);
    return *(iVar1 + 0x10);
}

// @addr 0x00170a88
void fcn_00170a88(void)

{
    int iVar1;
    int iVar2;
    
    iVar1 = 7;
    iVar2 = 0x21d560;
    do {
        *iVar2 = 0xffffffff;
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 0x20;
    } while (-1 < iVar1);
    return;
}

// @addr 0x00170ac0
void fcn_00170ac0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 *puVar1;
    
    fcn_00170cf8(0x206758);
    fcn_00170a88();
    fcn_001709d8(arg1,arg2,arg3,arg4);
    syscall(0);
    return;
}

// @addr 0x00170b50
void fcn_00170b50(void)

{
    int iVar1;
    s64 iVar2;
    s64 arg1;
    int *piVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 7;
    iVar2 = fcn_00190710();
    piVar3 = 0x21d560;
    iVar1 = MGS3_RAM(s32, 0x0021d560);
    while( true ) {
        arg1 = iVar1;
        piVar3 = piVar3 + 0x20;
        if ((-1 < arg1) && (arg1 != iVar2)) {
            fcn_001708a8(arg1);
        }
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) break;
        iVar1 = *piVar3;
    }
    return;
}

// @addr 0x00170ce8
void fcn_00170ce8(void)

{
    return;
}

// @addr 0x00170cf0
void fcn_00170cf0(void)

{
    return;
}

// @addr 0x00170cf8
u64 fcn_00170cf8(u64 param_1,u64 param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                  u64 param_7,u64 param_8)

{
    s64 iVar1;
    
    *(iVar1 + 8) = param_2;
    *(iVar1 + 0x10) = param_3;
    *(iVar1 + 0x18) = param_4;
    *(iVar1 + 0x20) = param_5;
    *(iVar1 + 0x28) = param_6;
    *(iVar1 + 0x30) = param_7;
    *(iVar1 + 0x38) = param_8;
    return 0;
}

// @addr 0x00170d28
u64 fcn_00170d28(u64 param_1,u64 param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                  u64 param_7,u64 param_8)

{
    s64 iVar1;
    
    *(iVar1 + 8) = param_2;
    *(iVar1 + 0x10) = param_3;
    *(iVar1 + 0x18) = param_4;
    *(iVar1 + 0x20) = param_5;
    *(iVar1 + 0x28) = param_6;
    *(iVar1 + 0x30) = param_7;
    *(iVar1 + 0x38) = param_8;
    return 0;
}

// @addr 0x00170d58
void fcn_00170d58(u64 param_1,u64 param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                 u64 param_7,u64 param_8)

{
    s64 iVar1;
    
    *(iVar1 + 8) = param_2;
    *(iVar1 + 0x10) = param_3;
    *(iVar1 + 0x18) = param_4;
    *(iVar1 + 0x20) = param_5;
    *(iVar1 + 0x28) = param_6;
    *(iVar1 + 0x30) = param_7;
    *(iVar1 + 0x38) = param_8;
    return;
}

// @addr 0x00170d80
{
    *(arg1 + 0xc) = 0;
    *(arg1 + 8) = 0;
    return arg1;
}

// @addr 0x00170dc8
{
    u32 uVar1;
    int iVar2;
    bool bVar3;
    u32 uVar4;
    int iVar5;
    s64 iVar6;
    u64 *puVar7;
    
    DIntr();
    *(arg1 + 4) = arg2;
    *(arg1 + 8) = arg3;
    uVar4 = fcn_00190710();
    *(arg1 + 0xc) = uVar4;
    uVar1 = *(arg1 + 4);
    if ((*(arg1 + 8) & 1) == 0) {
        if ((*(arg1 + 8) & 2) != 0) {
            bVar3 = true;
            if ((*arg1 & uVar1) == 0) {
                bVar3 = false;
            }
            goto code_r0x00170e28;
        }
    }
    else {
        bVar3 = true;
        if ((*arg1 & uVar1) == uVar1) goto code_r0x00170e28;
    }
    bVar3 = false;
code_r0x00170e28:
    if (bVar3) {
        if ((arg3 & 4U) != 0) {
            *arg1 = 0;
            *(arg1 + 8) = 0;
        }
        fcn_00199928();
        iVar5 = -1;
    }
    else {
        fcn_00199928();
        iVar6 = func_0x001905a0(arg4 & 0xffff,fcn_00170d90,arg1);
        iVar5 = -3;
        if (-1 < iVar6) {
            func_0x00190740();
            uVar4 = *(arg1 + 0xc);
            *(arg1 + 0xc) = 0;
            func_0x00190770(uVar4);
            iVar2 = *arg1;
            if ((arg3 & 4U) != 0) {
                DIntr();
                *arg1 = 0;
                *(arg1 + 0xc) = 0;
                *(arg1 + 8) = 0;
                fcn_00199928();
            }
            func_0x001905b0(iVar6);
            iVar5 = -2;
            if (-1 < iVar2) {
                iVar5 = iVar2;
            }
        }
    }
    return iVar5;
}

// @addr 0x00171098
void fcn_00171098(s64 arg1)

{
    u64 uVar1;
    s64 iVar2;
    code *pcVar3;
    u64 uVar4;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u64 uVar5;
    int iVar6;
    u64 *puVar7;
    u32 *puVar8;
    u64 uVar9;
    
    puVar7 = iVar6 + -0x30;
    uVar1 = fcn_00190710();
    while( true ) {
        if (arg1 < 1) {
            return;
        }
        uVar5 = 0xffff;
        if (arg1 < 0x10000) {
            uVar5 = arg1;
        }
        pcVar3 = fcn_00171070;
        arg1 = arg1 - uVar5;
        uVar4 = uVar1;
        iVar2 = fcn_001905a0(uVar5 & 0xffff);
        if (iVar2 < 0) break;
        fcn_00190740();
    }
    uVar1 = puVar7[1];
    uVar9 = puVar7[4];
    puVar8 = iVar6 + -0xc0;
    *(puVar8 + 4) = *puVar7;
    *(puVar8 + 8) = uVar1;
    *(puVar8 + 0xc) = uVar9;
    *(puVar8 + 0x22) = pcVar3;
    *(puVar8 + 0x24) = uVar4;
    *(puVar8 + 0x26) = in_a3;
    *(puVar8 + 0x28) = in_t0;
    *(puVar8 + 0x2a) = in_t1;
    *(puVar8 + 0x2c) = in_t2;
    *(puVar8 + 0x2e) = in_t3;
    *puVar8 = 0;
    iVar2 = DIntr();
    _sceSnprintf(0x193140,puVar8,0xffffffffffffffff,"Alarm set err\n",iVar6 + -0x38);
    if (iVar2 != 0) {
        fcn_00199928();
    }
    return;
}

// @addr 0x001711f0
void fcn_001711f0(void)

{
    u64 uVar1;
    u32 *puVar2;
    u32 *puVar3;
    
    fcn_00171a88();
    fcn_00171bc8();
    MGS3_RAM(s32, 0x0021d680) = 0x2021d6c0;
    fcn_00171738(1,fcn_00171140);
    do {
        uVar1 = fcn_00193400(8);
    } while ((uVar1 & 4) == 0);
    puVar2 = MGS3_RAM(s32, 0x0021d680);
    *puVar3 = 0x21d6c0;
    *puVar2 = *puVar2 | 0x880000;
    fcn_001717f0(2,8,puVar3,4,0,0,0);
    do {
    } while ((*MGS3_RAM(s32, 0x0021d680) & 0x80000) != 0);
    return;
}

// @addr 0x001712c0
u32 fcn_001712c0(void)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    
    iVar2 = 2;
    uVar1 = *MGS3_RAM(s32, 0x0021d680);
    iVar3 = MGS3_RAM(s32, 0x0021d680) + 0x30;
    do {
        iVar2 = iVar2 + -1;
        uVar1 = uVar1 | *(iVar3 + 4);
        iVar3 = iVar3 + 0x20;
    } while (-1 < iVar2);
    return uVar1;
}

// @addr 0x001712f8
u32 fcn_001712f8(s64 arg1)

{
    return *(arg1 * 0x20 + MGS3_RAM(s32, 0x0021d680) + 0x30 + 4);
}

// @addr 0x00171338
void fcn_00171338(s64 arg1)

{
    int iVar1;
    u32 in_a1_lo;
    u32 in_a2_lo;
    u32 in_a3_lo;
    u32 in_t0_lo;
    u32 in_t1_lo;
    u32 in_t2_lo;
    u32 *puVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    u32 *puVar6;
    
    iVar1 = arg1;
    puVar6[1] = in_a1_lo;
    iVar3 = MGS3_RAM(s32, 0x0021d680);
    puVar2 = MGS3_RAM(s32, 0x0021d680);
    puVar6[5] = iVar1;
    iVar4 = iVar1 * 4 + iVar3;
    puVar6[2] = 0;
    *(iVar4 + 0x80) = in_t0_lo;
    puVar6[6] = 1;
    iVar3 = iVar1 * 0x20 + iVar3;
    *puVar6 = in_a2_lo;
    *(iVar4 + 0x80 + 0xc) = in_t2_lo;
    iVar5 = iVar3 + 0x20;
    puVar6[4] = in_a3_lo;
    *(iVar5 + 8) = 0;
    puVar6[3] = in_t1_lo;
    *(iVar5 + 4) = in_a1_lo;
    *(iVar3 + 0x30 + 4) = 0x80000;
    *puVar2 = *puVar2 | 0x180000;
    fcn_001717f0(2,1,puVar6,0x20,0,0,0);
    return;
}

// @addr 0x001713e0
void fcn_001713e0(s64 arg1)

{
    int iVar1;
    u32 in_a1_lo;
    u32 in_a2_lo;
    u32 in_a3_lo;
    u32 in_t0_lo;
    u32 in_t1_lo;
    u32 in_t2_lo;
    u32 *puVar2;
    int iVar3;
    s64 iVar4;
    int iVar5;
    u32 *puVar6;
    
    iVar1 = arg1;
    puVar6[1] = in_a1_lo;
    iVar5 = MGS3_RAM(s32, 0x0021d680);
    puVar2 = MGS3_RAM(s32, 0x0021d680);
    puVar6[5] = iVar1;
    iVar3 = iVar1 * 4 + iVar5;
    puVar6[2] = 0;
    *(iVar3 + 0x80) = in_t0_lo;
    puVar6[6] = 0;
    iVar5 = iVar1 * 0x20 + iVar5;
    *puVar6 = in_a2_lo;
    *(iVar3 + 0x80 + 0xc) = in_t2_lo;
    puVar6[4] = in_a3_lo;
    iVar4 = iVar5 + 0x20;
    puVar6[3] = in_t1_lo;
    *(iVar4 + 8) = 0;
    *(iVar4 + 4) = in_a1_lo;
    *(iVar5 + 0x30 + 4) = 0x80000;
    *puVar2 = *puVar2 | 0x180000;
    fcn_001717f0(2,1,puVar6,0x20,0,0,0);
    return;
}

// @addr 0x001714a0
void fcn_001714a0(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    s64 iVar3;
    
    iVar1 = arg1;
    puVar2 = MGS3_RAM(s32, 0x0021d680);
    if (*(iVar1 * 0x20 + MGS3_RAM(s32, 0x0021d680) + 0x30 + 4) != 0) {
        *(iVar1 * 4 + MGS3_RAM(s32, 0x0021d680) + 0x80) = 0;
        *(iVar3 + 0x14) = iVar1;
        *puVar2 = *puVar2 | 0x480000;
        fcn_001717f0(2,4,iVar3,0x20,0,0,0);
    }
    return;
}

// @addr 0x00171520
void fcn_00171520(void)

{
    s64 arg1;
    u64 *puVar1;
    
    arg1 = 0;
    do {
        fcn_001714a0(arg1);
        arg1 = arg1 + 1;
    } while (arg1 < 3);
    return;
}

// @addr 0x00171558
void fcn_00171558(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    *MGS3_RAM(s32, 0x0021d680) = *MGS3_RAM(s32, 0x0021d680) | 0x380000;
    fcn_001717f0(2,3,puVar1,0x10,0,0,0);
    return;
}

// @addr 0x00171650
u32 fcn_00171650(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar1 = strlen(arg1);
    *MGS3_RAM(s32, 0x0021d680) = *MGS3_RAM(s32, 0x0021d680) | 0x680000;
    fcn_001717f0(2,6,arg1,iVar1 + 0x10U & 0xfffffff0,0,0,0);
    do {
        iVar2 = fcn_001712c0();
    } while (iVar2 != 0);
    return *(MGS3_RAM(s32, 0x0021d680) + 0x10);
}

// @addr 0x001716d8
void fcn_001716d8(void)

{
    s64 iVar1;
    
    *MGS3_RAM(s32, 0x0021d680) = *MGS3_RAM(s32, 0x0021d680) | 0xb80000;
    fcn_001717f0(2,0xb,0,0,0,0,0);
    do {
        iVar1 = fcn_001712c0();
    } while (iVar1 != 0);
    return;
}

// @addr 0x00171738
u64 fcn_00171738(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 uVar2;
    s64 iVar3;
    s64 iVar4;
    
    DIntr();
    sceSifAddCmdHandler(arg1,arg2,arg3);
    MGS3_RAM(u32, 0x001d8230) = MGS3_RAM(u32, 0x001d8230) | 1 << (arg1 & 0x1f);
    fcn_00199928();
    uVar1 = MGS3_RAM(u32, 0x001d8230);
    *(iVar4 + 0x10) = 8;
    *(iVar4 + 0x14) = uVar1;
    uVar2 = sceSifSendCmd(0xffffffff80000001,iVar4,0x18,0,0,0);
    do {
        iVar3 = fcn_00190bc0(uVar2);
    } while (-1 < iVar3);
    return 0;
}

// @addr 0x001717f0
void fcn_001717f0(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar2;
    int iVar3;
    s64 iVar4;
    
    *(iVar4 + 0xc) = noname_1;
    if (0x4c < arg3) {
        fcn_00170d28("jsifman:PACKET SIZE OVER %d\n",arg3);
    }
    if (0 < arg3) {
        for (iVar3 = arg3 >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
            *iVar2 = *arg2;
            arg2 = arg2 + 4;
            iVar2 = iVar2 + 4;
        }
    }
    do {
        iVar1 = sceSifSendCmd(arg1,iVar4,arg3 + 0x10,in_t1,in_t0,in_t2);
    } while (iVar1 == 0);
    return;
}

// @addr 0x001718d0
void fcn_001718d0(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    int iVar2;
    int iVar3;
    s64 iVar4;
    
    *(iVar4 + 0xc) = noname_1;
    if (0x4c < arg3) {
        func_0x001932d0("jsifman:PACKET SIZE OVER %d\n",arg3);
    }
    if (0 < arg3) {
        for (iVar3 = arg3 >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
            *iVar2 = *arg2;
            arg2 = arg2 + 4;
            iVar2 = iVar2 + 4;
        }
    }
    do {
        iVar1 = isceSifSendCmd(arg1,iVar4,arg3 + 0x10,in_t1,in_t0,in_t2);
    } while (iVar1 == 0);
    return;
}

// @addr 0x00171a88
u64 fcn_00171a88(void)

{
    
    if (MGS3_RAM(s32, 0x001d8234) == 0) {
        MGS3_RAM(s32, 0x001d8234) = 1;
        sceSifInitRpc(0);
        DIntr();
        fcn_00193700(0x1d8238,0x30);
        MGS3_RAM(u32, 0x001d8230) = 0;
        fcn_00199928();
    }
    return 0;
}

// @addr 0x00171bc8
u64 fcn_00171bc8(void)

{
    int iVar1;
    int iVar2;
    
    if (MGS3_RAM(s32, 0x001d8268) == 0) {
        MGS3_RAM(s32, 0x001d8268) = 1;
        iVar2 = 7;
        iVar1 = 0x21d780;
        do {
            *iVar1 = 0;
            iVar2 = iVar2 + -1;
            iVar1 = iVar1 + 0x10;
        } while (-1 < iVar2);
        MGS3_RAM(u32, 0x0021d800) = 1;
        fcn_00171738(0,0x171ae8,0x21d780);
    }
    return 0;
}

// @addr 0x00171c48
{
    int iVar1;
    int *piVar2;
    int iVar3;
    u32 uVar4;
    
    iVar1 = 0x21d780;
    iVar3 = 8;
    do {
        piVar2 = iVar1;
        iVar3 = iVar3 + -1;
        if (*piVar2 == 0) {
            *piVar2 = MGS3_RAM(u32, 0x0021d800);
            uVar4 = MGS3_RAM(u32, 0x0021d800) + 1 & 0x7fffffff;
            MGS3_RAM(u32, 0x0021d800) = 1;
            if (uVar4 != 0) {
                MGS3_RAM(u32, 0x0021d800) = uVar4;
            }
            return piVar2;
        }
        iVar1 = iVar1 + 0x10;
    } while (0 < iVar3);
    return NULL;
}

// @addr 0x00171ca0
//WARNING: Removing unreachable block (ram,0x0017183c)

void fcn_00171ca0(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 *in_a2;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 uVar5;
    
    uVar5 = *(iVar2 + -0x10);
    iVar4 = iVar2 + -0xa0;
    *(iVar4 + 0x98) = uVar5;
    *(iVar4 + 0xc) = arg2;
    iVar3 = 4;
    iVar2 = iVar2 + -0x90;
    do {
        iVar3 = iVar3 + -1;
        *iVar2 = *in_a2;
        in_a2 = in_a2 + 4;
        iVar2 = iVar2 + 4;
    } while (0 < iVar3);
    do {
        iVar1 = sceSifSendCmd(arg1,iVar4,0x20,0,0,0);
    } while (iVar1 == 0);
    return;
}

// @addr 0x00171dd0
u64 fcn_00171dd0(s64 arg1)

{
    u64 uVar1;
    u32 *puVar2;
    u32 uVar3;
    
    uVar1 = 0xfffffffffffffffe;
    if (arg1 != 0) {
        puVar2 = *(arg1 + 0x1c);
        if (puVar2 == NULL) {
            uVar1 = 0xfffffffffffffffe;
        }
        else {
            *(arg1 + 0x14) = 0;
            uVar3 = 7;
            *(arg1 + 8) = 0;
            *(arg1 + 0x18) = 0;
            if (puVar2[3] == 0) {
                uVar3 = 0;
            }
            *puVar2 = uVar3;
            fcn_00172608(puVar2[5],arg1,0);
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x00171e30
u64 fcn_00171e30(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    
    iVar1 = *(*(arg1 + 0x1c) + 0x14);
    if (iVar1 != 0) {
        fcn_001730b0(iVar1,arg1);
    }
    *(arg1 + 0x1c) = 0;
    return 0;
}

// @addr 0x00171f70
//WARNING: Removing unreachable block (ram,0x00171ef0)
//WARNING: Removing unreachable block (ram,0x00171f0c)

u64 fcn_00171f70(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    uVar6 = *puVar5;
    puVar4[2] = uVar6;
    if (arg2 != 0) {
        if (*arg2 != '1') {
            return 0xfffffffffffffffa;
        }
        if (arg3 == 0x2c) {
            if (arg1 == 0) {
                return 0xfffffffffffffffe;
            }
            iVar1 = *(arg1 + 0x28);
            *(arg1 + 0x18) = 0;
            *(arg1 + 0x1c) = iVar1;
            *(arg1 + 0x28) = iVar1 + 0x18;
            *(iVar1 + 0x14) = 0;
            *(iVar1 + 0xc) = 0;
            iVar3 = *(arg1 + 0x1c);
            *(iVar3 + 0x10) = 0xf;
            uVar6 = 0;
            if (*(iVar3 + 0xc) == 0) {
                uVar6 = 0x172460;
            }
            iVar2 = func_0x00172690(arg1,uVar6,0x8000);
            *(iVar3 + 0x14) = iVar2;
            if (iVar2 == 0) {
                fcn_00171e30(arg1);
                return 0xfffffffffffffffc;
            }
            fcn_00171dd0(arg1);
            return 0;
        }
    }
    return 0xfffffffffffffffa;
}

// @addr 0x00171f90
//WARNING: Removing unreachable block (ram,0x001720dc)


{
    u8 uVar1;
    int iVar2;
    s64 iVar3;
    u32 *puVar4;
    u32 uVar5;
    s64 iVar6;
    u64 *puVar7;
    
    if ((arg1 != 0) && (puVar4 = *(arg1 + 0x1c), puVar4 != NULL)) {
        iVar6 = -5;
        if (arg2 != 4) {
            iVar6 = 0;
        }
        iVar3 = -5;
        if (*arg1 != 0) {
            do {
                switch(*puVar4) {
                case 0:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    iVar2 = *arg1;
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    uVar1 = *iVar2;
                    puVar4[1] = uVar1;
                    *arg1 = iVar2 + 1;
                    if ((uVar1 & 0xf) == 8) {
                        puVar4 = *(arg1 + 0x1c);
                        if ((puVar4[1] >> 4) + 8 <= puVar4[4]) {
                            *puVar4 = 1;
                            iVar3 = iVar6;
                            goto code_r0x001720a4;
                        }
                        goto code_r0x001720f8;
                    }
                    puVar4 = *(arg1 + 0x1c);
                    goto code_r0x00172058;
                case 1:
code_r0x001720a4:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    uVar1 = **arg1;
                    *arg1 = *arg1 + 1;
                    if ((puVar4[1] * 0x100 + uVar1) % 0x1f != 0) {
code_r0x001720f8:
                        *puVar4 = 0xd;
                        *(arg1 + 0x18) = 0x206798;
                        puVar4[1] = 5;
                        iVar3 = iVar6;
                        goto code_r0x00172074;
                    }
                    if ((uVar1 & 0x20) != 0) {
                        *puVar4 = 2;
                        iVar3 = iVar6;
                        goto code_r0x00172134;
                    }
                    uVar5 = 7;
code_r0x00172128:
                    *puVar4 = uVar5;
                    iVar3 = iVar6;
                    break;
                case 2:
code_r0x00172134:
                    if (*(arg1 + 4) != 0) {
                        iVar2 = *arg1;
                        *(arg1 + 4) = *(arg1 + 4) + -1;
                        *(arg1 + 8) = *(arg1 + 8) + 1;
                        puVar4[2] = *iVar2 << 0x18;
                        puVar4 = *(arg1 + 0x1c);
                        *arg1 = iVar2 + 1;
                        *puVar4 = 3;
                        iVar3 = iVar6;
code_r0x00172178:
                        if (*(arg1 + 4) != 0) {
                            iVar2 = *arg1;
                            *(arg1 + 4) = *(arg1 + 4) + -1;
                            *(arg1 + 8) = *(arg1 + 8) + 1;
                            puVar4[2] = puVar4[2] + *iVar2 * 0x10000;
                            puVar4 = *(arg1 + 0x1c);
                            *arg1 = iVar2 + 1;
                            *puVar4 = 4;
                            iVar3 = iVar6;
code_r0x001721c4:
                            if (*(arg1 + 4) != 0) {
                                iVar2 = *arg1;
                                *(arg1 + 4) = *(arg1 + 4) + -1;
                                *(arg1 + 8) = *(arg1 + 8) + 1;
                                puVar4[2] = puVar4[2] + *iVar2 * 0x100;
                                puVar4 = *(arg1 + 0x1c);
                                *arg1 = iVar2 + 1;
                                *puVar4 = 5;
                                iVar3 = iVar6;
code_r0x00172210:
                                if (*(arg1 + 4) != 0) {
                                    *(arg1 + 4) = *(arg1 + 4) + -1;
                                    iVar2 = *arg1;
                                    *(arg1 + 8) = *(arg1 + 8) + 1;
                                    puVar4[2] = puVar4[2] + *iVar2;
                                    *arg1 = iVar2 + 1;
                                    iVar2 = *(arg1 + 0x1c);
                                    *iVar2 = 6;
                                    *(arg1 + 0x20) = iVar2[2];
                                    return 2;
                                }
                            }
                        }
                    }
                    return iVar3;
                case 3:
                    goto code_r0x00172178;
                case 4:
                    goto code_r0x001721c4;
                case 5:
                    goto code_r0x00172210;
                case 6:
                    *puVar4 = 0xd;
                    *(arg1 + 0x18) = 0x206798;
                    puVar4[1] = 0;
                    return -2;
                case 7:
                    iVar3 = func_0x001726f8(puVar4[5],arg1,iVar3);
                    if (iVar3 != -3) {
                        if (iVar3 == 0) {
                            iVar3 = iVar6;
                        }
                        if (iVar3 != 1) {
                            return iVar3;
                        }
                        fcn_00172608(*(*(arg1 + 0x1c) + 0x14),arg1,*(arg1 + 0x1c) + 4);
                        puVar4 = *(arg1 + 0x1c);
                        uVar5 = 0xc;
                        if (puVar4[3] == 0) {
                            *puVar4 = 8;
                            iVar3 = iVar6;
                            goto code_r0x00172300;
                        }
                        goto code_r0x00172128;
                    }
                    iVar2 = *(arg1 + 0x1c);
                    iVar2[1] = 0;
                    *iVar2 = 0xd;
                    iVar3 = -3;
                    goto code_r0x00172074;
                case 8:
code_r0x00172300:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    iVar2 = *arg1;
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    puVar4[2] = *iVar2 << 0x18;
                    puVar4 = *(arg1 + 0x1c);
                    *arg1 = iVar2 + 1;
                    *puVar4 = 9;
                    iVar3 = iVar6;
                case 9:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    iVar2 = *arg1;
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    puVar4[2] = puVar4[2] + *iVar2 * 0x10000;
                    puVar4 = *(arg1 + 0x1c);
                    *arg1 = iVar2 + 1;
                    *puVar4 = 10;
                    iVar3 = iVar6;
code_r0x00172390:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    iVar2 = *arg1;
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    puVar4[2] = puVar4[2] + *iVar2 * 0x100;
                    puVar4 = *(arg1 + 0x1c);
                    *arg1 = iVar2 + 1;
                    *puVar4 = 0xb;
                    iVar3 = iVar6;
code_r0x001723dc:
                    if (*(arg1 + 4) == 0) {
                        return iVar3;
                    }
                    *(arg1 + 4) = *(arg1 + 4) + -1;
                    iVar2 = *arg1;
                    *(arg1 + 8) = *(arg1 + 8) + 1;
                    puVar4[2] = puVar4[2] + *iVar2;
                    *arg1 = iVar2 + 1;
                    puVar4 = *(arg1 + 0x1c);
                    if (puVar4[1] == puVar4[2]) {
                        *puVar4 = 0xc;
code_r0x00171fd4:
                        return 1;
                    }
code_r0x00172058:
                    *puVar4 = 0xd;
                    *(arg1 + 0x18) = 0x206798;
                    puVar4[1] = 5;
                    iVar3 = iVar6;
code_r0x00172074:
                    puVar4 = *(arg1 + 0x1c);
                    break;
                case 10:
                    goto code_r0x00172390;
                case 0xb:
                    goto code_r0x001723dc;
                case 0xc:
                    goto code_r0x00171fd4;
                case 0xd:
                    return -3;
                default:
                    goto code_r0x00171fd4;
                }
            } while( true );
        }
    }
code_r0x00171fd4:
    return -2;
}

// @addr 0x00172460
u32 fcn_00172460(s64 arg1,s64 arg2,s64 arg3)

{
    u8 *puVar1;
    u8 *puVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar6;
    u8 *puVar7;
    u8 *puVar8;
    u32 uVar9;
    u64 uVar10;
    u64 uVar11;
    s64 iVar12;
    s64 iVar13;
    s64 iVar14;
    s64 iVar15;
    s64 iVar16;
    s64 iVar17;
    s64 iVar18;
    s64 iVar19;
    s64 iVar20;
    s64 iVar21;
    s64 iVar22;
    s64 iVar23;
    s64 iVar24;
    s64 iVar25;
    s64 iVar26;
    s64 iVar27;
    u64 *puVar28;
    
    iVar12 = arg1 >> 0x10;
    uVar11 = arg1 & 0xffff;
    uVar9 = 1;
    if (arg2 != 0) {
        while (arg3 != 0) {
            uVar10 = 0x15b0;
            if (arg3 < 0x15b1) {
                uVar10 = arg3;
            }
            arg3 = arg3 - uVar10;
            for (; 0xf < uVar10; uVar10 = uVar10 + -0x10) {
                iVar13 = uVar11 + *arg2;
                iVar14 = iVar13 + *(arg2 + 1);
                iVar15 = iVar14 + *(arg2 + 2);
                iVar16 = iVar15 + *(arg2 + 3);
                puVar1 = arg2 + 8;
                puVar2 = arg2 + 9;
                iVar17 = iVar16 + *(arg2 + 4);
                puVar3 = arg2 + 10;
                puVar4 = arg2 + 0xb;
                iVar18 = iVar17 + *(arg2 + 5);
                puVar5 = arg2 + 0xc;
                puVar6 = arg2 + 0xd;
                iVar19 = iVar18 + *(arg2 + 6);
                puVar7 = arg2 + 0xe;
                puVar8 = arg2 + 0xf;
                iVar20 = iVar19 + *(arg2 + 7);
                arg2 = arg2 + 0x10;
                iVar21 = iVar20 + *puVar1;
                iVar22 = iVar21 + *puVar2;
                iVar23 = iVar22 + *puVar3;
                iVar24 = iVar23 + *puVar4;
                iVar25 = iVar24 + *puVar5;
                iVar26 = iVar25 + *puVar6;
                iVar27 = iVar26 + *puVar7;
                uVar11 = iVar27 + *puVar8;
                iVar12 = iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 +
                         iVar22 + iVar23 + iVar24 + iVar25 + iVar26 + iVar27 + uVar11;
            }
            if (uVar10 != 0) {
                do {
                    uVar10 = uVar10 + -1;
                    uVar11 = uVar11 + *arg2;
                    arg2 = arg2 + 1;
                    iVar12 = iVar12 + uVar11;
                } while (uVar10 != 0);
            }
            uVar11 = func_0x001853f8(uVar11,0xfff1);
            iVar12 = func_0x001853f8(iVar12,0xfff1);
        }
        uVar9 = iVar12 << 0x10 | uVar11;
    }
    return uVar9;
}

// @addr 0x00172608
void fcn_00172608(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    if (arg3 != 0) {
        *arg3 = *(arg1 + 0x3c);
    }
    if (*arg1 == 6) {
        func_0x00173840(*(arg1 + 4));
        uVar1 = *(arg1 + 0x28);
    }
    else {
        uVar1 = *(arg1 + 0x28);
    }
    *arg1 = 0;
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x30) = uVar1;
    *(arg1 + 0x34) = uVar1;
    if (*(arg1 + 0x38) != NULL) {
        uVar1 = (**(arg1 + 0x38))(0,0,0);
        *(arg1 + 0x3c) = uVar1;
        *(arg2 + 0x20) = uVar1;
    }
    return;
}

// @addr 0x00172690
u32 * fcn_00172690(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    u32 *arg1_00;
    u64 *puVar3;
    
    iVar1 = *(arg1 + 0x28);
    arg1_00 = iVar1;
    arg1_00[0xe] = arg2;
    arg1_00[10] = iVar1 + 0x2d40;
    iVar2 = iVar1 + 0x2d40 + arg3;
    arg1_00[9] = iVar1 + 0x40;
    arg1_00[0xb] = iVar2;
    *(arg1 + 0x28) = iVar2;
    *arg1_00 = 0;
    fcn_00172608(arg1_00,arg1,0);
    return arg1_00;
}

// @addr 0x001730b0
u64 fcn_001730b0(s64 arg1,s64 arg2)

{
    
    fcn_00172608(arg1,arg2,0);
    return 0;
}

// @addr 0x001730d0
u64 fcn_001730d0(void)

{
    return 0xb240;
}

// @addr 0x001730d8
u64 fcn_001730d8(u8 param_1,u8 param_2,u32 param_3,u32 param_4)

{
    MGS3_RAM(u32, 0x0021d840) = 0;
    MGS3_RAM(u32, 0x0021d850) = param_1;
    MGS3_RAM(u32, 0x0021d851) = param_2;
    MGS3_RAM(u32, 0x0021d854) = param_3;
    MGS3_RAM(u32, 0x0021d858) = param_4;
    return 0x21d840;
}

// @addr 0x00173100
//WARNING: Possible PIC construction at 0x001737c0: Changing call to branch
//WARNING: Possible PIC construction at 0x001735e8: Changing call to branch
//WARNING: Removing unreachable block (ram,0x001737c8)
//WARNING: Removing unreachable block (ram,0x001737d8)
//WARNING: Removing unreachable block (ram,0x001737d0)
//WARNING: Removing unreachable block (ram,0x001735f0)
//WARNING: Removing unreachable block (ram,0x001736a8)
//WARNING: Removing unreachable block (ram,0x00173604)
//WARNING: Removing unreachable block (ram,0x0017360c)
//WARNING: Removing unreachable block (ram,0x00173614)
//WARNING: Removing unreachable block (ram,0x00173620)
//WARNING: Removing unreachable block (ram,0x001736a0)
//WARNING: Removing unreachable block (ram,0x00173630)
//WARNING: Removing unreachable block (ram,0x00173634)
//WARNING: Removing unreachable block (ram,0x0017363c)


{
    u8 uVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    u32 uVar5;
    u8 *puVar6;
    u32 uVar7;
    u8 *puVar8;
    u8 uVar9;
    int iVar10;
    u8 *puVar11;
    u8 *puVar12;
    int iVar13;
    u64 uVar14;
    u64 uVar15;
    u32 uVar16;
    u32 uVar17;
    u64 uVar18;
    u32 *puVar19;
    int iVar20;
    u8 *puVar21;
    u32 uVar22;
    int iVar23;
    u64 *puVar24;
    u64 *puVar25;
    u64 uVar26;
    
    puVar24 = iVar23;
    iVar10 = *(arg1 + 0x34);
    puVar6 = iVar10;
    puVar19 = *(arg1 + 4);
    puVar21 = *arg2;
    uVar22 = *(arg2 + 4);
    uVar18 = *(arg1 + 0x20);
    uVar14 = *(arg1 + 0x1c);
    if (puVar6 < *(arg1 + 0x30)) {
        uVar5 = (*(arg1 + 0x30) - iVar10) - 1;
    }
    else {
        uVar5 = *(arg1 + 0x2c) - iVar10;
    }
code_r0x00173160:
    uVar4 = uVar18;
    iVar13 = uVar14;
    iVar20 = puVar21;
    iVar10 = puVar6;
    uVar15 = arg1;
    switch(*puVar19) {
    case 0:
        if (uVar5 < 0x102) {
            uVar17 = *(puVar19 + 4);
code_r0x00173234:
            puVar19[3] = uVar17;
            puVar19[2] = puVar19[5];
            *puVar19 = 1;
            goto code_r0x00173248;
        }
        if (uVar22 < 10) {
            uVar17 = *(puVar19 + 4);
            goto code_r0x00173234;
        }
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar13 = *arg2;
        iVar2 = *(arg2 + 8);
        *arg2 = iVar20;
        *(arg2 + 4) = uVar22;
        *(arg1 + 0x34) = iVar10;
        *(arg2 + 8) = iVar2 + (iVar20 - iVar13);
        arg3 = func_0x00173848(*(puVar19 + 4),*(puVar19 + 0x11),puVar19[5],puVar19[6],arg1,arg2);
        iVar10 = *(arg1 + 0x34);
        puVar6 = iVar10;
        puVar21 = *arg2;
        uVar22 = *(arg2 + 4);
        uVar18 = *(arg1 + 0x20);
        uVar14 = *(arg1 + 0x1c);
        if (puVar6 < *(arg1 + 0x30)) {
            uVar5 = (*(arg1 + 0x30) - iVar10) - 1;
        }
        else {
            uVar5 = *(arg1 + 0x2c) - iVar10;
        }
        uVar4 = 7;
        if (arg3 == 0) {
            uVar17 = *(puVar19 + 4);
            goto code_r0x00173234;
        }
        if (arg3 != 1) {
            uVar4 = 9;
        }
code_r0x00173228:
        *puVar19 = uVar4;
        goto code_r0x00173160;
    case 1:
code_r0x00173248:
        uVar17 = uVar18;
        iVar10 = puVar19[3];
        if (uVar14 < iVar10) {
code_r0x00173258:
            uVar7 = uVar14;
            if (uVar22 != 0) goto code_r0x00173260;
            *(arg1 + 0x20) = uVar18;
code_r0x00173398:
            uVar4 = SUB84(puVar6,0);
            *(arg1 + 0x1c) = uVar7;
            iVar23 = *(arg2 + 8);
            iVar10 = puVar21 - *arg2;
            *arg2 = puVar21;
            *(arg2 + 4) = 0;
            goto code_r0x001733bc;
        }
code_r0x00173288:
        puVar8 = puVar19[2] + (uVar17 & *(iVar10 * 4 + 0x1d9378)) * 8;
        uVar1 = *puVar8;
        iVar10 = uVar14 - puVar8[1];
        uVar14 = iVar10;
        uVar17 = uVar17 >> (puVar8[1] & 0x1f);
        uVar18 = uVar17;
        if (uVar1 == 0) {
            uVar4 = *(puVar8 + 4);
            *puVar19 = 6;
            puVar19[2] = uVar4;
        }
        else {
            if ((uVar1 & 0x10) == 0) {
                if ((uVar1 & 0x40) == 0) {
                    puVar19[3] = uVar1;
                    goto code_r0x00173384;
                }
                uVar4 = 7;
                if ((uVar1 & 0x20) != 0) goto code_r0x00173228;
                *(arg1 + 0x20) = uVar17;
                goto code_r0x00173310;
            }
            puVar19[2] = uVar1 & 0xf;
            *puVar19 = 2;
            puVar19[1] = *(puVar8 + 4);
        }
        goto code_r0x00173160;
    case 2:
        uVar17 = puVar19[2];
        while( true ) {
            uVar16 = uVar18;
            uVar7 = uVar14;
            if (uVar17 <= uVar14) break;
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar16;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar14 = uVar7 + 8;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
        }
        uVar14 = uVar7 - uVar17;
        uVar7 = *(uVar17 * 4 + 0x1d9378);
        puVar19[3] = *(puVar19 + 0x11);
        puVar19[2] = puVar19[6];
        puVar19[1] = puVar19[1] + (uVar16 & uVar7);
        *puVar19 = 3;
        uVar18 = uVar16 >> (uVar17 & 0x1f);
    case 3:
        uVar17 = uVar18;
        while (uVar7 = uVar14, uVar14 < puVar19[3]) {
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar18;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
            uVar17 = uVar18;
            uVar14 = uVar7 + 8;
        }
        puVar8 = puVar19[2] + (uVar17 & *(puVar19[3] * 4 + 0x1d9378)) * 8;
        uVar1 = *puVar8;
        iVar10 = uVar7 - puVar8[1];
        uVar14 = iVar10;
        uVar17 = uVar17 >> (puVar8[1] & 0x1f);
        uVar18 = uVar17;
        if ((uVar1 & 0x10) == 0) {
            if ((uVar1 & 0x40) != 0) {
                *(arg1 + 0x20) = uVar17;
code_r0x00173310:
                uVar4 = SUB84(puVar6,0);
                *(arg1 + 0x1c) = iVar10;
                iVar10 = *arg2;
                iVar23 = *(arg2 + 8);
                arg3 = -3;
                *arg2 = puVar21;
                *puVar19 = 9;
                *(arg2 + 4) = uVar22;
                *(arg2 + 8) = iVar23 + (puVar21 - iVar10);
                *(arg2 + 0x18) = 0x206858;
                goto code_r0x00173350;
            }
            puVar19[3] = uVar1;
code_r0x00173384:
            puVar19[2] = puVar8 + *(puVar8 + 4) * 8;
        }
        else {
            puVar19[2] = uVar1 & 0xf;
            *puVar19 = 4;
            puVar19[3] = *(puVar8 + 4);
        }
        goto code_r0x00173160;
    case 4:
        uVar17 = puVar19[2];
        while( true ) {
            uVar16 = uVar18;
            uVar7 = uVar14;
            if (uVar17 <= uVar14) break;
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar16;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar14 = uVar7 + 8;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
        }
        uVar14 = uVar7 - uVar17;
        uVar7 = *(uVar17 * 4 + 0x1d9378);
        *puVar19 = 5;
        uVar18 = uVar16 >> (uVar17 & 0x1f);
        puVar19[3] = puVar19[3] + (uVar16 & uVar7);
    case 5:
        uVar17 = puVar19[3];
        uVar7 = iVar10 - *(arg1 + 0x28);
        if (uVar7 < uVar17) {
            iVar10 = *(arg1 + 0x2c) - (uVar17 - uVar7);
        }
        else {
            iVar10 = iVar10 - uVar17;
        }
        0 = iVar10;
        if (puVar19[1] == 0) {
            *puVar19 = 0;
        }
        else {
            do {
                if (uVar5 == 0) {
                    if (puVar6 == *(arg1 + 0x2c)) {
                        iVar10 = *(arg1 + 0x30);
                        iVar13 = *(arg1 + 0x28);
                        puVar11 = iVar13;
                        if (iVar10 != puVar11) {
                            puVar6 = puVar11;
                            if (puVar11 < iVar10) {
                                uVar5 = (iVar10 - iVar13) - 1;
                            }
                            else {
                                uVar5 = *(arg1 + 0x2c) - iVar13;
                            }
                        }
                    }
                    if (uVar5 == 0) {
                        *(arg1 + 0x34) = puVar6;
                        uVar26 = 0x1735f0;
                        goto code_r0x001743e0;
                    }
                    uVar9 = *0;
                }
                else {
                    uVar9 = *0;
                }
                arg3 = 0;
                uVar5 = uVar5 - 1;
                *puVar6 = uVar9;
                0 = 0 + 1;
                puVar6 = puVar6 + 1;
                if (unaff_s1 == *(arg1 + 0x2c)) {
                    0 = *(arg1 + 0x28);
                }
                iVar10 = puVar19[1];
                puVar19[1] = iVar10 + -1;
            } while (iVar10 + -1 != 0);
            *puVar19 = 0;
        }
        goto code_r0x00173160;
    case 6:
        if (uVar5 == 0) {
            if (puVar6 == *(arg1 + 0x2c)) {
                iVar10 = *(arg1 + 0x30);
                iVar2 = *(arg1 + 0x28);
                puVar11 = iVar2;
                if (iVar10 != puVar11) {
                    puVar6 = puVar11;
                    if (puVar11 < iVar10) {
                        uVar5 = (iVar10 - iVar2) - 1;
                    }
                    else {
                        uVar5 = *(arg1 + 0x2c) - iVar2;
                    }
                }
            }
            if (uVar5 == 0) {
                *(arg1 + 0x34) = puVar6;
                arg3 = func_0x001743e0(arg1,arg2,arg3);
                iVar10 = *(arg1 + 0x34);
                puVar6 = iVar10;
                iVar2 = *(arg1 + 0x30);
                puVar11 = iVar2;
                if (puVar6 < puVar11) {
                    iVar3 = *(arg1 + 0x2c);
                    uVar5 = (iVar2 - iVar10) - 1;
                }
                else {
                    iVar3 = *(arg1 + 0x2c);
                    uVar5 = iVar3 - iVar10;
                }
                if (puVar6 == iVar3) {
                    iVar10 = *(arg1 + 0x28);
                    puVar12 = iVar10;
                    if (puVar11 != puVar12) {
                        puVar6 = puVar12;
                        if (puVar12 < puVar11) {
                            uVar5 = (iVar2 - iVar10) - 1;
                        }
                        else {
                            uVar5 = iVar3 - iVar10;
                        }
                    }
                }
                if (uVar5 == 0) {
                    *(arg1 + 0x20) = uVar4;
                    *(arg1 + 0x1c) = iVar13;
                    iVar10 = *arg2;
                    break;
                }
                uVar9 = *(puVar19 + 2);
            }
            else {
                uVar9 = *(puVar19 + 2);
            }
        }
        else {
            uVar9 = *(puVar19 + 2);
        }
        arg3 = 0;
        uVar5 = uVar5 - 1;
        *puVar6 = uVar9;
        *puVar19 = 0;
        puVar6 = puVar6 + 1;
        goto code_r0x00173160;
    case 7:
        goto code_r0x001737a0;
    case 8:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = 1;
        break;
    case 9:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = -3;
        break;
    default:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = -2;
    }
    uVar4 = SUB84(puVar6,0);
    iVar23 = *(arg2 + 8);
    iVar10 = iVar20 - iVar10;
    *arg2 = iVar20;
    *(arg2 + 4) = uVar22;
code_r0x001733bc:
    *(arg2 + 8) = iVar23 + iVar10;
code_r0x00173350:
    *(arg1 + 0x34) = uVar4;
    uVar14 = *puVar24;
    0 = puVar24[1];
    uVar18 = puVar24[3];
    puVar19 = puVar24[4];
    puVar21 = puVar24[5];
    uVar26 = puVar24[8];
    uVar15 = puVar24[2];
    goto code_r0x001743e0;
code_r0x00173260:
    uVar1 = *puVar21;
    arg3 = 0;
    uVar22 = uVar22 - 1;
    puVar21 = puVar21 + 1;
    uVar14 = uVar7 + 8;
    uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
    uVar17 = uVar18;
    if (iVar10 <= uVar14) goto code_r0x00173288;
    goto code_r0x00173258;
code_r0x001737a0:
    *(arg1 + 0x34) = iVar10;
    if (7 < uVar14) {
        uVar14 = iVar13 + -8;
        puVar21 = iVar20 + -1;
    }
    uVar26 = 0x1737c8;
code_r0x001743e0:
    puVar25 = iVar23 + -0x40;
    *puVar25 = uVar14;
    puVar25[2] = uVar15;
    puVar25[3] = uVar18;
    puVar25[5] = puVar21;
    puVar25[4] = puVar19;
    puVar25[6] = uVar26;
    uVar22 = *(arg1 + 0x30);
    uVar5 = *(arg1 + 0x34) - uVar22;
    iVar10 = *(arg2 + 0xc);
    if (*(arg1 + 0x34) < uVar22) {
        uVar5 = *(arg1 + 0x2c) - uVar22;
    }
    uVar17 = *(arg2 + 0x10);
    if (uVar17 < uVar5) {
        uVar5 = uVar17;
    }
    if ((uVar5 != 0) && (arg3 == -5)) {
        arg3 = 0;
    }
    *(arg2 + 0x10) = uVar17 - uVar5;
    iVar23 = *(arg1 + 0x38);
    *(arg2 + 0x14) = *(arg2 + 0x14) + uVar5;
    if (iVar23 != NULL) {
        uVar4 = (*iVar23)(*(arg1 + 0x3c),uVar22,uVar5);
        *(arg1 + 0x3c) = uVar4;
        *(arg2 + 0x20) = uVar4;
    }
    iVar23 = uVar22 + uVar5;
    memcpy(iVar10,uVar22,uVar5);
    iVar10 = iVar10 + uVar5;
    if (iVar23 == *(arg1 + 0x2c)) {
        iVar13 = *(arg1 + 0x28);
        iVar23 = *(arg1 + 0x34);
        if (*(arg1 + 0x34) == *(arg1 + 0x2c)) {
            *(arg1 + 0x34) = iVar13;
            iVar23 = iVar13;
        }
        uVar22 = *(arg2 + 0x10);
        uVar5 = iVar23 - iVar13;
        if (uVar22 < iVar23 - iVar13) {
            uVar5 = uVar22;
        }
        if ((uVar5 != 0) && (arg3 == -5)) {
            arg3 = 0;
        }
        *(arg2 + 0x10) = uVar22 - uVar5;
        iVar23 = *(arg1 + 0x38);
        *(arg2 + 0x14) = *(arg2 + 0x14) + uVar5;
        if (iVar23 != NULL) {
            uVar4 = (*iVar23)(*(arg1 + 0x3c),iVar13,uVar5);
            *(arg1 + 0x3c) = uVar4;
            *(arg2 + 0x20) = uVar4;
        }
        iVar23 = iVar13 + uVar5;
        memcpy(iVar10,iVar13,uVar5);
        iVar10 = iVar10 + uVar5;
    }
    *(arg2 + 0xc) = iVar10;
    *(arg1 + 0x30) = iVar23;
    return arg3;
}

// @addr 0x00173840
void fcn_00173840(void)

{
    return;
}

// @addr 0x00173848
u64 fcn_00173848(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 uVar1;
    u32 uVar2;
    u32 uVar3;
    int iVar4;
    u8 *puVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;
    s64 in_t0;
    int *in_t1;
    u32 uVar9;
    u32 uVar10;
    int iVar11;
    u8 *puVar12;
    u64 uVar13;
    u32 uVar14;
    u32 uVar15;
    u32 uVar16;
    int iVar17;
    u8 *puVar18;
    u64 *puVar19;
    
    puVar18 = *in_t1;
    iVar17 = *(in_t0 + 0x34);
    puVar5 = iVar17;
    uVar10 = in_t1[1];
    uVar16 = *(in_t0 + 0x20);
    uVar6 = *(in_t0 + 0x1c);
    if (puVar5 < *(in_t0 + 0x30)) {
        uVar7 = (*(in_t0 + 0x30) - iVar17) - 1;
    }
    else {
        uVar7 = *(in_t0 + 0x2c) - iVar17;
    }
    uVar2 = *(arg1 * 4 + 0x1d9378);
    uVar3 = *(arg2 * 4 + 0x1d9378);
    do {
        if (uVar6 < 0x14) {
            do {
                uVar1 = *puVar18;
                uVar10 = uVar10 - 1;
                uVar9 = uVar6 & 0x1f;
                puVar18 = puVar18 + 1;
                uVar6 = uVar6 + 8;
                uVar16 = uVar16 | uVar1 << uVar9;
            } while (uVar6 < 0x14);
        }
        puVar12 = arg3 + (uVar16 & uVar2) * 8;
        uVar9 = *puVar12;
        iVar17 = puVar5;
        if (uVar9 == 0) {
code_r0x00173bec:
            uVar7 = uVar7 - 1;
            uVar6 = uVar6 - puVar12[1];
            uVar16 = uVar16 >> (puVar12[1] & 0x1f);
            *puVar5 = puVar12[4];
            puVar5 = iVar17 + 1;
        }
        else {
            uVar1 = puVar12[1];
            while( true ) {
                uVar6 = uVar6 - uVar1;
                uVar16 = uVar16 >> (uVar1 & 0x1f);
                if ((uVar9 & 0x10) != 0) break;
                if ((uVar9 & 0x40) != 0) {
                    if ((uVar9 & 0x20) == 0) {
                        iVar11 = in_t1[1];
                        goto code_r0x00173b58;
                    }
                    iVar17 = in_t1[1];
                    iVar11 = *in_t1;
                    uVar13 = 1;
                    goto code_r0x00173a88;
                }
                puVar12 = puVar12 + *(puVar12 + 4) * 8 + (uVar16 & *(uVar9 * 4 + 0x1d9378)) * 8;
                uVar9 = *puVar12;
                if (uVar9 == 0) goto code_r0x00173bec;
                uVar1 = puVar12[1];
            }
            uVar9 = uVar9 & 0xf;
            uVar6 = uVar6 - uVar9;
            uVar8 = *(puVar12 + 4) + (uVar16 & *(uVar9 * 4 + 0x1d9378));
            uVar16 = uVar16 >> uVar9;
            if (uVar6 < 0xf) {
                do {
                    uVar1 = *puVar18;
                    uVar10 = uVar10 - 1;
                    uVar9 = uVar6 & 0x1f;
                    puVar18 = puVar18 + 1;
                    uVar6 = uVar6 + 8;
                    uVar16 = uVar16 | uVar1 << uVar9;
                } while (uVar6 < 0xf);
            }
            iVar11 = arg4 + (uVar16 & uVar3) * 8;
            while( true ) {
                puVar12 = iVar11;
                uVar1 = *puVar12;
                uVar6 = uVar6 - puVar12[1];
                uVar16 = uVar16 >> (puVar12[1] & 0x1f);
                if ((uVar1 & 0x10) != 0) break;
                if ((uVar1 & 0x40) != 0) {
                    iVar11 = in_t1[1];
code_r0x00173b58:
                    iVar4 = *in_t1;
                    uVar13 = 0xfffffffffffffffd;
                    *(in_t0 + 0x20) = uVar16;
                    uVar16 = iVar11 - uVar10;
                    if (uVar6 >> 3 < iVar11 - uVar10) {
                        uVar16 = uVar6 >> 3;
                    }
                    in_t1[6] = 0x206888;
                    iVar11 = puVar18 - uVar16;
                    *in_t1 = iVar11;
                    *(in_t0 + 0x34) = iVar17;
                    *(in_t0 + 0x1c) = uVar6 + uVar16 * -8;
                    in_t1[1] = uVar10 + uVar16;
                    iVar17 = in_t1[2] + (iVar11 - iVar4);
                    goto code_r0x00173ac4;
                }
                iVar11 = iVar11 + *(puVar12 + 4) * 8 + (uVar16 & *(uVar1 * 4 + 0x1d9378)) * 8;
            }
            uVar9 = uVar1 & 0xf;
            if (uVar6 < uVar9) {
                do {
                    uVar1 = *puVar18;
                    uVar10 = uVar10 - 1;
                    uVar14 = uVar6 & 0x1f;
                    puVar18 = puVar18 + 1;
                    uVar6 = uVar6 + 8;
                    uVar16 = uVar16 | uVar1 << uVar14;
                } while (uVar6 < uVar9);
            }
            uVar6 = uVar6 - uVar9;
            uVar15 = iVar17 - *(in_t0 + 0x28);
            uVar7 = uVar7 - uVar8;
            uVar14 = *(puVar12 + 4) + (uVar16 & *(uVar9 * 4 + 0x1d9378));
            uVar16 = uVar16 >> uVar9;
            if (uVar15 < uVar14) {
                uVar14 = uVar14 - uVar15;
                puVar12 = *(in_t0 + 0x2c) - uVar14;
                if (uVar14 < uVar8) {
                    uVar8 = uVar8 - uVar14;
                    do {
                        uVar14 = uVar14 - 1;
                        *puVar5 = *puVar12;
                        puVar12 = puVar12 + 1;
                        puVar5 = puVar5 + 1;
                    } while (uVar14 != 0);
                    puVar12 = *(in_t0 + 0x28);
                }
            }
            else {
                iVar11 = iVar17 - uVar14;
                uVar8 = uVar8 - 2;
                *puVar5 = *iVar11;
                *(iVar17 + 1) = *(iVar11 + 1);
                puVar12 = iVar11 + 2;
                puVar5 = iVar17 + 2;
            }
            do {
                uVar8 = uVar8 - 1;
                *puVar5 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar5 = puVar5 + 1;
            } while (uVar8 != 0);
        }
    } while ((0x101 < uVar7) && (9 < uVar10));
    iVar17 = in_t1[1];
    iVar11 = *in_t1;
    uVar13 = 0;
code_r0x00173a88:
    *(in_t0 + 0x20) = uVar16;
    uVar16 = iVar17 - uVar10;
    if (uVar6 >> 3 < iVar17 - uVar10) {
        uVar16 = uVar6 >> 3;
    }
    iVar17 = puVar18 - uVar16;
    *in_t1 = iVar17;
    *(in_t0 + 0x1c) = uVar6 + uVar16 * -8;
    *(in_t0 + 0x34) = puVar5;
    in_t1[1] = uVar10 + uVar16;
    iVar17 = in_t1[2] + (iVar17 - iVar11);
code_r0x00173ac4:
    in_t1[2] = iVar17;
    return uVar13;
}

// @addr 0x00173c30
u64 fcn_00173c30(int *param_1,u32 param_2,u64 param_3,u32 param_4,u32 param_5,u32 param_6,
                  u32 *param_7,int param_8)

{
    u32 uVar1;
    int iVar2;
    u64 uVar3;
    u32 uVar4;
    u32 uVar5;
    int iVar6;
    u32 uVar7;
    int iVar8;
    u32 uVar9;
    u32 uVar10;
    int iVar11;
    u32 uVar12;
    u32 uVar13;
    int *piVar14;
    u32 uVar15;
    u32 uVar16;
    int iVar17;
    s64 iVar18;
    u32 *puVar19;
    u64 uVar20;
    u8 uVar21;
    int iVar22;
    int *piVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    u32 *puVar27;
    u32 *puVar28;
    
    iVar26 = iVar8 + -0x140;
    puVar27 = iVar26;
    special2(param_3,0,0,0x13);
    *puVar27 = 0;
    iVar6 = *iVar8;
    puVar27[1] = 0;
    puVar27[0x34] = param_4;
    special2(iVar6,0,0,0x11);
    puVar27[2] = 0;
    puVar27[0x35] = param_5;
    puVar27[3] = 0;
    puVar27[0x36] = param_6;
    puVar27[4] = 0;
    puVar27[5] = 0;
    puVar27[6] = 0;
    puVar27[7] = 0;
    puVar27[8] = 0;
    puVar27[9] = 0;
    puVar27[10] = 0;
    puVar27[0xb] = 0;
    puVar27[0xc] = 0;
    puVar27[0xd] = 0;
    puVar27[0xe] = 0;
    puVar27[0xf] = 0;
    uVar1 = puVar27[0x52];
    puVar28 = uVar1;
    piVar14 = param_1;
    uVar15 = param_2;
    do {
        iVar6 = *piVar14;
        uVar15 = uVar15 - 1;
        piVar14 = piVar14 + 4;
        piVar23 = iVar6 * 4 + iVar26;
        *piVar23 = *piVar23 + 1;
    } while (uVar15 != 0);
    if (*puVar27 == param_2) {
        uVar1 = puVar27[0x36];
        uVar3 = 0;
        *param_7 = 0;
        *uVar1 = 0;
    }
    else {
        uVar15 = 1;
        piVar14 = iVar8 + -0x13c;
        iVar6 = *piVar14;
        while ((piVar14 = piVar14 + 4, iVar6 == 0 && (uVar15 = uVar15 + 1, uVar15 < 0x10))) {
            iVar6 = *piVar14;
        }
        uVar4 = 0xf;
        piVar14 = iVar8 + -0x104;
        uVar9 = *param_7;
        if (*param_7 < uVar15) {
            uVar9 = uVar15;
        }
        iVar6 = *piVar14;
        while ((piVar14 = piVar14 + -4, iVar6 == 0 && (uVar4 = uVar4 - 1, uVar4 != 0))) {
            iVar6 = *piVar14;
        }
        if (uVar4 < uVar9) {
            uVar9 = uVar4;
        }
        iVar6 = 1 << (uVar15 & 0x1f);
        *param_7 = uVar9;
        if (uVar15 < uVar4) {
            iVar22 = uVar15 * 4 + iVar26;
            uVar10 = uVar15;
            do {
                piVar14 = iVar22;
                iVar22 = iVar22 + 4;
                if (iVar6 - *piVar14 < 0) {
                    return 0xfffffffffffffffd;
                }
                uVar10 = uVar10 + 1;
                iVar6 = (iVar6 - *piVar14) * 2;
            } while (uVar10 < uVar4);
        }
        piVar14 = uVar4 * 4 + iVar26;
        iVar22 = *piVar14;
        iVar6 = iVar6 - iVar22;
        uVar3 = 0xfffffffffffffffd;
        if (-1 < iVar6) {
            puVar27[0x25] = 0;
            *piVar14 = iVar22 + iVar6;
            iVar25 = iVar8 + -0x13c;
            iVar11 = 0;
            iVar22 = uVar4 - 1;
            iVar8 = iVar8 + -0xa8;
            if (iVar22 != 0) {
                do {
                    iVar22 = iVar22 + -1;
                    iVar11 = iVar11 + *iVar25;
                    iVar25 = iVar25 + 4;
                    *iVar8 = iVar11;
                    iVar8 = iVar8 + 4;
                } while (iVar22 != 0);
            }
            uVar10 = 0;
            iVar8 = *param_1;
            while( true ) {
                param_1 = param_1 + 4;
                iVar18 = iVar8 * 4 + iVar26;
                if (iVar8 != 0) {
                    iVar8 = *(iVar18 + 0x90);
                    *(iVar18 + 0x90) = iVar8 + 1;
                    *(iVar8 * 4 + uVar1) = uVar10;
                }
                uVar10 = uVar10 + 1;
                if (param_2 <= uVar10) break;
                iVar8 = *param_1;
            }
            puVar27[0x14] = 0;
            iVar8 = *(uVar4 * 4 + iVar26 + 0x90);
            uVar5 = 0;
            iVar22 = -1;
            puVar27[0x24] = 0;
            uVar10 = -uVar9;
            iVar11 = 0;
            uVar7 = 0;
            if (uVar15 <= uVar4) {
                iVar25 = uVar15 << 2;
                do {
                    iVar24 = *(iVar25 + iVar26) + -1;
                    if (iVar24 != -1) {
                        puVar27[0x38] = uVar15 - 1;
                        puVar27[0x37] = uVar1 + iVar8 * 4;
                        do {
                            if (uVar10 + uVar9 < uVar15) {
                                iVar18 = iVar22 * 4 + iVar26;
                                uVar16 = uVar10 + uVar9;
                                do {
                                    uVar10 = uVar16;
                                    uVar12 = uVar15 - uVar10;
                                    uVar16 = 1 << (uVar12 & 0x1f);
                                    uVar7 = uVar4 - uVar10;
                                    if (uVar9 < uVar4 - uVar10) {
                                        uVar7 = uVar9;
                                    }
                                    iVar18 = iVar18 + 4;
                                    iVar22 = iVar22 + 1;
                                    uVar13 = uVar12;
                                    if (iVar24 + 1U < uVar16) {
                                        iVar11 = iVar26 + iVar25;
                                        iVar17 = (uVar16 - iVar24) + -1;
                                        if (uVar7 <= uVar12) goto code_r0x00173f70;
                                        uVar13 = uVar12 + 1;
                                        piVar14 = special2(0,0,0,0x10);
                                        if (uVar13 < uVar7) {
                                            do {
                                                iVar11 = iVar11 + 4;
                                                uVar16 = iVar17 * 2;
                                                iVar17 = uVar16 - *iVar11;
                                                if (uVar16 <= *iVar11) break;
                                                uVar13 = uVar13 + 1;
                                            } while (uVar13 < uVar7);
                                            goto code_r0x00173f70;
                                        }
                                    }
                                    else {
code_r0x00173f70:
                                        piVar14 = special2(0,0,0,0x10);
                                    }
                                    uVar7 = 1 << (uVar13 & 0x1f);
                                    iVar11 = *piVar14;
                                    uVar16 = iVar11 + uVar7;
                                    if (0x5a0 < uVar16) {
                                        return 0xfffffffffffffffc;
                                    }
                                    iVar17 = iVar22 * 4;
                                    puVar19 = special2(0,0,0,0x10);
                                    *puVar19 = uVar16;
                                    iVar11 = param_8 + iVar11 * 8;
                                    *(iVar18 + 0x50) = iVar11;
                                    if (iVar22 == 0) {
                                        *puVar27[0x36] = iVar11;
                                    }
                                    else {
                                        iVar2 = *(iVar18 + 0x4c);
                                        *(puVar27 + 0x10) = uVar13;
                                        *(puVar27 + 0x41) = uVar9;
                                        uVar16 = uVar5 >> (uVar10 - uVar9 & 0x1f);
                                        *(iVar18 + 0x90) = uVar5;
                                        puVar19 = uVar16 * 8 + iVar2;
                                        puVar27[0x11] = (iVar11 - iVar2 >> 3) - uVar16;
                                        *puVar19 = puVar27[0x10];
                                        puVar19[1] = puVar27[0x11];
                                    }
                                    uVar16 = uVar10 + uVar9;
                                } while (uVar10 + uVar9 < uVar15);
                            }
                            else {
                                uVar12 = uVar15 - uVar10;
                                iVar17 = iVar22 << 2;
                            }
                            *(puVar27 + 0x41) = uVar12;
                            if (puVar28 < puVar27[0x37]) {
                                uVar16 = *puVar28;
                                uVar20 = special2(0,0,0,0x12);
                                if (uVar16 < uVar20) {
                                    uVar21 = 0x60;
                                    if (uVar16 < 0x100) {
                                        uVar21 = 0;
                                    }
                                    *(puVar27 + 0x10) = uVar21;
                                    puVar27[0x11] = *puVar28;
                                    puVar28 = puVar28 + 4;
                                }
                                else {
                                    *(puVar27 + 0x10) = *((uVar16 - uVar20) * 4 + puVar27[0x35]) + 'P';
                                    uVar16 = *puVar28;
                                    puVar28 = puVar28 + 4;
                                    puVar27[0x11] = *((uVar16 - uVar20) * 4 + puVar27[0x34]);
                                }
                            }
                            else {
                                *(puVar27 + 0x10) = 0xc0;
                            }
                            for (uVar16 = uVar5 >> (uVar10 & 0x1f); uVar16 < uVar7;
                                uVar16 = uVar16 + (1 << (uVar12 & 0x1f))) {
                                puVar19 = uVar16 * 8 + iVar11;
                                *puVar19 = puVar27[0x10];
                                puVar19[1] = puVar27[0x11];
                            }
                            uVar16 = 1 << (puVar27[0x38] & 0x1f);
                            if ((uVar5 & uVar16) != 0) {
                                for (uVar5 = uVar5 ^ uVar16; uVar16 = uVar16 >> 1, (uVar5 & uVar16) != 0;
                                    uVar5 = uVar5 ^ uVar16) {
                                }
                            }
                            uVar5 = uVar5 ^ uVar16;
                            if ((uVar5 & (1 << (uVar10 & 0x1f)) - 1U) != *(iVar17 + iVar26 + 0x90)) {
                                do {
                                    iVar22 = iVar22 + -1;
                                    uVar10 = uVar10 - uVar9;
                                } while ((uVar5 & (1 << (uVar10 & 0x1f)) - 1U) != *(iVar22 * 4 + iVar26 + 0x90));
                            }
                            iVar24 = iVar24 + -1;
                        } while (iVar24 != -1);
                    }
                    uVar15 = uVar15 + 1;
                    iVar25 = uVar15 * 4;
                } while (uVar15 <= uVar4);
            }
            if ((iVar6 == 0) || (uVar3 = 0xfffffffffffffffb, uVar4 == 1)) {
                uVar3 = 0;
            }
        }
    }
    return uVar3;
}

// @addr 0x001741b8
{
    s64 iVar1;
    s64 in_t0;
    int iVar2;
    int *piVar3;
    
    piVar3 = iVar2 + -0x90;
    *piVar3 = iVar2 + -0x30;
    piVar3[2] = iVar2 + -0x80;
    piVar3[0x18] = 0;
    iVar1 = fcn_00173c30(noname_0,0x13,0x13,0,0,arg2,arg1,arg3);
    if (iVar1 != -3) {
        if (iVar1 == -5) {
            iVar1 = -3;
        }
        else {
            if (*arg1 != 0) {
                return iVar1;
            }
            iVar1 = -3;
        }
    }
    *(in_t0 + 0x18) = 0x206a88;
    return iVar1;
}

// @addr 0x00174248
{
    s64 iVar1;
    int *in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    int iVar2;
    int *piVar3;
    
    piVar3 = iVar2 + -0x4f0;
    piVar3[0x124] = 0;
    *piVar3 = iVar2 + -0x60;
    piVar3[2] = iVar2 + -0x4e0;
    iVar1 = fcn_00173c30(arg3,arg1,0x101,0x206898,0x206918,in_t1,arg4);
    if ((iVar1 == 0) && (*arg4 != 0)) {
        *piVar3 = iVar2 + -0x60;
        piVar3[2] = iVar2 + -0x4e0;
        iVar1 = fcn_00173c30(arg3 + arg1 * 4,arg2,0,0x206998,0x206a10,in_t2,in_t0,in_t3);
        if (iVar1 == 0) {
            if (*in_t0 != 0) {
                return 0;
            }
            if (arg1 < 0x102) {
                return 0;
            }
        }
        if (iVar1 == -3) goto code_r0x001742f4;
        if (iVar1 != -5) goto code_r0x001742e8;
    }
    else {
        if (iVar1 == -3) goto code_r0x001742f4;
code_r0x001742e8:
        if (iVar1 == -4) {
            return -4;
        }
    }
    iVar1 = -3;
code_r0x001742f4:
    *(piVar3[0x13c] + 0x18) = 0x206a88;
    return iVar1;
}

// @addr 0x001743a8
u64 fcn_001743a8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    *arg1 = MGS3_RAM(u32, 0x001d8270);
    *arg3 = 0x1d8278;
    *arg2 = MGS3_RAM(u32, 0x001d8274);
    *arg4 = 0x1d9278;
    return 0;
}

// @addr 0x001743e0
//WARNING: Possible PIC construction at 0x001737c0: Changing call to branch
//WARNING: Possible PIC construction at 0x001735e8: Changing call to branch
//WARNING: Removing unreachable block (ram,0x001737c8)
//WARNING: Removing unreachable block (ram,0x001737d8)
//WARNING: Removing unreachable block (ram,0x001737d0)
//WARNING: Removing unreachable block (ram,0x001735f0)
//WARNING: Removing unreachable block (ram,0x001736a8)
//WARNING: Removing unreachable block (ram,0x00173604)
//WARNING: Removing unreachable block (ram,0x0017360c)
//WARNING: Removing unreachable block (ram,0x00173614)
//WARNING: Removing unreachable block (ram,0x00173620)
//WARNING: Removing unreachable block (ram,0x001736a0)
//WARNING: Removing unreachable block (ram,0x00173630)
//WARNING: Removing unreachable block (ram,0x00173634)
//WARNING: Removing unreachable block (ram,0x0017363c)


{
    u8 uVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    u32 uVar5;
    u8 *puVar6;
    u32 uVar7;
    u8 *puVar8;
    u8 uVar9;
    int iVar10;
    u8 *puVar11;
    u8 *puVar12;
    int iVar13;
    u64 uVar14;
    u64 uVar15;
    u32 uVar16;
    u32 uVar17;
    u64 uVar18;
    u32 *puVar19;
    int iVar20;
    u8 *puVar21;
    u32 uVar22;
    int iVar23;
    u64 *puVar24;
    u64 *puVar25;
    u64 uVar26;
    
    puVar24 = iVar23;
    iVar10 = *(arg1 + 0x34);
    puVar6 = iVar10;
    puVar19 = *(arg1 + 4);
    puVar21 = *arg2;
    uVar22 = *(arg2 + 4);
    uVar18 = *(arg1 + 0x20);
    uVar14 = *(arg1 + 0x1c);
    if (puVar6 < *(arg1 + 0x30)) {
        uVar5 = (*(arg1 + 0x30) - iVar10) - 1;
    }
    else {
        uVar5 = *(arg1 + 0x2c) - iVar10;
    }
code_r0x00173160:
    uVar4 = uVar18;
    iVar13 = uVar14;
    iVar20 = puVar21;
    iVar10 = puVar6;
    uVar15 = arg1;
    switch(*puVar19) {
    case 0:
        if (uVar5 < 0x102) {
            uVar17 = *(puVar19 + 4);
code_r0x00173234:
            puVar19[3] = uVar17;
            puVar19[2] = puVar19[5];
            *puVar19 = 1;
            goto code_r0x00173248;
        }
        if (uVar22 < 10) {
            uVar17 = *(puVar19 + 4);
            goto code_r0x00173234;
        }
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar13 = *arg2;
        iVar2 = *(arg2 + 8);
        *arg2 = iVar20;
        *(arg2 + 4) = uVar22;
        *(arg1 + 0x34) = iVar10;
        *(arg2 + 8) = iVar2 + (iVar20 - iVar13);
        arg3 = fcn_00173848(*(puVar19 + 4),*(puVar19 + 0x11),puVar19[5],puVar19[6]);
        iVar10 = *(arg1 + 0x34);
        puVar6 = iVar10;
        puVar21 = *arg2;
        uVar22 = *(arg2 + 4);
        uVar18 = *(arg1 + 0x20);
        uVar14 = *(arg1 + 0x1c);
        if (puVar6 < *(arg1 + 0x30)) {
            uVar5 = (*(arg1 + 0x30) - iVar10) - 1;
        }
        else {
            uVar5 = *(arg1 + 0x2c) - iVar10;
        }
        uVar4 = 7;
        if (arg3 == 0) {
            uVar17 = *(puVar19 + 4);
            goto code_r0x00173234;
        }
        if (arg3 != 1) {
            uVar4 = 9;
        }
code_r0x00173228:
        *puVar19 = uVar4;
        goto code_r0x00173160;
    case 1:
code_r0x00173248:
        uVar17 = uVar18;
        iVar10 = puVar19[3];
        if (uVar14 < iVar10) {
code_r0x00173258:
            uVar7 = uVar14;
            if (uVar22 != 0) goto code_r0x00173260;
            *(arg1 + 0x20) = uVar18;
code_r0x00173398:
            uVar4 = SUB84(puVar6,0);
            *(arg1 + 0x1c) = uVar7;
            iVar23 = *(arg2 + 8);
            iVar10 = puVar21 - *arg2;
            *arg2 = puVar21;
            *(arg2 + 4) = 0;
            goto code_r0x001733bc;
        }
code_r0x00173288:
        puVar8 = puVar19[2] + (uVar17 & *(iVar10 * 4 + 0x1d9378)) * 8;
        uVar1 = *puVar8;
        iVar10 = uVar14 - puVar8[1];
        uVar14 = iVar10;
        uVar17 = uVar17 >> (puVar8[1] & 0x1f);
        uVar18 = uVar17;
        if (uVar1 == 0) {
            uVar4 = *(puVar8 + 4);
            *puVar19 = 6;
            puVar19[2] = uVar4;
        }
        else {
            if ((uVar1 & 0x10) == 0) {
                if ((uVar1 & 0x40) == 0) {
                    puVar19[3] = uVar1;
                    goto code_r0x00173384;
                }
                uVar4 = 7;
                if ((uVar1 & 0x20) != 0) goto code_r0x00173228;
                *(arg1 + 0x20) = uVar17;
                goto code_r0x00173310;
            }
            puVar19[2] = uVar1 & 0xf;
            *puVar19 = 2;
            puVar19[1] = *(puVar8 + 4);
        }
        goto code_r0x00173160;
    case 2:
        uVar17 = puVar19[2];
        while( true ) {
            uVar16 = uVar18;
            uVar7 = uVar14;
            if (uVar17 <= uVar14) break;
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar16;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar14 = uVar7 + 8;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
        }
        uVar14 = uVar7 - uVar17;
        uVar7 = *(uVar17 * 4 + 0x1d9378);
        puVar19[3] = *(puVar19 + 0x11);
        puVar19[2] = puVar19[6];
        puVar19[1] = puVar19[1] + (uVar16 & uVar7);
        *puVar19 = 3;
        uVar18 = uVar16 >> (uVar17 & 0x1f);
    case 3:
        uVar17 = uVar18;
        while (uVar7 = uVar14, uVar14 < puVar19[3]) {
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar18;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
            uVar17 = uVar18;
            uVar14 = uVar7 + 8;
        }
        puVar8 = puVar19[2] + (uVar17 & *(puVar19[3] * 4 + 0x1d9378)) * 8;
        uVar1 = *puVar8;
        iVar10 = uVar7 - puVar8[1];
        uVar14 = iVar10;
        uVar17 = uVar17 >> (puVar8[1] & 0x1f);
        uVar18 = uVar17;
        if ((uVar1 & 0x10) == 0) {
            if ((uVar1 & 0x40) != 0) {
                *(arg1 + 0x20) = uVar17;
code_r0x00173310:
                uVar4 = SUB84(puVar6,0);
                *(arg1 + 0x1c) = iVar10;
                iVar10 = *arg2;
                iVar23 = *(arg2 + 8);
                arg3 = -3;
                *arg2 = puVar21;
                *puVar19 = 9;
                *(arg2 + 4) = uVar22;
                *(arg2 + 8) = iVar23 + (puVar21 - iVar10);
                *(arg2 + 0x18) = 0x206858;
                goto code_r0x00173350;
            }
            puVar19[3] = uVar1;
code_r0x00173384:
            puVar19[2] = puVar8 + *(puVar8 + 4) * 8;
        }
        else {
            puVar19[2] = uVar1 & 0xf;
            *puVar19 = 4;
            puVar19[3] = *(puVar8 + 4);
        }
        goto code_r0x00173160;
    case 4:
        uVar17 = puVar19[2];
        while( true ) {
            uVar16 = uVar18;
            uVar7 = uVar14;
            if (uVar17 <= uVar14) break;
            if (uVar22 == 0) {
                *(arg1 + 0x20) = uVar16;
                goto code_r0x00173398;
            }
            uVar1 = *puVar21;
            arg3 = 0;
            uVar22 = uVar22 - 1;
            puVar21 = puVar21 + 1;
            uVar14 = uVar7 + 8;
            uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
        }
        uVar14 = uVar7 - uVar17;
        uVar7 = *(uVar17 * 4 + 0x1d9378);
        *puVar19 = 5;
        uVar18 = uVar16 >> (uVar17 & 0x1f);
        puVar19[3] = puVar19[3] + (uVar16 & uVar7);
    case 5:
        uVar17 = puVar19[3];
        uVar7 = iVar10 - *(arg1 + 0x28);
        if (uVar7 < uVar17) {
            iVar10 = *(arg1 + 0x2c) - (uVar17 - uVar7);
        }
        else {
            iVar10 = iVar10 - uVar17;
        }
        0 = iVar10;
        if (puVar19[1] == 0) {
            *puVar19 = 0;
        }
        else {
            do {
                if (uVar5 == 0) {
                    if (puVar6 == *(arg1 + 0x2c)) {
                        iVar10 = *(arg1 + 0x30);
                        iVar13 = *(arg1 + 0x28);
                        puVar11 = iVar13;
                        if (iVar10 != puVar11) {
                            puVar6 = puVar11;
                            if (puVar11 < iVar10) {
                                uVar5 = (iVar10 - iVar13) - 1;
                            }
                            else {
                                uVar5 = *(arg1 + 0x2c) - iVar13;
                            }
                        }
                    }
                    if (uVar5 == 0) {
                        *(arg1 + 0x34) = puVar6;
                        uVar26 = 0x1735f0;
                        goto code_r0x001743e0;
                    }
                    uVar9 = *0;
                }
                else {
                    uVar9 = *0;
                }
                arg3 = 0;
                uVar5 = uVar5 - 1;
                *puVar6 = uVar9;
                0 = 0 + 1;
                puVar6 = puVar6 + 1;
                if (unaff_s1 == *(arg1 + 0x2c)) {
                    0 = *(arg1 + 0x28);
                }
                iVar10 = puVar19[1];
                puVar19[1] = iVar10 + -1;
            } while (iVar10 + -1 != 0);
            *puVar19 = 0;
        }
        goto code_r0x00173160;
    case 6:
        if (uVar5 == 0) {
            if (puVar6 == *(arg1 + 0x2c)) {
                iVar10 = *(arg1 + 0x30);
                iVar2 = *(arg1 + 0x28);
                puVar11 = iVar2;
                if (iVar10 != puVar11) {
                    puVar6 = puVar11;
                    if (puVar11 < iVar10) {
                        uVar5 = (iVar10 - iVar2) - 1;
                    }
                    else {
                        uVar5 = *(arg1 + 0x2c) - iVar2;
                    }
                }
            }
            if (uVar5 == 0) {
                *(arg1 + 0x34) = puVar6;
                arg3 = func_0x001743e0(arg1,arg2,arg3);
                iVar10 = *(arg1 + 0x34);
                puVar6 = iVar10;
                iVar2 = *(arg1 + 0x30);
                puVar11 = iVar2;
                if (puVar6 < puVar11) {
                    iVar3 = *(arg1 + 0x2c);
                    uVar5 = (iVar2 - iVar10) - 1;
                }
                else {
                    iVar3 = *(arg1 + 0x2c);
                    uVar5 = iVar3 - iVar10;
                }
                if (puVar6 == iVar3) {
                    iVar10 = *(arg1 + 0x28);
                    puVar12 = iVar10;
                    if (puVar11 != puVar12) {
                        puVar6 = puVar12;
                        if (puVar12 < puVar11) {
                            uVar5 = (iVar2 - iVar10) - 1;
                        }
                        else {
                            uVar5 = iVar3 - iVar10;
                        }
                    }
                }
                if (uVar5 == 0) {
                    *(arg1 + 0x20) = uVar4;
                    *(arg1 + 0x1c) = iVar13;
                    iVar10 = *arg2;
                    break;
                }
                uVar9 = *(puVar19 + 2);
            }
            else {
                uVar9 = *(puVar19 + 2);
            }
        }
        else {
            uVar9 = *(puVar19 + 2);
        }
        arg3 = 0;
        uVar5 = uVar5 - 1;
        *puVar6 = uVar9;
        *puVar19 = 0;
        puVar6 = puVar6 + 1;
        goto code_r0x00173160;
    case 7:
        goto code_r0x001737a0;
    case 8:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = 1;
        break;
    case 9:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = -3;
        break;
    default:
        *(arg1 + 0x20) = uVar4;
        *(arg1 + 0x1c) = iVar13;
        iVar10 = *arg2;
        arg3 = -2;
    }
    uVar4 = SUB84(puVar6,0);
    iVar23 = *(arg2 + 8);
    iVar10 = iVar20 - iVar10;
    *arg2 = iVar20;
    *(arg2 + 4) = uVar22;
code_r0x001733bc:
    *(arg2 + 8) = iVar23 + iVar10;
code_r0x00173350:
    *(arg1 + 0x34) = uVar4;
    uVar14 = *puVar24;
    0 = puVar24[1];
    uVar18 = puVar24[3];
    puVar19 = puVar24[4];
    puVar21 = puVar24[5];
    uVar26 = puVar24[8];
    uVar15 = puVar24[2];
    goto code_r0x001743e0;
code_r0x00173260:
    uVar1 = *puVar21;
    arg3 = 0;
    uVar22 = uVar22 - 1;
    puVar21 = puVar21 + 1;
    uVar14 = uVar7 + 8;
    uVar18 = uVar18 | uVar1 << (uVar7 & 0x1f);
    uVar17 = uVar18;
    if (iVar10 <= uVar14) goto code_r0x00173288;
    goto code_r0x00173258;
code_r0x001737a0:
    *(arg1 + 0x34) = iVar10;
    if (7 < uVar14) {
        uVar14 = iVar13 + -8;
        puVar21 = iVar20 + -1;
    }
    uVar26 = 0x1737c8;
code_r0x001743e0:
    puVar25 = iVar23 + -0x40;
    *puVar25 = uVar14;
    puVar25[2] = uVar15;
    puVar25[3] = uVar18;
    puVar25[5] = puVar21;
    puVar25[4] = puVar19;
    puVar25[6] = uVar26;
    uVar22 = *(arg1 + 0x30);
    uVar5 = *(arg1 + 0x34) - uVar22;
    iVar10 = *(arg2 + 0xc);
    if (*(arg1 + 0x34) < uVar22) {
        uVar5 = *(arg1 + 0x2c) - uVar22;
    }
    uVar17 = *(arg2 + 0x10);
    if (uVar17 < uVar5) {
        uVar5 = uVar17;
    }
    if ((uVar5 != 0) && (arg3 == -5)) {
        arg3 = 0;
    }
    *(arg2 + 0x10) = uVar17 - uVar5;
    iVar23 = *(arg1 + 0x38);
    *(arg2 + 0x14) = *(arg2 + 0x14) + uVar5;
    if (iVar23 != NULL) {
        uVar4 = (*iVar23)(*(arg1 + 0x3c),uVar22,uVar5);
        *(arg1 + 0x3c) = uVar4;
        *(arg2 + 0x20) = uVar4;
    }
    iVar23 = uVar22 + uVar5;
    memcpy(iVar10,uVar22,uVar5);
    iVar10 = iVar10 + uVar5;
    if (iVar23 == *(arg1 + 0x2c)) {
        iVar13 = *(arg1 + 0x28);
        iVar23 = *(arg1 + 0x34);
        if (*(arg1 + 0x34) == *(arg1 + 0x2c)) {
            *(arg1 + 0x34) = iVar13;
            iVar23 = iVar13;
        }
        uVar22 = *(arg2 + 0x10);
        uVar5 = iVar23 - iVar13;
        if (uVar22 < iVar23 - iVar13) {
            uVar5 = uVar22;
        }
        if ((uVar5 != 0) && (arg3 == -5)) {
            arg3 = 0;
        }
        *(arg2 + 0x10) = uVar22 - uVar5;
        iVar23 = *(arg1 + 0x38);
        *(arg2 + 0x14) = *(arg2 + 0x14) + uVar5;
        if (iVar23 != NULL) {
            uVar4 = (*iVar23)(*(arg1 + 0x3c),iVar13,uVar5);
            *(arg1 + 0x3c) = uVar4;
            *(arg2 + 0x20) = uVar4;
        }
        iVar23 = iVar13 + uVar5;
        memcpy(iVar10,iVar13,uVar5);
        iVar10 = iVar10 + uVar5;
    }
    *(arg2 + 0xc) = iVar10;
    *(arg1 + 0x30) = iVar23;
    return arg3;
}

// @addr 0x00174550
u64 fcn_00174550(void)

{
    u64 uVar1;
    s64 iVar2;
    
    memset(0x21d880,0,0x28);
    *(iVar2 + 8) = 0;
    *(iVar2 + 4) = 1;
    MGS3_RAM(u32, 0x0021d8a4) = fcn_00190820(iVar2);
    memset(0x21d8c0,0,0x1010);
    fcn_00190aa0(0);
    fcn_00171a88();
    fcn_00171bc8();
    do {
        DelayThread(10);
        uVar1 = fcn_00193400(8);
    } while ((uVar1 & 2) == 0);
    DelayThread(10);
    MGS3_RAM(u32, 0x0021d894) = 0x40c;
    MGS3_RAM(u32, 0x0021d890) = 0x1d93c0;
    MGS3_RAM(u32, 0x0021d89c) = 0x1010;
    MGS3_RAM(u32, 0x0021d898) = 0x21d8c0;
    fcn_001717f0(1,0,0x21d890,0x10,0,0,0);
    MGS3_RAM(u32, 0x0021d880) = MGS3_RAM(u32, 0x0021d880) | 1;
    MGS3_RAM(u32, 0x0021e8d0) = 0x2021d8c0;
    MGS3_RAM(u32, 0x0021d8a0) = 0x201d93c0;
    fcn_00190840(MGS3_RAM(u32, 0x0021d8a4));
    return 0;
}

// @addr 0x00174680
u64 fcn_00174680(void)

{
    u64 *puVar1;
    
    fcn_00190830(MGS3_RAM(u32, 0x0021d8a4));
    MGS3_RAM(u32, 0x0021d880) = MGS3_RAM(u32, 0x0021d880) & 0xfffffffffffffffe;
    return 0;
}

// @addr 0x001746e8
void fcn_001746e8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    
    fcn_00190860(MGS3_RAM(u32, 0x0021d8a4));
    iVar1 = MGS3_RAM(s32, 0x0021e8d0);
    piVar2 = MGS3_RAM(s32, 0x0021e8d0);
    *(*piVar2 * 0x10 + MGS3_RAM(s32, 0x0021e8d0) + 0x10) = arg1;
    *(*piVar2 * 0x10 + iVar1 + 0x14) = arg2;
    *(*piVar2 * 0x10 + iVar1 + 0x18) = arg3;
    *(*piVar2 * 0x10 + iVar1 + 0x1c) = arg4;
    if (*piVar2 < 0xff) {
        *piVar2 = *piVar2 + 1;
    }
    else {
        *piVar2 = 0;
    }
    syscall(0);
    return;
}

// @addr 0x00174e88
void sceGsResetGraph(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 uVar1;
    u16 *puVar2;
    s16 iVar3;
    u64 *puVar4;
    
    iVar3 = arg1;
    if (iVar3 == 1) {
        MGS3_RAM(u32, 0x12001000) = 0x100;
    }
    else if (iVar3 < 2) {
        if (iVar3 == 0) {
            puVar2 = func_0x00175018();
            MGS3_RAM(u32, 0x12001000) = 0x200;
            *puVar2 = arg2;
            uVar1 = MGS3_RAM(u32, 0x12001000);
            puVar2[1] = arg3;
            puVar2[3] = uVar1 >> 0x10 & 0xff;
            func_0x00190b60(0xff00);
            puVar2[2] = arg4 != 0;
            if (*(puVar2 + 4) != 0) {
                func_0x00191300(2);
                func_0x00190520(2,*(puVar2 + 6));
                *(puVar2 + 6) = 0;
                *(puVar2 + 4) = 0;
            }
            goto code_r0x00190420;
        }
    }
    else if (iVar3 == 5) {
        puVar2 = func_0x00175018();
        uVar1 = MGS3_RAM(u32, 0x12001000);
        puVar2[2] = arg4 != 0;
        *puVar2 = arg2;
        puVar2[1] = arg3;
        puVar2[3] = uVar1 >> 0x10 & 0xff;
code_r0x00190420:
        syscall(0);
        return;
    }
    return;
}

// @addr 0x00175018
u32 fcn_00175018(void)

{
    return 0x1d9810;
}

// @addr 0x00175090
u64 sceGsSetDefClear(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s16 in_t0_lo;
    s16 in_t1_lo;
    u64 in_t2;
    u64 in_t3;
    u8 in_stack_00000000;
    u8 in_stack_00000008;
    u32 in_stack_00000010;
    
    *(arg1 + 0x10) = 6;
    *(arg1 + 0x28) = 1;
    *(arg1 + 0x20) =
         in_t2 & 0xff | 0x3f80000000000000 | in_stack_00000000 << 0x10 | (in_t3 & 0xff) << 8 | in_stack_00000008 << 0x18
    ;
    *(arg1 + 0x30) = arg3 << 4 | (arg4 << 4) << 0x10 | in_stack_00000010 << 0x20;
    *(arg1 + 0x48) = 5;
    *(arg1 + 0x40) = (arg3 + in_t0_lo) * 0x10 | (arg4 + in_t1_lo) * 0x10 << 0x10 | in_stack_00000010 << 0x20;
    *(arg1 + 0x58) = 0x47;
    *(arg1 + 8) = 0x47;
    *arg1 = 0x30000;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x38) = 5;
    if (arg2 == 0) {
        *(arg1 + 0x50) = 0x30000;
    }
    else {
        *(arg1 + 0x50) = (arg2 & 3U) << 0x11 | 0x10000;
    }
    SYNC(0);
    return 6;
}

// @addr 0x00175198
u64 sceGsSyncPath(s64 param_1)

{
    u32 uVar1;
    bool bVar2;
    u64 uVar3;
    char *pcVar4;
    u32 uVar5;
    
    uVar5 = 0;
    if (param_1 != 0) {
        uVar3 = (MGS3_RAM(u32, 0x10009000) & 0x100) != 0;
        if ((MGS3_RAM(u32, 0x1000a000) & 0x100) != 0) {
            uVar3 = uVar3 | 2;
        }
        if ((MGS3_RAM(u32, 0x10003c00) & 0x1f000003) != 0) {
            uVar3 = uVar3 | 4;
        }
        uVar5 = getCopControlWord(2,0xe800);
        if ((uVar5 & 0x100) != 0) {
            uVar3 = uVar3 | 8;
        }
        if ((MGS3_RAM(u32, 0x10003020) & 0xc00) != 0) {
            return uVar3 | 0x10;
        }
        return uVar3;
    }
    do {
        if ((MGS3_RAM(u32, 0x10009000) & 0x100) == 0) goto joined_r0x001751fc;
        bVar2 = uVar5 < 0x1000001;
        uVar5 = uVar5 + 1;
    } while (bVar2);
    pcVar4 = "sceGsSyncPath: DMA Ch.1 does not terminate\r\n";
    goto code_r0x0017532c;
    while (bVar2 = uVar5 < 0x1000001, uVar5 = uVar5 + 1, bVar2) {
joined_r0x001751fc:
        if ((MGS3_RAM(u32, 0x1000a000) & 0x100) == 0) goto joined_r0x00175244;
    }
    pcVar4 = "sceGsSyncPath: DMA Ch.2 does not terminate\r\n";
    goto code_r0x0017532c;
joined_r0x00175284:
    if ((uVar1 & 0x100) == 0) goto joined_r0x001752bc;
    bVar2 = 0x1000000 < uVar5;
    uVar5 = uVar5 + 1;
    if (bVar2) {
        pcVar4 = "sceGsSyncPath: VU1 does not terminate\r\n";
        goto code_r0x0017532c;
    }
    uVar1 = getCopControlWord(2,0xe800);
    goto joined_r0x00175284;
joined_r0x001752bc:
    do {
        if ((MGS3_RAM(u32, 0x10003020) & 0xc00) == 0) {
            return 0;
        }
        bVar2 = uVar5 < 0x1000001;
        uVar5 = uVar5 + 1;
    } while (bVar2);
    pcVar4 = "sceGsSyncPath: GIF does not terminate\r\n";
    goto code_r0x0017532c;
    while (bVar2 = uVar5 < 0x1000001, uVar5 = uVar5 + 1, bVar2) {
joined_r0x00175244:
        if ((MGS3_RAM(u32, 0x10003c00) & 0x1f000003) == 0) {
            uVar1 = getCopControlWord(2,0xe800);
            goto joined_r0x00175284;
        }
    }
    pcVar4 = "sceGsSyncPath: VIF1 does not terminate\r\n";
code_r0x0017532c:
    func_0x001932d0(pcVar4);
    func_0x001932d0("\t<D1_CHCR=%08x:",MGS3_RAM(u32, 0x10009000));
    func_0x001932d0("D1_TADR=%08x:",MGS3_RAM(u32, 0x10009030));
    func_0x001932d0("D1_MADR=%08x:",MGS3_RAM(u32, 0x10009010));
    func_0x001932d0("D1_QWC=%08x>\r\n",MGS3_RAM(u32, 0x10009020));
    func_0x001932d0("\t<D2_CHCR=%08x:",MGS3_RAM(u32, 0x1000a000));
    func_0x001932d0("D2_TADR=%08x:",MGS3_RAM(u32, 0x1000a030));
    func_0x001932d0("D2_MADR=%08x:",MGS3_RAM(u32, 0x1000a010));
    func_0x001932d0("D2_QWC=%08x>\r\n",MGS3_RAM(u32, 0x1000a020));
    func_0x001932d0("\t<VIF1_STAT=%08x:",MGS3_RAM(u32, 0x10003c00));
    func_0x001932d0("GIF_STAT=%08x>\r\n",MGS3_RAM(u32, 0x10003020));
    return 0xffffffffffffffff;
}

// @addr 0x001754b0
u64 sceGsSetDefStoreImage
                (u32 *param_1,s16 param_2,int param_3,s16 param_4,s16 param_5,int param_6,
                s16 param_7,s16 param_8)

{
    u64 uVar1;
    
    uVar1 = special2(0,0,0x12,0x29);
    ADDU.QB(param_1,uVar1);
    param_1[1] = 0x6008000;
    *(param_1 + 0x1a) = 0x53;
    param_1[2] = 0x13000000;
    param_1[3] = 0x50000006;
    *(param_1 + 4) = *(param_1 + 4) & 0xfffffffffff8000 | 0x1000000000008005;
    *(param_1 + 6) = *(param_1 + 6) & 0xfffffffffffffff0 | 0xe;
    *(param_1 + 8) = param_3 << 0x10 | param_2 | (param_4 << 0x30) >> 0x18;
    *(param_1 + 10) = 0x50;
    *(param_1 + 0xc) = param_6 << 0x10 | param_5;
    *(param_1 + 0xe) = 0x51;
    *(param_1 + 0x10) = param_7 | (param_8 << 0x30) >> 0x10;
    *(param_1 + 0x12) = 0x52;
    *(param_1 + 0x16) = 0x61;
    *(param_1 + 0x18) = 1;
    *param_1 = 0;
    *(param_1 + 0x14) = 0;
    SYNC(0);
    return 7;
}

// @addr 0x00175c80
u64 fcn_00175c80(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    uVar1 = fcn_00190b40();
    fcn_00190b60(arg1);
    return uVar1;
}

// @addr 0x00175cc0
void WaitDma(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    
    if ((*arg1 & 0x100) != 0) {
        iVar1 = 0xffffff;
        do {
            if (iVar1 < 0) {
                func_0x001932d0("libdma: sync timeout\n");
                sceDmaPause(arg1);
            }
            iVar1 = iVar1 + -1;
        } while ((*arg1 & 0x100) != 0);
    }
    return;
}

// @addr 0x00175d30
void WatchDma(s64 arg1,s64 arg2)

{
    int iVar1;
    int in_a2_lo;
    int iVar2;
    u64 *puVar3;
    
    iVar2 = 0x1000000;
    if (in_a2_lo != 0) {
        iVar2 = in_a2_lo;
    }
    iVar1 = *(arg1 + 0x10);
    while (iVar1 < arg2) {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) {
            func_0x001932d0("libdma: sync timeout\n");
            sceDmaPause(arg1);
        }
        iVar1 = *(arg1 + 0x10);
    }
    return;
}

// @addr 0x00175db8
u64 CheckAddress(s64 arg1)

{
    if (arg1 >> 0x1c == 7) {
        arg1 = arg1 & 0xfffffffU | 0xffffffff80000000;
    }
    return arg1;
}

// @addr 0x00175de0
void memclr(s64 arg1,s64 arg2)

{
    int iVar1;
    
    iVar1 = arg2 + -1;
    if (arg2 != 0) {
        do {
            *arg1 = 0;
            iVar1 = iVar1 + -1;
            arg1 = arg1 + 1;
        } while (iVar1 != -1);
    }
    return;
}

// @addr 0x00175e18
u32 sceDmaGetChan(s64 arg1)

{
    if (arg1 < 10) {
        return *(arg1 * 4 + 0x1d9860);
    }
    return 0;
}

// @addr 0x00175e40
u32 sceDmaReset(s64 arg1)

{
    u32 *puVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 uVar5;
    s64 arg1_00;
    
    iVar2 = 0x1d9860;
    iVar4 = 0x207168;
    iVar3 = 9;
    uVar5 = MGS3_RAM(u32, 0x1000e000) & 1;
    do {
        if (*iVar4 != 0) {
            puVar1 = *iVar2;
            puVar1[0x20] = 0;
            *puVar1 = 0;
            puVar1[0xc] = 0;
            puVar1[4] = 0;
            puVar1[0x14] = 0;
            puVar1[0x10] = 0;
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 4;
    } while (-1 < iVar3);
    MGS3_RAM(u32, 0x1000e010) = 0;
    memclr(arg1_00,0x14);
    sceDmaPutEnv(arg1_00);
    if (arg1 == 1) {
        MGS3_RAM(u32, 0x1000e000) = MGS3_RAM(u32, 0x1000e000) | 1;
    }
    return uVar5;
}

// @addr 0x00175f20
u64 sceDmaPutEnv(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    u32 uVar5;
    u32 uVar6;
    
    if (9 < *arg1) {
        return 0xffffffffffffffff;
    }
    if (9 < *(arg1 + 1)) {
        return 0xfffffffffffffffe;
    }
    if (9 < *(arg1 + 2)) {
        return 0xfffffffffffffffd;
    }
    if (6 < *(arg1 + 3)) {
        return 0xfffffffffffffffc;
    }
    uVar6 = MGS3_RAM(u32, 0x1000e000) & 0xffffffcf | *(*arg1 + 0x207190) << 4;
    uVar5 = *(*(arg1 + 1) + 0x2071a0) << 6;
    MGS3_RAM(u32, 0x1000e000) = *(*(arg1 + 2) + 0x2071b0) << 2;
    if (*(arg1 + 3) == 0) {
        MGS3_RAM(u32, 0x1000e000) = uVar6 & 0xffffff31 | uVar5 | MGS3_RAM(u32, 0x1000e000);
    }
    else {
        MGS3_RAM(u32, 0x1000e000) =
             (uVar6 & 0xffffff33 | uVar5 | MGS3_RAM(u32, 0x1000e000)) & 0xfffffcff | 2 | (*(arg1 + 3) - 1) * 0x100;
    }
    MGS3_RAM(u32, 0x1000e020) = CONCAT22(*(arg1 + 4),*(arg1 + 6));
    MGS3_RAM(u32, 0x1000e030) = *(arg1 + 8);
    MGS3_RAM(u32, 0x1000e050) = *(arg1 + 0xc);
    MGS3_RAM(u32, 0x1000e040) = *(arg1 + 0x10);
    uVar1 = arg1 + 7U & 7;
    uVar3 = arg1 & 7;
    uVar2 = arg1 + 0xfU & 7;
    uVar4 = arg1 + 8U & 7;
    MGS3_RAM(u32, 0x0021e900) =
         (*((arg1 + 7U) - uVar1) << (7 - uVar1) * 8 | 0xffffffffffffffffU >> (uVar1 + 1) * 8 & 0x1000e040) &
         -1L << (8 - uVar3) * 8 | *(arg1 - uVar3) >> uVar3 * 8;
    MGS3_RAM(u32, 0x0021e908) =
         (*((arg1 + 0xfU) - uVar2) << (7 - uVar2) * 8 | 0xffffffffffffffffU >> (uVar2 + 1) * 8 & 0x1000e000) &
         -1L << (8 - uVar4) * 8 | *((arg1 + 8U) - uVar4) >> uVar4 * 8;
    MGS3_RAM(u32, 0x0021e910) = *(arg1 + 0x10);
    return 0;
}

// @addr 0x001760f8
{
    u64 uVar1;
    u64 *puVar2;
    u64 uVar3;
    u64 uVar4;
    u32 uVar5;
    
    uVar5 = MGS3_RAM(u32, 0x0021e910);
    uVar4 = MGS3_RAM(u32, 0x0021e908);
    uVar3 = MGS3_RAM(u32, 0x0021e900);
    uVar1 = arg1 + 7U & 7;
    puVar2 = (arg1 + 7U) - uVar1;
    *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | MGS3_RAM(u32, 0x0021e900) >> (7 - uVar1) * 8;
    uVar1 = arg1 & 7;
    *(arg1 - uVar1) = uVar3 << uVar1 * 8 | *(arg1 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
    uVar1 = arg1 + 0xfU & 7;
    puVar2 = (arg1 + 0xfU) - uVar1;
    *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | uVar4 >> (7 - uVar1) * 8;
    uVar1 = arg1 + 8U & 7;
    puVar2 = (arg1 + 8U) - uVar1;
    *puVar2 = uVar4 << uVar1 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
    *(arg1 + 0x10) = uVar5;
    return arg1;
}

// @addr 0x00176148
void sceDmaSend(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = CheckAddress(arg2);
    WaitDma(arg1);
    if (*(arg1 + 0x30) != -1) {
        *(arg1 + 0x30) = uVar1;
    }
    *(arg1 + 0x20) = 0;
    *arg1 = *arg1 & 0xfffffff3 | 0x105;
    return;
}

// @addr 0x001761b0
void sceDmaSendN(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = CheckAddress(arg2);
    WaitDma(arg1);
    if (*(arg1 + 0x10) != -1) {
        *(arg1 + 0x10) = uVar1;
    }
    *(arg1 + 0x20) = arg3;
    *arg1 = *arg1 & 0xfffffff3 | 0x101;
    return;
}

// @addr 0x00176228
void sceDmaSendI(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = CheckAddress(arg2);
    WaitDma(arg1);
    if (*(arg1 + 0x10) != -1) {
        *(arg1 + 0x10) = uVar1;
    }
    *(arg1 + 0x20) = arg3;
    *arg1 = *arg1 & 0xfffffff3 | 0x109;
    return;
}

// @addr 0x001762a0
void sceDmaRecv(s64 arg1)

{
    u64 *puVar1;
    
    WaitDma(arg1);
    *(arg1 + 0x20) = 0;
    *arg1 = *arg1 & 0xfffffff2 | 0x104;
    return;
}

// @addr 0x001762e8
void sceDmaRecvN(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = CheckAddress(arg2);
    WaitDma(arg1);
    if (*(arg1 + 0x10) != -1) {
        *(arg1 + 0x10) = uVar1;
    }
    *(arg1 + 0x20) = arg3;
    *arg1 = *arg1 & 0xfffffff2 | 0x100;
    return;
}

// @addr 0x00176368
void sceDmaRecvI(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = CheckAddress(arg2);
    WaitDma(arg1);
    if (*(arg1 + 0x10) != -1) {
        *(arg1 + 0x10) = uVar1;
    }
    *(arg1 + 0x20) = arg3;
    *arg1 = *arg1 & 0xfffffff2 | 0x108;
    return;
}

// @addr 0x001763e8
u32 sceDmaSync(s64 arg1)

{
    u32 uVar1;
    s64 in_a1;
    
    if (in_a1 == 1) {
        uVar1 = *arg1 >> 8 & 1;
    }
    else {
        WaitDma(arg1);
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x00176420
bool sceDmaWatch(s64 arg1,s64 arg2,s64 noname_2,s64 arg3)

{
    bool bVar1;
    
    if (noname_2 == 1) {
        bVar1 = *(arg1 + 0x10) < arg2;
    }
    else {
        WatchDma(arg1,arg2);
        bVar1 = false;
    }
    return bVar1;
}

// @addr 0x00176458
u32 sceDmaPause(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    u64 *puVar5;
    
    iVar3 = DIntr();
    MGS3_RAM(u32, 0x1000f590) = MGS3_RAM(u32, 0x1000f520);
    uVar2 = MGS3_RAM(u32, 0x1000e000);
    uVar1 = *arg1;
    uVar4 = uVar1 & 0xfffffeff;
    *arg1 = uVar4;
    if (iVar3 != 0) {
        fcn_00199928(uVar4,uVar2);
    }
    return uVar1;
}

// @addr 0x00176508
u32 sceCdCallback(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 unaff_gp_lo;
    u64 *puVar3;
    
    iVar2 = sceCdSync(1);
    uVar1 = 0;
    if (iVar2 == 0) {
        iVar2 = DIntr();
        uVar1 = MGS3_RAM(u32, 0x0021e940);
        MGS3_RAM(u32, 0x0021e940) = arg1;
        MGS3_RAM(u32, 0x0021e944) = unaff_gp_lo;
        if (iVar2 != 0) {
            fcn_00199928();
        }
    }
    return uVar1;
}

// @addr 0x00176610
void fcn_00176610(void)

{
    u64 *puVar1;
    s64 var_16ach;
    
    do {
        fcn_00190860(MGS3_RAM(u32, 0x001d98e0));
        if (MGS3_RAM(s32, 0x001d9920) == -1) {
            MGS3_RAM(u32, 0x001d98f4) = 0;
            MGS3_RAM(s32, 0x001d9920) = 0;
            MGS3_RAM(u32, 0x001d98d4) = 0;
            MGS3_RAM(u32, 0x0021e954) = 0;
            func_0x00190660();
        }
        if (0 < MGS3_RAM(s32, 0x001d98d0)) {
            func_0x001932d0("sceCdCbfunc= %d sceCdCbfunc_num= %d\n",MGS3_RAM(s32, 0x0021e940),MGS3_RAM(s32, 0x001d9924));
        }
        if ((MGS3_RAM(s32, 0x0021e940) != NULL) && (MGS3_RAM(s32, 0x001d9924) != 0)) {
            (*MGS3_RAM(s32, 0x0021e940))(MGS3_RAM(s32, 0x001d9924));
        }
        MGS3_RAM(u32, 0x001d98f4) = 0;
    } while( true );
}

// @addr 0x00176838
void cmd_sem_init(void)

{
    int iVar1;
    s64 iVar2;
    
    iVar1 = MGS3_RAM(s32, 0x001d98e8);
    if (((iVar1 == -1) || (MGS3_RAM(s32, 0x001d98ec) == -1)) || (MGS3_RAM(s32, 0x001d98f0) == -1)) {
        *(iVar2 + 4) = 1;
        *(iVar2 + 0x14) = 0x207200;
        *(iVar2 + 8) = 1;
        MGS3_RAM(s32, 0x001d98e8) = func_0x00190820(iVar2);
        *(iVar2 + 0x14) = 0x207210;
        MGS3_RAM(s32, 0x001d98ec) = func_0x00190820(iVar2);
        *(iVar2 + 0x14) = 0x207220;
        MGS3_RAM(s32, 0x001d98f0) = func_0x00190820(iVar2);
        *(iVar2 + 0x14) = 0x207230;
        *(iVar2 + 8) = 0;
        MGS3_RAM(u32, 0x001d98e0) = func_0x00190820(iVar2);
        MGS3_RAM(u32, 0x001d98f4) = 0;
    }
    return;
}

// @addr 0x00176a40
void _sceCd_Poff_Intr(void)

{
    code *pcVar1;
    u64 *puVar2;
    
    pcVar1 = MGS3_RAM(s32, 0x0021e948);
    if ((pcVar1 != NULL) && (MGS3_RAM(s32, 0x001d98e4) == 0)) {
        (*pcVar1)(MGS3_RAM(u32, 0x0021e950));
    }
    return;
}

// @addr 0x00176a98
u64 PowerOffCB(void)

{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(u32, 0x001d98e4) = 1;
    iVar1 = DIntr();
    sceSifAddCmdHandler(0xffffffff80000012,_sceCd_Poff_Intr,0);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    MGS3_RAM(u32, 0x001d98e4) = 0;
    MGS3_RAM(u32, 0x001d9908) = 1;
    return 1;
}

// @addr 0x00176b10
u32 sceCdLayerSearchFile(s64 arg1,s64 arg2)

{
    char cVar1;
    u32 *puVar2;
    u64 uVar3;
    u64 uVar4;
    u64 *puVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    u32 uVar9;
    u32 uVar10;
    int iVar11;
    s64 iVar12;
    u32 in_a2_lo;
    u32 *puVar13;
    
    puVar13[4] = in_a2_lo;
    cmd_sem_init();
    iVar11 = func_0x00190870(MGS3_RAM(s32, 0x001d98e8));
    if (MGS3_RAM(s32, 0x001d98e8) == iVar11) {
        MGS3_RAM(u32, 0x001d98dc) = 1;
        iVar12 = sceCdSync(1);
        if (iVar12 == 0) {
            sceSifInitRpc(0);
            if (MGS3_RAM(s32, 0x001d990c) < 0) {
                while( true ) {
                    while (iVar12 = sceSifBindRpc(0x21eb40,0xffffffff80000597,0), iVar12 < 0) {
                        if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                            func_0x001932d0("Libcdvd bind err CdSearchFile\n");
                        }
                        iVar11 = 0x100000;
                        do {
                            iVar11 = iVar11 + -1;
                        } while (iVar11 != -1);
                    }
                    iVar11 = 0x100000;
                    if (MGS3_RAM(s32, 0x0021eb64) != 0) break;
                    do {
                        iVar11 = iVar11 + -1;
                    } while (iVar11 != -1);
                }
                MGS3_RAM(s32, 0x001d990c) = 0;
            }
            cRam000000000021e9e4 = *arg2;
            iVar11 = 0;
            if (cRam000000000021e9e4 != '\0') {
                for (iVar11 = 1;
                    (iVar11 < 0x100 && (cVar1 = *(arg2 + iVar11), *(iVar11 + 0x21e9e4) = cVar1, cVar1 != '\0'));
                    iVar11 = iVar11 + 1) {
                }
            }
            if (iVar11 == 0x100) {
                MGS3_RAM(u32, 0x0021eae3) = 0;
            }
            if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                func_0x001932d0("ee call cmd search %s\n",0x21e9e4);
            }
            MGS3_RAM(u32, 0x0021eae8) = puVar13[4];
            MGS3_RAM(u32, 0x0021eae4) = 0x21e9c0;
            sceSifWriteBackDCache(0x21e9c0,300);
            *puVar13 = 0;
            iVar12 = sceSifCallRpc();
            uVar8 = MGS3_RAM(u32, 0x2021e9d8);
            uVar7 = MGS3_RAM(u32, 0x2021e9d0);
            uVar6 = MGS3_RAM(u32, 0x2021e9c8);
            uVar4 = MGS3_RAM(u32, 0x2021e9c0);
            if (-1 < iVar12) {
                uVar3 = arg1 + 7U & 7;
                puVar5 = (arg1 + 7U) - uVar3;
                *puVar5 = *puVar5 & -1L << (uVar3 + 1) * 8 | MGS3_RAM(u32, 0x2021e9c0) >> (7 - uVar3) * 8;
                uVar3 = arg1 & 7;
                *(arg1 - uVar3) = uVar4 << uVar3 * 8 | *(arg1 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
                uVar4 = arg1 + 0xfU & 7;
                puVar5 = (arg1 + 0xfU) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar6 >> (7 - uVar4) * 8;
                uVar4 = arg1 + 8U & 7;
                puVar5 = (arg1 + 8U) - uVar4;
                *puVar5 = uVar6 << uVar4 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                uVar4 = arg1 + 0x17U & 7;
                puVar5 = (arg1 + 0x17U) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar7 >> (7 - uVar4) * 8;
                uVar4 = arg1 + 0x10U & 7;
                puVar5 = (arg1 + 0x10U) - uVar4;
                *puVar5 = uVar7 << uVar4 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                uVar4 = arg1 + 0x1fU & 7;
                puVar5 = (arg1 + 0x1fU) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar8 >> (7 - uVar4) * 8;
                uVar4 = arg1 + 0x18U & 7;
                puVar5 = (arg1 + 0x18U) - uVar4;
                *puVar5 = uVar8 << uVar4 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                uVar9 = MGS3_RAM(u32, 0x2021e9e0);
                uVar4 = arg1 + 0x23U & 3;
                puVar2 = (arg1 + 0x23U) - uVar4;
                *puVar2 = *puVar2 & -1 << (uVar4 + 1) * 8 | MGS3_RAM(u32, 0x2021e9e0) >> (3 - uVar4) * 8;
                uVar4 = arg1 + 0x20U & 3;
                puVar2 = (arg1 + 0x20U) - uVar4;
                *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar4) * 8 | uVar9 << uVar4 * 8;
                if (((0 < MGS3_RAM(s32, 0x001d98d0)) &&
                    (func_0x001932d0("search name %s\n",arg1 + 8), 0 < MGS3_RAM(s32, 0x001d98d0))) &&
                   (func_0x001932d0("search size %d\n",*(arg1 + 4)), 0 < MGS3_RAM(s32, 0x001d98d0))) {
                    func_0x001932d0("search loc lbn %d\n",*arg1);
                }
                uVar10 = MGS3_RAM(u32, 0x2021eb00);
                fcn_00190840(MGS3_RAM(s32, 0x001d98e8));
                return uVar10;
            }
        }
        fcn_00190840(MGS3_RAM(s32, 0x001d98e8));
    }
    return 0;
}

// @addr 0x00176e30
u64 _sceCd_ncmd_prechk(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    cmd_sem_init();
    iVar1 = func_0x00190870(MGS3_RAM(s32, 0x001d98e8));
    if (MGS3_RAM(s32, 0x001d98e8) == iVar1) {
        MGS3_RAM(u32, 0x001d98dc) = arg1;
        iVar2 = sceCdSync(1);
        if (iVar2 == 0) {
            sceSifInitRpc(0);
            if (-1 < MGS3_RAM(s32, 0x001d98fc)) {
                return 1;
            }
            while( true ) {
                while (iVar2 = sceSifBindRpc(0x1daa90,0xffffffff80000595,0), iVar2 < 0) {
                    if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                        func_0x001932d0("Libcdvd bind err N CMD\n");
                    }
                    iVar1 = 0x100000;
                    do {
                        iVar1 = iVar1 + -1;
                    } while (iVar1 != -1);
                }
                if (MGS3_RAM(s32, 0x001daab4) != 0) break;
                iVar1 = 0x100000;
                do {
                    iVar1 = iVar1 + -1;
                } while (iVar1 != -1);
            }
            MGS3_RAM(s32, 0x001d98fc) = 0;
            return 1;
        }
        fcn_00190840(MGS3_RAM(s32, 0x001d98e8));
    }
    else if (0 < MGS3_RAM(s32, 0x001d98d0)) {
        func_0x001932d0("Ncmd fail sema cur_cmd:%d keep_cmd:%d\n",arg1,MGS3_RAM(u32, 0x001d98dc));
        return 0;
    }
    return 0;
}

// @addr 0x00177020
u64 sceCdSync(s64 param_1)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    if (param_1 == 0) {
        if (0 < MGS3_RAM(s32, 0x001d98d0)) {
            func_0x001932d0("N cmd wait\n");
        }
        while ((MGS3_RAM(s32, 0x001d98f4) != 0 || (iVar1 = sceSifCheckStatRpc(0x1daa90), iVar1 != 0))) {
            DelayThread(4000);
        }
        return 0;
    }
    uVar2 = 1;
    if (MGS3_RAM(s32, 0x001d98f4) == 0) {
        iVar1 = sceSifCheckStatRpc(0x1daa90);
        uVar2 = 1;
        if (iVar1 == 0) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x001770c0
u64 sceCdSyncS(s64 param_1)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    if (param_1 == 0) {
        if (0 < MGS3_RAM(s32, 0x001d98d0)) {
            func_0x001932d0("S cmd wait\n");
        }
        while( true ) {
            iVar1 = sceSifCheckStatRpc(0x1db440);
            uVar2 = 0;
            if (iVar1 == 0) break;
            DelayThread(4000);
        }
    }
    else {
        uVar2 = sceSifCheckStatRpc(0x1db440);
    }
    return uVar2;
}

// @addr 0x00177130
u64 _sceCd_scmd_prechk(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    cmd_sem_init();
    iVar1 = func_0x00190870(MGS3_RAM(s32, 0x001d98ec));
    if (MGS3_RAM(s32, 0x001d98ec) == iVar1) {
        MGS3_RAM(u32, 0x001d98d8) = arg1;
        iVar2 = sceCdSyncS(1);
        if (iVar2 == 0) {
            sceSifInitRpc(0);
            if (-1 < MGS3_RAM(s32, 0x001d9914)) {
                return 1;
            }
            while( true ) {
                while (iVar2 = sceSifBindRpc(0x1db440,0xffffffff80000593,0), iVar2 < 0) {
                    if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                        func_0x001932d0("Libcdvd bind err S cmd\n");
                    }
                    iVar1 = 0x100000;
                    do {
                        iVar1 = iVar1 + -1;
                    } while (iVar1 != -1);
                }
                if (MGS3_RAM(s32, 0x001db464) != 0) break;
                iVar1 = 0x100000;
                do {
                    iVar1 = iVar1 + -1;
                } while (iVar1 != -1);
            }
            MGS3_RAM(s32, 0x001d9914) = 0;
            return 1;
        }
        fcn_00190840(MGS3_RAM(s32, 0x001d98ec));
    }
    else if (0 < MGS3_RAM(s32, 0x001d98d0)) {
        func_0x001932d0("Scmd fail sema cur_cmd:%d keep_cmd:%d\n",arg1,MGS3_RAM(u32, 0x001d98d8));
        return 0;
    }
    return 0;
}

// @addr 0x00177338
u64 sceCdInit(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    u32 *puVar4;
    
    iVar2 = sceCdSyncS(1);
    uVar3 = 0;
    if (iVar2 == 0) {
        sceSifInitRpc(0);
        MGS3_RAM(u32, 0x001d98e4) = 1;
        MGS3_RAM(s32, 0x001d991c) = MGS3_RAM(s32, 0x001d991c) + 1;
        MGS3_RAM(u32, 0x001d9908) = 0xffffffff;
        MGS3_RAM(u32, 0x001d990c) = 0xffffffff;
        MGS3_RAM(u32, 0x001d98fc) = 0xffffffff;
        MGS3_RAM(u32, 0x001d9914) = 0xffffffff;
        MGS3_RAM(u32, 0x001d9910) = 0xffffffff;
        MGS3_RAM(u32, 0x001d98f8) = 0;
        MGS3_RAM(u32, 0x001d9918) = 0xffffffff;
        while( true ) {
            while (iVar2 = sceSifBindRpc(0x21eb68,0xffffffff80000592,0), iVar2 < 0) {
                if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                    func_0x001932d0("Libcdvd bind err %d CD_Init %d\n",iVar2,MGS3_RAM(s32, 0x001d991c));
                }
                iVar1 = 0x100000;
                do {
                    iVar1 = iVar1 + -1;
                } while (iVar1 != -1);
            }
            if (MGS3_RAM(s32, 0x0021eb8c) != 0) break;
            iVar1 = 0x100000;
            do {
                iVar1 = iVar1 + -1;
            } while (iVar1 != -1);
        }
        MGS3_RAM(u32, 0x0021ebc0) = arg1;
        MGS3_RAM(u32, 0x001d9918) = 0;
        sceSifWriteBackDCache(0x21ebc0,4);
        *puVar4 = 0;
        iVar2 = sceSifCallRpc(0x21eb68,0,0,0x21ebc0,4,0x1daac0,0x10,0);
        if (iVar2 < 0) {
            MGS3_RAM(u32, 0x001d98e4) = 0;
            uVar3 = 0;
        }
        else {
            uVar3 = 1;
            if (MGS3_RAM(s32, 0x201daacc) != 0xff) {
                if (MGS3_RAM(s32, 0x201daacc) == 0xfe) {
                    MGS3_RAM(s32, 0x001d98d0) = 1;
                }
                else {
                    iVar1 = MGS3_RAM(s32, 0x201daac4) + 0xff;
                    if (-1 < MGS3_RAM(s32, 0x201daac4)) {
                        iVar1 = MGS3_RAM(s32, 0x201daac4);
                    }
                    if (iVar1 >> 8 < 2) {
                        uVar3 = 2;
                    }
                    else {
                        iVar1 = MGS3_RAM(s32, 0x201daac8) + 0xff;
                        if (-1 < MGS3_RAM(s32, 0x201daac8)) {
                            iVar1 = MGS3_RAM(s32, 0x201daac8);
                        }
                        if (iVar1 >> 8 < 2) {
                            uVar3 = 2;
                        }
                    }
                }
            }
            MGS3_RAM(u32, 0x001d98e4) = 0;
            if (((arg1 < 0) || (arg1 < 2)) || (arg1 != 5)) {
                cmd_sem_init();
                PowerOffCB();
                MGS3_RAM(u32, 0x001d9904) = 1;
            }
            else {
                if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                    func_0x001932d0("Libcdvd Exit\n");
                }
                cdvd_exit();
                MGS3_RAM(u32, 0x001d98e8) = 0xffffffff;
                MGS3_RAM(u32, 0x001d98ec) = 0xffffffff;
                MGS3_RAM(u32, 0x001d98e0) = 0xffffffff;
                MGS3_RAM(u32, 0x001d9904) = 0;
            }
        }
    }
    return uVar3;
}

// @addr 0x00177620
u32 sceCdDiskReady_old(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001d98d0);
    if (0 < iVar1) {
        func_0x001932d0("OLD DiskReady Call\n");
    }
    iVar3 = DIntr();
    MGS3_RAM(u32, 0x001d9900) = 1;
    if (iVar3 != 0) {
        fcn_00199928();
    }
    cmd_sem_init();
    iVar1 = func_0x00190870(MGS3_RAM(s32, 0x001d98ec));
    uVar2 = 6;
    if (MGS3_RAM(s32, 0x001d98ec) == iVar1) {
        iVar3 = sceCdSyncS(1);
        if (iVar3 == 0) {
            sceSifInitRpc(0);
            if (MGS3_RAM(s32, 0x001d9910) < 0) {
                while( true ) {
                    while (iVar3 = sceSifBindRpc(0x21eb90,0xffffffff8000059a,0), iVar3 < 0) {
                        if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                            func_0x001932d0("Libcdvd bind err CdDiskReady\n");
                        }
                        iVar1 = 0x100000;
                        do {
                            iVar1 = iVar1 + -1;
                        } while (iVar1 != -1);
                    }
                    iVar1 = 0x100000;
                    if (MGS3_RAM(s32, 0x0021ebb4) != 0) break;
                    do {
                        iVar1 = iVar1 + -1;
                    } while (iVar1 != -1);
                }
                MGS3_RAM(s32, 0x001d9910) = 0;
            }
            MGS3_RAM(u32, 0x0021ebd0) = arg1;
            sceSifWriteBackDCache(0x21ebd0,4);
            *puVar4 = 0;
            iVar3 = sceSifCallRpc(0x21eb90,0,0,0x21ebd0,4,0x1daac0,4,0);
            if (-1 < iVar3) {
                if (0 < MGS3_RAM(s32, 0x001d98d0)) {
                    func_0x001932d0("DiskReady ended\n");
                }
                uVar2 = MGS3_RAM(u32, 0x201daac0);
                fcn_00190840(MGS3_RAM(s32, 0x001d98ec));
                return uVar2;
            }
        }
        fcn_00190840(MGS3_RAM(s32, 0x001d98ec));
        uVar2 = 6;
        if (arg1 == 8) {
            uVar2 = 0xffffffff;
        }
    }
    return uVar2;
}

// @addr 0x00177a58
u32 sceCdMmode(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 iVar4;
    u32 *puVar5;
    
    iVar4 = _sceCd_scmd_prechk(0x22);
    if (iVar4 == 0) {
        uVar3 = 0;
    }
    else {
        MGS3_RAM(u32, 0x001daf00) = arg1;
        sceSifWriteBackDCache(0x1daf00,4);
        uVar2 = MGS3_RAM(u32, 0x001db470);
        uVar1 = MGS3_RAM(u32, 0x001db46c);
        uVar3 = MGS3_RAM(u32, 0x001db468);
        *puVar5 = 0;
        iVar4 = sceSifCallRpc(0x1db440,uVar3,0,0x1daf00,uVar1,0x1daac0,uVar2,0);
        uVar3 = MGS3_RAM(u32, 0x201daac0);
        if (iVar4 < 0) {
            fcn_00190840(MGS3_RAM(u32, 0x001d98ec));
            uVar3 = 0;
        }
        else {
            fcn_00190840(MGS3_RAM(u32, 0x001d98ec));
        }
    }
    return uVar3;
}

// @addr 0x00177b50
u64 scePad2Init(void)

{
    u32 *puVar1;
    
    MGS3_RAM(u32, 0x001db488) = 1;
    puVar1 = 0x21ebd8;
    do {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1 = puVar1 + 0x334;
    } while (puVar1 < 0x221f18);
    return 1;
}

// @addr 0x00177b90
{
    s64 iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar3 = 0x21ebd8;
    iVar2 = 0;
    MGS3_RAM(u32, 0x001db488) = 0;
    while ((*iVar3 == 0 || (iVar1 = scePad2DeleteSocket(iVar2), -1 < iVar1))) {
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x334;
        if (0xf < iVar2) {
            return 1;
        }
    }
    return iVar1;
}

// @addr 0x00177bf8
{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    u64 uVar5;
    u64 *puVar6;
    s64 iVar7;
    u64 uVar8;
    u64 uVar9;
    u32 *puVar10;
    
    if ((arg2 & 0x3fU) == 0) {
        if (arg1 == 0) {
            *puVar10 = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10[4] = 0;
            *(puVar10 + 5) = 0;
            uVar4 = *puVar10;
        }
        else {
            iVar1 = *arg1;
            uVar4 = *(arg1 + 4);
            uVar2 = *(arg1 + 8);
            uVar3 = *(arg1 + 0xc);
            *puVar10 = iVar1;
            puVar10[2] = uVar4;
            puVar10[3] = uVar2;
            puVar10[4] = uVar3;
            uVar5 = arg1 + 0x17U & 7;
            uVar9 = arg1 + 0x10U & 7;
            uVar8 = (*((arg1 + 0x17U) - uVar5) << (7 - uVar5) * 8 | iVar1 & 0xffffffffffffffffU >> (uVar5 + 1) * 8) &
                    -1L << (8 - uVar9) * 8 | *((arg1 + 0x10U) - uVar9) >> uVar9 * 8;
            uVar5 = arg1 + 0x1fU & 7;
            uVar9 = arg1 + 0x18U & 7;
            uVar9 = (*((arg1 + 0x1fU) - uVar5) << (7 - uVar5) * 8 | uVar4 & 0xffffffffffffffffU >> (uVar5 + 1) * 8) &
                    -1L << (8 - uVar9) * 8 | *((arg1 + 0x18U) - uVar9) >> uVar9 * 8;
            uVar5 = puVar10 + 0x1bU & 7;
            puVar6 = (puVar10 + 0x1bU) - uVar5;
            *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar8 >> (7 - uVar5) * 8;
            uVar5 = puVar10 + 5 & 7;
            puVar6 = (puVar10 + 5) - uVar5;
            *puVar6 = uVar8 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
            uVar5 = puVar10 + 0x23U & 7;
            puVar6 = (puVar10 + 0x23U) - uVar5;
            *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar9 >> (7 - uVar5) * 8;
            uVar5 = puVar10 + 7 & 7;
            puVar6 = (puVar10 + 7) - uVar5;
            *puVar6 = uVar9 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
            uVar4 = *puVar10;
        }
        puVar10[1] = 1;
        *puVar10 = uVar4 | 1;
        iVar7 = func_0x00178988(puVar10,arg2,arg2 + 0x80);
        if (-1 < iVar7) {
            MGS3_RAM(u32, 0x0021ef0c) = 1;
            MGS3_RAM(s32, 0x0021ef1c) = arg2;
            scePad2InitDmaDBuff(iVar7);
        }
    }
    else {
        func_0x001932d0("libpad2: buffer addr is not 64 byte align. %08x\n");
        iVar7 = -1;
    }
    return iVar7;
}

// @addr 0x00177e30
u64 scePad2GetButtonProfile(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    
    scePad2GetState();
    if ((MGS3_RAM(s32, 0x0021ef10) == 0) && (iVar1 = scePad2LinkDriver(arg1), iVar1 < 0)) {
        return 0xffffffffffffffff;
    }
    iVar1 = func_0x00178258(arg1);
    iVar3 = iVar1;
    if ((*(iVar1 + 3) != '\0') && (iVar3 != -0x1c)) {
        memcpy(arg2,*(iVar1 + 2) + iVar3 + 0x1c);
        scePad2SetButtonOrder(iVar3 + *(iVar1 + 2) + 0x1c,0x21ef20);
    }
    if (*(iVar1 + 4) == 0) {
        uVar2 = 0xffffffffffffffff;
    }
    else {
        uVar2 = *(iVar1 + 3);
    }
    return uVar2;
}

// @addr 0x00177f00
u8 scePad2GetState(s64 arg1)

{
    u8 uVar1;
    s64 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    
    if ((MGS3_RAM(s32, 0x0021ef10) == 0) && (iVar2 = scePad2LinkDriver(arg1), iVar2 < 0)) {
        return 0;
    }
    iVar2 = scePad2CheckDma(arg1);
    if (iVar2 == 0) {
        iVar2 = func_0x00179678(arg1,0x101800c,puVar4 | 4,puVar4);
        if (-1 < iVar2) {
            return *puVar4;
        }
code_r0x00178004:
        MGS3_RAM(s32, 0x0021ef10) = 0;
        scePad2InitDmaDBuff(arg1);
        uVar1 = 0;
    }
    else {
        puVar3 = func_0x00178258(arg1);
        if (*(puVar3 + 4) == 0) {
            iVar2 = scePad2LinkDriver(arg1);
            if (iVar2 < 0) goto code_r0x00178004;
            uVar1 = *puVar3;
        }
        else {
            uVar1 = *puVar3;
        }
        *puVar4 = uVar1;
        uVar1 = *puVar4;
    }
    return uVar1;
}

// @addr 0x00178320
u64 scePad2SetButtonOrder(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    int iVar4;
    
    uVar3 = 0;
    iVar4 = 0;
    uVar2 = 0;
    iVar1 = 0;
    do {
        if ((*arg1 >> (uVar3 & 0x1f) & 1U) == 0) {
            *arg2 = 0;
            *(arg2 + 8) = 0;
            *(arg2 + 0xc) = 0;
        }
        else {
            *arg2 = 1;
            *(arg2 + 8) = iVar4;
            *(arg2 + 0xc) = uVar2;
            if ((iVar1 - 0x10U < 0x10) || (iVar1 - 0x23U < 4)) {
                *(arg2 + 4) = 8;
                iVar4 = iVar4 + 1;
            }
            else {
                uVar2 = uVar2 + 1;
                *(arg2 + 4) = 1;
                if ((uVar2 & 7) == 0) {
                    iVar4 = iVar4 + 1;
                    uVar2 = 0;
                }
            }
        }
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 1;
        if ((uVar3 & 7) == 0) {
            arg1 = arg1 + 1;
            uVar3 = 0;
        }
        arg2 = arg2 + 0x10;
    } while (iVar1 < 0x28);
    return 1;
}

// @addr 0x00178408
{
    int iVar1;
    int *piVar2;
    
    iVar1 = func_0x00179678(noname_0,0xffffffff01038002,piVar2,arg1);
    if (-1 < iVar1) {
        iVar1 = *piVar2;
    }
    return iVar1;
}

// @addr 0x00178488
void sceVibSetActParam(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    void *in_t0;
    int iVar1;
    u32 *puVar2;
    
    puVar2 = iVar1;
    puVar2[1] = arg4;
    puVar2[0xc] = 0x28;
    memcpy(puVar2 | 8,in_t0,arg4);
    *puVar2 = arg2;
    memcpy(arg4 + iVar1 + 8,arg3,arg2);
    sceDbcSendData2(arg1,0 & 0xffffffff00000000 | 0x103400b,/* sp */ 0 + -0x70,puVar2);
    return;
}

// @addr 0x00178578
u32 sceDbcGetModVersion(void)

{
    u32 *puVar1;
    
    *puVar1 = 0;
    sceSifCallRpc(0x221f40,0xffffffff80001363,0,0x222040,0x90,0x222040,0x90,0);
    return MGS3_RAM(u32, 0x00222040);
}

// @addr 0x001785d0
u64 fcn_001785d0(void)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    
    if (MGS3_RAM(s32, 0x001db4c8) == 1) {
        return 1;
    }
    MGS3_RAM(u32, 0x00222800) = 0;
    sceSifInitRpc(0);
    while( true ) {
        iVar2 = sceSifBindRpc(0x221f40,0xffffffff80001300,0);
        if (iVar2 < 0) goto code_r0x001787d8;
        iVar4 = 0x10000;
        if (MGS3_RAM(s32, 0x00221f64) != 0) break;
        do {
            iVar4 = iVar4 + -1;
        } while (iVar4 != -1);
    }
    uVar1 = sceDbcGetModVersion();
    if (uVar1 >> 4 != 0x32) {
        func_0x001932d0("libdbc: Module version mismatch ");
        func_0x001932d0("[libdbc.a = %d.%02x, dbcman.irx = %d.%02x]\n",3,0x20,uVar1 >> 8,uVar1 & 0xff);
        return 0;
    }
    while (iVar2 = sceSifBindRpc(0x221f90,0xffffffff8000131c,0), -1 < iVar2) {
        if (MGS3_RAM(s32, 0x00221fb4) != 0) {
            iVar4 = 0;
            iVar6 = 0x221fdc;
            iVar5 = 0;
            do {
                while( true ) {
                    iVar2 = sceSifBindRpc(iVar5 + 0x221fb8,iVar4 + -0x7fffece2,0);
                    if (iVar2 < 0) goto code_r0x001787d8;
                    iVar3 = 0x10000;
                    if (*iVar6 != 0) break;
                    do {
                        iVar3 = iVar3 + -1;
                    } while (iVar3 != -1);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x28;
                iVar5 = iVar5 + 0x28;
                if (1 < iVar4) {
                    *(iVar7 + 8) = 1;
                    *(iVar7 + 4) = 0x7f;
                    *(iVar7 + 0x14) = 0x2074e8;
                    iVar2 = func_0x00190820(iVar7);
                    MGS3_RAM(u32, 0x00222800) = iVar2;
                    if (-1 < iVar2) {
                        iVar5 = 0xf;
                        iVar4 = 0x2227fc;
                        do {
                            *iVar4 = 0;
                            iVar5 = iVar5 + -1;
                            iVar4 = iVar4 + -4;
                        } while (-1 < iVar5);
                        fcn_001797a0("libdbc: SifDmaAddr %08x\n",0x222740);
                        sceDbcSetWorkAddr(0x222740);
                        MGS3_RAM(s32, 0x001db4c8) = 1;
                        return 1;
                    }
                    return 0;
                }
            } while( true );
        }
        iVar4 = 0x10000;
        do {
            iVar4 = iVar4 + -1;
        } while (iVar4 != -1);
    }
code_r0x001787d8:
    fcn_001797a0("libdbc: bind failed\n");
    return 0;
}

// @addr 0x00178870
u64 sceDbcEnd(void)

{
    bool bVar1;
    u64 uVar2;
    
    bVar1 = MGS3_RAM(s32, 0x001db4c8) == 0;
    if (bVar1) {
        uVar2 = 0;
    }
    else {
        MGS3_RAM(s32, 0x001db4c8) = 0;
        uVar2 = 1;
        if (-1 < MGS3_RAM(s32, 0x00222800)) {
            func_0x00190830();
            uVar2 = 1;
        }
    }
    return uVar2;
}

// @addr 0x00178918
u32 sceDbcSetWorkAddr(u32 param_1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    MGS3_RAM(u32, 0x00222044) = param_1;
    *puVar3 = 0;
    iVar2 = sceSifCallRpc(0x221f40,0xffffffff80001304,0,0x222040,0x90,0x222040,0x90,0);
    uVar1 = MGS3_RAM(u32, 0x00222040);
    if (iVar2 < 0) {
        fcn_001797a0("sceDbcSetWorkAddr: rpc error\n");
        uVar1 = 0;
    }
    return uVar1;
}

// @addr 0x00178988
u32 fcn_00178988(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u32 *puVar6;
    
    iVar5 = MGS3_RAM(s32, 0x001db4c8);
    if (iVar5 == 0) {
        uVar2 = 0;
    }
    else {
        fcn_00190860(MGS3_RAM(u32, 0x00222800));
        MGS3_RAM(u32, 0x00222040) = *arg1;
        MGS3_RAM(u32, 0x00222068) = arg2;
        iVar5 = 0;
        MGS3_RAM(u32, 0x00222044) = *(arg1 + 4);
        MGS3_RAM(u32, 0x0022206c) = arg3;
        MGS3_RAM(u32, 0x00222048) = *(arg1 + 8);
        MGS3_RAM(u32, 0x0022204c) = *(arg1 + 0xc);
        MGS3_RAM(u32, 0x00222050) = *(arg1 + 0x10);
        do {
            iVar1 = arg1 + 0x14 + iVar5;
            iVar4 = iVar5 + 0x222054;
            iVar5 = iVar5 + 1;
            *iVar4 = *iVar1;
        } while (iVar5 < 0x10);
        *puVar6 = 0;
        iVar3 = sceSifCallRpc(0x221f40,0xffffffff80001301,0,0x222040,0x90,0x222040,0x90,0);
        uVar2 = MGS3_RAM(u32, 0x00222064);
        if (iVar3 < 0) {
            fcn_001797a0("sceDbcCreateSocket: rpc error\n");
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
            uVar2 = 0;
        }
        else {
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
        }
    }
    return uVar2;
}

// @addr 0x00178ab8
u32 fcn_00178ab8(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001db4c8);
    if (iVar1 == 0) {
        uVar2 = 0;
    }
    else {
        func_0x00190860(MGS3_RAM(u32, 0x00222800));
        MGS3_RAM(u32, 0x00222040) = arg1;
        *puVar4 = 0;
        iVar3 = sceSifCallRpc(0x221f40,0xffffffff80001302,0,0x222040,0x90,0x222040,0x90,0);
        uVar2 = MGS3_RAM(u32, 0x00222044);
        if (iVar3 < 0) {
            func_0x001797a0("sceDbcDeleteSocket: rpc error\n");
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
            uVar2 = 0;
        }
        else {
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
        }
    }
    return uVar2;
}

// @addr 0x00178b78
u32 fcn_00178b78(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    func_0x00191118(0x222740,0x2227c0);
    DIntr();
    MGS3_RAM(u32, 0x002227c0) = MGS3_RAM(u32, 0x00222740);
    MGS3_RAM(u32, 0x002227c8) = MGS3_RAM(u32, 0x00222748);
    MGS3_RAM(u32, 0x002227d0) = MGS3_RAM(u32, 0x00222750);
    MGS3_RAM(u32, 0x002227d8) = MGS3_RAM(u32, 0x00222758);
    MGS3_RAM(u32, 0x002227e0) = MGS3_RAM(u32, 0x00222760);
    MGS3_RAM(u32, 0x002227e8) = MGS3_RAM(u32, 0x00222768);
    MGS3_RAM(u32, 0x002227f0) = MGS3_RAM(u32, 0x00222770);
    MGS3_RAM(u32, 0x002227f8) = MGS3_RAM(u32, 0x00222778);
    func_0x00199928();
    uVar1 = 0xfffffff4;
    if (*(arg1 * 4 + 0x2227c0) == 1) {
        func_0x00190860(MGS3_RAM(u32, 0x00222800));
        MGS3_RAM(s32, 0x00222040) = arg1;
        *puVar3 = 0;
        iVar2 = sceSifCallRpc(0x221f40,0xffffffff80001303,0,0x222040,0x90,0x222040,0x90,0);
        uVar1 = MGS3_RAM(u32, 0x00222044);
        if (iVar2 < 0) {
            func_0x001797a0("sceDbcGetDepNumber: rpc error\n");
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
            uVar1 = 0;
        }
        else {
            func_0x00190840(MGS3_RAM(u32, 0x00222800));
        }
    }
    return uVar1;
}

// @addr 0x00178ce8
u64 sceDbcGetConnection(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    fcn_00191118(0x222740,0x2227c0);
    DIntr();
    MGS3_RAM(u32, 0x002227c0) = MGS3_RAM(u32, 0x00222740);
    MGS3_RAM(u32, 0x002227c8) = MGS3_RAM(u32, 0x00222748);
    MGS3_RAM(u32, 0x002227d0) = MGS3_RAM(u32, 0x00222750);
    MGS3_RAM(u32, 0x002227d8) = MGS3_RAM(u32, 0x00222758);
    MGS3_RAM(u32, 0x002227e0) = MGS3_RAM(u32, 0x00222760);
    MGS3_RAM(u32, 0x002227e8) = MGS3_RAM(u32, 0x00222768);
    MGS3_RAM(u32, 0x002227f0) = MGS3_RAM(u32, 0x00222770);
    MGS3_RAM(u32, 0x002227f8) = MGS3_RAM(u32, 0x00222778);
    fcn_00199928();
    uVar1 = 3;
    if (*(arg1 * 4 + 0x2227c0) == 1) {
        uVar1 = 1;
    }
    return uVar1;
}

// @addr 0x00178ff0
u32 fcn_00178ff0(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    uVar1 = MGS3_RAM(u32, 0x00222800);
    fcn_00190860(uVar1);
    MGS3_RAM(u32, 0x00222048) = 2;
    *puVar3 = 0;
    MGS3_RAM(u32, 0x00222050) = *(arg1 + 8);
    MGS3_RAM(u32, 0x00222054) = *(arg1 + 0xc);
    iVar2 = sceSifCallRpc(0x221f40,0xffffffff8000131d,0,0x222040,0x90,0x222040,0x90,0);
    uVar1 = MGS3_RAM(u32, 0x00222044);
    if (iVar2 < 0) {
        fcn_001797a0("sceDbcGetDeviceStatus: rpc error\n");
        func_0x00190840(MGS3_RAM(u32, 0x00222800));
        uVar1 = 0xffffffff;
    }
    else {
        func_0x00190840(MGS3_RAM(u32, 0x00222800));
    }
    return uVar1;
}

// @addr 0x00179520
u64 fcn_00179520(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u64 in_t0;
    u32 *puVar5;
    
    if (*arg3 < 0x481) {
        fcn_00190860(MGS3_RAM(u32, 0x00222800));
        iVar2 = sceSifCheckStatRpc(0x221f90);
        if (iVar2 == 1) {
            fcn_001797a0("dbcman : SendData3 BUSY\n");
        }
        else {
            MGS3_RAM(u32, 0x00222100) = arg1;
            MGS3_RAM(u32, 0x00222104) = arg2;
            MGS3_RAM(u32, 0x00222108) = *arg3;
            iVar4 = 0;
            if (0 < *arg3) {
                iVar1 = arg4;
                do {
                    iVar3 = iVar4 + 0x22210c;
                    iVar4 = iVar4 + 1;
                    *iVar3 = *iVar1;
                    iVar1 = arg4 + iVar4;
                } while (iVar4 < *arg3);
            }
            *puVar5 = 0;
            iVar2 = sceSifCallRpc(0x221f90,0xffffffff8000131c,1,0x222100,0x490,0x222100,0x490,in_t0);
            if (-1 < iVar2) {
                func_0x00190840(MGS3_RAM(u32, 0x00222800));
                return 1;
            }
        }
        func_0x00190840(MGS3_RAM(u32, 0x00222800));
    }
    else {
        fcn_001797a0("libdbc: SendData3 data length too long [%d]\n",*arg3);
    }
    return 0;
}

// @addr 0x00179678
{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u32 *puVar6;
    
    uVar1 = MGS3_RAM(u32, 0x00222800);
    fcn_00190860(uVar1);
    MGS3_RAM(u32, 0x00222040) = arg1;
    MGS3_RAM(u32, 0x00222044) = arg2;
    *puVar6 = 0;
    MGS3_RAM(s32, 0x00222048) = *arg3;
    iVar3 = sceSifCallRpc(0x221f40,0xffffffff8000131a,0,0x222040,0x90,0x222040,0x90,0);
    if (iVar3 < 0) {
        fcn_001797a0("sceDbcReceiveData: rpc error\n");
        func_0x00190840(MGS3_RAM(u32, 0x00222800));
        iVar4 = 0;
    }
    else {
        if (-1 < MGS3_RAM(s32, 0x002220cc)) {
            *arg3 = MGS3_RAM(s32, 0x00222048);
            if (0 < MGS3_RAM(s32, 0x00222048)) {
                iVar2 = 0x22204c;
                iVar4 = 0;
                do {
                    iVar5 = iVar4 + 1;
                    *(arg4 + iVar4) = *iVar2;
                    iVar2 = iVar4 + 0x22204d;
                    iVar4 = iVar5;
                } while (iVar5 < MGS3_RAM(s32, 0x00222048));
            }
        }
        iVar4 = MGS3_RAM(s32, 0x002220cc);
        func_0x00190840(MGS3_RAM(u32, 0x00222800));
    }
    return iVar4;
}

// @addr 0x001797a0
void fcn_001797a0(u64 param_1,u64 param_2,u64 param_3,u64 param_4,u64 param_5,u64 param_6,
                 u64 param_7,u64 param_8)

{
    s64 iVar1;
    
    *(iVar1 + 0x48) = param_2;
    *(iVar1 + 0x50) = param_3;
    *(iVar1 + 0x58) = param_4;
    *(iVar1 + 0x60) = param_5;
    *(iVar1 + 0x68) = param_6;
    *(iVar1 + 0x70) = param_7;
    *(iVar1 + 0x78) = param_8;
    return;
}

// @addr 0x001797f8
void sceVu0MulMatrix(u64 *param_1,u64 *param_2,u64 *param_3,u64 param_4,u64 param_5,u64 param_6)

{
    u64 uVar1;
    int iVar2;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,param_2[2]);
    setCopReg(2,param_3,param_2[4]);
    setCopReg(2,param_4,param_2[6]);
    iVar2 = 4;
    do {
        setCopReg(2,param_5,*param_3);
        copFunction(2,0x1e821bc);
        copFunction(2,0x1e828bd);
        copFunction(2,0x1e830be);
        copFunction(2,0x1e83a4b);
        uVar1 = getCopReg(2,param_6);
        *param_1 = uVar1;
        iVar2 = iVar2 + -1;
        param_3 = param_3 + 0x10;
        param_1 = param_1 + 0x10;
    } while (iVar2 != 0);
    return;
}

// @addr 0x00179840
void fcn_00179840(u64 *param_1,u64 *param_2,u64 *param_3)

{
    u64 uVar1;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,*param_3);
    copFunction(2,0x1c522fe);
    copFunction(2,0x1c429ae);
    copFunction(2,0x2631ac);
    uVar1 = getCopReg(2,param_3);
    *param_1 = uVar1;
    return;
}

// @addr 0x00179888
void sceVu0Normalize(u64 *param_1,u64 *param_2,u64 param_3)

{
    u64 uVar1;
    
    setCopReg(2,param_1,*param_2);
    copFunction(2,0x1c4216a);
    copFunction(2,0x1052941);
    copFunction(2,0x1052942);
    copFunction(2,0x503bd);
    copFunction(2,0x3bf);
    copFunction(2,0x1000160);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x6503bc);
    copFunction(2,0x1e001ac);
    copFunction(2,0x3bf);
    copFunction(2,0x1c0219c);
    uVar1 = getCopReg(2,param_3);
    *param_1 = uVar1;
    return;
}

// @addr 0x00179980
void sceVu0DivVector(int param_1,u64 *param_2)

{
    u64 uVar1;
    u64 *in_a0;
    
    setCopReg(2,in_a0,*param_2);
    setCopReg(2,0x2800,param_1);
    copFunction(2,0x6503bc);
    copFunction(2,0x3bf);
    copFunction(2,0x1e0211c);
    uVar1 = getCopReg(2,in_a0);
    *in_a0 = uVar1;
    return;
}

// @addr 0x001799a0
void sceVu0DivVectorXYZ(int param_1,u64 *param_2)

{
    u64 uVar1;
    u64 *in_a0;
    
    setCopReg(2,in_a0,*param_2);
    setCopReg(2,0x2800,param_1);
    copFunction(2,0x6503bc);
    copFunction(2,0x3bf);
    copFunction(2,0x1c0211c);
    uVar1 = getCopReg(2,in_a0);
    *in_a0 = uVar1;
    return;
}

// @addr 0x001799c0
void sceVu0InterVector(int param_1,u64 *param_2,u64 *param_3,u64 param_4,u64 param_5,u64 param_6)

{
    u64 uVar1;
    u64 *in_a0;
    
    setCopReg(2,in_a0,*param_2);
    setCopReg(2,param_2,*param_3);
    setCopReg(2,0x3000,param_1);
    copFunction(2,0x10001c3);
    copFunction(2,0x1063a2c);
    copFunction(2,0x1e621bc);
    copFunction(2,0x1e82a48);
    uVar1 = getCopReg(2,param_6);
    *in_a0 = uVar1;
    return;
}

// @addr 0x00179a30
void fcn_00179a30(u64 *param_1,u64 *param_2,u64 param_3)

{
    u64 uVar1;
    int in_f12;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,0x2800,in_f12);
    copFunction(2,0x1e52198);
    uVar1 = getCopReg(2,param_3);
    *param_1 = uVar1;
    return;
}

// @addr 0x00179b04
void fcn_00179b04(u64 *param_1,u64 param_2,u64 param_3,u64 param_4)

{
    u64 uVar1;
    
    uVar1 = getCopReg(2,param_1);
    param_1[6] = uVar1;
    uVar1 = getCopReg(2,param_2);
    param_1[4] = uVar1;
    uVar1 = getCopReg(2,param_3);
    param_1[2] = uVar1;
    uVar1 = getCopReg(2,param_4);
    *param_1 = uVar1;
    return;
}

// @addr 0x00179b18
void _sceVu0ecossin(u64 param_1,u64 param_2,u64 param_3,s64 param_4)

{
    setCopReg(2,param_2,MGS3_RAM(u32, 0x001db4e0));
    copFunction(2,0x26333d);
    copFunction(2,0x1060100);
    copFunction(2,0x10631aa);
    copFunction(2,0xe02118);
    copFunction(2,0x1e62a1b);
    copFunction(2,0x1e0016c);
    copFunction(2,0x1e64218);
    copFunction(2,0x1c64218);
    copFunction(2,0x1082103);
    copFunction(2,0x1864218);
    copFunction(2,0x1082102);
    copFunction(2,0x1064218);
    copFunction(2,0x1082101);
    copFunction(2,0x1082100);
    copFunction(2,0x1842900);
    copFunction(2,0x10421ea);
    copFunction(2,0x2701c4);
    copFunction(2,0x18703bd);
    copFunction(2,0x3bf);
    copFunction(2,0x10001e0);
    if (param_4 == 0) {
        copFunction(2,0x1072900);
    }
    else {
        copFunction(2,0x1072904);
    }
    return;
}

// @addr 0x00179b90
void sceVu0RotMatrixZ(f32 param_1,u64 *param_2)

{
    u64 uVar1;
    u64 *in_a0;
    int iVar2;
    f32 fVar3;
    
    if (param_1 < 0.0) {
        fVar3 = param_1 + 1.5707964;
    }
    else {
        fVar3 = 1.5707964 - param_1;
    }
    setCopReg(2,0x3000,fVar3);
    _sceVu0ecossin(fVar3,param_2,0,param_1 < 0.0,fVar3);
    copFunction(2,0x1e62b3c);
    copFunction(2,0x1e72b3c);
    copFunction(2,0x1e9033c);
    copFunction(2,0x1c94a6c);
    copFunction(2,0x1e84b3d);
    copFunction(2,0x64212c);
    copFunction(2,0x842980);
    copFunction(2,0x1042981);
    copFunction(2,0x10429c4);
    copFunction(2,0x8429c1);
    iVar2 = 4;
    do {
        setCopReg(2,in_a0,*param_2);
        copFunction(2,0x1e431bc);
        copFunction(2,0x1e438bd);
        copFunction(2,0x1e440be);
        copFunction(2,0x1e4494b);
        uVar1 = getCopReg(2,param_2);
        *in_a0 = uVar1;
        iVar2 = iVar2 + -1;
        param_2 = param_2 + 0x10;
        in_a0 = in_a0 + 0x10;
    } while (iVar2 != 0);
    return;
}

// @addr 0x00179c38
void sceVu0RotMatrixX(f32 param_1,u64 *param_2)

{
    u64 uVar1;
    u64 *in_a0;
    int iVar2;
    f32 fVar3;
    
    if (param_1 < 0.0) {
        fVar3 = param_1 + 1.5707964;
    }
    else {
        fVar3 = 1.5707964 - param_1;
    }
    setCopReg(2,0x3000,fVar3);
    _sceVu0ecossin(fVar3,param_2,0,param_1 < 0.0,fVar3);
    copFunction(2,0x1e62b3c);
    copFunction(2,0x1e72b3c);
    copFunction(2,0x1e82b3c);
    copFunction(2,0x1e92b3c);
    copFunction(2,0x1002983);
    copFunction(2,0x202a43);
    copFunction(2,0x64212c);
    copFunction(2,0x4429c0);
    copFunction(2,0x8429c1);
    copFunction(2,0x842a04);
    copFunction(2,0x442a01);
    iVar2 = 4;
    do {
        setCopReg(2,in_a0,*param_2);
        copFunction(2,0x1e431bc);
        copFunction(2,0x1e438bd);
        copFunction(2,0x1e440be);
        copFunction(2,0x1e4494b);
        uVar1 = getCopReg(2,param_2);
        *in_a0 = uVar1;
        iVar2 = iVar2 + -1;
        param_2 = param_2 + 0x10;
        in_a0 = in_a0 + 0x10;
    } while (iVar2 != 0);
    return;
}

// @addr 0x00179ce0
void sceVu0RotMatrixY(f32 param_1,u64 *param_2)

{
    u64 uVar1;
    u64 *in_a0;
    int iVar2;
    f32 fVar3;
    
    if (param_1 < 0.0) {
        fVar3 = param_1 + 1.5707964;
    }
    else {
        fVar3 = 1.5707964 - param_1;
    }
    setCopReg(2,0x3000,fVar3);
    _sceVu0ecossin(fVar3,param_2,0,param_1 < 0.0,fVar3);
    copFunction(2,0x1e62b3c);
    copFunction(2,0x1e72b3c);
    copFunction(2,0x1e82b3c);
    copFunction(2,0x1e92b3c);
    copFunction(2,0x8029c3);
    copFunction(2,0x202a43);
    copFunction(2,0x64212c);
    copFunction(2,0x442984);
    copFunction(2,0x1042981);
    copFunction(2,0x1042a00);
    copFunction(2,0x442a01);
    iVar2 = 4;
    do {
        setCopReg(2,in_a0,*param_2);
        copFunction(2,0x1e431bc);
        copFunction(2,0x1e438bd);
        copFunction(2,0x1e440be);
        copFunction(2,0x1e4494b);
        uVar1 = getCopReg(2,param_2);
        *in_a0 = uVar1;
        iVar2 = iVar2 + -1;
        param_2 = param_2 + 0x10;
        in_a0 = in_a0 + 0x10;
    } while (iVar2 != 0);
    return;
}

// @addr 0x00179d88
void sceVu0RotMatrix(s64 arg1,u64 noname_1,s64 arg2)

{
    u64 uVar1;
    u64 *puVar2;
    int iVar3;
    u64 *puVar4;
    f32 fVar5;
    f32 fVar6;
    
    sceVu0RotMatrixZ(*(arg2 + 8));
    sceVu0RotMatrixY(*(arg2 + 4),arg1);
    fVar6 = *arg2;
    if (fVar6 < 0.0) {
        fVar5 = fVar6 + 1.5707964;
    }
    else {
        fVar5 = 1.5707964 - fVar6;
    }
    setCopReg(2,0x3000,fVar5);
    puVar2 = arg1;
    _sceVu0ecossin(arg1,arg1,puVar4[4],fVar6 < 0.0,fVar5);
    copFunction(2,0x1e62b3c);
    copFunction(2,0x1e72b3c);
    copFunction(2,0x1e82b3c);
    copFunction(2,0x1e92b3c);
    copFunction(2,0x1002983);
    copFunction(2,0x202a43);
    copFunction(2,0x64212c);
    copFunction(2,0x4429c0);
    copFunction(2,0x8429c1);
    copFunction(2,0x842a04);
    copFunction(2,0x442a01);
    iVar3 = 4;
    do {
        setCopReg(2,arg1,*puVar2);
        copFunction(2,0x1e431bc);
        copFunction(2,0x1e438bd);
        copFunction(2,0x1e440be);
        copFunction(2,0x1e4494b);
        uVar1 = getCopReg(2,puVar2);
        *arg1 = uVar1;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + 0x10;
        arg1 = arg1 + 0x10;
    } while (iVar3 != 0);
    return;
}

// @addr 0x00179dd8
void sceVu0ClampVector(int param_1,int param_2,u64 param_3)

{
    u64 uVar1;
    u64 *in_a0;
    u64 *in_a1;
    
    setCopReg(2,param_3,*in_a1);
    setCopReg(2,0x2000,param_1);
    setCopReg(2,0x2800,param_2);
    copFunction(2,0x1e43190);
    copFunction(2,0x1e53194);
    uVar1 = getCopReg(2,param_3);
    *in_a0 = uVar1;
    return;
}

// @addr 0x00179e00
void sceVu0CameraMatrix(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    s64 iVar2;
    
    iVar2 = iVar1 + -0xb0;
    sceVu0UnitMatrix(iVar2);
    fcn_00179840(iVar1 + -0x70,arg4,arg3);
    sceVu0Normalize(iVar2,iVar1 + -0x70);
    sceVu0Normalize(iVar1 + -0x90,arg3);
    fcn_00179840(iVar1 + -0xa0,iVar1 + -0x90,iVar2);
    sceVu0TransMatrix(iVar2,iVar2,arg2);
    sceVu0InversMatrix(arg1,iVar2);
    return;
}

// @addr 0x00179eb0
void sceVu0NormalLightMatrix(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u32 in_f20;
    
    *(iVar1 + 0x50) = in_f20;
    fcn_00179a30(iVar1);
    sceVu0Normalize(arg1,iVar1);
    fcn_00179a30(iVar1,arg2);
    sceVu0Normalize(arg1 + 0x10,iVar1);
    fcn_00179a30(iVar1,arg3);
    sceVu0Normalize(arg1 + 0x20,iVar1);
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x3c) = 0x3f800000;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x34) = 0;
    sceVu0TransposeMatrix(arg1,arg1);
    return;
}

// @addr 0x00179fd8
void sceVu0ViewScreenMatrix(s64 arg1)

{
    u32 *puVar1;
    f32 fVar2;
    u32 in_f12;
    u32 in_f13;
    u32 in_f14;
    u32 in_f15;
    u32 in_f16;
    f32 in_f17;
    f32 in_f18;
    f32 in_f19;
    u32 in_f20;
    u32 in_f21;
    f32 fVar3;
    u32 in_f22;
    u32 in_f23;
    u32 unaff_f24;
    u32 unaff_f25;
    u32 unaff_f26;
    
    puVar1[0x18] = in_f20;
    fVar2 = puVar1[0x28];
    puVar1[0x1a] = in_f21;
    puVar1[0x24] = unaff_f26;
    puVar1[0x22] = unaff_f25;
    puVar1[0x20] = unaff_f24;
    puVar1[0x1e] = in_f23;
    puVar1[0x1c] = in_f22;
    fVar3 = (fVar2 * in_f19 * (-in_f17 + in_f18)) / (-in_f19 + fVar2);
    fVar2 = (-in_f18 * in_f19 + in_f17 * fVar2) / (-in_f19 + fVar2);
    sceVu0UnitMatrix();
    *(arg1 + 0x14) = in_f12;
    *arg1 = in_f12;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x2c) = 0x3f800000;
    *(arg1 + 0x38) = 0x3f800000;
    sceVu0UnitMatrix(puVar1);
    *puVar1 = in_f13;
    puVar1[5] = in_f14;
    puVar1[10] = fVar3;
    puVar1[0xc] = in_f15;
    puVar1[0xd] = in_f16;
    puVar1[0xe] = fVar2;
    sceVu0MulMatrix(arg1,puVar1,arg1);
    return;
}

// @addr 0x0017a0e0
void sceVu0DropShadowMatrix(s64 arg1,s64 arg2)

{
    s64 in_a2;
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 in_f12;
    f32 in_f13;
    f32 in_f14;
    
    if (in_a2 != 0) {
        fVar2 = *arg2;
        fVar3 = *(arg2 + 4);
        fVar4 = *(arg2 + 8);
        *(arg1 + 0xc) = in_f12;
        *(arg1 + 0x1c) = in_f13;
        *(arg1 + 0x2c) = in_f14;
        *(arg1 + 0x30) = -fVar2;
        *(arg1 + 0x34) = -fVar3;
        *(arg1 + 0x38) = -fVar4;
        fVar1 = 1.0 - (in_f12 * fVar2 + in_f13 * fVar3 + in_f14 * fVar4);
        *(arg1 + 0x10) = in_f13 * fVar2;
        *(arg1 + 4) = in_f12 * fVar3;
        *(arg1 + 0x20) = in_f14 * fVar2;
        *(arg1 + 0x24) = in_f14 * fVar3;
        *(arg1 + 0x3c) = fVar1 - 1.0;
        *arg1 = in_f12 * fVar2 + fVar1;
        *(arg1 + 0x14) = in_f13 * fVar3 + fVar1;
        *(arg1 + 0x28) = in_f14 * fVar4 + fVar1;
        *(arg1 + 8) = in_f12 * fVar4;
        *(arg1 + 0x18) = in_f13 * fVar4;
        return;
    }
    fVar3 = *arg2;
    fVar4 = *(arg2 + 4);
    fVar5 = *(arg2 + 8);
    *(arg1 + 0xc) = 0;
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x2c) = 0;
    fVar1 = in_f12 * fVar3 + in_f13 * fVar4 + in_f14 * fVar5;
    fVar2 = -1.0 / fVar1;
    *(arg1 + 0x3c) = fVar2 * -fVar1;
    *arg1 = fVar2 * (in_f12 * fVar3 - fVar1);
    *(arg1 + 0x10) = fVar2 * in_f13 * fVar3;
    *(arg1 + 0x20) = fVar2 * in_f14 * fVar3;
    *(arg1 + 0x30) = fVar2 * -fVar3;
    *(arg1 + 4) = fVar2 * in_f12 * fVar4;
    *(arg1 + 0x14) = fVar2 * (in_f13 * fVar4 - fVar1);
    *(arg1 + 0x24) = fVar2 * in_f14 * fVar4;
    *(arg1 + 0x34) = fVar2 * -fVar4;
    *(arg1 + 8) = fVar2 * in_f12 * fVar5;
    *(arg1 + 0x18) = fVar2 * in_f13 * fVar5;
    *(arg1 + 0x28) = fVar2 * (in_f14 * fVar5 - fVar1);
    *(arg1 + 0x38) = fVar2 * -fVar5;
    return;
}

// @addr 0x0017a270
void sceVu0RotTransPersN(u64 *param_1,u64 *param_2,u64 *param_3,s64 param_4,s64 param_5,u64 param_6
                        ,u64 param_7)

{
    u64 uVar1;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,param_2[2]);
    setCopReg(2,param_3,param_2[4]);
    setCopReg(2,param_4,param_2[6]);
    do {
        setCopReg(2,param_5,*param_3);
        copFunction(2,0x1e821bc);
        copFunction(2,0x1e828bd);
        copFunction(2,0x1e830be);
        copFunction(2,0x1e83a4b);
        copFunction(2,0x1e903bc);
        copFunction(2,0x3bf);
        copFunction(2,0x1c04a5c);
        copFunction(2,0x1ea497d);
        if (param_5 != 0) {
            copFunction(2,0x6a497c);
        }
        uVar1 = getCopReg(2,param_7);
        *param_1 = uVar1;
        param_4 = param_4 + -1;
        param_3 = param_3 + 0x10;
        param_1 = param_1 + 0x10;
    } while (param_4 != 0);
    return;
}

// @addr 0x0017a2c8
void sceVu0RotTransPers(u64 *param_1,u64 *param_2,u64 *param_3,s64 param_4,u64 param_5,u64 param_6,
                       u64 param_7)

{
    u64 uVar1;
    
    setCopReg(2,param_1,*param_2);
    setCopReg(2,param_2,param_2[2]);
    setCopReg(2,param_3,param_2[4]);
    setCopReg(2,param_4,param_2[6]);
    setCopReg(2,param_5,*param_3);
    copFunction(2,0x1e821bc);
    copFunction(2,0x1e828bd);
    copFunction(2,0x1e830be);
    copFunction(2,0x1e83a4b);
    copFunction(2,0x1e903bc);
    copFunction(2,0x3bf);
    copFunction(2,0x1c04a5c);
    copFunction(2,0x1ea497d);
    if (param_4 != 0) {
        copFunction(2,0x6a497c);
    }
    uVar1 = getCopReg(2,param_7);
    *param_1 = uVar1;
    return;
}

// @addr 0x0017a330
void sceVu0InterVectorXYZ(int param_1,u64 *param_2,u64 *param_3,u64 param_4,u64 param_5,u64 param_6)

{
    u64 uVar1;
    u64 *in_a0;
    
    setCopReg(2,in_a0,*param_2);
    setCopReg(2,param_2,*param_3);
    setCopReg(2,0x3000,param_1);
    copFunction(2,0x29233c);
    copFunction(2,0x10001c3);
    copFunction(2,0x1063a2c);
    copFunction(2,0x1c621bc);
    copFunction(2,0x1c82a48);
    uVar1 = getCopReg(2,param_6);
    *in_a0 = uVar1;
    return;
}

// @addr 0x0017a37c
u32 fcn_0017a37c(u64 *param_1,u64 param_2,u64 param_3,u64 param_4)

{
    u32 uVar1;
    
    setCopReg(2,param_4,*param_1);
    setCopReg(2,0x3000,0x4580000045800000);
    setCopControlWord(2,0x8000,0);
    copFunction(2,0x1a4396c);
    copFunction(2,0x187316c);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    uVar1 = getCopControlWord(2,0x8000);
    return uVar1 & 0xc0;
}

// @addr 0x0017a3c4
u32 fcn_0017a3c4(u64 *param_1,u64 *param_2,u64 *param_3,u64 param_4,u64 param_5,u64 param_6)

{
    u32 uVar1;
    
    setCopReg(2,param_3,*param_1);
    setCopReg(2,param_5,*param_2);
    setCopReg(2,param_6,*param_3);
    setCopReg(2,0x3800,0x4580000045800000);
    setCopControlWord(2,0x8000,0);
    copFunction(2,0x1a4316c);
    copFunction(2,0x186396c);
    copFunction(2,0x1a4416c);
    copFunction(2,0x188396c);
    copFunction(2,0x1a4496c);
    copFunction(2,0x189396c);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    copFunction(2,0x2ff);
    uVar1 = getCopControlWord(2,0x8000);
    return uVar1 & 0xc0;
}

// @addr 0x0017a420
u32 sceVu0ClipAll(u64 *param_1,u64 *param_2,u64 *param_3,u64 *param_4,s64 param_5,u64 param_6,
                  u64 param_7,u64 param_8)

{
    u32 uVar1;
    u64 in_t4;
    
    setCopReg(2,param_5,*param_4);
    setCopReg(2,param_1,*param_3);
    setCopReg(2,param_2,param_3[2]);
    setCopReg(2,param_3,param_3[4]);
    setCopReg(2,param_4,param_3[6]);
    setCopReg(2,param_6,*param_1);
    setCopReg(2,param_7,*param_2);
    setCopReg(2,param_8,*param_1);
    setCopReg(2,in_t4,*param_2);
    do {
        copFunction(2,0x1e821bc);
        copFunction(2,0x1e828bd);
        copFunction(2,0x1e830be);
        copFunction(2,0x1e83a0b);
        copFunction(2,0x1c84adb);
        copFunction(2,0x1c8531b);
        copFunction(2,0x2ff);
        copFunction(2,0x2ff);
        setCopControlWord(2,0x8000,0);
        copFunction(2,0x1ab42ec);
        copFunction(2,0x1a8632c);
        copFunction(2,0x2b4b3c);
        copFunction(2,0x2c533c);
        copFunction(2,0x2ff);
        param_4 = param_4 + 0x10;
        setCopReg(2,param_5,*param_4);
        param_5 = param_5 + -1;
        uVar1 = getCopControlWord(2,0x8000);
        if ((uVar1 & 0xc0) == 0) {
            return 0;
        }
    } while (param_5 != 0);
    return 1;
}

// @addr 0x0017a6b8
u32 fcn_0017a6b8(void)

{
    bool bVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    bVar1 = MGS3_RAM(s32, 0x001db520) == 0;
    if (bVar1) {
        uVar2 = 0x81018001;
    }
    else {
        if (MGS3_RAM(s32, 0x00222844) != 0) {
            sceMc2Sync(0,0);
        }
        if (-1 < MGS3_RAM(s32, 0x00222d60)) {
            iVar3 = func_0x00190670();
            if (iVar3 < 0) {
                func_0x001932d0("libmc2: TerminateTread faild\n");
            }
            func_0x00190630(MGS3_RAM(s32, 0x00222d60));
        }
        if (-1 < MGS3_RAM(s32, 0x00222d64)) {
            func_0x00190830();
        }
        if (-1 < MGS3_RAM(s32, 0x00222d68)) {
            func_0x00190830();
        }
        if (-1 < MGS3_RAM(s32, 0x00222d6c)) {
            func_0x00190830();
        }
        func_0x00182338();
        MGS3_RAM(s32, 0x001db520) = 0;
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x0017a9c0
u32 fcn_0017a9c0(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
            if (MGS3_RAM(s32, 0x00222844) == 0) {
                MGS3_RAM(u32, 0x00222840) = iVar3;
                MGS3_RAM(s32, 0x00222844) = 3;
                func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0;
            }
            else {
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0x81010010;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017aa70
u32 fcn_0017aa70(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
            if (MGS3_RAM(s32, 0x00222844) == 0) {
                MGS3_RAM(u32, 0x00222840) = iVar3;
                MGS3_RAM(s32, 0x00222844) = 4;
                func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0;
            }
            else {
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0x81010010;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017ab20
u32 fcn_0017ab20(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
            if (MGS3_RAM(s32, 0x00222844) == 0) {
                MGS3_RAM(u32, 0x00222840) = iVar3;
                MGS3_RAM(u32, 0x0022284c) = arg2;
                MGS3_RAM(s32, 0x00222844) = 2;
                func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0;
            }
            else {
                func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                uVar2 = 0x81010010;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017abe0
u32 fcn_0017abe0(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    s64 iVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0xe;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017ad90
u32 fcn_0017ad90(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u32 in_t0_lo;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 5;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    MGS3_RAM(u32, 0x00222850) = arg4;
                    MGS3_RAM(u32, 0x00222854) = in_t0_lo;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017aeb0
u32 fcn_0017aeb0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u32 in_t0_lo;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0x20;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    MGS3_RAM(u32, 0x00222850) = arg4;
                    MGS3_RAM(u32, 0x00222854) = in_t0_lo;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017afd0
u32 fcn_0017afd0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u32 in_t0_lo;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0x21;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    MGS3_RAM(u32, 0x00222850) = arg4;
                    MGS3_RAM(u32, 0x00222854) = in_t0_lo;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b0f0
u32 fcn_0017b0f0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u32 in_t0_lo;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                fcn_00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 6;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    MGS3_RAM(u32, 0x00222850) = arg4;
                    MGS3_RAM(u32, 0x00222854) = in_t0_lo;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b210
u32 fcn_0017b210(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 7;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = 0x8417;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b308
u32 fcn_0017b308(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 8;
                    strcpy(0x222c5c,arg2);
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b3f0
u32 fcn_0017b3f0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u32 in_t0_lo;
    u32 in_t1_lo;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 10;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    MGS3_RAM(u32, 0x00222850) = arg4;
                    MGS3_RAM(u32, 0x00222854) = in_t0_lo;
                    MGS3_RAM(u32, 0x00222858) = in_t1_lo;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b520
u32 fcn_0017b520(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0xb;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = 0x8427;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b618
u32 fcn_0017b618(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0xc;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b718
u32 fcn_0017b718(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0xd;
                    strcpy(0x222c5c,arg2);
                    MGS3_RAM(u32, 0x0022284c) = arg3 & 0xffff;
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b818
u32 fcn_0017b818(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if ((uVar4 < 0x80) && (uVar4 = strlen(arg3), uVar4 < 0x80)) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 9;
                    strcpy(0x222c5c,arg2);
                    strcpy(0x222cdc,arg3);
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017b938
u32 fcn_0017b938(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001db520);
    if (iVar1 == 0) {
        uVar2 = 0x81018001;
    }
    else {
        iVar3 = func_0x00183728(arg1);
        if (iVar3 < 0) {
            uVar2 = 0x81018002;
        }
        else {
            uVar4 = strlen(arg2);
            if (uVar4 < 0x80) {
                func_0x00190860(MGS3_RAM(u32, 0x00222d6c));
                if (MGS3_RAM(s32, 0x00222844) == 0) {
                    MGS3_RAM(u32, 0x00222840) = iVar3;
                    MGS3_RAM(s32, 0x00222844) = 0xf;
                    strcpy(0x222c5c,arg2);
                    func_0x00190840(MGS3_RAM(u32, 0x00222d64));
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0;
                }
                else {
                    func_0x00190840(MGS3_RAM(u32, 0x00222d6c));
                    uVar2 = 0x81010010;
                }
            }
            else {
                uVar2 = 0x8101005b;
            }
        }
    }
    return uVar2;
}

// @addr 0x0017ba20
void fcn_0017ba20(void)

{
    u64 *puVar1;
    
    do {
        func_0x00190860(MGS3_RAM(u32, 0x00222d64));
        switch(MGS3_RAM(u32, 0x00222844)) {
        case 2:
            MGS3_RAM(s32, 0x00222848) = func_0x0017d1a8(MGS3_RAM(u32, 0x00222840),MGS3_RAM(u32, 0x0022284c));
            break;
        case 3:
            MGS3_RAM(s32, 0x00222848) = func_0x0017d540(MGS3_RAM(u32, 0x00222840));
            break;
        case 4:
            MGS3_RAM(s32, 0x00222848) = _sceMcFatUnFormat(MGS3_RAM(u32, 0x00222840));
            break;
        case 5:
            MGS3_RAM(s32, 0x00222848) =
                 func_0x0017f690(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c),MGS3_RAM(u32, 0x00222850),
                                 MGS3_RAM(u32, 0x00222854));
            break;
        case 6:
            MGS3_RAM(s32, 0x00222848) =
                 func_0x0017fbe8(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c),MGS3_RAM(u32, 0x00222850),
                                 MGS3_RAM(u32, 0x00222854));
            break;
        case 7:
            MGS3_RAM(s32, 0x00222848) = func_0x0017f100(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c));
            break;
        case 8:
            MGS3_RAM(s32, 0x00222848) = func_0x00180920(MGS3_RAM(u32, 0x00222840),0x222c5c);
            break;
        case 9:
            MGS3_RAM(s32, 0x00222848) = func_0x00181320(MGS3_RAM(u32, 0x00222840),0x222c5c,0x222cdc);
            break;
        case 10:
            MGS3_RAM(s32, 0x00222848) =
                 func_0x00180c78(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c),MGS3_RAM(u32, 0x00222850),
                                 MGS3_RAM(u32, 0x00222854),MGS3_RAM(u32, 0x00222858));
            break;
        case 0xb:
            MGS3_RAM(s32, 0x00222848) = func_0x0017f100(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c));
            break;
        case 0xc:
            MGS3_RAM(s32, 0x00222848) = func_0x00180b50(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c));
            break;
        case 0xd:
            MGS3_RAM(s32, 0x00222848) = func_0x00181198(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c));
            break;
        case 0xe:
            MGS3_RAM(s32, 0x00222848) = func_0x0017f010(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c));
            break;
        case 0xf:
            MGS3_RAM(s32, 0x00222848) = func_0x001814a0(MGS3_RAM(u32, 0x00222840),0x222c5c);
            break;
        case 0x20:
            MGS3_RAM(s32, 0x00222848) =
                 func_0x0017f898(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c),MGS3_RAM(u32, 0x00222850),
                                 MGS3_RAM(u32, 0x00222854));
            break;
        case 0x21:
            MGS3_RAM(s32, 0x00222848) =
                 func_0x00180298(MGS3_RAM(u32, 0x00222840),0x222c5c,MGS3_RAM(u32, 0x0022284c),MGS3_RAM(u32, 0x00222850),
                                 MGS3_RAM(u32, 0x00222854));
        }
        if (MGS3_RAM(s32, 0x00222848) == -0x7efe6001) {
            MGS3_RAM(s32, 0x00222848) = -0x7efefffe;
        }
        func_0x00190840(MGS3_RAM(u32, 0x00222d68));
    } while( true );
}

// @addr 0x0017bc80
u64 sceMc2Sync2(s64 noname_0,s64 arg1,s64 arg2)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    if (MGS3_RAM(s32, 0x00222844) == 0) {
        uVar1 = 0xffffffffffffffff;
    }
    else {
        if (arg1 != 0) {
            *arg1 = MGS3_RAM(s32, 0x00222844);
        }
        if (noname_0 == 0) {
            func_0x00190860(MGS3_RAM(u32, 0x00222d68));
        }
        else {
            iVar2 = func_0x00190870(MGS3_RAM(u32, 0x00222d68));
            if (iVar2 < 0) {
                return 0;
            }
        }
        if (arg2 != 0) {
            *arg2 = MGS3_RAM(u32, 0x00222848);
        }
        if (arg1 != 0) {
            *arg1 = MGS3_RAM(s32, 0x00222844);
        }
        MGS3_RAM(s32, 0x00222844) = 0;
        uVar1 = 1;
    }
    return uVar1;
}

// @addr 0x0017bd50
void sceMc2Sync(s64 arg1,s64 arg2)

{
    
    sceMc2Sync2(0,arg1,arg2);
    return;
}

// @addr 0x0017c178
{
    char cVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    
    iVar2 = arg1;
    cVar1 = *arg1;
    iVar3 = arg2;
    if (*arg1 != 0) {
        iVar4 = iVar2;
        if (*arg1 == iVar3) goto code_r0x0017c1c4;
        do {
            iVar4 = iVar4 + 1;
            arg1 = iVar4;
            cVar1 = *arg1;
            if (*arg1 == 0) break;
        } while (*arg1 != iVar3);
    }
    iVar4 = arg1;
    if (cVar1 != iVar3) {
        return -1;
    }
code_r0x0017c1c4:
    return iVar4 - iVar2;
}

// @addr 0x0017c1d8
u64 isCorrNameSize(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    u64 uVar4;
    u64 *puVar5;
    
    iVar2 = strchr(arg1,0x2f);
    if (iVar2 == 0) {
        uVar3 = strlen(arg1);
        uVar4 = 0;
        if (uVar3 < 0x20) {
            uVar4 = 1;
        }
    }
    else {
        iVar1 = func_0x0018ad70(arg1,0x2f);
        uVar3 = strlen(iVar1 + 1);
        uVar4 = 1;
        if (0x1f < uVar3) {
            uVar4 = 0;
        }
    }
    return uVar4;
}

// @addr 0x0017c248
u64 isCorrFname(s64 arg1)

{
    char cVar1;
    char cVar2;
    
    cVar1 = *arg1;
    cVar2 = *arg1;
    while( true ) {
        if (cVar1 == '\0') {
            return 1;
        }
        if (((cVar2 == '?') || (cVar2 == '*')) || (arg1 = arg1 + 1, cVar2 < ' ')) break;
        cVar1 = *arg1;
        cVar2 = *arg1;
    }
    return 0;
}

// @addr 0x0017c2a0
u64 isPathCurParent(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    
    iVar2 = strchr(arg1,0x2f);
    if (iVar2 == 0) {
        uVar3 = strlen(arg1);
        if (0x1f < uVar3) {
            return 0;
        }
        strcpy(iVar4,arg1);
    }
    else {
        iVar1 = func_0x0018ad70(arg1,0x2f);
        uVar3 = strlen(iVar1 + 1);
        if (0x1f < uVar3) {
            return 0;
        }
        iVar1 = func_0x0018ad70(arg1,0x2f);
        strcpy(iVar4,iVar1 + 1);
    }
    iVar2 = strcmp(iVar4,0x207820);
    if ((iVar2 != 0) && (iVar2 = strcmp(iVar4,0x207828), iVar2 != 0)) {
        return 1;
    }
    return 0;
}

// @addr 0x0017c358
bool isWildFit(s64 arg1,s64 arg2)

{
    char cVar1;
    char cVar2;
    size_t sVar3;
    size_t sVar4;
    s64 iVar5;
    size_t n;
    int iVar6;
    u64 *puVar7;
    
    while( true ) {
        sVar3 = instr(arg2,0x3f);
        sVar4 = instr(arg2,0x2a);
        if ((sVar3 < 0) && (sVar4 < 0)) {
            iVar5 = strcmp(arg2,arg1);
            return iVar5 == 0;
        }
        n = sVar4;
        if (((-1 < sVar3) && (n = sVar3, -1 < sVar4)) && (sVar4 <= sVar3)) {
            n = sVar4;
        }
        iVar5 = strncmp(arg2,arg1,n);
        if (iVar5 != 0) break;
        arg2 = arg2 + n;
        iVar6 = arg1 + n;
        cVar2 = *arg2;
        cVar1 = *arg2;
        while (arg1 = iVar6, cVar1 == '?') {
            arg2 = arg2 + 1;
            if (*arg1 == '\0') {
                return true;
            }
            iVar6 = iVar6 + 1;
            cVar2 = *arg2;
            cVar1 = *arg2;
        }
        if (cVar2 == '*') {
            do {
                iVar6 = arg2;
                while( true ) {
                    iVar6 = iVar6 + 1;
                    arg2 = iVar6;
                    cVar1 = *arg2;
                    cVar2 = *arg2;
                    if (cVar1 == '*') break;
                    if (cVar1 != '?') {
                        if (cVar1 != '\0') {
                            while( true ) {
                                iVar5 = instr(arg1,cVar2);
                                iVar6 = arg1 + iVar5;
                                if (iVar5 < 0) {
                                    return false;
                                }
                                iVar5 = isWildFit(iVar6,arg2);
                                if (iVar5 == 1) break;
                                cVar2 = *arg2;
                                arg1 = iVar6 + 1;
                            }
                        }
                        return true;
                    }
                }
            } while( true );
        }
    }
    return false;
}

// @addr 0x0017c4d8
char * _strtok(char *s1,char *s2)

{
    char cVar1;
    char cVar2;
    char *pcVar3;
    char *pcVar4;
    s64 iVar5;
    int iVar6;
    char *pcVar7;
    u64 *puVar8;
    
    if (s1 == NULL) {
        pcVar3 = MGS3_RAM(s32, 0x0022ed80);
        if (pcVar3 == NULL) {
            return NULL;
        }
        cVar2 = *pcVar3;
    }
    else {
        pcVar3 = 0x22ed88;
        strcpy(0x22ed88,s1);
        cVar2 = cRam000000000022ed88;
    }
    cVar1 = *pcVar3;
    if (cVar2 == '\0') {
        pcVar4 = NULL;
    }
    else {
        while( true ) {
            iVar6 = pcVar3;
            pcVar3 = iVar6 + 1;
            iVar5 = strchr(s2,cVar1);
            if (iVar5 == 0) break;
            if (pcVar3[-1] == '\0') {
                return NULL;
            }
            cVar1 = *pcVar3;
        }
        pcVar4 = iVar6;
        pcVar7 = pcVar3;
        if (pcVar3[-1] == '\"') {
            cVar2 = *pcVar3;
            while( true ) {
                pcVar7 = pcVar7 + 1;
                iVar5 = strchr(0x207830,cVar2);
                if (iVar5 != 0) break;
                cVar2 = *pcVar7;
            }
            cVar2 = pcVar7[-1];
            pcVar4 = pcVar3;
        }
        else {
            cVar2 = *pcVar3;
            while( true ) {
                pcVar7 = pcVar7 + 1;
                iVar5 = strchr(s2,cVar2);
                if (iVar5 != 0) break;
                cVar2 = *pcVar7;
            }
            cVar2 = pcVar7[-1];
        }
        if (cVar2 == '\0') {
            MGS3_RAM(s32, 0x0022ed80) = 0;
        }
        else {
            MGS3_RAM(s32, 0x0022ed80) = pcVar7;
        }
        pcVar7[-1] = '\0';
    }
    return pcVar4;
}

// @addr 0x0017c5f8
{
    char cVar1;
    char cVar2;
    int iVar3;
    
    iVar3 = 0;
    cVar1 = *arg1;
    cVar2 = *arg1;
    while (cVar1 != '\0') {
        arg1 = arg1 + 1;
        cVar1 = *arg1;
        if (cVar2 == '/') {
            iVar3 = iVar3 + 1;
        }
        cVar2 = *arg1;
    }
    return iVar3;
}

// @addr 0x0017c640
u64 _make_path(s64 arg1,s64 arg2,s64 arg3)

{
    u8 uVar1;
    int iVar2;
    u64 uVar3;
    u64 uVar4;
    char *s1;
    s64 iVar5;
    u8 *puVar6;
    u64 *puVar7;
    
    uVar3 = strlen(arg2);
    if (uVar3 < 0x80) {
        strcpy(arg3,0x22ff28);
        uVar1 = MGS3_RAM(u32, 0x00207839);
        if (*arg2 == '/') {
            *arg3 = MGS3_RAM(u32, 0x00207838);
            *(arg3 + 1) = uVar1;
            s1 = _strtok(arg2 + 1,0x207838);
        }
        else {
            s1 = _strtok(arg2,0x207838);
        }
        if (s1 != NULL) {
            do {
                iVar5 = strcmp(s1,0x207820);
                if (iVar5 != 0) {
                    iVar5 = strcmp(s1,0x207828);
                    if (iVar5 == 0) {
                        iVar2 = strlen(arg3);
                        *(iVar2 + arg3 + -1) = 0;
                        iVar5 = func_0x0018ad70(arg3,0x2f);
                        if (iVar5 == 0) goto code_r0x0017c678;
                        *(iVar5 + 1) = 0;
                    }
                    else {
                        strcat(arg3,s1);
                        strcat(arg3,0x207838);
                    }
                }
                s1 = _strtok(NULL,0x207838);
            } while (s1 != NULL);
        }
        iVar5 = strcmp(arg3,0x207838);
        if (iVar5 != 0) {
            puVar6 = func_0x0018ad70(arg3,0x2f);
            *puVar6 = 0;
        }
        uVar4 = 1;
    }
    else {
code_r0x0017c678:
        uVar4 = 0;
    }
    return uVar4;
}

// @addr 0x0017c7c8
u64 _sceMcFatInit(void)

{
    u8 uVar1;
    int iVar2;
    u8 *puVar3;
    int iVar4;
    
    iVar2 = 0x22f690;
    iVar4 = 1;
    do {
        puVar3 = iVar2;
        *(puVar3 + -8) = 0xffffffff;
        iVar4 = iVar4 + -1;
        *(puVar3 + -4) = 0xffffffff;
        *(puVar3 + 0x8c) = 0;
        *(puVar3 + 0x80) = 1;
        *(puVar3 + 0x84) = 0;
        *(puVar3 + 0x88) = 0;
        uVar1 = MGS3_RAM(u32, 0x00207839);
        *puVar3 = MGS3_RAM(u32, 0x00207838);
        puVar3[1] = uVar1;
        iVar2 = iVar2 + 0x898;
    } while (-1 < iVar4);
    return 1;
}

// @addr 0x0017cb58
{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_0017ca40();
    if (iVar1 == 0x7fffffff) {
        *arg1 = 0x81019002;
    }
    return iVar1;
}

// @addr 0x0017cba0
u64 fcn_0017cba0(s64 arg1,u64 noname_1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar1 = _sceMcFatGetNextClust(arg1,noname_1,arg2);
    uVar2 = 0;
    if (*arg2 == 0) {
        if (uVar1 == 0xffffffffffffffff) {
            uVar2 = 0xffffffffffffffff;
            *arg2 = 0x81010059;
        }
        else {
            uVar2 = uVar1 & 0x7fffffff;
        }
    }
    return uVar2;
}

// @addr 0x0017cf40
{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 *puVar8;
    u64 uVar9;
    u64 uVar10;
    int *arg2_00;
    
    *arg2_00 = 0;
    while( true ) {
        if (arg4 < 2) {
            iVar4 = func_0x00181e08(arg1);
            iVar5 = arg4 * 0x200;
            if (iVar4 == 0) {
                iVar5 = -0x7efeff91;
            }
            else {
                puVar6 = iVar5 + 0x22ffc0;
                if ((arg2 & 7U) == 0) {
                    puVar8 = arg2;
                    do {
                        uVar7 = puVar6[1];
                        uVar9 = puVar6[2];
                        uVar10 = puVar6[3];
                        *puVar8 = *puVar6;
                        puVar8[1] = uVar7;
                        puVar8[2] = uVar9;
                        puVar8[3] = uVar10;
                        puVar6 = puVar6 + 0x20;
                        puVar8 = puVar8 + 0x20;
                    } while (puVar6 != iVar5 + 0x2301c0);
                    *(arg2 + 0x5f) = 0;
                }
                else {
                    uVar7 = arg2;
                    do {
                        uVar9 = *puVar6;
                        uVar10 = puVar6[1];
                        uVar1 = puVar6[2];
                        uVar2 = puVar6[3];
                        uVar3 = uVar7 + 7 & 7;
                        puVar8 = (uVar7 + 7) - uVar3;
                        *puVar8 = *puVar8 & -1L << (uVar3 + 1) * 8 | uVar9 >> (7 - uVar3) * 8;
                        uVar3 = uVar7 & 7;
                        *(uVar7 - uVar3) =
                             uVar9 << uVar3 * 8 | *(uVar7 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
                        uVar9 = uVar7 + 0xf & 7;
                        puVar8 = (uVar7 + 0xf) - uVar9;
                        *puVar8 = *puVar8 & -1L << (uVar9 + 1) * 8 | uVar10 >> (7 - uVar9) * 8;
                        uVar9 = uVar7 + 8 & 7;
                        puVar8 = (uVar7 + 8) - uVar9;
                        *puVar8 = uVar10 << uVar9 * 8 | *puVar8 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        uVar9 = uVar7 + 0x17 & 7;
                        puVar8 = (uVar7 + 0x17) - uVar9;
                        *puVar8 = *puVar8 & -1L << (uVar9 + 1) * 8 | uVar1 >> (7 - uVar9) * 8;
                        uVar9 = uVar7 + 0x10 & 7;
                        puVar8 = (uVar7 + 0x10) - uVar9;
                        *puVar8 = uVar1 << uVar9 * 8 | *puVar8 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        uVar9 = uVar7 + 0x1f & 7;
                        puVar8 = (uVar7 + 0x1f) - uVar9;
                        *puVar8 = *puVar8 & -1L << (uVar9 + 1) * 8 | uVar2 >> (7 - uVar9) * 8;
                        uVar9 = uVar7 + 0x18 & 7;
                        puVar8 = (uVar7 + 0x18) - uVar9;
                        *puVar8 = uVar2 << uVar9 * 8 | *puVar8 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        puVar6 = puVar6 + 0x20;
                        uVar7 = uVar7 + 0x20;
                    } while (puVar6 != iVar5 + 0x2301c0);
                    *(arg2 + 0x5f) = 0;
                }
                iVar5 = 0;
            }
            return iVar5;
        }
        arg3 = fcn_0017cba0(arg1,arg3,arg2_00);
        iVar5 = *arg2_00;
        if (iVar5 == -0x7efeffa7) break;
        if (iVar5 != 0) {
            return iVar5;
        }
        arg4 = arg4 + -2;
    }
    return -0x7efefffe;
}

// @addr 0x0017d0c0
{
    int iVar1;
    s64 iVar2;
    int in_a1_lo;
    int iVar3;
    int *piVar4;
    
    if (in_a1_lo == -1) {
        iVar1 = 0;
    }
    else {
        iVar3 = 1;
        while( true ) {
            iVar2 = _sceMcFatGetNextClust(arg1);
            iVar1 = *piVar4;
            if (iVar1 != 0) break;
            if (iVar2 == -1) {
                return iVar3;
            }
            if (-1 < iVar2) {
                return -0x7efe6ffe;
            }
            iVar3 = iVar3 + 1;
        }
    }
    return iVar1;
}

// @addr 0x0017d150
void _reset_problem_patch(u64 noname_0,s64 arg1,s64 arg2)

{
    u16 uVar1;
    u16 uVar2;
    int iVar3;
    u32 *puVar4;
    
    iVar3 = *(arg1 + 0x30);
    uVar1 = *(arg1 + 0x28);
    uVar2 = *(arg1 + 0x2c);
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    if (uVar1 == 0) {
        trap(7);
    }
    puVar4[3] = 1;
    puVar4[2] = (iVar3 << 10) / uVar1;
    func_0x001823d8(noname_0,puVar4);
    return;
}

// @addr 0x0017de70
u32 _sceMcFatUnFormat(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    s64 iVar5;
    
    iVar3 = func_0x00183500();
    if (iVar3 == 0) {
        uVar2 = 0x81010013;
    }
    else {
        iVar3 = func_0x001815a8(arg1,iVar5);
        if (iVar3 == 0) {
code_r0x0017deb0:
            uVar2 = 0x8101006f;
        }
        else {
            iVar1 = *(iVar5 + 8) / *(iVar5 + 4);
            MGS3_RAM(u32, 0x0022ffb4) = 0;
            MGS3_RAM(u32, 0x0022ff20) = 0xffffffff;
            MGS3_RAM(u32, 0x0022ff24) = 0xffffffff;
            MGS3_RAM(u32, 0x0022ffb0) = 0;
            MGS3_RAM(u32, 0x0022ffac) = 0;
            MGS3_RAM(u32, 0x0022ff28) = MGS3_RAM(u32, 0x00207838);
            MGS3_RAM(u32, 0x0022ff29) = MGS3_RAM(u32, 0x00207839);
            if (*(iVar5 + 4) == 0) {
                trap(7);
            }
            iVar4 = 0;
            if (0 < iVar1) {
                do {
                    iVar3 = func_0x00183018(arg1,iVar4);
                    iVar4 = iVar4 + 1;
                    if (iVar3 == 0) goto code_r0x0017deb0;
                } while (iVar4 < iVar1);
            }
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x0017e010
u64 fcn_0017e010(u64 noname_0,u64 noname_1,s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = _make_path();
    if ((iVar1 == 0) || (iVar1 = isCorrFname(arg1), iVar1 == 0)) {
        uVar2 = 0xffffffff81010016;
    }
    else {
        iVar1 = isCorrNameSize(arg1);
        uVar2 = 0xffffffff8101005b;
        if (iVar1 != 0) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x0017e070
{
    u16 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    s64 iVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 uVar8;
    u64 uVar9;
    u64 in_t0;
    int in_t1_lo;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    u64 *puVar14;
    
    puVar14 = iVar13 + -0x4b0;
    iVar12 = 0;
    *(puVar14 + 0x80) = 0;
    (puVar14 + 0x404)[0] = 1;
    (puVar14 + 0x404)[1] = 0;
    do {
        iVar5 = func_0x00181e08(arg1,puVar14);
        if (iVar5 == 0) {
            return -0x7efeff91;
        }
        if (*(puVar14 + 0x404) != 0) {
            (puVar14 + 0x404)[0] = 0;
            (puVar14 + 0x404)[1] = 0;
            uVar6 = strlen(iVar13 + -0x470);
            if (0x1f < uVar6) {
                return -0x7efe6ffe;
            }
            iVar5 = strcmp(iVar13 + -0x470,0x207820);
            if (iVar5 != 0) {
                return -0x7efe6ffe;
            }
            uVar6 = strlen(iVar13 + -0x270);
            if (0x1f < uVar6) {
                return -0x7efe6ffe;
            }
            iVar5 = strcmp(iVar13 + -0x270,0x207828);
            if (iVar5 != 0) {
                return -0x7efe6ffe;
            }
        }
        iVar11 = 0;
        if (in_t1_lo != 0) {
            uVar1 = *puVar14;
            puVar7 = puVar14;
            while( true ) {
                iVar10 = puVar7;
                if ((uVar1 & 0x8000) != 0) {
                    *(puVar7 + 0x5f) = 0;
                    iVar5 = strcmp(arg4,iVar10 + 0x40);
                    if (iVar5 == 0) {
                        if (arg2 != 0) {
                            if ((arg2 & 7U) == 0) {
                                do {
                                    uVar6 = puVar7[1];
                                    uVar8 = puVar7[2];
                                    uVar9 = puVar7[3];
                                    *arg2 = *puVar7;
                                    *(arg2 + 8) = uVar6;
                                    *(arg2 + 0x10) = uVar8;
                                    *(arg2 + 0x18) = uVar9;
                                    puVar7 = puVar7 + 0x20;
                                    arg2 = arg2 + 0x20;
                                } while (puVar7 != iVar10 + 0x200);
                            }
                            else {
                                do {
                                    uVar6 = *puVar7;
                                    uVar8 = puVar7[1];
                                    uVar9 = puVar7[2];
                                    uVar2 = puVar7[3];
                                    uVar3 = arg2 + 7U & 7;
                                    puVar4 = (arg2 + 7U) - uVar3;
                                    *puVar4 = *puVar4 & -1L << (uVar3 + 1) * 8 | uVar6 >> (7 - uVar3) * 8;
                                    uVar3 = arg2 & 7;
                                    *(arg2 - uVar3) =
                                         uVar6 << uVar3 * 8 | *(arg2 - uVar3) & 0xffffffffffffffffU >> (8 - uVar3) * 8;
                                    uVar6 = arg2 + 0xfU & 7;
                                    puVar4 = (arg2 + 0xfU) - uVar6;
                                    *puVar4 = *puVar4 & -1L << (uVar6 + 1) * 8 | uVar8 >> (7 - uVar6) * 8;
                                    uVar6 = arg2 + 8U & 7;
                                    puVar4 = (arg2 + 8U) - uVar6;
                                    *puVar4 = uVar8 << uVar6 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar6) * 8;
                                    uVar6 = arg2 + 0x17U & 7;
                                    puVar4 = (arg2 + 0x17U) - uVar6;
                                    *puVar4 = *puVar4 & -1L << (uVar6 + 1) * 8 | uVar9 >> (7 - uVar6) * 8;
                                    uVar6 = arg2 + 0x10U & 7;
                                    puVar4 = (arg2 + 0x10U) - uVar6;
                                    *puVar4 = uVar9 << uVar6 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar6) * 8;
                                    uVar6 = arg2 + 0x1fU & 7;
                                    puVar4 = (arg2 + 0x1fU) - uVar6;
                                    *puVar4 = *puVar4 & -1L << (uVar6 + 1) * 8 | uVar2 >> (7 - uVar6) * 8;
                                    uVar6 = arg2 + 0x18U & 7;
                                    puVar4 = (arg2 + 0x18U) - uVar6;
                                    *puVar4 = uVar2 << uVar6 * 8 | *puVar4 & 0xffffffffffffffffU >> (8 - uVar6) * 8;
                                    puVar7 = puVar7 + 0x20;
                                    arg2 = arg2 + 0x20;
                                } while (puVar7 != iVar10 + 0x200);
                            }
                        }
                        if (arg3 != 0) {
                            *arg3 = iVar12;
                        }
                        return 0;
                    }
                }
                iVar11 = iVar11 + 1;
                in_t1_lo = in_t1_lo - (0 < in_t1_lo);
                puVar7 = iVar10 + 0x200;
                iVar12 = iVar12 + 1;
                if ((1 < iVar11) || (in_t1_lo == 0)) break;
                uVar1 = *puVar7;
            }
        }
        uVar6 = _sceMcFatGetNextClust(arg1,in_t0,iVar13 + -0xb0);
        if (puVar14[0x80] != 0) {
            return puVar14[0x80];
        }
        if (uVar6 == 0xffffffffffffffff) {
            return -0x7efefffe;
        }
        in_t0 = uVar6 & 0x7fffffff;
    } while( true );
}

// @addr 0x0017e2e8
{
    u64 uVar1;
    u64 uVar2;
    bool bVar3;
    s64 iVar4;
    u64 uVar5;
    u64 *puVar6;
    s64 iVar7;
    u64 *puVar8;
    u32 *puVar9;
    u64 uVar10;
    u64 uVar11;
    u32 in_a3_lo;
    u64 uVar12;
    u32 in_t0_lo;
    u64 uVar13;
    u64 uVar14;
    u64 *puVar15;
    u64 *puVar16;
    int iVar17;
    u64 *arg2_00;
    
    arg2_00 = iVar17 + -0x4d0;
    *(arg2_00 + 0x424) = in_a3_lo;
    bVar3 = false;
    *(arg2_00 + 0x85) = in_t0_lo;
    iVar4 = fcn_0017cf40(arg1,arg2_00,MGS3_RAM(s32, 0x001db6e8),0);
    if (iVar4 == 0) {
        uVar5 = strlen(iVar17 + -0x490);
        if ((uVar5 < 0x20) && (iVar4 = strcmp(iVar17 + -0x490,0x207820), iVar4 == 0)) {
            iVar4 = strcmp(arg2);
            if (iVar4 == 0) {
                if ((arg3 & 7U) == 0) {
                    do {
                        uVar10 = arg2_00[1];
                        uVar12 = arg2_00[2];
                        uVar13 = arg2_00[3];
                        *arg3 = *arg2_00;
                        *(arg3 + 8) = uVar10;
                        *(arg3 + 0x10) = uVar12;
                        *(arg3 + 0x18) = uVar13;
                        arg2_00 = arg2_00 + 0x20;
                        arg3 = arg3 + 0x20;
                    } while (arg2_00 != iVar17 + -0x2d0);
                }
                else {
                    do {
                        uVar5 = *arg2_00;
                        uVar11 = arg2_00[1];
                        uVar14 = arg2_00[2];
                        uVar1 = arg2_00[3];
                        uVar2 = arg3 + 7U & 7;
                        puVar15 = (arg3 + 7U) - uVar2;
                        *puVar15 = *puVar15 & -1L << (uVar2 + 1) * 8 | uVar5 >> (7 - uVar2) * 8;
                        uVar2 = arg3 & 7;
                        *(arg3 - uVar2) = uVar5 << uVar2 * 8 | *(arg3 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                        uVar5 = arg3 + 0xfU & 7;
                        puVar15 = (arg3 + 0xfU) - uVar5;
                        *puVar15 = *puVar15 & -1L << (uVar5 + 1) * 8 | uVar11 >> (7 - uVar5) * 8;
                        uVar5 = arg3 + 8U & 7;
                        puVar15 = (arg3 + 8U) - uVar5;
                        *puVar15 = uVar11 << uVar5 * 8 | *puVar15 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                        uVar5 = arg3 + 0x17U & 7;
                        puVar15 = (arg3 + 0x17U) - uVar5;
                        *puVar15 = *puVar15 & -1L << (uVar5 + 1) * 8 | uVar14 >> (7 - uVar5) * 8;
                        uVar5 = arg3 + 0x10U & 7;
                        puVar15 = (arg3 + 0x10U) - uVar5;
                        *puVar15 = uVar14 << uVar5 * 8 | *puVar15 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                        uVar5 = arg3 + 0x1fU & 7;
                        puVar15 = (arg3 + 0x1fU) - uVar5;
                        *puVar15 = *puVar15 & -1L << (uVar5 + 1) * 8 | uVar1 >> (7 - uVar5) * 8;
                        uVar5 = arg3 + 0x18U & 7;
                        puVar15 = (arg3 + 0x18U) - uVar5;
                        *puVar15 = uVar1 << uVar5 * 8 | *puVar15 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                        arg2_00 = arg2_00 + 0x20;
                        arg3 = arg3 + 0x20;
                    } while (arg2_00 != iVar17 + -0x2d0);
                }
            }
            else {
                iVar4 = _strtok(arg2,0x207838);
                *(arg2_00 + 0x42c) = iVar17 + -0xb0;
                puVar15 = iVar17 + -0x2d0;
                puVar16 = iVar17 + -0xd0;
                while( true ) {
                    strcpy(puVar16,iVar4);
                    iVar4 = _strtok(0,0x207838);
                    if (iVar4 == 0) {
                        bVar3 = true;
                    }
                    puVar6 = arg2_00;
                    puVar8 = puVar15;
                    do {
                        uVar14 = puVar6[1];
                        uVar5 = puVar6[2];
                        uVar11 = puVar6[3];
                        *puVar8 = *puVar6;
                        puVar8[1] = uVar14;
                        puVar8[2] = uVar5;
                        puVar8[3] = uVar11;
                        puVar6 = puVar6 + 0x20;
                        puVar8 = puVar8 + 0x20;
                    } while (puVar6 != puVar15);
                    iVar7 = _SearchEntry(arg1,arg2_00,*(arg2_00 + 0x42c),puVar16,arg2_00[0x42],*(arg2_00 + 0x204));
                    if ((*arg2_00 & 0x2000) != 0) {
                        return -0x7efefff3;
                    }
                    if (bVar3) break;
                    if (iVar7 != 0) {
                        if (iVar7 == -0x7efefffe) {
                            return -0x7efe6001;
                        }
                        return iVar7;
                    }
                }
                if (iVar7 != 0) {
                    if (iVar7 != -0x7efefffe) {
                        return iVar7;
                    }
                    puVar9 = arg2_00[0x85];
                    if (arg3 != 0) {
                        if ((arg3 & 7U) == 0) {
                            do {
                                uVar5 = puVar15[1];
                                uVar11 = puVar15[2];
                                uVar14 = puVar15[3];
                                *arg3 = *puVar15;
                                *(arg3 + 8) = uVar5;
                                *(arg3 + 0x10) = uVar11;
                                *(arg3 + 0x18) = uVar14;
                                puVar15 = puVar15 + 0x20;
                                arg3 = arg3 + 0x20;
                            } while (puVar15 != puVar16);
                            puVar9 = arg2_00[0x85];
                        }
                        else {
                            do {
                                uVar5 = *puVar15;
                                uVar11 = puVar15[1];
                                uVar14 = puVar15[2];
                                uVar1 = puVar15[3];
                                uVar2 = arg3 + 7U & 7;
                                puVar6 = (arg3 + 7U) - uVar2;
                                *puVar6 = *puVar6 & -1L << (uVar2 + 1) * 8 | uVar5 >> (7 - uVar2) * 8;
                                uVar2 = arg3 & 7;
                                *(arg3 - uVar2) =
                                     uVar5 << uVar2 * 8 | *(arg3 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                                uVar5 = arg3 + 0xfU & 7;
                                puVar6 = (arg3 + 0xfU) - uVar5;
                                *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar11 >> (7 - uVar5) * 8;
                                uVar5 = arg3 + 8U & 7;
                                puVar6 = (arg3 + 8U) - uVar5;
                                *puVar6 = uVar11 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                                uVar5 = arg3 + 0x17U & 7;
                                puVar6 = (arg3 + 0x17U) - uVar5;
                                *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar14 >> (7 - uVar5) * 8;
                                uVar5 = arg3 + 0x10U & 7;
                                puVar6 = (arg3 + 0x10U) - uVar5;
                                *puVar6 = uVar14 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                                uVar5 = arg3 + 0x1fU & 7;
                                puVar6 = (arg3 + 0x1fU) - uVar5;
                                *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar1 >> (7 - uVar5) * 8;
                                uVar5 = arg3 + 0x18U & 7;
                                puVar6 = (arg3 + 0x18U) - uVar5;
                                *puVar6 = uVar1 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                                puVar15 = puVar15 + 0x20;
                                arg3 = arg3 + 0x20;
                            } while (puVar15 != puVar16);
                            puVar9 = arg2_00[0x85];
                        }
                    }
                    if (puVar9 != NULL) {
                        *puVar9 = 0;
                    }
                    if (*(arg2_00 + 0x424) != NULL) {
                        **(arg2_00 + 0x424) = arg2_00[0x42];
                    }
                    return -0x7efefffe;
                }
                puVar9 = arg2_00[0x85];
                if (arg3 != 0) {
                    puVar16 = arg2_00;
                    if ((arg3 & 7U) == 0) {
                        do {
                            uVar11 = puVar16[1];
                            uVar14 = puVar16[2];
                            uVar5 = puVar16[3];
                            *arg3 = *puVar16;
                            *(arg3 + 8) = uVar11;
                            *(arg3 + 0x10) = uVar14;
                            *(arg3 + 0x18) = uVar5;
                            puVar16 = puVar16 + 0x20;
                            arg3 = arg3 + 0x20;
                        } while (puVar16 != puVar15);
                        puVar9 = arg2_00[0x85];
                    }
                    else {
                        do {
                            uVar5 = *puVar16;
                            uVar11 = puVar16[1];
                            uVar14 = puVar16[2];
                            uVar1 = puVar16[3];
                            uVar2 = arg3 + 7U & 7;
                            puVar6 = (arg3 + 7U) - uVar2;
                            *puVar6 = *puVar6 & -1L << (uVar2 + 1) * 8 | uVar5 >> (7 - uVar2) * 8;
                            uVar2 = arg3 & 7;
                            *(arg3 - uVar2) =
                                 uVar5 << uVar2 * 8 | *(arg3 - uVar2) & 0xffffffffffffffffU >> (8 - uVar2) * 8;
                            uVar5 = arg3 + 0xfU & 7;
                            puVar6 = (arg3 + 0xfU) - uVar5;
                            *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar11 >> (7 - uVar5) * 8;
                            uVar5 = arg3 + 8U & 7;
                            puVar6 = (arg3 + 8U) - uVar5;
                            *puVar6 = uVar11 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                            uVar5 = arg3 + 0x17U & 7;
                            puVar6 = (arg3 + 0x17U) - uVar5;
                            *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar14 >> (7 - uVar5) * 8;
                            uVar5 = arg3 + 0x10U & 7;
                            puVar6 = (arg3 + 0x10U) - uVar5;
                            *puVar6 = uVar14 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                            uVar5 = arg3 + 0x1fU & 7;
                            puVar6 = (arg3 + 0x1fU) - uVar5;
                            *puVar6 = *puVar6 & -1L << (uVar5 + 1) * 8 | uVar1 >> (7 - uVar5) * 8;
                            uVar5 = arg3 + 0x18U & 7;
                            puVar6 = (arg3 + 0x18U) - uVar5;
                            *puVar6 = uVar1 << uVar5 * 8 | *puVar6 & 0xffffffffffffffffU >> (8 - uVar5) * 8;
                            puVar16 = puVar16 + 0x20;
                            arg3 = arg3 + 0x20;
                        } while (puVar16 != puVar15);
                        puVar9 = arg2_00[0x85];
                    }
                }
                if (puVar9 != NULL) {
                    *puVar9 = arg2_00[0x84];
                }
                if (*(arg2_00 + 0x424) != NULL) {
                    **(arg2_00 + 0x424) = arg2_00[0x42];
                }
            }
            iVar4 = -0x7efeffef;
        }
        else {
            iVar4 = -0x7efe6ffe;
        }
    }
    return iVar4;
}

// @addr 0x0017e738
{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    int iVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    u64 uVar9;
    u64 uVar10;
    u64 in_t0;
    int *piVar11;
    
    *piVar11 = 0;
    iVar4 = -0x7efeff91;
    for (; 1 < arg4; arg4 = arg4 + -2) {
        uVar8 = _sceMcFatGetNextClust(arg1,arg3,piVar11);
        if (*piVar11 != 0) {
            return *piVar11;
        }
        arg3 = uVar8 & 0x7fffffff;
        if (uVar8 == 0xffffffffffffffff) goto code_r0x0017e8ac;
    }
    uVar10 = 1;
    uVar8 = arg1;
    uVar9 = arg3;
    iVar5 = func_0x00181e08(arg1,0x22ffc0);
    if (iVar5 == 0) {
code_r0x0017e8ac:
        iVar4 = -0x7efeff91;
    }
    else {
        puVar7 = arg4 * 0x200 + 0x22ffc0;
        puVar6 = arg2 + 0x200;
        if ((arg2 & 7U) == 0) {
            do {
                uVar8 = *(arg2 + 8);
                uVar9 = *(arg2 + 0x10);
                uVar10 = *(arg2 + 0x18);
                *puVar7 = *arg2;
                puVar7[1] = uVar8;
                puVar7[2] = uVar9;
                puVar7[3] = uVar10;
                arg2 = arg2 + 0x20;
                puVar7 = puVar7 + 0x20;
            } while (arg2 != puVar6);
        }
        else {
            do {
                uVar1 = arg2 + 7U & 7;
                uVar2 = arg2 & 7;
                uVar8 = (*((arg2 + 7U) - uVar1) << (7 - uVar1) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                        -1L << (8 - uVar2) * 8 | *(arg2 - uVar2) >> uVar2 * 8;
                uVar1 = arg2 + 0xfU & 7;
                uVar2 = arg2 + 8 & 7;
                uVar9 = (*((arg2 + 0xfU) - uVar1) << (7 - uVar1) * 8 | uVar9 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                        -1L << (8 - uVar2) * 8 | *((arg2 + 8) - uVar2) >> uVar2 * 8;
                uVar1 = arg2 + 0x17U & 7;
                uVar2 = arg2 + 0x10 & 7;
                uVar10 = (*((arg2 + 0x17U) - uVar1) << (7 - uVar1) * 8 | uVar10 & 0xffffffffffffffffU >> (uVar1 + 1) * 8
                         ) & -1L << (8 - uVar2) * 8 | *((arg2 + 0x10) - uVar2) >> uVar2 * 8;
                uVar1 = arg2 + 0x1fU & 7;
                uVar2 = arg2 + 0x18 & 7;
                in_t0 = (*((arg2 + 0x1fU) - uVar1) << (7 - uVar1) * 8 | in_t0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8)
                        & -1L << (8 - uVar2) * 8 | *((arg2 + 0x18) - uVar2) >> uVar2 * 8;
                uVar1 = puVar7 + 7U & 7;
                puVar3 = (puVar7 + 7U) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar8 >> (7 - uVar1) * 8;
                *puVar7 = uVar8;
                uVar1 = puVar7 + 0xfU & 7;
                puVar3 = (puVar7 + 0xfU) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar9 >> (7 - uVar1) * 8;
                puVar7[1] = uVar9;
                uVar1 = puVar7 + 0x17U & 7;
                puVar3 = (puVar7 + 0x17U) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar10 >> (7 - uVar1) * 8;
                puVar7[2] = uVar10;
                uVar1 = puVar7 + 0x1fU & 7;
                puVar3 = (puVar7 + 0x1fU) - uVar1;
                *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t0 >> (7 - uVar1) * 8;
                puVar7[3] = in_t0;
                arg2 = arg2 + 0x20;
                puVar7 = puVar7 + 0x20;
            } while (arg2 != puVar6);
        }
        iVar5 = func_0x00181eb8(arg1,0x22ffc0,arg3,1);
        if (iVar5 != 0) {
            iVar4 = 0;
        }
    }
    return iVar4;
}

// @addr 0x0017e8e0
{
    s64 iVar1;
    u64 uVar2;
    u16 *puVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    iVar5 = 0;
    *arg4 = 0;
    do {
        iVar1 = func_0x00181e08(arg1,0x22ffc0,arg2,1);
        iVar4 = 0;
        if (iVar1 == 0) {
            *arg4 = 0x8101006f;
            return -1;
        }
        puVar3 = 0x22ffc0;
        do {
            arg3 = arg3 + -1;
            if ((*puVar3 & 0x8000) == 0) {
                iVar5 = iVar5 + 1;
            }
            if (arg3 == 0) {
                if (iVar4 != 0) {
                    return iVar5;
                }
                return iVar5 + 1;
            }
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 0x200;
        } while (iVar4 < 2);
        uVar2 = _sceMcFatGetNextClust(arg1,arg2,arg4);
        if (*arg4 != 0) {
            return -1;
        }
        arg2 = uVar2 & 0x7fffffff;
    } while (uVar2 != 0xffffffffffffffff);
    return iVar5;
}

// @addr 0x0017ea10
//WARNING: Removing unreachable block (ram,0x0017ead0)
//WARNING: Removing unreachable block (ram,0x0017ead4)
//WARNING: Removing unreachable block (ram,0x0017eb28)

u32 fcn_0017ea10(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u16 uVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    u64 uVar7;
    int *piVar8;
    int iVar9;
    int *in_t0;
    int *piVar10;
    u64 in_t1;
    u64 uVar11;
    u64 uVar12;
    int iVar13;
    u64 *puVar14;
    int iVar15;
    int iVar16;
    s64 arg2_00;
    
    *(arg2_00 + 0x210) = 0xffffffff;
    *(arg2_00 + 0x404) = arg3 == 0;
    *(arg2_00 + 0x400) = 0;
    piVar10 = in_t0;
    do {
        uVar6 = 0x22ffc0;
        uVar7 = arg3;
        iVar2 = func_0x00181e08(arg1);
        iVar16 = 0;
        if (iVar2 == 0) goto code_r0x0017eea4;
        iVar13 = 0x22ffc0;
        do {
            puVar14 = iVar13;
            iVar15 = arg2;
            if ((*puVar14 & 0x8000) == 0) {
code_r0x0017eb84:
                if ((arg2 & 7U) == 0) {
                    do {
                        uVar6 = *(arg2 + 8);
                        uVar11 = *(arg2 + 0x10);
                        uVar7 = *(arg2 + 0x18);
                        *puVar14 = *arg2;
                        puVar14[1] = uVar6;
                        puVar14[2] = uVar11;
                        puVar14[3] = uVar7;
                        arg2 = arg2 + 0x20;
                        puVar14 = puVar14 + 0x20;
                    } while (arg2 != iVar15 + 0x200);
                }
                else {
                    do {
                        uVar11 = arg2 + 7U & 7;
                        uVar12 = arg2 & 7;
                        piVar10 = (*((arg2 + 7U) - uVar11) << (7 - uVar11) * 8 |
                                  piVar10 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                                  *(arg2 - uVar12) >> uVar12 * 8;
                        uVar11 = arg2 + 0xfU & 7;
                        uVar12 = arg2 + 8U & 7;
                        in_t1 = (*((arg2 + 0xfU) - uVar11) << (7 - uVar11) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                                *((arg2 + 8U) - uVar12) >> uVar12 * 8;
                        uVar11 = arg2 + 0x17U & 7;
                        uVar12 = arg2 + 0x10U & 7;
                        uVar6 = (*((arg2 + 0x17U) - uVar11) << (7 - uVar11) * 8 |
                                uVar6 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                                *((arg2 + 0x10U) - uVar12) >> uVar12 * 8;
                        uVar11 = arg2 + 0x1fU & 7;
                        uVar12 = arg2 + 0x18U & 7;
                        uVar7 = (*((arg2 + 0x1fU) - uVar11) << (7 - uVar11) * 8 |
                                uVar7 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                                *((arg2 + 0x18U) - uVar12) >> uVar12 * 8;
                        uVar11 = puVar14 + 7U & 7;
                        puVar4 = (puVar14 + 7U) - uVar11;
                        *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | piVar10 >> (7 - uVar11) * 8;
                        *puVar14 = piVar10;
                        uVar11 = puVar14 + 0xfU & 7;
                        puVar4 = (puVar14 + 0xfU) - uVar11;
                        *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | in_t1 >> (7 - uVar11) * 8;
                        puVar14[1] = in_t1;
                        uVar11 = puVar14 + 0x17U & 7;
                        puVar4 = (puVar14 + 0x17U) - uVar11;
                        *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | uVar6 >> (7 - uVar11) * 8;
                        puVar14[2] = uVar6;
                        uVar11 = puVar14 + 0x1fU & 7;
                        puVar4 = (puVar14 + 0x1fU) - uVar11;
                        *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | uVar7 >> (7 - uVar11) * 8;
                        puVar14[3] = uVar7;
                        arg2 = arg2 + 0x20;
                        puVar14 = puVar14 + 0x20;
                    } while (arg2 != iVar15 + 0x200);
                }
                iVar2 = func_0x00181eb8(arg1,0x22ffc0,arg3,1);
                if (iVar2 == 0) {
                    *in_t0 = -0x7efeff91;
                    return 0xffffffff;
                }
                if (arg4 != 0) {
                    *in_t0 = 0;
                    goto code_r0x0017ee7c;
                }
                iVar2 = *(arg2_00 + 0x210);
                iVar16 = *(arg2_00 + 0x214);
                if (iVar2 == -1) {
                    *in_t0 = -0x7efe6ffe;
                    return 0xffffffff;
                }
                goto code_r0x0017ee40;
            }
            uVar6 = 0x207820;
            iVar2 = strcmp(iVar13 + 0x40);
            if (iVar2 == 0) {
                puVar4 = puVar14;
                do {
                    puVar5 = iVar9;
                    in_t1 = *puVar4;
                    uVar6 = puVar4[1];
                    uVar7 = puVar4[2];
                    uVar11 = puVar4[3];
                    *puVar5 = in_t1;
                    puVar5[1] = uVar6;
                    puVar5[2] = uVar7;
                    puVar5[3] = uVar11;
                    puVar4 = puVar4 + 0x20;
                    iVar9 = iVar9 + 0x20;
                } while (puVar4 != iVar13 + 0x200);
                uVar1 = *puVar14;
            }
            else {
                uVar1 = *puVar14;
            }
            if ((uVar1 & 0x8000) == 0) goto code_r0x0017eb84;
            piVar10 = *(arg2_00 + 0x400);
            if (arg4 == 0) goto code_r0x0017eb84;
            iVar16 = iVar16 + 1;
            arg4 = arg4 - (0 < arg4);
            iVar9 = *(arg2_00 + 0x400) + 1;
            piVar10 = iVar9;
            iVar13 = iVar13 + 0x200;
            *(arg2_00 + 0x400) = iVar9;
        } while (iVar16 < 2);
        in_t1 = *(arg2_00 + 0x404);
        if ((in_t1 == 0) && (0x13 < piVar10)) {
            *in_t0 = -0x7efeffe9;
            return 0xffffffff;
        }
        uVar7 = _sceMcFatGetNextClust(arg1,arg3,in_t0);
        if (*in_t0 != 0) {
            return 0xffffffff;
        }
        if (uVar7 == 0xffffffffffffffff) {
            uVar7 = _sceMcFatGetFreeClust(arg1);
            if (*in_t0 != 0) {
                return 0xffffffff;
            }
            _sceMcFatWriteFatData(arg1,arg3,uVar7 | 0xffffffff80000000,in_t0);
            if (*in_t0 != 0) {
                return 0xffffffff;
            }
            uVar6 = arg1;
            piVar8 = in_t0;
            _sceMcFatWriteFatData(arg1,uVar7,-1,in_t0);
            if (*in_t0 != 0) {
                return 0xffffffff;
            }
            puVar14 = 0x22ffc0;
            if ((arg2 & 7U) == 0) {
                do {
                    uVar6 = *(arg2 + 8);
                    uVar11 = *(arg2 + 0x10);
                    uVar12 = *(arg2 + 0x18);
                    *puVar14 = *arg2;
                    puVar14[1] = uVar6;
                    puVar14[2] = uVar11;
                    puVar14[3] = uVar12;
                    arg2 = arg2 + 0x20;
                    puVar14 = puVar14 + 0x20;
                } while (arg2 != iVar15 + 0x200);
            }
            else {
                do {
                    uVar11 = arg2 + 7U & 7;
                    uVar12 = arg2 & 7;
                    uVar6 = (*((arg2 + 7U) - uVar11) << (7 - uVar11) * 8 |
                            uVar6 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                            *(arg2 - uVar12) >> uVar12 * 8;
                    uVar11 = arg2 + 0xfU & 7;
                    uVar12 = arg2 + 8U & 7;
                    piVar8 = (*((arg2 + 0xfU) - uVar11) << (7 - uVar11) * 8 |
                             piVar8 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                             *((arg2 + 8U) - uVar12) >> uVar12 * 8;
                    uVar11 = arg2 + 0x17U & 7;
                    uVar12 = arg2 + 0x10U & 7;
                    piVar10 = (*((arg2 + 0x17U) - uVar11) << (7 - uVar11) * 8 |
                              piVar10 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                              *((arg2 + 0x10U) - uVar12) >> uVar12 * 8;
                    uVar11 = arg2 + 0x1fU & 7;
                    uVar12 = arg2 + 0x18U & 7;
                    in_t1 = (*((arg2 + 0x1fU) - uVar11) << (7 - uVar11) * 8 |
                            in_t1 & 0xffffffffffffffffU >> (uVar11 + 1) * 8) & -1L << (8 - uVar12) * 8 |
                            *((arg2 + 0x18U) - uVar12) >> uVar12 * 8;
                    uVar11 = puVar14 + 7U & 7;
                    puVar4 = (puVar14 + 7U) - uVar11;
                    *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | uVar6 >> (7 - uVar11) * 8;
                    *puVar14 = uVar6;
                    uVar11 = puVar14 + 0xfU & 7;
                    puVar4 = (puVar14 + 0xfU) - uVar11;
                    *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | piVar8 >> (7 - uVar11) * 8;
                    puVar14[1] = piVar8;
                    uVar11 = puVar14 + 0x17U & 7;
                    puVar4 = (puVar14 + 0x17U) - uVar11;
                    *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | piVar10 >> (7 - uVar11) * 8;
                    puVar14[2] = piVar10;
                    uVar11 = puVar14 + 0x1fU & 7;
                    puVar4 = (puVar14 + 0x1fU) - uVar11;
                    *puVar4 = *puVar4 & -1L << (uVar11 + 1) * 8 | in_t1 >> (7 - uVar11) * 8;
                    puVar14[3] = in_t1;
                    arg2 = arg2 + 0x20;
                    puVar14 = puVar14 + 0x20;
                } while (arg2 != iVar15 + 0x200);
            }
            MGS3_RAM(u32, 0x002301c0) = 0;
            iVar3 = func_0x00181eb8(arg1,0x22ffc0,uVar7,1);
            iVar2 = *(arg2_00 + 0x210);
            if (iVar3 == 0) {
code_r0x0017eea4:
                *in_t0 = -0x7efeff91;
            }
            else {
                iVar16 = *(arg2_00 + 0x214);
                if (iVar2 == -1) {
                    return 0x81019002;
                }
code_r0x0017ee40:
                iVar2 = fcn_0017cf40(arg1,arg2_00,iVar2,iVar16);
                *in_t0 = iVar2;
                if (iVar2 == 0) {
                    *(arg2_00 + 4) = *(arg2_00 + 4) + 1;
                    iVar2 = _SetEntryByPos(arg1,arg2_00,*(arg2_00 + 0x210),*(arg2_00 + 0x214));
                    *in_t0 = iVar2;
                    if (iVar2 == 0) {
                        *in_t0 = 0;
code_r0x0017ee7c:
                        return *(arg2_00 + 0x400);
                    }
                }
            }
            return 0xffffffff;
        }
        arg3 = uVar7 & 0x7fffffff;
    } while( true );
}

// @addr 0x0017f010
{
    u16 uVar1;
    u32 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 *puVar5;
    s64 iVar6;
    s64 iVar7;
    int iVar8;
    u16 *arg3_00;
    
    arg3_00 = iVar8 + -0x300;
    iVar6 = fcn_0017df70(arg1);
    if (iVar6 == 0) {
        iVar6 = fcn_0017e010(arg1,arg2,iVar8 + -0xe0);
        if (iVar6 == 0) {
            iVar7 = fcn_0017e2e8(arg1,iVar8 + -0xe0,arg3_00);
            iVar6 = 0;
            if (iVar7 != -0x7efeffef) {
                iVar6 = iVar7;
            }
            if ((arg3 != 0) && (iVar6 == 0)) {
                strcpy(arg3 + 0x18,iVar8 + -0x2c0);
                uVar2 = *(arg3_00 + 2);
                uVar1 = *arg3_00;
                uVar3 = *(arg3_00 + 4);
                uVar4 = arg3 + 7U & 7;
                puVar5 = (arg3 + 7U) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar3 >> (7 - uVar4) * 8;
                uVar4 = arg3 & 7;
                *(arg3 - uVar4) = uVar3 << uVar4 * 8 | *(arg3 - uVar4) & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                uVar3 = *(arg3_00 + 0xc);
                uVar4 = arg3 + 0xfU & 7;
                puVar5 = (arg3 + 0xfU) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar3 >> (7 - uVar4) * 8;
                uVar4 = arg3 + 8U & 7;
                puVar5 = (arg3 + 8U) - uVar4;
                *puVar5 = uVar3 << uVar4 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                *(arg3 + 0x14) = uVar1;
                *(arg3 + 0x10) = uVar2;
            }
        }
    }
    return iVar6;
}

// @addr 0x0017f690
{
    u16 uVar1;
    int iVar2;
    s64 iVar3;
    u64 uVar4;
    int iVar5;
    int in_t0_lo;
    u64 noname_1;
    int iVar6;
    int iVar7;
    u16 *arg3_00;
    
    arg3_00 = iVar7 + -0x330;
    iVar2 = fcn_0017df70(arg1);
    if (iVar2 == 0) {
        iVar2 = fcn_0017e010(arg1,arg2,iVar7 + -0x130);
        if ((iVar2 == 0) && (iVar2 = fcn_0017e2e8(arg1,iVar7 + -0x130,arg3_00), iVar2 == -0x7efeffef)) {
            uVar1 = *arg3_00;
            if (((uVar1 & 1) == 0) || ((uVar1 & 0x2000) != 0)) {
                iVar2 = -0x7efefff3;
            }
            else {
                iVar6 = *(arg3_00 + 2);
                if ((uVar1 & 0x20) == 0) {
                    iVar5 = iVar6 - arg4;
                    if (iVar6 < arg4) {
                        iVar2 = -0x7efeffea;
                    }
                    else {
                        if (in_t0_lo == 0) {
                            in_t0_lo = iVar5;
                        }
                        iVar2 = in_t0_lo;
                        if (iVar6 < in_t0_lo + arg4) {
                            iVar2 = iVar5;
                        }
                        noname_1 = *(arg3_00 + 8);
                        iVar6 = iVar2;
                        while (iVar6 != 0) {
                            if (arg4 < 0x400) {
                                iVar3 = func_0x00181e08(arg1,0x22ffc0,noname_1,1);
                                *(arg3_00 + 0x140) = iVar3;
                                if (iVar3 == 0) {
                                    return -0x7efeff91;
                                }
                                iVar5 = arg4;
                                if (iVar6 <= 0x400 - iVar5) {
                                    memcpy(arg3,iVar5 + 0x22ffc0,iVar6);
                                    return iVar2;
                                }
                                memcpy(arg3,iVar5 + 0x22ffc0);
                                iVar6 = iVar6 + -0x400 + iVar5;
                                arg3 = (arg3 + 0x400) - iVar5;
                                arg4 = 0;
                            }
                            uVar4 = _sceMcFatGetNextClust(arg1,noname_1,iVar7 + -0xb0);
                            if (*(arg3_00 + 0x140) != 0) {
                                return *(arg3_00 + 0x140);
                            }
                            noname_1 = uVar4 & 0x7fffffff;
                            if (uVar4 == 0xffffffffffffffff) {
                                return -0x7efe6ffe;
                            }
                            if (arg4 != 0) {
                                arg4 = arg4 + -0x400;
                            }
                        }
                    }
                }
                else {
                    iVar2 = -0x7efefffe;
                }
            }
        }
    }
    return iVar2;
}

// @addr 0x0017f898
{
    u16 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    s64 iVar5;
    int in_t0_lo;
    s64 iVar6;
    int iVar7;
    u16 *arg3_00;
    
    arg3_00 = iVar7 + -800;
    iVar3 = fcn_0017df70(arg1);
    *(arg3_00 + 0x140) = iVar3;
    if (iVar3 != 0) {
        return iVar3;
    }
    iVar3 = fcn_0017e010(arg1,arg2,iVar7 + -0x120);
    *(arg3_00 + 0x140) = iVar3;
    if (iVar3 != 0) {
        return iVar3;
    }
    iVar3 = fcn_0017e2e8(arg1,iVar7 + -0x120,arg3_00);
    *(arg3_00 + 0x140) = iVar3;
    if (iVar3 != -0x7efeffef) {
        return iVar3;
    }
    uVar1 = *arg3_00;
    if (((uVar1 & 1) == 0) || ((uVar1 & 0x2000) != 0)) {
        return -0x7efefff3;
    }
    iVar3 = *(arg3_00 + 2);
    if ((uVar1 & 0x20) != 0) {
        return -0x7efefffe;
    }
    if (iVar3 < arg4) {
        return -0x7efeffea;
    }
    iVar4 = iVar3 - arg4;
    if (in_t0_lo == 0) {
        in_t0_lo = iVar4;
    }
    iVar6 = *(arg3_00 + 8);
    if (iVar3 < in_t0_lo + arg4) {
        in_t0_lo = iVar4;
    }
    if (0x3ff < arg4) {
        do {
            iVar6 = fcn_0017cba0(arg1,iVar6,iVar7 + -0xa0);
            iVar3 = *(arg3_00 + 0x140);
            if (iVar3 == -0x7efeffa7) {
                return -0x7efe6ffe;
            }
            arg4 = arg4 + -0x400;
            if (iVar3 != 0) {
                return iVar3;
            }
        } while (0x3ff < arg4);
    }
    iVar3 = in_t0_lo;
    if (0 < arg4) {
        iVar5 = func_0x00181e08(arg1,0x22ffc0,iVar6,1);
        if (iVar5 == 0) {
            return -0x7efeff91;
        }
        iVar3 = arg4;
        if (in_t0_lo <= 0x400 - iVar3) {
            memcpy(arg3,iVar3 + 0x22ffc0,in_t0_lo);
            return in_t0_lo;
        }
        memcpy(arg3,iVar3 + 0x22ffc0);
        arg3 = (arg3 + 0x400) - iVar3;
        iVar6 = fcn_0017cba0(arg1,iVar6,iVar7 + -0xa0);
        iVar4 = *(arg3_00 + 0x140);
        if (iVar4 == -0x7efeffa7) {
            return -0x7efe6ffe;
        }
        iVar3 = in_t0_lo + -0x400 + iVar3;
        if (iVar4 != 0) {
            return iVar4;
        }
    }
    iVar5 = 0;
    iVar4 = 0;
    for (; 0x3ff < iVar3; iVar3 = iVar3 + -0x400) {
        if (iVar5 == 0) {
            iVar4 = 1;
            iVar5 = iVar6;
        }
        else {
            iVar6 = fcn_0017cba0(arg1,iVar6,iVar7 + -0xa0);
            iVar2 = *(arg3_00 + 0x140);
            if (iVar2 == -0x7efeffa7) {
                return -0x7efe6ffe;
            }
            if (iVar2 != 0) {
                return iVar2;
            }
            if (iVar5 + iVar4 == iVar6) {
                iVar4 = iVar4 + 1;
            }
            else {
                iVar5 = func_0x00181e28(arg1,arg3,iVar5,iVar4);
                if (iVar5 == 0) {
                    return -0x7efeff91;
                }
                arg3 = arg3 + iVar4 * 0x400;
                iVar4 = 1;
                iVar5 = iVar6;
            }
        }
    }
    if (0 < iVar4) {
        iVar5 = func_0x00181e28(arg1,arg3,iVar5,iVar4);
        arg3 = arg3 + iVar4 * 0x400;
        if (iVar5 == 0) {
            return -0x7efeff91;
        }
        if (iVar3 < 1) {
            return in_t0_lo;
        }
        iVar6 = fcn_0017cba0(arg1,iVar6,iVar7 + -0xa0);
        if (*(arg3_00 + 0x140) == -0x7efeffa7) {
            return -0x7efe6ffe;
        }
    }
    if (iVar3 < 1) {
        return in_t0_lo;
    }
    iVar6 = func_0x00181e08(arg1,0x22ffc0,iVar6,1);
    if (iVar6 == 0) {
        return -0x7efeff91;
    }
    memcpy(arg3,0x22ffc0,iVar3);
    return in_t0_lo;
}

// @addr 0x001801c8
u64 fcn_001801c8(s64 arg1,s64 arg2,s64 arg3)

{
    u64 arg2_00;
    u64 *puVar1;
    
    arg2_00 = fcn_0017cba0(arg1,arg2,arg3);
    if (*arg3 == -0x7efeffa7) {
        arg2_00 = _sceMcFatGetFreeClust(arg1);
        if (*arg3 == 0) {
            _sceMcFatWriteFatData(arg1,arg2_00,-1,arg3);
            if (*arg3 != 0) {
                return 0xffffffffffffffff;
            }
            _sceMcFatWriteFatData(arg1,arg2,arg2_00 | 0xffffffff80000000,arg3);
            if (*arg3 == 0) {
                *arg3 = 0;
                goto code_r0x00180278;
            }
        }
        arg2_00 = 0xffffffffffffffff;
    }
    else {
        *arg3 = 0;
    }
code_r0x00180278:
    return arg2_00;
}

// @addr 0x00180c78
//WARNING: Removing unreachable block (ram,0x00180f58)
//WARNING: Removing unreachable block (ram,0x00180f5c)
//WARNING: Removing unreachable block (ram,0x00180fb0)


{
    u16 uVar1;
    u32 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 *puVar5;
    int iVar6;
    s64 iVar7;
    u8 *puVar8;
    s64 iVar9;
    u64 *puVar10;
    int iVar11;
    u64 *puVar12;
    u64 uVar13;
    u64 uVar14;
    u32 in_a3_lo;
    u64 uVar15;
    u64 in_t0;
    u32 in_t1_lo;
    char *pcVar16;
    u64 *puVar17;
    int iVar18;
    int iVar19;
    char *s1;
    int iVar20;
    
    s1 = iVar19 + -0x600;
    *(s1 + 0x544) = in_a3_lo;
    *(s1 + 0x548) = in_t1_lo;
    s1[0x54c] = '\0';
    s1[0x54d] = '\0';
    s1[0x54e] = '\0';
    s1[0x54f] = '\0';
    iVar7 = fcn_00183500();
    if (iVar7 == 0) {
        return -0x7efeffed;
    }
    if (MGS3_RAM(s32, 0x0022ffac) == 0) {
        return -0x7efeff91;
    }
    iVar7 = _make_path(arg1,arg2,s1);
    if (iVar7 != 0) {
        iVar7 = strcmp(s1,0x207838);
        pcVar16 = iVar19 + -0x580;
        if (iVar7 != 0) {
            strcpy(pcVar16,s1);
            puVar8 = func_0x0018ad70(pcVar16,0x2f);
            *(s1 + 0x550) = iVar19 + -0x500;
            *puVar8 = 0;
            iVar6 = strlen(pcVar16);
            strcpy(*(s1 + 0x550),iVar19 + -0x580 + iVar6 + 1);
            iVar7 = strlen(pcVar16);
            if (iVar7 == 0) {
                pcVar16 = 0x207838;
            }
            iVar6 = fcn_0017e2e8(arg1,pcVar16,iVar19 + -0x2c0);
            *(s1 + 0x540) = iVar6;
            if (iVar6 != -0x7efeffef) {
                return iVar6;
            }
            if ((*(s1 + 0x340) & 0x20) == 0) {
                return -0x7efeffec;
            }
            *(s1 + 0x554) = iVar19 + -0x4c0;
            iVar9 = fcn_0017cf40(arg1,iVar19 + -0x4c0,*(s1 + 0x350),0);
            *(s1 + 0x540) = iVar9;
            if (iVar9 == 0) {
                pcVar16 = iVar19 + -0x480;
                if ((*(s1 + 0x140) & 0x8000) != 0) {
                    iVar9 = strcmp(pcVar16,0x207820);
                    if (iVar9 == 0) {
                        iVar9 = fcn_0017cf40(arg1,*(s1 + 0x554),*(s1 + 0x350),1);
                        *(s1 + 0x540) = iVar9;
                        if (iVar9 != 0) goto code_r0x00180e44;
                        if ((*(s1 + 0x140) & 0x8000) != 0) {
                            iVar9 = strcmp(pcVar16,0x207828);
                            iVar6 = *(s1 + 0x344);
                            if ((iVar9 == 0) && (1 < iVar6)) {
                                iVar20 = 0;
                                if (arg3 < iVar6) {
                                    iVar9 = *(s1 + 0x350);
                                    if (iVar7 != 0) goto code_r0x00181148;
                                    *(s1 + 0x344) = iVar6 + -2;
                                    if (iVar6 + -2 == 0) {
                                        if (*(s1 + 0x548) == NULL) {
                                            return 0;
                                        }
                                        **(s1 + 0x548) = 0;
                                    }
                                    else {
                                        iVar9 = fcn_0017cba0(arg1,iVar9,iVar19 + -0xc0);
                                        iVar6 = *(s1 + 0x540);
                                        if (iVar6 == -0x7efeffa7) {
                                            return -0x7efe6ffe;
                                        }
                                        iVar18 = *(s1 + 0x344);
                                        if (iVar6 != 0) {
                                            return iVar6;
                                        }
                                        while (iVar18 != 0) {
                                            iVar6 = 0x22ffc0;
                                            puVar17 = 0x22ffc0;
                                            iVar7 = func_0x00181e08(arg1);
                                            if (iVar7 == 0) {
                                                return -0x7efeff91;
                                            }
                                            iVar18 = 0;
                                            do {
                                                iVar6 = iVar6 + 0x200;
                                                iVar11 = *(s1 + 0x554);
                                                puVar10 = puVar17;
                                                do {
                                                    puVar12 = iVar11;
                                                    uVar13 = puVar10[1];
                                                    uVar14 = puVar10[2];
                                                    uVar15 = puVar10[3];
                                                    *puVar12 = *puVar10;
                                                    puVar12[1] = uVar13;
                                                    puVar12[2] = uVar14;
                                                    puVar12[3] = uVar15;
                                                    puVar10 = puVar10 + 0x20;
                                                    iVar11 = iVar11 + 0x20;
                                                } while (puVar10 != iVar6);
                                                s1[0x19f] = '\0';
                                                if ((*(s1 + 0x140) & 0x8000) == 0) goto code_r0x001810cc;
                                                iVar11 = *(s1 + 0x344);
                                                if ((*(s1 + 0x140) & 0x2000) == 0) {
                                                    iVar7 = isWildFit(iVar19 + -0x480);
                                                    if (iVar7 == 1) {
                                                        if (arg3 == 0) {
                                                            if ((in_t0 != 0) &&
                                                               (uVar2 = *(s1 + 0x144), 0 < *(s1 + 0x544))) {
                                                                uVar1 = *(s1 + 0x140);
                                                                uVar3 = *(s1 + 0x148);
                                                                uVar4 = in_t0 + 7 & 7;
                                                                puVar5 = (in_t0 + 7) - uVar4;
                                                                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 |
                                                                          uVar3 >> (7 - uVar4) * 8;
                                                                uVar4 = in_t0 & 7;
                                                                *(in_t0 - uVar4) =
                                                                     uVar3 << uVar4 * 8 |
                                                                     *(in_t0 - uVar4) &
                                                                     0xffffffffffffffffU >> (8 - uVar4) * 8;
                                                                uVar3 = *(s1 + 0x158);
                                                                uVar4 = in_t0 + 0xf & 7;
                                                                puVar5 = (in_t0 + 0xf) - uVar4;
                                                                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 |
                                                                          uVar3 >> (7 - uVar4) * 8;
                                                                uVar4 = in_t0 + 8 & 7;
                                                                puVar5 = (in_t0 + 8) - uVar4;
                                                                *puVar5 = uVar3 << uVar4 * 8 |
                                                                          *puVar5 & 0xffffffffffffffffU >>
                                                                                    (8 - uVar4) * 8;
                                                                *(in_t0 + 0x10) = uVar2;
                                                                *(in_t0 + 0x14) = uVar1;
                                                                strcpy(in_t0 + 0x18,pcVar16);
                                                                iVar7 = strcmp(pcVar16,0x207820);
                                                                if (iVar7 == 0) {
                                                                    *(in_t0 + 0x14) = *(s1 + 0x340);
                                                                }
                                                                in_t0 = in_t0 + 0x38;
                                                                strcmp(pcVar16,0x207828);
                                                            }
                                                            iVar20 = iVar20 + 1;
                                                            if (0 < *(s1 + 0x544)) {
                                                                iVar11 = *(s1 + 0x344);
                                                                if (iVar20 < *(s1 + 0x544)) goto code_r0x001810d0;
                                                                s1[0x54c] = '\x01';
                                                                s1[0x54d] = '\0';
                                                                s1[0x54e] = '\0';
                                                                s1[0x54f] = '\0';
                                                                break;
                                                            }
                                                        }
                                                        else {
                                                            arg3 = arg3 + -1;
                                                        }
code_r0x001810cc:
                                                        iVar11 = *(s1 + 0x344);
                                                    }
                                                    else {
                                                        iVar11 = *(s1 + 0x344);
                                                    }
                                                }
code_r0x001810d0:
                                                *(s1 + 0x344) = iVar11 + -1;
                                                if (iVar11 + -1 == 0) {
                                                    s1[0x54c] = '\x01';
                                                    s1[0x54d] = '\0';
                                                    s1[0x54e] = '\0';
                                                    s1[0x54f] = '\0';
                                                    break;
                                                }
                                                iVar18 = iVar18 + 1;
                                                puVar17 = puVar17 + 0x200;
                                            } while (iVar18 < 2);
                                            if (*(s1 + 0x54c) == 1) break;
                                            iVar9 = fcn_0017cba0(arg1,iVar9,iVar19 + -0xc0);
                                            iVar6 = *(s1 + 0x540);
                                            if (iVar6 == -0x7efeffa7) {
                                                return -0x7efe6ffe;
                                            }
                                            if (iVar6 != 0) {
                                                return iVar6;
                                            }
                                            iVar6 = *(s1 + 0x548);
                                            if (*(s1 + 0x54c) != 0) goto code_r0x00181158;
code_r0x00181148:
                                            iVar18 = *(s1 + 0x344);
                                        }
                                        iVar6 = *(s1 + 0x548);
code_r0x00181158:
                                        if (iVar6 != NULL) {
                                            *iVar6 = iVar20;
                                        }
                                    }
                                }
                                else {
                                    if (*(s1 + 0x548) == NULL) {
                                        return 0;
                                    }
                                    **(s1 + 0x548) = 0;
                                }
                                return 0;
                            }
                        }
                    }
                }
                return -0x7efe6ffe;
            }
code_r0x00180e44:
            if (iVar9 != -0x7efefffe) {
                return *(s1 + 0x540);
            }
            s1[0x540] = '\x02';
            s1[0x541] = -0x70;
            s1[0x542] = '\x01';
            s1[0x543] = -0x7f;
            return *(s1 + 0x540);
        }
    }
    return -0x7efeffea;
}

// @addr 0x00181320
{
    int iVar1;
    s64 iVar2;
    char *dest;
    char *src;
    int iVar3;
    s64 arg3_00;
    
    arg3_00 = iVar3 + -0x380;
    iVar2 = fcn_0017df70(arg1);
    if (iVar2 == 0) {
        src = iVar3 + -0x180;
        iVar2 = fcn_0017e010(arg1,arg2,src);
        if (iVar2 == 0) {
            iVar2 = strchr(arg3,0x2f);
            dest = iVar3 + -0x100;
            if (iVar2 == 0) {
                strcpy(dest,src);
                iVar1 = func_0x0018ad70(dest,0x2f);
                strcpy(iVar1 + 1,arg3);
                iVar2 = isCorrFname(arg3);
                if (iVar2 != 0) {
                    iVar2 = isCorrNameSize(arg3);
                    if (iVar2 == 0) {
                        return -0x7efeffa5;
                    }
                    iVar2 = fcn_0017e2e8(arg1,dest,arg3_00);
                    if (iVar2 != -0x7efefffe) {
                        return iVar2;
                    }
                    iVar2 = fcn_0017e2e8(arg1,src,arg3_00);
                    if (iVar2 != -0x7efeffef) {
                        return iVar2;
                    }
                    strcpy(iVar3 + -0x340,arg3);
                    iVar2 = _SetEntryByPos(arg1,arg3_00,*(arg3_00 + 0x300),*(arg3_00 + 0x304));
                    if (iVar2 != 0) {
                        return iVar2;
                    }
                    iVar2 = func_0x001818c0(arg1);
                    if (iVar2 == 0) {
                        return -0x7efeff91;
                    }
                    return 0;
                }
            }
            iVar2 = -0x7efeffea;
        }
    }
    return iVar2;
}

// @addr 0x001814a0
{
    int iVar1;
    int iVar2;
    u16 *arg3;
    
    arg3 = iVar2 + -0x2d0;
    iVar1 = fcn_0017df70(arg1);
    *(arg3 + 0x140) = iVar1;
    if (iVar1 == 0) {
        iVar1 = fcn_0017e010(arg1,arg2,iVar2 + -0xd0);
        *(arg3 + 0x140) = iVar1;
        if (iVar1 == 0) {
            iVar1 = fcn_0017e2e8(arg1,iVar2 + -0xd0,arg3);
            *(arg3 + 0x140) = iVar1;
            if (iVar1 == -0x7efeffef) {
                if ((*arg3 & 0x20) == 0) {
                    iVar1 = -0x7efeffec;
                }
                else {
                    iVar1 = _GetFreeEntrySize(arg1,*(arg3 + 8),*(arg3 + 2),iVar2 + -0x50);
                    if (*(arg3 + 0x140) != 0) {
                        iVar1 = *(arg3 + 0x140);
                    }
                }
            }
        }
    }
    return iVar1;
}

// @addr 0x00181568
u64 fcn_00181568(void)

{
    u32 *puVar1;
    
    puVar1 = 0x2303c0;
    do {
        *puVar1 = 0xffffffff;
        puVar1[3] = 0;
        puVar1 = puVar1 + 0x4010;
    } while (puVar1 < 0x2383e0);
    return 1;
}

// @addr 0x001815a8
void fcn_001815a8(void)

{
    
    fcn_00182418();
    return;
}

// @addr 0x001815c8
void fcn_001815c8(void)

{
    
    fcn_001825f0();
    return;
}

// @addr 0x001815e8
void fcn_001815e8(void)

{
    
    fcn_001827f0();
    return;
}

// @addr 0x00181840
void fcn_00181840(s64 arg1)

{
    u64 in_a1;
    int in_a2_lo;
    int in_a3_lo;
    
    fcn_00182d10(arg1,in_a1,in_a2_lo * MGS3_RAM(u32, 0x001db6d6),MGS3_RAM(u32, 0x001db6d6) * in_a3_lo);
    return;
}

// @addr 0x00181880
void fcn_00181880(s64 arg1)

{
    u64 in_a1;
    int in_a2_lo;
    int in_a3_lo;
    
    fcn_00182d30(arg1,in_a1,in_a2_lo * MGS3_RAM(u32, 0x001db6d6),MGS3_RAM(u32, 0x001db6d6) * in_a3_lo);
    return;
}

// @addr 0x00181e08
void fcn_00181e08(s64 arg1)

{
    
    fcn_00181cc8(arg1);
    return;
}

// @addr 0x00181e28
void fcn_00181e28(s64 arg1,u64 noname_1,s64 arg2)

{
    int in_a3_lo;
    
    fcn_00183150(arg1,noname_1,(arg2 + MGS3_RAM(s32, 0x001db6e0)) * MGS3_RAM(u32, 0x001db6d6),MGS3_RAM(u32, 0x001db6d6) * in_a3_lo);
    return;
}

// @addr 0x00181e70
void fcn_00181e70(s64 arg1,u64 noname_1,s64 arg2)

{
    int in_a3_lo;
    
    fcn_00183380(arg1,noname_1,(arg2 + MGS3_RAM(s32, 0x001db6e0)) * MGS3_RAM(u32, 0x001db6d6),MGS3_RAM(u32, 0x001db6d6) * in_a3_lo);
    return;
}

// @addr 0x00181eb8
u64 fcn_00181eb8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u64 *puVar2;
    
    do {
        if (arg4 < 1) {
            return 1;
        }
        iVar1 = fcn_00181930(arg1);
        arg4 = arg4 + -1;
    } while (iVar1 != 0);
    return 0;
}

// @addr 0x00182150
u64 fcn_00182150(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x00238c00);
    MGS3_RAM(s32, 0x001db830) = 0;
    func_0x00190860(uVar1);
    func_0x00191258(0x238cc0,0x238dbf);
    if ((MGS3_RAM(s32, 0x001db830) < MGS3_RAM(s32, 0x00238cc0)) && (MGS3_RAM(s32, 0x00238d40) < MGS3_RAM(s32, 0x00238cc0))) {
        MGS3_RAM(s32, 0x001db830) = MGS3_RAM(s32, 0x00238cc0);
    }
    else if (MGS3_RAM(s32, 0x001db830) < MGS3_RAM(s32, 0x00238d40)) {
        if (MGS3_RAM(s32, 0x00238cc0) < MGS3_RAM(s32, 0x00238d40)) {
            MGS3_RAM(s32, 0x001db830) = MGS3_RAM(s32, 0x00238d40);
            return 0x238d40;
        }
        MGS3_RAM(u32, 0x00238cc8) = 0;
    }
    else {
        MGS3_RAM(u32, 0x00238cc8) = 0;
    }
    return 0x238cc0;
}

// @addr 0x00182220
u64 fcn_00182220(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x00238c00);
    func_0x00190860(uVar1);
    func_0x00191258(0x238cc0,0x238d3f);
    if (MGS3_RAM(s32, 0x00238cc0) < 1) {
        MGS3_RAM(u32, 0x00238cc8) = 0;
    }
    return 0x238cc0;
}

// @addr 0x001822a8
u64 fcn_001822a8(void)

{
    s64 iVar1;
    u64 uVar2;
    u32 *puVar3;
    s64 iVar4;
    
    MGS3_RAM(u32, 0x001db830) = 0;
    *(iVar4 + 4) = 0x7f;
    *(iVar4 + 0x14) = 0x207898;
    *(iVar4 + 8) = 0;
    iVar1 = func_0x00190820(iVar4);
    MGS3_RAM(u32, 0x00238c00) = iVar1;
    if (iVar1 < 0) {
        uVar2 = 0;
    }
    else {
        puVar3 = 0x238c08;
        do {
            *puVar3 = 0;
            puVar3[2] = 0x200;
            puVar3[3] = 0x10;
            puVar3[4] = 0x4000;
            puVar3 = puVar3 + 0x24;
        } while (puVar3 < 0x238c50);
        uVar2 = 1;
    }
    return uVar2;
}

// @addr 0x00182338
u64 fcn_00182338(void)

{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    
    iVar1 = MGS3_RAM(s32, 0x00238c00);
    if (-1 < iVar1) {
        func_0x00190830();
    }
    piVar2 = 0x238c08;
    iVar1 = MGS3_RAM(s32, 0x00238c08);
    while( true ) {
        if (iVar1 != 0) {
            func_0x00178ab8(piVar2[1]);
            *piVar2 = 0;
        }
        piVar2 = piVar2 + 0x24;
        if (0x238c4f < piVar2) break;
        iVar1 = *piVar2;
    }
    return 1;
}

// @addr 0x00183538
{
    int iVar1;
    int iVar2;
    
    iVar1 = 0;
    iVar2 = 0x238c08;
    do {
        if (*iVar2 == 0) {
            return iVar1;
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x24;
    } while (iVar1 < 2);
    return -1;
}

// @addr 0x00183690
bool fcn_00183690(s64 arg1)

{
    if (1 < arg1) {
        return false;
    }
    return MGS3_RAM(s32, 0x00238c2c) != 0;
}

// @addr 0x00183728
{
    int iVar1;
    int iVar2;
    
    iVar1 = 0;
    iVar2 = 0x238c08;
    while ((*iVar2 == 0 || (iVar2[1] != param_1))) {
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x24;
        if (1 < iVar1) {
            return -1;
        }
    }
    return iVar1;
}

// @addr 0x001837a4
bool fcn_001837a4(void)

{
    u64 in_v0;
    
    return (in_v0 & 0xf) == 1;
}

// @addr 0x00183904
{
    u32 in_v1_lo;
    
    if ((in_v1_lo & 2) != 0) {
        return 1;
    }
    if ((in_v1_lo & 4) != 0) {
        return 2;
    }
    if ((in_v1_lo & 8) != 0) {
        return 3;
    }
    return (in_v1_lo & 1) << 2;
}

// @addr 0x00183940
void fcn_00183940(s64 arg1)

{
    setCopControlWord(2,0xd800,arg1 & 0xffff);
    copFunction(2,0xd839);
    return;
}

// @addr 0x00183c3c
bool fcn_00183c3c(void)

{
    u64 in_v1;
    
    if ((in_v1 & 0xf) == 1) {
        return true;
    }
    return (in_v1 & 0xf00) == 0x100;
}

// @addr 0x00183ca8
u64 * sceVu0MemReadQ(u64 *noname_0,s64 arg1)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = getCopControlWord(2,0x800);
    uVar2 = getCopReg(2,0x800);
    setCopControlWord(2,0x800,arg1 & 0xffff);
    copFunction(2,0x1e10b7c);
    getCopReg(2,0x800);
    setCopControlWord(2,0x800,iVar1);
    setCopReg(2,0x800,uVar2);
    uVar2 = puVar3[1];
    *noname_0 = *puVar3;
    noname_0[1] = uVar2;
    return noname_0;
}

// @addr 0x00183e80
void fcn_00183e80(s64 arg1)

{
    setCopControlWord(2,0xf800,arg1 & 0xffff);
    return;
}

// @addr 0x00183e90
u16 sceDevVu1GetTpc(void)

{
    u16 *noname_0;
    
    sceVu0MemReadQ(noname_0,0x43a);
    return *noname_0;
}
