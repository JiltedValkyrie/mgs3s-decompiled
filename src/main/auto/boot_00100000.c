/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.
 * Contains 159 functions (zero unaff_/in_ra/stack0x boilerplate).
 */
#include "mgs3_types.h"

// @addr 0x00100268
void fcn_00100268(s64 arg1)

{
    u64 *puVar1;
    
    fcn_00199ed0();
    syscall(0);
    return;
}

// @addr 0x00100270
void fcn_00100270(void)

{
    code *pcVar1;
    u64 *puVar2;
    
    syscall(0);
    if (cRam0000000000208c00 == '\0') {
        pcVar1 = *MGS3_RAM(s32, 0x001c5e84);
        if (pcVar1 != NULL) {
            do {
                MGS3_RAM(s32, 0x001c5e84) = MGS3_RAM(s32, 0x001c5e84) + 4;
                (*pcVar1)();
                pcVar1 = *MGS3_RAM(s32, 0x001c5e84);
            } while (pcVar1 != NULL);
        }
        func_0x001866a0(0x1dd684);
        cRam0000000000208c00 = '\x01';
    }
    return;
}

// @addr 0x00100278
void fcn_00100270(void)

{
    code *pcVar1;
    u64 *puVar2;
    
    syscall(0);
    if (cRam0000000000208c00 == '\0') {
        pcVar1 = *MGS3_RAM(s32, 0x001c5e84);
        if (pcVar1 != NULL) {
            do {
                MGS3_RAM(s32, 0x001c5e84) = MGS3_RAM(s32, 0x001c5e84) + 4;
                (*pcVar1)();
                pcVar1 = *MGS3_RAM(s32, 0x001c5e84);
            } while (pcVar1 != NULL);
        }
        func_0x001866a0(0x1dd684);
        cRam0000000000208c00 = '\x01';
    }
    return;
}

// @addr 0x00100390
void fcn_00100390(void)

{
    
    sceDevVif0Reset();
    sceDevVif1Reset();
    func_0x001837b8();
    func_0x00183cf0();
    sceDmaReset(1);
    sceSifInitRpc(0);
    func_0x00100518();
    func_0x00100640(0xd20000);
    func_0x00170ce8();
    sceGsResetGraph(0,1,3,0);
    sceGsResetPath();
    func_0x001459b0();
    MGS3_RAM(u32, 0x10000810) = 0x83;
    MGS3_RAM(u32, 0x10000800) = 0;
    func_0x00120808();
    func_0x00100910(*MGS3_RAM(s32, 0x0025196c));
    func_0x00145828();
    func_0x00155c08();
    func_0x00125ac0();
    func_0x001624e8();
    func_0x00163078();
    func_0x0016c7f0();
    func_0x001747a0(0x1000000,0,0,0);
    func_0x001747a0(0x4000006,0,0,0);
    func_0x00104458();
    func_0x001226f0();
    do {
        func_0x00121cd0();
    } while( true );
}

// @addr 0x001004b8
void fcn_001004b8(u32 param_1,u32 param_2)

{
    
    MGS3_RAM(u32, 0x0025196c) = param_2;
    MGS3_RAM(u32, 0x00251970) = param_1;
    MGS3_RAM(u32, 0x001c5e88) = func_0x00190710();
    func_0x00170ac0("MGS/MAIN",0x100390,0x12,0x208c30,0x4000,0);
    do {
        func_0x00190740();
    } while( true );
}

// @addr 0x00100518
u32 fcn_00100518(void)

{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 iVar4;
    u64 uVar5;
    u64 *puVar6;
    u32 *puVar7;
    u64 uVar8;
    
    sceCdInit(0);
    sceCdMmode(2);
    do {
        iVar4 = sceSifRebootIop("cdrom0:\\MODULES\\IOPRP300.IMG;1");
    } while (iVar4 == 0);
    do {
        iVar4 = sceSifSyncIop();
    } while (iVar4 == 0);
    sceSifInitRpc(0);
    sceCdInit(0);
    sceFsReset();
    uVar5 = *puVar6;
    uVar8 = puVar6[1];
    *(puVar7 + 4) = uVar5;
    *(puVar7 + 0x10) = uVar8;
    iVar4 = _sceCd_scmd_prechk(0x22);
    if (iVar4 == 0) {
        uVar3 = 0;
    }
    else {
        MGS3_RAM(u32, 0x001daf00) = 2;
        sceSifWriteBackDCache(0x1daf00,4);
        uVar2 = MGS3_RAM(u32, 0x001db470);
        uVar1 = MGS3_RAM(u32, 0x001db46c);
        uVar3 = MGS3_RAM(u32, 0x001db468);
        *puVar7 = 0;
        iVar4 = sceSifCallRpc(0x1db440,uVar3,0,0x1daf00,uVar1,0x1daac0,uVar2,0);
        uVar3 = MGS3_RAM(u32, 0x201daac0);
        if (iVar4 < 0) {
            func_0x00190840(MGS3_RAM(u32, 0x001d98ec));
            uVar3 = 0;
        }
        else {
            func_0x00190840(MGS3_RAM(u32, 0x001d98ec));
        }
    }
    return uVar3;
}

// @addr 0x00100588
void fcn_00100588(s64 arg1,s64 arg2)

{
    s64 iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    do {
        iVar1 = sceOpen(arg1,1);
        if (-1 < iVar1) {
            iVar2 = sceLseek(iVar1,0,2);
            sceLseek(iVar1,0,0);
            iVar3 = sceRead(iVar1,arg2,iVar2);
            sceClose(iVar1);
            if (iVar3 == iVar2) {
                syscall(0);
                return;
            }
        }
        DelayThread(500000);
    } while( true );
}

// @addr 0x00100640
void fcn_00100640(s64 arg1)

{
    s64 iVar1;
    char *s;
    
    sprintf(s,0x205180,arg1);
    fcn_00100588("cdrom0:\\MODULES\\MODULE.IPK;1",arg1);
    do {
        iVar1 = fcn_001992b8("cdrom0:\\MODULES\\PLD.IRX;1",9,s,/* sp */ 0 + -0x30);
    } while (iVar1 < 0);
    return;
}

// @addr 0x00100738
void fcn_00100738(s64 arg1)

{
    char cVar1;
    char cVar2;
    
    cVar1 = *arg1;
    while (cVar1 != '\0') {
        cVar2 = cVar1 + -0x20;
        if ((*(cVar1 + 0x208088) & 2) == 0) {
            cVar2 = cVar1;
        }
        *arg1 = cVar2;
        if (cVar2 == '/') {
            *arg1 = '\\';
        }
        arg1 = arg1 + 1;
        cVar1 = *arg1;
    }
    return;
}

// @addr 0x001007a8
void fcn_001007a8(s64 arg1)

{
    u8 uVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    int iVar5;
    s64 iVar6;
    
    func_0x001716d8();
    iVar5 = *arg1;
    do {
        if (iVar5 == 0) {
            return;
        }
        iVar5 = MGS3_RAM(s32, 0x00252518);
        if (3 < MGS3_RAM(s32, 0x00252518)) {
            iVar5 = 3;
        }
        uVar2 = *(iVar5 * 4 + arg1);
        if (*(arg1 + 0x15) == MGS3_RAM(u32, 0x001c5f70)) {
            uVar1 = *(arg1 + 0x14);
            if (uVar1 == 1) {
                uVar4 = 0x2051c8;
code_r0x001008d0:
                sprintf(iVar6,uVar4,uVar2);
            }
            else if (uVar1 < 2) {
                if (uVar1 == 0) {
                    sprintf(iVar6,"cdrom0:\\MGS\\%s;1",uVar2);
                    fcn_00100738(/* sp */ 0 + -0x89);
                    *(iVar6 + 5) = *(arg1 + 0x15) + '0';
                }
            }
            else if (uVar1 == 2) {
                uVar4 = 0x2051d8;
                goto code_r0x001008d0;
            }
            do {
                iVar3 = func_0x00171650(iVar6);
                *(arg1 + 0x10) = iVar3;
            } while (iVar3 == -1);
        }
        arg1 = arg1 + 0x18;
        iVar5 = *arg1;
    } while( true );
}

// @addr 0x001024c8
void fcn_001024c8(void)

{
    s64 iVar1;
    
    *(iVar1 + 4) = 1;
    *(iVar1 + 8) = 1;
    MGS3_RAM(u32, 0x0020ce30) = fcn_00190820(iVar1);
    return;
}

// @addr 0x001024f8
//WARNING: Possible PIC construction at 0x00102660: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00102668)
//WARNING: Removing unreachable block (ram,0x00102690)
//WARNING: Removing unreachable block (ram,0x00102694)
//WARNING: Removing unreachable block (ram,0x001026ac)

void fcn_001024f8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    int *piVar7;
    int iVar8;
    int *piVar9;
    int *piVar10;
    u32 uVar11;
    int *piVar12;
    u64 *puVar13;
    
    iVar5 = *(arg1 + 4);
    piVar9 = iVar5;
    uVar11 = *arg1;
    *(arg2 + 0x20) = iVar5;
    *(arg2 + 4) = uVar11;
    if ((*(arg2 + 0x34) == 0) && (*(arg2 + 0x30) == 0)) {
        piVar12 = *(arg2 + 0x24);
        while( true ) {
            iVar6 = piVar12 + piVar12[1];
            piVar7 = iVar6;
            if (iVar5 + -0x10 < piVar7) break;
            if (*piVar7 == 0xf0) {
                iVar5 = piVar7[3];
                if (iVar5 == 0) {
                    *(arg2 + 0x24) = iVar6;
                    *(arg2 + 0x30) = 1;
                    *(arg1 + 0x10) = *(arg1 + 8);
                    goto code_r0x00102540;
                }
                uVar4 = *(arg2 + 0x10);
                *(arg2 + 0x20) = iVar6;
                *(arg2 + 4) = *(arg2 + 0x40) + iVar5;
                iVar8 = *(arg1 + 0x10);
                *(arg1 + 8) = iVar8;
                if (iVar6 + 0x800U <= uVar4) {
                    iVar5 = *(arg1 + 8);
                    goto code_r0x001025e0;
                }
                uVar11 = *(arg2 + 8);
                *(arg2 + 0x10) = iVar6;
                *piVar7 = 0xff;
                *(arg1 + 4) = uVar11;
                *(arg2 + 0x24) = uVar11;
                *(arg2 + 0x20) = uVar11;
                goto code_r0x001025d8;
            }
            *(arg2 + 0x24) = iVar6;
            piVar12 = piVar7;
        }
        piVar10 = *(arg2 + 0x10);
        if ((piVar10 < piVar7) || (piVar10 < iVar5 + 0x800)) {
            iVar3 = func_0x00102e40(arg2,piVar12);
            if (iVar3 < 0) {
                uVar11 = *(arg1 + 8);
                *(arg2 + 0x1c) = piVar12;
                goto code_r0x0010253c;
            }
            uVar1 = *(arg2 + 8);
            uVar4 = *(arg2 + 0x20);
        }
        else {
            if (piVar9 < piVar10) {
                iVar5 = *(arg1 + 8);
            }
            else {
                iVar5 = *(arg2 + 8);
                iVar6 = iVar5 + *(arg2 + 0xc);
                if (piVar9 < iVar6 + -0x10) {
                    *piVar9 = 0xff;
                }
                *(arg1 + 4) = iVar5;
                *(arg2 + 0x24) = iVar5;
                *(arg2 + 0x20) = iVar5;
                *(arg2 + 0x10) = iVar6;
code_r0x001025d8:
                iVar5 = *(arg1 + 8);
            }
            iVar8 = *(arg1 + 0x10);
code_r0x001025e0:
            if (iVar8 <= iVar5) {
                *(arg2 + 0x2c) = 0;
                return;
            }
            uVar1 = *(arg1 + 4);
            uVar4 = uVar1 + 0x40;
        }
        iVar3 = 0;
        do {
            SYNC(0);
            cacheOp(0x10,iVar3);
            SYNC(0);
            iVar5 = iVar3;
            uVar2 = (TagLo & 0xfffff000) + iVar5;
            if (((uVar1 & 0xffffffc0) <= uVar2) && (uVar2 <= (uVar4 & 0xffffffc0))) {
                SYNC(0);
                cacheOp(0x14,iVar3);
                SYNC(0);
            }
            SYNC(0);
            cacheOp(0x10,iVar3 + 1);
            SYNC(0);
            uVar2 = (TagLo & 0xfffff000) + iVar5;
            if (((uVar1 & 0xffffffc0) <= uVar2) && (uVar2 <= (uVar4 & 0xffffffc0))) {
                SYNC(0);
                cacheOp(0x14,iVar3 + 1);
                SYNC(0);
            }
            SYNC(0);
            iVar3 = iVar5 + 0x40;
        } while (iVar3 < 0x1000);
        return;
    }
    uVar11 = *(arg1 + 8);
code_r0x0010253c:
    *(arg1 + 0x10) = uVar11;
code_r0x00102540:
    *(arg2 + 0x2c) = 0;
    return;
}

// @addr 0x00102700
u64 fcn_00102700(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    u32 uVar3;
    u32 uVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar2 = func_0x001712f8(*(arg1 + 0x44));
    if (iVar2 == 0) {
        if (*(arg1 + 0x1c) == 0) {
            iVar5 = *(arg1 + 0x14);
        }
        else {
            iVar2 = func_0x00102e40(arg1);
            if (iVar2 < 0) {
                return 0xffffffffffffffff;
            }
            fcn_00191118(*(arg1 + 8),*(arg1 + 0x20));
            *(arg1 + 0x1c) = 0;
            iVar5 = *(arg1 + 0x14);
        }
        iVar1 = *(arg1 + 0x20);
        iVar5 = iVar5 - iVar1;
        uVar4 = *(arg1 + 0x10);
        if (iVar5 < 0) {
            uVar3 = uVar4 - iVar1;
            if ((uVar3 & 0x7ff) != 0) {
                if (uVar3 < 0) {
                    uVar3 = uVar3 + 0x7ff;
                }
                uVar4 = iVar1 + (uVar3 >> 0xb) * 0x800;
                *(arg1 + 0x10) = uVar4;
            }
            iVar5 = iVar5 + (uVar4 - *(arg1 + 8));
        }
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0x7ff;
        }
        iVar5 = (iVar5 >> 0xb) * 0x800;
        uVar3 = iVar1 + iVar5;
        if (uVar3 < uVar4) {
            iVar6 = -1;
        }
        else {
            iVar6 = uVar4 - iVar1;
            uVar3 = iVar1 + iVar6;
        }
        fcn_00191118(iVar1,uVar3);
        *(arg1 + 0x2c) = 1;
        if (0 < iVar5) {
            func_0x001713e0(*(arg1 + 0x44),*(arg1 + 0x20),*(arg1 + 4),iVar5,fcn_001024f8,iVar6,arg1);
        }
    }
    return 0;
}

// @addr 0x00102830
void fcn_00102830(s64 arg1)

{
    u32 in_a1_lo;
    u32 in_a2_lo;
    
    *(arg1 + 8) = in_a1_lo;
    *(arg1 + 0xc) = in_a2_lo;
    return;
}

// @addr 0x00102840
void fcn_00102840(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    s64 iVar5;
    u32 in_a1_lo;
    u32 *puVar6;
    int iVar7;
    int iVar8;
    u64 *puVar9;
    u32 *puVar10;
    
    *(arg1 + 0x40) = in_a1_lo;
    *arg1 = 0xffffffff;
    iVar1 = *(arg1 + 8);
    *(arg1 + 0x20) = iVar1;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x10) = iVar1 + *(arg1 + 0xc);
    *(arg1 + 0x34) = 0;
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x2c) = 1;
    *(arg1 + 0x14) = iVar1;
    *(arg1 + 0x24) = iVar1;
    *(arg1 + 4) = in_a1_lo;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x3c) = 0;
    do {
        iVar5 = fcn_001712f8(*(arg1 + 0x44));
    } while (iVar5 != 0);
    fcn_00191118(*(arg1 + 0x20),*(arg1 + 0x20) + *(arg1 + 0xc));
    iVar1 = *(arg1 + 0x44);
    uVar2 = *(arg1 + 0x20);
    uVar3 = *(arg1 + 4);
    uVar4 = *(arg1 + 0xc);
    *(puVar10 + 8) = puVar9[1];
    puVar10[1] = uVar2;
    iVar8 = MGS3_RAM(s32, 0x0021d680);
    puVar6 = MGS3_RAM(s32, 0x0021d680);
    puVar10[5] = iVar1;
    iVar7 = iVar1 * 4 + iVar8;
    puVar10[2] = 0;
    *(iVar7 + 0x80) = 0x1024f8;
    puVar10[6] = 0;
    iVar8 = iVar1 * 0x20 + iVar8;
    *puVar10 = uVar3;
    *(iVar7 + 0x80 + 0xc) = arg1;
    puVar10[4] = uVar4;
    iVar5 = iVar8 + 0x20;
    puVar10[3] = 0xffffffff;
    *(iVar5 + 8) = 0;
    *(iVar5 + 4) = uVar2;
    *(iVar8 + 0x30 + 4) = 0x80000;
    *puVar6 = *puVar6 | 0x180000;
    fcn_001717f0(2,1,puVar10,0x20,0,0,0);
    return;
}

// @addr 0x001028f0
//WARNING: Removing unreachable block (ram,0x0010299c)

u64 fcn_001028f0(s64 arg1)

