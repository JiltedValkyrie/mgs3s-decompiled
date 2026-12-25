/* Recovered SIF/malloc SDK routines via ei/di/sync.p + R5900 shim */
#include "mgs3_types.h"

// @addr 0x0018a028
u64 sym.__malloc_unlock(void)

{
    u64 uVar1;
    
    uVar1 = fcn.001912f0();
    if (uVar1 != 1) {
        *0x1dbf90 = *0x1dbf90 + -1;
        if ((*0x1dbf90 == 0) && (*0x1dbf94 != 0)) {
            *0x1dbf94 = 0;
            return (*0x2060 & 0x10000) != 0;
        }
    }
    return uVar1;
}

// @addr 0x0018e0b8
//WARNING: Removing unreachable block (ram,0x0018e294)

u64 sym._free_r(s64 arg1,s64 arg2)

{
    bool bVar1;
    u64 uVar2;
    u64 in_v0;
    int iVar3;
    s64 iVar4;
    u32 uVar5;
    int iVar6;
    int iVar7;
    u32 uVar8;
    s64 iVar9;
    u32 uVar10;
    s64 iVar11;
    u64 *puVar12;
    
    if (arg2 == 0) {
        return in_v0;
    }
    sym.__malloc_lock();
    iVar3 = arg2 + -8;
    iVar4 = iVar3;
    uVar8 = *(iVar4 + 4);
    uVar5 = uVar8 & 0xfffffffe;
    iVar7 = iVar3 + uVar5;
    iVar9 = iVar7;
    uVar10 = *(iVar9 + 4) & 0xfffffffc;
    if (iVar9 == *0x1dbb40) {
        uVar5 = uVar5 + uVar10;
        if ((uVar8 & 1) == 0) {
            iVar4 = iVar3 - *(arg2 + -8);
            uVar5 = uVar5 + *(arg2 + -8);
            iVar3 = *(iVar4 + 0xc);
            iVar7 = *(iVar4 + 8);
            *(iVar3 + 8) = iVar7;
            *(iVar7 + 0xc) = iVar3;
        }
        *0x1dbb40 = iVar4;
        bVar1 = *0x1dbf40 <= uVar5;
        *(iVar4 + 4) = uVar5 | 1;
        if (bVar1) {
            sym._malloc_trim_r(arg1,*0x1dbf48);
        }
        goto code_r0x0018a028;
    }
    *(iVar9 + 4) = uVar10;
    bVar1 = false;
    if ((uVar8 & 1) == 0) {
        iVar4 = iVar3 - *(arg2 + -8);
        iVar3 = *(iVar4 + 8);
        uVar5 = uVar5 + *(arg2 + -8);
        if (iVar3 == 0x1dbb40) {
            bVar1 = true;
        }
        else {
            iVar6 = *(iVar4 + 0xc);
            *(iVar6 + 8) = iVar3;
            *(iVar3 + 0xc) = iVar6;
        }
    }
    iVar3 = iVar4;
    if ((*(iVar7 + uVar10 + 4) & 1) == 0) {
        uVar5 = uVar5 + uVar10;
        if (bVar1) {
            iVar11 = *(iVar9 + 8);
            iVar7 = *(iVar9 + 0xc);
        }
        else {
            iVar7 = *(iVar9 + 8);
            iVar11 = iVar7;
            if (iVar11 == 0x1dbb40) {
                bVar1 = true;
                *0x1dbb48 = iVar3;
                *0x1dbb4c = iVar3;
                *(iVar4 + 0xc) = iVar7;
                *(iVar4 + 8) = iVar7;
                goto code_r0x0018e1f4;
            }
            iVar7 = *(iVar9 + 0xc);
        }
        *(iVar7 + 8) = iVar11;
        *(iVar11 + 0xc) = iVar7;
    }
code_r0x0018e1f4:
    *(iVar4 + 4) = uVar5 | 1;
    *(iVar3 + uVar5) = uVar5;
    if (!bVar1) {
        uVar8 = uVar5 >> 3;
        if (uVar5 < 0x200) {
            iVar6 = uVar8 * 8 + 0x1dbb38;
            iVar9 = iVar6;
            iVar7 = *(iVar9 + 8);
            *(iVar4 + 0xc) = iVar6;
            *(iVar4 + 8) = iVar7;
            *(iVar7 + 0xc) = iVar3;
            *0x1dbb3c = *0x1dbb3c | 1L << (uVar5 >> 5);
        }
        else {
            uVar10 = uVar5 >> 9;
            if (uVar10 != 0) {
                if (uVar10 < 5) {
                    uVar8 = (uVar5 >> 6) + 0x38;
                }
                else {
                    uVar8 = uVar10 + 0x5b;
                    if (0x14 < uVar10) {
                        if (uVar10 < 0x55) {
                            uVar8 = (uVar5 >> 0xc) + 0x6e;
                        }
                        else if (uVar10 < 0x155) {
                            uVar8 = (uVar5 >> 0xf) + 0x77;
                        }
                        else if (uVar10 < 0x555) {
                            uVar8 = (uVar5 >> 0x12) + 0x7c;
                        }
                        else {
                            uVar8 = 0x7e;
                        }
                    }
                }
            }
            iVar9 = uVar8 * 8 + 0x1dbb38;
            iVar11 = *(iVar9 + 8);
            if (iVar11 == iVar9) {
                *0x1dbb3c = *0x1dbb3c | 1L << (uVar8 >> 2);
            }
            else if (uVar5 < (*(iVar11 + 4) & 0xfffffffc)) {
                iVar7 = *(iVar11 + 8);
                while (iVar11 = iVar7, iVar11 != iVar9) {
                    if ((*(iVar11 + 4) & 0xfffffffc) <= uVar5) {
                        iVar9 = *(iVar11 + 0xc);
                        goto code_r0x0018e2b8;
                    }
                    iVar7 = *(iVar11 + 8);
                }
                iVar9 = *(iVar11 + 0xc);
            }
            else {
                iVar9 = *(iVar11 + 0xc);
            }
code_r0x0018e2b8:
            *(iVar4 + 0xc) = iVar9;
            *(iVar4 + 8) = iVar11;
            *(iVar11 + 0xc) = iVar3;
        }
        *(iVar9 + 8) = iVar3;
    }
code_r0x0018a028:
    *(/* sp */ 0 + -0x10) = puVar12[2];
    uVar2 = fcn.001912f0(arg1);
    if (uVar2 != 1) {
        *0x1dbf90 = *0x1dbf90 + -1;
        if ((*0x1dbf90 == 0) && (*0x1dbf94 != 0)) {
            *0x1dbf94 = 0;
            return (*0x2060 & 0x10000) != 0;
        }
    }
    return uVar2;
}

