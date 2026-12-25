/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 274 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00190008
void __sread(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_00190388(*(arg1 + 0x54),*(arg1 + 0xe),arg2,arg3);
    if (iVar1 < 0) {
        *(arg1 + 0xc) = *(arg1 + 0xc) & 0xefff;
    }
    else {
        *(arg1 + 0x50) = *(arg1 + 0x50) + iVar1;
    }
    return;
}

// @addr 0x00190068
u32 __swrite(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    if ((*(arg1 + 0xc) & 0x100) != 0) {
        _lseek_r(*(arg1 + 0x54),*(arg1 + 0xe),0,2);
    }
    *(arg1 + 0xc) = *(arg1 + 0xc) & 0xefff;
    uVar1 = fcn_00190170(*(arg1 + 0x54),*(arg1 + 0xe),arg2,arg3);
    return uVar1;
}

// @addr 0x001900e8
void __sseek(s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u16 uVar2;
    u64 *puVar3;
    
    iVar1 = _lseek_r(*(arg1 + 0x54),*(arg1 + 0xe),arg2,arg3);
    if (iVar1 == -1) {
        uVar2 = *(arg1 + 0xc) & 0xefff;
    }
    else {
        *(arg1 + 0x50) = iVar1;
        uVar2 = *(arg1 + 0xc) | 0x1000;
    }
    *(arg1 + 0xc) = uVar2;
    return;
}

// @addr 0x00190150
void fcn_00190150(s64 arg1,s64 arg2)

{
    u16 uVar1;
    int iVar2;
    s64 iVar3;
    u64 *puVar4;
    u64 *puVar5;
    u64 uVar6;
    
    uVar1 = *(arg1 + 0xe);
    uVar6 = *puVar4;
    iVar2 = *(arg1 + 0x54);
    puVar5[2] = uVar6;
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar3 = func_0x00190f08(uVar1);
    if ((iVar3 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *iVar2 = MGS3_RAM(s32, 0x00262b7c);
    }
    return;
}

// @addr 0x00190170
{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = write(arg2,arg3,arg4);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return iVar1;
}

// @addr 0x001902d8
void _fstat_r(s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = func_0x00190fd8(arg2,arg3);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return;
}

// @addr 0x00190330
void _lseek_r(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = func_0x00190f18(arg2,arg3,arg4);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return;
}

// @addr 0x00190388
{
    s64 iVar1;
    u64 *puVar2;
    
    MGS3_RAM(s32, 0x00262b7c) = 0;
    iVar1 = read(arg2,arg3,arg4);
    if ((iVar1 == -1) && (MGS3_RAM(s32, 0x00262b7c) != 0)) {
        *arg1 = MGS3_RAM(s32, 0x00262b7c);
    }
    return iVar1;
}

// @addr 0x00190470
void fcn_00190470(void)

{
    syscall(0);
    return;
}

// @addr 0x001904d0
void fcn_001904d0(void)

{
    syscall(0);
    return;
}

// @addr 0x001904e0
void fcn_001904e0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190500
void fcn_00190500(void)

{
    syscall(0);
    return;
}

// @addr 0x00190510
void fcn_00190510(void)

{
    syscall(0);
    return;
}

// @addr 0x00190520
void fcn_00190520(void)

{
    syscall(0);
    return;
}

// @addr 0x00190530
void fcn_00190530(void)

{
    syscall(0);
    return;
}

// @addr 0x00190550
void fcn_00190550(void)

{
    syscall(0);
    return;
}

// @addr 0x00190560
void fcn_00190560(void)

{
    syscall(0);
    return;
}

// @addr 0x00190570
void fcn_00190570(void)

{
    syscall(0);
    return;
}

// @addr 0x00190580
void fcn_00190580(void)

{
    syscall(0);
    return;
}

// @addr 0x00190590
void fcn_00190590(void)

{
    syscall(0);
    return;
}

// @addr 0x001905a0
void fcn_001905a0(void)

{
    syscall(0);
    return;
}

// @addr 0x001905b0
void fcn_001905b0(void)

{
    syscall(0);
    return;
}

// @addr 0x001905c0
void fcn_001905c0(void)

{
    syscall(0);
    return;
}

// @addr 0x001905d0
void fcn_001905d0(void)

{
    syscall(0);
    return;
}

// @addr 0x001905e0
void fcn_001905e0(void)

{
    syscall(0);
    return;
}

// @addr 0x001905f0
void fcn_001905f0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190620
void fcn_00190620(void)

{
    syscall(0);
    return;
}

// @addr 0x00190630
void fcn_00190630(void)

{
    syscall(0);
    return;
}

// @addr 0x00190640
void fcn_00190640(void)

{
    syscall(0);
    return;
}

// @addr 0x00190660
void fcn_00190660(void)

{
    syscall(0);
    return;
}

// @addr 0x00190670
void fcn_00190670(void)

{
    syscall(0);
    return;
}

// @addr 0x001906b0
void fcn_001906b0(void)

{
    syscall(0);
    return;
}

// @addr 0x001906c0
void fcn_001906c0(void)

{
    syscall(0);
    return;
}

// @addr 0x001906d0
void fcn_001906d0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190710
void fcn_00190710(void)

{
    syscall(0);
    return;
}

// @addr 0x00190720
void fcn_00190720(void)

{
    syscall(0);
    return;
}

// @addr 0x00190740
void fcn_00190740(void)

{
    syscall(0);
    return;
}

// @addr 0x00190750
void fcn_00190750(void)

{
    syscall(0);
    return;
}

// @addr 0x00190760
void fcn_00190760(void)

{
    syscall(0);
    return;
}

// @addr 0x00190770
void fcn_00190770(void)

{
    syscall(0);
    return;
}

// @addr 0x00190790
void fcn_00190790(void)

{
    syscall(0);
    return;
}

// @addr 0x001907a0
void fcn_001907a0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190800
void fcn_00190800(void)

{
    syscall(0);
    return;
}

// @addr 0x00190820
void fcn_00190820(void)

{
    syscall(0);
    return;
}

// @addr 0x00190830
void fcn_00190830(void)

{
    syscall(0);
    return;
}

// @addr 0x00190840
void fcn_00190840(void)

{
    syscall(0);
    return;
}

// @addr 0x00190850
void fcn_00190850(void)

{
    syscall(0);
    return;
}

// @addr 0x00190860
void fcn_00190860(void)

{
    syscall(0);
    return;
}

// @addr 0x00190870
void fcn_00190870(void)

{
    syscall(0);
    return;
}

// @addr 0x001908c0
void fcn_001908c0(void)

{
    syscall(0);
    return;
}

// @addr 0x001908d0
void fcn_001908d0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190aa0
void fcn_00190aa0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190af0
void fcn_00190af0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190b40
void fcn_00190b40(void)

{
    syscall(0);
    return;
}

// @addr 0x00190b60
void fcn_00190b60(void)

{
    syscall(0);
    return;
}

// @addr 0x00190b90
void fcn_00190b90(void)

{
    syscall(0);
    return;
}

// @addr 0x00190bc0
void fcn_00190bc0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190be0
void fcn_00190be0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190bf0
void fcn_00190bf0(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c00
void fcn_00190c00(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c10
void fcn_00190c10(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c20
void fcn_00190c20(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c30
void fcn_00190c30(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c50
void fcn_00190c50(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c80
void fcn_00190c80(void)

{
    syscall(0);
    return;
}

// @addr 0x00190c90
void fcn_00190c90(void)

{
    syscall(0);
    return;
}

// @addr 0x00190ca0
void fcn_00190ca0(void)

{
    MGS3_RAM(u32, 0x001dbfac) = 0;
    return;
}

// @addr 0x00190d40
u64 VSync2(void)

{
    s64 iVar1;
    int *piVar2;
    
    *piVar2 = 0;
    func_0x00190b90(piVar2,piVar2 | 8);
    iVar1 = DIntr();
    MGS3_RAM(u32, 0x1000f000) = 4;
    SYNC(0);
    if (iVar1 != 0) {
        func_0x00199928();
    }
    do {
        if ((MGS3_RAM(u32, 0x1000f000) & 4) != 0) break;
    } while (*piVar2 == 0);
    iVar1 = DIntr();
    MGS3_RAM(u32, 0x1000f000) = 4;
    SYNC(0);
    if (iVar1 != 0) {
        func_0x00199928();
    }
    return *(piVar2 + 2);
}

// @addr 0x00190de8
u64 write(int fd,char *ptr,size_t nbytes)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    if (fd - 1U < 2) {
        if (MGS3_RAM(s32, 0x001dbfac) == 0) {
            iVar1 = sceTtyInit(ptr);
            if (iVar1 == 0) goto code_r0x00190e48;
            MGS3_RAM(s32, 0x001dbfac) = 1;
        }
        uVar2 = sceTtyWrite(ptr,nbytes);
    }
    else {
code_r0x00190e48:
        uVar2 = 0xffffffffffffffff;
    }
    return uVar2;
}

// @addr 0x00190e68
u64 read(int fildes,void *buf,size_t nbyte)

{
    s64 iVar1;
    u64 uVar2;
    u32 in_a0_hi;
    u64 *puVar3;
    
    if (CONCAT44(in_a0_hi,fildes) == 0) {
        if (MGS3_RAM(s32, 0x001dbfac) == 0) {
            iVar1 = sceTtyInit(buf);
            if (iVar1 == 0) goto code_r0x00190ec0;
            MGS3_RAM(s32, 0x001dbfac) = 1;
        }
        uVar2 = sceTtyRead(buf,nbyte);
    }
    else {
code_r0x00190ec0:
        uVar2 = 0xffffffffffffffff;
    }
    return uVar2;
}

// @addr 0x00190f08
u64 fcn_00190f08(void)

{
    return 0xffffffffffffffff;
}

// @addr 0x00190f10
u64 fcn_00190f10(void)

{
    return 0xffffffffffffffff;
}

// @addr 0x00190f18
u64 fcn_00190f18(void)

{
    return 0xffffffffffffffff;
}

// @addr 0x00190fd0
u64 fcn_00190fd0(void)

{
    return 1;
}

// @addr 0x00190fd8
u64 fcn_00190fd8(u64 noname_0,s64 arg1)

{
    *(arg1 + 0x48) = 0;
    *(arg1 + 4) = 0x2000;
    return 0;
}

// @addr 0x00190ff8
u64 kill(pid_t pid,int sig)

{
    u32 in_a0_hi;
    u32 in_a1_hi;
    
    if (CONCAT44(in_a0_hi,pid) == 1) {
        fcn_00199f90(CONCAT44(in_a1_hi,sig));
    }
    return 0;
}

// @addr 0x00191070
void _sceSDC(u32 param_1,u32 param_2)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    
    iVar3 = 0;
    do {
        SYNC(0);
        cacheOp(0x10,iVar3);
        SYNC(0);
        iVar2 = iVar3;
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
            SYNC(0);
            cacheOp(0x14,iVar3);
            SYNC(0);
        }
        SYNC(0);
        cacheOp(0x10,iVar3 + 1);
        SYNC(0);
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
            SYNC(0);
            cacheOp(0x14,iVar3 + 1);
            SYNC(0);
        }
        SYNC(0);
        iVar3 = iVar2 + 0x40;
    } while (iVar3 < 0x1000);
    return;
}

// @addr 0x00191198
void fcn_00191198(s64 arg1,s64 arg2)

{
    u64 uVar1;
    int iVar2;
    s64 iVar3;
    
    iVar3 = 0;
    do {
        SYNC(0);
        cacheOp(0x10,iVar3);
        SYNC(0);
        iVar2 = iVar3;
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if (((arg1 & 0xffffffffffffffc0U) <= uVar1) && (uVar1 <= (arg2 & 0xffffffffffffffc0U))) {
            SYNC(0);
            cacheOp(0x14,iVar3);
            SYNC(0);
        }
        SYNC(0);
        cacheOp(0x10,iVar3 + 1);
        SYNC(0);
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if (((arg1 & 0xffffffffffffffc0U) <= uVar1) && (uVar1 <= (arg2 & 0xffffffffffffffc0U))) {
            SYNC(0);
            cacheOp(0x14,iVar3 + 1);
            SYNC(0);
        }
        SYNC(0);
        iVar3 = iVar2 + 0x40;
    } while (iVar3 < 0x1000);
    return;
}

// @addr 0x001911b0
void _sceIDC(u32 param_1,u32 param_2)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    
    iVar3 = 0;
    do {
        SYNC(0);
        cacheOp(0x10,iVar3);
        SYNC(0);
        iVar2 = iVar3;
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
            SYNC(0);
            cacheOp(0x16,iVar3);
            SYNC(0);
        }
        SYNC(0);
        cacheOp(0x10,iVar3 + 1);
        SYNC(0);
        uVar1 = (TagLo & 0xfffff000) + iVar2;
        if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
            SYNC(0);
            cacheOp(0x16,iVar3 + 1);
            SYNC(0);
        }
        SYNC(0);
        iVar3 = iVar2 + 0x40;
    } while (iVar3 < 0x1000);
    return;
}

// @addr 0x001912f0
u32 fcn_001912f0(void)

{
    return (Status ^ 1) & 1;
}

// @addr 0x00191300
u64 fcn_00191300(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    u64 *puVar3;
    
    uVar2 = Status & 0x10000;
    if (uVar2 != 0) {
        DIntr();
    }
    uVar1 = func_0x00190570(arg1);
    SYNC(0);
    if (uVar2 != 0) {
        func_0x00199928();
    }
    return uVar1;
}

// @addr 0x00191368
u64 fcn_00191368(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    u64 *puVar3;
    
    uVar2 = Status & 0x10000;
    if (uVar2 != 0) {
        DIntr();
    }
    uVar1 = func_0x00190560(arg1);
    SYNC(0);
    if (uVar2 != 0) {
        func_0x00199928();
    }
    return uVar1;
}

// @addr 0x001913d0
u64 fcn_001913d0(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    u64 *puVar3;
    
    uVar2 = Status & 0x10000;
    if (uVar2 != 0) {
        DIntr();
    }
    uVar1 = func_0x00190590(arg1);
    SYNC(0);
    if (uVar2 != 0) {
        func_0x00199928();
    }
    return uVar1;
}

// @addr 0x00191438
u64 fcn_00191438(s64 arg1)

{
    u64 uVar1;
    u32 uVar2;
    u64 *puVar3;
    
    uVar2 = Status & 0x10000;
    if (uVar2 != 0) {
        DIntr();
    }
    uVar1 = func_0x00190580(arg1);
    SYNC(0);
    if (uVar2 != 0) {
        func_0x00199928();
    }
    return uVar1;
}

// @addr 0x00191520
void topThread(s64 arg1)

{
    u8 uVar1;
    int iVar2;
    u8 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = arg1 + 9;
    do {
        while( true ) {
            while( true ) {
                func_0x00190860(MGS3_RAM(u32, 0x0024a250));
                iVar2 = (*arg1 & 0x1ff) * 2;
                *arg1 = (*arg1 & 0x1ff) + 1;
                puVar3 = iVar4 + iVar2;
                uVar1 = *(arg1 + 8 + iVar2);
                if (uVar1 != 1) break;
                func_0x001906d0(*puVar3);
            }
            if (1 < uVar1) break;
            if (uVar1 == 0) {
                func_0x00190750(*puVar3);
            }
            else {
code_r0x001915e8:
                func_0x00193350(0x208558);
            }
        }
        if (uVar1 != 2) goto code_r0x001915e8;
        func_0x00190790(*(iVar4 + iVar2));
    } while( true );
}

// @addr 0x001915f8
{
    int iVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001dbfb4);
    if (iVar1 < 1) {
        *(iVar4 + 0x34) = 0xff;
        *(iVar4 + 0x38) = 0;
        *(iVar4 + 0x44) = 0x208580;
        iVar2 = func_0x00190820(/* sp */ 0 + -0x60);
        MGS3_RAM(u32, 0x0024a250) = iVar2;
        if (-1 < iVar2) {
            *(iVar4 + 4) = 0x191520;
            *(iVar4 + 8) = 0x249e50;
            *(iVar4 + 0xc) = 0x400;
            *(iVar4 + 0x10) = 0x210bf0;
            *(iVar4 + 0x20) = 0x208580;
            *(iVar4 + 0x14) = 0;
            iVar2 = fcn_00190620(iVar4);
            MGS3_RAM(s32, 0x001dbfb4) = iVar2;
            if (-1 < iVar2) {
                MGS3_RAM(u32, 0x0024a258) = 0;
                MGS3_RAM(u32, 0x0024a25c) = 0;
                StartThread(iVar2,0x24a258);
                uVar3 = fcn_00190710();
                fcn_001906b0(uVar3,1);
                return MGS3_RAM(s32, 0x001dbfb4);
            }
            fcn_00190830(MGS3_RAM(u32, 0x0024a250));
        }
    }
    return -1;
}

// @addr 0x001916e8
u64 iWakeupThread(u64 param_1)

{
    u32 uVar1;
    u32 uVar2;
    u64 in_v0;
    s64 iVar3;
    u64 *puVar4;
    
    uVar1 = MGS3_RAM(u32, 0x0024a250);
    syscall(0);
    if (in_v0 == param_1) {
        if ((in_v0 < 0x100) && (MGS3_RAM(s32, 0x001dbfb4) != 0)) {
            uVar2 = MGS3_RAM(u32, 0x0024a25c) & 0x1ff;
            MGS3_RAM(u32, 0x0024a25c) = uVar2 + 1;
            iVar3 = uVar2 * 2 + 0x24a258;
            *(iVar3 + 8) = 0;
            *(iVar3 + 9) = in_v0;
            func_0x00190850(uVar1);
        }
        else {
            in_v0 = 0xffffffffffffffff;
        }
    }
    else {
        in_v0 = fcn_00190760();
    }
    return in_v0;
}

// @addr 0x00191780
{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    uVar1 = MGS3_RAM(u32, 0x0024a250);
    if ((arg1 < 0x80) && (MGS3_RAM(s32, 0x001dbfb4) != 0)) {
        uVar2 = MGS3_RAM(u32, 0x0024a25c) & 0x1ff;
        MGS3_RAM(u32, 0x0024a25c) = uVar2 + 1;
        iVar3 = uVar2 * 2 + 0x24a258;
        *(iVar3 + 8) = 1;
        *(iVar3 + 9) = arg1;
        func_0x00190850(uVar1);
    }
    else {
        arg1 = -1;
    }
    return arg1;
}

// @addr 0x00191800
u64 iSuspendThread(u64 param_1)

{
    u32 uVar1;
    u32 uVar2;
    u64 in_v0;
    s64 iVar3;
    u64 *puVar4;
    
    uVar1 = MGS3_RAM(u32, 0x0024a250);
    syscall(0);
    if (in_v0 == param_1) {
        if ((in_v0 < 0x100) && (MGS3_RAM(s32, 0x001dbfb4) != 0)) {
            uVar2 = MGS3_RAM(u32, 0x0024a25c) & 0x1ff;
            MGS3_RAM(u32, 0x0024a25c) = uVar2 + 1;
            iVar3 = uVar2 * 2 + 0x24a258;
            *(iVar3 + 8) = 2;
            *(iVar3 + 9) = in_v0;
            func_0x00190850(uVar1);
        }
        else {
            in_v0 = 0xffffffffffffffff;
        }
    }
    else {
        in_v0 = func_0x001907a0();
    }
    return in_v0;
}

// @addr 0x00191898
{
    s64 iVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    
    if ((Status & 0x10000) == 0) {
        iVar2 = -0x7fff7ff8;
    }
    else {
        *(iVar4 + 4) = 1;
        *(iVar4 + 0x14) = 0x208598;
        *(iVar4 + 8) = 0;
        iVar1 = func_0x00190820(iVar4);
        if (iVar1 < 0) {
            iVar2 = -0x7fff7ffd;
        }
        else {
            uVar3 = func_0x0019b3b8(0,arg1);
            iVar2 = SetTimerAlarm(uVar3,_DelayThreadHandler,iVar1);
            if (iVar2 < 0) {
                func_0x00190830(iVar1);
            }
            else {
                func_0x00190860(iVar1);
                func_0x00190830(iVar1);
                iVar2 = 0;
            }
        }
    }
    return iVar2;
}

// @addr 0x00191b00
u64 fcn_00191b00(u32 param_1)

{
    MGS3_RAM(u32, 0x0024a680) = param_1;
    MGS3_RAM(u32, 0x0024a688) = 0x24a690;
    MGS3_RAM(u32, 0x0024a684) = 0;
    MGS3_RAM(u32, 0x0024a68c) = 0x24a690;
    return 0x24a680;
}

// @addr 0x00191b28
void QueuePeekWriteDone(s64 arg1)

{
    int iVar1;
    
    iVar1 = *(arg1 + 0xc) + 1;
    *(arg1 + 4) = *(arg1 + 4) + 1;
    *(arg1 + 0xc) = iVar1;
    if (iVar1 == arg1 + *arg1 + 0x10) {
        *(arg1 + 0xc) = arg1 + 0x10;
    }
    return;
}

// @addr 0x00191b68
void QueuePeekReadDone(s64 arg1)

{
    int iVar1;
    
    iVar1 = *(arg1 + 8) + 1;
    *(arg1 + 4) = *(arg1 + 4) + -1;
    *(arg1 + 8) = iVar1;
    if (iVar1 == arg1 + *arg1 + 0x10) {
        *(arg1 + 8) = arg1 + 0x10;
    }
    return;
}

// @addr 0x00191ba8
void sceTtyHandler(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    s64 iVar3;
    u16 *puVar4;
    int iVar5;
    u16 *puVar6;
    u64 *puVar7;
    
    if (arg1 == 3) {
        iVar3 = sceDeci2ExSend(*arg3,*(arg3 + 0x10),*(arg3 + 4) & 0xffff);
        if (-1 < iVar3) {
            *(arg3 + 0x10) = *(arg3 + 0x10) + iVar3;
            *(arg3 + 4) = *(arg3 + 4) - iVar3;
            return;
        }
        func_0x00193350("TTY: send err %d\n");
    }
    else {
        if (arg1 < 4) {
            if (arg1 < 1) {
                return;
            }
            if (arg2 == 0) {
                puVar6 = *(arg3 + 0x14);
                iVar5 = 0xc;
                if (0xc < *puVar6) {
                    iVar1 = *(arg3 + 0x18);
                    puVar4 = puVar6;
                    while( true ) {
                        iVar2 = puVar4 + iVar5;
                        iVar5 = iVar5 + 1;
                        **(iVar1 + 0xc) = *iVar2;
                        QueuePeekWriteDone(*(arg3 + 0x18));
                        if (*puVar6 <= iVar5) break;
                        puVar4 = *(arg3 + 0x14);
                        iVar1 = *(arg3 + 0x18);
                    }
                }
                *(arg3 + 8) = 0;
                return;
            }
            if (0x140 < *(arg3 + 8) + arg2) {
                func_0x00193350("TTY: packet size larger than expect\n");
            }
            iVar3 = sceDeci2ExRecv(*arg3,*(arg3 + 0x14) + *(arg3 + 8),arg2 & 0xffff);
            if (iVar3 < 0) {
                func_0x00193350("TTY: receive error");
            }
            *(arg3 + 8) = *(arg3 + 8) + iVar3;
            return;
        }
        if (arg1 != 4) {
            return;
        }
        if (*(arg3 + 4) != 0) {
            func_0x00193350("TTY: err ti->wlen=%08x\n",*(arg3 + 4));
        }
    }
    *(arg3 + 0xc) = 0;
    return;
}