{
    u64 uVar1;
    s64 iVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    u64 *puVar6;
    
    uVar1 = 1;
    if (*(arg1 + 0x38) == 0) {
        iVar2 = fcn_001712f8(*(arg1 + 0x44));
        if ((*(arg1 + 0x30) == 0) && (*(arg1 + 0x34) == 0)) {
            if (*arg1 == -1) {
                if (iVar2 != 0) {
                    return 1;
                }
                *arg1 = 1;
                *(arg1 + 0x18) = *(arg1 + 8);
                iVar5 = *(arg1 + 0x14);
            }
            else {
                iVar5 = *(arg1 + 0x14);
            }
            piVar3 = iVar5;
            if (piVar3 != *(arg1 + 0x24)) {
                iVar5 = *piVar3;
                do {
                    if (iVar5 == 0xff) {
                        piVar3 = *(arg1 + 8);
                    }
                    else {
                        if (iVar5 != 0) break;
                        piVar3 = piVar3 + piVar3[1];
                        if (*(arg1 + 8) + *(arg1 + 0xc) <= piVar3) {
                            piVar3 = *(arg1 + 8);
                        }
                    }
                    if (piVar3 == *(arg1 + 0x24)) break;
                    iVar5 = *piVar3;
                } while( true );
            }
            *(arg1 + 0x14) = piVar3;
            if (iVar2 == 0) {
                iVar4 = *(arg1 + 0x20) - piVar3;
                iVar5 = *(arg1 + 0xc);
                if (iVar4 < 0) {
                    iVar4 = iVar4 + iVar5;
                }
                if (iVar5 - iVar4 <= iVar5 / 2) {
                    return 1;
                }
                fcn_00102700(arg1);
            }
            uVar1 = 1;
        }
        else {
            *arg1 = 0;
            uVar1 = 0;
        }
    }
    return uVar1;
}

// @addr 0x00102a10
{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    int iVar4;
    
    iVar1 = 0;
    iVar2 = 0x20ce38;
    iVar4 = MGS3_RAM(s32, 0x0020ce40);
    while( true ) {
        iVar3 = iVar2 + 0x48;
        if (iVar4 == 0) {
            return iVar2;
        }
        iVar1 = iVar1 + 1;
        if (2 < iVar1) break;
        iVar4 = *(iVar3 + 8);
        iVar2 = iVar3;
    }
    return 0;
}

// @addr 0x00102a48
{
    s64 arg1_00;
    u64 *puVar1;
    
    DIntr();
    arg1_00 = fcn_00102a10();
    fcn_00102830(arg1_00);
    fcn_00199928();
    *(arg1_00 + 0x44) = arg4 & 3;
    fcn_00102840(arg1_00);
    return arg1_00;
}

// @addr 0x00102ad8
void fcn_00102ad8(s64 arg1)

{
    *(arg1 + 8) = 0;
    return;
}

// @addr 0x00102ae0
u64 fcn_00102ae0(s64 arg1)

{
    u64 uVar1;
    u64 *puVar2;
    
    fcn_00190860(MGS3_RAM(u32, 0x0020ce30));
    uVar1 = fcn_001028f0(arg1);
    fcn_00190840(MGS3_RAM(u32, 0x0020ce30));
    return uVar1;
}

// @addr 0x00102b30
{
    u32 uVar1;
    u32 uVar2;
    u32 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar4 = 0;
    fcn_00190860(MGS3_RAM(u32, 0x0020ce30));
    if (*(arg1 + 0x34) == 0) {
        uVar1 = *(arg1 + 0x38);
        puVar3 = *(arg1 + 0x14);
        *(arg1 + 0x38) = 1;
        iVar4 = 0;
        if (puVar3 != *(arg1 + 0x24)) {
            uVar2 = *puVar3;
            do {
                if (uVar2 == 0xff) {
                    puVar3 = *(arg1 + 8);
                }
                else {
                    if (uVar2 == arg2) {
                        iVar4 = puVar3 + 0x10;
                        *puVar3 = uVar2 | 0x80;
                        break;
                    }
                    puVar3 = puVar3 + puVar3[1];
                    if (*(arg1 + 8) + *(arg1 + 0xc) <= puVar3) {
                        puVar3 = *(arg1 + 8);
                    }
                }
                if (puVar3 == *(arg1 + 0x24)) break;
                uVar2 = *puVar3;
            } while( true );
        }
        *(arg1 + 0x38) = uVar1;
    }
    fcn_00190840(MGS3_RAM(u32, 0x0020ce30));
    return iVar4;
}

// @addr 0x00102c48
void fcn_00102c48(u64 noname_0,s64 arg1)

{
    u64 *puVar1;
    
    fcn_00190860(MGS3_RAM(u32, 0x0020ce30));
    *(arg1 + -0x10) = 0;
    syscall(0);
    return;
}

// @addr 0x00102c88
u32 fcn_00102c88(s64 arg1)

{
    s64 arg1_00;
    u32 uVar1;
    u64 *puVar2;
    
    arg1_00 = fcn_00102b30(arg1,0x10);
    uVar1 = 0;
    if (arg1_00 != 0) {
        uVar1 = *(arg1_00 + -4);
        fcn_00102c48(arg1,arg1_00);
    }
    return uVar1;
}

// @addr 0x00102cd0
{
    return *(arg1 + -0xc) + -0x10;
}

// @addr 0x00102ce0
void fcn_00102ce0(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    if (arg1 != 0) {
        func_0x00190860(MGS3_RAM(u32, 0x0020ce30));
        *arg1 = 0;
        *(arg1 + 0x30) = 1;
        *(arg1 + 0x34) = 1;
        if ((*(arg1 + 0x2c) != 0) && (iVar1 = func_0x001712f8(*(arg1 + 0x44)), iVar1 != 0)) {
            func_0x001714a0(*(arg1 + 0x44));
        }
        syscall(0);
        return;
    }
    return;
}

// @addr 0x00102d60
u32 fcn_00102d60(s64 arg1)

{
    u32 uVar1;
    
    uVar1 = 0;
    if (arg1 != 0) {
        uVar1 = *arg1;
    }
    return uVar1;
}

// @addr 0x00102d78
bool fcn_00102d78(void)

{
    s64 iVar1;
    
    iVar1 = fcn_001712f8();
    return iVar1 != 0;
}

// @addr 0x00102d98
u32 fcn_00102d98(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_001712f8(*(arg1 + 0x44));
    if (iVar1 == 0) {
        *(arg1 + 0x2c) = 0;
    }
    return *(arg1 + 0x2c);
}

// @addr 0x00102dd0
u32 fcn_00102dd0(s64 arg1)

{
    return *(arg1 + 0x30);
}

// @addr 0x00102e38
u32 fcn_00102e38(s64 arg1)

{
    return *(arg1 + 0x3c);
}

// @addr 0x00103050
void fcn_00103050(s64 arg1,s64 arg2)

{
    u32 uVar1;
    bool bVar2;
    int iVar3;
    u32 uVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    u32 *puVar8;
    u64 uVar9;
    int iVar10;
    u64 *puVar11;
    u64 *puVar12;
    u64 uVar13;
    
    iVar6 = arg1 + 4;
    iVar10 = 0;
    bVar2 = false;
    iVar7 = *arg1;
    if (0 < iVar7) {
        do {
            puVar8 = iVar6;
            uVar1 = *puVar8;
            if ((uVar1 & 0xff000000) == 0x7f000000) {
                iVar3 = *arg1;
            }
            else {
                if (uVar1 != 0) {
                    uVar4 = uVar1 | 0x80000000;
                    if (arg2 != 3) {
                        uVar4 = uVar1;
                    }
                    func_0x001225e0(arg1 + (iVar7 * 8 + 0x803U & 0xfffff800) + puVar8[1],uVar4,arg2,
                                    puVar8[3] - puVar8[1]);
                    if (uVar4 >> 0x18 == 3) {
                        bVar2 = true;
                    }
                }
                iVar3 = *arg1;
            }
            iVar10 = iVar10 + 1;
            iVar6 = iVar6 + 8;
        } while (iVar10 < iVar3);
    }
    uVar5 = *puVar11;
    if (!bVar2) {
        return;
    }
    uVar9 = puVar11[2];
    uVar13 = puVar11[9];
    puVar12[1] = puVar11[1];
    *puVar12 = uVar5;
    puVar12[2] = uVar9;
    puVar12[3] = uVar13;
    MGS3_RAM(u32, 0x001d6888) = 0x80000;
    iVar7 = 0;
    if (0 < MGS3_RAM(s32, 0x001d6880)) {
        iVar6 = 0x25be20;
        do {
            iVar7 = iVar7 + 1;
            func_0x00127fa8(*iVar6,0);
            iVar6 = iVar6 + 4;
        } while (iVar7 < MGS3_RAM(s32, 0x001d6880));
    }
    return;
}

// @addr 0x001032e0
u64 fcn_001032e0(s64 arg1,u64 noname_1,s64 arg2)

{
    int iVar1;
    int iVar2;
    u64 *puVar3;
    
    if ((arg2 == 3) && (iVar2 = 0, 0 < *(arg1 + 8))) {
        iVar1 = arg1 + 0x10;
        do {
            iVar2 = iVar2 + 1;
            fcn_00103050(*iVar1,3);
            iVar1 = iVar1 + 8;
        } while (iVar2 < *(arg1 + 8));
    }
    return 1;
}

// @addr 0x00103358
void fcn_00103358(void)

{
    u8 *puVar1;
    
    puVar1 = MGS3_RAM(s32, 0x002166b8) * 8 + 0x2166c0;
    puVar1[1] = 1;
    *puVar1 = 0x60;
    *(puVar1 + 4) = 0x1032e0;
    MGS3_RAM(s32, 0x002166b8) = MGS3_RAM(s32, 0x002166b8) + 1;
    return;
}

// @addr 0x00103380
void fcn_00103380(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6794);
    MGS3_RAM(u32, 0x001d6794) = 0x1206b0;
    fcn_001206b0();
    MGS3_RAM(u32, 0x001d6794) = 0x125b10;
    fcn_00125b10();
    MGS3_RAM(u32, 0x001d6794) = 0x1457b8;
    fcn_001457b8();
    MGS3_RAM(u32, 0x001d6794) = 0x162538;
    fcn_00162538();
    MGS3_RAM(u32, 0x001d6794) = 0x106aa8;
    fcn_00106aa8();
    MGS3_RAM(u32, 0x001d6794) = uVar1;
    return;
}

// @addr 0x00103400
void fcn_00103400(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6794);
    MGS3_RAM(u32, 0x001d6794) = 0x145810;
    fcn_00145810();
    MGS3_RAM(u32, 0x001d6794) = 0x1206c0;
    fcn_001206c0();
    MGS3_RAM(u32, 0x001d6794) = 0x104a28;
    fcn_00104a28();
    MGS3_RAM(u32, 0x001d6794) = 0x155c38;
    fcn_00155c38();
    MGS3_RAM(u32, 0x001d6794) = uVar1;
    return;
}

// @addr 0x00103470
void fcn_00103470(void)

{
    u32 uVar1;
    u16 uVar2;
    s64 iVar3;
    u64 *puVar4;
    
    uVar1 = MGS3_RAM(u32, 0x001d6794);
    MGS3_RAM(u32, 0x001d6794) = 0x10a5c0;
    fcn_0010a5c0();
    MGS3_RAM(u32, 0x001d6794) = 0x109038;
    fcn_00109038();
    MGS3_RAM(u32, 0x001d6794) = 0x162fe0;
    fcn_00162fe0();
    MGS3_RAM(u32, 0x001d6794) = 0x16c7e0;
    fcn_0016c7e0();
    MGS3_RAM(u32, 0x001d6794) = 0x119310;
    fcn_00119310();
    MGS3_RAM(u32, 0x001d6794) = 0x11a380;
    fcn_0011a380();
    MGS3_RAM(u32, 0x001d6794) = 0x1191e8;
    fcn_001191e8();
    uVar2 = MGS3_RAM(u32, 0x002519a0);
    iVar3 = MGS3_RAM(s32, 0x001d6818);
    *(iVar3 + 0x1894) = MGS3_RAM(u32, 0x002519a4);
    *(iVar3 + 0x1892) = uVar2;
    fcn_0018a080(0);
    MGS3_RAM(u32, 0x001d6794) = uVar1;
    return;
}

// @addr 0x00103538
void fcn_00103538(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6794);
    MGS3_RAM(u32, 0x001d6794) = 0x104a78;
    fcn_00104a78();
    MGS3_RAM(u32, 0x001d6794) = 0x14b1b0;
    fcn_0014b1b0();
    MGS3_RAM(u32, 0x001d6794) = 0x10dab8;
    fcn_0010dab8();
    MGS3_RAM(u32, 0x001d6794) = 0x106dc8;
    fcn_00106dc8();
    MGS3_RAM(u32, 0x001d6794) = 0x1096d8;
    fcn_001096d8();
    MGS3_RAM(u32, 0x001d6794) = 0x108c58;
    fcn_00108c58();
    MGS3_RAM(u32, 0x001d6794) = 0x108dd0;
    fcn_00108dd0();
    MGS3_RAM(u32, 0x001d6794) = 0x10c328;
    fcn_0010c328();
    MGS3_RAM(u32, 0x001d6794) = 0x10a118;
    fcn_0010a118();
    MGS3_RAM(u32, 0x001d6794) = 0x109058;
    fcn_00109058();
    MGS3_RAM(u32, 0x001d6794) = 0x114818;
    fcn_00114818();
    MGS3_RAM(u32, 0x001d6794) = 0x113290;
    fcn_00113290();
    MGS3_RAM(u32, 0x001d6794) = 0x119298;
    fcn_00119298();
    MGS3_RAM(u32, 0x001d6794) = 0x10a418;
    fcn_0010a418();
    MGS3_RAM(u32, 0x001d6794) = 0x1192e0;
    fcn_001192e0();
    MGS3_RAM(u32, 0x002519a0) = 0;
    MGS3_RAM(u32, 0x002519a8) = 0;
    MGS3_RAM(u32, 0x002519a4) = 0;
    MGS3_RAM(u32, 0x002519dc) = 0;
    MGS3_RAM(u32, 0x00251990) = 0;
    MGS3_RAM(u32, 0x00251994) = 0;
    MGS3_RAM(u32, 0x002519d0) = 0;
    MGS3_RAM(u32, 0x001d6794) = uVar1;
    *(MGS3_RAM(s32, 0x001d6818) + 0x48) = 0;
    MGS3_RAM(u32, 0x002519bc) = 0;
    MGS3_RAM(u32, 0x002519c8) = 0;
    MGS3_RAM(u32, 0x002519b4) = MGS3_RAM(u32, 0x002519b4) & 0xfff00000;
    MGS3_RAM(u32, 0x002519c0) = 0;
    MGS3_RAM(u32, 0x002519c4) = 0;
    return;
}

// @addr 0x001037c8
void fcn_001037c8(void)

{
    
    MGS3_RAM(u32, 0x00215f58) = MGS3_RAM(u32, 0x00215f58) & 0xfffffffd;
    return;
}

// @addr 0x001037e0
void fcn_001037e0(void)

{
    
    if (((MGS3_RAM(u32, 0x00251988) | MGS3_RAM(u32, 0x0025198c)) & 0x200) == 0) {
        MGS3_RAM(u32, 0x00215f58) = MGS3_RAM(u32, 0x00215f58) | 2;
        return;
    }
    return;
}

// @addr 0x00103850
u32 fcn_00103850(u64 param_1,u64 param_2)

{
    s64 iVar1;
    u64 *puVar2;
    
    *(/* sp */ 0 + -0x10) = *puVar2;
    iVar1 = fcn_00124f28(param_1,param_2,0);
    if (iVar1 != 1) {
        MGS3_RAM(u32, 0x0025bcf4) = 0;
    }
    return MGS3_RAM(u32, 0x0025bcf4);
}

// @addr 0x00103898
void fcn_00103898(u64 noname_0,s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    u64 uVar3;
    
    uVar3 = *(iVar1 + -0x10);
    puVar2 = iVar1 + -0x20;
    *(puVar2 + 6) = uVar3;
    uVar3 = fcn_001249d0(noname_0,puVar2);
    uVar3 = fcn_00123ed0(uVar3,iVar1 + -0x1c);
    fcn_00124fb8(uVar3,arg1,*puVar2);
    return;
}

// @addr 0x00103c80
//WARNING: Removing unreachable block (ram,0x00103fc0)
//WARNING: Removing unreachable block (ram,0x00103fd0)
//WARNING: Removing unreachable block (ram,0x0010401c)
//WARNING: Removing unreachable block (ram,0x0010402c)
//WARNING: Removing unreachable block (ram,0x00104108)
//WARNING: Removing unreachable block (ram,0x00104120)
//WARNING: Removing unreachable block (ram,0x001041ac)
//WARNING: Removing unreachable block (ram,0x00104138)
//WARNING: Removing unreachable block (ram,0x00104160)
//WARNING: Removing unreachable block (ram,0x00104190)
//WARNING: Removing unreachable block (ram,0x0010419c)
//WARNING: Removing unreachable block (ram,0x0010407c)
//WARNING: Removing unreachable block (ram,0x001040ac)
//WARNING: Removing unreachable block (ram,0x001040dc)
//WARNING: Removing unreachable block (ram,0x001040e8)
//WARNING: Removing unreachable block (ram,0x001040f4)
//WARNING: Removing unreachable block (ram,0x00103f30)
//WARNING: Removing unreachable block (ram,0x00103f40)
//WARNING: Removing unreachable block (ram,0x00103ed8)
//WARNING: Removing unreachable block (ram,0x00103ee8)
//WARNING: Removing unreachable block (ram,0x00103e80)
//WARNING: Removing unreachable block (ram,0x00103e90)
//WARNING: Removing unreachable block (ram,0x00103de0)
//WARNING: Removing unreachable block (ram,0x00103e64)
//WARNING: Removing unreachable block (ram,0x00103eac)
//WARNING: Removing unreachable block (ram,0x00103ebc)
//WARNING: Removing unreachable block (ram,0x00103f04)
//WARNING: Removing unreachable block (ram,0x00103f14)
//WARNING: Removing unreachable block (ram,0x00103f5c)
//WARNING: Removing unreachable block (ram,0x00103f78)
//WARNING: Removing unreachable block (ram,0x00103f94)
//WARNING: Removing unreachable block (ram,0x00103fa4)