// @addr 0x00193448
//WARNING: Possible PIC construction at 0x00193574: Changing call to branch
//WARNING: Removing unreachable block (ram,0x0019357c)
//WARNING: Removing unreachable block (ram,0x0019359c)
//WARNING: Removing unreachable block (ram,0x001935a8)
//WARNING: Removing unreachable block (ram,0x001935bc)
//WARNING: Removing unreachable block (ram,0x001935c8)
//WARNING: Removing unreachable block (ram,0x0019363c)
//WARNING: Removing unreachable block (ram,0x00193640)
//WARNING: Removing unreachable block (ram,0x00193654)
//WARNING: Removing unreachable block (ram,0x001935fc)
//WARNING: Removing unreachable block (ram,0x00193930)

bool sym.sceSifInitCmd(void)

{
    int iVar1;
    u32 *puVar2;
    int iVar3;
    u64 *puVar4;
    
    sym.DIntr();
    if (*0x1dbfbc == 0) {
        *0x1dbfbc = 1;
        puVar2 = 0x24abc0;
        *0x24ab98 = 0x2024aac0;
        *0x24abb4 = 0x24ad40;
        *0x24ab9c = 0x2024ab40;
        *0x24aba8 = 0x20;
        *0x24aba0 = 0;
        *0x24aba4 = 0x24abc0;
        *0x24abac = 0;
        *0x24abb0 = 0;
        do {
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2 = puVar2 + 0xc;
        } while (puVar2 < 0x24ad40);
        iVar3 = 0x1f;
        iVar1 = 0x24adbc;
        do {
            *iVar1 = 0;
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + -4;
        } while (-1 < iVar3);
        *0x24abc0 = 0x1933f0;
        *0x24abcc = 0x1933d0;
        *0x24abd0 = 0x24ab98;
        *0x24abc4 = 0x24ab98;
    }
    return (*0x2060 & 0x10000) != 0;
}

// @addr 0x001939b0
u64 sym._sceSifCmdIntrHdlr(void)