// @addr 0x00191d40
{
    s64 iVar1;
    s64 iVar2;
    char cVar3;
    int iVar4;
    char *pcVar5;
    int iVar6;
    int iVar7;
    u64 *puVar8;
    
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = -1;
    if (MGS3_RAM(s32, 0x0024a79c) == 0) {
        iVar1 = DIntr();
        MGS3_RAM(s32, 0x0024a79c) = 1;
        MGS3_RAM(u32, 0x0024a7a0) = 0x2024a7c0;
        iVar4 = 0x2024a7cc;
        do {
            pcVar5 = iVar4;
            arg2 = arg2 + -1;
            if (arg2 == -1) break;
            cVar3 = *arg1;
            if (*arg1 == '\n') {
                *pcVar5 = '\r';
                iVar6 = iVar6 + 1;
                pcVar5 = iVar4 + 1;
                if (0xff < iVar6) break;
                cVar3 = *arg1;
            }
            *pcVar5 = cVar3;
            iVar6 = iVar6 + 1;
            arg1 = arg1 + 1;
            iVar4 = pcVar5 + 1;
            iVar7 = iVar7 + 1;
        } while (iVar6 < 0x100);
        MGS3_RAM(s32, 0x0024a794) = iVar6 + 0xc;
        MGS3_RAM(u32, 0x2024a7c0) = MGS3_RAM(s32, 0x0024a794);
        iVar2 = sceDeci2ReqSend(MGS3_RAM(u32, 0x0024a790),MGS3_RAM(u32, 0x2024a7c7));
        if (iVar2 < 0) {
            MGS3_RAM(s32, 0x0024a79c) = 0;
            iVar4 = -1;
            if (iVar1 != 0) {
                func_0x00199928();
                iVar4 = -1;
            }
        }
        else {
            while (MGS3_RAM(s32, 0x0024a79c) != 0) {
                sceDeci2Poll(MGS3_RAM(u32, 0x0024a790));
            }
            iVar4 = iVar7;
            if (iVar1 != 0) {
                func_0x00199928();
            }
        }
    }
    return iVar4;
}

// @addr 0x00191eb8
{
    char cVar1;
    int iVar2;
    s64 iVar3;
    char *pcVar4;
    u64 *puVar5;
    
    iVar3 = 0;
    if (0 < arg2) {
        do {
            iVar2 = iVar3;
            iVar3 = iVar2 + 1;
            pcVar4 = arg1 + iVar2;
            do {
            } while (*(MGS3_RAM(s32, 0x0024a7a8) + 4) == 0);
            *pcVar4 = **(MGS3_RAM(s32, 0x0024a7a8) + 8);
            QueuePeekReadDone(MGS3_RAM(s32, 0x0024a7a8));
            cVar1 = *pcVar4;
            if ((cVar1 == '\n') || (cVar1 == '\r')) {
                return iVar3;
            }
        } while (iVar3 < arg2);
    }
    return iVar3;
}

// @addr 0x00191f88
bool sceTtyInit(void)

{
    bool bVar1;
    u64 *puVar2;
    
    func_0x00190aa0(0);
    MGS3_RAM(s32, 0x0024a790) = sceDeci2Open(0x210,0x24a790,sceTtyHandler);
    bVar1 = -1 < MGS3_RAM(s32, 0x0024a790);
    if (bVar1) {
        MGS3_RAM(u32, 0x0024a79c) = 0;
        MGS3_RAM(u32, 0x0024a794) = 0;
        MGS3_RAM(u32, 0x0024a798) = 0;
        MGS3_RAM(u32, 0x0024a7a4) = 0x2024a900;
        MGS3_RAM(u32, 0x0024a7a0) = 0x2024a7c0;
        MGS3_RAM(u32, 0x2024a7c4) = 0x210;
        MGS3_RAM(u32, 0x2024a7c6) = 0x45;
        MGS3_RAM(u32, 0x2024a7c7) = 0x48;
        MGS3_RAM(u32, 0x2024a7c8) = 0;
        MGS3_RAM(u32, 0x2024a7c2) = 0;
        MGS3_RAM(u32, 0x0024a7a8) = fcn_00191b00(0x100);
    }
    return bVar1;
}

// @addr 0x00192048
{
    do {
    } while ((MGS3_RAM(u32, 0x1000f130) & 0x8000) != 0);
    MGS3_RAM(u32, 0x1000f180) = arg1;
    return arg1;
}

// @addr 0x00192080
void deci2Putchar(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    u32 *puVar3;
    u64 uVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001dbfb8);
    if (0x7d < MGS3_RAM(s32, 0x001dbfb8)) {
        MGS3_RAM(s32, 0x001dbfb8) = 0;
        MGS3_RAM(u32, 0x0024aabf) = 0;
        kputs(0x24aa40);
        iVar1 = MGS3_RAM(s32, 0x001dbfb8);
    }
    if (arg1 != 10) {
        MGS3_RAM(s32, 0x001dbfb8) = iVar1 + 1;
        *(iVar1 + 0x24aa40) = arg1;
        return;
    }
    MGS3_RAM(s32, 0x001dbfb8) = 0;
    uVar4 = puVar2[6];
    *(iVar1 + 0x24aa40) = 10;
    (iVar1 + 0x24aa40)[1] = 0;
    *puVar3 = 0x24aa40;
    *(puVar3 + 4) = uVar4;
    fcn_00190c50(0x10,puVar3);
    return;
}

// @addr 0x00192130
{
    
    if (arg1 == 10) {
        kputchar(0xd);
        arg1 = 10;
    }
    do {
    } while ((MGS3_RAM(u32, 0x1000f130) & 0x8000) != 0);
    MGS3_RAM(u32, 0x1000f180) = arg1;
    return arg1;
}

// @addr 0x00192168
{
    int iVar1;
    u64 uVar2;
    s64 iVar3;
    
    iVar3 = ((arg1 & 0x7fffffffffffffffU) >> 0x34) - 0x433;
    if (iVar3 < -0x35) {
        return 0;
    }
    if (0xc < iVar3) {
        return 9999;
    }
    uVar2 = arg1 & 0xfffffffffffffU | 0x10000000000000;
    if (iVar3 < 0) {
        uVar2 = uVar2 >> -2 - iVar3;
        if ((uVar2 & 3) == 3) {
            iVar1 = (uVar2 >> 2) + 1;
        }
        else {
            iVar1 = uVar2 >> 2;
        }
    }
    else {
        iVar1 = uVar2 << iVar3;
    }
    return iVar1;
}

// @addr 0x001921f8
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    s64 iVar4;
    u64 uVar5;
    u32 uVar6;
    u64 *puVar7;
    
    iVar2 = 0;
    if (*arg3 == 0) {
        iVar2 = 0;
    }
    else {
        iVar3 = dpcmp(arg4,0);
        if (iVar3 < 0) {
            arg4 = dpsub(0,arg4);
            (*arg1)(arg2,arg3,0x2d);
            *arg3 = *arg3 + -1;
        }
        iVar4 = dpcmp(arg4,MGS3_RAM(u32, 0x00208638));
        if (iVar4 < 0) {
            while (iVar4 = dpcmp(arg4,MGS3_RAM(u32, 0x00208640)), iVar4 < 0) {
                iVar2 = iVar2 + -1;
                arg4 = func_0x00185e40(arg4,0x4024000000000000);
            }
        }
        else {
            iVar4 = dpcmp(arg4,0x3ff0000000000000);
            if (-1 < iVar4) {
                while (iVar4 = dpcmp(arg4,0x3ff0000000000000), -1 < iVar4) {
                    iVar2 = iVar2 + 1;
                    arg4 = dpdiv(arg4,0x4024000000000000);
                }
            }
        }
        uVar5 = func_0x00185e40(arg4,MGS3_RAM(u32, 0x00208648));
        iVar4 = func_0x0019c630(uVar5);
        uVar5 = ftoi(iVar4);
        iVar1 = _sceSnprintf_pf(arg1,arg2,arg3,"0.%d",uVar5);
        if (iVar2 < 0) {
            uVar6 = 0x208630;
        }
        else {
            uVar6 = 0x208628;
        }
        iVar2 = _sceSnprintf_pf(arg1,arg2,arg3,uVar6,iVar2);
        iVar2 = (iVar3 < 0) + iVar1 + iVar2;
    }
    return iVar2;
}

// @addr 0x001930e8
u64 snprintf_char(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    
    if (*arg2 == 0) {
        return 1;
    }
    if (0xff < arg3) {
        **arg1 = 0;
        return 0;
    }
    iVar1 = *arg1;
    if (*arg2 == 1) {
        arg3 = 0;
    }
    *iVar1 = arg3;
    iVar2 = *arg2;
    *arg1 = iVar1 + 1;
    *arg2 = iVar2 + -1;
    return 1;
}

// @addr 0x00193140
u64 fcn_00193140(u64 noname_0,u64 noname_1,s64 arg1)

{
    
    if (arg1 != 0) {
        deci2Putchar();
    }
    return 1;
}

// @addr 0x00193168
u64 fcn_00193168(u64 noname_0,u64 noname_1,s64 arg1)

{
    
    if (arg1 != 0) {
        serialPutchar();
    }
    return 1;
}

// @addr 0x00193190
void _sceSnprintf_pf(s64 arg1,u64 noname_1,s64 arg2)

{
    int iVar1;
    s64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u64 *puVar2;
    
    puVar2[0xc] = in_t0;
    puVar2[0xd] = in_t1;
    puVar2[0xe] = in_t2;
    puVar2[0xf] = in_t3;
    iVar1 = _sceSnprintf(in_a3);
    *arg2 = *arg2 - iVar1;
    return;
}

// @addr 0x001932d0
void fcn_001932d0(s64 arg1)

{
    s64 iVar1;
    u64 in_a1;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u32 *puVar2;
    
    *(puVar2 + 0x22) = in_a1;
    *(puVar2 + 0x24) = in_a2;
    *(puVar2 + 0x26) = in_a3;
    *(puVar2 + 0x28) = in_t0;
    *(puVar2 + 0x2a) = in_t1;
    *(puVar2 + 0x2c) = in_t2;
    *(puVar2 + 0x2e) = in_t3;
    *puVar2 = 0;
    iVar1 = DIntr();
    _sceSnprintf(0x193140,puVar2,0xffffffffffffffff,arg1,/* sp */ 0 + -0x38);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return;
}

// @addr 0x00193350
void fcn_00193350(s64 arg1)

{
    s64 iVar1;
    u64 in_a1;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    u32 *puVar2;
    
    *(puVar2 + 0x22) = in_a1;
    *(puVar2 + 0x24) = in_a2;
    *(puVar2 + 0x26) = in_a3;
    *(puVar2 + 0x28) = in_t0;
    *(puVar2 + 0x2a) = in_t1;
    *(puVar2 + 0x2c) = in_t2;
    *(puVar2 + 0x2e) = in_t3;
    *puVar2 = 0;
    iVar1 = DIntr();
    _sceSnprintf(0x193168,puVar2,0xffffffffffffffff,arg1,/* sp */ 0 + -0x38);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return;
}

// @addr 0x001933d0
void fcn_001933d0(s64 arg1,s64 arg2)

{
    *(*(arg1 + 0x10) * 4 + *(arg2 + 0x1c)) = *(arg1 + 0x14);
    return;
}

// @addr 0x001933f0
void fcn_001933f0(s64 arg1,s64 arg2)

{
    *(arg2 + 8) = *(arg1 + 0x10);
    return;
}

// @addr 0x00193400
u32 fcn_00193400(s64 arg1)

{
    return *(arg1 * 4 + 0x24ad40);
}

// @addr 0x001936c8
void sceSifExitCmd(void)

{
    
    fcn_001913d0(5);
    fcn_00190550(5,MGS3_RAM(u32, 0x0024ab94));
    MGS3_RAM(u32, 0x001dbfbc) = 0;
    return;
}

// @addr 0x00193700
u32 fcn_00193700(u32 param_1,u32 param_2)

{
    u32 uVar1;
    
    MGS3_RAM(u32, 0x0024abb0) = param_2;
    uVar1 = MGS3_RAM(u32, 0x0024abac);
    MGS3_RAM(u32, 0x0024abac) = param_1;
    return uVar1;
}

// @addr 0x00193730
void sceSifAddCmdHandler(s64 arg1,s64 arg2)

{
    int iVar1;
    u32 uVar2;
    u32 in_a2_lo;
    u32 unaff_gp_lo;
    
    if (arg1 < 0) {
        uVar2 = arg1 & 0x7fffffff;
        iVar1 = uVar2 + MGS3_RAM(s32, 0x0024aba4);
        iVar1[1] = in_a2_lo;
        *iVar1 = arg2;
        iVar1 = MGS3_RAM(s32, 0x0024aba4);
    }
    else {
        uVar2 = 0xc;
        iVar1 = MGS3_RAM(s32, 0x0024abac) + 0xc;
        iVar1[1] = in_a2_lo;
        *iVar1 = arg2;
        iVar1 = MGS3_RAM(s32, 0x0024abac);
    }
    *(uVar2 + iVar1 + 8) = unaff_gp_lo;
    return;
}

// @addr 0x001937a8
void sceSifRemoveCmdHandler(s64 arg1)

{
    if (arg1 < 0) {
        *((arg1 & 0x7fffffff) + MGS3_RAM(s32, 0x0024aba4)) = 0;
        return;
    }
    *(MGS3_RAM(s32, 0x0024abac) + 0xc) = 0;
    return;
}

// @addr 0x001937f8
u64 _sceSifSendCmd(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 uVar1;
    u32 uVar2;
    u64 uVar3;
    int iVar4;
    u32 in_t0_lo;
    u32 in_t1_lo;
    s64 in_t2;
    int iVar5;
    int iVar6;
    u32 *puVar7;
    
    puVar7 = iVar6 + -0x80;
    if (0x60 < arg4 - 0x10U) {
        return 0;
    }
    iVar5 = 0;
    if (in_t2 < 1) {
        *(arg3 + 4) = 0;
        *arg3 = *arg3;
    }
    else {
        uVar1 = *arg3;
        *(arg3 + 4) = in_t1_lo;
        iVar5 = 1;
        *puVar7 = in_t0_lo;
        *arg3 = uVar1 | in_t2 << 8;
        puVar7[1] = in_t1_lo;
        puVar7[2] = in_t2;
        puVar7[3] = 0;
        if ((arg2 & 4U) != 0) {
            sceSifWriteBackDCache();
            iVar4 = 0x10;
            goto code_r0x00193898;
        }
    }
    iVar4 = iVar5 << 4;
code_r0x00193898:
    uVar2 = MGS3_RAM(u32, 0x0024aba0);
    *(iVar6 + -0x80 + iVar4) = arg3;
    *(iVar6 + -0x7c + iVar4) = uVar2;
    *(iVar6 + -0x78 + iVar4) = arg4;
    *(arg3 + 8) = arg1;
    *arg3 = arg4;
    *(iVar6 + -0x74 + iVar4) = 0x44;
    sceSifWriteBackDCache(arg3,arg4);
    if ((arg2 & 1U) == 0) {
        uVar3 = fcn_00190be0(puVar7,iVar5 + 1);
    }
    else {
        uVar3 = fcn_00190bf0(puVar7);
    }
    return uVar3;
}

// @addr 0x00193930
void sceSifSendCmd(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    
    _sceSifSendCmd(arg1,0,arg2,arg3);
    return;
}

// @addr 0x00193970
void isceSifSendCmd(u64 noname_0,s64 arg1,s64 arg2,s64 arg3)

{
    u64 in_t0;
    u64 in_t1;
    
    _sceSifSendCmd(noname_0,1,arg1,arg2,arg3,in_t0,in_t1);
    return;
}

// @addr 0x00193af8
//WARNING: Instruction at (ram,0x00193b4c) overlaps instruction at (ram,0x00193b48)
//

void sceSifWriteBackDCache(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u32 uVar2;
    u32 uVar3;
    
    if (0 < arg2) {
        uVar1 = arg1 & 0xffffffffffffffc0;
        uVar3 = (((arg1 + arg2) - 1U & 0xffffffc0) - uVar1 >> 6) + 1;
        uVar2 = uVar3 & 7;
        uVar3 = uVar3 >> 3;
        if (uVar2 != 0) {
            do {
                SYNC(0);
                cacheOp(0x18,uVar1);
                SYNC(0);
                uVar2 = uVar2 - 1;
                uVar1 = uVar1 + 0x40;
            } while (0 < uVar2);
        }
        if (uVar3 != 0) {
            do {
                uVar3 = uVar3 - 1;
                SYNC(0);
                cacheOp(0x18,uVar1);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x40);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x80);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0xc0);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x100);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x140);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x180);
                SYNC(0);
                cacheOp(0x18,uVar1 + 0x1c0);
                SYNC(0);
                uVar1 = uVar1 + 0x200;
            } while (0 < uVar3);
        }
    }
    return;
}

// @addr 0x00193d48
void fcn_00193d48(void)

{
    
    sceSifExitCmd();
    MGS3_RAM(u32, 0x001dbfc0) = 0;
    return;
}

// @addr 0x00193d70
{
    int iVar1;
    int iVar2;
    int iVar3;
    s64 iVar4;
    u64 *puVar5;
    
    DIntr();
    iVar1 = 0;
    iVar3 = *(arg1 + 4);
    if (0 < *(arg1 + 8)) {
        do {
            iVar4 = iVar3;
            if ((*(iVar4 + 0x10) & 1) == 0) {
                *(iVar4 + 0x10) = iVar1 << 0x10 | 5;
                iVar1 = *arg1;
                iVar2 = iVar1 + 1;
                *arg1 = iVar2;
                if (iVar2 == 1) {
                    iVar2 = 1;
                    *arg1 = iVar1 + 2;
                }
                *(iVar4 + 0x14) = iVar3;
                *(iVar4 + 0x18) = iVar2;
                fcn_00199928();
                return iVar4;
            }
            iVar1 = iVar1 + 1;
            iVar3 = iVar3 + 0x40;
        } while (iVar1 < *(arg1 + 8));
    }
    fcn_00199928();
    return 0;
}

// @addr 0x00193e18
void fcn_00193e18(s64 arg1)

{
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x10) = *(arg1 + 0x10) & 0xfffffffe;
    return;
}

// @addr 0x00193e38
{
    int iVar1;
    
    iVar1 = *(arg1 + 0x24) % *(arg1 + 0x18);
    if (*(arg1 + 0x18) == 0) {
        trap(7);
    }
    *(arg1 + 0x24) = iVar1 + 1;
    return *(arg1 + 0x14) + iVar1 * 0x40;
}

// @addr 0x00193e68
{
    int iVar1;
    
    if ((arg2 < 0) || (*(arg1 + 0x20) <= arg2)) {
        iVar1 = _sceRpcGetFPacket(arg1);
    }
    else {
        iVar1 = *(arg1 + 0x1c) + arg2 * 0x40;
    }
    return iVar1;
}

// @addr 0x00193ea8
void _request_end(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    u32 *puVar3;
    u64 *puVar4;
    
    uVar1 = *(arg1 + 0x20);
    if (uVar1 == 0x8000000a) {
        puVar3 = *(arg1 + 0x1c);
        if (puVar3[7] == 0) {
            iVar2 = puVar3[2];
            goto code_r0x00193f40;
        }
        (*puVar3[7])(puVar3[8]);
        puVar3 = *(arg1 + 0x1c);
    }
    else {
        puVar3 = *(arg1 + 0x1c);
        if (uVar1 < 0x8000000b) {
            if (uVar1 != 0x80000009) {
                iVar2 = puVar3[2];
                goto code_r0x00193f40;
            }
            puVar3[9] = *(arg1 + 0x24);
            puVar3[5] = *(arg1 + 0x28);
        }
    }
    iVar2 = puVar3[2];
code_r0x00193f40:
    if (-1 < iVar2) {
        fcn_00190850();
    }
    func_0x00193e18(*puVar3);
    *puVar3 = 0;
    return;
}