void fcn_00103c80(s64 arg1,s64 arg2)

{
    u64 uVar1;
    u64 *puVar2;
    u64 uVar3;
    char cVar4;
    int iVar5;
    int iVar6;
    s64 iVar7;
    s64 iVar8;
    
    if (arg1 == 0) {
        arg1 = *MGS3_RAM(s32, 0x0025196c);
    }
    strcpy(0x1fe0000,arg1);
    iVar5 = strlen(0x1fe0000);
    iVar5 = iVar5 + 0x1fe0001;
    MGS3_RAM(s32, 0x0020cf10) = iVar5;
    strcpy(iVar5,*MGS3_RAM(s32, 0x0025196c));
    iVar6 = strlen(MGS3_RAM(s32, 0x0020cf10));
    iVar7 = MGS3_RAM(s32, 0x001d6818);
    iVar6 = iVar5 + iVar6 + 1;
    MGS3_RAM(s32, 0x0020cf14) = iVar6;
    sprintf(iVar6,"%08X %04X %04X %04X",*(iVar7 + 8),*(iVar7 + 4),*(iVar7 + 0xc),*(iVar7 + 0xe));
    iVar5 = strlen(MGS3_RAM(s32, 0x0020cf14));
    cVar4 = str_00000000[8];
    uVar3 = str_00000000._0_8_;
    iVar7 = iVar6 + iVar5;
    MGS3_RAM(s32, 0x0020cf18) = iVar6 + iVar5 + 1;
    if (arg2 == 0) {
        uVar1 = iVar7 + 8U & 7;
        puVar2 = (iVar7 + 8U) - uVar1;
        *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | str_00000000._0_8_ >> (7 - uVar1) * 8;
        uVar1 = iVar7 + 1U & 7;
        puVar2 = (iVar7 + 1U) - uVar1;
        *puVar2 = uVar3 << uVar1 * 8 | *puVar2 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
        *(iVar7 + 9) = cVar4;
    }
    else {
        strcpy(MGS3_RAM(s32, 0x0020cf18),arg2);
    }
    strlen(MGS3_RAM(s32, 0x0020cf18));
    func_0x00116390(0);
    while (iVar7 = func_0x001163f8(), iVar7 == 0) {
        func_0x00171098(0x800);
    }
    iVar7 = func_0x0018add8(0x1fe0000,0x205298);
    if (iVar7 != 0x1fe0000) {
        MGS3_RAM(u32, 0x001d71a0) = 0xffff;
        iVar5 = 0;
        while (iVar7 = func_0x00171650(0x1fe0000), iVar7 < 1) {
            func_0x00171098(0x3c00);
            func_0x001061c8(0,0xc,0x30,iVar5,0xffffffff80808080,0);
            iVar5 = 1 - iVar5;
        }
    }
    do {
    } while( true );
}

// @addr 0x00104238
//WARNING: Removing unreachable block (ram,0x001042a8)

void fcn_00104238(void)

{
    u64 uVar1;
    u64 *puVar2;
    
    uVar1 = func_0x00100a78();
    if ((uVar1 & 0x10000) == 0) {
        func_0x00121dc8(8);
        MGS3_RAM(u32, 0x001c5f9c) = 0;
    }
    else {
        MGS3_RAM(u32, 0x001c5f9c) = MGS3_RAM(u32, 0x001c5f9c) + 1;
        if (299 < MGS3_RAM(u32, 0x001c5f9c)) {
            uVar1 = func_0x00121de8();
            if (((uVar1 & 8) != 0) &&
               (func_0x001061c8(0,0xc,0x30,0x3b < MGS3_RAM(u32, 0x001c5f9c) % 0x78,0xffffffff80808080,0),
               MGS3_RAM(s32, 0x001d71a0) == 0)) {
                MGS3_RAM(s32, 0x001d71a0) = 2;
            }
            MGS3_RAM(u32, 0x00215f58) = MGS3_RAM(u32, 0x00215f58) | 8;
            return;
        }
    }
    return;
}

// @addr 0x00104310
void fcn_00104310(s64 arg1)

{
    u64 uVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    fcn_00104238();
    if (*(arg1 + 0x40) == 0) {
        iVar2 = func_0x00104568(arg1);
        if (iVar2 == 0) {
            *(arg1 + 0x40) = 1;
        }
    }
    else if (*(arg1 + 0x40) == 1) {
        if (*(arg1 + 0x44) < 1) {
            iVar2 = func_0x00104648(arg1);
            if (iVar2 == 0) {
                func_0x00121dc8(0xe);
                func_0x00121ad0(0);
                *(arg1 + 0x44) = 2;
                MGS3_RAM(u32, 0x001d71a0) = 0xffff;
                iVar2 = func_0x00114b88();
                if (0 < iVar2) {
                    func_0x00114ae8();
                }
            }
        }
        else {
            iVar2 = func_0x00121d90();
            if (iVar2 == 0) {
                *(arg1 + 0x44) = 2;
            }
            else {
                iVar3 = *(arg1 + 0x44) + -1;
                *(arg1 + 0x44) = iVar3;
                if (iVar3 < 1) {
                    iVar2 = func_0x00104830(arg1);
                    if (iVar2 == 0) {
                        *(arg1 + 0x44) = 1;
                    }
                    else {
                        *(arg1 + 0x40) = 0;
                    }
                }
            }
        }
    }
    if (((MGS3_RAM(s32, 0x001d7a80) == 0) && (uVar1 = func_0x00121de8(), (uVar1 & 0x1a) == 0)) &&
       (iVar2 = MGS3_RAM(s32, 0x001d6818), (*(iVar2 + 8) & 0x4000) == 0)) {
        *(iVar2 + 0x4c) = *(iVar2 + 0x4c) + MGS3_RAM(s32, 0x001d7a6c);
    }
    return;
}

// @addr 0x00104458
void fcn_00104458(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    fcn_00104a08();
    fcn_0011ab50();
    fcn_00122550(1,0x1049d0,0);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x00251978) = 0;
    MGS3_RAM(u32, 0x0025197c) = 0;
    MGS3_RAM(u32, 0x001d6790) = 0x2052e0;
    fcn_00121850(0x20cf20,MGS3_RAM(u32, 0x002052f8),fcn_00104310,0);
    MGS3_RAM(u32, 0x0020cf64) = 0;
    MGS3_RAM(u32, 0x002519ac) = 0;
    MGS3_RAM(u32, 0x0020cf60) = 0;
    MGS3_RAM(u32, 0x002519b0) = 0;
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    fcn_00104d50(0,"init");
    fcn_00104bd8("init");
    fcn_00111af8();
    fcn_00116168();
    fcn_0016fc70();
    fcn_00114848();
    fcn_00117728();
    fcn_0011a4d0(0);
    *(MGS3_RAM(s32, 0x001d6818) + 8) = *(MGS3_RAM(s32, 0x001d6818) + 8) | 0x8000;
    return;
}

// @addr 0x00104568
u64 fcn_00104568(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar2 = 1;
    if (MGS3_RAM(s32, 0x0025197c) != 0) {
        if ((MGS3_RAM(u32, 0x00251978) & 0x40) == 0) {
            func_0x00122828();
        }
        MGS3_RAM(u32, 0x00251978) = 0;
        *(arg1 + 0x44) = 0;
        MGS3_RAM(u32, 0x00251988) = MGS3_RAM(u32, 0x00251988) & 0xfffffdff;
        fcn_00103538();
        uVar2 = func_0x00124e68();
        func_0x0011ea98(2,uVar2);
        MGS3_RAM(u32, 0x001d71a0) = 1;
        if (MGS3_RAM(s32, 0x002519d8) != 0) {
            MGS3_RAM(s32, 0x002519d8) = 0;
            MGS3_RAM(u32, 0x00251978) = MGS3_RAM(u32, 0x00251978) | 0x11;
            func_0x0011a310();
        }
        func_0x00113ef8();
        func_0x0011a7c0();
        uVar1 = MGS3_RAM(u32, 0x001d6794);
        MGS3_RAM(u32, 0x001d6794) = 0x125008;
        func_0x00125008();
        uVar2 = 0;
        MGS3_RAM(u32, 0x001d6794) = uVar1;
    }
    return uVar2;
}

// @addr 0x00104648
//WARNING: Removing unreachable block (ram,0x001046c4)

u64 fcn_00104648(void)

{
    bool bVar1;
    s64 iVar2;
    u64 uVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar2 = func_0x001175f8();
    if (iVar2 != 1) {
        func_0x00119080();
        uVar3 = func_0x00121de8();
        if ((uVar3 & 0xfffffffffffffffd) == 0) {
            if (MGS3_RAM(s32, 0x00251980) != 0) {
                if (MGS3_RAM(s32, 0x00251980) == 1) {
                    fcn_001037e0();
                }
                else if (MGS3_RAM(s32, 0x00251980) == 2) {
                    fcn_001037c8();
                }
            }
            uVar3 = func_0x00121de8();
            if (((uVar3 & 2) != 0) && (MGS3_RAM(s32, 0x001d6770) % 0x5a < 0x32)) {
                func_0x00105958(0);
                func_0x001059b8(0,0x100,0x140,2);
                func_0x00105eb8(0,"PAUSE");
            }
        }
        if (((MGS3_RAM(s32, 0x00251978) != 0) && (uVar3 = func_0x00121de8(), (uVar3 & 2) == 0)) &&
           (iVar2 = func_0x001172b8(), iVar2 != 0)) {
            MGS3_RAM(s32, 0x00251980) = 0;
            MGS3_RAM(s32, 0x00251984) = 0;
            return 0;
        }
        MGS3_RAM(s32, 0x00251980) = 0;
        if (0 < MGS3_RAM(s32, 0x00251984)) {
            MGS3_RAM(s32, 0x00251984) = MGS3_RAM(s32, 0x00251984) + -1;
        }
        uVar3 = func_0x00121de8();
        if ((uVar3 & 2) == 0) {
            iVar2 = MGS3_RAM(s32, 0x001d6818);
            MGS3_RAM(s32, 0x002519b0) = MGS3_RAM(s32, 0x002519b0) + 1;
            if ((*(iVar2 + 8) & 0x4000) == 0) {
                *(iVar2 + 0x48) = *(iVar2 + 0x48) + 6;
            }
        }
        if (((MGS3_RAM(s32, 0x002525a8) == 0xf09) && (MGS3_RAM(s32, 0x001c5f94) == 0)) && (iVar2 = func_0x00100aa8(), iVar2 == 0)
           ) {
            iVar4 = MGS3_RAM(s32, 0x001c5f98) + 1;
            bVar1 = 0x14 < MGS3_RAM(s32, 0x001c5f98);
            MGS3_RAM(s32, 0x001c5f98) = iVar4;
            if (bVar1) {
                fcn_00103c80(0,0);
            }
        }
        else {
            MGS3_RAM(s32, 0x001c5f98) = 0;
        }
    }
    return 1;
}

// @addr 0x00104830
u64 fcn_00104830(void)

{
    bool bVar1;
    char cVar2;
    char cVar3;
    u32 uVar4;
    s64 iVar5;
    char *src;
    u64 uVar6;
    char *dest;
    
    iVar5 = fcn_00114b88();
    uVar6 = 0;
    if (iVar5 < 1) {
        iVar5 = fcn_001162c8();
        if (iVar5 == 1) {
            iVar5 = fcn_00115dc8();
            uVar6 = 0;
            if (iVar5 == 5) {
                fcn_00116350();
                uVar6 = 0;
            }
        }
        else {
            fcn_00103380();
            fcn_00103470();
            MGS3_RAM(u32, 0x00251988) = MGS3_RAM(u32, 0x00251988) & 0x47ffffff;
            bVar1 = (MGS3_RAM(u32, 0x00251978) & 0x40) != 0;
            if (bVar1) {
                fcn_0011a5b8(1);
            }
            else {
                fcn_0011a5b8(0);
                src = fcn_00104d70();
                strcpy(dest,src);
                uVar4 = fcn_001228d0(dest);
                *(MGS3_RAM(s32, 0x001d6818) + 0x10) = uVar4;
            }
            if ((MGS3_RAM(u32, 0x00251978) & 0x10) == 0) {
                if ((MGS3_RAM(u32, 0x00251978) & 0x100) != 0) {
                    cVar2 = *(MGS3_RAM(s32, 0x001d6818) + 0x67e);
                    fcn_00125218();
                    cVar3 = *(MGS3_RAM(s32, 0x001d6818) + 0x67e);
                    if (('\x1f' < cVar3) && (cVar2 != cVar3)) {
                        *(MGS3_RAM(s32, 0x001d6818) + 0x67e) = cVar2;
                    }
                }
            }
            else {
                fcn_001251d8();
            }
            if ((MGS3_RAM(u32, 0x00251978) & 0x200) != 0) {
                fcn_0011a5b8(3);
            }
            fcn_0011a548();
            uVar6 = 1;
            if (!bVar1) {
                if (MGS3_RAM(s32, 0x002519d8) != 0) {
                    fcn_00122708();
                }
                fcn_00103400();
                fcn_00104bd8(dest);
                uVar6 = 1;
            }
        }
    }
    return uVar6;
}

// @addr 0x001049d0
u64 fcn_001049d0(s64 arg1)

{
    
    memcpy(0x266c00,arg1,*(arg1 + 8) - *arg1);
    return 1;
}

// @addr 0x00105798
{
    int iVar1;
    
    iVar1 = 0;
    if (arg1 != 0) {
        iVar1 = arg1 + 0x1d4;
        *(arg1 + 0x1c8) = *(arg1 + 0x1c8) + 1;
    }
    return iVar1;
}

// @addr 0x001057b8
u32 fcn_001057b8(void)

{
    
    MGS3_RAM(s32, 0x0020d388) = MGS3_RAM(s32, 0x0020d388) + 1;
    return 0x20d394;
}

// @addr 0x00105850
void fcn_00105850(void)

{
    int iVar1;
    u32 *puVar2;
    u32 uVar3;
    int iVar4;
    
    iVar1 = MGS3_RAM(s32, 0x0020d398);
    MGS3_RAM(s32, 0x0020d388) = MGS3_RAM(s32, 0x0020d388) + -1;
    if (MGS3_RAM(s32, 0x0020d388) < 1) {
        puVar2 = MGS3_RAM(s32, 0x0020d394);
        iVar4 = MGS3_RAM(s32, 0x0020d398) - MGS3_RAM(s32, 0x0020d394);
        if (iVar4 < 0) {
            iVar4 = iVar4 + 0xf;
        }
        uVar3 = (iVar4 >> 4) - 1;
        MGS3_RAM(u32, 0x0020d3a0) = uVar3;
        *puVar2 = uVar3 | 0x60000000;
        puVar2[2] = 0;
        if (uVar3 == 0) {
            puVar2[3] = 0;
        }
        else {
            puVar2[3] = uVar3 | 0x50000000;
        }
        MGS3_RAM(s32, 0x0020d380) = iVar1;
    }
    return;
}

// @addr 0x00105a90
{
    s16 iVar1;
    int iVar2;
    u32 uVar3;
    u64 uVar4;
    
    iVar2 = 0;
    if (((arg1 != 0) && (arg1 <= noname_1)) && (uVar4 = arg3 & 3, 0 < arg2)) {
        uVar3 = arg2;
        if (uVar4 == 1) {
            iVar2 = uVar3 * -2;
        }
        else {
            if (uVar4 < 2) {
                return 0;
            }
            if (uVar4 != 2) {
                return 0;
            }
            iVar2 = -uVar3;
            uVar3 = uVar3 / 2 & 0xfffffff0;
        }
        if (arg1 <= noname_1) {
            iVar1 = *(arg1 + 8);
            while( true ) {
                *(arg1 + 8) = iVar1 + -uVar3;
                *(arg1 + 0x18) = *(arg1 + 0x18) + -uVar3;
                arg1 = arg1 + 0x20;
                if (noname_1 < arg1) break;
                iVar1 = *(arg1 + 8);
            }
        }
    }
    return iVar2;
}

// @addr 0x00105eb8
void fcn_00105eb8(s64 arg1)

{
    u64 in_a1;
    u64 in_a2;
    u64 in_a3;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    s64 arg2;
    
    *(arg2 + 0x110) = in_a2;
    *(arg2 + 0x118) = in_a3;
    *(arg2 + 0x120) = in_t0;
    *(arg2 + 0x128) = in_t1;
    *(arg2 + 0x130) = in_t2;
    *(arg2 + 0x138) = in_t3;
    fcn_0018c778(arg2,in_a1,/* sp */ 0 + -0x30);
    fcn_00105e28(arg1,arg2);
    return;
}

