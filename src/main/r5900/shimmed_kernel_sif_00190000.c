/* Recovered via R5900->MIPS64 instruction shim (shimmed_kernel_sif_00190000.c) */
#include "mgs3_types.h"

// @addr 0x001901d0
u32 * sym._calloc_r(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 *puVar1;
    u32 *puVar2;
    u64 n;
    u32 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    puVar1 = sym._malloc_r(noname_0,arg1 * arg2);
    puVar2 = NULL;
    if (puVar1 != NULL) {
        n = (puVar1[-1] & 0xfffffffc) - 4;
        puVar2 = puVar1;
        if (n < 0x25) {
            puVar3 = puVar1;
            if (0x13 < n) {
                *puVar1 = 0;
                iVar4 = puVar1;
                puVar3 = iVar4 + 8;
                puVar1[1] = 0;
                if (0x1b < n) {
                    puVar1[2] = 0;
                    puVar1[3] = 0;
                    puVar3 = iVar4 + 0x10;
                    if (0x23 < n) {
                        puVar1[4] = 0;
                        puVar3 = iVar4 + 0x18;
                        puVar1[5] = 0;
                    }
                }
            }
            *puVar3 = 0;
            puVar1 = puVar3 + 4;
            puVar1[1] = 0;
            *puVar1 = 0;
        }
        else {
            sym.memset(puVar1,0,n);
        }
    }
    return puVar2;
}

// @addr 0x00191960
{
    s64 iVar1;
    u64 *puVar2;
    int *piVar3;
    
    iVar1 = fcn.001912f0();
    if (iVar1 != 0) {
        return -1;
    }
    iVar1 = sym.DIntr();
    if (iVar1 != 0) {
        iVar1 = func_0x00190720(arg1,piVar3);
        if (iVar1 < 0) {
            func_0x00199928();
            return iVar1;
        }
        if (*piVar3 == 0x10) {
            puVar2 = piVar3[2] + piVar3[3] + -0x2a0;
            *puVar2 = 0;
            puVar2[2] = 0;
            puVar2[4] = 0;
            puVar2[6] = 0;
            puVar2[8] = 0;
            puVar2[10] = 0;
            puVar2[0xc] = 0;
            puVar2[0xe] = 0;
            puVar2[0x10] = 0;
            puVar2[0x12] = 0;
            puVar2[0x14] = 0;
            puVar2[0x16] = 0;
            puVar2[0x18] = 0;
            puVar2[0x1a] = 0;
            puVar2[0x1c] = 0;
            puVar2[0x1e] = 0;
            puVar2[0x20] = 0;
            puVar2[0x22] = 0;
            puVar2[0x24] = 0;
            puVar2[0x26] = 0;
            puVar2[0x28] = 0;
            puVar2[0x2a] = 0;
            puVar2[0x2c] = 0;
            puVar2[0x2e] = 0;
            puVar2[0x30] = 0;
            puVar2[0x32] = 0;
            puVar2[0x34] = 0;
            puVar2[0x36] = 0;
            puVar2[0x40] = 0;
            puVar2[0x42] = 0;
            puVar2[0x44] = 0;
            puVar2[0x46] = 0;
            puVar2[0x48] = 0;
            puVar2[0x4a] = 0;
            puVar2[0x4c] = 0;
            puVar2[0x4e] = 0;
            puVar2[8] = arg2;
            puVar2[0x38] = *(puVar2 + 0x38);
            puVar2[0x39] = 0;
            puVar2[0x3a] = *(puVar2 + 0x3a);
            puVar2[0x3b] = 0;
            puVar2[0x3c] = *(puVar2 + 0x3c);
            puVar2[0x3d] = 0;
            puVar2[0x3e] = *(puVar2 + 0x3e);
            puVar2[0x3f] = 0;
            func_0x00199928();
            iVar1 = func_0x00190640(arg1,arg2);
            return iVar1;
        }
        func_0x00199928();
    }
    return -1;
}