// @addr 0x00193f78
u64 _alarm_rdata(s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    
    iVar1 = isceSifSendCmd(0xffffffff80000008,arg1,0x40,*(arg1 + 0x24));
    uVar2 = 0x800;
    if (iVar1 != 0) {
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00193fb8
//WARNING: Removing unreachable block (ram,0x0019b6c8)

u32 _request_rdata(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 uVar3;
    s64 arg1_00;
    u64 uVar4;
    int *piVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 *puVar8;
    u64 uVar9;
    
    if ((*(arg1 + 0x10) & 4) == 0) {
        arg1_00 = _sceRpcGetFPacket(arg2);
    }
    else {
        arg1_00 = _sceRpcGetFPacket2(arg2,*(arg1 + 0x10) >> 0x10);
    }
    uVar1 = *(arg1 + 0x1c);
    *(arg1_00 + 0x14) = *(arg1 + 0x14);
    *(arg1_00 + 0x1c) = uVar1;
    *(arg1_00 + 0x20) = 0x8000000c;
    *(arg1_00 + 0x24) = *(arg1 + 0x20);
    *(arg1_00 + 0x28) = *(arg1 + 0x24);
    *(arg1_00 + 0x2c) = *(arg1 + 0x28);
    uVar3 = isceSifSendCmd(0xffffffff80000008,arg1_00,0x40,*(arg1 + 0x20));
    uVar9 = puVar7[4];
    if (uVar3 == 0) {
        uVar6 = puVar7[2];
        uVar4 = *puVar7;
        puVar8[0xc] = uVar9;
        puVar8[2] = uVar6;
        *puVar8 = uVar4;
        iVar2 = MGS3_RAM(s32, 0x00250500);
        piVar5 = MGS3_RAM(s32, 0x00250500);
        if (piVar5 == NULL) {
            uVar3 = 0x80008005;
        }
        else {
            MGS3_RAM(s32, 0x00250500) = *piVar5;
            uVar3 = iAllocTimerCounter();
            if (uVar3 < 0) {
                *piVar5 = MGS3_RAM(s32, 0x00250500);
                MGS3_RAM(s32, 0x00250500) = iVar2;
                piVar5[1] = 0;
            }
            else {
                piVar5[2] = 0x193f78;
                piVar5[3] = arg1_00;
                piVar5[1] = uVar3;
                iSetTimerHandler(uVar3,0x800,0x19b508,piVar5);
                iStartTimerCounter(uVar3);
                uVar3 = iVar2 << 4 | uVar3 & 0xfe | 1;
            }
        }
        return uVar3;
    }
    return uVar3;
}

// @addr 0x001941f0
{
    int iVar1;
    int *piVar2;
    s64 iVar3;
    
    iVar3 = *(arg1 + 0x28);
    if (iVar3 != 0) {
        iVar1 = *(iVar3 + 8);
        while( true ) {
            piVar2 = iVar1;
            if (piVar2 == NULL) {
                iVar1 = *(iVar3 + 0x14);
            }
            else {
                iVar1 = *piVar2;
                while( true ) {
                    if (iVar1 == noname_0) {
                        return piVar2;
                    }
                    piVar2 = piVar2[0xe];
                    if (piVar2 == NULL) break;
                    iVar1 = *piVar2;
                }
                iVar1 = *(iVar3 + 0x14);
            }
            iVar3 = iVar1;
            if (iVar3 == 0) break;
            iVar1 = *(iVar3 + 8);
        }
    }
    return NULL;
}

// @addr 0x00194240
u64 _alarm_bind(s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    
    iVar1 = isceSifSendCmd(0xffffffff80000008,arg1,0x40,0);
    uVar2 = 0x800;
    if (iVar1 != 0) {
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00194280
//WARNING: Removing unreachable block (ram,0x0019b6c8)

u32 _request_bind(s64 arg1,s64 arg2)

{
    u32 uVar1;
    int iVar2;
    u32 uVar3;
    s64 arg1_00;
    s64 iVar4;
    u64 uVar5;
    int *piVar6;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    u64 *puVar10;
    u64 uVar11;
    
    arg1_00 = _sceRpcGetFPacket(arg2);
    uVar1 = *(arg1 + 0x14);
    *(arg1_00 + 0x1c) = *(arg1 + 0x1c);
    *(arg1_00 + 0x14) = uVar1;
    *(arg1_00 + 0x20) = 0x80000009;
    iVar4 = _search_svdata(*(arg1 + 0x20),arg2);
    if (iVar4 == 0) {
        *(arg1_00 + 0x24) = 0;
        *(arg1_00 + 0x28) = 0;
    }
    else {
        *(arg1_00 + 0x24) = iVar4;
        *(arg1_00 + 0x28) = *(iVar4 + 8);
    }
    uVar3 = isceSifSendCmd(0xffffffff80000008,arg1_00,0x40,0);
    uVar11 = puVar9[6];
    if (uVar3 == 0) {
        uVar8 = puVar9[4];
        uVar7 = puVar9[2];
        uVar5 = *puVar9;
        puVar10[0xc] = uVar11;
        puVar10[4] = uVar8;
        puVar10[2] = uVar7;
        *puVar10 = uVar5;
        iVar2 = MGS3_RAM(s32, 0x00250500);
        piVar6 = MGS3_RAM(s32, 0x00250500);
        if (piVar6 == NULL) {
            uVar3 = 0x80008005;
        }
        else {
            MGS3_RAM(s32, 0x00250500) = *piVar6;
            uVar3 = iAllocTimerCounter();
            if (uVar3 < 0) {
                *piVar6 = MGS3_RAM(s32, 0x00250500);
                MGS3_RAM(s32, 0x00250500) = iVar2;
                piVar6[1] = 0;
            }
            else {
                piVar6[2] = 0x194240;
                piVar6[3] = arg1_00;
                piVar6[1] = uVar3;
                iSetTimerHandler(uVar3,0x800,0x19b508,piVar6);
                iStartTimerCounter(uVar3);
                uVar3 = iVar2 << 4 | uVar3 & 0xfe | 1;
            }
        }
        return uVar3;
    }
    return uVar3;
}

// @addr 0x00194350
u64 sceSifBindRpc(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    s64 arg2_00;
    u64 uVar2;
    s64 iVar3;
    s64 iVar4;
    
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x24) = 0;
    arg2_00 = fcn_00193d70(0x24c5c0);
    uVar2 = 0xffffffffffffffff;
    if (arg2_00 != 0) {
        uVar1 = *(arg2_00 + 0x18);
        *arg1 = arg2_00;
        *(arg1 + 4) = uVar1;
        *(arg2_00 + 0x20) = arg2;
        *(arg2_00 + 0x14) = arg2_00;
        *(arg2_00 + 0x1c) = arg1;
        if ((arg3 & 1U) == 0) {
            *(iVar4 + 4) = 1;
            *(iVar4 + 0x14) = 0x2087f8;
            *(iVar4 + 8) = 0;
            iVar3 = func_0x00190820(iVar4);
            *(arg1 + 8) = iVar3;
            if (iVar3 < 0) {
                fcn_00193e18(arg2_00);
                uVar2 = 0xfffffffffffffffd;
            }
            else {
                iVar3 = sceSifSendCmd(-0x7ffffff7,arg2_00,0x40,0);
                if (iVar3 == 0) {
                    fcn_00193e18(arg2_00);
                    func_0x00190830(*(arg1 + 8));
                    uVar2 = 0xfffffffffffffffe;
                }
                else {
                    func_0x00190860(*(arg1 + 8));
                    func_0x00190830(*(arg1 + 8));
                    uVar2 = 0;
                }
            }
        }
        else {
            *(arg1 + 8) = 0xffffffff;
            iVar3 = sceSifSendCmd(-0x7ffffff7,arg2_00,0x40,0);
            uVar2 = 0;
            if (iVar3 == 0) {
                fcn_00193e18(arg2_00);
                uVar2 = 0xfffffffffffffffe;
            }
        }
    }
    return uVar2;
}

// @addr 0x001944a0
{
    u32 uVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    s64 iVar5;
    int *piVar6;
    u64 *puVar7;
    
    iVar3 = *(arg1 + 0x34);
    iVar5 = iVar3;
    piVar6 = *(iVar5 + 0x40);
    if (piVar6[3] == 0) {
        piVar6[3] = iVar3;
    }
    else {
        *(piVar6[4] + 0x3c) = iVar3;
    }
    piVar6[4] = iVar3;
    uVar1 = *(arg1 + 0x1c);
    *(iVar5 + 0x20) = *(arg1 + 0x14);
    *(iVar5 + 0x1c) = uVar1;
    *(iVar5 + 0x24) = *(arg1 + 0x20);
    *(iVar5 + 0xc) = *(arg1 + 0x24);
    *(iVar5 + 0x28) = *(arg1 + 0x28);
    *(iVar5 + 0x2c) = *(arg1 + 0x2c);
    iVar3 = *(arg1 + 0x30);
    *(iVar5 + 0x30) = iVar3;
    *(iVar5 + 0x34) = *(arg1 + 0x10);
    iVar2 = *piVar6;
    if ((-1 < iVar2) && (iVar3 = piVar6[1], iVar3 == 0)) {
        uVar1 = MGS3_RAM(u32, 0x0024a250);
        syscall(0);
        if (iVar2 == 0) {
            if (MGS3_RAM(s32, 0x001dbfb4) == 0) {
                iVar3 = -1;
            }
            else {
                uVar4 = MGS3_RAM(u32, 0x0024a25c) & 0x1ff;
                MGS3_RAM(u32, 0x0024a25c) = uVar4 + 1;
                iVar5 = uVar4 * 2 + 0x24a258;
                *(iVar5 + 8) = 0;
                *(iVar5 + 9) = 0;
                fcn_00190850(uVar1);
                iVar3 = 0;
            }
        }
        else {
            iVar3 = func_0x00190760();
        }
        return iVar3;
    }
    return iVar3;
}

// @addr 0x00194530
u64 sceSifCallRpc(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    s64 arg2_00;
    s64 iVar2;
    s64 in_t0;
    s64 in_t1;
    s64 in_t2;
    s64 in_t3;
    u32 unaff_gp_lo;
    s64 iVar3;
    
    arg2_00 = fcn_00193d70(0x24c5c0);
    if (arg2_00 == 0) {
        return 0xffffffffffffffff;
    }
    uVar1 = *(arg2_00 + 0x18);
    *(arg1 + 0x20) = *(iVar3 + 0xc0);
    *(arg1 + 4) = uVar1;
    *arg1 = arg2_00;
    *(arg1 + 0x1c) = in_t3;
    *(arg1 + 0x18) = unaff_gp_lo;
    *(arg2_00 + 0x20) = arg2;
    *(arg2_00 + 0x24) = in_t0;
    *(arg2_00 + 0x28) = in_t1;
    *(arg2_00 + 0x2c) = in_t2;
    *(arg2_00 + 0x14) = arg2_00;
    uVar1 = *(arg1 + 0x24);
    *(arg2_00 + 0x1c) = arg1;
    *(arg2_00 + 0x34) = uVar1;
    if ((arg3 & 2U) == 0) {
        if (arg4 == in_t1) {
            if (in_t2 <= in_t0) {
                in_t2 = in_t0;
            }
            sceSifWriteBackDCache(arg4,in_t2);
        }
        else {
            if (0 < in_t0) {
                sceSifWriteBackDCache(arg4,in_t0);
            }
            if (0 < in_t2) {
                sceSifWriteBackDCache(in_t1,in_t2);
            }
        }
    }
    if ((arg3 & 1U) == 0) {
        *(iVar3 + 8) = 0;
        *(iVar3 + 0x14) = 0x208808;
        *(iVar3 + 4) = 1;
        iVar2 = func_0x00190820(iVar3);
        *(arg1 + 8) = iVar2;
        if (iVar2 < 0) {
            fcn_00193e18(arg2_00);
            return 0xfffffffffffffffd;
        }
        *(arg2_00 + 0x30) = 1;
        iVar2 = sceSifSendCmd(-0x7ffffff6,arg2_00,0x40,arg4);
        if (iVar2 != 0) {
            func_0x00190860(*(arg1 + 8));
            func_0x00190830(*(arg1 + 8));
            return 0;
        }
        func_0x00190830(*(arg1 + 8));
    }
    else {
        if (in_t3 == 0) {
            *(arg2_00 + 0x30) = 0;
        }
        else {
            *(arg2_00 + 0x30) = 1;
        }
        *(arg1 + 8) = 0xffffffff;
        iVar2 = sceSifSendCmd(-0x7ffffff6,arg2_00,0x40,arg4);
        if (iVar2 != 0) {
            return 0;
        }
    }
    fcn_00193e18(arg2_00);
    return 0xfffffffffffffffe;
}

// @addr 0x00194730
u64 sceSifCheckStatRpc(s64 arg1)

{
    s64 iVar1;
    
    iVar1 = *arg1;
    if (((iVar1 != 0) && (*(arg1 + 4) == *(iVar1 + 0x18))) && ((*(iVar1 + 0x10) & 1) != 0)) {
        return 1;
    }
    return 0;
}

// @addr 0x001948d8
{
    s64 iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    DIntr();
    iVar3 = *(arg2 + 8);
    if (iVar3 == arg1) {
        *(arg2 + 8) = *(iVar3 + 0x38);
    }
    else if (iVar3 != 0) {
        iVar1 = *(iVar3 + 0x38);
        if (*(iVar3 + 0x38) == arg1) {
            uVar2 = *(arg1 + 0x38);
        }
        else {
            do {
                iVar3 = iVar1;
                if (iVar3 == 0) goto code_r0x00194948;
                iVar1 = *(iVar3 + 0x38);
            } while (*(iVar3 + 0x38) != arg1);
            uVar2 = *(arg1 + 0x38);
        }
        *(iVar3 + 0x38) = uVar2;
    }
code_r0x00194948:
    fcn_00199928();
    return iVar3;
}

// @addr 0x00194970
{
    s64 iVar1;
    u32 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    DIntr();
    iVar3 = MGS3_RAM(s32, 0x0024c5e8);
    if (iVar3 == arg1) {
        MGS3_RAM(s32, 0x0024c5e8) = *(iVar3 + 0x14);
    }
    else if (iVar3 != 0) {
        iVar1 = *(iVar3 + 0x14);
        if (*(iVar3 + 0x14) == arg1) {
            uVar2 = *(arg1 + 0x14);
        }
        else {
            do {
                iVar3 = iVar1;
                if (iVar3 == 0) goto code_r0x001949e0;
                iVar1 = *(iVar3 + 0x14);
            } while (*(iVar3 + 0x14) != arg1);
            uVar2 = *(arg1 + 0x14);
        }
        *(iVar3 + 0x14) = uVar2;
    }
code_r0x001949e0:
    fcn_00199928();
    return iVar3;
}

// @addr 0x00194a00
{
    u32 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    DIntr();
    iVar2 = *(arg1 + 0xc);
    if (iVar2 == 0) {
        *(arg1 + 4) = 0;
    }
    else {
        uVar1 = *(iVar2 + 0x3c);
        *(arg1 + 4) = 1;
        *(arg1 + 0xc) = uVar1;
    }
    fcn_00199928();
    return iVar2;
}

// @addr 0x00194a58
//WARNING: Removing unreachable block (ram,0x00194bfc)

void sceSifExecRequest(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    s64 arg2;
    int iVar3;
    int iVar4;
    u32 uVar5;
    s64 iVar6;
    u32 *puVar7;
    
    puVar7 = iVar3 + -0x80;
    iVar6 = 0;
    iVar2 = (**(arg1 + 4))(*(arg1 + 0x24),*(arg1 + 8),*(arg1 + 0xc));
    if (iVar2 != 0) {
        iVar6 = *(arg1 + 0x2c);
    }
    if (0 < *(arg1 + 0xc)) {
        sceSifWriteBackDCache(*(arg1 + 8),*(arg1 + 0xc));
    }
    if (0 < iVar6) {
        sceSifWriteBackDCache(iVar2,iVar6);
    }
    DIntr();
    if ((*(arg1 + 0x34) & 4) == 0) {
        arg2 = _sceRpcGetFPacket(0x24c5c0);
    }
    else {
        arg2 = _sceRpcGetFPacket2(0x24c5c0,*(arg1 + 0x34) >> 0x10);
    }
    fcn_00199928();
    uVar1 = *(arg1 + 0x1c);
    *(arg2 + 0x20) = 0x8000000a;
    *(arg2 + 0x1c) = uVar1;
    if (*(arg1 + 0x30) == 0) {
        *(arg2 + 0x18) = 0;
        *(arg2 + 0x10) = 0;
        if (0 < iVar6) {
            uVar1 = *(arg1 + 0x28);
            *puVar7 = iVar2;
            puVar7[1] = uVar1;
            puVar7[2] = iVar6;
            puVar7[3] = 0;
        }
        uVar5 = 0 < iVar6;
        iVar4 = uVar5 * 0x10;
        uVar1 = *(arg1 + 0x20);
        *(iVar3 + -0x80 + iVar4) = arg2;
        *(iVar3 + -0x7c + iVar4) = uVar1;
        *(iVar3 + -0x78 + iVar4) = 0x40;
        *(iVar3 + -0x74 + iVar4) = 0;
        while (iVar2 = fcn_00190be0(puVar7,uVar5 + 1), iVar2 == 0) {
            iVar3 = 0x100000;
            do {
                iVar3 = iVar3 + -1;
            } while (iVar3 != -1);
        }
    }
    else {
        do {
            iVar6 = sceSifSendCmd(-0x7ffffff8,arg2,0x40,iVar2);
        } while (iVar6 == 0);
    }
    return;
}

// @addr 0x00194c20
void sceSifRpcLoop(s64 arg1)

{
    s64 arg1_00;
    u64 *puVar1;
    
    do {
        while (arg1_00 = sceSifGetNextRequest(arg1), arg1_00 == 0) {
            func_0x00190740();
        }
        sceSifExecRequest(arg1_00);
    } while( true );
}

// @addr 0x00194c60
void _sceFsIobSemaMK(void)

{
    s64 iVar1;
    
    if (MGS3_RAM(s32, 0x001dc058) == -1) {
        *(iVar1 + 4) = 1;
        *(iVar1 + 0x14) = 0x208820;
        *(iVar1 + 8) = 1;
        MGS3_RAM(s32, 0x001dc058) = fcn_00190820(iVar1);
        *(iVar1 + 0x14) = 0x208830;
        MGS3_RAM(u32, 0x001dc05c) = fcn_00190820(iVar1);
    }
    return;
}

// @addr 0x00194cd0
{
    int *piVar1;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar3 = 0;
    _sceFsIobSemaMK();
    func_0x00190860(MGS3_RAM(u32, 0x001dc058));
    uVar2 = 0x24db40;
    do {
        piVar1 = uVar2 + 4;
        uVar2 = uVar2 + 0x10;
        if (*piVar1 != 0) {
            iVar3 = iVar3 + 1;
        }
    } while (uVar2 < 0x24dd40);
    func_0x00190840(MGS3_RAM(u32, 0x001dc058));
    return iVar3;
}

// @addr 0x00194d50
u64 new_iob(void)

{
    u32 uVar1;
    int iVar2;
    u64 uVar3;
    u64 *puVar4;
    
    _sceFsIobSemaMK();
    func_0x00190860(MGS3_RAM(u32, 0x001dc058));
    uVar1 = MGS3_RAM(u32, 0x001dc058);
    uVar3 = 0x24db40;
    iVar2 = MGS3_RAM(s32, 0x0024db44);
    while( true ) {
        if (iVar2 == 0) {
            *(uVar3 + 4) = 0x10000000;
            func_0x00190840(uVar1);
            return uVar3;
        }
        uVar3 = uVar3 + 0x10;
        if (0x24dd3f < uVar3) break;
        iVar2 = *(uVar3 + 4);
    }
    func_0x00190840(MGS3_RAM(u32, 0x001dc058));
    return 0;
}

// @addr 0x00194ec8
{
    int iVar1;
    u64 *puVar2;
    
    _sceFsIobSemaMK();
    func_0x00190860(MGS3_RAM(u32, 0x001dc058));
    if (arg1 < 0x20) {
        iVar1 = arg1 * 0x10 + 0x24db40;
        func_0x00190840(MGS3_RAM(u32, 0x001dc058));
    }
    else {
        func_0x00190840(MGS3_RAM(u32, 0x001dc058));
        iVar1 = 0;
    }
    return iVar1;
}

// @addr 0x00194f38
void _sceFs_Rcv_Intr(s64 arg1)

{
    u8 uVar1;
    u32 *puVar2;
    u64 uVar3;
    u64 uVar4;
    u64 *puVar5;
    u64 uVar6;
    u64 uVar7;
    int *piVar8;
    u64 *puVar9;
    u64 uVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    u64 *puVar14;
    u64 uVar15;
    u32 uVar16;
    u32 uVar17;
    u32 *puVar18;
    
    iVar11 = MGS3_RAM(s32, 0x001dc050);
    MGS3_RAM(u32, 0x001dc048) = 0;
    uVar16 = MGS3_RAM(u32, 0x2024d700);
    if (iVar11 != 0) {
        MGS3_RAM(u32, 0x001dc048) = *(arg1 + 0xc);
    }
    uVar7 = puVar18 + 3U & 3;
    puVar2 = (puVar18 + 3U) - uVar7;
    *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d700) >> (3 - uVar7) * 8;
    *puVar18 = uVar16;
    uVar16 = MGS3_RAM(u32, 0x2024d704);
    uVar7 = puVar18 + 7U & 3;
    puVar2 = (puVar18 + 7U) - uVar7;
    *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d704) >> (3 - uVar7) * 8;
    puVar18[1] = uVar16;
    uVar16 = MGS3_RAM(u32, 0x2024d708);
    uVar7 = puVar18 + 0xbU & 3;
    puVar2 = (puVar18 + 0xbU) - uVar7;
    *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d708) >> (3 - uVar7) * 8;
    puVar18[2] = uVar16;
    uVar16 = MGS3_RAM(u32, 0x2024d70c);
    uVar7 = puVar18 + 0xfU & 3;
    puVar2 = (puVar18 + 0xfU) - uVar7;
    *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d70c) >> (3 - uVar7) * 8;
    puVar18[3] = uVar16;
    if (-1 < *puVar18) {
        memcpy(puVar18[2]);
    }
    uVar17 = MGS3_RAM(u32, 0x2024d71c);
    uVar16 = MGS3_RAM(u32, 0x2024d714);
    switch(puVar18[1]) {
    case 2:
        if (0 < MGS3_RAM(u32, 0x2024d714)) {
            uVar16 = MGS3_RAM(u32, 0x2024d71c) | 0x20000000;
            if (0 < MGS3_RAM(u32, 0x2024d714)) {
                iVar13 = 0x2024d724;
                iVar11 = 0;
                do {
                    uVar1 = *iVar13;
                    iVar12 = iVar11 + 1;
                    *(uVar16 + iVar11) = uVar1;
                    *(uVar17 + iVar11) = uVar1;
                    iVar13 = iVar11 + 0x2024d725;
                    iVar11 = iVar12;
                } while (iVar12 < MGS3_RAM(u32, 0x2024d714));
            }
        }
        uVar16 = MGS3_RAM(u32, 0x2024d720);
        if (0 < MGS3_RAM(u32, 0x2024d718)) {
            uVar17 = MGS3_RAM(u32, 0x2024d720) | 0x20000000;
            if (0 < MGS3_RAM(u32, 0x2024d718)) {
                iVar13 = 0x2024d764;
                iVar11 = 0;
                do {
                    uVar1 = *iVar13;
                    iVar12 = iVar11 + 1;
                    *(uVar17 + iVar11) = uVar1;
                    *(uVar16 + iVar11) = uVar1;
                    iVar13 = iVar11 + 0x2024d765;
                    iVar11 = iVar12;
                } while (iVar12 < MGS3_RAM(u32, 0x2024d718));
                iVar11 = *puVar18;
                goto code_r0x0019526c;
            }
        }
        break;
    case 0xb:
        iVar11 = *puVar18;
        if (*puVar18[2] < 1) goto code_r0x0019526c;
        uVar7 = puVar18 + 0x13U & 3;
        puVar2 = (puVar18 + 0x13U) - uVar7;
        *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d714) >> (3 - uVar7) * 8;
        puVar18[4] = uVar16;
        puVar9 = 0x2024d718;
        puVar14 = puVar18[4];
        if ((puVar14 & 7) == 0) {
            do {
                uVar7 = puVar9[1];
                uVar10 = puVar9[2];
                uVar15 = puVar9[3];
                *puVar14 = *puVar9;
                puVar14[1] = uVar7;
                puVar14[2] = uVar10;
                puVar14[3] = uVar15;
                puVar9 = puVar9 + 0x20;
                puVar14 = puVar14 + 0x20;
            } while (puVar9 != 0x2024d858);
        }
        else {
            do {
                uVar7 = *puVar9;
                uVar10 = puVar9[1];
                uVar15 = puVar9[2];
                uVar3 = puVar9[3];
                uVar4 = puVar14 + 7U & 7;
                puVar5 = (puVar14 + 7U) - uVar4;
                *puVar5 = *puVar5 & -1L << (uVar4 + 1) * 8 | uVar7 >> (7 - uVar4) * 8;
                uVar4 = puVar14 & 7;
                *(puVar14 - uVar4) = uVar7 << uVar4 * 8 | *(puVar14 - uVar4) & 0xffffffffffffffffU >> (8 - uVar4) * 8;
                uVar7 = puVar14 + 0xfU & 7;
                puVar5 = (puVar14 + 0xfU) - uVar7;
                *puVar5 = *puVar5 & -1L << (uVar7 + 1) * 8 | uVar10 >> (7 - uVar7) * 8;
                uVar7 = puVar14 + 1 & 7;
                puVar5 = (puVar14 + 1) - uVar7;
                *puVar5 = uVar10 << uVar7 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                uVar7 = puVar14 + 0x17U & 7;
                puVar5 = (puVar14 + 0x17U) - uVar7;
                *puVar5 = *puVar5 & -1L << (uVar7 + 1) * 8 | uVar15 >> (7 - uVar7) * 8;
                uVar7 = puVar14 + 2 & 7;
                puVar5 = (puVar14 + 2) - uVar7;
                *puVar5 = uVar15 << uVar7 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                uVar7 = puVar14 + 0x1fU & 7;
                puVar5 = (puVar14 + 0x1fU) - uVar7;
                *puVar5 = *puVar5 & -1L << (uVar7 + 1) * 8 | uVar3 >> (7 - uVar7) * 8;
                uVar7 = puVar14 + 3 & 7;
                puVar5 = (puVar14 + 3) - uVar7;
                *puVar5 = uVar3 << uVar7 * 8 | *puVar5 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
                puVar9 = puVar9 + 0x20;
                puVar14 = puVar14 + 0x20;
            } while (puVar9 != 0x2024d858);
            puVar9 = 0x2024d858;
        }
        uVar10 = *puVar9;
        uVar7 = puVar14 + 3U & 3;
        puVar2 = (puVar14 + 3U) - uVar7;
        *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | uVar10 >> (3 - uVar7) * 8;
        uVar7 = puVar14 & 3;
        *(puVar14 - uVar7) = *(puVar14 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar10 << uVar7 * 8;
        break;
    case 0xc:
        uVar7 = puVar18 + 0x13U & 3;
        puVar2 = (puVar18 + 0x13U) - uVar7;
        *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d714) >> (3 - uVar7) * 8;
        puVar18[4] = uVar16;
        uVar4 = MGS3_RAM(u32, 0x2024d730);
        uVar3 = MGS3_RAM(u32, 0x2024d728);
        uVar6 = puVar18[4];
        uVar10 = CONCAT44(MGS3_RAM(u32, 0x2024d71c),MGS3_RAM(u32, 0x2024d718));
        uVar15 = CONCAT44(MGS3_RAM(u32, 0x2024d724),MGS3_RAM(u32, 0x2024d720));
        uVar7 = uVar6 + 7 & 7;
        puVar9 = (uVar6 + 7) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar10 >> (7 - uVar7) * 8;
        uVar7 = uVar6 & 7;
        *(uVar6 - uVar7) = uVar10 << uVar7 * 8 | *(uVar6 - uVar7) & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0xf & 7;
        puVar9 = (uVar6 + 0xf) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar15 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 8 & 7;
        puVar9 = (uVar6 + 8) - uVar7;
        *puVar9 = uVar15 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0x17 & 7;
        puVar9 = (uVar6 + 0x17) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar3 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x10 & 7;
        puVar9 = (uVar6 + 0x10) - uVar7;
        *puVar9 = uVar3 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0x1f & 7;
        puVar9 = (uVar6 + 0x1f) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar4 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x18 & 7;
        puVar9 = (uVar6 + 0x18) - uVar7;
        *puVar9 = uVar4 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar4 = MGS3_RAM(u32, 0x2024d750);
        uVar3 = MGS3_RAM(u32, 0x2024d748);
        uVar15 = MGS3_RAM(u32, 0x2024d740);
        uVar10 = MGS3_RAM(u32, 0x2024d738);
        uVar7 = uVar6 + 0x27 & 7;
        puVar9 = (uVar6 + 0x27) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d738) >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x20 & 7;
        puVar9 = (uVar6 + 0x20) - uVar7;
        *puVar9 = uVar10 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0x2f & 7;
        puVar9 = (uVar6 + 0x2f) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar15 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x28 & 7;
        puVar9 = (uVar6 + 0x28) - uVar7;
        *puVar9 = uVar15 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0x37 & 7;
        puVar9 = (uVar6 + 0x37) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar3 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x30 & 7;
        puVar9 = (uVar6 + 0x30) - uVar7;
        *puVar9 = uVar3 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        uVar7 = uVar6 + 0x3f & 7;
        puVar9 = (uVar6 + 0x3f) - uVar7;
        *puVar9 = *puVar9 & -1L << (uVar7 + 1) * 8 | uVar4 >> (7 - uVar7) * 8;
        uVar7 = uVar6 + 0x38 & 7;
        puVar9 = (uVar6 + 0x38) - uVar7;
        *puVar9 = uVar4 << uVar7 * 8 | *puVar9 & 0xffffffffffffffffU >> (8 - uVar7) * 8;
        iVar11 = *puVar18;
        goto code_r0x0019526c;
    case 0x17:
    case 0x19:
    case 0x1a:
        uVar7 = puVar18 + 0x13U & 3;
        puVar2 = (puVar18 + 0x13U) - uVar7;
        *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d714) >> (3 - uVar7) * 8;
        puVar18[4] = uVar16;
        uVar16 = MGS3_RAM(u32, 0x2024d718);
        uVar7 = puVar18 + 0x17U & 3;
        puVar2 = (puVar18 + 0x17U) - uVar7;
        *puVar2 = *puVar2 & -1 << (uVar7 + 1) * 8 | MGS3_RAM(u32, 0x2024d718) >> (3 - uVar7) * 8;
        puVar18[5] = uVar16;
        uVar16 = puVar18[5];
        uVar17 = puVar18[4];
        if (0x400 < uVar16) {
            uVar16 = 0x400;
            puVar18[5] = 0x400;
            uVar17 = puVar18[4];
        }
        memcpy(uVar17,0x2024d71c,uVar16);
    }
    iVar11 = *puVar18;