// @addr 0x001061c8
void fcn_001061c8(u64 noname_0,s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u32 *puVar2;
    s64 iVar3;
    u32 *puVar4;
    u32 uVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    int iVar9;
    s64 iVar10;
    u64 *puVar11;
    u64 uVar12;
    
    puVar11 = iVar9 + -0x30;
    if (MGS3_RAM(s32, 0x001c5fc4) == 0) {
        return;
    }
    uVar12 = puVar11[4];
    if (MGS3_RAM(s32, 0x001d71a0) == 0) {
        iVar3 = fcn_001057b8();
        fcn_00105f08(iVar3,0x20d330,arg1);
        *(iVar9 + -0x10) = puVar11[4];
        iVar9 = MGS3_RAM(s32, 0x0020d398);
        MGS3_RAM(s32, 0x0020d388) = MGS3_RAM(s32, 0x0020d388) + -1;
        if (MGS3_RAM(s32, 0x0020d388) < 1) {
            puVar4 = MGS3_RAM(s32, 0x0020d394);
            iVar1 = MGS3_RAM(s32, 0x0020d398) - MGS3_RAM(s32, 0x0020d394);
            if (iVar1 < 0) {
                iVar1 = iVar1 + 0xf;
            }
            uVar5 = (iVar1 >> 4) - 1;
            MGS3_RAM(u32, 0x0020d3a0) = uVar5;
            *puVar4 = uVar5 | 0x60000000;
            puVar4[2] = 0;
            if (uVar5 == 0) {
                puVar4[3] = 0;
            }
            else {
                puVar4[3] = uVar5 | 0x50000000;
            }
            MGS3_RAM(s32, 0x0020d380) = iVar9;
        }
        return;
    }
    uVar6 = *puVar11;
    uVar7 = puVar11[2];
    uVar8 = puVar11[3];
    iVar10 = iVar9 + -0x140;
    *(iVar10 + 0x118) = puVar11[1];
    *(iVar10 + 0x120) = uVar7;
    *(iVar10 + 0x128) = uVar8;
    *(iVar10 + 0x110) = uVar6;
    *(iVar10 + 0x138) = uVar12;
    if (MGS3_RAM(s32, 0x001d71a4) < 0) {
        iVar1 = MGS3_RAM(s32, 0x001d7150);
    }
    else {
        iVar1 = 1 - MGS3_RAM(s32, 0x001d71a4);
    }
    func_0x0012abf8(iVar10,0x25d760,iVar1);
    func_0x0012ae50(iVar10,0x31402);
    iVar1 = func_0x0012a9c0(0x20cf70,iVar10,0);
    puVar2 = fcn_001274f0(iVar1 * 0x10 + 0x20cf70,0,0x40,0x20,0x80000,0x40,0x20d400);
    puVar2[1] = 0x1d6430;
    puVar2[3] = 0x50000003;
    *puVar2 = 0x30000003;
    puVar2[2] = 0x11000000;
    *(iVar10 + 0x108) = 0x20d1c0;
    *(iVar10 + 0x10c) = 0;
    *(iVar10 + 0x104) = puVar2 + 0x20;
    *(iVar10 + 0x100) = puVar2 + 0x10;
    fcn_00105f08(iVar9 + -0x40,0x20d330,arg1);
    uVar5 = (*(iVar10 + 0x104) - *(iVar10 + 0x100) >> 4) - 1;
    *(iVar10 + 0x10c) = uVar5;
    **(iVar10 + 0x100) = uVar5 | 0x70000000;
    do {
        iVar3 = func_0x00126a08();
    } while (iVar3 == 0);
    fcn_00190aa0(0);
    sceGsSyncPath(0,0);
    puVar4 = sceDmaGetChan(2);
    *puVar4 = *puVar4 & 0xffffffbf;
    sceDmaSend(puVar4,0x20cf70);
    sceGsSyncPath(0,0);
    return;
}

// @addr 0x001062e0
u64 fcn_001062e0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u32 uVar2;
    s64 in_t0;
    u64 uVar3;
    u64 *puVar4;
    
    uVar2 = arg2;
    iVar1 = fcn_00120970(0xffffffffffffffff,uVar2 << 1,0);
    uVar3 = 0xffffffffffffffff;
    if (iVar1 != 0) {
        fcn_00120d38(iVar1);
        *(arg1 + 0x1cc) = uVar2;
        *(arg1 + 0x22c) = iVar1;
        *(arg1 + 0x230) = iVar1 + (uVar2 & 0xfffffff0);
        iVar1 = fcn_00104f50(arg1,arg3,arg4,in_t0,puVar4[8],puVar4[0xd],puVar4[0x10],puVar4[0x11],puVar4[0x12],
                             puVar4[0x13],puVar4[0x14],puVar4[0x15],puVar4[0x18],puVar4[0x1c],puVar4[0x1d],
                             puVar4[0x1e],puVar4[0x1f],puVar4[0x20],puVar4[0x21],puVar4[0x24],puVar4[0x28],
                             puVar4[0x29],puVar4[0x2a],puVar4[0x2b],puVar4[0x2c],puVar4[0x2d],puVar4[0x32],
                             puVar4[0x33],puVar4[0x34],puVar4[0x35],puVar4[0x36],puVar4[0x37],puVar4[0x39],
                             puVar4[0x3a]);
        uVar3 = 0xffffffffffffffff;
        if (-1 < iVar1) {
            uVar3 = 0;
        }
    }
    return uVar3;
}

// @addr 0x00106528
u64 fcn_00106528(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    u32 uVar2;
    s64 in_t0;
    u64 uVar3;
    u64 *puVar4;
    
    uVar2 = arg2;
    iVar1 = fcn_00120970(0xffffffffffffffff,uVar2 << 1,0);
    uVar3 = 0xffffffffffffffff;
    if (iVar1 != 0) {
        fcn_00120d38(iVar1);
        *(arg1 + 0x1cc) = uVar2;
        *(arg1 + 0x22c) = iVar1;
        *(arg1 + 0x230) = iVar1 + (uVar2 & 0xfffffff0);
        iVar1 = fcn_00104f50(arg1,arg3,arg4,in_t0,puVar4[8],puVar4[0xd],puVar4[0x10],puVar4[0x11],puVar4[0x12],
                             puVar4[0x13],puVar4[0x14],puVar4[0x15],puVar4[0x18],puVar4[0x1c],puVar4[0x1d],
                             puVar4[0x1e],puVar4[0x1f],puVar4[0x20],puVar4[0x21],puVar4[0x24],puVar4[0x28],
                             puVar4[0x29],puVar4[0x2a],puVar4[0x2b],puVar4[0x2c],puVar4[0x2d],puVar4[0x32],
                             puVar4[0x33],puVar4[0x34],puVar4[0x35],puVar4[0x36],puVar4[0x37],puVar4[0x39],
                             puVar4[0x3a]);
        uVar3 = 0xffffffffffffffff;
        if (-1 < iVar1) {
            uVar3 = 0;
        }
    }
    return uVar3;
}

// @addr 0x00106aa8
void fcn_00106aa8(void)

{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    
    iVar1 = MGS3_RAM(s32, 0x001d6460);
    while (piVar2 = iVar1, piVar2 != NULL) {
        iVar1 = *piVar2;
        if (piVar2[2] == 1) {
            fcn_00120ca8();
        }
    }
    MGS3_RAM(s32, 0x001d6460) = 0;
    return;
}

// @addr 0x00106ce0
void fcn_00106ce0(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar2 = *(arg1 + 0x1e0) + -1;
    if (-1 < iVar2) {
        iVar3 = iVar2 * 4 + arg1 + 0x1e0;
        do {
            iVar1 = *(iVar3 + 4);
            if (iVar1 != 0) {
                func_0x00139fa0(iVar1);
                func_0x00139e50(*(iVar3 + 4));
            }
            iVar2 = iVar2 + -1;
            iVar3 = iVar3 + -4;
        } while (-1 < iVar2);
    }
    return;
}

// @addr 0x00106d48
u64 fcn_00106d48(s64 arg1)

{
    s64 iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    fcn_0012b0c0();
    *(arg1 + 0x68) = 0;
    *(arg1 + 0x1e0) = 0;
    iVar2 = 3;
    *(arg1 + 0x40) = 0;
    *(arg1 + 0x44) = 0;
    iVar1 = arg1;
    do {
        *(iVar1 + 0x48) = 0;
        iVar2 = iVar2 + -1;
        *(iVar1 + 0x58) = 0;
        iVar1 = iVar1 + 4;
    } while (-1 < iVar2);
    iVar2 = arg1 + 0x60;
    iVar3 = 0x1e;
    do {
        iVar1 = iVar2;
        *(iVar1 + 0xc) = 0;
        iVar3 = iVar3 + -1;
        *(iVar1 + 0x10) = 0;
        *(iVar1 + 0x14) = 0;
        iVar2 = iVar2 + 0xc;
    } while (-1 < iVar3);
    return 0;
}

// @addr 0x00106dc8
void fcn_00106dc8(void)

{
    u32 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = fcn_00106d48(0x20f400);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    if (-1 < iVar2) {
        MGS3_RAM(u32, 0x001d6790) = 0x205380;
        fcn_00121850(0x20f400,0x800000000004000,0,0x106ce0);
    }
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x00106e38
{
    return 0x40000000 >> (arg1 & 0x1f);
}

// @addr 0x00106e48
u32 fcn_00106e48(s64 arg1)

{
    u64 uVar1;
    
    uVar1 = special2(arg1,0,0,4);
    return uVar1;
}

// @addr 0x00106ea8
{
    int iVar1;
    int iVar2;
    s64 iVar3;
    int iVar4;
    
    iVar1 = 0;
    iVar3 = 0x20f400;
    iVar4 = MGS3_RAM(s32, 0x0020f46c);
    while( true ) {
        iVar2 = iVar3;
        iVar3 = iVar2 + 0xc;
        if (iVar4 == param_1) {
            return iVar2 + 0x6c;
        }
        iVar1 = iVar1 + 1;
        if (0x1e < iVar1) break;
        iVar4 = *(iVar3 + 0x6c);
    }
    return 0;
}

// @addr 0x00106ee0
u32 fcn_00106ee0(int param_1)

{
    int iVar1;
    int iVar2;
    
    iVar2 = 0;
    iVar1 = 0x20f460;
    do {
        if (*(iVar1 + 0xc) == param_1) {
            return *(iVar1 + 0x10);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0xc;
    } while (iVar2 < 0x1f);
    return 0;
}

// @addr 0x00106f18
u32 fcn_00106f18(s64 arg1)

{
    int iVar1;
    int iVar2;
    
    iVar2 = 0;
    if (0 < MGS3_RAM(s32, 0x0020f468)) {
        iVar1 = 0x20f460;
        do {
            if ((*(iVar1 + 0x10) & arg1) != 0) {
                return *(iVar1 + 0xc);
            }
            iVar2 = iVar2 + 1;
            iVar1 = iVar1 + 0xc;
        } while (iVar2 < MGS3_RAM(s32, 0x0020f468));
    }
    return 0;
}

// @addr 0x00106f60
void fcn_00106f60(s64 arg1)

{
    u32 in_a1_lo;
    
    *(arg1 * 4 + 0x20f400 + 0x58) = in_a1_lo;
    return;
}

// @addr 0x00106f78
void fcn_00106f78(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 in_a1;
    int iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    u16 *puVar7;
    u64 uVar8;
    
    iVar1 = *(arg1 + 100);
    if (iVar1 != 0) {
        if (in_a1 != 0) {
            *(arg1 + 0x48) = in_a1 != 0;
            goto code_r0x00106fac;
        }
        if ((MGS3_RAM(u32, 0x001d6468) & 1) != 0) {
            return;
        }
    }
    *(arg1 + 0x48) = in_a1 != 0;
code_r0x00106fac:
    uVar8 = *(iVar6 + -0x10);
    puVar7 = iVar6 + -0x50;
    iVar5 = 0x20f400;
    iVar3 = 3;
    *(puVar7 + 0x24) = uVar8;
    iVar1 = MGS3_RAM(s32, 0x0020f448);
    iVar4 = 0x25c020;
    do {
        if (*(iVar4 + 0x33c) == 0) {
            *(iVar5 + 0x48) = 0;
        }
        else {
            iVar2 = func_0x00107050(*(iVar5 + 0x58));
            if (iVar2 != 0) {
                *(iVar4 + 0x358) = iVar2;
                *(iVar5 + 0x48) = iVar2;
            }
        }
        iVar5 = iVar5 + 4;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 0x5d0;
    } while (-1 < iVar3);
    if (iVar1 != MGS3_RAM(s32, 0x0020f448)) {
        *(puVar7 + 8) = MGS3_RAM(s32, 0x0020f448);
        *puVar7 = 2;
        *(puVar7 + 2) = iVar6 + -0x40;
        func_0x0011a578(8,puVar7);
    }
    return;
}

// @addr 0x00106fc0
void fcn_00106fc0(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    s64 in_a1;
    int iVar4;
    int iVar5;
    int iVar6;
    u16 *puVar7;
    u64 uVar8;
    
    iVar3 = MGS3_RAM(s32, 0x001d6464);
    if (iVar3 == 0) {
        return;
    }
    iVar1 = *(iVar3 + 0x44);
    while (iVar1 != arg1) {
        iVar3 = *(iVar3 + 0x40);
        if (iVar3 == 0) {
            return;
        }
        iVar1 = *(iVar3 + 0x44);
    }
    iVar1 = *(iVar3 + 100);
    *(iVar6 + -0x10) = *(iVar6 + -0x10);
    if (iVar1 != 0) {
        if (in_a1 != 0) {
            *(iVar3 + 0x48) = in_a1 != 0;
            goto code_r0x00106fac;
        }
        if ((MGS3_RAM(u32, 0x001d6468) & 1) != 0) {
            return;
        }
    }
    *(iVar3 + 0x48) = in_a1 != 0;
code_r0x00106fac:
    uVar8 = *(iVar6 + -0x10);
    puVar7 = iVar6 + -0x50;
    iVar3 = 0x20f400;
    iVar4 = 3;
    *(puVar7 + 0x24) = uVar8;
    iVar1 = MGS3_RAM(s32, 0x0020f448);
    iVar5 = 0x25c020;
    do {
        if (*(iVar5 + 0x33c) == 0) {
            *(iVar3 + 0x48) = 0;
        }
        else {
            iVar2 = func_0x00107050(*(iVar3 + 0x58));
            if (iVar2 != 0) {
                *(iVar5 + 0x358) = iVar2;
                *(iVar3 + 0x48) = iVar2;
            }
        }
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 + 0x5d0;
    } while (-1 < iVar4);
    if (iVar1 != MGS3_RAM(s32, 0x0020f448)) {
        *(puVar7 + 8) = MGS3_RAM(s32, 0x0020f448);
        *puVar7 = 2;
        *(puVar7 + 2) = iVar6 + -0x40;
        func_0x0011a578(8,puVar7);
    }
    return;
}

// @addr 0x00107050
void fcn_00107050(s64 arg1)

{
    s64 iVar1;
    u64 uVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    
    iVar1 = MGS3_RAM(s32, 0x001d6464);
    do {
        uVar2 = 0;
        if (iVar1 != 0) {
            iVar5 = *(iVar1 + 0x48);
            iVar4 = iVar1;
            while( true ) {
                if (iVar5 == 1) {
                    uVar3 = *(iVar4 + 0x5c);
                    if ((arg1 & uVar3) == 0) {
                        uVar2 = uVar2 | uVar3;
                    }
                    else {
                        arg1 = arg1 | uVar3;
                    }
                    iVar5 = *(iVar4 + 0x40);
                }
                else {
                    iVar5 = *(iVar4 + 0x40);
                }
                iVar4 = iVar5;
                if (iVar4 == 0) break;
                iVar5 = *(iVar4 + 0x48);
            }
        }
    } while ((arg1 & uVar2) != 0);
    return;
}

// @addr 0x001070b0
void fcn_001070b0(s64 arg1)

{
    int iVar1;
    int *piVar2;
    
    for (iVar1 = func_0x00123cb0(*(arg1 + 0x44),piVar2); 0 < iVar1; iVar1 = iVar1 + -1) {
        fcn_00106f78(arg1);
        *piVar2 = *piVar2 + 0x10;
    }
    return;
}

// @addr 0x00107118
void fcn_00107118(void)

{
    MGS3_RAM(u32, 0x001d6464) = 0;
    return;
}

// @addr 0x00107128
u64 fcn_00107128(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 *puVar4;
    
    *(arg1 + 0x44) = MGS3_RAM(u32, 0x001d6694);
    uVar1 = fcn_001246b8();
    *(arg1 + 0x4c) = uVar1;
    uVar1 = fcn_001246b8();
    *(arg1 + 0x50) = uVar1;
    iVar2 = fcn_00106ea8(*(arg1 + 0x4c));
    uVar3 = 0xffffffffffffffff;
    if (iVar2 != 0) {
        *(arg1 + 0x54) = *(iVar2 + 4);
        iVar2 = fcn_00106ea8(*(arg1 + 0x50));
        uVar3 = 0xffffffffffffffff;
        if (iVar2 != 0) {
            *(arg1 + 0x58) = *(iVar2 + 4);
            uVar1 = fcn_00124798(0x70,0);
            *(arg1 + 0x60) = uVar1;
            uVar1 = fcn_00124798(0x74,0);
            uVar3 = 0;
            *(arg1 + 0x40) = MGS3_RAM(u32, 0x001d6464);
            *(arg1 + 100) = uVar1;
            MGS3_RAM(u32, 0x001d6464) = arg1;
            *(arg1 + 0x5c) = *(arg1 + 0x54) | *(arg1 + 0x58);
            *(arg1 + 0x48) = 0;
        }
    }
    return uVar3;
}

// @addr 0x001071e0
u64 fcn_001071e0(s64 arg1,u64 noname_1,s64 arg2,s64 arg3)

{
    u32 uVar1;
    u64 *puVar2;
    
    *(arg1 + 0x44) = noname_1;
    *(arg1 + 0x48) = 0;
    uVar1 = fcn_00106f18(arg2);
    *(arg1 + 0x4c) = uVar1;
    uVar1 = fcn_00106f18(arg3);
    *(arg1 + 0x54) = arg2;
    *(arg1 + 0x58) = arg3;
    *(arg1 + 0x40) = MGS3_RAM(u32, 0x001d6464);
    *(arg1 + 0x50) = uVar1;
    *(arg1 + 0x5c) = arg2 | arg3;
    MGS3_RAM(u32, 0x001d6464) = arg1;
    *(arg1 + 0x60) = 0;
    return 0;
}

// @addr 0x001076c8
void fcn_001076c8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    int iVar1;
    u64 uVar2;
    s64 iVar3;
    u32 in_t0_lo;
    s64 iVar4;
    u64 *puVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    
    uVar2 = fcn_00122480(arg3 | 0xd000000);
    iVar3 = fcn_00139370(uVar2,0x30000);
    iVar8 = *(arg4 + 8);
    iVar6 = *arg4;
    iVar7 = *(arg4 + 4);
    iVar1 = *(arg2 + 8);
    *(iVar3 + 0x68) = *(arg2 + 4);
    *(iVar3 + 0x48) = iVar8;
    *(iVar3 + 0x40) = iVar6;
    *(iVar3 + 0x44) = iVar7;
    if (iVar1 != 0) {
        fcn_0012eb18(iVar3,iVar1);
    }
    fcn_00139ec0(iVar3,0);
    iVar1 = *(arg1 + 0x1e0);
    iVar4 = iVar1 * 4 + arg1;
    *(iVar4 + 0x1e4) = iVar3;
    *(arg1 + 0x1e0) = iVar1 + 1;
    *(iVar4 + 0x264) = in_t0_lo;
    return;
}

// @addr 0x00107c30
void fcn_00106f78(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 in_a1;
    int iVar3;
    int iVar4;
    s64 iVar5;
    int iVar6;
    u16 *puVar7;
    u64 uVar8;
    
    iVar1 = *(arg1 + 100);
    if (iVar1 != 0) {
        if (in_a1 != 0) {
            *(arg1 + 0x48) = in_a1 != 0;
            goto code_r0x00106fac;
        }
        if ((MGS3_RAM(u32, 0x001d6468) & 1) != 0) {
            return;
        }
    }
    *(arg1 + 0x48) = in_a1 != 0;
code_r0x00106fac:
    uVar8 = *(iVar6 + -0x10);
    puVar7 = iVar6 + -0x50;
    iVar5 = 0x20f400;
    iVar3 = 3;
    *(puVar7 + 0x24) = uVar8;
    iVar1 = MGS3_RAM(s32, 0x0020f448);
    iVar4 = 0x25c020;
    do {
        if (*(iVar4 + 0x33c) == 0) {
            *(iVar5 + 0x48) = 0;
        }
        else {
            iVar2 = fcn_00107050(*(iVar5 + 0x58));
            if (iVar2 != 0) {
                *(iVar4 + 0x358) = iVar2;
                *(iVar5 + 0x48) = iVar2;
            }
        }
        iVar5 = iVar5 + 4;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 0x5d0;
    } while (-1 < iVar3);
    if (iVar1 != MGS3_RAM(s32, 0x0020f448)) {
        *(puVar7 + 8) = MGS3_RAM(s32, 0x0020f448);
        *puVar7 = 2;
        *(puVar7 + 2) = iVar6 + -0x40;
        func_0x0011a578(8,puVar7);
    }
    return;
}

// @addr 0x00108b58
u64 fcn_00108b58(void)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    uVar1 = 1;
    if (((MGS3_RAM(s32, 0x00251978) == 0) && ((MGS3_RAM(u32, 0x0025257e) & 7) == 0)) &&
       (uVar1 = 0, ((MGS3_RAM(u32, 0x00251988) | MGS3_RAM(u32, 0x0025198c)) & 0x40000000) == 0)) {
        iVar2 = fcn_00117258();
        uVar1 = 1;
        if ((iVar2 == 0) && (uVar1 = 0, ((MGS3_RAM(u32, 0x00251988) | MGS3_RAM(u32, 0x0025198c)) & 0xf8000000) != 0)) {
            uVar1 = 1;
        }
    }
    return uVar1;
}