// @addr 0x001923d0
//WARNING: Removing unreachable block (ram,0x00192c1c)
//WARNING: Removing unreachable block (ram,0x00192c2c)
//WARNING: Removing unreachable block (ram,0x00192c0c)
//WARNING: Removing unreachable block (ram,0x00192c38)
//WARNING: Removing unreachable block (ram,0x00192c44)
//WARNING: Removing unreachable block (ram,0x00192c9c)
//WARNING: Removing unreachable block (ram,0x00192c4c)
//WARNING: Removing unreachable block (ram,0x00192c58)
//WARNING: Removing unreachable block (ram,0x00192c94)
//WARNING: Removing unreachable block (ram,0x00192ca0)
//WARNING: Removing unreachable block (ram,0x00192ca8)
//WARNING: Removing unreachable block (ram,0x00192cb0)
//WARNING: Removing unreachable block (ram,0x00192cd8)
//WARNING: Removing unreachable block (ram,0x00192ce0)
//WARNING: Removing unreachable block (ram,0x00192d0c)
//WARNING: Removing unreachable block (ram,0x00192d10)
//WARNING: Removing unreachable block (ram,0x00192d18)
//WARNING: Removing unreachable block (ram,0x00192d40)
//WARNING: Removing unreachable block (ram,0x00192d54)
//WARNING: Removing unreachable block (ram,0x00192e10)
//WARNING: Removing unreachable block (ram,0x00192e68)
//WARNING: Removing unreachable block (ram,0x00192e18)
//WARNING: Removing unreachable block (ram,0x00192e20)
//WARNING: Removing unreachable block (ram,0x00192e60)
//WARNING: Removing unreachable block (ram,0x00192e70)
//WARNING: Removing unreachable block (ram,0x00192e78)
//WARNING: Removing unreachable block (ram,0x00192e80)
//WARNING: Removing unreachable block (ram,0x00192d5c)
//WARNING: Removing unreachable block (ram,0x00192dbc)
//WARNING: Removing unreachable block (ram,0x00192d68)
//WARNING: Removing unreachable block (ram,0x00192d70)
//WARNING: Removing unreachable block (ram,0x00192db4)
//WARNING: Removing unreachable block (ram,0x00192dc4)
//WARNING: Removing unreachable block (ram,0x00192dcc)
//WARNING: Removing unreachable block (ram,0x00192dd0)
//WARNING: Removing unreachable block (ram,0x00192e08)
//WARNING: Removing unreachable block (ram,0x00192ebc)
//WARNING: Removing unreachable block (ram,0x00192ec4)
//WARNING: Removing unreachable block (ram,0x00192ec8)
//WARNING: Removing unreachable block (ram,0x00192ef0)
//WARNING: Removing unreachable block (ram,0x00192ef8)
//WARNING: Removing unreachable block (ram,0x00192f24)

u32 sym._sceSnprintf(s64 arg1)

{
    u8 uVar1;
    int iVar2;
    u32 uVar3;
    int iVar4;
    u32 in_a0_lo;
    u32 uVar5;
    int iVar6;
    u8 uVar7;
    u32 in_a1_lo;
    u32 in_a2_lo;
    u64 uVar8;
    s64 iVar9;
    int iVar10;
    u8 *puVar11;
    u8 *puVar12;
    int iVar13;
    s64 iVar14;
    
    iVar14 = iVar13 + -0x120;
    *(iVar14 + 0x40) = in_a2_lo;
    *(iVar14 + 0x44) = in_a0_lo;
    *(iVar14 + 0x48) = in_a1_lo;
    uVar7 = *arg1;
    *(iVar14 + 0x4c) = iVar13 + -0x101;
    *(iVar14 + 0x58) = 0;
    if (uVar7 == 0) {
        *(iVar14 + 0x5c) = iVar13 + -0xe0;
        uVar3 = *(iVar14 + 0x48);
    }
    else {
        *(iVar14 + 0x5c) = iVar13 + -0xe0;
        do {
            *(iVar14 + 0x50) = 0;
            *(iVar14 + 0x54) = 0;
            iVar6 = arg1;
            if (uVar7 == 0x25) {
                arg1 = iVar6 + 1;
                uVar7 = *arg1;
                uVar5 = (uVar7 - 0x20) * 0x1000000 >> 0x18;
                if (uVar5 < 0x59) {
    //WARNING: Jumptable with 0 entries at 0x00192484
    //WARNING: Treating indirect jump as call
                    uVar3 = (**(uVar5 * 4 + 0x208680))();
                    return uVar3;
                }
                iVar2 = *(iVar14 + 0x4c);
                if (uVar7 == 0) goto code_r0x00193078;
                puVar12 = iVar6 + 2;
                *iVar2 = uVar7;
                puVar11 = iVar2;
                iVar6 = *(iVar14 + 0x4c) - (iVar2 + -1);
                iVar9 = 1 - iVar6;
                if (0 < iVar6) {
                    iVar9 = 0;
                }
                *(iVar14 + 0x50) = ((*(iVar14 + 0x50) - iVar6) - *(iVar14 + 0x54)) - iVar9;
                uVar8 = 0x20;
                iVar10 = 0;
                if (*(iVar14 + 0x50) < 1) {
                    iVar10 = *(iVar14 + 0x54);
                }
                else {
                    do {
                        iVar10 = iVar10 + 1;
                        *(iVar14 + 0x60) = uVar8;
                        *(iVar14 + 0x70) = iVar9;
                        iVar4 = (**(iVar14 + 0x44))(*(iVar14 + 0x48),*(iVar14 + 0x5c),uVar8);
                        uVar8 = *(iVar14 + 0x60);
                        *(iVar14 + 0x58) = *(iVar14 + 0x58) + iVar4;
                        iVar9 = *(iVar14 + 0x70);
                    } while (iVar10 < *(iVar14 + 0x50));
                    iVar10 = *(iVar14 + 0x54);
                }
                iVar4 = 0;
                if (iVar10 != 0) {
                    do {
                        uVar1 = *(iVar13 + -0x100 + iVar4);
                        iVar4 = iVar4 + 1;
                        *(iVar14 + 0x70) = iVar9;
                        iVar10 = (**(iVar14 + 0x44))(*(iVar14 + 0x48),*(iVar14 + 0x5c),uVar1);
                        iVar9 = *(iVar14 + 0x70);
                        *(iVar14 + 0x58) = *(iVar14 + 0x58) + iVar10;
                    } while (iVar4 < *(iVar14 + 0x54));
                }
                if (0 < iVar9) {
                    do {
                        iVar9 = iVar9 + -1;
                        iVar10 = (**(iVar14 + 0x44))(*(iVar14 + 0x48),*(iVar14 + 0x5c),0x30);
                        *(iVar14 + 0x58) = *(iVar14 + 0x58) + iVar10;
                    } while (iVar9 != 0);
                }
                if (puVar11 < iVar2 + iVar6) {
                    do {
                        uVar1 = *puVar11;
                        puVar11 = puVar11 + 1;
                        iVar10 = (**(iVar14 + 0x44))(*(iVar14 + 0x48),*(iVar14 + 0x5c),uVar1);
                        *(iVar14 + 0x58) = *(iVar14 + 0x58) + iVar10;
                    } while (puVar11 < iVar2 + iVar6);
                    uVar7 = *arg1;
                }
                else {
                    uVar7 = *arg1;
                }
            }
            else if (uVar7 == 0) {
code_r0x00193078:
                uVar7 = 0;
                puVar12 = arg1 + 1;
            }
            else {
                puVar12 = iVar6 + 1;
                iVar6 = (**(iVar14 + 0x44))(*(iVar14 + 0x48),*(iVar14 + 0x5c));
                *(iVar14 + 0x58) = *(iVar14 + 0x58) + iVar6;
                uVar7 = *arg1;
            }
            if (uVar7 != 0) {
                arg1 = puVar12;
            }
            uVar7 = *arg1;
        } while (uVar7 != 0);
        uVar3 = *(iVar14 + 0x48);
    }
    (**(iVar14 + 0x44))(uVar3,*(iVar14 + 0x5c),0);
    return *(iVar14 + 0x58);
}