code_r0x0019526c:
    iVar13 = MGS3_RAM(s32, 0x001dbfc8);
    if (iVar11 < 0) {
        iVar11 = -iVar11;
        *puVar18 = iVar11;
        if (iVar13 == iVar11) {
            MGS3_RAM(s32, 0x001dbfc8) = -1;
        }
        else {
            iVar13 = 1;
            do {
                if (0x1f < iVar13) {
                    return;
                }
                piVar8 = iVar13 * 4 + 0x1dbfc8;
                iVar13 = iVar13 + 1;
            } while (*piVar8 != iVar11);
            *piVar8 = -1;
        }
    }
    else {
        func_0x00190850();
    }
    return;
}

// @addr 0x001952f0
void _sceFsSemInit(void)

{
    s64 iVar1;
    
    if (MGS3_RAM(s32, 0x001dc054) == -1) {
        *(iVar1 + 4) = 1;
        *(iVar1 + 0x14) = 0x2088a8;
        *(iVar1 + 8) = 1;
        MGS3_RAM(s32, 0x001dc054) = fcn_00190820(iVar1);
    }
    return;
}

// @addr 0x00195348
u64 _sceFsWaitS(void)

{
    
    _sceFsSemInit();
    fcn_00190860(MGS3_RAM(u32, 0x001dc054));
    return 0;
}

// @addr 0x00195378
void fcn_00195378(void)

{
    syscall(0);
    return;
}

// @addr 0x00195470
//WARNING: Removing unreachable block (ram,0x0019559c)

u32 sceFsInit(void)

{
    u32 *puVar1;
    u32 uVar2;
    int iVar3;
    u32 uVar4;
    s64 iVar5;
    u64 uVar6;
    u32 *puVar7;
    
    sceSifInitRpc(0);
    MGS3_RAM(u32, 0x0024ddc0) = 0;
    MGS3_RAM(u32, 0x0024ddc4) = 0;
    iVar5 = DIntr();
    sceSifAddCmdHandler(-0x7fffffef,0x194f38);
    sceSifAddCmdHandler(-0x7fffffed,0x195428);
    if (iVar5 != 0) {
        fcn_00199928();
    }
    while( true ) {
        iVar5 = sceSifBindRpc(0x24dd40,-0x7fffffff,0);
        if (iVar5 < 0) {
            return 0xffffffea;
        }
        iVar3 = 0x100000;
        if (MGS3_RAM(s32, 0x0024dd64) != 0) break;
        do {
            iVar3 = iVar3 + -1;
        } while (iVar3 != -1);
    }
    _sceFsIobSemaMK();
    fcn_00190860(MGS3_RAM(u32, 0x001dc058));
    uVar6 = 0x24db40;
    do {
        *(uVar6 + 4) = 0;
        uVar6 = uVar6 + 0x10;
    } while (uVar6 < 0x24dd40);
    func_0x00190840(MGS3_RAM(u32, 0x001dc058));
    MGS3_RAM(u32, 0x0024c600) = 0x24d2c0;
    MGS3_RAM(u32, 0x0024c604) = 0x24d700;
    *puVar7 = 0;
    puVar7[2] = 0;
    iVar5 = sceFsSifCallRpc(0x24dd40,0xff,0,0x24c600);
    uVar2 = MGS3_RAM(u32, 0x2024d284);
    if (iVar5 < 0) {
        uVar4 = 0xfffeffff;
    }
    else {
        MGS3_RAM(u32, 0x0024dd68) = MGS3_RAM(u32, 0x2024d280);
        uVar6 = puVar7 + 0x13U & 3;
        puVar1 = (puVar7 + 0x13U) - uVar6;
        *puVar1 = *puVar1 & -1 << (uVar6 + 1) * 8 | MGS3_RAM(u32, 0x2024d284) >> (3 - uVar6) * 8;
        puVar7[4] = uVar2;
        MGS3_RAM(u32, 0x001dc04c) = 1;
        uVar4 = 0;
        MGS3_RAM(u32, 0x001dc050) = puVar7[4] == 2;
    }
    return uVar4;
}

// @addr 0x00195678
bool fcn_00195678(void)

{
    s64 iVar1;
    bool bVar2;
    u64 *puVar3;
    
    bVar2 = false;
    iVar1 = memcmp(0x24dd68,0x1dbfa8,4);
    if (iVar1 != 0) {
        iVar1 = memcmp(0x24dd68,MGS3_RAM(s32, 0x001dc060),4);
        if (iVar1 != 0) {
            iVar1 = memcmp(0x1dbfa8,MGS3_RAM(s32, 0x001dc060),4);
            bVar2 = iVar1 != 0;
        }
    }
    return bVar2;
}

// @addr 0x00195708
u64 sceFsReset(void)

{
    
    MGS3_RAM(u32, 0x001dc04c) = 0;
    memset(0x24dd68,0,4);
    return 0;
}

// @addr 0x00195880
u32 sceFsSetIopPrio(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    _sceFsWaitS(0xfd);
    if (MGS3_RAM(s32, 0x001dc04c) == 0) {
        sceFsInit();
    }
    iVar2 = fcn_00195678();
    if (iVar2 == 0) {
        iVar2 = use_iob_cnt();
        if (iVar2 == 0) {
            MGS3_RAM(u32, 0x0024c640) = arg1;
            *puVar3 = 0;
            puVar3[2] = 0;
            iVar2 = sceFsSifCallRpc(0x24dd40,0xfd,0,0x24c640);
            uVar1 = MGS3_RAM(u32, 0x2024d280);
            if (iVar2 < 0) {
                fcn_00195378();
                uVar1 = 0xfffffff5;
            }
            else {
                fcn_00195378();
            }
        }
        else {
            fcn_00195378();
            uVar1 = 0xfffffff0;
        }
    }
    else {
        fcn_00195378();
        uVar1 = 0xfffefffc;
    }
    return uVar1;
}

// @addr 0x00195970
{
    char cVar1;
    u32 uVar2;
    u32 uVar3;
    s64 iVar4;
    u32 *puVar5;
    u64 uVar6;
    int iVar7;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    int iVar8;
    u32 *puVar9;
    
    puVar9 = iVar8 + -0x150;
    *(puVar9 + 0x48) = in_a2;
    *(puVar9 + 0x4a) = in_a3;
    *(puVar9 + 0x4c) = in_t0;
    *(puVar9 + 0x4e) = in_t1;
    *(puVar9 + 0x50) = in_t2;
    *(puVar9 + 0x52) = in_t3;
    _sceFsWaitS(0);
    if (MGS3_RAM(s32, 0x001dc04c) == 0) {
        sceFsInit();
    }
    iVar4 = fcn_00195678();
    if (iVar4 == 0) {
        puVar5 = new_iob();
        if (puVar5 == NULL) {
            fcn_00195378();
            iVar7 = -0x13;
        }
        else {
            cRam000000000024c654 = *arg1;
            iVar7 = 0;
            MGS3_RAM(u32, 0x0024c650) = puVar9[0x48];
            if (cRam000000000024c654 != '\0') {
                for (iVar7 = 1;
                    (iVar7 < 0x400 && (cVar1 = *(arg1 + iVar7), *(iVar7 + 0x24c640 + 0x14) = cVar1, cVar1 != '\0'));
                    iVar7 = iVar7 + 1) {
                }
            }
            if (iVar7 == 0x400) {
                MGS3_RAM(u32, 0x0024ca53) = 0;
            }
            iVar7 = puVar5 + -0x24db40 >> 4;
            MGS3_RAM(u32, 0x0024c64c) = arg2 & 0x7fffffff;
            puVar9[5] = 1;
            puVar9[9] = 0x2088c0;
            MGS3_RAM(s32, 0x0024ca54) = iVar7;
            puVar9[6] = 0;
            uVar6 = fcn_00190820(iVar8 + -0x140);
            MGS3_RAM(u32, 0x0024c640) = uVar6;
            MGS3_RAM(u32, 0x0024c648) = 4;
            MGS3_RAM(s32, 0x0024c644) = iVar8 + -0x120;
            *puVar9 = 0;
            puVar9[2] = 0;
            iVar4 = sceFsSifCallRpc(0x24dd40,0,0,0x24c640);
            iVar8 = MGS3_RAM(s32, 0x2024d280);
            if (iVar4 < 0) {
                func_0x00190830(uVar6);
                fcn_00195378();
                iVar7 = -0xb;
            }
            else {
                fcn_00195378();
                if (iVar8 == 0) {
                    func_0x00190830(uVar6);
                    iVar7 = -0xb;
                }
                else {
                    fcn_00190860(uVar6);
                    func_0x00190830(uVar6);
                    if (puVar9[0xc] < 0) {
                        fcn_00190860(MGS3_RAM(u32, 0x001dc058));
                        puVar5[1] = 0;
                        func_0x00190840(MGS3_RAM(u32, 0x001dc058));
                        iVar7 = puVar9[0xc];
                    }
                    else {
                        fcn_00190860(MGS3_RAM(u32, 0x001dc058));
                        uVar3 = MGS3_RAM(u32, 0x001dc058);
                        uVar2 = puVar9[0xc];
                        puVar5[1] = puVar5[1] | arg2;
                        *puVar5 = uVar2;
                        func_0x00190840(uVar3);
                    }
                }
            }
        }
    }
    else {
        fcn_00195378();
        iVar7 = -0x10004;
    }
    return iVar7;
}

// @addr 0x00195c00
{
    u32 *puVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    u32 *puVar5;
    
    puVar5 = iVar4 + -0xa0;
    puVar1 = get_iob();
    _sceFsWaitS(1);
    if (((MGS3_RAM(s32, 0x001dc04c) == 0) || (puVar1 == NULL)) || (puVar1[1] == 0)) {
        fcn_00195378();
        iVar4 = -9;
    }
    else {
        MGS3_RAM(u32, 0x0024c64c) = *puVar1;
        MGS3_RAM(s32, 0x0024c650) = puVar1 + -0x24db40 >> 4;
        puVar5[5] = 1;
        puVar5[9] = 0x2088d8;
        puVar5[6] = 0;
        uVar2 = fcn_00190820(iVar4 + -0x90);
        MGS3_RAM(s32, 0x0024c644) = iVar4 + -0x70;
        MGS3_RAM(u32, 0x0024c640) = uVar2;
        MGS3_RAM(u32, 0x0024c648) = 4;
        *puVar5 = 0;
        puVar5[2] = 0;
        iVar3 = sceFsSifCallRpc(0x24dd40,1,0,0x24c640);
        if (iVar3 < 0) {
            func_0x00190830(uVar2);
            fcn_00195378();
            iVar4 = -0xb;
        }
        else {
            puVar1[1] = 0;
            iVar4 = MGS3_RAM(s32, 0x2024d280);
            fcn_00195378();
            if (iVar4 == 0) {
                func_0x00190830(uVar2);
                iVar4 = -0xb;
            }
            else {
                fcn_00190860(uVar2);
                func_0x00190830(uVar2);
                iVar4 = puVar5[0xc];
                if (-1 < iVar4) {
                    iVar4 = 0;
                }
            }
        }
    }
    return iVar4;
}

// @addr 0x00195d78
u32 sceLseek(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 *puVar2;
    u64 uVar3;
    s64 iVar4;
    int *piVar5;
    int iVar6;
    u32 uVar7;
    u32 *puVar8;
    
    puVar8 = iVar6 + -0xc0;
    puVar2 = get_iob();
    _sceFsWaitS(4);
    if (((MGS3_RAM(s32, 0x001dc04c) == 0) || (puVar2 == NULL)) || (uVar7 = puVar2[1], uVar7 == 0)) {
        fcn_00195378();
        uVar1 = 0xfffffff7;
    }
    else {
        MGS3_RAM(u32, 0x0024c64c) = *puVar2;
        MGS3_RAM(s32, 0x0024c658) = puVar2 + -0x24db40 >> 4;
        MGS3_RAM(u32, 0x0024c650) = arg1;
        MGS3_RAM(u32, 0x0024c654) = arg2;
        puVar8[5] = 1;
        puVar8[9] = 0x2088f0;
        uVar7 = uVar7 & 0x8000;
        puVar8[6] = 0;
        uVar3 = fcn_00190820(iVar6 + -0xb0);
        MGS3_RAM(s32, 0x0024c644) = iVar6 + -0x90;
        MGS3_RAM(u32, 0x0024c648) = 4;
        MGS3_RAM(s32, 0x0024c640) = uVar3;
        if (uVar7 == 0) {
            uVar7 = 0;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x001dc05c));
            if (MGS3_RAM(s32, 0x001dbfc8) == -1) {
                MGS3_RAM(s32, 0x001dbfc8) = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
            else {
                iVar6 = 1;
                do {
                    if (0x1f < iVar6) goto code_r0x00195ed0;
                    piVar5 = iVar6 * 4 + 0x1dbfc8;
                    iVar6 = iVar6 + 1;
                } while (*piVar5 != -1);
                *piVar5 = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
code_r0x00195ed0:
            func_0x00190840(MGS3_RAM(u32, 0x001dc05c));
        }
        *puVar8 = 0;
        puVar8[2] = uVar7;
        iVar4 = sceFsSifCallRpc(0x24dd40,4,0,0x24c640);
        iVar6 = MGS3_RAM(s32, 0x2024d280);
        if (iVar4 < 0) {
            func_0x00190830(uVar3);
            fcn_00195378();
            uVar1 = 0xfffffff5;
        }
        else {
            fcn_00195378();
            if (iVar6 == 0) {
                func_0x00190830(uVar3);
                uVar1 = 0xfffffff5;
            }
            else if (uVar7 == 0) {
                fcn_00190860(uVar3);
                func_0x00190830(uVar3);
                uVar1 = puVar8[0xc];
            }
            else {
                func_0x00190830(uVar3);
                uVar1 = 0;
            }
        }
    }
    return uVar1;
}

// @addr 0x00195fb8
u32 sceRead(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    u32 *puVar3;
    u64 uVar4;
    s64 iVar5;
    int *piVar6;
    int iVar7;
    u32 uVar8;
    u32 *puVar9;
    
    puVar9 = iVar7 + -0xe0;
    puVar3 = get_iob();
    _sceFsWaitS(2);
    if (((MGS3_RAM(s32, 0x001dc04c) == 0) || (puVar3 == NULL)) || (uVar1 = puVar3[1], uVar1 == 0)) {
        fcn_00195378();
        uVar2 = 0xfffffff7;
    }
    else {
        MGS3_RAM(u32, 0x0024c64c) = *puVar3;
        MGS3_RAM(s32, 0x0024c65c) = puVar3 + -0x24db40 >> 4;
        puVar9[5] = 1;
        puVar9[9] = 0x208908;
        uVar8 = uVar1 & 0x8000;
        MGS3_RAM(u32, 0x0024c650) = arg1;
        MGS3_RAM(u32, 0x0024c654) = arg2;
        puVar9[6] = 0;
        uVar4 = fcn_00190820(iVar7 + -0xd0);
        MGS3_RAM(s32, 0x0024c644) = iVar7 + -0xb0;
        MGS3_RAM(u32, 0x0024c648) = 4;
        MGS3_RAM(s32, 0x0024c640) = uVar4;
        if (uVar8 == 0) {
            uVar8 = 0;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x001dc05c));
            if (MGS3_RAM(s32, 0x001dbfc8) == -1) {
                MGS3_RAM(s32, 0x001dbfc8) = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
            else {
                iVar7 = 1;
                do {
                    if (0x1f < iVar7) goto code_r0x00196114;
                    piVar6 = iVar7 * 4 + 0x1dbfc8;
                    iVar7 = iVar7 + 1;
                } while (*piVar6 != -1);
                *piVar6 = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
code_r0x00196114:
            func_0x00190840(MGS3_RAM(u32, 0x001dc05c));
        }
        if ((uVar1 & 0x20000000) == 0) {
            sceSifWriteBackDCache(arg1,arg2);
        }
        sceSifWriteBackDCache(0x24c640,0x20);
        *puVar9 = 0;
        puVar9[2] = uVar8;
        iVar5 = sceFsSifCallRpc(0x24dd40,2,0,0x24c640);
        iVar7 = MGS3_RAM(s32, 0x2024d280);
        if (iVar5 < 0) {
            func_0x00190830(uVar4);
            fcn_00195378();
            uVar2 = 0xfffffff5;
        }
        else {
            fcn_00195378();
            if (iVar7 == 0) {
                func_0x00190830(uVar4);
                uVar2 = 0xfffffff5;
            }
            else if (uVar8 == 0) {
                fcn_00190860(uVar4);
                func_0x00190830(uVar4);
                uVar2 = puVar9[0xc];
            }
            else {
                func_0x00190830(uVar4);
                uVar2 = 0;
            }
        }
    }
    return uVar2;
}