// @addr 0x00108be8
void fcn_00108be8(s64 arg1)

{
    u32 uVar1;
    s64 iVar2;
    u32 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    puVar5 = iVar4 + -0x10;
    iVar2 = fcn_00108b58();
    if (iVar2 == 0) {
        if (*(arg1 + 0xc4) != 0) {
            *(arg1 + 0xc4) = 0;
            uVar1 = *(arg1 + 0xc0);
            *(iVar4 + -0x10) = puVar5[1];
            puVar3 = fcn_0014ad58(uVar1);
            *puVar3 = *puVar3 & 0xfffffffe;
            return;
        }
    }
    else if (*(arg1 + 0xc4) == 0) {
        uVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xc4) = 1;
        *(iVar4 + -0x10) = puVar5[1];
        puVar3 = fcn_0014ad58(uVar1);
        *puVar3 = *puVar3 | 1;
        return;
    }
    return;
}

// @addr 0x00108c58
void fcn_00108c58(void)

{
    u32 uVar1;
    int iVar2;
    int iVar3;
    u32 uVar4;
    u64 *puVar5;
    
    memset(0x251a10,0,0xd0);
    uVar4 = 0x19;
    iVar2 = 3;
    do {
        iVar3 = iVar2;
        if ((0x800000 >> (uVar4 & 0x1f) & 1U) != 0) break;
        iVar3 = iVar2 + -1;
        uVar4 = iVar2 + 0x15;
        iVar2 = iVar3;
    } while (-1 < iVar3);
    fcn_00160eb0(iVar3,0x30,0x251a10,4);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x205488;
    fcn_00121850(0x251a10,0xc00000000004000,fcn_00108be8,0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x00108d10
u64 fcn_00108d10(s64 arg1,s64 arg2)

{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 *puVar4;
    
    uVar1 = func_0x0015a690();
    if (((uVar1 & 0x10000) != 0) && (iVar2 = func_0x0016d058(1), iVar2 != 0)) {
        return 0;
    }
    if (((uVar1 & 0x20000) != 0) && (iVar2 = func_0x0016d058(2), iVar2 != 0)) {
        return 0;
    }
    if ((uVar1 & 1) == 0) {
        uVar3 = 1;
    }
    else {
        uVar3 = func_0x0015a688(arg1);
        iVar2 = func_0x0014a800(*(*(arg2 + 8) + 2),uVar3);
        uVar3 = 0;
        if (iVar2 < 0x1001) {
            uVar3 = 1;
        }
    }
    return uVar3;
}

// @addr 0x00108dc8
u64 fcn_00108dc8(void)

{
    return 1;
}

// @addr 0x00108dd0
void fcn_00108dd0(void)

{
    
    MGS3_RAM(u32, 0x0021ae6c) = 0x108d10;
    MGS3_RAM(u32, 0x0021ae70) = 0x108dc8;
    return;
}

// @addr 0x00108f68
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    u64 *puVar4;
    
    piVar2 = fcn_00109348(0x20f6f0);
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

// @addr 0x00109038
void fcn_00109038(void)

{
    int iVar1;
    u64 *puVar2;
    u64 *puVar3;
    u64 uVar4;
    
    uVar4 = *puVar2;
    puVar3[2] = uVar4;
    iVar1 = MGS3_RAM(s32, 0x0020f6f0);
    while (iVar1 != 0) {
        iVar1 = *iVar1;
        fcn_00120ca8();
    }
    MGS3_RAM(u32, 0x0020f6f4) = 0;
    MGS3_RAM(s32, 0x0020f6f0) = 0;
    return;
}

// @addr 0x00109058
void fcn_00109058(void)

{
    
    MGS3_RAM(u32, 0x0020f6f0) = 0;
    MGS3_RAM(u32, 0x0020f6f8) = 0x10;
    MGS3_RAM(u32, 0x0020f6fa) = 0;
    MGS3_RAM(u32, 0x0020f6f4) = 0;
    return;
}

// @addr 0x00109080
void fcn_00109080(s64 arg1)

{
    s64 iVar1;
    u64 *puVar2;
    
    iVar1 = fcn_00108f68(arg1);
    if (iVar1 == 0) {
        fcn_0015f188(arg1);
    }
    return;
}

// @addr 0x00109240
void fcn_00109240(s64 arg1,s64 arg2)

{
    *arg2 = arg1;
    if (arg1 != 0) {
        *(arg2 + 4) = *(arg1 + 4);
        if (*(arg1 + 4) != NULL) {
            **(arg1 + 4) = arg2;
        }
        *(arg1 + 4) = arg2;
        return;
    }
    *(arg2 + 4) = 0;
    return;
}

// @addr 0x00109270
void fcn_00109270(s64 arg1,s64 arg2)

{
    *(arg2 + 4) = arg1;
    if (arg1 != 0) {
        *arg2 = *arg1;
        if (*arg1 != 0) {
            *(*arg1 + 4) = arg2;
        }
        *arg1 = arg2;
        return;
    }
    *arg2 = 0;
    return;
}

// @addr 0x001092c8
void fcn_001092c8(s64 arg1)

{
    u16 in_a1_lo;
    
    *(arg1 + 8) = in_a1_lo;
    return;
}

// @addr 0x001092d0
void fcn_001092d0(s64 arg1)

{
    u32 in_a1_lo;
    
    *arg1 = in_a1_lo;
    return;
}

// @addr 0x001092d8
u32 fcn_001092d8(s64 arg1)

{
    return *arg1;
}

// @addr 0x001092e0
void fcn_001092e0(s64 arg1)

{
    u32 in_a1_lo;
    
    if (*arg1 != 0) {
        *(arg1 + 4) = in_a1_lo;
    }
    return;
}

// @addr 0x001092f8
u32 fcn_001092f8(s64 arg1)

{
    return *(arg1 + 4);
}

// @addr 0x00109300
u32 fcn_00109300(s64 arg1)

{
    return *arg1;
}

// @addr 0x00109308
{
    return arg1 + -0x10;
}

// @addr 0x00109328
void fcn_00109058(void)

{
    
    MGS3_RAM(u32, 0x0020f6f0) = 0;
    MGS3_RAM(u32, 0x0020f6f8) = 0x10;
    MGS3_RAM(u32, 0x0020f6fa) = 0;
    MGS3_RAM(u32, 0x0020f6f4) = 0;
    return;
}

// @addr 0x00109348
{
    s64 iVar1;
    
    iVar1 = fcn_001092d8(arg1);
    if (iVar1 != 0) {
        return iVar1 + 0x10;
    }
    return 0;
}

// @addr 0x001093a8
{
    int *piVar1;
    
    piVar1 = fcn_00109308(arg1);
    if (*piVar1 != 0) {
        return *piVar1 + 0x10;
    }
    return 0;
}

// @addr 0x00109418
{
    s64 arg2;
    s64 iVar1;
    s64 in_a1;
    u64 *puVar2;
    
    arg2 = fcn_001092a0(arg1,in_a1);
    if (arg2 != 0) {
        if ((*(arg1 + 10) & 1) == 0) {
            iVar1 = fcn_001092d8(arg1);
            fcn_00109240(iVar1,arg2);
            if (*(arg1 + 4) == 0) {
                fcn_001092e0(arg1);
            }
            fcn_001092d0(arg1);
        }
        else {
            iVar1 = fcn_001092f8(arg1);
            fcn_00109270(iVar1,arg2);
            if (*arg1 == 0) {
                fcn_001092d0(arg1);
            }
            fcn_001092e0(arg1);
        }
        return arg2 + 0x10;
    }
    return 0;
}

// @addr 0x001094f0
void * fcn_001094f0(s64 arg1,s64 arg2)

{
    void *s1;
    u64 *puVar1;
    
    s1 = fcn_00109418(arg1);
    if (s1 != NULL) {
        memcpy(s1,arg2,*(arg1 + 8));
    }
    return s1;
}

// @addr 0x001095d0
void fcn_00109038(void)

{
    int iVar1;
    u64 *puVar2;
    u64 *puVar3;
    u64 uVar4;
    
    uVar4 = *puVar2;
    puVar3[2] = uVar4;
    iVar1 = MGS3_RAM(s32, 0x0020f6f0);
    while (iVar1 != 0) {
        iVar1 = *iVar1;
        fcn_00120ca8();
    }
    MGS3_RAM(u32, 0x0020f6f4) = 0;
    MGS3_RAM(s32, 0x0020f6f0) = 0;
    return;
}

// @addr 0x00109620
void fcn_00109620(s64 arg1)

{
    int iVar1;
    int *piVar2;
    u64 *puVar3;
    u64 *puVar4;
    u64 uVar5;
    
    piVar2 = arg1 + 0x40;
    uVar5 = *puVar4;
    puVar3[2] = uVar5;
    if (piVar2 != NULL) {
        iVar1 = *piVar2;
        if (iVar1 == 0) {
            piVar2[1] = 0;
        }
        else {
            do {
                iVar1 = *iVar1;
                fcn_00120ca8();
            } while (iVar1 != 0);
            piVar2[1] = 0;
        }
        *piVar2 = 0;
    }
    return;
}

// @addr 0x00109638
u64 fcn_00109638(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar3 = arg1;
    iVar2 = 0xf;
    memset(arg1,0,0x2d0);
    fcn_00109328(iVar3 + 0x40,0x28,1);
    iVar1 = iVar3 + 0x100;
    do {
        fcn_00109328(iVar1,4,1);
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 + -0xc;
    } while (-1 < iVar2);
    iVar2 = 0x24;
    iVar1 = iVar3 + 700;
    do {
        fcn_00109328(iVar1,4,1);
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 + -0xc;
    } while (-1 < iVar2);
    return 0;
}

// @addr 0x001096d8
u64 fcn_001096d8(void)

{
    u32 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = fcn_00109638(0x251ae0);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    if (-1 < iVar2) {
        MGS3_RAM(u32, 0x001d6790) = 0x2054a0;
        fcn_00121850(0x251ae0,MGS3_RAM(u32, 0x002054b8),0,fcn_00109620);
    }
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return MGS3_RAM(u32, 0x00251af8);
}

// @addr 0x00109bf0
u32 * fcn_00109bf0(s64 arg1)

{
    u32 uVar1;
    int iVar2;
    u32 uVar3;
    u32 *arg1_00;
    u32 *puVar4;
    int *arg1_01;
    u32 *puVar5;
    u64 *puVar6;
    
    puVar5 = NULL;
    uVar1 = *arg1;
    puVar4 = *(arg1 + 8);
    iVar2 = *(arg1 + 4);
    arg1_01 = iVar2;
    arg1_00 = NULL;
    if (puVar4 != NULL) {
        uVar3 = *puVar4;
        arg1_00 = puVar4;
        while( true ) {
            if ((uVar3 & uVar1) != 0) {
                puVar5 = arg1_00;
            }
            arg1_00 = fcn_001093a8(arg1_00);
            if ((arg1_00 == NULL) || (puVar5 != NULL)) break;
            uVar3 = *arg1_00;
        }
    }
    if (arg1_01 == NULL) {
        *(arg1 + 4) = iVar2;
    }
    else if (puVar5 == NULL) {
        do {
            if ((uVar1 == 0) || ((**arg1_01 & uVar1) != 0)) {
                puVar5 = *arg1_01;
            }
            arg1_01 = fcn_001093a8(arg1_01);
        } while ((arg1_01 != NULL) && (puVar5 == NULL));
        *(arg1 + 4) = arg1_01;
    }
    else {
        *(arg1 + 4) = iVar2;
    }
    *arg1 = uVar1;
    *(arg1 + 8) = arg1_00;
    return puVar5;
}

// @addr 0x00109db0
void fcn_00109db0(s64 arg1,s64 arg2)

{
    *arg1 = *arg1 & ~arg2;
    return;
}

// @addr 0x00109dc8
void fcn_00109dc8(s64 arg1)

{
    u64 uVar1;
    
    *arg1 = 0;
    uVar1 = getCopReg(2,0);
    *(arg1 + 0x10) = uVar1;
    *(arg1 + 0x24) = 0;
    *(arg1 + 0x20) = 0;
    return;
}

// @addr 0x00109de0
void fcn_00109de0(s64 arg1)

{
    int iVar1;
    u64 *puVar2;
    
    iVar1 = 7;
    do {
        iVar1 = iVar1 + -1;
        fcn_00109dc8(arg1);
        arg1 = arg1 + 0x30;
    } while (-1 < iVar1);
    return;
}

// @addr 0x00109e28
void fcn_00109e28(s64 arg1)

{
    u32 uVar1;
    u64 uVar2;
    int iVar3;
    s64 arg1_00;
    int iVar4;
    u64 uVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    iVar3 = *(arg1 + 0x40);
    uVar2 = fcn_00121de8();
    if ((uVar2 & 0x3f) == 0) {
        uVar1 = *(arg1 + 0x44);
        uVar8 = puVar7[2];
        *(arg1 + 0x44) = iVar3;
        *(arg1 + 0x40) = uVar1;
        uVar5 = puVar7[1];
        *puVar6 = *puVar7;
        puVar6[1] = uVar5;
        puVar6[2] = uVar8;
        iVar4 = 7;
        do {
            arg1_00 = iVar3;
            iVar4 = iVar4 + -1;
            iVar3 = iVar3 + 0x30;
            fcn_00109dc8(arg1_00);
        } while (-1 < iVar4);
        return;
    }
    return;
}

// @addr 0x00109e88
void fcn_00109e88(void)

{
    return;
}

// @addr 0x0010a118
void fcn_0010a118(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    MGS3_RAM(u32, 0x00251df0) = 0x251e00;
    MGS3_RAM(s32, 0x00251df4) = 0x251f80;
    fcn_00109de0(0x251e00);
    fcn_00109de0(MGS3_RAM(s32, 0x00251df4));
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x2054c0;
    fcn_00121850(0x251db0,0x200000000004040,fcn_00109e28,fcn_00109e88);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x0010a1a8
void fcn_0010a1a8(s64 arg1)

{
    if (MGS3_RAM(s32, 0x001d80fc) != 0) {
        if (MGS3_RAM(s32, 0x00252380) < MGS3_RAM(s32, 0x001d8108)) {
            MGS3_RAM(s32, 0x00252380) = MGS3_RAM(s32, 0x00252380) + *(arg1 + 0x40);
            if (MGS3_RAM(s32, 0x001d8108) < MGS3_RAM(s32, 0x00252380)) {
                MGS3_RAM(s32, 0x00252380) = MGS3_RAM(s32, 0x001d8108);
                return;
            }
        }
        else if (MGS3_RAM(s32, 0x001d8108) < MGS3_RAM(s32, 0x00252380)) {
            MGS3_RAM(s32, 0x00252380) = MGS3_RAM(s32, 0x00252380) - *(arg1 + 0x40);
            if (MGS3_RAM(s32, 0x00252380) < MGS3_RAM(s32, 0x001d8108)) {
                MGS3_RAM(s32, 0x00252380) = MGS3_RAM(s32, 0x001d8108);
            }
            return;
        }
    }
    return;
}

// @addr 0x0010a218
void fcn_0010a218(void)

{
    return;
}

// @addr 0x0010a220
u64 fcn_0010a220(s64 arg1)

{
    *(arg1 + 0x40) = MGS3_RAM(s32, 0x001d6774) * 3;
    return 0;
}

// @addr 0x0010a240
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 iVar4;
    s64 iVar5;
    s64 iVar6;
    u64 *puVar7;
    
    uVar3 = MGS3_RAM(u32, 0x001d6794);
    uVar2 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6794) = 0x10a1a8;
    MGS3_RAM(u32, 0x001d6790) = 0x2054d8;
    iVar4 = fcn_00121aa8(0x50,0xb00000000000000);
    if (iVar4 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = fcn_00121850(iVar4,0xb00000000000000,0x10a1a8,0x10a218);
        uVar1 = MGS3_RAM(u32, 0x001d6774);
        MGS3_RAM(u32, 0x001d6774) = 6;
        if ((iVar5 == 0) || (iVar6 = fcn_0010a220(iVar4), iVar6 < 0)) {
            iVar5 = 0;
            fcn_00121a08(iVar4);
        }
        MGS3_RAM(u32, 0x001d6774) = uVar1;
    }
    MGS3_RAM(u32, 0x001d6794) = uVar3;
    MGS3_RAM(u32, 0x001d6790) = uVar2;
    return iVar5;
}

// @addr 0x0010a338
void fcn_0010a338(u64 noname_0,s64 arg1)

{
    int iVar1;
    int *piVar2;
    
    piVar2 = 0x20f700;
    iVar1 = 0;
    if (0 < MGS3_RAM(s32, 0x0020fb00)) {
        do {
            if (*piVar2 == noname_0) {
                *(piVar2 + 1) = arg1;
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 8;
        } while (iVar1 < MGS3_RAM(s32, 0x0020fb00));
    }
    piVar2 = MGS3_RAM(s32, 0x0020fb00) * 8 + 0x20f700;
    *piVar2 = noname_0;
    *(piVar2 + 1) = arg1;
    MGS3_RAM(s32, 0x0020fb00) = MGS3_RAM(s32, 0x0020fb00) + 1;
    return;
}

// @addr 0x0010a3a0
u16 fcn_0010a3a0(int param_1)

{
    int *piVar1;
    u16 uVar2;
    int *piVar3;
    int *piVar4;
    u64 uVar5;
    int iVar6;
    int iVar7;
    
    iVar6 = 0;
    piVar3 = NULL;
    piVar4 = piVar3;
    piVar1 = 0x20f700;
    if (0 < MGS3_RAM(s32, 0x0020fb00)) {
        do {
            piVar4 = piVar1;
            if (*piVar4 == 0) {
                piVar3 = piVar4;
            }
            if (*piVar4 == param_1) break;
            iVar6 = iVar6 + 1;
            iVar7 = piVar4;
            piVar4 = piVar3;
            piVar1 = iVar7 + 8;
        } while (iVar6 < MGS3_RAM(s32, 0x0020fb00));
    }
    if (piVar4 == NULL) {
        uVar5 = func_0x0010c4e0();
        uVar2 = (uVar5 & 0x100000) != 0;
    }
    else {
        uVar2 = *(piVar4 + 1);
    }
    return uVar2;
}

// @addr 0x0010a418
void fcn_0010a418(void)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    u32 *puVar5;
    
    MGS3_RAM(u32, 0x0020fb00) = 0;
    MGS3_RAM(u32, 0x0020fb30) = 0xfffffff1;
    MGS3_RAM(u32, 0x0020fb08) = 0x80;
    MGS3_RAM(u32, 0x0020fb10) = 0x40;
    MGS3_RAM(u32, 0x0020fb14) = 100;
    MGS3_RAM(u32, 0x0020fb1c) = 0xfffffffb;
    MGS3_RAM(u32, 0x0020fb18) = 0xffffff9c;
    MGS3_RAM(u32, 0x00252100) = 0;
    MGS3_RAM(u32, 0x0020fb04) = 0;
    MGS3_RAM(u32, 0x0020fb24) = 0xfffffff6;
    iVar1 = 0;
    MGS3_RAM(u32, 0x0020fb0c) = 0x40;
    MGS3_RAM(u32, 0x0020fb20) = 0;
    MGS3_RAM(u32, 0x00252378) = 0;
    do {
        iVar3 = iVar1 * 0x10;
        iVar2 = 0;
        puVar5 = iVar3 + 0x252108;
        *(puVar5 + 9) = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(puVar5 + 2) = 0;
        iVar4 = iVar3 + 0x252108;
        do {
            *(iVar4 + 10) = 0;
            iVar2 = iVar2 + 1;
            iVar4 = iVar3 + 0x252108 + iVar2;
        } while (iVar2 < 4);
        iVar1 = iVar1 + 1;
        *(iVar3 + 0x252108 + 0xe) = 0;
    } while (iVar1 < 0x27);
    iVar1 = 0;
    do {
        iVar3 = iVar1 * 0x10;
        iVar2 = 0;
        puVar5 = iVar3 + 0x252388;
        *(puVar5 + 9) = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(puVar5 + 2) = 0;
        iVar4 = iVar3 + 0x252388;
        do {
            *(iVar4 + 10) = 0;
            iVar2 = iVar2 + 1;
            iVar4 = iVar3 + 0x252388 + iVar2;
        } while (iVar2 < 4);
        iVar1 = iVar1 + 1;
        *(iVar3 + 0x252388 + 0xe) = 0;
    } while (iVar1 < 0x17);
    MGS3_RAM(u32, 0x001d6474) = 0;
    MGS3_RAM(u32, 0x001d6478) = 0;
    MGS3_RAM(u32, 0x001d647c) = 0;
    MGS3_RAM(u32, 0x001d6488) = 0;
    MGS3_RAM(u32, 0x001d648c) = 0;
    MGS3_RAM(u32, 0x001d6490) = 0;
    MGS3_RAM(u32, 0x001d649c) = 0;
    MGS3_RAM(u32, 0x00252380) = 0;
    fcn_0010a240();
    memset(0x20fb38,0,0x3c);
    MGS3_RAM(u32, 0x0020fb74) = 0;
    return;
}

// @addr 0x0010a5c0
void fcn_0010a5c0(void)

{
    return;
}

// @addr 0x0010a5e8
void fcn_0010a5e8(s64 arg1)

{
    
    MGS3_RAM(s32, 0x00252100) = arg1 * 0x10 + 0x252108;
    return;
}

// @addr 0x0010a610
void fcn_0010a610(s64 arg1)

{
    
    MGS3_RAM(s32, 0x00252378) = arg1 * 0x10 + 0x252388;
    return;
}

// @addr 0x0010a8e0
{
    s16 iVar1;
    s64 iVar2;
    int iVar3;
    int *piVar4;
    int iVar5;
    s16 iVar6;
    u64 *puVar7;
    
    MGS3_RAM(s32, 0x001d6494) = fcn_0010a680(arg1);
    piVar4 = 0x20fb38;
    iVar3 = 0xe;
    iVar5 = MGS3_RAM(s32, 0x0020fb74) * 4;
    MGS3_RAM(s32, 0x0020fb74) = MGS3_RAM(s32, 0x0020fb74) + 1;
    *(iVar5 + 0x20fb38) = MGS3_RAM(s32, 0x001d6494);
    if (0xe < MGS3_RAM(s32, 0x0020fb74)) {
        MGS3_RAM(s32, 0x0020fb74) = 0;
    }
    do {
        iVar5 = *piVar4;
        iVar3 = iVar3 + -1;
        piVar4 = piVar4 + 4;
        if (MGS3_RAM(s32, 0x001d6494) < iVar5) {
            MGS3_RAM(s32, 0x001d6494) = iVar5;
        }
    } while (-1 < iVar3);
    iVar2 = func_0x0016d058(0x8e);
    if (iVar2 != 0) {
        MGS3_RAM(u32, 0x001d6474) = MGS3_RAM(u32, 0x001d6474) | 0x20000;
    }
    iVar2 = func_0x0016d058(0xa3);
    if (iVar2 != 0) {
        MGS3_RAM(u32, 0x001d6474) = MGS3_RAM(u32, 0x001d6474) | 0x20000;
    }
    if ((*MGS3_RAM(s32, 0x001d8100) & 0x100000) != 0) {
        MGS3_RAM(u32, 0x001d6474) = MGS3_RAM(u32, 0x001d6474) | 0x20000;
        MGS3_RAM(u32, 0x0025237c) = MGS3_RAM(u32, 0x0025237c) | 1;
    }
    func_0x00109db0(MGS3_RAM(s32, 0x001d8100),0x100000);
    iVar1 = *(MGS3_RAM(s32, 0x001d6818) + 0x5d6);
    iVar2 = 0x25;
    if (iVar1 != 0xf) {
        iVar2 = 0x26;
        if (iVar1 < 0x10) {
            iVar2 = 0x24;
            iVar6 = 0xe;
        }
        else {
            iVar6 = 0x10;
        }
        if (iVar1 != iVar6) {
            iVar2 = 1;
            if (*(MGS3_RAM(s32, 0x001d6818) + 0x67e) != 0x20) {
                iVar2 = *(MGS3_RAM(s32, 0x001d6818) + 0x67e);
            }
        }
    }
    MGS3_RAM(s32, 0x001d6480) = fcn_0010a7a0(iVar2,*(MGS3_RAM(s32, 0x001d6818) + 0x67f));
    return arg2 + MGS3_RAM(s32, 0x001d6480);
}

// @addr 0x0010aa58
{
    s16 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar2 = func_0x0016d058(0x22);
    if (iVar2 != 0) {
        iVar2 = MGS3_RAM(s32, 0x001d6818);
        iVar1 = *(iVar2 + 0x5d4);
        if ((iVar1 != 0x13) && (iVar1 != 0x18)) {
            if ((iVar1 == 6) && ((*(iVar2 + 0x680) & 0x1000) != 0)) {
                return arg1;
            }
            if ((iVar1 == 5) && ((*(iVar2 + 0x680) & 0x2000) != 0)) {
                return arg1;
            }
            if ((iVar1 == 0xb) && ((*(iVar2 + 0x680) & 0x4000) != 0)) {
                return arg1;
            }
            arg1 = arg1 + -300;
            MGS3_RAM(u32, 0x0025237c) = MGS3_RAM(u32, 0x0025237c) | 1;
        }
    }
    return arg1;
}

// @addr 0x0010ab10
{
    f32 fVar1;
    int iVar2;
    u32 in_fcsr;
    
    iVar2 = 2000;
    if (0.0 < MGS3_RAM(s32, 0x0020fb28)) {
        param_1 = param_1 / MGS3_RAM(s32, 0x0020fb28);
        fVar1 = param_1 * param_1 * MGS3_RAM(f32, 0x002054f8);
        if ((in_fcsr & 3) == 0) {
            fVar1 = ROUND(fVar1);
        }
        else {
            fVar1 = FLOOR(fVar1);
        }
        iVar2 = fVar1;
    }
    return iVar2;
}

// @addr 0x0010ab60
u64 fcn_0010ab60(void)

{
    s64 iVar1;
    u64 uVar2;
    u64 *puVar3;
    
    uVar2 = 0;
    iVar1 = fcn_0016cec0(0xa9,0xaf,0xffffffffffffffff);
    if (iVar1 != 0) {
        uVar2 = fcn_0010ab10(MGS3_RAM(s32, 0x001d6498));
    }
    return uVar2;
}

// @addr 0x0010ac68
{
    s64 iVar1;
    s64 iVar2;
    u64 *puVar3;
    
    iVar1 = fcn_0010a3a0(MGS3_RAM(u32, 0x001d6490));
    iVar2 = 2;
    if ((MGS3_RAM(u32, 0x001d6474) & 0x40000) == 0) {
        iVar2 = fcn_0010a3a0(MGS3_RAM(u32, 0x001d648c));
    }
    if ((MGS3_RAM(u32, 0x001d6474) & 0xffff) - 3 < 2) {
        iVar2 = iVar1;
    }
    if ((arg1 == 0x13) && (iVar2 == 3)) {
        if (arg2 < -1000) {
            arg2 = -1000;
        }
        if (1000 < arg2) {
            arg2 = 1000;
        }
    }
    else {
        if (arg2 < -1000) {
            arg2 = -1000;
        }
        if (0x3b6 < arg2) {
            arg2 = 0x3b6;
        }
    }
    return arg2;
}

// @addr 0x0010b9f0
void fcn_0010b9f0(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    u32 in_a1_lo;
    u32 in_a2_lo;
    u8 in_a3_lo;
    u8 in_t0_lo;
    u8 *in_t1;
    int iVar3;
    int iVar4;
    
    iVar3 = 0;
    iVar1 = arg1 * 0x10 + 0x252108;
    puVar2 = iVar1;
    *puVar2 = in_a1_lo;
    puVar2[1] = in_a2_lo;
    *(puVar2 + 2) = in_a3_lo;
    *(puVar2 + 9) = in_t0_lo;
    do {
        iVar4 = iVar1 + iVar3;
        iVar3 = iVar3 + 1;
        *(iVar4 + 10) = *in_t1;
        in_t1 = in_t1 + 4;
    } while (iVar3 < 4);
    return;
}

// @addr 0x0010ba40
void fcn_0010ba40(s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    u32 in_a1_lo;
    u32 in_a2_lo;
    u8 in_a3_lo;
    u8 in_t0_lo;
    u8 *in_t1;
    int iVar3;
    int iVar4;
    
    iVar3 = 0;
    iVar1 = arg1 * 0x10 + 0x252388;
    puVar2 = iVar1;
    *puVar2 = in_a1_lo;
    puVar2[1] = in_a2_lo;
    *(puVar2 + 2) = in_a3_lo;
    *(puVar2 + 9) = in_t0_lo;
    do {
        iVar4 = iVar1 + iVar3;
        iVar3 = iVar3 + 1;
        *(iVar4 + 10) = *in_t1;
        in_t1 = in_t1 + 4;
    } while (iVar3 < 4);
    return;
}

// @addr 0x0010bd18
void fcn_0010bd18(s64 arg1)

{
    s64 iVar1;
    s64 iVar2;
    s64 iVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u64 *puVar7;
    
    iVar2 = func_0x00109348(arg1 + 0x40);
    while (iVar1 = iVar2, iVar1 != 0) {
        iVar6 = 0;
        iVar2 = func_0x001093a8(iVar1);
        iVar3 = func_0x00109348(iVar1);
        while (iVar3 != 0) {
            iVar4 = func_0x001093a8(iVar3);
            iVar5 = *(iVar3 + 0x20) + -1;
            if ((*(iVar3 + 0x20) < 0) || (*(iVar3 + 0x20) = iVar5, -1 < iVar5)) {
                iVar6 = iVar6 + 1;
                iVar3 = iVar4;
            }
            else {
                func_0x0010c1b8(iVar1,iVar3);
                iVar3 = iVar4;
            }
        }
        if (((*(iVar1 + 0x18) & 1) != 0) && (iVar6 == 0)) {
            func_0x0010bef0(iVar1);
        }
    }
    return;
}

// @addr 0x0010bdf0
void fcn_0010bdf0(s64 arg1)

{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 uVar4;
    int *piVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    piVar5 = arg1 + 0x40;
    iVar2 = func_0x00109348(piVar5);
    while (iVar2 != 0) {
        iVar3 = func_0x001093a8(iVar2);
        func_0x0010bef0(iVar2);
        iVar2 = iVar3;
    }
    uVar4 = *puVar7;
    uVar8 = puVar7[3];
    puVar6[1] = puVar7[1];
    *puVar6 = uVar4;
    puVar6[2] = uVar8;
    if (piVar5 != NULL) {
        iVar1 = *piVar5;
        if (iVar1 == 0) {
            piVar5[1] = 0;
        }
        else {
            do {
                iVar1 = *iVar1;
                func_0x00120ca8();
            } while (iVar1 != 0);
            piVar5[1] = 0;
        }
        *piVar5 = 0;
    }
    return;
}

// @addr 0x0010bfc0
{
    int iVar1;
    s64 iVar2;
    s64 iVar3;
    u64 *puVar4;
    
    iVar2 = fcn_00109348(0x20fbc0);
    iVar3 = 0;
    if (iVar2 != 0) {
        iVar1 = *(iVar2 + 0xc);
        while (iVar3 = iVar2, iVar1 != arg1) {
            iVar2 = fcn_001093a8(iVar2);
            if (iVar2 == 0) {
                return 0;
            }
            iVar1 = *(iVar2 + 0xc);
        }
    }
    return iVar3;
}

// @addr 0x0010c328
void fcn_0010c328(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    fcn_00109328(0x20fbc0,0x20,1);
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x205518;
    fcn_00121850(0x20fb80,0x100000000004000,fcn_0010bd18,fcn_0010bdf0);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    return;
}

// @addr 0x0010c3a8
u8 fcn_0010c3a8(void)

{
    return MGS3_RAM(u32, 0x002519d0);
}

// @addr 0x0010c3c8
u64 fcn_0010c3c8(void)

{
    return MGS3_RAM(u32, 0x002519d0) & 0xfff00;
}

// @addr 0x0010c3e0
u64 fcn_0010c3e0(void)

{
    return MGS3_RAM(u32, 0x002519d0) & 0xf00;
}

// @addr 0x0010c3f0
void fcn_0010c3f0(s64 arg1)

{
    u16 extraout_v0_lo;
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    uVar1 = fcn_0010c3c8();
    if ((uVar1 & 0x1000) == 0) {
        iVar2 = MGS3_RAM(s32, 0x001d6818);
        MGS3_RAM(u32, 0x002519d0) = MGS3_RAM(u32, 0x002519d0) & 0xfffffffffff000ff | arg1 & 0xfff00U;
        fcn_0010c3e0();
        *(iVar2 + 0x1890) = extraout_v0_lo & 0xf;
    }
    return;
}

// @addr 0x0010c4c8
u64 fcn_0010c4c8(void)

{
    return MGS3_RAM(u32, 0x002519d0) & 0xffff00000;
}

// @addr 0x0010c4e0
u64 fcn_0010c4e0(void)

{
    return MGS3_RAM(u32, 0x002519d0) & 0xff00000;
}

// @addr 0x0010c510
u64 fcn_0010c510(void)

{
    return MGS3_RAM(u32, 0x002519d0) & 0xff00000000000000;
}

// @addr 0x0010c708
void fcn_0010c708(s64 arg1)

{
    u64 uVar1;
    int iVar2;
    u32 *s;
    int iVar3;
    int iVar4;
    s64 iVar5;
    u32 in_f20;
    u32 uVar6;
    u32 in_f21;
    u32 uVar7;
    
    iVar5 = iVar4 + -0xa0;
    iVar3 = 0x25c020;
    iVar2 = arg1 + 0x40;
    *(iVar5 + 0x9c) = in_f21;
    *(iVar5 + 0x98) = in_f20;
    uVar6 = MGS3_RAM(u32, 0x00205534);
    uVar7 = MGS3_RAM(u32, 0x00205530);
    do {
        s = iVar2;
        memset(s,0,0x530);
        s[0x139] = iVar3;
        s[2] = iVar2 + 0x10;
        s[1] = 0;
        iVar3 = iVar3 + 0x5d0;
        s[0x134] = 0x10de50;
        s[0x135] = 0;
        *s = 0x10;
        *(s + 0x1e) = 0;
        s[0x8c] = 0x10de50;
        s[0x8d] = 0x10de50;
        s[0x23] = uVar7;
        s[0x24] = uVar6;
        s[0x148] = 0;
        s[0x149] = 1;
        iVar2 = iVar2 + 0x530;
    } while (iVar3 < 0x25cbc0);
    uVar1 = special2(0,0,0x12,0x29);
    ADDU.QB(iVar5,uVar1);
    special2(0,0,0x12,0x29);
    *(iVar5 + 0x18) = MGS3_RAM(u32, 0x00205534);
    func_0x0012a720(iVar4 + -0x80,iVar5,iVar4 + -0x90);
    func_0x00128bc8(0x25c020,iVar4 + -0x80);
    return;
}

// @addr 0x0010c840
void fcn_0010c840(s64 arg1)

{
    bool bVar1;
    s16 iVar2;
    u16 uVar3;
    u16 uVar4;
    u16 uVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;
    u32 uVar9;
    u64 uVar10;
    u16 uVar11;
    u16 uVar12;
    int iVar13;
    s64 iVar14;
    s64 iVar15;
    int iVar16;
    int *piVar17;
    u32 uVar18;
    u32 uVar19;
    
    iVar13 = arg1;
    uVar19 = *arg1;
    iVar16 = iVar13 + 0x10;
    if ((uVar19 & 1) == 0) {
        return;
    }
    bVar1 = *(arg1 + 8) == iVar16;
    if (bVar1) {
        *arg1 = uVar19 & 0xfffffeff | 0x2000;
        uVar10 = getCopReg(2,0);
        *(iVar13 + 0x50) = uVar10;
        uVar10 = getCopReg(2,0);
        *(iVar13 + 0x60) = uVar10;
        uVar18 = MGS3_RAM(u32, 0x00205538);
        *(arg1 + 0x6c) = MGS3_RAM(u32, 0x00205538);
        *(arg1 + 0x5c) = uVar18;
    }
    piVar17 = *(arg1 + 4);
    if (piVar17 == NULL) {
        *(arg1 + 8) = iVar16;
        return;
    }
    uVar19 = piVar17[2];
    while ((uVar19 & 0x400) == 0) {
        piVar17 = *piVar17;
        if (piVar17 == NULL) {
            *(arg1 + 8) = iVar16;
            return;
        }
        uVar19 = piVar17[2];
    }
    uVar19 = *arg1;
    *arg1 = uVar19 & 0xfffffffe | 0x10000;
    if ((!bVar1) && (piVar17 != *(arg1 + 8))) {
        *arg1 = uVar19 & 0xfffffffe | 0x10100;
    }
    *(arg1 + 8) = piVar17;
    iVar15 = *(arg1 + 8);
    iVar14 = iVar13 + 0x10;
    iVar2 = *(iVar15 + 0xe);
    if (iVar2 < *(iVar14 + 0xe)) {
        if (*(iVar14 + 0x224) != 0) {
            *(arg1 + 0x4d0) = *(iVar14 + 0x224);
            uVar3 = *(iVar14 + 0x22a);
            uVar18 = *(iVar14 + 0x230);
            uVar11 = *(iVar15 + 0x228);
            uVar12 = *(iVar15 + 0x234);
            *(arg1 + 0x4dc) = *(iVar14 + 0x236);
            *(arg1 + 0x4d4) = uVar3;
            *(arg1 + 0x4d8) = uVar18;
            goto code_r0x0010da0c;
        }
        uVar18 = *(iVar15 + 0x220);
    }
    else {
        uVar18 = *(iVar15 + 0x220);
    }
    uVar11 = *(iVar15 + 0x228);
    *(arg1 + 0x4d0) = uVar18;
    uVar12 = *(iVar15 + 0x234);
    uVar18 = *(iVar15 + 0x22c);
    *(arg1 + 0x4d4) = uVar11;
    *(arg1 + 0x4dc) = uVar12;
    *(arg1 + 0x4d8) = uVar18;
code_r0x0010da0c:
    uVar19 = *(iVar15 + 8);
    uVar18 = *(iVar15 + 4);
    uVar6 = *(iVar15 + 0x220);
    uVar7 = *(iVar15 + 0x224);
    uVar4 = *(iVar15 + 0x22a);
    uVar8 = *(iVar15 + 0x22c);
    uVar9 = *(iVar15 + 0x230);
    uVar5 = *(iVar15 + 0x236);
    *(iVar14 + 0xe) = iVar2;
    *(iVar14 + 0x228) = uVar11;
    *(iVar14 + 0x234) = uVar12;
    *(iVar14 + 4) = uVar18;
    *(iVar14 + 0x220) = uVar6;
    *(iVar14 + 0x224) = uVar7;
    *(iVar14 + 0x22a) = uVar4;
    *(iVar14 + 0x22c) = uVar8;
    *(iVar14 + 0x230) = uVar9;
    *(iVar14 + 8) = uVar19;
    *(iVar14 + 0x236) = uVar5;
    if ((uVar19 & 0x2000000) != 0) {
        uVar10 = getCopReg(2,0);
        *(iVar13 + 0x50) = uVar10;
        uVar10 = getCopReg(2,0);
        *(iVar13 + 0x60) = uVar10;
        uVar18 = MGS3_RAM(u32, 0x00205570);
        *(iVar14 + 0x5c) = MGS3_RAM(u32, 0x00205570);
        *(iVar14 + 0x4c) = uVar18;
    }
    return;
}

// @addr 0x0010c910
void fcn_0010c910(s64 arg1)

{
    s64 iVar1;
    
    iVar1 = *(arg1 + 8);
    if (*(iVar1 + 0xd) == '\0') {
        if ((*(iVar1 + 8) & 0x4000000) == 0) {
            if ((*(iVar1 + 8) & 0x8000000) != 0) {
                MGS3_RAM(s32, 0x00252582) = *(arg1 + 0x520);
                return;
            }
            *(arg1 + 0x520) = 0;
            MGS3_RAM(s32, 0x00252582) = 0;
            return;
        }
        MGS3_RAM(s32, 0x00252582) = *(iVar1 + 0x72) + -0x8000;
        if (*(iVar1 + 0xe) < 0x500) {
            *(arg1 + 0x520) = *(iVar1 + 0x72) + -0x8000;
            return;
        }
    }
    return;
}

// @addr 0x0010d530
void fcn_0010d530(void)

{
    return;
}

// @addr 0x0010d648
u32 fcn_0010d648(s64 arg1)

{
    return *(arg1 + 8);
}

// @addr 0x0010d650
{
    int iVar1;
    
    iVar1 = fcn_0010d538();
    return iVar1 + 0x10;
}

// @addr 0x0010d690
void fcn_0010d690(void)

{
    u32 *puVar1;
    
    puVar1 = fcn_0010d538();
    if ((*puVar1 & 0x10) != 0) {
        *puVar1 = *puVar1 & 0xffffffef | 0x1000;
    }
    return;
}

// @addr 0x0010d718
{
    int iVar1;
    s64 iVar2;
    int *piVar3;
    int *piVar4;
    u64 *puVar5;
    
    iVar2 = fcn_0010d538(arg2);
    piVar4 = *(iVar2 + 4);
    piVar3 = NULL;
    if (piVar4 != NULL) {
        iVar1 = piVar4[1];
        piVar3 = piVar4;
        while (iVar1 != arg1) {
            piVar3 = *piVar3;
            if (piVar3 == NULL) {
                return NULL;
            }
            iVar1 = piVar3[1];
        }
    }
    return piVar3;
}

// @addr 0x0010dab8
u64 fcn_0010dab8(void)

{
    u32 uVar1;
    u64 *puVar2;
    
    uVar1 = MGS3_RAM(u32, 0x001d6790);
    MGS3_RAM(u32, 0x001d6790) = 0x205578;
    fcn_00121850(0x20fbd0,MGS3_RAM(u32, 0x00205590),fcn_0010d2f8,fcn_0010d530);
    MGS3_RAM(u32, 0x001d6790) = uVar1;
    fcn_0010c708(0x20fbd0);
    fcn_0010d690(0);
    fcn_00111140();
    return 0x20fbd0;
}

// @addr 0x0010dc90
void fcn_0010dc90(u64 *param_1,u64 *param_2,u64 *param_3)

{
    u64 uVar1;
    
    setCopReg(2,param_1,*param_1);
    setCopReg(2,param_2,*param_2);
    copFunction(2,0x1e521ab);
    uVar1 = getCopReg(2,param_3);
    *param_1 = uVar1;
    setCopReg(2,param_1,*param_1);
    setCopReg(2,param_2,*param_3);
    copFunction(2,0x1e521af);
    uVar1 = getCopReg(2,param_3);
    *param_1 = uVar1;
    return;
}

// @addr 0x0010dd60
void fcn_0010dd60(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 uVar1;
    u64 *puVar2;
    s64 iVar3;
    u64 *puVar4;
    int iVar5;
    
    iVar5 = *arg4;
    puVar2 = puVar4;
    iVar3 = arg3;
    fcn_0014a580(iVar5,arg3);
    setCopReg(2,puVar2,*arg1);
    setCopReg(2,arg3,*puVar4);
    copFunction(2,0x1e521a8);
    uVar1 = getCopReg(2,iVar3);
    *arg2 = uVar1;
    return;
}

// @addr 0x0010ddb0
void fcn_0010ddb0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 uVar1;
    u64 *puVar2;
    s64 iVar3;
    u64 *puVar4;
    int iVar5;
    
    iVar5 = *arg4;
    puVar2 = puVar4;
    iVar3 = arg3;
    fcn_0014a580(iVar5,arg3);
    setCopReg(2,puVar2,*arg2);
    setCopReg(2,arg3,*puVar4);
    copFunction(2,0x1e521ac);
    uVar1 = getCopReg(2,iVar3);
    *arg1 = uVar1;
    return;
}