// @addr 0x00194dd8
{
    u32 uVar1;
    int iVar2;
    u64 in_t0;
    u64 in_t1;
    u64 in_t2;
    u64 in_t3;
    int iVar3;
    int iVar4;
    u32 *puVar5;
    
    iVar4 = 0;
    iVar3 = 1;
    puVar5[4] = noname_0;
    puVar5[5] = noname_1;
    uVar1 = puVar5[0x30];
    while( true ) {
        *puVar5 = uVar1;
        iVar2 = sym.sceSifCallRpc(puVar5[4],puVar5[5],arg1,arg2,in_t0,in_t1,in_t2,in_t3);
        iVar2 = -(iVar2 >> 0x1f);
        if (iVar2 == 0) {
            return 0;
        }
        if (puVar5[0x32] != 0) break;
        sym.DelayThread(iVar3 * 1000);
        if (iVar3 < 0x7f) {
            iVar3 = iVar3 << 1;
        }
        iVar4 = iVar4 + 1;
        uVar1 = puVar5[0x30];
        if (100 < iVar4) {
            return iVar2;
        }
    }
    return iVar2;
}

// @addr 0x0019c978
u64 fcn.0019c978(s64 arg1,s64 arg2,s64 arg3)

{
    int iVar1;
    int iVar2;
    u32 uVar3;
    u32 uVar4;
    u64 uVar5;
    u32 uVar6;
    u32 uVar7;
    u64 uVar8;
    u32 uVar9;
    u64 uVar10;
    u32 uVar11;
    u32 uVar12;
    u32 uVar13;
    int iVar14;
    u64 uVar15;
    u32 uVar16;
    u32 uVar17;
    u64 uVar18;
    u32 uVar19;
    u64 *puVar20;
    
    uVar8 = arg2 >> 0x20;
    uVar4 = arg2;
    uVar17 = arg1;
    uVar10 = arg1 >> 0x20;
    uVar5 = uVar4;
    uVar18 = uVar17;
    uVar9 = arg1 >> 0x20;
    uVar19 = arg2 >> 0x20;
    if (uVar8 == 0) {
        if (uVar10 < uVar5) {
            if (uVar5 < 0x10000) {
                iVar14 = 8;
                if (uVar5 < 0x100) {
                    iVar14 = 0;
                }
            }
            else {
                iVar14 = 0x10;
                if (0xffffff < uVar5) {
                    iVar14 = 0x18;
                }
            }
            uVar19 = 0x20 - (*((uVar4 >> iVar14) + 0x207958) + iVar14);
            if (uVar19 != 0) {
                uVar5 = uVar4 << (uVar19 & 0x1f);
                uVar10 = uVar9 << (uVar19 & 0x1f) | uVar17 >> (0x20 - uVar19 & 0x1f);
                uVar18 = uVar17 << (uVar19 & 0x1f);
            }
            uVar9 = uVar5;
            uVar17 = uVar9 >> 0x10;
            uVar4 = uVar10 / uVar17;
            if (uVar17 == 0) {
                trap(0);
            }
            iVar14 = uVar4 * (uVar9 & 0xffff);
            uVar16 = uVar10 % uVar17 << 0x10 | uVar18 >> 0x10;
            if (uVar16 < iVar14) {
                iVar1 = uVar16 + uVar9;
                uVar11 = uVar4 - 1;
                if (uVar5 <= iVar1) {
                    if (iVar14 <= iVar1) {
                        uVar16 = iVar1 - iVar14;
                        goto code_r0x0019ca6c;
                    }
                    uVar11 = uVar4 - 2;
                    iVar1 = iVar1 + uVar9;
                }
                uVar16 = iVar1 - iVar14;
            }
            else {
                uVar16 = uVar16 - iVar14;
                uVar11 = uVar4;
            }
code_r0x0019ca6c:
            uVar4 = uVar16 / uVar17;
            if (uVar17 == 0) {
                trap(0);
            }
            iVar14 = uVar4 * (uVar9 & 0xffff);
            uVar8 = uVar16 % uVar17 << 0x10 | uVar18 & 0xffff;
            uVar16 = uVar4;
            if (uVar8 < iVar14) {
                iVar1 = uVar8 + uVar9;
                uVar8 = iVar1;
                uVar16 = uVar4 - 1;
                if ((uVar5 <= uVar8) && (uVar8 < iVar14)) {
                    uVar8 = iVar1 + uVar9;
                    uVar16 = uVar4 - 2;
                }
            }
            uVar4 = uVar8 - iVar14;
            uVar16 = uVar11 << 0x10 | uVar16;
            uVar8 = 0;
        }
        else {
            if (uVar5 == 0) {
                uVar5 = 1 / uVar19;
                trap(0);
            }
            if (uVar5 < 0x10000) {
                iVar14 = 8;
                if (uVar5 < 0x100) {
                    iVar14 = 0;
                }
            }
            else {
                iVar14 = 0x10;
                if (0xffffff < uVar5) {
                    iVar14 = 0x18;
                }
            }
            uVar4 = uVar5;
            uVar19 = 0x20 - (*((uVar4 >> iVar14) + 0x207958) + iVar14);
            if (uVar19 == 0) {
                uVar9 = uVar9 - uVar4;
                uVar8 = 1;
                uVar7 = uVar4 >> 0x10;
                uVar4 = uVar4 & 0xffff;
            }
            else {
                uVar11 = uVar4 << (uVar19 & 0x1f);
                uVar5 = uVar11;
                uVar7 = uVar11 >> 0x10;
                uVar12 = uVar9 >> (0x20 - uVar19 & 0x1f);
                uVar16 = uVar12 / uVar7;
                uVar4 = uVar11 & 0xffff;
                uVar9 = uVar9 << (uVar19 & 0x1f) | uVar17 >> (0x20 - uVar19 & 0x1f);
                uVar18 = uVar17 << (uVar19 & 0x1f);
                if (uVar7 == 0) {
                    trap(0);
                }
                iVar14 = uVar16 * uVar4;
                uVar17 = uVar12 % uVar7 << 0x10 | uVar9 >> 0x10;
                uVar12 = uVar16;
                if (uVar17 < iVar14) {
                    uVar17 = uVar17 + uVar11;
                    uVar12 = uVar16 - 1;
                    if (uVar17 < uVar5) goto code_r0x0019cd00;
                    if (uVar17 < iVar14) {
                        uVar12 = uVar16 - 2;
                        uVar17 = uVar17 + uVar11;
                        goto code_r0x0019cd00;
                    }
                    uVar17 = uVar17 - iVar14;
                }
                else {
code_r0x0019cd00:
                    uVar17 = uVar17 - iVar14;
                }
                uVar16 = uVar17 / uVar7;
                uVar10 = uVar16;
                if (uVar7 == 0) {
                    trap(0);
                }
                iVar14 = uVar16 * uVar4;
                uVar15 = uVar17 % uVar7 << 0x10 | uVar9 & 0xffffU;
                uVar8 = uVar12 << 0x10;
                if (uVar15 < iVar14) {
                    iVar1 = uVar15 + uVar11;
                    uVar15 = iVar1;
                    uVar10 = uVar16 - 1;
                    if (uVar5 <= uVar15) {
                        uVar8 = uVar12 << 0x10;
                        if (iVar14 <= uVar15) goto code_r0x0019cd5c;
                        uVar10 = uVar16 - 2;
                        uVar15 = iVar1 + uVar11;
                    }
                    uVar8 = uVar12 << 0x10;
                }
code_r0x0019cd5c:
                uVar9 = uVar15 - iVar14;
                uVar8 = uVar8 | uVar10;
            }
            uVar17 = uVar9 / uVar7;
            if (uVar7 == 0) {
                trap(0);
            }
            iVar14 = uVar17 * uVar4;
            uVar9 = uVar9 % uVar7 << 0x10 | uVar18 >> 0x10;
            iVar1 = uVar5;
            if (uVar9 < iVar14) {
                iVar2 = uVar9 + iVar1;
                uVar11 = uVar17 - 1;
                if (uVar5 <= iVar2) {
                    if (iVar14 <= iVar2) {
                        uVar9 = iVar2 - iVar14;
                        goto code_r0x0019cc24;
                    }
                    uVar11 = uVar17 - 2;
                    iVar2 = iVar2 + iVar1;
                }
                uVar9 = iVar2 - iVar14;
            }
            else {
                uVar9 = uVar9 - iVar14;
                uVar11 = uVar17;
            }
code_r0x0019cc24:
            uVar17 = uVar9 / uVar7;
            if (uVar7 == 0) {
                trap(0);
            }
            iVar14 = uVar17 * uVar4;
            uVar10 = uVar9 % uVar7 << 0x10 | uVar18 & 0xffff;
            uVar16 = uVar17;
            if (uVar10 < iVar14) {
                iVar2 = uVar10 + iVar1;
                uVar10 = iVar2;
                uVar16 = uVar17 - 1;
                if ((uVar5 <= uVar10) && (uVar10 < iVar14)) {
                    uVar10 = iVar2 + iVar1;
                    uVar16 = uVar17 - 2;
                }
            }
            uVar4 = uVar10 - iVar14;
            uVar16 = uVar11 << 0x10 | uVar16;
        }
        if (arg3 == 0) goto code_r0x0019cafc;
        uVar5 = uVar4 >> (uVar19 & 0x1f);
    }
    else {
        uVar16 = 0;
        uVar15 = uVar18;
        if (uVar8 <= uVar10) {
            if (uVar8 < 0x10000) {
                iVar14 = 8;
                if (uVar8 < 0x100) {
                    iVar14 = 0;
                }
            }
            else {
                iVar14 = 0x10;
                if (0xffffff < uVar8) {
                    iVar14 = 0x18;
                }
            }
            uVar7 = 0x20 - (*((uVar19 >> iVar14) + 0x207958) + iVar14);
            uVar11 = 0x20 - uVar7;
            if (uVar7 != 0) {
                uVar13 = uVar9 >> (uVar11 & 0x1f);
                uVar12 = uVar19 << (uVar7 & 0x1f) | uVar4 >> (uVar11 & 0x1f);
                uVar16 = uVar12 >> 0x10;
                uVar19 = uVar13 / uVar16;
                uVar9 = uVar9 << (uVar7 & 0x1f) | uVar17 >> (uVar11 & 0x1f);
                uVar4 = uVar4 << (uVar7 & 0x1f);
                uVar17 = uVar17 << (uVar7 & 0x1f);
                if (uVar16 == 0) {
                    trap(0);
                }
                uVar3 = uVar19 * (uVar12 & 0xffff);
                uVar13 = uVar13 % uVar16 << 0x10 | uVar9 >> 0x10;
                if (uVar13 < uVar3) {
                    uVar13 = uVar13 + uVar12;
                    uVar6 = uVar19 - 1;
                    if (uVar12 <= uVar13) {
                        if (uVar3 <= uVar13) {
                            uVar13 = uVar13 - uVar3;
                            goto code_r0x0019cec8;
                        }
                        uVar6 = uVar19 - 2;
                        uVar13 = uVar13 + uVar12;
                    }
                    uVar13 = uVar13 - uVar3;
                }
                else {
                    uVar13 = uVar13 - uVar3;
                    uVar6 = uVar19;
                }
code_r0x0019cec8:
                uVar19 = uVar13 / uVar16;
                if (uVar16 == 0) {
                    trap(0);
                }
                uVar3 = uVar19 * (uVar12 & 0xffff);
                uVar13 = uVar13 % uVar16 << 0x10 | uVar9 & 0xffff;
                uVar9 = uVar19;
                if (uVar13 < uVar3) {
                    uVar13 = uVar13 + uVar12;
                    uVar9 = uVar19 - 1;
                    if ((uVar12 <= uVar13) && (uVar13 < uVar3)) {
                        uVar9 = uVar19 - 2;
                        uVar13 = uVar13 + uVar12;
                    }
                }
                uVar16 = uVar6 << 0x10 | uVar9;
                uVar13 = uVar13 - uVar3;
                uVar19 = (uVar9 & 0xffff) * (uVar4 & 0xffff);
                uVar3 = (uVar16 >> 0x10) * (uVar4 & 0xffff);
                uVar9 = (uVar9 & 0xffff) * (uVar4 >> 0x10) + (uVar19 >> 0x10) + uVar3;
                iVar14 = (uVar16 >> 0x10) * (uVar4 >> 0x10);
                if (uVar9 < uVar3) {
                    iVar14 = iVar14 + 0x10000;
                }
                uVar3 = iVar14 + (uVar9 >> 0x10);
                uVar19 = uVar9 * 0x10000 + (uVar19 & 0xffff);
                if (uVar13 < uVar3) {
code_r0x0019cf94:
                    uVar9 = uVar19 - uVar4;
                    uVar16 = uVar16 - 1;
                    uVar3 = (uVar3 - uVar12) - (uVar19 < uVar9);
                }
                else {
                    uVar9 = uVar19;
                    if ((uVar3 == uVar13) && (uVar17 < uVar19)) goto code_r0x0019cf94;
                }
                uVar8 = 0;
                if (arg3 == 0) goto code_r0x0019cafc;
                uVar4 = (uVar13 - uVar3) - (uVar17 < uVar17 - uVar9);
                uVar5 = CONCAT44(uVar4 >> (uVar7 & 0x1f),uVar4 << (uVar11 & 0x1f) | uVar17 - uVar9 >> (uVar7 & 0x1f));
                goto code_r0x0019caf8;
            }
            if ((uVar8 < uVar10) || (uVar16 = 0, uVar5 <= uVar18)) {
                uVar15 = uVar17 - uVar4;
                uVar16 = 1;
                uVar10 = (uVar9 - uVar19) - (uVar18 < uVar15);
            }
        }
        uVar8 = 0;
        if (arg3 == 0) goto code_r0x0019cafc;
        uVar5 = uVar15 & 0xffffffff | uVar10 << 0x20;
    }
code_r0x0019caf8:
    *arg3 = uVar5;
code_r0x0019cafc:
    return uVar16 | uVar8 << 0x20;
}