// @addr 0x00196228
u32 sceWrite(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    u32 *puVar3;
    u64 uVar4;
    int *piVar5;
    s64 iVar6;
    int iVar7;
    u32 uVar8;
    s64 iVar9;
    u32 uVar10;
    u32 *puVar11;
    
    puVar11 = iVar7 + -0xe0;
    puVar3 = get_iob();
    _sceFsWaitS(3);
    if (((MGS3_RAM(s32, 0x001dc04c) == 0) || (puVar3 == NULL)) || (uVar1 = puVar3[1], uVar1 == 0)) {
        fcn_00195378();
        uVar2 = 0xfffffff7;
    }
    else {
        MGS3_RAM(u32, 0x0024c64c) = *puVar3;
        MGS3_RAM(s32, 0x0024c66c) = puVar3 + -0x24db40 >> 4;
        puVar11[5] = 1;
        puVar11[9] = 0x208920;
        uVar8 = uVar1 & 0x8000;
        MGS3_RAM(u32, 0x0024c654) = arg2;
        uVar10 = arg1;
        MGS3_RAM(u32, 0x0024c650) = uVar10;
        puVar11[6] = 0;
        uVar4 = fcn_00190820(iVar7 + -0xd0);
        MGS3_RAM(s32, 0x0024c644) = iVar7 + -0xb0;
        MGS3_RAM(u32, 0x0024c648) = 4;
        MGS3_RAM(s32, 0x0024c640) = uVar4;
        if (uVar8 == 0) {
            uVar8 = 0;
        }
        else {
            fcn_00190860(MGS3_RAM(u32, 0x001dc05c));
            if (MGS3_RAM(s32, 0x001dbfc8) == -1) {
                MGS3_RAM(s32, 0x001dbfc8) = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
            else {
                iVar7 = 1;
                do {
                    if (0x1f < iVar7) goto code_r0x00196384;
                    piVar5 = iVar7 * 4 + 0x1dbfc8;
                    iVar7 = iVar7 + 1;
                } while (*piVar5 != -1);
                *piVar5 = MGS3_RAM(s32, 0x0024c640);
                MGS3_RAM(s32, 0x0024c640) = -MGS3_RAM(s32, 0x0024c640);
            }
code_r0x00196384:
            func_0x00190840(MGS3_RAM(u32, 0x001dc05c));
        }
        if ((arg1 & 0xfU) == 0) {
            iVar9 = 0;
        }
        else {
            iVar9 = (uVar10 & 0xfffffff0) - (uVar10 - 0x10);
        }
        if (arg2 < iVar9) {
            iVar9 = arg2;
        }
        if ((uVar1 & 0x20000000) == 0) {
            sceSifWriteBackDCache(arg1,arg2);
        }
        MGS3_RAM(u32, 0x0024c658) = iVar9;
        iVar6 = 0;
        if (0 < iVar9) {
            do {
                iVar7 = iVar6;
                iVar6 = iVar7 + 1;
                *(iVar7 + 0x24c65c) = *((uVar10 | 0x20000000) + iVar7);
            } while (iVar6 < iVar9);
        }
        *puVar11 = 0;
        puVar11[2] = uVar8;
        iVar9 = sceFsSifCallRpc(0x24dd40,3,0,0x24c640);
        iVar7 = MGS3_RAM(s32, 0x2024d280);
        if (iVar9 < 0) {
            func_0x00190830(uVar4);
            fcn_00195378();
            uVar2 = 0xfffffff5;
        }
        else {
            fcn_00195378();
            if (iVar7 == 0) {
                func_0x00190830(uVar4);
                uVar2 = 0xfffffff5;
            }
            else if (uVar8 == 0) {
                fcn_00190860(uVar4);
                func_0x00190830(uVar4);
                uVar2 = puVar11[0xc];
            }
            else {
                func_0x00190830(uVar4);
                uVar2 = 0;
            }
        }
    }
    return uVar2;
}

// @addr 0x001964e8
u32 sceIoctl(u64 noname_0,s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    u32 *puVar4;
    u64 uVar5;
    s64 iVar6;
    int *piVar7;
    int iVar8;
    u64 *puVar9;
    u64 uVar10;
    u64 in_a3;
    u64 in_t0;
    u64 uVar11;
    u64 in_t1;
    u64 uVar12;
    int iVar13;
    u32 *puVar14;
    
    puVar14 = iVar13 + -0xc0;
    uVar10 = arg1;
    puVar4 = get_iob();
    _sceFsWaitS(5);
    iVar8 = arg2;
    MGS3_RAM(s32, 0x0024c608) = iVar8;
    if (MGS3_RAM(s32, 0x001dc04c) == 0) {
        sceFsInit();
    }
    if ((puVar4 == NULL) || (puVar4[1] == 0)) {
        fcn_00195378();
        return 0xfffffff7;
    }
    MGS3_RAM(u32, 0x0024ca54) = 0;
    MGS3_RAM(u32, 0x0024ca58) = 0;
    if (arg1 == 2) {
        *arg2 = *(MGS3_RAM(s32, 0x001dc048) + 0x24d2d0 | 0x20000000);
    }
    else if (arg1 < 3) {
        if (arg1 != 1) {
            MGS3_RAM(u32, 0x0024c64c) = *puVar4;
code_r0x00196688:
            MGS3_RAM(u32, 0x0024c650) = arg1;
            if (arg2 == 0) {
                MGS3_RAM(u32, 0x0024ca5c) = 0;
            }
            else {
                puVar9 = 0x24c654;
                MGS3_RAM(u32, 0x0024ca5c) = 0x400;
                if (((arg2 | 0x24c654U) & 7) == 0) {
                    do {
                        uVar5 = *(arg2 + 8);
                        uVar11 = *(arg2 + 0x10);
                        uVar12 = *(arg2 + 0x18);
                        *puVar9 = *arg2;
                        puVar9[1] = uVar5;
                        puVar9[2] = uVar11;
                        puVar9[3] = uVar12;
                        arg2 = arg2 + 0x20;
                        puVar9 = puVar9 + 0x20;
                    } while (arg2 != iVar8 + 0x400);
                }
                else {
                    do {
                        uVar1 = arg2 + 7U & 7;
                        uVar2 = arg2 & 7;
                        uVar10 = (*((arg2 + 7U) - uVar1) << (7 - uVar1) * 8 |
                                 uVar10 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                 *(arg2 - uVar2) >> uVar2 * 8;
                        uVar1 = arg2 + 0xfU & 7;
                        uVar2 = arg2 + 8U & 7;
                        in_a3 = (*((arg2 + 0xfU) - uVar1) << (7 - uVar1) * 8 |
                                in_a3 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *((arg2 + 8U) - uVar2) >> uVar2 * 8;
                        uVar1 = arg2 + 0x17U & 7;
                        uVar2 = arg2 + 0x10U & 7;
                        in_t0 = (*((arg2 + 0x17U) - uVar1) << (7 - uVar1) * 8 |
                                in_t0 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *((arg2 + 0x10U) - uVar2) >> uVar2 * 8;
                        uVar1 = arg2 + 0x1fU & 7;
                        uVar2 = arg2 + 0x18U & 7;
                        in_t1 = (*((arg2 + 0x1fU) - uVar1) << (7 - uVar1) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                                *((arg2 + 0x18U) - uVar2) >> uVar2 * 8;
                        uVar1 = puVar9 + 7U & 7;
                        puVar3 = (puVar9 + 7U) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar10 >> (7 - uVar1) * 8;
                        uVar1 = puVar9 & 7;
                        *(puVar9 - uVar1) =
                             uVar10 << uVar1 * 8 | *(puVar9 - uVar1) & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar1 = puVar9 + 0xfU & 7;
                        puVar3 = (puVar9 + 0xfU) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_a3 >> (7 - uVar1) * 8;
                        uVar1 = puVar9 + 1 & 7;
                        puVar3 = (puVar9 + 1) - uVar1;
                        *puVar3 = in_a3 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar1 = puVar9 + 0x17U & 7;
                        puVar3 = (puVar9 + 0x17U) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t0 >> (7 - uVar1) * 8;
                        uVar1 = puVar9 + 2 & 7;
                        puVar3 = (puVar9 + 2) - uVar1;
                        *puVar3 = in_t0 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        uVar1 = puVar9 + 0x1fU & 7;
                        puVar3 = (puVar9 + 0x1fU) - uVar1;
                        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | in_t1 >> (7 - uVar1) * 8;
                        uVar1 = puVar9 + 3 & 7;
                        puVar3 = (puVar9 + 3) - uVar1;
                        *puVar3 = in_t1 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
                        arg2 = arg2 + 0x20;
                        puVar9 = puVar9 + 0x20;
                    } while (arg2 != iVar8 + 0x400);
                }
            }
            puVar14[5] = 1;
            puVar14[9] = 0x208938;
            puVar14[6] = 0;
            uVar5 = fcn_00190820(iVar13 + -0xb0);
            MGS3_RAM(u32, 0x0024c648) = 4;
            MGS3_RAM(u32, 0x0024c640) = uVar5;
            MGS3_RAM(s32, 0x0024c644) = iVar13 + -0x90;
            sceSifWriteBackDCache(0x24c640,0x420);
            *puVar14 = 0;
            puVar14[2] = 0;
            iVar6 = sceFsSifCallRpc(0x24dd40,5,0,0x24c640);
            iVar8 = MGS3_RAM(s32, 0x2024d280);
            if (iVar6 < 0) {
                func_0x00190830(uVar5);
                fcn_00195378();
                return 0xfffffff5;
            }
            fcn_00195378();
            if (iVar8 == 0) {
                func_0x00190830(uVar5);
                return 0xfffffff5;
            }
            fcn_00190860(uVar5);
            func_0x00190830(uVar5);
            return puVar14[0xc];
        }
        fcn_00190860(MGS3_RAM(u32, 0x001dc05c));
        iVar8 = 0;
        if (MGS3_RAM(s32, 0x001dbfc8) == -1) {
            piVar7 = 0x1dbfc8;
            iVar8 = 1;
            while ((piVar7 = piVar7 + 4, iVar8 < 0x20 && (*piVar7 == -1))) {
                iVar8 = iVar8 + 1;
            }
        }
        if (iVar8 == 0x20) {
            *MGS3_RAM(s32, 0x0024c608) = 0;
        }
        else {
            *MGS3_RAM(s32, 0x0024c608) = 1;
        }
        func_0x00190840(MGS3_RAM(u32, 0x001dc05c));
    }
    else {
        if (arg1 != 3) {
            MGS3_RAM(u32, 0x0024c64c) = *puVar4;
            goto code_r0x00196688;
        }
        *arg2 = *(MGS3_RAM(s32, 0x001dc048) + 0x24d2d0 | 0x20000000);
    }
    fcn_00195378();
    return 0;
}

// @addr 0x00196a58
u32 _sceCallCode(s64 arg1,s64 arg2)

{
    char cVar1;
    u32 uVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u32 *puVar7;
    
    puVar7 = iVar6 + -0xd0;
    _sceFsWaitS(arg2);
    if (MGS3_RAM(s32, 0x001dc04c) == 0) {
        sceFsInit();
        cRam000000000024c64c = *arg1;
    }
    else {
        cRam000000000024c64c = *arg1;
    }
    iVar5 = 0;
    if (cRam000000000024c64c != '\0') {
        for (iVar5 = 1; (iVar5 < 0x400 && (cVar1 = *(arg1 + iVar5), *(iVar5 + 0x24c640 + 0xc) = cVar1, cVar1 != '\0'))
            ; iVar5 = iVar5 + 1) {
        }
    }
    if (iVar5 == 0x400) {
        MGS3_RAM(u32, 0x0024ca4b) = 0;
    }
    puVar7[5] = 1;
    puVar7[9] = 0x208968;
    puVar7[6] = 0;
    uVar3 = fcn_00190820(iVar6 + -0xc0);
    MGS3_RAM(u32, 0x0024c640) = uVar3;
    MGS3_RAM(u32, 0x0024c648) = 4;
    MGS3_RAM(s32, 0x0024c644) = iVar6 + -0xa0;
    *puVar7 = 0;
    puVar7[2] = 0;
    iVar4 = sceFsSifCallRpc(0x24dd40,arg2,0,0x24c640);
    iVar6 = MGS3_RAM(s32, 0x2024d280);
    if (iVar4 < 0) {
        func_0x00190830(uVar3);
        fcn_00195378();
        uVar2 = 0xfffffff5;
    }
    else {
        fcn_00195378();
        if (iVar6 == 0) {
            func_0x00190830(uVar3);
            uVar2 = 0xfffffff5;
        }
        else {
            fcn_00190860(uVar3);
            func_0x00190830(uVar3);
            uVar2 = puVar7[0xc];
        }
    }
    return uVar2;
}

// @addr 0x00198898
u32 _lf_bind(void)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x001dc064);
    if (iVar1 < 0) {
        while (iVar3 = sceSifBindRpc(0x24e040,0xffffffff80000006,0), -1 < iVar3) {
            if (MGS3_RAM(s32, 0x0024e064) != 0) {
                MGS3_RAM(s32, 0x001dc064) = 0;
                *puVar4 = 0;
                iVar3 = sceSifCallRpc(0x24e040,0xff,0,0,0,0x24de40,4,0);
                if (iVar3 < 0) {
                    return 0xfffeffff;
                }
                MGS3_RAM(u32, 0x0024e068) = MGS3_RAM(u32, 0x0024de40);
                return 0;
            }
            iVar1 = 0x100000;
            do {
                iVar1 = iVar1 + -1;
            } while (iVar1 != -1);
        }
        uVar2 = 0xffffffff;
    }
    else {
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x00198998
bool fcn_00198998(void)

{
    s64 iVar1;
    bool bVar2;
    u64 *puVar3;
    
    bVar2 = false;
    iVar1 = memcmp(0x24e068,0x1dbfa8,4);
    if (iVar1 != 0) {
        iVar1 = memcmp(0x24e068,MGS3_RAM(s32, 0x001dc068),4);
        if (iVar1 != 0) {
            iVar1 = memcmp(0x1dbfa8,MGS3_RAM(s32, 0x001dc068),4);
            bVar2 = iVar1 != 0;
        }
    }
    return bVar2;
}

// @addr 0x00198a60
u32 _sceSifLoadModuleBuffer(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 *puVar2;
    u64 *puVar3;
    u32 uVar4;
    s64 iVar5;
    u64 uVar6;
    u64 *puVar7;
    u64 uVar8;
    u64 uVar9;
    u64 in_t0;
    u64 in_t1;
    u64 uVar10;
    u64 in_t2;
    u64 uVar11;
    int iVar12;
    u32 *puVar13;
    u8 auVar14 [16];
    
    uVar8 = arg3;
    iVar5 = _lf_bind();
    uVar4 = 0xffff0000;
    if (-1 < iVar5) {
        auVar14 = fcn_00198998();
        uVar6 = auVar14._8_8_;
        if (auVar14._0_8_ == 0) {
            MGS3_RAM(u32, 0x0024de40) = arg1;
            if (arg3 == 0) {
                MGS3_RAM(u32, 0x0024de44) = 0;
            }
            else if (arg2 < 0xfd) {
                memcpy(0x24df44,arg3,arg2);
                MGS3_RAM(u32, 0x0024de44) = arg2;
            }
            else {
                puVar7 = 0x24df44;
                iVar12 = arg3;
                if (((arg3 | 0x24df44U) & 7) == 0) {
                    do {
                        in_t2 = *arg3;
                        uVar6 = *(arg3 + 8);
                        uVar8 = *(arg3 + 0x10);
                        in_t0 = *(arg3 + 0x18);
                        *puVar7 = in_t2;
                        puVar7[1] = uVar6;
                        puVar7[2] = uVar8;
                        puVar7[3] = in_t0;
                        arg3 = arg3 + 0x20;
                        puVar7 = puVar7 + 0x20;
                    } while (arg3 != iVar12 + 0xe0);
                }
                else {
                    do {
                        uVar9 = arg3 + 7U & 7;
                        uVar10 = arg3 & 7;
                        uVar6 = (*((arg3 + 7U) - uVar9) << (7 - uVar9) * 8 |
                                uVar6 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar10) * 8 |
                                *(arg3 - uVar10) >> uVar10 * 8;
                        uVar9 = arg3 + 0xfU & 7;
                        uVar10 = arg3 + 8 & 7;
                        uVar8 = (*((arg3 + 0xfU) - uVar9) << (7 - uVar9) * 8 |
                                uVar8 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar10) * 8 |
                                *((arg3 + 8) - uVar10) >> uVar10 * 8;
                        uVar9 = arg3 + 0x17U & 7;
                        uVar10 = arg3 + 0x10 & 7;
                        in_t0 = (*((arg3 + 0x17U) - uVar9) << (7 - uVar9) * 8 |
                                in_t0 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar10) * 8 |
                                *((arg3 + 0x10) - uVar10) >> uVar10 * 8;
                        uVar9 = arg3 + 0x1fU & 7;
                        uVar10 = arg3 + 0x18 & 7;
                        in_t1 = (*((arg3 + 0x1fU) - uVar9) << (7 - uVar9) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar9 + 1) * 8) & -1L << (8 - uVar10) * 8 |
                                *((arg3 + 0x18) - uVar10) >> uVar10 * 8;
                        uVar9 = puVar7 + 7U & 7;
                        puVar3 = (puVar7 + 7U) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar6 >> (7 - uVar9) * 8;
                        uVar9 = puVar7 & 7;
                        *(puVar7 - uVar9) =
                             uVar6 << uVar9 * 8 | *(puVar7 - uVar9) & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        uVar9 = puVar7 + 0xfU & 7;
                        puVar3 = (puVar7 + 0xfU) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar8 >> (7 - uVar9) * 8;
                        uVar9 = puVar7 + 1 & 7;
                        puVar3 = (puVar7 + 1) - uVar9;
                        *puVar3 = uVar8 << uVar9 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        uVar9 = puVar7 + 0x17U & 7;
                        puVar3 = (puVar7 + 0x17U) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | in_t0 >> (7 - uVar9) * 8;
                        uVar9 = puVar7 + 2 & 7;
                        puVar3 = (puVar7 + 2) - uVar9;
                        *puVar3 = in_t0 << uVar9 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        uVar9 = puVar7 + 0x1fU & 7;
                        puVar3 = (puVar7 + 0x1fU) - uVar9;
                        *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | in_t1 >> (7 - uVar9) * 8;
                        uVar9 = puVar7 + 3 & 7;
                        puVar3 = (puVar7 + 3) - uVar9;
                        *puVar3 = in_t1 << uVar9 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                        arg3 = arg3 + 0x20;
                        puVar7 = puVar7 + 0x20;
                    } while (arg3 != iVar12 + 0xe0);
                }
                uVar6 = arg3 + 7U & 7;
                uVar9 = arg3 & 7;
                uVar10 = (*((arg3 + 7U) - uVar6) << (7 - uVar6) * 8 | in_t1 & 0xffffffffffffffffU >> (uVar6 + 1) * 8) &
                         -1L << (8 - uVar9) * 8 | *(arg3 - uVar9) >> uVar9 * 8;
                uVar6 = arg3 + 0xfU & 7;
                uVar9 = arg3 + 8 & 7;
                uVar11 = (*((arg3 + 0xfU) - uVar6) << (7 - uVar6) * 8 | in_t2 & 0xffffffffffffffffU >> (uVar6 + 1) * 8)
                         & -1L << (8 - uVar9) * 8 | *((arg3 + 8) - uVar9) >> uVar9 * 8;
                uVar6 = arg3 + 0x17U & 7;
                uVar9 = arg3 + 0x10 & 7;
                uVar9 = (*((arg3 + 0x17U) - uVar6) << (7 - uVar6) * 8 | uVar8 & 0xffffffffffffffffU >> (uVar6 + 1) * 8)
                        & -1L << (8 - uVar9) * 8 | *((arg3 + 0x10) - uVar9) >> uVar9 * 8;
                uVar8 = arg3 + 0x1bU & 3;
                uVar6 = arg3 + 0x18 & 3;
                uVar1 = (*((arg3 + 0x1bU) - uVar8) << (3 - uVar8) * 8 | in_t0 & 0xffffffffU >> (uVar8 + 1) * 8) &
                        -1 << (4 - uVar6) * 8 | *((arg3 + 0x18) - uVar6) >> uVar6 * 8;
                uVar8 = puVar7 + 7U & 7;
                puVar3 = (puVar7 + 7U) - uVar8;
                *puVar3 = *puVar3 & -1L << (uVar8 + 1) * 8 | uVar10 >> (7 - uVar8) * 8;
                uVar8 = puVar7 & 7;
                *(puVar7 - uVar8) = uVar10 << uVar8 * 8 | *(puVar7 - uVar8) & 0xffffffffffffffffU >> (8 - uVar8) * 8;
                uVar8 = puVar7 + 0xfU & 7;
                puVar3 = (puVar7 + 0xfU) - uVar8;
                *puVar3 = *puVar3 & -1L << (uVar8 + 1) * 8 | uVar11 >> (7 - uVar8) * 8;
                uVar8 = puVar7 + 1 & 7;
                puVar3 = (puVar7 + 1) - uVar8;
                *puVar3 = uVar11 << uVar8 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar8) * 8;
                uVar8 = puVar7 + 0x17U & 7;
                puVar3 = (puVar7 + 0x17U) - uVar8;
                *puVar3 = *puVar3 & -1L << (uVar8 + 1) * 8 | uVar9 >> (7 - uVar8) * 8;
                uVar8 = puVar7 + 2 & 7;
                puVar3 = (puVar7 + 2) - uVar8;
                *puVar3 = uVar9 << uVar8 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar8) * 8;
                uVar8 = puVar7 + 0x1bU & 3;
                puVar2 = (puVar7 + 0x1bU) - uVar8;
                *puVar2 = *puVar2 & -1 << (uVar8 + 1) * 8 | uVar1 >> (3 - uVar8) * 8;
                *(puVar7 + 3) = uVar1;
                MGS3_RAM(u32, 0x0024de44) = 0xfc;
            }
            *puVar13 = 0;
            iVar5 = sceSifCallRpc(0x24e040,6,0,0x24de40);
            uVar4 = MGS3_RAM(u32, 0x0024de40);
            if (iVar5 < 0) {
                uVar4 = 0xfffeffff;
            }
            else {
                *arg4 = MGS3_RAM(u32, 0x0024de44);
            }
        }
        else {
            uVar4 = 0xfffefffc;
        }
    }
    return uVar4;
}

// @addr 0x00198e70
u32 sceSifUnloadModule(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    iVar2 = _lf_bind();
    uVar1 = 0xffff0000;
    if (-1 < iVar2) {
        iVar2 = fcn_00198998();
        if (iVar2 == 0) {
            MGS3_RAM(u32, 0x0024de40) = arg1;
            *puVar3 = 0;
            iVar2 = sceSifCallRpc(0x24e040,8,0,0x24de40);
            if (iVar2 < 0) {
                uVar1 = 0xfffeffff;
            }
            else {
                uVar1 = MGS3_RAM(u32, 0x0024de40);
            }
        }
        else {
            uVar1 = 0xfffefffc;
        }
    }
    return uVar1;
}

// @addr 0x00198f00
u32 sceSifSearchModuleByName(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    iVar2 = _lf_bind();
    uVar1 = 0xffff0000;
    if (-1 < iVar2) {
        iVar2 = fcn_00198998();
        if (iVar2 == 0) {
            strncpy(0x24de48,arg1,0xfc);
            MGS3_RAM(u32, 0x0024df43) = 0;
            *puVar3 = 0;
            iVar2 = sceSifCallRpc(0x24e040,9,0,0x24de40);
            if (iVar2 < 0) {
                uVar1 = 0xfffeffff;
            }
            else {
                uVar1 = MGS3_RAM(u32, 0x0024de40);
            }
        }
        else {
            uVar1 = 0xfffefffc;
        }
    }
    return uVar1;
}

// @addr 0x00198fa0
u32 sceSifSearchModuleByAddress(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    iVar2 = _lf_bind();
    uVar1 = 0xffff0000;
    if (-1 < iVar2) {
        iVar2 = fcn_00198998();
        if (iVar2 == 0) {
            MGS3_RAM(u32, 0x0024de40) = arg1;
            *puVar3 = 0;
            iVar2 = sceSifCallRpc(0x24e040,10,0,0x24de40);
            if (iVar2 < 0) {
                uVar1 = 0xfffeffff;
            }
            else {
                uVar1 = MGS3_RAM(u32, 0x0024de40);
            }
        }
        else {
            uVar1 = 0xfffefffc;
        }
    }
    return uVar1;
}

// @addr 0x00199070
u32 _sceSifLoadModule(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 *puVar2;
    u64 *puVar3;
    u32 uVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 uVar10;
    u64 in_t0;
    u64 uVar11;
    u64 in_t1;
    int iVar12;
    u32 *puVar13;
    
    uVar9 = arg4;
    uVar11 = in_t0;
    iVar5 = _lf_bind();
    uVar4 = 0xffff0000;
    if (-1 < iVar5) {
        iVar5 = fcn_00198998();
        if (iVar5 == 0) {
            uVar7 = 0xfc;
            strncpy(0x24de48,arg1);
            MGS3_RAM(u32, 0x0024df43) = 0;
            if (arg3 == 0) {
                MGS3_RAM(u32, 0x0024df44) = 0;
                MGS3_RAM(u32, 0x0024de40) = 0;
            }
            else if (arg2 < 0xfd) {
                memcpy(0x24df44,arg3,arg2);
                MGS3_RAM(u32, 0x0024de40) = arg2;
            }
            else {
                puVar6 = 0x24df44;
                iVar12 = arg3;
                if (((arg3 | 0x24df44U) & 7) == 0) {
                    do {
                        uVar7 = *arg3;
                        uVar9 = *(arg3 + 8);
                        uVar11 = *(arg3 + 0x10);
                        in_t1 = *(arg3 + 0x18);
                        *puVar6 = uVar7;
                        puVar6[1] = uVar9;
                        puVar6[2] = uVar11;
                        puVar6[3] = in_t1;
                        arg3 = arg3 + 0x20;
                        puVar6 = puVar6 + 0x20;
                    } while (arg3 != iVar12 + 0xe0);
                }
                else {
                    do {
                        uVar10 = arg3 + 7U & 7;
                        uVar8 = arg3 & 7;
                        uVar7 = (*((arg3 + 7U) - uVar10) << (7 - uVar10) * 8 |
                                uVar7 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar8) * 8 |
                                *(arg3 - uVar8) >> uVar8 * 8;
                        uVar10 = arg3 + 0xfU & 7;
                        uVar8 = arg3 + 8 & 7;
                        uVar9 = (*((arg3 + 0xfU) - uVar10) << (7 - uVar10) * 8 |
                                uVar9 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar8) * 8 |
                                *((arg3 + 8) - uVar8) >> uVar8 * 8;
                        uVar10 = arg3 + 0x17U & 7;
                        uVar8 = arg3 + 0x10 & 7;
                        uVar11 = (*((arg3 + 0x17U) - uVar10) << (7 - uVar10) * 8 |
                                 uVar11 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar8) * 8 |
                                 *((arg3 + 0x10) - uVar8) >> uVar8 * 8;
                        uVar10 = arg3 + 0x1fU & 7;
                        uVar8 = arg3 + 0x18 & 7;
                        in_t1 = (*((arg3 + 0x1fU) - uVar10) << (7 - uVar10) * 8 |
                                in_t1 & 0xffffffffffffffffU >> (uVar10 + 1) * 8) & -1L << (8 - uVar8) * 8 |
                                *((arg3 + 0x18) - uVar8) >> uVar8 * 8;
                        uVar10 = puVar6 + 7U & 7;
                        puVar3 = (puVar6 + 7U) - uVar10;
                        *puVar3 = *puVar3 & -1L << (uVar10 + 1) * 8 | uVar7 >> (7 - uVar10) * 8;
                        uVar10 = puVar6 & 7;
                        *(puVar6 - uVar10) =
                             uVar7 << uVar10 * 8 | *(puVar6 - uVar10) & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                        uVar10 = puVar6 + 0xfU & 7;
                        puVar3 = (puVar6 + 0xfU) - uVar10;
                        *puVar3 = *puVar3 & -1L << (uVar10 + 1) * 8 | uVar9 >> (7 - uVar10) * 8;
                        uVar10 = puVar6 + 1 & 7;
                        puVar3 = (puVar6 + 1) - uVar10;
                        *puVar3 = uVar9 << uVar10 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                        uVar10 = puVar6 + 0x17U & 7;
                        puVar3 = (puVar6 + 0x17U) - uVar10;
                        *puVar3 = *puVar3 & -1L << (uVar10 + 1) * 8 | uVar11 >> (7 - uVar10) * 8;
                        uVar10 = puVar6 + 2 & 7;
                        puVar3 = (puVar6 + 2) - uVar10;
                        *puVar3 = uVar11 << uVar10 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                        uVar10 = puVar6 + 0x1fU & 7;
                        puVar3 = (puVar6 + 0x1fU) - uVar10;
                        *puVar3 = *puVar3 & -1L << (uVar10 + 1) * 8 | in_t1 >> (7 - uVar10) * 8;
                        uVar10 = puVar6 + 3 & 7;
                        puVar3 = (puVar6 + 3) - uVar10;
                        *puVar3 = in_t1 << uVar10 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar10) * 8;
                        arg3 = arg3 + 0x20;
                        puVar6 = puVar6 + 0x20;
                    } while (arg3 != iVar12 + 0xe0);
                }
                uVar10 = arg3 + 7U & 7;
                uVar8 = arg3 & 7;
                uVar8 = (*((arg3 + 7U) - uVar10) << (7 - uVar10) * 8 | uVar7 & 0xffffffffffffffffU >> (uVar10 + 1) * 8)
                        & -1L << (8 - uVar8) * 8 | *(arg3 - uVar8) >> uVar8 * 8;
                uVar7 = arg3 + 0xfU & 7;
                uVar10 = arg3 + 8 & 7;
                uVar10 = (*((arg3 + 0xfU) - uVar7) << (7 - uVar7) * 8 | uVar9 & 0xffffffffffffffffU >> (uVar7 + 1) * 8)
                         & -1L << (8 - uVar10) * 8 | *((arg3 + 8) - uVar10) >> uVar10 * 8;
                uVar9 = arg3 + 0x17U & 7;
                uVar7 = arg3 + 0x10 & 7;
                uVar7 = (*((arg3 + 0x17U) - uVar9) << (7 - uVar9) * 8 | uVar11 & 0xffffffffffffffffU >> (uVar9 + 1) * 8)
                        & -1L << (8 - uVar7) * 8 | *((arg3 + 0x10) - uVar7) >> uVar7 * 8;
                uVar9 = arg3 + 0x1bU & 3;
                uVar11 = arg3 + 0x18 & 3;
                uVar1 = (*((arg3 + 0x1bU) - uVar9) << (3 - uVar9) * 8 | in_t1 & 0xffffffffU >> (uVar9 + 1) * 8) &
                        -1 << (4 - uVar11) * 8 | *((arg3 + 0x18) - uVar11) >> uVar11 * 8;
                uVar9 = puVar6 + 7U & 7;
                puVar3 = (puVar6 + 7U) - uVar9;
                *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar8 >> (7 - uVar9) * 8;
                uVar9 = puVar6 & 7;
                *(puVar6 - uVar9) = uVar8 << uVar9 * 8 | *(puVar6 - uVar9) & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                uVar9 = puVar6 + 0xfU & 7;
                puVar3 = (puVar6 + 0xfU) - uVar9;
                *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar10 >> (7 - uVar9) * 8;
                uVar9 = puVar6 + 1 & 7;
                puVar3 = (puVar6 + 1) - uVar9;
                *puVar3 = uVar10 << uVar9 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                uVar9 = puVar6 + 0x17U & 7;
                puVar3 = (puVar6 + 0x17U) - uVar9;
                *puVar3 = *puVar3 & -1L << (uVar9 + 1) * 8 | uVar7 >> (7 - uVar9) * 8;
                uVar9 = puVar6 + 2 & 7;
                puVar3 = (puVar6 + 2) - uVar9;
                *puVar3 = uVar7 << uVar9 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar9) * 8;
                uVar9 = puVar6 + 0x1bU & 3;
                puVar2 = (puVar6 + 0x1bU) - uVar9;
                *puVar2 = *puVar2 & -1 << (uVar9 + 1) * 8 | uVar1 >> (3 - uVar9) * 8;
                *(puVar6 + 3) = uVar1;
                MGS3_RAM(u32, 0x0024de40) = 0xfc;
            }
            *puVar13 = 0;
            iVar5 = sceSifCallRpc(0x24e040,in_t0,0,0x24de40);
            uVar4 = MGS3_RAM(u32, 0x0024de40);
            if (iVar5 < 0) {
                uVar4 = 0xfffeffff;
            }
            else {
                *arg4 = MGS3_RAM(u32, 0x0024de44);
            }
        }
        else {
            uVar4 = 0xfffefffc;
        }
    }
    return uVar4;
}