// @addr 0x0010de50
void fcn_0010de50(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    u64 uVar2;
    u64 uVar3;
    u64 uVar4;
    
    iVar1 = arg3;
    do {
        uVar2 = *(arg3 + 8);
        uVar3 = *(arg3 + 0x10);
        uVar4 = *(arg3 + 0x18);
        *arg2 = *arg3;
        *(arg2 + 8) = uVar2;
        *(arg2 + 0x10) = uVar3;
        *(arg2 + 0x18) = uVar4;
        uVar2 = *(arg3 + 0x28);
        uVar3 = *(arg3 + 0x30);
        uVar4 = *(arg3 + 0x38);
        *(arg2 + 0x20) = *(arg3 + 0x20);
        *(arg2 + 0x28) = uVar2;
        *(arg2 + 0x30) = uVar3;
        *(arg2 + 0x38) = uVar4;
        arg3 = arg3 + 0x40;
        arg2 = arg2 + 0x40;
    } while (arg3 != iVar1 + 0x240);
    uVar2 = *(arg3 + 8);
    uVar3 = *(arg3 + 0x10);
    uVar4 = *(arg3 + 0x18);
    *arg2 = *arg3;
    *(arg2 + 8) = uVar2;
    *(arg2 + 0x10) = uVar3;
    *(arg2 + 0x18) = uVar4;
    *arg1 = *arg1 & 0xfffffeff;
    return;
}