{
    int iVar1;
    u64 uVar2;
    u64 *puVar3;
    int iVar4;
    code *pcVar5;
    u8 *puVar6;
    u64 *puVar7;
    
    puVar6 = *0x24ab98;
    if (*puVar6 == 0) {
        return 0;
    }
    iVar4 = *puVar6 + 0xf >> 4;
    *puVar6 = 0;
    if (iVar4 != 0) {
        puVar3 = puVar7;
        do {
            uVar2 = *puVar6;
            iVar4 = iVar4 + -1;
            puVar6 = puVar6 + 0x10;
            *puVar3 = uVar2;
            puVar3 = puVar3 + 0x10;
        } while (iVar4 != 0);
    }
    func_0x00190c10();
    if (*(puVar7 + 1) < 0) {
        if (*0x24aba8 <= (*(puVar7 + 1) & 0x7fffffff)) goto code_r0x00193ad8;
        iVar4 = (*(puVar7 + 1) & 0x7fffffff) * 0xc;
        pcVar5 = *(iVar4 + *0x24aba4);
        if (pcVar5 == NULL) goto code_r0x00193ad8;
        iVar1 = *0x24aba4;
    }
    else {
        if (*0x24abb0 <= *(puVar7 + 1)) goto code_r0x00193ad8;
        iVar4 = *(puVar7 + 1) * 0xc;
        pcVar5 = *(iVar4 + *0x24abac);
        if (pcVar5 == NULL) goto code_r0x00193ad8;
        iVar1 = *0x24abac;
    }
    (*pcVar5)(puVar7,*(iVar4 + iVar1 + 4));
code_r0x00193ad8:
    SYNC(0);
    return 0;
}

// @addr 0x00193ba8
//WARNING: Possible PIC construction at 0x00193be8: Changing call to branch
//WARNING: Possible PIC construction at 0x00193cbc: Changing call to branch
//WARNING: Removing unreachable block (ram,0x00193bf0)
//WARNING: Removing unreachable block (ram,0x00193cc4)
//WARNING: Removing unreachable block (ram,0x00193d30)
//WARNING: Removing unreachable block (ram,0x00193cd8)
//WARNING: Removing unreachable block (ram,0x00193d00)
//WARNING: Removing unreachable block (ram,0x00193d10)
//WARNING: Removing unreachable block (ram,0x00190c20)

bool sym.sceSifInitRpc(void)

{
    u64 *puVar1;
    
    sym.DIntr();
    if (*0x1dbfc0 == 0) {
        *0x1dbfc0 = 1;
    }
    return (*0x2060 & 0x10000) != 0;
}

// @addr 0x00194770
bool sym.sceSifSetRpcQueue(s64 arg1,s64 arg2)

{
    s64 iVar1;
    s64 iVar2;
    int iVar3;
    u64 *puVar4;
    
    sym.DIntr();
    *arg1 = arg2;
    *(arg1 + 4) = 0;
    iVar1 = *0x24c5e8;
    *(arg1 + 8) = 0;
    *(arg1 + 0xc) = 0;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x14) = 0;
    iVar3 = arg1;
    if (iVar1 == 0) {
        *0x24c5e8 = iVar3;
    }
    else {
        iVar2 = *(iVar1 + 0x14);
        if (*(iVar1 + 0x14) == 0) {
            *(iVar1 + 0x14) = iVar3;
        }
        else {
            do {
                iVar1 = iVar2;
                iVar2 = *(iVar1 + 0x14);
            } while (iVar2 != 0);
            *(iVar1 + 0x14) = iVar3;
        }
    }
    return (*0x2060 & 0x10000) != 0;
}

// @addr 0x00194808
bool sym.sceSifRegisterRpc(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    s64 iVar1;
    s64 iVar2;
    u32 in_t0_lo;
    u32 in_t1_lo;
    s64 in_t2;
    u32 uVar3;
    u64 *puVar4;
    
    sym.DIntr();
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x38) = 0;
    *arg1 = arg2;
    iVar1 = *(in_t2 + 8);
    *(arg1 + 4) = arg3;
    *(arg1 + 8) = arg4;
    *(arg1 + 0x10) = in_t0_lo;
    *(arg1 + 0x14) = in_t1_lo;
    *(arg1 + 0x40) = in_t2;
    uVar3 = arg1;
    if (iVar1 == 0) {
        *(in_t2 + 8) = uVar3;
    }
    else {
        iVar2 = *(iVar1 + 0x38);
        if (*(iVar1 + 0x38) == 0) {
            *(iVar1 + 0x38) = uVar3;
        }
        else {
            do {
                iVar1 = iVar2;
                iVar2 = *(iVar1 + 0x38);
            } while (iVar2 != 0);
            *(iVar1 + 0x38) = uVar3;
        }
    }
    return (*0x2060 & 0x10000) != 0;
}