// @addr 0x0019d020
//WARNING: Removing unreachable block (ram,0x0019d4d0)
//WARNING: Removing unreachable block (ram,0x0019d198)
//WARNING: Removing unreachable block (ram,0x0019d674)
//WARNING: Removing unreachable block (ram,0x0019d1b8)

u64 fcn.0019d020(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    u64 uVar3;
    u32 uVar4;
    u32 uVar5;
    u64 uVar6;
    u64 uVar7;
    u32 uVar8;
    u32 uVar9;
    u32 uVar10;
    u32 uVar11;
    u32 uVar12;
    int iVar13;
    u64 uVar14;
    int iVar15;
    int iVar16;
    u32 uVar17;
    u64 uVar18;
    u32 uVar19;
    u64 *puVar20;
    
    uVar6 = arg2 >> 0x20;
    uVar2 = arg2;
    uVar17 = arg1;
    uVar7 = arg1 >> 0x20;
    uVar3 = uVar2;
    uVar18 = uVar17;
    uVar8 = arg1 >> 0x20;
    uVar19 = arg2 >> 0x20;
    if (uVar6 != 0) {
        uVar9 = 0;
        if (uVar6 <= uVar7) {
            if (uVar6 < 0x10000) {
                iVar13 = 8;
                if (uVar6 < 0x100) {
                    iVar13 = 0;
                }
            }
            else {
                iVar13 = 0x10;
                if (0xffffff < uVar6) {
                    iVar13 = 0x18;
                }
            }
            uVar10 = 0x20 - (*((uVar19 >> iVar13) + 0x207958) + iVar13);
            uVar9 = 0x20 - uVar10;
            if (uVar10 != 0) {
                uVar12 = uVar8 >> (uVar9 & 0x1f);
                uVar5 = uVar19 << (uVar10 & 0x1f) | uVar2 >> (uVar9 & 0x1f);
                uVar11 = uVar5 >> 0x10;
                uVar19 = uVar12 / uVar11;
                uVar8 = uVar8 << (uVar10 & 0x1f) | uVar17 >> (uVar9 & 0x1f);
                uVar2 = uVar2 << (uVar10 & 0x1f);
                if (uVar11 == 0) {
                    trap(0);
                }
                uVar9 = uVar19 * (uVar5 & 0xffff);
                uVar12 = uVar12 % uVar11 << 0x10 | uVar8 >> 0x10;
                if (uVar12 < uVar9) {
                    uVar12 = uVar12 + uVar5;
                    uVar4 = uVar19 - 1;
                    if (uVar5 <= uVar12) {
                        if (uVar9 <= uVar12) {
                            uVar12 = uVar12 - uVar9;
                            goto code_r0x0019d588;
                        }
                        uVar4 = uVar19 - 2;
                        uVar12 = uVar12 + uVar5;
                    }
                    uVar12 = uVar12 - uVar9;
                }
                else {
                    uVar12 = uVar12 - uVar9;
                    uVar4 = uVar19;
                }
code_r0x0019d588:
                uVar19 = uVar12 / uVar11;
                if (uVar11 == 0) {
                    trap(0);
                }
                uVar1 = uVar19 * (uVar5 & 0xffff);
                uVar11 = uVar12 % uVar11 << 0x10 | uVar8 & 0xffff;
                uVar8 = uVar19;
                if (uVar11 < uVar1) {
                    uVar11 = uVar11 + uVar5;
                    uVar8 = uVar19 - 1;
                    if ((uVar5 <= uVar11) && (uVar11 < uVar1)) {
                        uVar8 = uVar19 - 2;
                        uVar11 = uVar11 + uVar5;
                    }
                }
                uVar5 = uVar2 & 0xffff;
                uVar9 = uVar4 << 0x10 | uVar8;
                uVar2 = uVar2 >> 0x10;
                uVar19 = (uVar8 & 0xffff) * uVar5;
                uVar5 = (uVar9 >> 0x10) * uVar5;
                uVar8 = (uVar8 & 0xffff) * uVar2 + (uVar19 >> 0x10) + uVar5;
                iVar13 = (uVar9 >> 0x10) * uVar2;
                if (uVar8 < uVar5) {
                    iVar13 = iVar13 + 0x10000;
                }
                uVar2 = iVar13 + (uVar8 >> 0x10);
                if ((uVar11 - uVar1 < uVar2) ||
                   ((uVar2 == uVar11 - uVar1 && (uVar17 << (uVar10 & 0x1f) < uVar8 * 0x10000 + (uVar19 & 0xffff))))) {
                    uVar9 = uVar9 - 1;
                }
                uVar6 = 0;
                goto code_r0x0019d1bc;
            }
            if ((uVar6 < uVar7) || (uVar9 = 0, uVar3 <= uVar18)) {
                uVar9 = 1;
            }
        }
        uVar6 = 0;
        goto code_r0x0019d1bc;
    }
    if (uVar7 < uVar3) {
        if (uVar3 < 0x10000) {
            iVar13 = 8;
            if (uVar3 < 0x100) {
                iVar13 = 0;
            }
        }
        else {
            iVar13 = 0x10;
            if (0xffffff < uVar3) {
                iVar13 = 0x18;
            }
        }
        uVar19 = 0x20 - (*((uVar2 >> iVar13) + 0x207958) + iVar13);
        if (uVar19 != 0) {
            uVar3 = uVar2 << (uVar19 & 0x1f);
            uVar7 = uVar8 << (uVar19 & 0x1f) | uVar17 >> (0x20 - uVar19 & 0x1f);
            uVar18 = uVar17 << (uVar19 & 0x1f);
        }
        uVar19 = uVar3;
        uVar8 = uVar19 >> 0x10;
        uVar2 = uVar7 / uVar8;
        if (uVar8 == 0) {
            trap(0);
        }
        iVar13 = uVar2 * (uVar19 & 0xffff);
        uVar17 = uVar7 % uVar8 << 0x10 | uVar18 >> 0x10;
        if (uVar17 < iVar13) {
            iVar15 = uVar17 + uVar19;
            uVar10 = uVar2 - 1;
            if (uVar3 <= iVar15) {
                if (iVar13 <= iVar15) {
                    uVar17 = iVar15 - iVar13;
                    goto code_r0x0019d12c;
                }
                uVar10 = uVar2 - 2;
                iVar15 = iVar15 + uVar19;
            }
            uVar17 = iVar15 - iVar13;
        }
        else {
            uVar17 = uVar17 - iVar13;
            uVar10 = uVar2;
        }
code_r0x0019d12c:
        uVar2 = uVar17 / uVar8;
        if (uVar8 == 0) {
            trap(0);
        }
        uVar7 = uVar2 * (uVar19 & 0xffff);
        uVar6 = uVar17 % uVar8 << 0x10 | uVar18 & 0xffff;
        uVar9 = uVar2;
        if (uVar6 < uVar7) {
            uVar6 = uVar6 + uVar19;
            uVar9 = uVar2 - 1;
            if ((uVar3 <= uVar6) && (uVar6 < uVar7)) {
                uVar9 = uVar2 - 2;
            }
        }
        uVar9 = uVar10 << 0x10 | uVar9;
        uVar6 = 0;
        goto code_r0x0019d1bc;
    }
    if (uVar3 == 0) {
        uVar3 = 1 / uVar19;
        trap(0);
    }
    if (uVar3 < 0x10000) {
        iVar13 = 8;
        if (uVar3 < 0x100) {
            iVar13 = 0;
        }
    }
    else {
        iVar13 = 0x10;
        if (0xffffff < uVar3) {
            iVar13 = 0x18;
        }
    }
    uVar2 = uVar3;
    uVar19 = 0x20 - (*((uVar2 >> iVar13) + 0x207958) + iVar13);
    if (uVar19 == 0) {
        uVar8 = uVar8 - uVar2;
        uVar6 = 1;
        uVar5 = uVar2 >> 0x10;
        uVar2 = uVar2 & 0xffff;
    }
    else {
        uVar10 = uVar2 << (uVar19 & 0x1f);
        uVar3 = uVar10;
        uVar5 = uVar10 >> 0x10;
        uVar11 = uVar8 >> (0x20 - uVar19 & 0x1f);
        uVar9 = uVar11 / uVar5;
        uVar2 = uVar10 & 0xffff;
        uVar8 = uVar8 << (uVar19 & 0x1f) | uVar17 >> (0x20 - uVar19 & 0x1f);
        uVar18 = uVar17 << (uVar19 & 0x1f);
        if (uVar5 == 0) {
            trap(0);
        }
        iVar13 = uVar9 * uVar2;
        uVar19 = uVar11 % uVar5 << 0x10 | uVar8 >> 0x10;
        uVar17 = uVar9;
        if (uVar19 < iVar13) {
            uVar19 = uVar19 + uVar10;
            uVar17 = uVar9 - 1;
            if (uVar19 < uVar3) goto code_r0x0019d3c0;
            if (uVar19 < iVar13) {
                uVar17 = uVar9 - 2;
                uVar19 = uVar19 + uVar10;
                goto code_r0x0019d3c0;
            }
            uVar19 = uVar19 - iVar13;
        }
        else {
code_r0x0019d3c0:
            uVar19 = uVar19 - iVar13;
        }
        uVar9 = uVar19 / uVar5;
        uVar7 = uVar9;
        if (uVar5 == 0) {
            trap(0);
        }
        iVar13 = uVar9 * uVar2;
        uVar14 = uVar19 % uVar5 << 0x10 | uVar8 & 0xffffU;
        uVar6 = uVar17 << 0x10;
        if (uVar14 < iVar13) {
            iVar15 = uVar14 + uVar10;
            uVar14 = iVar15;
            uVar7 = uVar9 - 1;
            if (uVar3 <= uVar14) {
                uVar6 = uVar17 << 0x10;
                if (iVar13 <= uVar14) goto code_r0x0019d41c;
                uVar7 = uVar9 - 2;
                uVar14 = iVar15 + uVar10;
            }
            uVar6 = uVar17 << 0x10;
        }
code_r0x0019d41c:
        uVar8 = uVar14 - iVar13;
        uVar6 = uVar6 | uVar7;
    }
    uVar19 = uVar8 / uVar5;
    if (uVar5 == 0) {
        trap(0);
    }
    iVar13 = uVar19 * uVar2;
    uVar8 = uVar8 % uVar5 << 0x10 | uVar18 >> 0x10;
    iVar15 = uVar3;
    if (uVar8 < iVar13) {
        iVar16 = uVar8 + iVar15;
        uVar17 = uVar19 - 1;
        if (uVar3 <= iVar16) {
            if (iVar13 <= iVar16) {
                uVar8 = iVar16 - iVar13;
                goto code_r0x0019d2e4;
            }
            uVar17 = uVar19 - 2;
            iVar16 = iVar16 + iVar15;
        }
        uVar8 = iVar16 - iVar13;
    }
    else {
        uVar8 = uVar8 - iVar13;
        uVar17 = uVar19;
    }
code_r0x0019d2e4:
    uVar19 = uVar8 / uVar5;
    if (uVar5 == 0) {
        trap(0);
    }
    uVar7 = uVar8 % uVar5 << 0x10 | uVar18 & 0xffff;
    uVar9 = uVar19;
    if (uVar7 < uVar19 * uVar2) {
        uVar7 = uVar7 + iVar15;
        uVar9 = uVar19 - 1;
        if ((uVar3 <= uVar7) && (uVar7 < uVar19 * uVar2)) {
            uVar9 = uVar19 - 2;
        }
    }
    uVar9 = uVar17 << 0x10 | uVar9;
code_r0x0019d1bc:
    return uVar9 | uVar6 << 0x20;
}