// @addr 0x0010ded8
void fcn_0010ded8(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    u64 uVar2;
    bool bVar3;
    u64 *puVar4;
    u64 *puVar5;
    s64 arg3_00;
    int iVar6;
    s16 iVar7;
    u64 *puVar8;
    u64 *arg2_00;
    u64 *puVar9;
    u64 *puVar10;
    f32 *pfVar11;
    f32 fVar12;
    f32 fVar13;
    u32 in_fcsr;
    
    iVar6 = arg2;
    puVar8 = iVar6 + 0x20;
    puVar9 = arg3 + 0x20;
    arg2_00 = iVar6 + 0x30;
    func_0x00148fc8(puVar8,puVar9);
    puVar10 = arg3 + 0x30;
    func_0x00148fc8(arg2_00,puVar10);
    arg3_00 = iVar6 + 0x70;
    puVar4 = puVar8;
    puVar5 = arg2_00;
    fcn_0010dcb8(puVar8,arg2_00,arg3_00,iVar6 + 0x78);
    iVar1 = *(arg2 + 0x74);
    iVar6 = iVar1;
    iVar7 = *(arg3 + 0x74);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar12 = ((iVar7 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x00205598);
        if ((in_fcsr & 3) == 0) {
            fVar12 = ROUND(fVar12);
        }
        else {
            fVar12 = FLOOR(fVar12);
        }
        if (fVar12 == 0) {
            iVar6 = iVar7;
        }
        else {
            iVar6 = (iVar1 + fVar12) * 0x10000 >> 0x10;
        }
    }
    fVar12 = ((iVar7 - iVar6) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x00205598);
    if ((in_fcsr & 3) == 0) {
        fVar12 = ROUND(fVar12);
    }
    else {
        fVar12 = FLOOR(fVar12);
    }
    if (fVar12 != 0) {
        iVar7 = (iVar6 + fVar12) * 0x10000 >> 0x10;
    }
    *(arg2 + 0x74) = iVar7;
    fVar12 = *(arg2 + 0x7c);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar12 = fVar12 + (*(arg3 + 0x7c) - fVar12) * MGS3_RAM(f32, 0x0020559c);
    }
    iVar6 = *(arg1 + 0x4d4) + -1;
    fVar13 = (*(arg3 + 0x7c) - fVar12) * MGS3_RAM(f32, 0x0020559c);
    *(arg1 + 0x4d4) = iVar6;
    *(arg2 + 0x7c) = fVar12 + fVar13;
    fVar12 = MGS3_RAM(f32, 0x002055a0);
    if (iVar6 < 1) {
        setCopReg(2,puVar4,*puVar8);
        setCopReg(2,puVar5,*puVar9);
        copFunction(2,0x1e521ac);
        uVar2 = getCopReg(2,arg3_00);
        *pfVar11 = uVar2;
        setCopReg(2,puVar4,*pfVar11);
        copFunction(2,0x1e521fd);
        uVar2 = getCopReg(2,puVar5);
        *pfVar11 = uVar2;
        fVar13 = MGS3_RAM(f32, 0x002055a0);
        bVar3 = true;
        if (((*pfVar11 <= fVar12) && (pfVar11[1] <= fVar12)) && (bVar3 = false, fVar12 < pfVar11[2])) {
            bVar3 = true;
        }
        if (!bVar3) {
            setCopReg(2,puVar4,*arg2_00);
            setCopReg(2,puVar5,*puVar10);
            copFunction(2,0x1e521ac);
            uVar2 = getCopReg(2,arg3_00);
            *puVar8 = uVar2;
            setCopReg(2,puVar4,*puVar8);
            copFunction(2,0x1e521fd);
            uVar2 = getCopReg(2,puVar5);
            *puVar8 = uVar2;
            bVar3 = true;
            if (((pfVar11[4] <= fVar13) && (pfVar11[5] <= fVar13)) && (bVar3 = false, fVar13 < pfVar11[6])) {
                bVar3 = true;
            }
            if (!bVar3) {
                *arg1 = *arg1 & 0xfffffeff;
            }
        }
    }
    return;
}