// @addr 0x001992b8
void fcn_001992b8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    
    _sceSifLoadModule(arg1,arg2,arg3,arg4);
    return;
}

// @addr 0x001992d8
u32 _sceSifLoadElfPart(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    iVar2 = _lf_bind();
    uVar1 = 0xffff0000;
    if (-1 < iVar2) {
        iVar2 = fcn_00198998();
        if (iVar2 == 0) {
            strncpy(0x24de48,arg1,0xfc);
            MGS3_RAM(u32, 0x0024df43) = 0;
            strncpy(0x24df44,arg2,0xfc);
            MGS3_RAM(u32, 0x0024e03f) = 0;
            *puVar3 = 0;
            iVar2 = sceSifCallRpc(0x24e040,arg4,0,0x24de40);
            if (iVar2 < 0) {
                uVar1 = 0xfffeffff;
            }
            else if (MGS3_RAM(s32, 0x0024de40) == 0) {
                uVar1 = 0xfffefffd;
            }
            else {
                *arg3 = MGS3_RAM(s32, 0x0024de40);
                uVar1 = 0;
                *(arg3 + 4) = MGS3_RAM(u32, 0x0024de44);
            }
        }
        else {
            uVar1 = 0xfffefffc;
        }
    }
    return uVar1;
}

// @addr 0x00199400
void sceSifLoadElf(s64 arg1,s64 arg2)

{
    
    _sceSifLoadElfPart(arg1,0x208ad8,arg2,1);
    return;
}

// @addr 0x00199428
u32 sceSifGetIopAddr(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    
    iVar2 = _lf_bind();
    if (iVar2 < 0) {
        return 0xffff0000;
    }
    if (arg3 < 3) {
        MGS3_RAM(u32, 0x0024de40) = arg1;
        MGS3_RAM(u32, 0x0024de44) = arg3;
        *puVar3 = 0;
        iVar2 = sceSifCallRpc(0x24e040,3,0,0x24de40);
        if (iVar2 < 0) {
            return 0xfffeffff;
        }
        if (arg3 == 0) {
            *arg2 = MGS3_RAM(u32, 0x0024de40);
        }
        else if (arg3 == 1) {
            *arg2 = MGS3_RAM(u32, 0x0024de40);
        }
        else {
            if (arg3 != 2) goto code_r0x001994e4;
            *arg2 = MGS3_RAM(u32, 0x0024de40);
        }
        uVar1 = 0;
    }
    else {
code_r0x001994e4:
        uVar1 = 0xfffefffe;
    }
    return uVar1;
}

// @addr 0x00199518
u64 sceSifSetIopAddr(s64 arg1,s64 arg2,s64 arg3)

{
    s64 iVar1;
    u64 uVar2;
    u32 *puVar3;
    
    iVar1 = _lf_bind();
    if (iVar1 < 0) {
        uVar2 = 0xffffffffffff0000;
    }
    else {
        MGS3_RAM(u32, 0x0024de40) = arg1;
        MGS3_RAM(u32, 0x0024de44) = arg3;
        if (arg3 == 0) {
            MGS3_RAM(u32, 0x0024de48) = CONCAT31(MGS3_RAM(u32, 0x0024de48)._1_3_,*arg2);
        }
        else if (arg3 == 1) {
            MGS3_RAM(u32, 0x0024de48) = CONCAT22(MGS3_RAM(u32, 0x0024de48)._2_2_,*arg2);
        }
        else {
            if (arg3 != 2) {
                return 0xfffffffffffefffe;
            }
            MGS3_RAM(u32, 0x0024de48) = *arg2;
        }
        *puVar3 = 0;
        iVar1 = sceSifCallRpc(0x24e040,2,0,0x24de40);
        uVar2 = 0xfffffffffffeffff;
        if (-1 < iVar1) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x001995f8
bool sceSifResetIop(s64 arg1,s64 arg2)

{
    u32 uVar1;
    char *pcVar2;
    s64 iVar3;
    int iVar4;
    char cVar5;
    u32 *puVar6;
    
    sceSifExecNotifyHandler(0,0);
    sceSifExecNotifyHandler(1,0);
    func_0x00190af0();
    uVar1 = fcn_00190c30(0xffffffff80000000);
    MGS3_RAM(u32, 0x0024e094) = arg2;
    MGS3_RAM(s32, 0x0024e090) = 0;
    if (*arg1 != '\0') {
        cVar5 = *arg1;
        while( true ) {
            iVar4 = MGS3_RAM(s32, 0x0024e090) + 0x24e080;
            MGS3_RAM(s32, 0x0024e090) = MGS3_RAM(s32, 0x0024e090) + 1;
            *(iVar4 + 0x18) = cVar5;
            pcVar2 = arg1 + MGS3_RAM(s32, 0x0024e090);
            if (*pcVar2 == '\0') break;
            cVar5 = *pcVar2;
        }
    }
    MGS3_RAM(u32, 0x0024e088) = 0x80000003;
    MGS3_RAM(u32, 0x0024e080) = 0x68;
    puVar6[1] = uVar1;
    puVar6[2] = 0x68;
    puVar6[3] = 0x44;
    *puVar6 = 0x24e080;
    sceSifWriteBackDCache(0x24e080,0x68);
    fcn_00190c20(4,0x40000);
    iVar3 = fcn_00190be0(puVar6,1);
    if (iVar3 != 0) {
        fcn_00190c20(4,0x10000);
        fcn_00190c20(4,0x20000);
        fcn_00190c20(0xffffffff80000002,0);
        fcn_00190c20(0xffffffff80000000,0);
    }
    return iVar3 != 0;
}

// @addr 0x00199750
bool sceSifIsAliveIop(void)

{
    u64 uVar1;
    
    uVar1 = fcn_00190c30(4);
    return (uVar1 & 0x10000) != 0;
}

// @addr 0x00199778
bool sceSifSyncIop(void)

{
    bool bVar1;
    u64 uVar2;
    
    uVar2 = fcn_00190c30(4);
    bVar1 = (uVar2 & 0x40000) != 0;
    if (bVar1) {
        fcn_00190ca0();
        sceSifExecNotifyHandler(1,1);
        sceSifExecNotifyHandler(0,1);
    }
    return bVar1;
}

// @addr 0x001997c8
u64 sceSifRebootIop(s64 arg1)

{
    u8 uVar1;
    u32 uVar2;
    u64 uVar3;
    char cVar4;
    int iVar5;
    char *pcVar6;
    u64 uVar7;
    char *pcVar8;
    char *pcVar9;
    
    pcVar8 = "rom0:UDNL ";
    if (*arg1 == '\0') {
        uVar2 = 0xb;
    }
    else {
        pcVar6 = arg1;
        do {
            iVar5 = pcVar6 + 1;
            pcVar6 = iVar5;
        } while (*pcVar6 != '\0');
        uVar2 = iVar5 - (arg1 + -0xb);
    }
    if (uVar2 < 0x51) {
        sceSifInitRpc(0);
        func_0x00193d48();
        pcVar6 = pcVar9;
        if (str_rom0_UDNL[0] == '\0') {
            uVar1 = *arg1;
        }
        else {
            uVar1 = *arg1;
            cVar4 = str_rom0_UDNL[0];
            do {
                *pcVar6 = cVar4;
                pcVar8 = pcVar8 + 1;
                pcVar6 = pcVar6 + 1;
                cVar4 = *pcVar8;
            } while (*pcVar8 != '\0');
        }
        uVar7 = uVar1;
        if (uVar7 == 0) {
            *pcVar6 = '\0';
        }
        else {
            do {
                *pcVar6 = uVar7;
                arg1 = arg1 + 1;
                pcVar6 = pcVar6 + 1;
                uVar7 = *arg1;
            } while (uVar7 != 0);
            *pcVar6 = '\0';
        }
        uVar3 = sceSifResetIop(pcVar9,0);
    }
    else {
        func_0x001932d0("too long parameter \'%s\'\n",arg1);
        uVar3 = 0;
    }
    return uVar3;
}

// @addr 0x00199940
void supplement_crt0(void)

{
    s64 iVar1;
    
    *(iVar1 + 0x14) = 0x208b10;
    *(iVar1 + 0x28) = 1;
    *(iVar1 + 0x34) = 0x208b20;
    *(iVar1 + 4) = 1;
    *(iVar1 + 8) = 1;
    *(iVar1 + 0x24) = 1;
    MGS3_RAM(u32, 0x001dc088) = fcn_00190820(iVar1);
    MGS3_RAM(u32, 0x001dc08c) = fcn_00190820(/* sp */ 0 + -0x30);
    return;
}

// @addr 0x001999b0
void fcn_001999b0(void)

{
    syscall(0);
    return;
}

// @addr 0x001999c0
u64 kCopy(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    
    uVar2 = arg3 >> 2;
    uVar3 = 0;
    if (uVar2 != 0) {
        do {
            uVar1 = *arg2;
            uVar3 = uVar3 + 1;
            arg2 = arg2 + 4;
            *arg1 = uVar1;
            arg1 = arg1 + 4;
        } while (uVar3 < uVar2);
    }
    return 0;
}

// @addr 0x001999f8
{
    bool bVar1;
    int iVar2;
    int *in_a1;
    int in_a2_lo;
    
    bVar1 = arg1 < in_a1;
    if (*arg1 == in_a2_lo) {
code_r0x00199a2c:
        if (!bVar1) {
            arg1 = 0;
        }
    }
    else if (bVar1) {
        iVar2 = arg1;
        do {
            iVar2 = iVar2 + 4;
            arg1 = iVar2;
            bVar1 = arg1 < in_a1;
            if (*arg1 == in_a2_lo) goto code_r0x00199a2c;
        } while (bVar1);
        arg1 = 0;
    }
    else {
        arg1 = 0;
    }
    return arg1;
}

// @addr 0x00199a38
void fcn_00199a38(void)

{
    syscall(0);
    return;
}

// @addr 0x00199a48
u32 GetSystemCallEntry(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    
    iVar1 = MGS3_RAM(s32, 0x001dc070);
    fcn_001999b0(puVar2,iVar1 + arg1 * 4,4);
    return *puVar2;
}

// @addr 0x00199a80
void InitSystemCallTableAddress(void)

{
    bool bVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    u32 uVar5;
    u64 *puVar6;
    
    func_0x00199b80(MGS3_RAM(u32, 0x001dc078),MGS3_RAM(u32, 0x001dc07c));
    func_0x00199b80(MGS3_RAM(u32, 0x001dc080),MGS3_RAM(u32, 0x001dc084));
    iVar2 = fcn_00199a38(0xffffffff80000000,0xffffffff80080000,kFindAddress);
    iVar3 = fcn_00199a38(0xffffffff80000000,0xffffffff80080000,kCopy);
    uVar5 = iVar2 - 0x20c;
    uVar4 = iVar3 - 0x168;
    if (uVar5 == uVar4) {
        MGS3_RAM(u32, 0x001dc070) = uVar5;
    }
    else {
        bVar1 = uVar5 < uVar4;
        do {
            if (bVar1) {
                iVar2 = fcn_00199a38(iVar2 + 4,0xffffffff80080000,kFindAddress);
                uVar5 = iVar2 - 0x20c;
            }
            else {
                iVar3 = fcn_00199a38(iVar3 + 4,0xffffffff80080000,kCopy);
                uVar4 = iVar3 - 0x168;
            }
            bVar1 = uVar5 < uVar4;
        } while (uVar5 != uVar4);
        MGS3_RAM(u32, 0x001dc070) = uVar5;
    }
    return;
}

// @addr 0x00199b80
void fcn_00199b80(void)

{
    syscall(0);
    return;
}

// @addr 0x00199b90
//WARNING: Removing unreachable block (ram,0x00189f28)
//WARNING: Removing unreachable block (ram,0x00189f48)
//WARNING: Removing unreachable block (ram,0x00189f4c)
//WARNING: Removing unreachable block (ram,0x00189f68)
//WARNING: Removing unreachable block (ram,0x00189f84)
//WARNING: Removing unreachable block (ram,0x00189f70)
//WARNING: Removing unreachable block (ram,0x00189f8c)

u64 _InitSys(void)

{
    u8 *puVar1;
    int iVar2;
    
    supplement_crt0();
    InitSystemCallTableAddress();
    InitAlarm();
    InitTimer(2);
    StartTimerSystemTime();
    InitThread();
    InitExecPS2();
    InitTLBFunctions();
    MGS3_RAM(u32, 0x001dd020) = 0;
    MGS3_RAM(u32, 0x001dd024) = 0;
    puVar1 = 0x250508;
    iVar2 = 0x1ff;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + 1;
    } while (iVar2 != -1);
    return 0x250508;
}

// @addr 0x00199be8
void fcn_00199be8(void)

{
    syscall(0);
    return;
}

// @addr 0x00199bf8
void fcn_00199bf8(void)

{
    syscall(0);
    return;
}

// @addr 0x00199c08
u64 kCopy(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    
    uVar2 = arg3 >> 2;
    uVar3 = 0;
    if (uVar2 != 0) {
        do {
            uVar1 = *arg2;
            uVar3 = uVar3 + 1;
            arg2 = arg2 + 4;
            *arg1 = uVar1;
            arg1 = arg1 + 4;
        } while (uVar3 < uVar2);
    }
    return 0;
}

// @addr 0x00199c40
void fcn_00199c40(void)

{
    syscall(0);
    return;
}

// @addr 0x00199c50
bool PatchIsNeeded(void)

{
    int iVar1;
    u32 *puVar2;
    
    fcn_001908d0(puVar2);
    puVar2[1] = *puVar2 & 0xffff1fff | 0x2000;
    fcn_001908c0(iVar1);
    fcn_001908d0(iVar1);
    fcn_001908c0(puVar2);
    return (puVar2[1] >> 0xd & 7) == 0;
}

// @addr 0x00199cb8
void InitExecPS2(void)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    u32 *puVar4;
    u32 uVar5;
    u64 *puVar6;
    
    iVar2 = PatchIsNeeded();
    if (iVar2 != 0) {
        uVar5 = 2;
        puVar4 = 0x1dc848;
        fcn_00199be8(MGS3_RAM(u32, 0x001dc838),MGS3_RAM(u32, 0x001dc83c));
        fcn_00199bf8(0xffffffff80074000,0x1dc090,0x7a8);
        func_0x00190aa0(0);
        func_0x00190aa0(2);
        fcn_00199be8(MGS3_RAM(u32, 0x001dc840),MGS3_RAM(u32, 0x001dc844));
        uVar1 = MGS3_RAM(u32, 0x001dc848);
        while( true ) {
            uVar5 = uVar5 + 1;
            uVar3 = fcn_00199c40(uVar1);
            uVar1 = *puVar4;
            puVar4 = puVar4 + 8;
            fcn_00199be8(uVar1,uVar3);
            if (2 < uVar5) break;
            uVar1 = *puVar4;
        }
    }
    return;
}

// @addr 0x00199d68
void fcn_00199d68(void)

{
    syscall(0);
    return;
}

// @addr 0x00199d78
u64 kCopy(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u32 in_a2_lo;
    u32 uVar2;
    
    uVar2 = 0;
    if (in_a2_lo != 0) {
        do {
            uVar1 = *arg2;
            uVar2 = uVar2 + 1;
            arg2 = arg2 + 1;
            *arg1 = uVar1;
            arg1 = arg1 + 1;
        } while (uVar2 < in_a2_lo);
    }
    return 0;
}

// @addr 0x00199da8
void fcn_00199da8(void)

{
    syscall(0);
    return;
}

// @addr 0x00199db8
{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int *piVar6;
    
    iVar5 = MGS3_RAM(s32, 0x001dd3a0);
    iVar3 = iVar5 + 0x40;
    uVar2 = MGS3_RAM(u32, 0x001dc854);
    uVar1 = MGS3_RAM(u32, 0x001dc850);
    *piVar6 = iVar3;
    func_0x00199da8(uVar1,uVar2);
    if (0xf < arg2) {
        arg2 = 0xf;
    }
    func_0x00199d68(iVar5,piVar6,4);
    iVar4 = strlen(arg1);
    func_0x00199d68(*piVar6,arg1,iVar4 + 1);
    *piVar6 = *piVar6 + iVar4 + 1;
    if (0 < arg2) {
        do {
            iVar5 = iVar5 + 4;
            func_0x00199d68(iVar5,piVar6,4);
            arg2 = arg2 + -1;
            iVar4 = strlen(*arg3);
            uVar1 = *arg3;
            arg3 = arg3 + 4;
            func_0x00199d68(*piVar6,uVar1,iVar4 + 1);
            *piVar6 = *piVar6 + iVar4 + 1;
        } while (arg2 != 0);
    }
    return iVar3;
}

// @addr 0x00199ed0
void fcn_00199ed0(void)