// @addr 0x0019dbd8
{
    u8 uVar1;
    u64 uVar2;
    u64 uVar3;
    int iVar4;
    s64 iVar5;
    s64 iVar6;
    
    if (0xf < n) {
        uVar2 = (s1 | s2) & 0xf;
        while (uVar2 == 0) {
            uVar3 = *s1;
            uVar2 = n < 0x20;
            iVar4 = s1;
            s1 = iVar4 + 0x10;
            iVar5 = special2(*s2,uVar3,0x13,9);
            iVar6 = special2(iVar5,uVar2,0xe,0x29);
            if (iVar6 != 0 || iVar5 != 0) {
                s1 = iVar4;
                break;
            }
            n = n + -0x10;
            s2 = s2 + 0x10;
        }
    }
    iVar4 = n;
    while( true ) {
        iVar4 = iVar4 + -1;
        if (iVar4 == -1) {
            return 0;
        }
        uVar1 = *s1;
        s1 = s1 + 1;
        if (uVar1 != *s2) break;
        s2 = s2 + 1;
    }
    return uVar1 - *s2;
}

// @addr 0x0019dc70
char * sym.strncpy(char *dest,char *src,size_t n)

{
    bool bVar1;
    u64 uVar2;
    u64 uVar3;
    s64 iVar4;
    u64 uVar5;
    s64 iVar6;
    int iVar7;
    u64 *puVar8;
    u64 uVar9;
    s64 iVar10;
    
    uVar9 = 8;
    uVar2 = (src | dest) & 0xf;
    puVar8 = dest;
    if (((src | dest) & 7) != 0) goto code_r0x0019ddd8;
    if (uVar2 == 0) {
        uVar9 = 0x10;
    }
    if (uVar2 == 0) {
        if (n < uVar9) goto code_r0x0019ddd8;
        iVar10 = special2(0x101010101010101,0x101010101010101,0xe,9);
        uVar5 = special2(0,*src,0x13,0x29);
        uVar3 = special2(uVar5,iVar10,9,8);
        uVar2 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
        uVar3 = special2(uVar3,uVar5,0x12,9);
        iVar4 = special2(uVar3,uVar2,0x12,9);
        iVar6 = special2(iVar4,dest,0xe,0x29);
        if (iVar4 == 0 && iVar6 == 0) {
            uVar3 = *src;
            n = n + -0x10;
            src = src + 0x10;
            *dest = uVar3;
            puVar8 = dest + 0x10;
            if (0xf < n) {
                uVar5 = special2(0,*src,0x13,0x29);
                uVar3 = special2(*src,iVar10,9,8);
                uVar3 = special2(uVar3,uVar5,0x12,9);
                iVar4 = special2(uVar3,uVar2,0x12,9);
                iVar6 = special2(iVar4,dest,0xe,0x29);
                if (iVar4 != 0 || iVar6 != 0) {
                    goto code_r0x0019ddd8;
                }
                uVar9 = *src;
                goto code_r0x0019dda0;
            }
        }
    }
    else {
        if (n < uVar9) goto code_r0x0019ddd8;
        iVar10 = 0x101010101010101;
        uVar2 = 0x8080808080808080;
        if ((*src + 0xfefefefefefefeff & ~*src & 0x8080808080808080) == 0) {
            uVar9 = *src;
code_r0x0019dda0:
            while( true ) {
                n = n + -8;
                src = src + 8;
                *puVar8 = uVar9;
                puVar8 = puVar8 + 8;
                if ((n < 8) || ((*src - iVar10 & ~*src & uVar2) != 0)) break;
                uVar9 = *src;
            }
        }
    }
code_r0x0019ddd8:
    do {
        if (n == 0) {
            return dest;
        }
        uVar2 = *src;
        iVar7 = n;
        n = iVar7 + -1;
        src = src + 1;
        *puVar8 = uVar2;
        puVar8 = puVar8 + 1;
    } while (uVar2 != '\0');
    iVar7 = iVar7 + -2;
    if (n != 0) {
        do {
            *puVar8 = '\0';
            puVar8 = puVar8 + 1;
            bVar1 = iVar7 != 0;
            iVar7 = iVar7 + -1;
        } while (bVar1);
    }
    return dest;
}