// @addr 0x0010e160
void fcn_0010e160(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    u64 uVar2;
    bool bVar3;
    u64 *puVar4;
    u64 *puVar5;
    s64 arg3_00;
    int iVar6;
    s16 iVar7;
    u64 *puVar8;
    u64 *arg2_00;
    u64 *puVar9;
    u64 *puVar10;
    f32 *pfVar11;
    f32 fVar12;
    f32 fVar13;
    u32 in_fcsr;
    
    iVar6 = arg2;
    puVar8 = iVar6 + 0x20;
    puVar9 = arg3 + 0x20;
    arg2_00 = iVar6 + 0x30;
    func_0x00149068(puVar8,puVar9);
    puVar10 = arg3 + 0x30;
    func_0x00149068(arg2_00,puVar10);
    arg3_00 = iVar6 + 0x70;
    puVar4 = puVar8;
    puVar5 = arg2_00;
    fcn_0010dcb8(puVar8,arg2_00,arg3_00,iVar6 + 0x78);
    iVar1 = *(arg2 + 0x74);
    iVar6 = iVar1;
    iVar7 = *(arg3 + 0x74);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar12 = ((iVar7 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055a4);
        if ((in_fcsr & 3) == 0) {
            fVar12 = ROUND(fVar12);
        }
        else {
            fVar12 = FLOOR(fVar12);
        }
        if (fVar12 == 0) {
            iVar6 = iVar7;
        }
        else {
            iVar6 = (iVar1 + fVar12) * 0x10000 >> 0x10;
        }
    }
    fVar12 = ((iVar7 - iVar6) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055a4);
    if ((in_fcsr & 3) == 0) {
        fVar12 = ROUND(fVar12);
    }
    else {
        fVar12 = FLOOR(fVar12);
    }
    if (fVar12 != 0) {
        iVar7 = (iVar6 + fVar12) * 0x10000 >> 0x10;
    }
    *(arg2 + 0x74) = iVar7;
    fVar12 = *(arg2 + 0x7c);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar12 = fVar12 + (*(arg3 + 0x7c) - fVar12) * MGS3_RAM(f32, 0x002055a8);
    }
    iVar6 = *(arg1 + 0x4d4) + -1;
    fVar13 = (*(arg3 + 0x7c) - fVar12) * MGS3_RAM(f32, 0x002055a8);
    *(arg1 + 0x4d4) = iVar6;
    *(arg2 + 0x7c) = fVar12 + fVar13;
    fVar12 = MGS3_RAM(f32, 0x002055ac);
    if (iVar6 < 1) {
        setCopReg(2,puVar4,*puVar8);
        setCopReg(2,puVar5,*puVar9);
        copFunction(2,0x1e521ac);
        uVar2 = getCopReg(2,arg3_00);
        *pfVar11 = uVar2;
        setCopReg(2,puVar4,*pfVar11);
        copFunction(2,0x1e521fd);
        uVar2 = getCopReg(2,puVar5);
        *pfVar11 = uVar2;
        fVar13 = MGS3_RAM(f32, 0x002055ac);
        bVar3 = true;
        if (((*pfVar11 <= fVar12) && (pfVar11[1] <= fVar12)) && (bVar3 = false, fVar12 < pfVar11[2])) {
            bVar3 = true;
        }
        if (!bVar3) {
            setCopReg(2,puVar4,*arg2_00);
            setCopReg(2,puVar5,*puVar10);
            copFunction(2,0x1e521ac);
            uVar2 = getCopReg(2,arg3_00);
            *puVar8 = uVar2;
            setCopReg(2,puVar4,*puVar8);
            copFunction(2,0x1e521fd);
            uVar2 = getCopReg(2,puVar5);
            *puVar8 = uVar2;
            bVar3 = true;
            if (((pfVar11[4] <= fVar13) && (pfVar11[5] <= fVar13)) && (bVar3 = false, fVar13 < pfVar11[6])) {
                bVar3 = true;
            }
            if (!bVar3) {
                *arg1 = *arg1 & 0xfffffeff;
            }
        }
    }
    return;
}

// @addr 0x0010e3e8
void fcn_0010e3e8(s64 arg1,s64 arg2,s64 arg3)

{
    bool bVar1;
    s16 iVar2;
    s16 iVar3;
    u64 uVar4;
    f32 fVar5;
    u64 *puVar6;
    u64 *puVar7;
    s64 iVar8;
    int iVar9;
    u64 *puVar10;
    u64 *arg2_00;
    u64 *puVar11;
    u64 *puVar12;
    f32 *pfVar13;
    f32 fVar14;
    u32 in_fcsr;
    
    iVar9 = arg2;
    puVar10 = iVar9 + 0x20;
    puVar11 = arg3 + 0x20;
    arg2_00 = iVar9 + 0x30;
    func_0x00149108(puVar10,puVar11);
    puVar12 = arg3 + 0x30;
    func_0x00149108(arg2_00,puVar12);
    puVar6 = puVar10;
    puVar7 = arg2_00;
    fcn_0010dcb8(puVar10,arg2_00,iVar9 + 0x70,iVar9 + 0x78);
    fVar14 = *(arg2 + 0x7c);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar14 = fVar14 + (*(arg3 + 0x7c) - fVar14) * MGS3_RAM(f32, 0x002055b0);
    }
    iVar2 = *(arg3 + 0x74);
    iVar8 = iVar2;
    iVar3 = *(arg2 + 0x74);
    iVar9 = iVar3;
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *(arg2 + 0x7c) = fVar14 + (*(arg3 + 0x7c) - fVar14) * MGS3_RAM(f32, 0x002055b0);
    if (bVar1) {
        fVar14 = ((iVar2 - iVar3) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055b4);
        if ((in_fcsr & 3) == 0) {
            fVar14 = ROUND(fVar14);
        }
        else {
            fVar14 = FLOOR(fVar14);
        }
        if (fVar14 == 0) {
            iVar9 = iVar2;
        }
        else {
            iVar9 = (iVar3 + fVar14) * 0x10000 >> 0x10;
        }
    }
    fVar14 = ((iVar2 - iVar9) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055b4);
    if ((in_fcsr & 3) == 0) {
        fVar14 = ROUND(fVar14);
    }
    else {
        fVar14 = FLOOR(fVar14);
    }
    if (fVar14 != 0) {
        iVar8 = (iVar9 + fVar14) * 0x10000 >> 0x10;
    }
    iVar9 = *(arg1 + 0x4d4);
    *(arg2 + 0x74) = iVar8;
    iVar9 = iVar9 + -1;
    *(arg1 + 0x4d4) = iVar9;
    fVar14 = MGS3_RAM(f32, 0x002055b8);
    if (iVar9 < 1) {
        setCopReg(2,puVar6,*puVar10);
        setCopReg(2,puVar7,*puVar11);
        copFunction(2,0x1e521ac);
        uVar4 = getCopReg(2,iVar8);
        *pfVar13 = uVar4;
        setCopReg(2,puVar6,*pfVar13);
        copFunction(2,0x1e521fd);
        uVar4 = getCopReg(2,puVar7);
        *pfVar13 = uVar4;
        fVar5 = MGS3_RAM(f32, 0x002055b8);
        bVar1 = true;
        if (((*pfVar13 <= fVar14) && (pfVar13[1] <= fVar14)) && (bVar1 = false, fVar14 < pfVar13[2])) {
            bVar1 = true;
        }
        if (!bVar1) {
            setCopReg(2,puVar6,*arg2_00);
            setCopReg(2,puVar7,*puVar12);
            copFunction(2,0x1e521ac);
            uVar4 = getCopReg(2,iVar8);
            *puVar10 = uVar4;
            setCopReg(2,puVar6,*puVar10);
            copFunction(2,0x1e521fd);
            uVar4 = getCopReg(2,puVar7);
            *puVar10 = uVar4;
            bVar1 = true;
            if (((pfVar13[4] <= fVar5) && (pfVar13[5] <= fVar5)) && (bVar1 = false, fVar5 < pfVar13[6])) {
                bVar1 = true;
            }
            if (!bVar1) {
                *arg1 = *arg1 & 0xfffffeff;
            }
        }
    }
    return;
}

// @addr 0x0010ec88
void fcn_0010ec88(s64 arg1,s64 arg2,s64 arg3)

{
    s16 iVar1;
    int iVar2;
    u64 uVar3;
    bool bVar4;
    f32 fVar5;
    s64 iVar6;
    u64 *puVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    u32 uVar11;
    s16 iVar12;
    int iVar13;
    u64 *puVar14;
    u64 *arg2_00;
    u64 *puVar15;
    s64 arg3_00;
    f32 *pfVar16;
    f32 fVar17;
    u32 in_fcsr;
    
    iVar6 = fcn_0014a800(*(arg2 + 0x72),*(arg3 + 0x72));
    iVar9 = arg2;
    puVar14 = iVar9 + 0x20;
    iVar13 = arg3;
    if ((*(arg1 + 0x4d4) < 0x18) || (arg3_00 = iVar9 + 0x70, iVar6 < 0x1000)) {
        arg2_00 = iVar9 + 0x30;
        fcn_00149068(puVar14,iVar13 + 0x20);
        puVar15 = iVar13 + 0x30;
        fcn_00149068(arg2_00,puVar15);
        arg3_00 = iVar9 + 0x70;
        puVar7 = puVar14;
        fcn_0010dcb8(puVar14,arg2_00,arg3_00,iVar9 + 0x78);
        iVar1 = *(arg2 + 0x74);
    }
    else {
        arg2_00 = iVar9 + 0x30;
        func_0x001486a0(arg3_00,iVar13 + 0x70);
        puVar15 = iVar13 + 0x30;
        fcn_00149068(arg2_00,puVar15);
        iVar2 = *(arg2 + 0x78);
        iVar10 = *(arg3 + 0x78);
        iVar8 = iVar2;
        if (MGS3_RAM(s32, 0x001d6774) != 6) {
            fVar17 = (iVar10 - iVar2) / MGS3_RAM(f32, 0x002055cc);
            if ((in_fcsr & 3) == 0) {
                fVar17 = ROUND(fVar17);
            }
            else {
                fVar17 = FLOOR(fVar17);
            }
            iVar8 = iVar10;
            if (fVar17 != 0) {
                iVar8 = iVar2 + fVar17;
            }
        }
        puVar14 = iVar9 + 0x20;
        fVar17 = (iVar10 - iVar8) / MGS3_RAM(f32, 0x002055cc);
        if ((in_fcsr & 3) == 0) {
            fVar17 = ROUND(fVar17);
        }
        else {
            fVar17 = FLOOR(fVar17);
        }
        if (fVar17 != 0) {
            iVar10 = iVar8 + fVar17;
        }
        *(arg2 + 0x78) = iVar10;
        puVar7 = puVar14;
        fcn_0010ddb0(puVar14,arg2_00,arg3_00,iVar9 + 0x78);
        iVar1 = *(arg2 + 0x74);
    }
    iVar9 = iVar1;
    iVar12 = *(arg3 + 0x74);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar17 = ((iVar12 - iVar1) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055d0);
        if ((in_fcsr & 3) == 0) {
            fVar17 = ROUND(fVar17);
        }
        else {
            fVar17 = FLOOR(fVar17);
        }
        if (fVar17 == 0) {
            iVar9 = iVar12;
        }
        else {
            iVar9 = (iVar1 + fVar17) * 0x10000 >> 0x10;
        }
    }
    fVar17 = ((iVar12 - iVar9) * 0x10000 >> 0x10) / MGS3_RAM(f32, 0x002055d0);
    if ((in_fcsr & 3) == 0) {
        fVar17 = ROUND(fVar17);
    }
    else {
        fVar17 = FLOOR(fVar17);
    }
    if (fVar17 != 0) {
        iVar12 = (iVar9 + fVar17) * 0x10000 >> 0x10;
    }
    *(arg2 + 0x74) = iVar12;
    fVar17 = *(arg2 + 0x7c);
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar17 = fVar17 + (*(arg3 + 0x7c) - fVar17) * MGS3_RAM(f32, 0x002055d4);
    }
    uVar11 = *(arg3 + 8);
    *(arg2 + 0x7c) = fVar17 + (*(arg3 + 0x7c) - fVar17) * MGS3_RAM(f32, 0x002055d4);
    if ((uVar11 & 0x100) != 0) {
        arg3_00 = iVar13 + 0x1f0;
        puVar7 = puVar14;
        fcn_0010dc90(puVar14,iVar13 + 0x1e0);
        uVar11 = *(arg3 + 8);
    }
    iVar6 = iVar13 + 0x200;
    if ((uVar11 & 0x200) != 0) {
        arg3_00 = iVar13 + 0x210;
        puVar7 = arg2_00;
        fcn_0010dc90(arg2_00);
    }
    iVar9 = *(arg1 + 0x4d4) + -1;
    *(arg1 + 0x4d4) = iVar9;
    fVar17 = MGS3_RAM(f32, 0x002055d8);
    if (iVar9 < 1) {
        setCopReg(2,puVar7,*puVar14);
        setCopReg(2,iVar6,*(iVar13 + 0x20));
        copFunction(2,0x1e521ac);
        uVar3 = getCopReg(2,arg3_00);
        *pfVar16 = uVar3;
        setCopReg(2,puVar7,*pfVar16);
        copFunction(2,0x1e521fd);
        uVar3 = getCopReg(2,iVar6);
        *pfVar16 = uVar3;
        fVar5 = MGS3_RAM(f32, 0x002055d8);
        bVar4 = true;
        if (((*pfVar16 <= fVar17) && (pfVar16[1] <= fVar17)) && (bVar4 = false, fVar17 < pfVar16[2])) {
            bVar4 = true;
        }
        if (!bVar4) {
            setCopReg(2,puVar7,*arg2_00);
            setCopReg(2,iVar6,*puVar15);
            copFunction(2,0x1e521ac);
            uVar3 = getCopReg(2,arg3_00);
            *puVar14 = uVar3;
            setCopReg(2,puVar7,*puVar14);
            copFunction(2,0x1e521fd);
            uVar3 = getCopReg(2,iVar6);
            *puVar14 = uVar3;
            bVar4 = true;
            if (((pfVar16[4] <= fVar5) && (pfVar16[5] <= fVar5)) && (bVar4 = false, fVar5 < pfVar16[6])) {
                bVar4 = true;
            }
            if (!bVar4) {
                *arg1 = *arg1 & 0xfffffeff;
            }
        }
    }
    return;
}

// @addr 0x0010fc00
void fcn_0010fc00(u64 noname_0,s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 *pfVar4;
    f32 *pfVar5;
    u64 *puVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    
    fcn_00148fc8(arg1 + 0x40,arg2 + 0x40);
    fVar3 = MGS3_RAM(f32, 0x002061e8);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    pfVar4 = arg1 + 0x50;
    pfVar5 = arg2 + 0x50;
    fVar9 = *pfVar4;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar9 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061e8);
    }
    fVar7 = pfVar5[1];
    fVar8 = pfVar4[1];
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *pfVar4 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061e8);
    if (bVar1) {
        fVar8 = fVar8 + (fVar7 - fVar8) * fVar3;
    }
    fVar10 = pfVar5[2];
    fVar9 = pfVar4[2];
    pfVar4[1] = fVar8 + (fVar7 - fVar8) * fVar3;
    if (iVar2 != 6) {
        fVar9 = fVar9 + (fVar10 - fVar9) * fVar3;
    }
    pfVar4[2] = fVar9 + (fVar10 - fVar9) * fVar3;
    return;
}

// @addr 0x0010fc48
void fcn_0010fc48(u64 noname_0,s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 *pfVar4;
    f32 *pfVar5;
    u64 *puVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    
    fcn_00149068(arg1 + 0x40,arg2 + 0x40);
    fVar3 = MGS3_RAM(f32, 0x002061ec);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    pfVar4 = arg1 + 0x50;
    pfVar5 = arg2 + 0x50;
    fVar9 = *pfVar4;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar9 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061ec);
    }
    fVar7 = pfVar5[1];
    fVar8 = pfVar4[1];
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *pfVar4 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061ec);
    if (bVar1) {
        fVar8 = fVar8 + (fVar7 - fVar8) * fVar3;
    }
    fVar10 = pfVar5[2];
    fVar9 = pfVar4[2];
    pfVar4[1] = fVar8 + (fVar7 - fVar8) * fVar3;
    if (iVar2 != 6) {
        fVar9 = fVar9 + (fVar10 - fVar9) * fVar3;
    }
    pfVar4[2] = fVar9 + (fVar10 - fVar9) * fVar3;
    return;
}

// @addr 0x0010fc90
//WARNING: Possible PIC construction at 0x0010fcac: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0010fcb4)

void fcn_0010fc90(u64 noname_0,s64 arg1,s64 arg2)

{
    bool bVar1;
    int iVar2;
    f32 fVar3;
    f32 *pfVar4;
    f32 *pfVar5;
    u64 *puVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    
    pfVar4 = arg1 + 0x40;
    fVar3 = MGS3_RAM(f32, 0x002061f0);
    iVar2 = MGS3_RAM(s32, 0x001d6774);
    pfVar5 = arg2 + 0x40;
    fVar9 = *pfVar4;
    if (MGS3_RAM(s32, 0x001d6774) != 6) {
        fVar9 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061f0);
    }
    fVar7 = pfVar5[1];
    fVar8 = pfVar4[1];
    bVar1 = MGS3_RAM(s32, 0x001d6774) != 6;
    *pfVar4 = fVar9 + (*pfVar5 - fVar9) * MGS3_RAM(f32, 0x002061f0);
    if (bVar1) {
        fVar8 = fVar8 + (fVar7 - fVar8) * fVar3;
    }
    fVar10 = pfVar5[2];
    fVar9 = pfVar4[2];
    pfVar4[1] = fVar8 + (fVar7 - fVar8) * fVar3;
    if (iVar2 != 6) {
        fVar9 = fVar9 + (fVar10 - fVar9) * fVar3;
    }
    pfVar4[2] = fVar9 + (fVar10 - fVar9) * fVar3;
    return;
}