{
    s64 iVar1;
    
    iVar1 = func_0x00190c80();
    if (iVar1 == 0x2000000) {
        InitTLB32MB();
    }
    else {
        func_0x00190c90();
    }
    return;
}

// @addr 0x00199ed8
void ExecPS2(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 *puVar1;
    
    SetArg(0x208b30,arg3,arg4);
    fcn_00199ed0();
    fcn_00190470(arg1,arg2,arg3,MGS3_RAM(s32, 0x001dd3a0) + 4);
    return;
}

// @addr 0x00199f48
void LoadExecPS2(s64 arg1,s64 arg2,s64 arg3)

{
    u64 *puVar1;
    
    SetArg(arg1,arg2,arg3);
    fcn_00199ed0();
    syscall(0);
    return;
}

// @addr 0x00199f90
void fcn_00199f90(s64 arg1)

{
    u64 *puVar1;
    
    fcn_00199ed0();
    syscall(0);
    return;
}

// @addr 0x00199fb8
void ExecOSD(s64 arg1,s64 arg2)

{
    u64 *puVar1;
    
    SetArg(0x208b30,arg1,arg2);
    fcn_00199ed0();
    syscall(0);
    return;
}

// @addr 0x0019a008
void fcn_0019a008(void)

{
    syscall(0);
    return;
}

// @addr 0x0019a018
void fcn_0019a018(void)

{
    syscall(0);
    return;
}

// @addr 0x0019a028
u64 kCopy(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    
    uVar2 = arg3 >> 2;
    uVar3 = 0;
    if (uVar2 != 0) {
        do {
            uVar1 = *arg2;
            uVar3 = uVar3 + 1;
            arg2 = arg2 + 4;
            *arg1 = uVar1;
            arg1 = arg1 + 4;
        } while (uVar3 < uVar2);
    }
    return 0;
}

// @addr 0x0019a060
void fcn_0019a060(void)

{
    syscall(0);
    return;
}

// @addr 0x0019a070
void InitAlarm(void)

{
    u32 uVar1;
    u64 uVar2;
    u32 *puVar3;
    u32 uVar4;
    u64 *puVar5;
    
    if ((MGS3_RAM(u32, 0x10001810) & 0x100) == 0) {
        uVar4 = 2;
        puVar3 = 0x1dcfd0;
        fcn_0019a008(MGS3_RAM(u32, 0x001dcfc0),MGS3_RAM(u32, 0x001dcfc4));
        fcn_0019a018(0xffffffff80076000,0x1dc858,0x740);
        fcn_0019a018(0x82000,0x1dcf98,0x28);
        fcn_00190aa0(0);
        fcn_00190aa0(2);
        fcn_0019a008(MGS3_RAM(u32, 0x001dcfc8),MGS3_RAM(u32, 0x001dcfcc));
        uVar1 = MGS3_RAM(u32, 0x001dcfd0);
        while( true ) {
            uVar4 = uVar4 + 1;
            uVar2 = fcn_0019a060(uVar1);
            uVar1 = *puVar3;
            puVar3 = puVar3 + 8;
            fcn_0019a008(uVar1,uVar2);
            if (7 < uVar4) break;
            uVar1 = *puVar3;
        }
    }
    return;
}

// @addr 0x0019a1e8
u32 InitTimer(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    int iVar5;
    u64 uVar6;
    u64 arg1_00;
    u64 *puVar7;
    
    if (MGS3_RAM(s32, 0x001dd008) < 0) {
        MGS3_RAM(u32, 0x001dd000) = 0;
        MGS3_RAM(u32, 0x001dd010) = 0;
        memset(0x24e100,0,0x2000);
        MGS3_RAM(u32, 0x001dd014) = 0x24e100;
        iVar4 = 0x250100;
        iVar2 = 0x7f;
        iVar5 = 0x2500c0;
        do {
            *iVar5 = iVar4;
            iVar2 = iVar2 + -1;
            iVar5 = iVar5 + -0x40;
            iVar4 = iVar4 + -0x40;
        } while (-1 < iVar2);
        MGS3_RAM(u32, 0x002500c0) = 0;
        func_0x0019b4b8();
        iVar3 = func_0x00190510(0xb,cbTimerHandler,0,0);
        if (iVar3 < 0) {
            uVar1 = 0x80009021;
        }
        else {
            MGS3_RAM(s32, 0x001dd008) = iVar3;
            iVar3 = DIntr();
            uVar6 = MGS3_RAM(s32, 0x10001010) & 0xfffffffffffffffcU | arg1;
            arg1_00 = uVar6 | 0x300;
            if ((uVar6 & 0x80) == 0) {
                arg1_00 = uVar6 | 0xf80;
                fcn_0019a1b8(0);
                fcn_0019a1d8(0xffff);
            }
            fcn_0019a1c8(arg1_00);
            func_0x00191368(0xb);
            uVar1 = 0;
            if (iVar3 != 0) {
                func_0x00199928();
                uVar1 = 0;
            }
        }
    }
    else {
        uVar1 = 0x80008001;
    }
    return uVar1;
}

// @addr 0x0019a340
u32 EndTimer(void)

{
    u32 uVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    if (MGS3_RAM(s32, 0x001dd008) < 0) {
        uVar1 = 0x80008001;
    }
    else if (MGS3_RAM(s32, 0x001dd010) == 0) {
        iVar2 = DIntr();
        iVar3 = func_0x00190520(0xb,MGS3_RAM(s32, 0x001dd008));
        if (iVar3 == 0) {
            func_0x00191300(0xb);
            func_0x0019a1c8(0xc00);
            func_0x0019a1b8(0);
        }
        MGS3_RAM(u32, 0x001dd000) = 0;
        MGS3_RAM(s32, 0x001dd008) = -1;
        if (iVar2 != 0) {
            func_0x00199928();
        }
        uVar1 = 0;
    }
    else {
        uVar1 = 0x80000010;
    }
    return uVar1;
}

// @addr 0x0019a3f8
u32 GetTimerPreScaleFactor(void)

{
    if (MGS3_RAM(s32, 0x001dd008) < 0) {
        return 0x80008001;
    }
    return MGS3_RAM(u32, 0x10001010) & 3;
}

// @addr 0x0019a428
u64 StartTimerSystemTime(void)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    if ((MGS3_RAM(s32, 0x10001010) & 0x80U) == 0) {
        fcn_0019a1c8(MGS3_RAM(s32, 0x10001010) & 0xfffffffffffff3ffU | 0x80);
        uVar2 = iGetTimerSystemTime();
        SetNextComp(uVar2);
        uVar2 = 0;
        if (iVar1 != 0) {
            func_0x00199928();
            uVar2 = 0;
        }
    }
    else {
        uVar2 = 1;
        if (iVar1 != 0) {
            func_0x00199928();
            uVar2 = 1;
        }
    }
    return uVar2;
}

// @addr 0x0019a4b8
u64 StopTimerSystemTime(void)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    if ((MGS3_RAM(u32, 0x10001010) & 0x80) == 0) {
        uVar2 = 0;
        if (iVar1 != 0) {
            func_0x00199928();
            uVar2 = 0;
        }
    }
    else {
        func_0x0019a1c8(MGS3_RAM(u32, 0x10001010) & 0xfffff37f);
        uVar2 = 1;
        if (iVar1 != 0) {
            func_0x00199928();
            uVar2 = 1;
        }
    }
    return uVar2;
}

// @addr 0x0019a6c8
void InsertAlarm(s64 arg1)

{
    int *piVar1;
    int iVar2;
    int *piVar3;
    
    piVar3 = NULL;
    iVar2 = MGS3_RAM(s32, 0x001dd018);
    do {
        piVar1 = iVar2;
        if (piVar1 == NULL) {
            *(arg1 + 4) = piVar3;
code_r0x0019a728:
            *arg1 = iVar2;
            iVar2 = arg1;
            if (piVar1 != NULL) {
                piVar1[1] = iVar2;
            }
            if (piVar3 != NULL) {
                *piVar3 = iVar2;
                return;
            }
            MGS3_RAM(s32, 0x001dd018) = iVar2;
            return;
        }
        if ((*(arg1 + 0x20) + *(arg1 + 0x10)) - *(arg1 + 0x18) < (*(piVar1 + 8) + *(piVar1 + 4)) - *(piVar1 + 6)) {
            *(arg1 + 4) = piVar3;
            goto code_r0x0019a728;
        }
        iVar2 = *piVar1;
        piVar3 = piVar1;
    } while( true );
}

// @addr 0x0019a750
{
    int iVar1;
    s64 iVar2;
    
    iVar1 = *arg1;
    iVar2 = iVar1;
    if (*(arg1 + 4) == NULL) {
        MGS3_RAM(s32, 0x001dd018) = iVar1;
    }
    else {
        **(arg1 + 4) = iVar1;
    }
    if (iVar2 == 0) {
        *(arg1 + 4) = 0;
    }
    else {
        *(iVar2 + 4) = *(arg1 + 4);
        *(arg1 + 4) = 0;
    }
    return iVar2;
}

// @addr 0x0019aa30
{
    u64 uVar1;
    s64 iVar2;
    s64 iVar3;
    
    iVar2 = 2;
    iVar3 = MGS3_RAM(s32, 0x001dd000);
    if ((MGS3_RAM(s32, 0x10001010) & 0x800U) != 0) {
        iVar3 = MGS3_RAM(s32, 0x001dd000) + 1;
    }
    uVar1 = MGS3_RAM(s32, 0x10001010) & 3;
    if (uVar1 == 0) {
        iVar2 = 0;
    }
    return (MGS3_RAM(u32, 0x10001000) | iVar3 << 0x10) << (iVar2 << uVar1);
}

// @addr 0x0019aa80
{
    s64 iVar1;
    u64 uVar2;
    s64 iVar3;
    s64 iVar4;
    u64 uVar5;
    u64 *puVar6;
    
    iVar1 = DIntr();
    iVar3 = 2;
    iVar4 = MGS3_RAM(s32, 0x001dd000);
    if ((MGS3_RAM(s32, 0x10001010) & 0x800U) != 0) {
        iVar4 = MGS3_RAM(s32, 0x001dd000) + 1;
    }
    uVar5 = MGS3_RAM(u32, 0x10001000);
    uVar2 = MGS3_RAM(s32, 0x10001010) & 3;
    if (uVar2 == 0) {
        iVar3 = 0;
    }
    if (iVar1 != 0) {
        func_0x00199928();
    }
    return (uVar5 | iVar4 << 0x10) << (iVar3 << uVar2);
}

// @addr 0x0019ab00
u32 iAllocTimerCounter(void)

{
    u32 uVar1;
    u32 *puVar2;
    
    puVar2 = MGS3_RAM(s32, 0x001dd014);
    if (puVar2 == NULL) {
        return 0x80008005;
    }
    uVar1 = MGS3_RAM(s32, 0x001dd014) << 4;
    MGS3_RAM(s32, 0x001dd014) = *puVar2;
    MGS3_RAM(s32, 0x001dd010) = MGS3_RAM(s32, 0x001dd010) + 1;
    puVar2[10] = 0;
    puVar2[3] = 0;
    *(puVar2 + 6) = 0;
    MGS3_RAM(u32, 0x001dd00c) = MGS3_RAM(u32, 0x001dd00c) + 1;
    puVar2[2] = (MGS3_RAM(u32, 0x001dd00c) & 0x1ff) << 1 | 1;
    return uVar1 | puVar2[2];
}

// @addr 0x0019ab70
u64 AllocTimerCounter(void)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    uVar2 = iAllocTimerCounter();
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return uVar2;
}

// @addr 0x0019abb8
u32 iFreeTimerCounter(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    int *arg1_00;
    u64 *puVar3;
    
    iVar2 = (arg1 >> 10) << 6;
    arg1_00 = iVar2;
    if ((arg1 < 0) || ((arg1 & 0x3ffU) != arg1_00[2])) {
        uVar1 = 0x80008002;
    }
    else if (MGS3_RAM(s32, 0x001dd01c) == arg1) {
        uVar1 = 0x80000010;
    }
    else {
        if ((arg1_00[3] & 2U) != 0) {
            UnlinkAlarm(arg1_00);
        }
        arg1_00[2] = 0;
        uVar1 = 0;
        arg1_00[3] = 0;
        *arg1_00 = MGS3_RAM(s32, 0x001dd014);
        MGS3_RAM(s32, 0x001dd010) = MGS3_RAM(s32, 0x001dd010) + -1;
        MGS3_RAM(s32, 0x001dd014) = iVar2;
    }
    return uVar1;
}

// @addr 0x0019ac58
u64 fcn_0019ac58(s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    uVar2 = iFreeTimerCounter(arg1);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return uVar2;
}

// @addr 0x0019aca8
u32 iGetTimerUsedUnusedCounters(s64 arg1,s64 arg2)

{
    if (MGS3_RAM(s32, 0x001dd008) < 0) {
        return 0x80008001;
    }
    if (arg1 != 0) {
        *arg1 = MGS3_RAM(s32, 0x001dd010);
    }
    if (arg2 != 0) {
        *arg2 = 0x80 - MGS3_RAM(s32, 0x001dd010);
    }
    return 0;
}

// @addr 0x0019acf8
u64 GetTimerUsedUnusedCounters(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    uVar2 = iGetTimerUsedUnusedCounters(arg1,arg2);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return uVar2;
}

// @addr 0x0019ad58
u32 iStartTimerCounter(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    s64 arg1_00;
    s64 arg1_01;
    u64 *puVar3;
    
    arg1_01 = (arg1 >> 10) << 6;
    if ((arg1 < 0) || ((arg1 & 0x3ffU) != *(arg1_01 + 8))) {
        uVar2 = 0x80008002;
    }
    else if (MGS3_RAM(s32, 0x001dd01c) == arg1) {
        uVar2 = 0x80000010;
    }
    else {
        uVar2 = 1;
        if ((*(arg1_01 + 0xc) & 1) == 0) {
            arg1_00 = iGetTimerSystemTime();
            uVar1 = *(arg1_01 + 0xc);
            *(arg1_01 + 0x10) = arg1_00;
            *(arg1_01 + 0xc) = uVar1 | 1;
            if ((uVar1 & 2) != 0) {
                InsertAlarm(arg1_01);
                SetNextComp(arg1_00);
            }
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x0019ae08
u64 fcn_0019ae08(s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    uVar2 = iStartTimerCounter(arg1);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return uVar2;
}

// @addr 0x0019ae58
u32 iStopTimerCounter(s64 arg1)

{
    u32 uVar1;
    u32 uVar2;
    s64 arg1_00;
    s64 arg1_01;
    u64 *puVar3;
    
    arg1_01 = (arg1 >> 10) << 6;
    if ((arg1 < 0) || ((arg1 & 0x3ffU) != *(arg1_01 + 8))) {
        uVar2 = 0x80008002;
    }
    else if (MGS3_RAM(s32, 0x001dd01c) == arg1) {
        uVar2 = 0x80000010;
    }
    else {
        uVar2 = 0;
        if ((*(arg1_01 + 0xc) & 1) != 0) {
            arg1_00 = iGetTimerSystemTime();
            uVar1 = *(arg1_01 + 0xc);
            *(arg1_01 + 0x18) = *(arg1_01 + 0x18) + (arg1_00 - *(arg1_01 + 0x10));
            *(arg1_01 + 0xc) = uVar1 & 0xfffffffe;
            if ((uVar1 & 2) != 0) {
                UnlinkAlarm(arg1_01);
                SetNextComp(arg1_00);
            }
            uVar2 = 1;
        }
    }
    return uVar2;
}

// @addr 0x0019af70
{
    s64 iVar1;
    s64 iVar2;
    s64 iVar3;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    iVar4 = (arg1 >> 10) << 6;
    iVar1 = DIntr();
    if (((arg1 < 0) || ((arg1 & 0x3ffU) != *(iVar4 + 8))) || (MGS3_RAM(s32, 0x001dd01c) == arg1)) {
        iVar5 = -1;
        if (iVar1 != 0) {
            fcn_00199928();
            iVar5 = -1;
        }
    }
    else {
        iVar5 = *(iVar4 + 0x18);
        if ((*(iVar4 + 0xc) & 1) == 0) {
            *(iVar4 + 0x18) = arg2;
        }
        else {
            iVar2 = iGetTimerSystemTime();
            iVar3 = *(iVar4 + 0x10);
            *(iVar4 + 0x18) = arg2;
            *(iVar4 + 0x10) = iVar2;
            iVar5 = iVar5 + (iVar2 - iVar3);
        }
        if (iVar1 != 0) {
            fcn_00199928();
        }
    }
    return iVar5;
}

// @addr 0x0019b040
{
    s64 iVar1;
    
    iVar1 = (arg1 >> 10) << 6;
    if ((-1 < arg1) && ((arg1 & 0x3ffU) == *(iVar1 + 8))) {
        if ((*(iVar1 + 0xc) & 1) != 0) {
            return *(iVar1 + 0x10) - *(iVar1 + 0x18);
        }
        return 0;
    }
    return -1;
}

// @addr 0x0019b0d8
{
    s64 iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar3 = (arg1 >> 10) << 6;
    if ((arg1 < 0) || ((arg1 & 0x3ffU) != *(iVar3 + 8))) {
        iVar2 = -1;
    }
    else {
        iVar2 = *(iVar3 + 0x18);
        if ((*(iVar3 + 0xc) & 1) != 0) {
            iVar1 = iGetTimerSystemTime();
            iVar2 = iVar2 + (iVar1 - *(iVar3 + 0x10));
        }
    }
    return iVar2;
}

// @addr 0x0019b198
u32 iSetTimerHandler(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    u32 unaff_gp_lo;
    u64 *puVar4;
    
    iVar3 = (arg1 >> 10) << 6;
    if ((arg1 < 0) || ((arg1 & 0x3ffU) != *(iVar3 + 8))) {
        uVar2 = 0x80008002;
    }
    else if (MGS3_RAM(s32, 0x001dd01c) == arg1) {
        uVar2 = 0x80000010;
    }
    else {
        uVar1 = *(iVar3 + 0xc);
        if ((uVar1 & 2) != 0) {
            UnlinkAlarm(iVar3);
            uVar1 = *(iVar3 + 0xc);
        }
        *(iVar3 + 0x28) = arg3;
        if (arg3 == 0) {
            *(iVar3 + 0xc) = uVar1 & 0xfffffffd;
        }
        else {
            *(iVar3 + 0x20) = arg2;
            *(iVar3 + 0xc) = uVar1 | 2;
            *(iVar3 + 0x2c) = unaff_gp_lo;
            *(iVar3 + 0x30) = arg4;
            if ((*(iVar3 + 0xc) & 1) != 0) {
                InsertAlarm(iVar3);
            }
        }
        iVar3 = iGetTimerSystemTime();
        SetNextComp(iVar3);
        uVar2 = 0;
    }
    return uVar2;
}

// @addr 0x0019b290
u64 SetTimerHandler(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    iVar1 = DIntr();
    uVar2 = iSetTimerHandler(arg1,arg2,arg3,arg4);
    if (iVar1 != 0) {
        fcn_00199928();
    }
    return uVar2;
}

// @addr 0x0019b3b8
{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    
    special2(arg1,0x8ca0000,0,0x19);
    uVar1 = (arg2 & 0xffffffffU) * 0x8ca0000;
    iVar4 = special2(0,0,0,0x10);
    uVar3 = special2(0,0,0,0x12);
    iVar2 = func_0x0019d020((uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff,1000000);
    return (iVar4 << 0x20 | uVar3 & 0xffffffff) + iVar2;
}

// @addr 0x0019b4b8
u64 fcn_0019b4b8(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    
    iVar3 = 0x3f;
    MGS3_RAM(u32, 0x00250500) = 0x250100;
    iVar2 = 0x250500;
    iVar1 = 0x2504f0;
    do {
        *iVar1 = iVar2;
        iVar3 = iVar3 + -1;
        iVar1 = iVar1 + -0x10;
        iVar2 = iVar2 + -0x10;
    } while (-1 < iVar3);
    MGS3_RAM(u32, 0x002504f0) = 0;
    return 0;
}

// @addr 0x0019b508
{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = (**(arg2 + 8))(arg2 << 4 | arg1 & 0xfeU | 1,noname_1,noname_2,*(arg2 + 0xc));
    if (iVar2 == 0) {
        iVar2 = -1;
        iVar1 = arg2;
        *arg2 = MGS3_RAM(s32, 0x00250500);
        MGS3_RAM(s32, 0x00250500) = iVar1;
        *(arg2 + 4) = 0;
    }
    return iVar2;
}

// @addr 0x0019b568
u32 SetTimerAlarm(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    s64 iVar3;
    int *piVar4;
    u64 *puVar5;
    
    if (arg2 == 0) {
        uVar2 = 0x80000016;
    }
    else {
        iVar3 = DIntr();
        iVar1 = MGS3_RAM(s32, 0x00250500);
        piVar4 = MGS3_RAM(s32, 0x00250500);
        if (piVar4 == NULL) {
            if (iVar3 != 0) {
                func_0x00199928();
            }
            uVar2 = 0x80008005;
        }
        else {
            MGS3_RAM(s32, 0x00250500) = *piVar4;
            uVar2 = AllocTimerCounter();
            if (uVar2 < 0) {
                *piVar4 = MGS3_RAM(s32, 0x00250500);
                MGS3_RAM(s32, 0x00250500) = iVar1;
                piVar4[1] = 0;
                if (iVar3 != 0) {
                    func_0x00199928();
                }
            }
            else {
                piVar4[2] = arg2;
                piVar4[3] = arg3;
                piVar4[1] = uVar2;
                SetTimerHandler(uVar2,arg1,0x19b508,piVar4);
                func_0x0019ae08(uVar2);
                if (iVar3 != 0) {
                    func_0x00199928();
                }
                uVar2 = iVar1 << 4 | uVar2 & 0xfe | 1;
            }
        }
    }
    return uVar2;
}

// @addr 0x0019b698
u32 iSetTimerAlarm(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 uVar2;
    int *piVar3;
    u64 *puVar4;
    
    iVar1 = MGS3_RAM(s32, 0x00250500);
    if (arg2 == 0) {
        uVar2 = 0x80000016;
    }
    else {
        piVar3 = MGS3_RAM(s32, 0x00250500);
        if (piVar3 == NULL) {
            uVar2 = 0x80008005;
        }
        else {
            MGS3_RAM(s32, 0x00250500) = *piVar3;
            uVar2 = iAllocTimerCounter();
            if (uVar2 < 0) {
                *piVar3 = MGS3_RAM(s32, 0x00250500);
                MGS3_RAM(s32, 0x00250500) = iVar1;
                piVar3[1] = 0;
            }
            else {
                piVar3[2] = arg2;
                piVar3[3] = arg3;
                piVar3[1] = uVar2;
                iSetTimerHandler(uVar2,arg1,0x19b508,piVar3);
                iStartTimerCounter(uVar2);
                uVar2 = iVar1 << 4 | uVar2 & 0xfe | 1;
            }
        }
    }
    return uVar2;
}

// @addr 0x0019b788
u32 ReleaseTimerAlarm(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    int *piVar4;
    u64 *puVar5;
    
    iVar3 = (arg1 >> 8) << 4;
    piVar4 = iVar3;
    iVar2 = DIntr();
    if ((arg1 < 0) || (((arg1 ^ piVar4[1]) & 0xffU) != 0)) {
        if (iVar2 != 0) {
            func_0x00199928();
        }
        uVar1 = 0x80008002;
    }
    else {
        func_0x0019ac58(piVar4[1]);
        *piVar4 = MGS3_RAM(s32, 0x00250500);
        MGS3_RAM(s32, 0x00250500) = iVar3;
        piVar4[1] = 0;
        uVar1 = 0;
        if (iVar2 != 0) {
            func_0x00199928();
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x0019b830
{
    s64 iVar1;
    int iVar2;
    int *piVar3;
    u64 *puVar4;
    
    iVar2 = (arg1 >> 8) << 4;
    piVar3 = iVar2;
    if ((arg1 < 0) || (((arg1 ^ piVar3[1]) & 0xffU) != 0)) {
        iVar1 = -0x7fff7ffe;
    }
    else {
        iVar1 = iFreeTimerCounter(piVar3[1]);
        if (iVar1 == 0) {
            *piVar3 = MGS3_RAM(s32, 0x00250500);
            MGS3_RAM(s32, 0x00250500) = iVar2;
            piVar3[1] = 0;
        }
    }
    return iVar1;
}

// @addr 0x0019ba60
{
    int iVar1;
    int *piVar2;
    int iVar3;
    int unaff_gp_lo;
    u64 *puVar4;
    
    if (noname_0 == 0) {
        iVar1 = MGS3_RAM(s32, 0x001dd020);
        iVar3 = MGS3_RAM(s32, 0x001dd024);
    }
    else {
        iVar1 = 0x250508;
        iVar3 = 0x20;
    }
    if (0 < iVar3) {
        do {
            piVar2 = iVar1;
            if (*piVar2 != 0) {
                unaff_gp_lo = piVar2[2];
                (**piVar2)(arg1,piVar2[1]);
            }
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + 0x10;
        } while (iVar3 != 0);
    }
    return unaff_gp_lo;
}

// @addr 0x0019bb08
void sceDeci2Open(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_a2_lo;
    u32 *puVar1;
    
    puVar1[1] = in_a1_lo;
    *puVar1 = arg1 & 0xffff;
    puVar1[2] = in_a2_lo;
    puVar1[3] = 0x20250708;
    fcn_00190c50(1,puVar1);
    return;
}

// @addr 0x0019bb50
void sceDeci2Close(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(2,puVar1);
    return;
}

// @addr 0x0019bb78
void sceDeci2ReqSend(u64 noname_0,s64 arg1)

{
    u32 *puVar1;
    
    *puVar1 = noname_0;
    puVar1[1] = arg1;
    fcn_00190c50(3,puVar1);
    return;
}

// @addr 0x0019bba8
void sceDeci2Poll(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(4,puVar1);
    return;
}

// @addr 0x0019bc00
void sceDeci2GrpClose(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(0x21,puVar1);
    return;
}

// @addr 0x0019bc28
void sceDeci2ExRecv(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 *puVar1;
    
    *puVar1 = noname_0;
    puVar1[1] = arg1;
    puVar1[2] = arg2 & 0xffff;
    fcn_00190c50(0xfffffffffffffffb,puVar1);
    return;
}

// @addr 0x0019bc60
void sceDeci2ExSend(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 *puVar1;
    
    *puVar1 = noname_0;
    puVar1[1] = arg1;
    puVar1[2] = arg2 & 0xffff;
    fcn_00190c50(0xfffffffffffffffa,puVar1);
    return;
}

// @addr 0x0019bc98
void sceDeci2ExReqSend(u64 noname_0,s64 arg1)

{
    u32 *puVar1;
    
    *puVar1 = noname_0;
    puVar1[1] = arg1;
    fcn_00190c50(0xfffffffffffffff9,puVar1);
    return;
}

// @addr 0x0019bcc8
void sceDeci2ExLock(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(0xfffffffffffffff8,puVar1);
    return;
}

// @addr 0x0019bcf0
void sceDeci2ExUnLock(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(0xfffffffffffffff7,puVar1);
    return;
}

// @addr 0x0019bd18
void kputs(u32 param_1)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    fcn_00190c50(0x10,puVar1);
    return;
}

// @addr 0x0019bd40
{
    u64 *puVar1;
    
    MGS3_RAM(u32, 0x001dd358) = arg1;
    fcn_001904d0(1,_kTLBException);
    fcn_001904d0(2,_kTLBException);
    fcn_001904d0(3,_kTLBException);
    return arg1;
}

// @addr 0x0019bda0
u32 SetDebugHandler(s64 arg1)

{
    u32 uVar1;
    u32 *puVar2;
    u32 uVar3;
    u32 in_a1_lo;
    u64 *puVar4;
    
    uVar3 = arg1 - 1;
    if (uVar3 < 0xd) {
        puVar2 = arg1 * 4 + 0x1dd360;
        uVar1 = *puVar2;
        *puVar2 = in_a1_lo;
        if (uVar3 < 3) {
            fcn_001904d0(arg1,_kDebugException);
        }
        else {
            func_0x001904e0(arg1,_kDebugException);
        }
    }
    else {
        uVar1 = 0xffffffff;
    }
    return uVar1;
}

// @addr 0x0019be28
void fcn_0019be28(void)

{
    syscall(0);
    return;
}

// @addr 0x0019be38
u64 kCopy(s64 arg1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    
    uVar2 = arg3 >> 2;
    uVar3 = 0;
    if (uVar2 != 0) {
        do {
            uVar1 = *arg2;
            uVar3 = uVar3 + 1;
            arg2 = arg2 + 4;
            *arg1 = uVar1;
            arg1 = arg1 + 4;
        } while (uVar3 < uVar2);
    }
    return 0;
}

// @addr 0x0019be70
void fcn_0019be70(void)

{
    syscall(0);
    return;
}

// @addr 0x0019be80
void fcn_0019be80(void)

{
    syscall(0);
    return;
}

// @addr 0x0019be90
void InitTLBFunctions(void)

{
    u32 uVar1;
    u64 uVar2;
    u32 *puVar3;
    u32 uVar4;
    u64 *puVar5;
    
    uVar4 = 3;
    puVar3 = 0x1dd3c0;
    fcn_0019be80(MGS3_RAM(u32, 0x001dd3a8),MGS3_RAM(u32, 0x001dd3ac));
    fcn_0019be28(0xffffffff80075000,0x1dd028,0x330);
    fcn_00190aa0(0);
    fcn_00190aa0(2);
    fcn_0019be80(MGS3_RAM(u32, 0x001dd3b0),MGS3_RAM(u32, 0x001dd3b4));
    fcn_0019be80(MGS3_RAM(u32, 0x001dd3b8),MGS3_RAM(u32, 0x001dd3bc));
    uVar1 = MGS3_RAM(u32, 0x001dd3c0);
    while( true ) {
        uVar4 = uVar4 + 1;
        uVar2 = fcn_0019be70(uVar1);
        uVar1 = *puVar3;
        puVar3 = puVar3 + 8;
        fcn_0019be80(uVar1,uVar2);
        if (7 < uVar4) break;
        uVar1 = *puVar3;
    }
    MGS3_RAM(u32, 0x001dd3a0) = fcn_0019be70(3);
    return;
}

// @addr 0x0019bf78
void fcn_0019bf78(void)

{
    syscall(0);
    return;
}

// @addr 0x0019bf88
u64 SetTLBEntry(s64 arg1)

{
    u64 uVar1;
    
    if (arg1 - 0xdU < 0x23) {
        uVar1 = func_0x0019bf78();
    }
    else {
        uVar1 = 0xffffffffffffffff;
    }
    return uVar1;
}

// @addr 0x0019c058
{
    u32 *puVar1;
    u32 *puVar2;
    u32 *puVar3;
    u32 uVar4;
    int iVar5;
    u32 *puVar6;
    s64 iVar7;
    s64 iVar8;
    s64 iVar9;
    u64 *puVar10;
    
    iVar5 = MGS3_RAM(s32, 0x001dd658) + MGS3_RAM(s32, 0x001dd65c);
    func_0x00193350("# TLB spad=0 kernel=1:%d default=%d:%d extended=%d:%d\n",MGS3_RAM(s32, 0x001dd658) + -1,
                    MGS3_RAM(s32, 0x001dd658),iVar5 + -1,iVar5,iVar5 + MGS3_RAM(s32, 0x001dd660) + -1);
    setCopReg(0,Wired,0);
    SYNC(0x10);
    iVar8 = MGS3_RAM(s32, 0x001dd658);
    iVar9 = 0;
    if (0x30 < iVar8) {
        func_0x00193350("# TLB over flow (1)");
        func_0x00199f90(1);
    }
    puVar6 = MGS3_RAM(s32, 0x001dd668);
    if (iVar9 < iVar8) {
        uVar4 = *puVar6;
        while( true ) {
            puVar1 = puVar6 + 1;
            puVar2 = puVar6 + 2;
            puVar3 = puVar6 + 3;
            puVar6 = puVar6 + 0x10;
            fcn_0019bf78(iVar9,uVar4,*puVar1,*puVar2,*puVar3);
            iVar9 = iVar9 + 1;
            if (iVar8 <= iVar9) break;
            uVar4 = *puVar6;
        }
    }
    iVar8 = iVar9 + MGS3_RAM(s32, 0x001dd65c);
    if (0x30 < iVar8) {
        func_0x00193350("# TLB over flow (2)");
        func_0x00199f90(1);
    }
    puVar6 = MGS3_RAM(s32, 0x001dd66c);
    if (iVar9 < iVar8) {
        uVar4 = *puVar6;
        while( true ) {
            puVar1 = puVar6 + 1;
            puVar2 = puVar6 + 2;
            puVar3 = puVar6 + 3;
            puVar6 = puVar6 + 0x10;
            fcn_0019bf78(iVar9,uVar4,*puVar1,*puVar2,*puVar3);
            iVar9 = iVar9 + 1;
            if (iVar8 <= iVar9) break;
            uVar4 = *puVar6;
        }
    }
    MGS3_RAM(s32, 0x001dd664) = iVar9;
    setCopReg(0,Wired,iVar9);
    SYNC(0x10);
    if (0 < MGS3_RAM(s32, 0x001dd660)) {
        iVar8 = MGS3_RAM(s32, 0x001dd664) + MGS3_RAM(s32, 0x001dd660);
        if (0x30 < iVar8) {
            func_0x00193350("# TLB over flow (3)");
            func_0x00199f90(1);
        }
        puVar6 = MGS3_RAM(s32, 0x001dd670);
        if (iVar9 < iVar8) {
            uVar4 = *puVar6;
            while( true ) {
                puVar1 = puVar6 + 1;
                puVar2 = puVar6 + 2;
                puVar3 = puVar6 + 3;
                puVar6 = puVar6 + 0x10;
                fcn_0019bf78(iVar9,uVar4,*puVar1,*puVar2,*puVar3);
                iVar9 = iVar9 + 1;
                if (iVar8 <= iVar9) break;
                uVar4 = *puVar6;
            }
        }
    }
    iVar5 = iVar9 * 0x2000;
    iVar8 = iVar5;
    if (iVar9 < 0x30) {
        iVar5 = iVar5 + -0x20000000;
        do {
            iVar7 = iVar9 + 1;
            fcn_0019bf78(iVar9,0,iVar5,0,0);
            iVar5 = iVar5 + 0x2000;
            iVar9 = iVar7;
        } while (iVar7 < 0x30);
    }
    return iVar8;
}

// @addr 0x0019c5e0
u64 __muldi3(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 uVar2;
    u64 uVar3;
    
    special2(arg1,arg2,0,0x19);
    uVar3 = special2(arg1 >> 0x20,arg2,0,0);
    uVar1 = special2(0,0,0,0x30);
    uVar2 = special2(uVar1,0,0xe,0x29);
    return uVar2 & 0xffffffff | (uVar2 >> 0x20) + uVar3 << 0x20;
}

// @addr 0x0019c630
{
    s64 iVar1;
    u64 uVar2;
    u64 uVar3;
    s64 iVar4;
    u64 *puVar5;
    
    iVar1 = dpcmp(arg1,0);
    iVar4 = 0;
    if (-1 < iVar1) {
        uVar2 = func_0x00185e40(arg1,0x3df0000000000000);
        uVar3 = dptoul(uVar2);
        iVar4 = uVar3 << 0x20;
        if (iVar4 < 0) {
            uVar2 = __floatdidf((uVar3 & 0xffffffff) << 0x1f);
            uVar2 = func_0x00185d80(uVar2,uVar2);
        }
        else {
            uVar2 = __floatdidf(iVar4);
        }
        uVar2 = dpsub(arg1,uVar2);
        iVar1 = dpcmp(uVar2,0);
        if (iVar1 < 0) {
            uVar2 = dpsub(0);
            uVar3 = dptoul(uVar2);
            uVar3 = -(uVar3 & 0xffffffff);
        }
        else {
            uVar3 = dptoul(uVar2,uVar2);
            uVar3 = uVar3 & 0xffffffff;
        }
        iVar4 = iVar4 + uVar3;
    }
    return iVar4;
}

// @addr 0x0019c738
{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 uVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar1 = fptodp();
    iVar2 = dpcmp(uVar1,0);
    iVar5 = 0;
    if (-1 < iVar2) {
        uVar3 = func_0x00185e40(uVar1,0x3df0000000000000);
        uVar4 = dptoul(uVar3);
        iVar5 = uVar4 << 0x20;
        if (iVar5 < 0) {
            uVar3 = __floatdidf((uVar4 & 0xffffffff) << 0x1f);
            uVar3 = func_0x00185d80(uVar3,uVar3);
        }
        else {
            uVar3 = __floatdidf(iVar5);
        }
        uVar1 = dpsub(uVar1,uVar3);
        iVar2 = dpcmp(uVar1,0);
        if (iVar2 < 0) {
            uVar1 = dpsub(0);
            uVar4 = dptoul(uVar1);
            uVar4 = -(uVar4 & 0xffffffff);
        }
        else {
            uVar4 = dptoul(uVar1,uVar1);
            uVar4 = uVar4 & 0xffffffff;
        }
        iVar5 = iVar5 + uVar4;
    }
    return iVar5;
}

// @addr 0x0019c848
u64 __moddi3(s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = 0;
    if (arg1 >> 0x20 < 0) {
        iVar2 = -1;
        arg1 = CONCAT44(-(-arg1 != 0) - (arg1 >> 0x20),-arg1);
    }
    if (arg2 >> 0x20 < 0) {
        arg2 = CONCAT44(-(-arg2 != 0) - (arg2 >> 0x20),-arg2);
    }
    func_0x0019c978(arg1,arg2,puVar3);
    if (iVar2 != 0) {
        iVar1 = -*puVar3;
        *puVar3 = CONCAT44(-(iVar1 != 0) - (*puVar3 >> 0x20),iVar1);
    }
    return *puVar3;
}

// @addr 0x0019d6e0
void fptodp(u32 param_1)

{
    u32 *puVar1;
    
    puVar1[4] = param_1;
    __unpack_f(/* sp */ 0 + -0x20,puVar1);
    __make_dp(*puVar1,puVar1[1],puVar1[2],puVar1[3] << 0x1e);
    return;
}

// @addr 0x0019d720
void dpdiv(u64 param_1,u64 param_2)

{
    u64 uVar1;
    int iVar2;
    s64 iVar3;
    
    iVar3 = iVar2 + -0x60;
    *(iVar3 + 0x40) = param_1;
    *(iVar3 + 0x48) = param_2;
    __unpack_d(iVar2 + -0x20,iVar3);
    __unpack_d(iVar2 + -0x18,iVar2 + -0x40);
    uVar1 = _fpdiv_parts(iVar3,iVar2 + -0x40);
    fcn_00187b38(uVar1);
    return;
}

// @addr 0x0019d778
{
    u32 uVar1;
    u32 uVar2;
    bool bVar3;
    s64 iVar4;
    u64 uVar5;
    u64 uVar6;
    u64 uVar7;
    int iVar8;
    u64 uVar9;
    
    uVar1 = *arg1;
    iVar4 = arg1;
    if ((1 < uVar1) && (uVar2 = *arg2, iVar4 = arg2, 1 < uVar2)) {
        *(arg1 + 4) = *(arg1 + 4) ^ *(arg2 + 4);
        if ((uVar1 == 4) || (uVar1 == 2)) {
            if (uVar1 == uVar2) {
                return 0x207908;
            }
            return arg1;
        }
        if (uVar2 == 4) {
            *(arg1 + 0x10) = 0;
            *(arg1 + 8) = 0;
            return arg1;
        }
        if (uVar2 == 2) {
            *arg1 = 4;
            return arg1;
        }
        uVar5 = *(arg2 + 0x10);
        iVar8 = *(arg1 + 8) - *(arg2 + 8);
        uVar7 = *(arg1 + 0x10);
        *(arg1 + 8) = iVar8;
        bVar3 = false;
        if (uVar7 < uVar5) {
            uVar7 = uVar7 << 1;
            *(arg1 + 8) = iVar8 + -1;
            bVar3 = uVar7 < uVar5;
        }
        uVar6 = 0;
        uVar9 = 0x1000000000000000;
        do {
            if (bVar3) {
                uVar7 = uVar7 << 1;
            }
            else {
                uVar6 = uVar6 | uVar9;
                uVar7 = (uVar7 - uVar5) * 2;
            }
            uVar9 = uVar9 >> 1;
            bVar3 = uVar7 < uVar5;
        } while (uVar9 != 0);
        *(arg1 + 0x10) = uVar6;
        iVar4 = arg1;
    }
    return iVar4;
}

// @addr 0x0019d870
void dpcmp(u64 param_1,u64 param_2)

{
    int iVar1;
    s64 iVar2;
    
    iVar2 = iVar1 + -0x60;
    *(iVar2 + 0x40) = param_1;
    *(iVar2 + 0x48) = param_2;
    __unpack_d(iVar1 + -0x20,iVar2);
    __unpack_d(iVar1 + -0x18,iVar1 + -0x40);
    __fpcmp_parts_d(iVar2,iVar1 + -0x40);
    return;
}

// @addr 0x0019d8c0
{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    u32 *puVar4;
    
    *(puVar4 + 8) = param_1;
    __unpack_d(/* sp */ 0 + -0x20,puVar4);
    uVar1 = *puVar4;
    if (uVar1 == 2) {
        return 0;
    }
    if (uVar1 < 2) {
        return 0;
    }
    uVar2 = puVar4[2];
    if (uVar1 != 4) {
        if (uVar2 < 0) {
            return 0;
        }
        if (uVar2 < 0x1f) {
            iVar3 = *(puVar4 + 4) >> 0x3c - uVar2;
            if (puVar4[1] == 0) {
                return iVar3;
            }
            return -iVar3;
        }
    }
    iVar3 = -0x80000000;
    if (puVar4[1] == 0) {
        iVar3 = 0x7fffffff;
    }
    return iVar3;
}

// @addr 0x0019d960
void __make_dp(u32 param_1,u32 param_2,u32 param_3,u64 param_4)

{
    u32 *puVar1;
    
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(puVar1 + 4) = param_4;
    fcn_00187b38(puVar1);
    return;
}

// @addr 0x0019d990
u32 dptoul(u64 param_1)

{
    u32 uVar1;
    u32 uVar2;
    u32 *puVar3;
    
    *(puVar3 + 8) = param_1;
    __unpack_d(/* sp */ 0 + -0x20,puVar3);
    uVar1 = *puVar3;
    uVar2 = 0;
    if ((((uVar1 != 2) && (1 < uVar1)) && (puVar3[1] == 0)) && (uVar2 = 0xffffffff, uVar1 != 4)) {
        uVar1 = puVar3[2];
        uVar2 = 0;
        if ((-1 < uVar1) && (uVar2 = 0xffffffff, uVar1 < 0x20)) {
            if (uVar1 < 0x3d) {
                uVar2 = *(puVar3 + 4) >> 0x3c - uVar1;
            }
            else {
                uVar2 = *(puVar3 + 4) << uVar1 - 0x3c;
            }
        }
    }
    return uVar2;
}

// @addr 0x0019da30
void __floatdidf(s64 arg1)

{
    u64 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar1 = litodp(arg1 >> 0x20);
    uVar1 = fcn_00185e40(uVar1,0x40f0000000000000);
    uVar1 = fcn_00185e40(uVar1,0x40f0000000000000);
    uVar2 = litodp(arg1);
    if (arg1 < 0) {
        uVar2 = fcn_00185d80(uVar2,0x41f0000000000000);
    }
    fcn_00185d80(uVar1,uVar2);
    return;
}

// @addr 0x0019dac8
{
    u32 uVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    uVar1 = *arg1;
    if ((uVar1 < 2) || (uVar2 = *arg2, uVar2 < 2)) {
        return 1;
    }
    if ((uVar1 == 4) && (uVar2 == 4)) {
        return *(arg2 + 4) - *(arg1 + 4);
    }
    if (uVar1 == 4) {
        iVar4 = *(arg1 + 4);
code_r0x0019db64:
        iVar3 = -1;
        iVar5 = 1;
        goto code_r0x0019db50;
    }
    if (uVar2 == 4) {
code_r0x0019db44:
        iVar4 = *(arg2 + 4);
    }
    else {
        if (uVar1 == 2) {
            if (uVar2 == 2) {
                return 0;
            }
            goto code_r0x0019db44;
        }
        iVar4 = *(arg1 + 4);
        if ((uVar2 == 2) || (iVar3 = -1, iVar4 != *(arg2 + 4))) goto code_r0x0019db64;
        iVar5 = 1;
        if (*(arg2 + 8) < *(arg1 + 8)) goto code_r0x0019db50;
        if (*(arg2 + 8) <= *(arg1 + 8)) {
            iVar5 = 1;
            if (*(arg2 + 0x10) < *(arg1 + 0x10)) goto code_r0x0019db50;
            if (*(arg2 + 0x10) <= *(arg1 + 0x10)) {
                return 0;
            }
        }
    }
    iVar3 = 1;
    iVar5 = -1;
code_r0x0019db50:
    if (iVar4 == 0) {
        iVar3 = iVar5;
    }
    return iVar3;
}

// @addr 0x0019dbc8
u32 fcn_0019dbc8(void)

{
    return MGS3_RAM(u32, 0x001dbb30);
}

// @addr 0x0019de38
void fcn_0019de38(void)

{
    fcn_00100318();
    fcn_00187d58();
    return;
}

// @addr 0x0019de5c
void fcn_0019de5c(void)

{
    fcn_00100278();
    return;
}

// @addr 0x001dc090
u32 fcn_001dc090(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    u64 *puVar3;
    
    func_0x000741e8(0xffffffff80074700,0x26);
    iVar1 = -0x7ff8b880;
    uVar2 = 0;
    do {
        if (arg1 == *iVar1) {
            uVar2 = iVar1[1];
            if (arg1 != -0x3bfe) {
                return uVar2;
            }
            return uVar2 >> 2 & 0x3ffffff | 0xc000000;
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 8;
    } while (uVar2 < 5);
    return 0;
}

// @addr 0x001dc858
{
    int iVar1;
    u32 uVar2;
    
    uVar2 = 0;
    iVar1 = -0x7ff898f0;
    do {
        uVar2 = uVar2 + 1;
        if (param_1 == *iVar1) {
            return iVar1[1];
        }
        iVar1 = iVar1 + 8;
    } while (uVar2 < 6);
    return 0;
}

// @addr 0x001dd028
{
    int iVar1;
    u32 uVar2;
    
    uVar2 = 0;
    iVar1 = -0x7ff8ad00;
    do {
        uVar2 = uVar2 + 1;
        if (param_1 == *iVar1) {
            return iVar1[1];
        }
        iVar1 = iVar1 + 8;
    } while (uVar2 < 6);
    return 0;
}
