/* Recovered via R5900->MIPS64 instruction shim (shimmed_libc_00184000.c) */
#include "mgs3_types.h"

// @addr 0x00184d50
u64 fcn.00184d50(s64 arg1,s64 arg2,s64 arg3)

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
                        goto code_r0x00184e44;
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
code_r0x00184e44:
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
                    if (uVar17 < uVar5) goto code_r0x001850d8;
                    if (uVar17 < iVar14) {
                        uVar12 = uVar16 - 2;
                        uVar17 = uVar17 + uVar11;
                        goto code_r0x001850d8;
                    }
                    uVar17 = uVar17 - iVar14;
                }
                else {
code_r0x001850d8:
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
                        if (iVar14 <= uVar15) goto code_r0x00185134;
                        uVar10 = uVar16 - 2;
                        uVar15 = iVar1 + uVar11;
                    }
                    uVar8 = uVar12 << 0x10;
                }
code_r0x00185134:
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
                        goto code_r0x00184ffc;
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
code_r0x00184ffc:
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
        if (arg3 == 0) goto code_r0x00184ed4;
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
                            goto code_r0x001852a0;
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
code_r0x001852a0:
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
code_r0x0018536c:
                    uVar9 = uVar19 - uVar4;
                    uVar16 = uVar16 - 1;
                    uVar3 = (uVar3 - uVar12) - (uVar19 < uVar9);
                }
                else {
                    uVar9 = uVar19;
                    if ((uVar3 == uVar13) && (uVar17 < uVar19)) goto code_r0x0018536c;
                }
                uVar8 = 0;
                if (arg3 == 0) goto code_r0x00184ed4;
                uVar4 = (uVar13 - uVar3) - (uVar17 < uVar17 - uVar9);
                uVar5 = CONCAT44(uVar4 >> (uVar7 & 0x1f),uVar4 << (uVar11 & 0x1f) | uVar17 - uVar9 >> (uVar7 & 0x1f));
                goto code_r0x00184ed0;
            }
            if ((uVar8 < uVar10) || (uVar16 = 0, uVar5 <= uVar18)) {
                uVar15 = uVar17 - uVar4;
                uVar16 = 1;
                uVar10 = (uVar9 - uVar19) - (uVar18 < uVar15);
            }
        }
        uVar8 = 0;
        if (arg3 == 0) goto code_r0x00184ed4;
        uVar5 = uVar15 & 0xffffffff | uVar10 << 0x20;
    }
code_r0x00184ed0:
    *arg3 = uVar5;
code_r0x00184ed4:
    return uVar16 | uVar8 << 0x20;
}

// @addr 0x00185418
u64 fcn.00185418(s64 arg1,s64 arg2,s64 arg3)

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
                        goto code_r0x0018550c;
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
code_r0x0018550c:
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
                    if (uVar17 < uVar5) goto code_r0x001857a0;
                    if (uVar17 < iVar14) {
                        uVar12 = uVar16 - 2;
                        uVar17 = uVar17 + uVar11;
                        goto code_r0x001857a0;
                    }
                    uVar17 = uVar17 - iVar14;
                }
                else {
code_r0x001857a0:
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
                        if (iVar14 <= uVar15) goto code_r0x001857fc;
                        uVar10 = uVar16 - 2;
                        uVar15 = iVar1 + uVar11;
                    }
                    uVar8 = uVar12 << 0x10;
                }
code_r0x001857fc:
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
                        goto code_r0x001856c4;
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
code_r0x001856c4:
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
        if (arg3 == 0) goto code_r0x0018559c;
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
                            goto code_r0x00185968;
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
code_r0x00185968:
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
code_r0x00185a34:
                    uVar9 = uVar19 - uVar4;
                    uVar16 = uVar16 - 1;
                    uVar3 = (uVar3 - uVar12) - (uVar19 < uVar9);
                }
                else {
                    uVar9 = uVar19;
                    if ((uVar3 == uVar13) && (uVar17 < uVar19)) goto code_r0x00185a34;
                }
                uVar8 = 0;
                if (arg3 == 0) goto code_r0x0018559c;
                uVar4 = (uVar13 - uVar3) - (uVar17 < uVar17 - uVar9);
                uVar5 = CONCAT44(uVar4 >> (uVar7 & 0x1f),uVar4 << (uVar11 & 0x1f) | uVar17 - uVar9 >> (uVar7 & 0x1f));
                goto code_r0x00185598;
            }
            if ((uVar8 < uVar10) || (uVar16 = 0, uVar5 <= uVar18)) {
                uVar15 = uVar17 - uVar4;
                uVar16 = 1;
                uVar10 = (uVar9 - uVar19) - (uVar18 < uVar15);
            }
        }
        uVar8 = 0;
        if (arg3 == 0) goto code_r0x0018559c;
        uVar5 = uVar15 & 0xffffffff | uVar10 << 0x20;
    }
code_r0x00185598:
    *arg3 = uVar5;
code_r0x0018559c:
    return uVar16 | uVar8 << 0x20;
}

// @addr 0x00187968
void fcn.00187968(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u32 *puVar1;
    u64 uVar2;
    s64 iVar3;
    int iVar4;
    int *piVar5;
    u64 uVar6;
    int *piVar7;
    int *piVar8;
    int *piVar9;
    u32 *puVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    u64 *puVar14;
    u64 uVar15;
    
    puVar10 = 0x249e40;
    uVar6 = *(arg3 + 4);
    uVar15 = 0;
    iVar12 = arg3;
    iVar13 = arg4;
    if (uVar6 != 0) {
        do {
            iVar11 = uVar15 * 4;
            while (puVar10 != 0x249e40) {
                *puVar14 = uVar6;
                iVar3 = (*arg2)(arg1,*(iVar11 + iVar12 + 8),*puVar10);
                uVar6 = *puVar14;
                if (-1 < iVar3) break;
                piVar8 = iVar13 + (puVar10 - iVar12);
                iVar4 = *piVar8;
                uVar2 = piVar8 & 3;
                *(piVar8 - uVar2) = *(piVar8 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | 0 << uVar2 * 8;
                uVar2 = piVar8 + 3U & 3;
                puVar1 = (piVar8 + 3U) - uVar2;
                *puVar1 = *puVar1 & -1 << (uVar2 + 1) * 8 | 0U >> (3 - uVar2) * 8;
                puVar10 = iVar4;
            }
            *(iVar11 + iVar13 + 8) = puVar10;
            uVar15 = uVar15 + 1;
            puVar10 = iVar12 + iVar11 + 8;
        } while (uVar15 < uVar6);
    }
    iVar4 = 0;
    uVar15 = 0;
    iVar11 = 0;
    if (uVar6 != 0) {
        piVar5 = iVar13 + 8;
        piVar7 = iVar12 + 8;
        piVar8 = piVar7;
        piVar9 = piVar5;
        iVar11 = 0;
        do {
            if (*piVar9 == 0) {
                iVar11 = iVar11 + 1;
                *piVar5 = *piVar8;
                piVar5 = piVar5 + 4;
            }
            else {
                iVar4 = iVar4 + 1;
                *piVar7 = *piVar8;
                piVar7 = piVar7 + 4;
            }
            uVar15 = uVar15 + 1;
            piVar8 = piVar8 + 4;
            piVar9 = piVar9 + 4;
        } while (uVar15 < uVar6);
    }
    *(arg3 + 4) = iVar4;
    *(arg4 + 4) = iVar11;
    return;
}

// @addr 0x00189e60
void * sym.memcpy(void *s1,void *s2,size_t n)

{
    u8 uVar1;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    
    puVar4 = s1;
    if (0x1f < n) {
        if (((s2 | s1) & 0xf) != 0) {
            iVar3 = n;
            goto joined_r0x00189ee4;
        }
        do {
            n = n + -0x20;
            iVar3 = s2;
            *puVar4 = *s2;
            s2 = iVar3 + 0x20;
            *(puVar4 + 0x10) = *(iVar3 + 0x10);
            puVar4 = puVar4 + 0x20;
        } while (0x1f < n);
        if (7 < n) {
            do {
                uVar2 = *s2;
                n = n + -8;
                s2 = s2 + 8;
                *puVar4 = uVar2;
                puVar4 = puVar4 + 8;
            } while (7 < n);
        }
    }
    iVar3 = n;
joined_r0x00189ee4:
    while (iVar3 = iVar3 + -1, iVar3 != -1) {
        uVar1 = *s2;
        s2 = s2 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
    }
    return s1;
}

// @addr 0x0018a568
char * sym.strcat(char *s1,char *s2)

{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 uVar4;
    s64 iVar5;
    int iVar6;
    u64 *dest;
    u64 uVar7;
    u64 uVar8;
    u64 *puVar9;
    
    dest = s1;
    if ((s1 & 7) == 0) {
        iVar6 = s1;
        if ((s1 & 0xf) == 0) {
            uVar7 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar8 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            uVar4 = special2(*s1,uVar7,9,8);
            uVar1 = special2(0,*s1,0x13,0x29);
            uVar1 = special2(uVar4,uVar1,0x12,9);
            iVar5 = special2(uVar1,uVar8,0x12,9);
            iVar2 = special2(iVar5,iVar5,0xe,0x29);
            if (iVar2 == 0 && iVar5 == 0) {
                do {
                    iVar6 = iVar6 + 0x10;
                    uVar3 = *iVar6;
                    uVar4 = special2(0,uVar3,0x13,0x29);
                    uVar1 = special2(uVar3,uVar7,9,8);
                    uVar1 = special2(uVar1,uVar4,0x12,9);
                    iVar2 = special2(uVar1,uVar8,0x12,9);
                    iVar5 = special2(iVar2,iVar2,0xe,0x29);
                } while (iVar2 == 0 && iVar5 == 0);
                dest = iVar6;
            }
        }
        else if ((*s1 + 0xfefefefefefefeff & ~*s1 & 0x8080808080808080) == 0) {
            do {
                iVar6 = iVar6 + 8;
                dest = iVar6;
            } while ((*dest + 0xfefefefefefefeff & ~*dest & 0x8080808080808080) == 0);
        }
    }
    for (; *dest != '\0'; dest = dest + 1) {
    }
    sym.strcpy(dest,s2);
    return s1;
}

// @addr 0x0018a694
u64 * sym.strchr(char *s,int c)

{
    u8 uVar1;
    u64 uVar2;
    s64 iVar3;
    u64 *puVar4;
    u64 uVar5;
    s64 iVar6;
    int iVar7;
    u64 uVar8;
    u64 uVar9;
    u64 uVar10;
    u64 uVar11;
    u64 uVar12;
    
    uVar8 = c & 0xff;
    if ((s & 7) != 0) goto code_r0x0018a804;
    uVar10 = uVar8 * 0x1010101 + (uVar8 * 0x1010101 << 0x20);
    if ((s & 0xf) == 0) {
        while( true ) {
            uVar11 = *s;
            uVar12 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar5 = special2(0,uVar11,0x13,0x29);
            uVar2 = special2(uVar11,uVar12,9,8);
            uVar9 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            uVar2 = special2(uVar2,uVar5,0x12,9);
            uVar5 = special2(uVar10,uVar10,0xe,9);
            iVar3 = special2(uVar2,uVar9,0x12,9);
            iVar6 = special2(iVar3,uVar10,0xe,0x29);
            if (iVar3 != 0 || iVar6 != 0) break;
            uVar2 = special2(uVar11,uVar5,0x13,9);
            uVar5 = special2(uVar2,uVar12,9,8);
            uVar2 = special2(0,uVar2,0x13,0x29);
            uVar2 = special2(uVar5,uVar2,0x12,9);
            iVar6 = special2(uVar2,uVar9,0x12,9);
            iVar3 = special2(iVar6,uVar8,0xe,0x29);
            if (iVar3 != 0 || iVar6 != 0) {
                uVar10 = *s;
                goto code_r0x0018a808;
            }
            s = s + 0x10;
        }
        uVar10 = *s;
    }
    else {
        uVar11 = *s;
        if ((uVar11 + 0xfefefefefefefeff & ~uVar11 & 0x8080808080808080) == 0) {
            if (((uVar11 ^ uVar10) + 0xfefefefefefefeff & ~(uVar11 ^ uVar10) & 0x8080808080808080) == 0) {
                iVar7 = s;
                do {
                    iVar7 = iVar7 + 8;
                    s = iVar7;
                    uVar11 = *s;
                    if ((uVar11 + 0xfefefefefefefeff & ~uVar11 & 0x8080808080808080) != 0) goto code_r0x0018a804;
                } while (((uVar11 ^ uVar10) + 0xfefefefefefefeff & ~(uVar11 ^ uVar10) & 0x8080808080808080) == 0);
                uVar10 = *s;
            }
            else {
                uVar10 = *s;
            }
        }
        else {
            uVar10 = *s;
        }
    }
code_r0x0018a808:
    do {
        if (uVar10 == 0) {
            uVar1 = *s;
code_r0x0018a814:
            puVar4 = NULL;
            if (uVar1 == uVar8) {
                puVar4 = s;
            }
            return puVar4;
        }
        if (uVar10 == uVar8) {
            uVar1 = *s;
            goto code_r0x0018a814;
        }
        s = s + 1;
code_r0x0018a804:
        uVar10 = *s;
    } while( true );
}

// @addr 0x0018a824
{
    u8 uVar1;
    u8 uVar2;
    u64 uVar3;
    u64 uVar4;
    u64 uVar5;
    s64 iVar6;
    s64 iVar7;
    u64 uVar8;
    u64 uVar9;
    
    if (((s1 | s2) & 7) == 0) {
        if (((s1 | s2) & 0xf) == 0) {
            uVar8 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar9 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            iVar7 = special2(*s2,*s1,1,8);
            iVar6 = special2(iVar7,s1,0xe,0x29);
            if (iVar6 == 0 && iVar7 == 0) {
                uVar3 = *s1;
                uVar5 = special2(0,uVar3,0x13,0x29);
                while( true ) {
                    uVar4 = special2(uVar3,uVar8,9,8);
                    uVar5 = special2(uVar4,uVar5,0x12,9);
                    iVar6 = special2(uVar5,uVar9,0x12,9);
                    iVar7 = special2(iVar6,s1,0xe,0x29);
                    s1 = s1 + 0x10;
                    if (iVar7 != 0 || iVar6 != 0) {
                        return 0;
                    }
                    s2 = s2 + 0x10;
                    uVar3 = *s1;
                    iVar7 = special2(uVar3,*s2,1,8);
                    iVar6 = special2(iVar7,s1,0xe,0x29);
                    if (iVar6 != 0 || iVar7 != 0) break;
                    uVar5 = special2(0,uVar3,0x13,0x29);
                }
                uVar2 = *s1;
            }
            else {
                uVar2 = *s1;
            }
        }
        else if (*s1 == *s2) {
            uVar3 = *s1;
            do {
                s1 = s1 + 8;
                if ((uVar3 + 0xfefefefefefefeff & ~uVar3 & 0x8080808080808080) != 0) {
                    return 0;
                }
                s2 = s2 + 8;
                uVar3 = *s1;
            } while (*s2 == uVar3);
            uVar2 = *s1;
        }
        else {
            uVar2 = *s1;
        }
    }
    else {
        uVar2 = *s1;
    }
    do {
        uVar1 = *s1;
        if (uVar2 == 0) {
code_r0x0018a95c:
            return uVar1 - *s2;
        }
        if (uVar1 != *s2) {
            uVar1 = *s1;
            goto code_r0x0018a95c;
        }
        s1 = s1 + 1;
        s2 = s2 + 1;
        uVar2 = *s1;
    } while( true );
}

// @addr 0x0018a968
char * sym.strcpy(char *dest,char *src)

{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    u64 uVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    
    puVar6 = dest;
    if (((src | dest) & 7) == 0) {
        if (((src | dest) & 0xf) == 0) {
            uVar9 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar8 = *src;
            uVar7 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            uVar1 = special2(uVar8,uVar9,9,8);
            uVar4 = special2(0,uVar8,0x13,0x29);
            uVar1 = special2(uVar1,uVar4,0x12,9);
            iVar2 = special2(uVar1,uVar7,0x12,9);
            iVar5 = special2(iVar2,uVar8,0xe,0x29);
            if (iVar2 == 0 && iVar5 == 0) {
                do {
                    *puVar6 = uVar8;
                    src = src + 0x10;
                    uVar8 = *src;
                    uVar1 = special2(uVar8,uVar9,9,8);
                    uVar4 = special2(0,uVar8,0x13,0x29);
                    uVar1 = special2(uVar1,uVar4,0x12,9);
                    iVar2 = special2(uVar1,uVar7,0x12,9);
                    iVar5 = special2(iVar2,uVar8,0xe,0x29);
                    puVar6 = puVar6 + 0x10;
                } while (iVar2 == 0 && iVar5 == 0);
            }
        }
        else {
            uVar8 = *src;
            uVar3 = uVar8 + 0xfefefefefefefeff & ~uVar8;
            while ((uVar3 & 0x8080808080808080) == 0) {
                *puVar6 = uVar8;
                src = src + 8;
                uVar8 = *src;
                puVar6 = puVar6 + 8;
                uVar3 = uVar8 + 0xfefefefefefefeff & ~uVar8;
            }
        }
    }
    do {
        uVar8 = *src;
        src = src + 1;
        *puVar6 = uVar8;
        puVar6 = puVar6 + 1;
    } while (uVar8 != '\0');
    return dest;
}

// @addr 0x0018aa7c
{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    int iVar6;
    u64 uVar7;
    u64 uVar8;
    
    iVar6 = s;
    if ((s & 7) == 0) {
        if ((s & 0xf) == 0) {
            uVar7 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar1 = special2(*s,uVar7,9,8);
            uVar3 = special2(0,*s,0x13,0x29);
            uVar8 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            uVar1 = special2(uVar1,uVar3,0x12,9);
            iVar2 = special2(uVar1,uVar8,0x12,9);
            iVar4 = special2(iVar2,uVar7,0xe,0x29);
            iVar5 = iVar6;
            if (iVar4 == 0 && iVar2 == 0) {
                do {
                    iVar5 = iVar5 + 0x10;
                    s = iVar5;
                    uVar3 = special2(0,*s,0x13,0x29);
                    uVar1 = special2(*s,uVar7,9,8);
                    uVar1 = special2(uVar1,uVar3,0x12,9);
                    iVar4 = special2(uVar1,uVar8,0x12,9);
                    iVar2 = special2(iVar4,0,0xe,0x29);
                } while (iVar2 == 0 && iVar4 == 0);
            }
        }
        else {
            iVar5 = iVar6;
            if ((*s + 0xfefefefefefefeff & ~*s & 0x8080808080808080) == 0) {
                do {
                    iVar5 = iVar5 + 8;
                    s = iVar5;
                } while ((*s + 0xfefefefefefefeff & ~*s & 0x8080808080808080) == 0);
            }
        }
    }
    for (; *s != '\0'; s = s + 1) {
    }
    return s - iVar6;
}

// @addr 0x0018abb8
{
    s64 iVar1;
    u64 uVar2;
    u64 uVar3;
    u8 uVar4;
    s64 iVar5;
    u64 uVar6;
    int iVar7;
    u64 *puVar8;
    u64 uVar9;
    u64 uVar10;
    
    if (n == 0) {
        return 0;
    }
    if (((s1 | s2) & 7) == 0) {
        iVar7 = n;
        puVar8 = s1;
        if (((s1 | s2) & 0xf) == 0 && 0xf < n) {
            uVar10 = special2(0x101010101010101,0x101010101010101,0xe,9);
            iVar5 = special2(*s1,*s2,1,8);
            uVar9 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
            iVar1 = special2(iVar5,s1,0xe,0x29);
            if (iVar1 != 0 || iVar5 != 0) goto code_r0x0018ad24;
            do {
                iVar7 = iVar7 + -0x10;
                n = iVar7;
                if (n == 0) {
                    return 0;
                }
                uVar6 = special2(0,*puVar8,0x13,0x29);
                uVar2 = special2(*puVar8,uVar10,9,8);
                uVar2 = special2(uVar2,uVar6,0x12,9);
                iVar5 = special2(uVar2,uVar9,0x12,9);
                iVar1 = special2(iVar5,s1,0xe,0x29);
                puVar8 = puVar8 + 0x10;
                if (iVar1 != 0 || iVar5 != 0) {
                    return 0;
                }
                s2 = s2 + 0x10;
                if (n < 0x10) break;
                iVar5 = special2(*puVar8,*s2,1,8);
                iVar1 = special2(iVar5,s1,0xe,0x29);
            } while (iVar1 == 0 && iVar5 == 0);
        }
        else if (7 < n) {
            if (*s1 != *s2) goto code_r0x0018ad24;
            do {
                iVar7 = iVar7 + -8;
                n = iVar7;
                if (n == 0) {
                    return 0;
                }
                uVar3 = *puVar8;
                puVar8 = puVar8 + 8;
                if ((uVar3 + 0xfefefefefefefeff & ~uVar3 & 0x8080808080808080) != 0) {
                    return 0;
                }
                s2 = s2 + 8;
            } while ((7 < n) && (*puVar8 == *s2));
        }
        s1 = puVar8;
    }
code_r0x0018ad24:
    iVar7 = n;
    if (n != 0) {
        uVar4 = *s1;
        while( true ) {
            iVar7 = iVar7 + -1;
            uVar3 = *s1;
            if (uVar4 != *s2) break;
            if (iVar7 == 0) {
                return 0;
            }
            s1 = s1 + 1;
            if (uVar3 == 0) {
                return 0;
            }
            s2 = s2 + 1;
            uVar4 = *s1;
        }
    }
    return *s1 - *s2;
}

// @addr 0x0018af28
u32 sym.vfprintf(FILE *stream,char *format,int ap)

{
    u16 uVar1;
    u32 uVar2;
    u32 *puVar3;
    s64 iVar4;
    u64 uVar5;
    s64 iVar6;
    u8 uVar7;
    char cVar8;
    u32 uVar9;
    int iVar10;
    int iVar11;
    u64 uVar12;
    u64 uVar13;
    int iVar14;
    int iVar15;
    int *piVar16;
    char *pcVar17;
    char *s;
    int iVar18;
    int iVar19;
    u64 *puVar20;
    char *pcVar21;
    int iVar22;
    u64 uVar23;
    
    puVar20 = iVar18 + -0x20;
    iVar6 = *(stream + 0x54);
    if (iVar6 == 0) {
        iVar6 = *0x1dbb30;
        *(stream + 0x54) = *0x1dbb30;
    }
    if (*(iVar6 + 0x38) == 0) {
        sym.__sinit();
        uVar2 = *(stream + 0x54);
    }
    else {
        uVar2 = *(stream + 0x54);
    }
    uVar23 = puVar20[3];
    uVar12 = puVar20[1];
    uVar13 = puVar20[2];
    iVar19 = iVar18 + -0x280;
    pcVar21 = iVar19;
    *(pcVar21 + 0x230) = *puVar20;
    *(pcVar21 + 0x238) = uVar12;
    *(pcVar21 + 0x240) = uVar13;
    *(pcVar21 + 0x278) = uVar23;
    *(pcVar21 + 500) = stream;
    *(pcVar21 + 0x1f0) = uVar2;
    *(pcVar21 + 0x1f8) = ap;
    puVar3 = func_0x0018ea10();
    uVar2 = *puVar3;
    uVar1 = *(*(pcVar21 + 500) + 0xc);
    pcVar21[0x210] = '\0';
    pcVar21[0x211] = '\0';
    pcVar21[0x212] = '\0';
    pcVar21[0x213] = '\0';
    pcVar21[0x214] = '\0';
    pcVar21[0x215] = '\0';
    pcVar21[0x216] = '\0';
    pcVar21[0x217] = '\0';
    pcVar21[0x218] = '\0';
    pcVar21[0x219] = '\0';
    pcVar21[0x21a] = '\0';
    pcVar21[0x21b] = '\0';
    *(pcVar21 + 0x208) = uVar2;
    pcVar21[0x220] = '\0';
    pcVar21[0x221] = '\0';
    pcVar21[0x222] = '\0';
    pcVar21[0x223] = '\0';
    pcVar21[0x1e4] = '\0';
    pcVar21[0x1e5] = '\0';
    pcVar21[0x1e6] = '\0';
    pcVar21[0x1e7] = '\0';
    if (((uVar1 & 8) == 0) || (*(*(pcVar21 + 500) + 0x10) == 0)) {
        iVar6 = sym.__swsetup(*(pcVar21 + 500));
        if (iVar6 != 0) {
            return 0xffffffff;
        }
        uVar1 = *(*(pcVar21 + 500) + 0xc);
    }
    piVar16 = iVar18 + -0x250;
    if (((uVar1 & 0x1a) == 10) && (-1 < *(*(pcVar21 + 500) + 0xe))) {
        uVar2 = sym.__sbprintf(*(pcVar21 + 500),format,*(pcVar21 + 0x1f8));
        return uVar2;
    }
    pcVar21[0x28] = '\0';
    pcVar21[0x29] = '\0';
    pcVar21[0x2a] = '\0';
    pcVar21[0x2b] = '\0';
    *(pcVar21 + 0x20) = iVar18 + -0x250;
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    pcVar21[0x200] = '\0';
    pcVar21[0x201] = '\0';
    pcVar21[0x202] = '\0';
    pcVar21[0x203] = '\0';
    pcVar17 = format;
code_r0x0018b0b4:
    iVar6 = sym._mbtowc_r(*0x1dbb30,iVar18 + -0xa0,format,*0x1dbf98,iVar18 + -0x9c);
    if (0 < iVar6) goto code_r0x0018c4e8;
    goto code_r0x0018b0d4;
code_r0x0018c4e8:
    iVar11 = format + iVar6;
    format = iVar11;
    if (*(pcVar21 + 0x1e0) != 0x25) goto code_r0x0018b0b4;
    format = iVar11 + -1;
code_r0x0018b0d4:
    iVar11 = format - pcVar17;
    if (iVar11 != 0) {
        piVar16[1] = iVar11;
        *piVar16 = pcVar17;
        iVar22 = *(pcVar21 + 0x24);
        iVar14 = piVar16 + 8;
        *(pcVar21 + 0x24) = iVar22 + 1;
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
        if (7 < iVar22 + 1) {
            iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            iVar14 = iVar18 + -0x250;
            if (iVar4 != 0) goto code_r0x0018b49c;
        }
        piVar16 = iVar14;
        *(pcVar21 + 0x200) = *(pcVar21 + 0x200) + iVar11;
    }
    format = format + 1;
    if (0 < iVar6) {
        *pcVar21 = 0;
        pcVar21[0x1fc] = '\0';
        pcVar21[0x1fd] = '\0';
        pcVar21[0x1fe] = '\0';
        pcVar21[0x1ff] = '\0';
        pcVar21[0x21c] = '\0';
        pcVar21[0x21d] = '\0';
        pcVar21[0x21e] = '\0';
        pcVar21[0x21f] = '\0';
        cVar8 = *format;
        pcVar21[0x204] = '\0';
        pcVar21[0x205] = '\0';
        pcVar21[0x206] = '\0';
        pcVar21[0x207] = '\0';
code_r0x0018b148:
        iVar11 = -1;
code_r0x0018b14c:
        format = format + 1;
        iVar6 = cVar8;
code_r0x0018b158:
        pcVar17 = format;
        switch(iVar6) {
        case 0x20:
            goto code_r0x0018b180;
        default:
            s = iVar18 + -0x210;
            if (iVar6 == 0) goto code_r0x0018c4b4;
            pcVar21[0x70] = iVar6;
            *pcVar21 = 0;
            iVar11 = 1;
            goto code_r0x0018b354;
        case 0x23:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 1;
            break;
        case 0x2a:
            iVar22 = **(pcVar21 + 0x1f8);
            *(pcVar21 + 0x204) = iVar22;
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            if (iVar22 < 0) {
                *(pcVar21 + 0x204) = -iVar22;
                goto code_r0x0018b1d4;
            }
            goto code_r0x0018b18c;
        case 0x2b:
            uVar7 = 0x2b;
            goto code_r0x0018b194;
        case 0x2d:
code_r0x0018b1d4:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 4;
            goto code_r0x0018b1e0;
        case 0x2e:
            cVar8 = *format;
            iVar6 = cVar8;
            format = format + 1;
            if (iVar6 == 0x2a) {
                iVar11 = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
                if (-2 < iVar11) goto code_r0x0018b18c;
                cVar8 = *format;
                goto code_r0x0018b148;
            }
            iVar11 = 0;
            while (cVar8 - 0x30U < 10) {
                iVar22 = iVar6;
                cVar8 = *format;
                iVar6 = cVar8;
                iVar11 = iVar11 * 10 + iVar22 + -0x30;
                format = format + 1;
            }
            if (iVar11 < -1) {
                iVar11 = -1;
            }
            goto code_r0x0018b158;
        case 0x30:
            cVar8 = *format;
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x80;
            goto code_r0x0018b14c;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            goto code_r0x0018b284;
        case 0x44:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 100:
        case 0x69:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018b2d8;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018b2d8:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 1;
            if (uVar5 < 0) {
                uVar5 = -uVar5;
                *pcVar21 = 0x2d;
            }
code_r0x0018b2f4:
            *(pcVar21 + 0x21c) = iVar11;
            if (-1 < iVar11) {
                *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) & 0xffffff7f;
            }
            iVar11 = iVar18 + -0xb4;
            s = iVar11;
            if ((uVar5 == 0) && (*(pcVar21 + 0x21c) == 0)) {
                iVar11 = iVar19 - iVar11;
                if (iVar4 != 0) goto code_r0x0018bf24;
                if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                    s = iVar18 + -0xb5;
                    pcVar21[0x1cb] = '0';
                }
                goto code_r0x0018bf20;
            }
            if (iVar4 == 1) {
                if (9 < uVar5) {
                    do {
                        cVar8 = func_0x001853f8(uVar5,10);
                        iVar11 = s + -1;
                        s = iVar11;
                        *s = cVar8 + '0';
                        uVar5 = func_0x0019d020(uVar5,10);
                    } while (9 < uVar5);
                }
                s = iVar11 + -1;
                *s = uVar5 + '0';
                goto code_r0x0018bf20;
            }
            if (iVar4 == 0) goto code_r0x0018bf30;
            if (iVar4 == 2) goto code_r0x0018befc;
            s = 0x2081b8;
            iVar11 = sym.strlen(0x2081b8);
            goto code_r0x0018b354;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
            if (iVar11 == -1) {
                iVar11 = 6;
code_r0x0018c170:
                uVar9 = *(pcVar21 + 0x1fc);
            }
            else if ((iVar6 == 0x67) || (uVar9 = *(pcVar21 + 0x1fc), iVar6 == 0x47)) {
                if (iVar11 == 0) {
                    iVar11 = 1;
                }
                goto code_r0x0018c170;
            }
            if ((uVar9 & 8) == 0) {
                *(pcVar21 + 0x210) = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            }
            else {
                *(pcVar21 + 0x210) = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            }
            iVar4 = sym.isinf(*(pcVar21 + 0x210));
            if (iVar4 == 0) {
                iVar4 = sym.isnan(*(pcVar21 + 0x210));
                if (iVar4 == 0) {
                    *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x100;
                    s = sym.cvt(*(pcVar21 + 0x1f0),*(pcVar21 + 0x210),iVar11,*(pcVar21 + 0x1fc),iVar18 + -0x27f,
                                iVar18 + -0x98,iVar6,iVar18 + -0x94);
                    if (iVar6 == 0x67) {
code_r0x0018c22c:
                        iVar22 = *(pcVar21 + 0x1e8);
                        if (((iVar22 < -3) || (iVar4 = 0x67, iVar11 < iVar22)) && (iVar4 = 0x65, iVar6 != 0x67)) {
                            iVar4 = 0x45;
                        }
                    }
                    else {
                        iVar22 = *(pcVar21 + 0x1e8);
                        iVar4 = iVar6;
                        if (iVar6 == 0x47) goto code_r0x0018c22c;
                    }
                    if (iVar4 < 0x66) {
                        *(pcVar21 + 0x1e8) = iVar22 + -1;
                        iVar22 = func_0x0018c6a8(iVar18 + -0x270,iVar22 + -1,iVar4);
                        *(pcVar21 + 0x218) = iVar22;
                        iVar22 = iVar22 + *(pcVar21 + 0x1ec);
                        if (1 < *(pcVar21 + 0x1ec)) {
code_r0x0018c298:
                            iVar14 = iVar22 + 1;
                            goto code_r0x0018c29c;
                        }
                        cVar8 = pcVar21[1];
                        if ((*(pcVar21 + 0x1fc) & 1) != 0) goto code_r0x0018c298;
                    }
                    else {
                        iVar14 = *(pcVar21 + 0x1ec);
                        if (iVar4 == 0x66) {
                            iVar14 = iVar11 + 2;
                            if (0 < iVar22) {
                                if (iVar11 == 0) {
                                    cVar8 = pcVar21[1];
                                    if ((*(pcVar21 + 0x1fc) & 1) == 0) goto code_r0x0018c2a0;
                                }
                                iVar14 = iVar22 + iVar11 + 1;
                            }
                        }
                        else if (iVar22 < iVar14) {
                            if (iVar22 < 1) {
                                iVar14 = (iVar14 - iVar22) + 2;
                            }
                            else {
                                iVar14 = iVar14 + 1;
                            }
                        }
                        else {
                            iVar14 = iVar22;
                            if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                                iVar14 = iVar22 + 1;
                            }
                        }
code_r0x0018c29c:
                        cVar8 = pcVar21[1];
                        iVar22 = iVar14;
                    }
code_r0x0018c2a0:
                    iVar11 = iVar22;
                    iVar6 = iVar4;
                    if (cVar8 != '\0') {
                        *pcVar21 = 0x2d;
                    }
                }
                else {
                    iVar11 = 3;
                    s = 0x208208;
                }
            }
            else {
                iVar4 = sym.dpcmp(*(pcVar21 + 0x210),0);
                if (iVar4 < 0) {
                    *pcVar21 = 0x2d;
                }
                iVar11 = 3;
                s = 0x208200;
            }
            goto code_r0x0018b354;
        case 0x4c:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 8;
            goto code_r0x0018b1e0;
        case 0x4f:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 0x6f:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c040;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c040:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 0;
code_r0x0018c04c:
            *pcVar21 = 0;
            goto code_r0x0018b2f4;
        case 0x55:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 0x75:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c098;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c098:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 1;
            goto code_r0x0018c04c;
        case 0x58:
            uVar2 = 0x2081e8;
            goto code_r0x0018c0d4;
        case 99:
            s = iVar18 + -0x210;
            iVar11 = 1;
            cVar8 = **(pcVar21 + 0x1f8);
            *pcVar21 = 0;
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            pcVar21[0x70] = cVar8;
            goto code_r0x0018b354;
        case 0x68:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 0x40;
            break;
        case 0x6c:
            cVar8 = *format;
            if (cVar8 == 'l') {
                format = format + 1;
                *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
                goto code_r0x0018b18c;
            }
            uVar9 = *(pcVar21 + 0x1fc) | 0x10;
code_r0x0018b1e0:
            *(pcVar21 + 0x1fc) = uVar9;
            goto code_r0x0018b14c;
        case 0x6e:
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                if ((*(pcVar21 + 0x1fc) & 0x40) == 0) {
                    iVar11 = *(pcVar21 + 0x1f8) + 8;
                    ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
                }
                else {
                    iVar11 = *(pcVar21 + 0x1f8) + 8;
                    ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
                }
            }
            else {
                iVar11 = *(pcVar21 + 0x1f8) + 8;
                ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
            }
            *(pcVar21 + 0x1f8) = iVar11;
            goto code_r0x0018b0b4;
        case 0x70:
            iVar6 = 0x78;
            uVar5 = **(pcVar21 + 0x1f8);
            pcVar21[0x220] = '\x10';
            pcVar21[0x221] = -0x7e;
            pcVar21[0x222] = ' ';
            pcVar21[0x223] = '\0';
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            iVar4 = 2;
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 2;
            goto code_r0x0018c04c;
        case 0x71:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 0x10;
            break;
        case 0x73:
            s = **(pcVar21 + 0x1f8);
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            if (s == NULL) {
                s = "(null)";
            }
            if (iVar11 < 0) {
                iVar11 = sym.strlen(s);
            }
            else {
                iVar4 = sym.memchr(s,0,iVar11);
                if ((iVar4 != 0) && (iVar22 = iVar4 - s, iVar22 <= iVar11)) {
                    *pcVar21 = 0;
                    iVar11 = iVar22;
                    goto code_r0x0018b354;
                }
            }
            *pcVar21 = 0;
            goto code_r0x0018b354;
        case 0x78:
            uVar2 = 0x208210;
code_r0x0018c0d4:
            *(pcVar21 + 0x220) = uVar2;
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c0ec;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c0ec:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            uVar9 = *(pcVar21 + 0x1fc);
            iVar4 = 2;
            if ((uVar9 & 1) != 0) {
                if (uVar5 != 0) {
                    uVar9 = uVar9 | 2;
                }
                *(pcVar21 + 0x1fc) = uVar9;
            }
            goto code_r0x0018c04c;
        }
        *(pcVar21 + 0x1fc) = uVar9;
        goto code_r0x0018b14c;
    }
code_r0x0018c4b4:
    if (*(pcVar21 + 0x28) != 0) {
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    goto code_r0x0018b49c;
code_r0x0018bf30:
    do {
        iVar22 = s;
        iVar11 = iVar22 + -1;
        s = iVar11;
        cVar8 = (uVar5 & 7) + 0x30;
        uVar5 = uVar5 >> 3;
        *s = cVar8;
    } while (uVar5 != 0);
    if ((*(pcVar21 + 0x1fc) & 1) == 0) goto code_r0x0018bf20;
    iVar11 = iVar19 - iVar11;
    if (cVar8 != '0') {
        s = iVar22 + -2;
        *s = '0';
        goto code_r0x0018bf20;
    }
code_r0x0018bf24:
    iVar11 = iVar11 + 0x1cc;
code_r0x0018b354:
    cVar8 = *pcVar21;
    iVar22 = iVar11;
    if (iVar11 < *(pcVar21 + 0x21c)) {
        iVar22 = *(pcVar21 + 0x21c);
    }
    if (cVar8 == '\0') {
        if ((*(pcVar21 + 0x1fc) & 2) != 0) {
            iVar22 = iVar22 + 2;
        }
    }
    else {
        iVar22 = iVar22 + 1;
    }
    *(pcVar21 + 0x224) = *(pcVar21 + 0x1fc) & 0x84;
    if ((*(pcVar21 + 0x1fc) & 0x84) == 0) {
        iVar14 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar14) {
            if (0x10 < iVar14) {
                piVar16[1] = 0x10;
                while( true ) {
                    *piVar16 = 0x208198;
                    iVar10 = *(pcVar21 + 0x24);
                    iVar15 = piVar16 + 8;
                    *(pcVar21 + 0x24) = iVar10 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar10 + 1) {
                        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar15 = iVar18 + -0x250;
                        if (iVar4 != 0) goto code_r0x0018b49c;
                    }
                    piVar16 = iVar15;
                    iVar14 = iVar14 + -0x10;
                    if (iVar14 < 0x11) break;
                    piVar16[1] = 0x10;
                }
            }
            piVar16[1] = iVar14;
            *piVar16 = 0x208198;
            iVar10 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar14;
            *(pcVar21 + 0x24) = iVar10 + 1;
            piVar16 = piVar16 + 8;
            if (iVar10 + 1 < 8) {
                cVar8 = *pcVar21;
            }
            else {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                cVar8 = *pcVar21;
                if (iVar4 != 0) goto code_r0x0018b49c;
                piVar16 = iVar18 + -0x250;
            }
        }
    }
    if (cVar8 == '\0') {
        if ((*(pcVar21 + 0x1fc) & 2) != 0) {
            pcVar21[0x1d1] = iVar6;
            pcVar21[0x1d0] = '0';
            piVar16[1] = 2;
            *piVar16 = iVar18 + -0xb0;
            iVar14 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 2;
            *(pcVar21 + 0x24) = iVar14 + 1;
            piVar16 = piVar16 + 8;
            if (7 < iVar14 + 1) {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                piVar16 = iVar18 + -0x250;
                if (iVar4 != 0) goto code_r0x0018b49c;
                iVar14 = *(pcVar21 + 0x224);
                goto code_r0x0018b4bc;
            }
        }
code_r0x0018b4b8:
        iVar14 = *(pcVar21 + 0x224);
    }
    else {
        *piVar16 = iVar19;
        piVar16[1] = 1;
        iVar14 = *(pcVar21 + 0x24);
        piVar16 = piVar16 + 8;
        *(pcVar21 + 0x24) = iVar14 + 1;
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
        if (iVar14 + 1 < 8) goto code_r0x0018b4b8;
        piVar16 = iVar18 + -0x250;
        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        if (iVar4 != 0) goto code_r0x0018b49c;
        iVar14 = *(pcVar21 + 0x224);
    }
code_r0x0018b4bc:
    iVar10 = *(pcVar21 + 0x21c);
    if (iVar14 == 0x80) {
        iVar14 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar14) {
            if (0x10 < iVar14) {
                piVar16[1] = 0x10;
                while( true ) {
                    *piVar16 = 0x2081a8;
                    iVar10 = *(pcVar21 + 0x24);
                    iVar15 = piVar16 + 8;
                    *(pcVar21 + 0x24) = iVar10 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar10 + 1) {
                        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar15 = iVar18 + -0x250;
                        if (iVar4 != 0) goto code_r0x0018b49c;
                    }
                    piVar16 = iVar15;
                    iVar14 = iVar14 + -0x10;
                    if (iVar14 < 0x11) break;
                    piVar16[1] = 0x10;
                }
            }
            piVar16[1] = iVar14;
            *piVar16 = 0x2081a8;
            iVar10 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar14;
            *(pcVar21 + 0x24) = iVar10 + 1;
            iVar14 = piVar16 + 8;
            if (7 < iVar10 + 1) {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar4 != 0) goto code_r0x0018b49c;
            }
            piVar16 = iVar14;
            iVar10 = *(pcVar21 + 0x21c);
        }
    }
    iVar10 = iVar10 - iVar11;
    if (0 < iVar10) {
        if (0x10 < iVar10) {
            piVar16[1] = 0x10;
            while( true ) {
                *piVar16 = 0x2081a8;
                iVar14 = *(pcVar21 + 0x24);
                iVar15 = piVar16 + 8;
                *(pcVar21 + 0x24) = iVar14 + 1;
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                if (7 < iVar14 + 1) {
                    iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar15 = iVar18 + -0x250;
                    if (iVar4 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar15;
                iVar10 = iVar10 + -0x10;
                if (iVar10 < 0x11) break;
                piVar16[1] = 0x10;
            }
        }
        piVar16[1] = iVar10;
        *piVar16 = 0x2081a8;
        iVar14 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar10;
        *(pcVar21 + 0x24) = iVar14 + 1;
        piVar16 = piVar16 + 8;
        if (7 < iVar14 + 1) {
            iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            piVar16 = iVar18 + -0x250;
            if (iVar4 != 0) goto code_r0x0018b49c;
        }
    }
    iVar14 = piVar16;
    iVar10 = s;
    if ((*(pcVar21 + 0x1fc) & 0x100) == 0) {
        piVar16[1] = iVar11;
        *piVar16 = iVar10;
        puVar3 = iVar14 + 8;
        iVar11 = *(pcVar21 + 0x28) + iVar11;
code_r0x0018b65c:
        iVar14 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = iVar11;
code_r0x0018b668:
        *(pcVar21 + 0x24) = iVar14 + 1;
        uVar9 = *(pcVar21 + 0x1fc);
        if (iVar14 + 1 < 8) goto code_r0x0018b694;
        puVar3 = iVar18 + -0x250;
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    else if (iVar6 < 0x66) {
        if ((*(pcVar21 + 0x1ec) < 2) && ((*(pcVar21 + 0x1fc) & 1) == 0)) {
            *piVar16 = iVar10;
            piVar16[1] = 1;
            iVar11 = *(pcVar21 + 0x24);
            piVar16 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar11 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            if (iVar11 + 1 < 8) goto code_r0x0018bd30;
            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            piVar16 = iVar18 + -0x250;
            if (iVar6 != 0) goto code_r0x0018b49c;
            iVar11 = *(pcVar21 + 0x218);
        }
        else {
            pcVar21[0x1d0] = *s;
            pcVar21[0x1d1] = '.';
            piVar16[1] = 2;
            *piVar16 = iVar18 + -0xb0;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 2;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            piVar16 = iVar14;
            iVar6 = sym.dpcmp(*(pcVar21 + 0x210),0);
            iVar11 = *(pcVar21 + 0x1ec);
            if (iVar6 == 0) {
                iVar11 = *(pcVar21 + 0x1ec) + -1;
                if (0 < iVar11) {
                    if (0x10 < iVar11) {
                        piVar16[1] = 0x10;
                        while( true ) {
                            *piVar16 = 0x2081a8;
                            iVar14 = *(pcVar21 + 0x24);
                            iVar10 = piVar16 + 8;
                            *(pcVar21 + 0x24) = iVar14 + 1;
                            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                            if (7 < iVar14 + 1) {
                                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                                iVar10 = iVar18 + -0x250;
                                if (iVar6 != 0) goto code_r0x0018b49c;
                            }
                            piVar16 = iVar10;
                            iVar11 = iVar11 + -0x10;
                            if (iVar11 < 0x11) break;
                            piVar16[1] = 0x10;
                        }
                    }
                    piVar16[1] = iVar11;
                    *piVar16 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    piVar16 = piVar16 + 8;
                    if (7 < iVar14 + 1) {
                        uVar2 = *(pcVar21 + 500);
                        goto code_r0x0018bd1c;
                    }
                }
            }
            else {
                *piVar16 = iVar10 + 1;
                piVar16[1] = iVar11 + -1;
                piVar16 = iVar14 + 8;
                iVar14 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11 + -1;
                *(pcVar21 + 0x24) = iVar14 + 1;
                if (7 < iVar14 + 1) {
                    uVar2 = *(pcVar21 + 500);
code_r0x0018bd1c:
                    piVar16 = iVar18 + -0x250;
                    iVar6 = sym.__sprint(uVar2,iVar18 + -0x260);
                    iVar4 = *(pcVar21 + 500);
                    if (iVar6 != 0) goto code_r0x0018b4a0;
                }
            }
code_r0x0018bd30:
            iVar11 = *(pcVar21 + 0x218);
        }
        iVar14 = *(pcVar21 + 0x218);
        piVar16[1] = iVar11;
        iVar11 = *(pcVar21 + 0x28);
        *piVar16 = iVar18 + -0x270;
        iVar10 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = iVar11 + iVar14;
        *(pcVar21 + 0x24) = iVar10 + 1;
        puVar3 = piVar16 + 8;
        if (7 < iVar10 + 1) {
            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            puVar3 = iVar18 + -0x250;
            if (iVar6 != 0) {
code_r0x0018b49c:
                iVar4 = *(pcVar21 + 500);
code_r0x0018b4a0:
                uVar2 = 0xffffffff;
                if ((*(iVar4 + 0xc) & 0x40) == 0) {
                    uVar2 = *(pcVar21 + 0x200);
                }
                return uVar2;
            }
            uVar9 = *(pcVar21 + 0x1fc);
            goto code_r0x0018b694;
        }
    }
    else {
        iVar6 = sym.dpcmp(*(pcVar21 + 0x210),0);
        if (iVar6 == 0) {
            piVar16[1] = 1;
            *piVar16 = 0x2081d8;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            uVar2 = *(pcVar21 + 0x208);
            if ((*(pcVar21 + 0x1ec) <= *(pcVar21 + 0x1e8)) && ((*(pcVar21 + 0x1fc) & 1) == 0)) {
                uVar9 = *(pcVar21 + 0x1fc);
                goto code_r0x0018b694;
            }
            puVar3[1] = 1;
            *puVar3 = uVar2;
            iVar11 = *(pcVar21 + 0x24);
            iVar14 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar11 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            iVar11 = *(pcVar21 + 0x1ec) + -1;
            if (iVar11 < 1) goto code_r0x0018b690;
            if (0x10 < iVar11) {
                puVar3[1] = 0x10;
                while( true ) {
                    *puVar3 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    iVar10 = puVar3 + 8;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar10 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                    puVar3 = iVar10;
                    iVar11 = iVar11 + -0x10;
                    if (iVar11 < 0x11) break;
                    puVar3[1] = 0x10;
                }
            }
            puVar3[1] = iVar11;
            *puVar3 = 0x2081a8;
            iVar14 = *(pcVar21 + 0x24);
            puVar3 = puVar3 + 8;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
            goto code_r0x0018b668;
        }
        iVar15 = *(pcVar21 + 0x1e8);
        iVar11 = *(pcVar21 + 0x1ec);
        if (iVar15 < 1) {
            piVar16[1] = 1;
            *piVar16 = 0x2081d8;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            uVar2 = *(pcVar21 + 0x208);
            if ((*(pcVar21 + 0x1e8) != 0) || (uVar2 = *(pcVar21 + 0x208), *(pcVar21 + 0x1ec) != 0)) {
                puVar3[1] = 1;
                *puVar3 = uVar2;
                iVar11 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
                *(pcVar21 + 0x24) = iVar11 + 1;
                iVar14 = iVar14 + 8;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar14 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar14;
                iVar11 = -*(pcVar21 + 0x1e8);
                if (0 < iVar11) {
                    if (0x10 < iVar11) {
                        piVar16[1] = 0x10;
                        while( true ) {
                            *piVar16 = 0x2081a8;
                            iVar14 = *(pcVar21 + 0x24);
                            iVar15 = piVar16 + 8;
                            *(pcVar21 + 0x24) = iVar14 + 1;
                            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                            if (7 < iVar14 + 1) {
                                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                                iVar15 = iVar18 + -0x250;
                                if (iVar6 != 0) goto code_r0x0018b49c;
                            }
                            piVar16 = iVar15;
                            iVar11 = iVar11 + -0x10;
                            if (iVar11 < 0x11) break;
                            piVar16[1] = 0x10;
                        }
                    }
                    piVar16[1] = iVar11;
                    *piVar16 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    piVar16 = piVar16 + 8;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        piVar16 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                }
                iVar11 = *(pcVar21 + 0x1ec);
                *piVar16 = iVar10;
                goto code_r0x0018ba68;
            }
        }
        else {
            if (iVar15 < iVar11) {
                piVar16[1] = iVar15;
                *piVar16 = iVar10;
                iVar11 = *(pcVar21 + 0x24);
                iVar14 = iVar14 + 8;
                *(pcVar21 + 0x24) = iVar11 + 1;
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar15;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar15 = *(pcVar21 + 0x1e8);
                    if (iVar6 != 0) goto code_r0x0018b49c;
                    iVar14 = iVar18 + -0x250;
                }
                iVar14[1] = 1;
                *iVar14 = 0x2081e0;
                iVar11 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
                *(pcVar21 + 0x24) = iVar11 + 1;
                iVar14 = iVar14 + 8;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar14 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar14;
                iVar11 = *(pcVar21 + 0x1ec);
                iVar14 = *(pcVar21 + 0x1e8);
                *piVar16 = iVar10 + iVar15;
                iVar11 = iVar11 - iVar14;
code_r0x0018ba68:
                piVar16[1] = iVar11;
                puVar3 = piVar16 + 8;
                iVar11 = *(pcVar21 + 0x28) + iVar11;
                goto code_r0x0018b65c;
            }
            piVar16[1] = iVar11;
            *piVar16 = iVar10;
            iVar10 = *(pcVar21 + 0x24);
            iVar14 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar10 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
            if (7 < iVar10 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar11 = *(pcVar21 + 0x1ec);
                if (iVar6 != 0) goto code_r0x0018b49c;
                iVar14 = iVar18 + -0x250;
            }
            puVar3 = iVar14;
            iVar11 = *(pcVar21 + 0x1e8) - iVar11;
            if (0 < iVar11) {
                if (0x10 < iVar11) {
                    puVar3[1] = 0x10;
                    while( true ) {
                        *puVar3 = 0x2081a8;
                        iVar14 = *(pcVar21 + 0x24);
                        iVar10 = puVar3 + 8;
                        *(pcVar21 + 0x24) = iVar14 + 1;
                        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                        if (7 < iVar14 + 1) {
                            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                            iVar10 = iVar18 + -0x250;
                            if (iVar6 != 0) goto code_r0x0018b49c;
                        }
                        puVar3 = iVar10;
                        iVar11 = iVar11 + -0x10;
                        if (iVar11 < 0x11) break;
                        puVar3[1] = 0x10;
                    }
                }
                puVar3[1] = iVar11;
                *puVar3 = 0x2081a8;
                iVar14 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                *(pcVar21 + 0x24) = iVar14 + 1;
                puVar3 = puVar3 + 8;
                if (7 < iVar14 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    puVar3 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
            }
            if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                puVar3[1] = 1;
                *puVar3 = 0x2081e0;
                puVar3 = puVar3 + 8;
                iVar11 = *(pcVar21 + 0x28) + 1;
                goto code_r0x0018b65c;
            }
        }
    }
code_r0x0018b690:
    uVar9 = *(pcVar21 + 0x1fc);
code_r0x0018b694:
    if ((uVar9 & 4) != 0) {
        iVar11 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar11) {
            if (iVar11 < 0x11) {
                puVar3[1] = iVar11;
            }
            else {
                puVar3[1] = 0x10;
                while( true ) {
                    *puVar3 = 0x208198;
                    iVar14 = *(pcVar21 + 0x24);
                    iVar10 = puVar3 + 8;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar10 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                    puVar3 = iVar10;
                    iVar11 = iVar11 + -0x10;
                    if (iVar11 < 0x11) break;
                    puVar3[1] = 0x10;
                }
                puVar3[1] = iVar11;
            }
            iVar14 = *(pcVar21 + 0x24);
            iVar10 = *(pcVar21 + 0x28);
            *puVar3 = 0x208198;
            *(pcVar21 + 0x24) = iVar14 + 1;
            *(pcVar21 + 0x28) = iVar10 + iVar11;
            if (7 < iVar14 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar4 = *(pcVar21 + 500);
                if (iVar6 != 0) goto code_r0x0018b4a0;
            }
        }
    }
    iVar11 = *(pcVar21 + 0x204);
    if (*(pcVar21 + 0x204) <= iVar22) {
        iVar11 = iVar22;
    }
    *(pcVar21 + 0x200) = *(pcVar21 + 0x200) + iVar11;
    if (*(pcVar21 + 0x28) != 0) {
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    piVar16 = iVar18 + -0x250;
    goto code_r0x0018b0b4;
code_r0x0018befc:
    do {
        uVar9 = uVar5;
        s = s + -1;
        uVar5 = uVar5 >> 4;
        *s = *(*(pcVar21 + 0x220) + (uVar9 & 0xf));
    } while (uVar5 != 0);
code_r0x0018bf20:
    iVar11 = iVar19 - s;
    goto code_r0x0018bf24;
code_r0x0018b284:
    iVar22 = 0;
    while( true ) {
        iVar14 = iVar6;
        cVar8 = *format;
        iVar6 = cVar8;
        iVar22 = iVar22 + iVar14 + -0x30;
        *(pcVar21 + 0x204) = iVar22;
        format = format + 1;
        if (9 < cVar8 - 0x30U) break;
        iVar22 = iVar22 * 10;
    }
    goto code_r0x0018b158;
code_r0x0018b180:
    uVar7 = 0x20;
    if (*pcVar21 == '\0') {
code_r0x0018b194:
        *pcVar21 = uVar7;
    }
code_r0x0018b18c:
    cVar8 = *format;
    goto code_r0x0018b14c;
}

// @addr 0x0018afa0
u32 sym.vfprintf(FILE *stream,char *format,int ap)

{
    u16 uVar1;
    u32 uVar2;
    u32 *puVar3;
    s64 iVar4;
    u64 uVar5;
    s64 iVar6;
    u8 uVar7;
    char cVar8;
    u32 uVar9;
    int iVar10;
    int iVar11;
    u64 uVar12;
    u64 uVar13;
    int iVar14;
    int iVar15;
    int *piVar16;
    char *pcVar17;
    char *s;
    int iVar18;
    int iVar19;
    u64 *puVar20;
    char *pcVar21;
    int iVar22;
    u64 uVar23;
    
    puVar20 = iVar18 + -0x20;
    iVar6 = *(stream + 0x54);
    if (iVar6 == 0) {
        iVar6 = *0x1dbb30;
        *(stream + 0x54) = *0x1dbb30;
    }
    if (*(iVar6 + 0x38) == 0) {
        sym.__sinit();
        uVar2 = *(stream + 0x54);
    }
    else {
        uVar2 = *(stream + 0x54);
    }
    uVar23 = puVar20[3];
    uVar12 = puVar20[1];
    uVar13 = puVar20[2];
    iVar19 = iVar18 + -0x280;
    pcVar21 = iVar19;
    *(pcVar21 + 0x230) = *puVar20;
    *(pcVar21 + 0x238) = uVar12;
    *(pcVar21 + 0x240) = uVar13;
    *(pcVar21 + 0x278) = uVar23;
    *(pcVar21 + 500) = stream;
    *(pcVar21 + 0x1f0) = uVar2;
    *(pcVar21 + 0x1f8) = ap;
    puVar3 = func_0x0018ea10();
    uVar2 = *puVar3;
    uVar1 = *(*(pcVar21 + 500) + 0xc);
    pcVar21[0x210] = '\0';
    pcVar21[0x211] = '\0';
    pcVar21[0x212] = '\0';
    pcVar21[0x213] = '\0';
    pcVar21[0x214] = '\0';
    pcVar21[0x215] = '\0';
    pcVar21[0x216] = '\0';
    pcVar21[0x217] = '\0';
    pcVar21[0x218] = '\0';
    pcVar21[0x219] = '\0';
    pcVar21[0x21a] = '\0';
    pcVar21[0x21b] = '\0';
    *(pcVar21 + 0x208) = uVar2;
    pcVar21[0x220] = '\0';
    pcVar21[0x221] = '\0';
    pcVar21[0x222] = '\0';
    pcVar21[0x223] = '\0';
    pcVar21[0x1e4] = '\0';
    pcVar21[0x1e5] = '\0';
    pcVar21[0x1e6] = '\0';
    pcVar21[0x1e7] = '\0';
    if (((uVar1 & 8) == 0) || (*(*(pcVar21 + 500) + 0x10) == 0)) {
        iVar6 = sym.__swsetup(*(pcVar21 + 500));
        if (iVar6 != 0) {
            return 0xffffffff;
        }
        uVar1 = *(*(pcVar21 + 500) + 0xc);
    }
    piVar16 = iVar18 + -0x250;
    if (((uVar1 & 0x1a) == 10) && (-1 < *(*(pcVar21 + 500) + 0xe))) {
        uVar2 = sym.__sbprintf(*(pcVar21 + 500),format,*(pcVar21 + 0x1f8));
        return uVar2;
    }
    pcVar21[0x28] = '\0';
    pcVar21[0x29] = '\0';
    pcVar21[0x2a] = '\0';
    pcVar21[0x2b] = '\0';
    *(pcVar21 + 0x20) = iVar18 + -0x250;
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    pcVar21[0x200] = '\0';
    pcVar21[0x201] = '\0';
    pcVar21[0x202] = '\0';
    pcVar21[0x203] = '\0';
    pcVar17 = format;
code_r0x0018b0b4:
    iVar6 = sym._mbtowc_r(*0x1dbb30,iVar18 + -0xa0,format,*0x1dbf98,iVar18 + -0x9c);
    if (0 < iVar6) goto code_r0x0018c4e8;
    goto code_r0x0018b0d4;
code_r0x0018c4e8:
    iVar11 = format + iVar6;
    format = iVar11;
    if (*(pcVar21 + 0x1e0) != 0x25) goto code_r0x0018b0b4;
    format = iVar11 + -1;
code_r0x0018b0d4:
    iVar11 = format - pcVar17;
    if (iVar11 != 0) {
        piVar16[1] = iVar11;
        *piVar16 = pcVar17;
        iVar22 = *(pcVar21 + 0x24);
        iVar14 = piVar16 + 8;
        *(pcVar21 + 0x24) = iVar22 + 1;
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
        if (7 < iVar22 + 1) {
            iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            iVar14 = iVar18 + -0x250;
            if (iVar4 != 0) goto code_r0x0018b49c;
        }
        piVar16 = iVar14;
        *(pcVar21 + 0x200) = *(pcVar21 + 0x200) + iVar11;
    }
    format = format + 1;
    if (0 < iVar6) {
        *pcVar21 = 0;
        pcVar21[0x1fc] = '\0';
        pcVar21[0x1fd] = '\0';
        pcVar21[0x1fe] = '\0';
        pcVar21[0x1ff] = '\0';
        pcVar21[0x21c] = '\0';
        pcVar21[0x21d] = '\0';
        pcVar21[0x21e] = '\0';
        pcVar21[0x21f] = '\0';
        cVar8 = *format;
        pcVar21[0x204] = '\0';
        pcVar21[0x205] = '\0';
        pcVar21[0x206] = '\0';
        pcVar21[0x207] = '\0';
code_r0x0018b148:
        iVar11 = -1;
code_r0x0018b14c:
        format = format + 1;
        iVar6 = cVar8;
code_r0x0018b158:
        pcVar17 = format;
        switch(iVar6) {
        case 0x20:
            goto code_r0x0018b180;
        default:
            s = iVar18 + -0x210;
            if (iVar6 == 0) goto code_r0x0018c4b4;
            pcVar21[0x70] = iVar6;
            *pcVar21 = 0;
            iVar11 = 1;
            goto code_r0x0018b354;
        case 0x23:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 1;
            break;
        case 0x2a:
            iVar22 = **(pcVar21 + 0x1f8);
            *(pcVar21 + 0x204) = iVar22;
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            if (iVar22 < 0) {
                *(pcVar21 + 0x204) = -iVar22;
                goto code_r0x0018b1d4;
            }
            goto code_r0x0018b18c;
        case 0x2b:
            uVar7 = 0x2b;
            goto code_r0x0018b194;
        case 0x2d:
code_r0x0018b1d4:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 4;
            goto code_r0x0018b1e0;
        case 0x2e:
            cVar8 = *format;
            iVar6 = cVar8;
            format = format + 1;
            if (iVar6 == 0x2a) {
                iVar11 = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
                if (-2 < iVar11) goto code_r0x0018b18c;
                cVar8 = *format;
                goto code_r0x0018b148;
            }
            iVar11 = 0;
            while (cVar8 - 0x30U < 10) {
                iVar22 = iVar6;
                cVar8 = *format;
                iVar6 = cVar8;
                iVar11 = iVar11 * 10 + iVar22 + -0x30;
                format = format + 1;
            }
            if (iVar11 < -1) {
                iVar11 = -1;
            }
            goto code_r0x0018b158;
        case 0x30:
            cVar8 = *format;
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x80;
            goto code_r0x0018b14c;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            goto code_r0x0018b284;
        case 0x44:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 100:
        case 0x69:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018b2d8;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018b2d8:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 1;
            if (uVar5 < 0) {
                uVar5 = -uVar5;
                *pcVar21 = 0x2d;
            }
code_r0x0018b2f4:
            *(pcVar21 + 0x21c) = iVar11;
            if (-1 < iVar11) {
                *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) & 0xffffff7f;
            }
            iVar11 = iVar18 + -0xb4;
            s = iVar11;
            if ((uVar5 == 0) && (*(pcVar21 + 0x21c) == 0)) {
                iVar11 = iVar19 - iVar11;
                if (iVar4 != 0) goto code_r0x0018bf24;
                if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                    s = iVar18 + -0xb5;
                    pcVar21[0x1cb] = '0';
                }
                goto code_r0x0018bf20;
            }
            if (iVar4 == 1) {
                if (9 < uVar5) {
                    do {
                        cVar8 = func_0x001853f8(uVar5,10);
                        iVar11 = s + -1;
                        s = iVar11;
                        *s = cVar8 + '0';
                        uVar5 = func_0x0019d020(uVar5,10);
                    } while (9 < uVar5);
                }
                s = iVar11 + -1;
                *s = uVar5 + '0';
                goto code_r0x0018bf20;
            }
            if (iVar4 == 0) goto code_r0x0018bf30;
            if (iVar4 == 2) goto code_r0x0018befc;
            s = 0x2081b8;
            iVar11 = sym.strlen(0x2081b8);
            goto code_r0x0018b354;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
            if (iVar11 == -1) {
                iVar11 = 6;
code_r0x0018c170:
                uVar9 = *(pcVar21 + 0x1fc);
            }
            else if ((iVar6 == 0x67) || (uVar9 = *(pcVar21 + 0x1fc), iVar6 == 0x47)) {
                if (iVar11 == 0) {
                    iVar11 = 1;
                }
                goto code_r0x0018c170;
            }
            if ((uVar9 & 8) == 0) {
                *(pcVar21 + 0x210) = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            }
            else {
                *(pcVar21 + 0x210) = **(pcVar21 + 0x1f8);
                *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            }
            iVar4 = sym.isinf(*(pcVar21 + 0x210));
            if (iVar4 == 0) {
                iVar4 = sym.isnan(*(pcVar21 + 0x210));
                if (iVar4 == 0) {
                    *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x100;
                    s = sym.cvt(*(pcVar21 + 0x1f0),*(pcVar21 + 0x210),iVar11,*(pcVar21 + 0x1fc),iVar18 + -0x27f,
                                iVar18 + -0x98,iVar6,iVar18 + -0x94);
                    if (iVar6 == 0x67) {
code_r0x0018c22c:
                        iVar22 = *(pcVar21 + 0x1e8);
                        if (((iVar22 < -3) || (iVar4 = 0x67, iVar11 < iVar22)) && (iVar4 = 0x65, iVar6 != 0x67)) {
                            iVar4 = 0x45;
                        }
                    }
                    else {
                        iVar22 = *(pcVar21 + 0x1e8);
                        iVar4 = iVar6;
                        if (iVar6 == 0x47) goto code_r0x0018c22c;
                    }
                    if (iVar4 < 0x66) {
                        *(pcVar21 + 0x1e8) = iVar22 + -1;
                        iVar22 = func_0x0018c6a8(iVar18 + -0x270,iVar22 + -1,iVar4);
                        *(pcVar21 + 0x218) = iVar22;
                        iVar22 = iVar22 + *(pcVar21 + 0x1ec);
                        if (1 < *(pcVar21 + 0x1ec)) {
code_r0x0018c298:
                            iVar14 = iVar22 + 1;
                            goto code_r0x0018c29c;
                        }
                        cVar8 = pcVar21[1];
                        if ((*(pcVar21 + 0x1fc) & 1) != 0) goto code_r0x0018c298;
                    }
                    else {
                        iVar14 = *(pcVar21 + 0x1ec);
                        if (iVar4 == 0x66) {
                            iVar14 = iVar11 + 2;
                            if (0 < iVar22) {
                                if (iVar11 == 0) {
                                    cVar8 = pcVar21[1];
                                    if ((*(pcVar21 + 0x1fc) & 1) == 0) goto code_r0x0018c2a0;
                                }
                                iVar14 = iVar22 + iVar11 + 1;
                            }
                        }
                        else if (iVar22 < iVar14) {
                            if (iVar22 < 1) {
                                iVar14 = (iVar14 - iVar22) + 2;
                            }
                            else {
                                iVar14 = iVar14 + 1;
                            }
                        }
                        else {
                            iVar14 = iVar22;
                            if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                                iVar14 = iVar22 + 1;
                            }
                        }
code_r0x0018c29c:
                        cVar8 = pcVar21[1];
                        iVar22 = iVar14;
                    }
code_r0x0018c2a0:
                    iVar11 = iVar22;
                    iVar6 = iVar4;
                    if (cVar8 != '\0') {
                        *pcVar21 = 0x2d;
                    }
                }
                else {
                    iVar11 = 3;
                    s = 0x208208;
                }
            }
            else {
                iVar4 = sym.dpcmp(*(pcVar21 + 0x210),0);
                if (iVar4 < 0) {
                    *pcVar21 = 0x2d;
                }
                iVar11 = 3;
                s = 0x208200;
            }
            goto code_r0x0018b354;
        case 0x4c:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 8;
            goto code_r0x0018b1e0;
        case 0x4f:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 0x6f:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c040;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c040:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 0;
code_r0x0018c04c:
            *pcVar21 = 0;
            goto code_r0x0018b2f4;
        case 0x55:
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
        case 0x75:
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c098;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c098:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            iVar4 = 1;
            goto code_r0x0018c04c;
        case 0x58:
            uVar2 = 0x2081e8;
            goto code_r0x0018c0d4;
        case 99:
            s = iVar18 + -0x210;
            iVar11 = 1;
            cVar8 = **(pcVar21 + 0x1f8);
            *pcVar21 = 0;
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            pcVar21[0x70] = cVar8;
            goto code_r0x0018b354;
        case 0x68:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 0x40;
            break;
        case 0x6c:
            cVar8 = *format;
            if (cVar8 == 'l') {
                format = format + 1;
                *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 0x10;
                goto code_r0x0018b18c;
            }
            uVar9 = *(pcVar21 + 0x1fc) | 0x10;
code_r0x0018b1e0:
            *(pcVar21 + 0x1fc) = uVar9;
            goto code_r0x0018b14c;
        case 0x6e:
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                if ((*(pcVar21 + 0x1fc) & 0x40) == 0) {
                    iVar11 = *(pcVar21 + 0x1f8) + 8;
                    ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
                }
                else {
                    iVar11 = *(pcVar21 + 0x1f8) + 8;
                    ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
                }
            }
            else {
                iVar11 = *(pcVar21 + 0x1f8) + 8;
                ***(pcVar21 + 0x1f8) = *(pcVar21 + 0x200);
            }
            *(pcVar21 + 0x1f8) = iVar11;
            goto code_r0x0018b0b4;
        case 0x70:
            iVar6 = 0x78;
            uVar5 = **(pcVar21 + 0x1f8);
            pcVar21[0x220] = '\x10';
            pcVar21[0x221] = -0x7e;
            pcVar21[0x222] = ' ';
            pcVar21[0x223] = '\0';
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            iVar4 = 2;
            *(pcVar21 + 0x1fc) = *(pcVar21 + 0x1fc) | 2;
            goto code_r0x0018c04c;
        case 0x71:
            cVar8 = *format;
            uVar9 = *(pcVar21 + 0x1fc) | 0x10;
            break;
        case 0x73:
            s = **(pcVar21 + 0x1f8);
            *(pcVar21 + 0x1f8) = *(pcVar21 + 0x1f8) + 8;
            if (s == NULL) {
                s = "(null)";
            }
            if (iVar11 < 0) {
                iVar11 = sym.strlen(s);
            }
            else {
                iVar4 = sym.memchr(s,0,iVar11);
                if ((iVar4 != 0) && (iVar22 = iVar4 - s, iVar22 <= iVar11)) {
                    *pcVar21 = 0;
                    iVar11 = iVar22;
                    goto code_r0x0018b354;
                }
            }
            *pcVar21 = 0;
            goto code_r0x0018b354;
        case 0x78:
            uVar2 = 0x208210;
code_r0x0018c0d4:
            *(pcVar21 + 0x220) = uVar2;
            iVar22 = *(pcVar21 + 0x1f8);
            if ((*(pcVar21 + 0x1fc) & 0x10) == 0) {
                iVar22 = *(pcVar21 + 0x1f8);
                if ((*(pcVar21 + 0x1fc) & 0x40) != 0) {
                    uVar5 = *iVar22;
                    goto code_r0x0018c0ec;
                }
                uVar5 = *iVar22;
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            else {
                uVar5 = *iVar22;
code_r0x0018c0ec:
                *(pcVar21 + 0x1f8) = iVar22 + 8;
            }
            uVar9 = *(pcVar21 + 0x1fc);
            iVar4 = 2;
            if ((uVar9 & 1) != 0) {
                if (uVar5 != 0) {
                    uVar9 = uVar9 | 2;
                }
                *(pcVar21 + 0x1fc) = uVar9;
            }
            goto code_r0x0018c04c;
        }
        *(pcVar21 + 0x1fc) = uVar9;
        goto code_r0x0018b14c;
    }
code_r0x0018c4b4:
    if (*(pcVar21 + 0x28) != 0) {
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    goto code_r0x0018b49c;
code_r0x0018bf30:
    do {
        iVar22 = s;
        iVar11 = iVar22 + -1;
        s = iVar11;
        cVar8 = (uVar5 & 7) + 0x30;
        uVar5 = uVar5 >> 3;
        *s = cVar8;
    } while (uVar5 != 0);
    if ((*(pcVar21 + 0x1fc) & 1) == 0) goto code_r0x0018bf20;
    iVar11 = iVar19 - iVar11;
    if (cVar8 != '0') {
        s = iVar22 + -2;
        *s = '0';
        goto code_r0x0018bf20;
    }
code_r0x0018bf24:
    iVar11 = iVar11 + 0x1cc;
code_r0x0018b354:
    cVar8 = *pcVar21;
    iVar22 = iVar11;
    if (iVar11 < *(pcVar21 + 0x21c)) {
        iVar22 = *(pcVar21 + 0x21c);
    }
    if (cVar8 == '\0') {
        if ((*(pcVar21 + 0x1fc) & 2) != 0) {
            iVar22 = iVar22 + 2;
        }
    }
    else {
        iVar22 = iVar22 + 1;
    }
    *(pcVar21 + 0x224) = *(pcVar21 + 0x1fc) & 0x84;
    if ((*(pcVar21 + 0x1fc) & 0x84) == 0) {
        iVar14 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar14) {
            if (0x10 < iVar14) {
                piVar16[1] = 0x10;
                while( true ) {
                    *piVar16 = 0x208198;
                    iVar10 = *(pcVar21 + 0x24);
                    iVar15 = piVar16 + 8;
                    *(pcVar21 + 0x24) = iVar10 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar10 + 1) {
                        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar15 = iVar18 + -0x250;
                        if (iVar4 != 0) goto code_r0x0018b49c;
                    }
                    piVar16 = iVar15;
                    iVar14 = iVar14 + -0x10;
                    if (iVar14 < 0x11) break;
                    piVar16[1] = 0x10;
                }
            }
            piVar16[1] = iVar14;
            *piVar16 = 0x208198;
            iVar10 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar14;
            *(pcVar21 + 0x24) = iVar10 + 1;
            piVar16 = piVar16 + 8;
            if (iVar10 + 1 < 8) {
                cVar8 = *pcVar21;
            }
            else {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                cVar8 = *pcVar21;
                if (iVar4 != 0) goto code_r0x0018b49c;
                piVar16 = iVar18 + -0x250;
            }
        }
    }
    if (cVar8 == '\0') {
        if ((*(pcVar21 + 0x1fc) & 2) != 0) {
            pcVar21[0x1d1] = iVar6;
            pcVar21[0x1d0] = '0';
            piVar16[1] = 2;
            *piVar16 = iVar18 + -0xb0;
            iVar14 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 2;
            *(pcVar21 + 0x24) = iVar14 + 1;
            piVar16 = piVar16 + 8;
            if (7 < iVar14 + 1) {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                piVar16 = iVar18 + -0x250;
                if (iVar4 != 0) goto code_r0x0018b49c;
                iVar14 = *(pcVar21 + 0x224);
                goto code_r0x0018b4bc;
            }
        }
code_r0x0018b4b8:
        iVar14 = *(pcVar21 + 0x224);
    }
    else {
        *piVar16 = iVar19;
        piVar16[1] = 1;
        iVar14 = *(pcVar21 + 0x24);
        piVar16 = piVar16 + 8;
        *(pcVar21 + 0x24) = iVar14 + 1;
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
        if (iVar14 + 1 < 8) goto code_r0x0018b4b8;
        piVar16 = iVar18 + -0x250;
        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        if (iVar4 != 0) goto code_r0x0018b49c;
        iVar14 = *(pcVar21 + 0x224);
    }
code_r0x0018b4bc:
    iVar10 = *(pcVar21 + 0x21c);
    if (iVar14 == 0x80) {
        iVar14 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar14) {
            if (0x10 < iVar14) {
                piVar16[1] = 0x10;
                while( true ) {
                    *piVar16 = 0x2081a8;
                    iVar10 = *(pcVar21 + 0x24);
                    iVar15 = piVar16 + 8;
                    *(pcVar21 + 0x24) = iVar10 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar10 + 1) {
                        iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar15 = iVar18 + -0x250;
                        if (iVar4 != 0) goto code_r0x0018b49c;
                    }
                    piVar16 = iVar15;
                    iVar14 = iVar14 + -0x10;
                    if (iVar14 < 0x11) break;
                    piVar16[1] = 0x10;
                }
            }
            piVar16[1] = iVar14;
            *piVar16 = 0x2081a8;
            iVar10 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar14;
            *(pcVar21 + 0x24) = iVar10 + 1;
            iVar14 = piVar16 + 8;
            if (7 < iVar10 + 1) {
                iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar4 != 0) goto code_r0x0018b49c;
            }
            piVar16 = iVar14;
            iVar10 = *(pcVar21 + 0x21c);
        }
    }
    iVar10 = iVar10 - iVar11;
    if (0 < iVar10) {
        if (0x10 < iVar10) {
            piVar16[1] = 0x10;
            while( true ) {
                *piVar16 = 0x2081a8;
                iVar14 = *(pcVar21 + 0x24);
                iVar15 = piVar16 + 8;
                *(pcVar21 + 0x24) = iVar14 + 1;
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                if (7 < iVar14 + 1) {
                    iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar15 = iVar18 + -0x250;
                    if (iVar4 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar15;
                iVar10 = iVar10 + -0x10;
                if (iVar10 < 0x11) break;
                piVar16[1] = 0x10;
            }
        }
        piVar16[1] = iVar10;
        *piVar16 = 0x2081a8;
        iVar14 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar10;
        *(pcVar21 + 0x24) = iVar14 + 1;
        piVar16 = piVar16 + 8;
        if (7 < iVar14 + 1) {
            iVar4 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            piVar16 = iVar18 + -0x250;
            if (iVar4 != 0) goto code_r0x0018b49c;
        }
    }
    iVar14 = piVar16;
    iVar10 = s;
    if ((*(pcVar21 + 0x1fc) & 0x100) == 0) {
        piVar16[1] = iVar11;
        *piVar16 = iVar10;
        puVar3 = iVar14 + 8;
        iVar11 = *(pcVar21 + 0x28) + iVar11;
code_r0x0018b65c:
        iVar14 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = iVar11;
code_r0x0018b668:
        *(pcVar21 + 0x24) = iVar14 + 1;
        uVar9 = *(pcVar21 + 0x1fc);
        if (iVar14 + 1 < 8) goto code_r0x0018b694;
        puVar3 = iVar18 + -0x250;
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    else if (iVar6 < 0x66) {
        if ((*(pcVar21 + 0x1ec) < 2) && ((*(pcVar21 + 0x1fc) & 1) == 0)) {
            *piVar16 = iVar10;
            piVar16[1] = 1;
            iVar11 = *(pcVar21 + 0x24);
            piVar16 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar11 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            if (iVar11 + 1 < 8) goto code_r0x0018bd30;
            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            piVar16 = iVar18 + -0x250;
            if (iVar6 != 0) goto code_r0x0018b49c;
            iVar11 = *(pcVar21 + 0x218);
        }
        else {
            pcVar21[0x1d0] = *s;
            pcVar21[0x1d1] = '.';
            piVar16[1] = 2;
            *piVar16 = iVar18 + -0xb0;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 2;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            piVar16 = iVar14;
            iVar6 = sym.dpcmp(*(pcVar21 + 0x210),0);
            iVar11 = *(pcVar21 + 0x1ec);
            if (iVar6 == 0) {
                iVar11 = *(pcVar21 + 0x1ec) + -1;
                if (0 < iVar11) {
                    if (0x10 < iVar11) {
                        piVar16[1] = 0x10;
                        while( true ) {
                            *piVar16 = 0x2081a8;
                            iVar14 = *(pcVar21 + 0x24);
                            iVar10 = piVar16 + 8;
                            *(pcVar21 + 0x24) = iVar14 + 1;
                            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                            if (7 < iVar14 + 1) {
                                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                                iVar10 = iVar18 + -0x250;
                                if (iVar6 != 0) goto code_r0x0018b49c;
                            }
                            piVar16 = iVar10;
                            iVar11 = iVar11 + -0x10;
                            if (iVar11 < 0x11) break;
                            piVar16[1] = 0x10;
                        }
                    }
                    piVar16[1] = iVar11;
                    *piVar16 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    piVar16 = piVar16 + 8;
                    if (7 < iVar14 + 1) {
                        uVar2 = *(pcVar21 + 500);
                        goto code_r0x0018bd1c;
                    }
                }
            }
            else {
                *piVar16 = iVar10 + 1;
                piVar16[1] = iVar11 + -1;
                piVar16 = iVar14 + 8;
                iVar14 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11 + -1;
                *(pcVar21 + 0x24) = iVar14 + 1;
                if (7 < iVar14 + 1) {
                    uVar2 = *(pcVar21 + 500);
code_r0x0018bd1c:
                    piVar16 = iVar18 + -0x250;
                    iVar6 = sym.__sprint(uVar2,iVar18 + -0x260);
                    iVar4 = *(pcVar21 + 500);
                    if (iVar6 != 0) goto code_r0x0018b4a0;
                }
            }
code_r0x0018bd30:
            iVar11 = *(pcVar21 + 0x218);
        }
        iVar14 = *(pcVar21 + 0x218);
        piVar16[1] = iVar11;
        iVar11 = *(pcVar21 + 0x28);
        *piVar16 = iVar18 + -0x270;
        iVar10 = *(pcVar21 + 0x24);
        *(pcVar21 + 0x28) = iVar11 + iVar14;
        *(pcVar21 + 0x24) = iVar10 + 1;
        puVar3 = piVar16 + 8;
        if (7 < iVar10 + 1) {
            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
            puVar3 = iVar18 + -0x250;
            if (iVar6 != 0) {
code_r0x0018b49c:
                iVar4 = *(pcVar21 + 500);
code_r0x0018b4a0:
                uVar2 = 0xffffffff;
                if ((*(iVar4 + 0xc) & 0x40) == 0) {
                    uVar2 = *(pcVar21 + 0x200);
                }
                return uVar2;
            }
            uVar9 = *(pcVar21 + 0x1fc);
            goto code_r0x0018b694;
        }
    }
    else {
        iVar6 = sym.dpcmp(*(pcVar21 + 0x210),0);
        if (iVar6 == 0) {
            piVar16[1] = 1;
            *piVar16 = 0x2081d8;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            uVar2 = *(pcVar21 + 0x208);
            if ((*(pcVar21 + 0x1ec) <= *(pcVar21 + 0x1e8)) && ((*(pcVar21 + 0x1fc) & 1) == 0)) {
                uVar9 = *(pcVar21 + 0x1fc);
                goto code_r0x0018b694;
            }
            puVar3[1] = 1;
            *puVar3 = uVar2;
            iVar11 = *(pcVar21 + 0x24);
            iVar14 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar11 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            iVar11 = *(pcVar21 + 0x1ec) + -1;
            if (iVar11 < 1) goto code_r0x0018b690;
            if (0x10 < iVar11) {
                puVar3[1] = 0x10;
                while( true ) {
                    *puVar3 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    iVar10 = puVar3 + 8;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar10 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                    puVar3 = iVar10;
                    iVar11 = iVar11 + -0x10;
                    if (iVar11 < 0x11) break;
                    puVar3[1] = 0x10;
                }
            }
            puVar3[1] = iVar11;
            *puVar3 = 0x2081a8;
            iVar14 = *(pcVar21 + 0x24);
            puVar3 = puVar3 + 8;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
            goto code_r0x0018b668;
        }
        iVar15 = *(pcVar21 + 0x1e8);
        iVar11 = *(pcVar21 + 0x1ec);
        if (iVar15 < 1) {
            piVar16[1] = 1;
            *piVar16 = 0x2081d8;
            iVar11 = *(pcVar21 + 0x24);
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
            *(pcVar21 + 0x24) = iVar11 + 1;
            iVar14 = iVar14 + 8;
            if (7 < iVar11 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar14 = iVar18 + -0x250;
                if (iVar6 != 0) goto code_r0x0018b49c;
            }
            puVar3 = iVar14;
            uVar2 = *(pcVar21 + 0x208);
            if ((*(pcVar21 + 0x1e8) != 0) || (uVar2 = *(pcVar21 + 0x208), *(pcVar21 + 0x1ec) != 0)) {
                puVar3[1] = 1;
                *puVar3 = uVar2;
                iVar11 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
                *(pcVar21 + 0x24) = iVar11 + 1;
                iVar14 = iVar14 + 8;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar14 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar14;
                iVar11 = -*(pcVar21 + 0x1e8);
                if (0 < iVar11) {
                    if (0x10 < iVar11) {
                        piVar16[1] = 0x10;
                        while( true ) {
                            *piVar16 = 0x2081a8;
                            iVar14 = *(pcVar21 + 0x24);
                            iVar15 = piVar16 + 8;
                            *(pcVar21 + 0x24) = iVar14 + 1;
                            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                            if (7 < iVar14 + 1) {
                                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                                iVar15 = iVar18 + -0x250;
                                if (iVar6 != 0) goto code_r0x0018b49c;
                            }
                            piVar16 = iVar15;
                            iVar11 = iVar11 + -0x10;
                            if (iVar11 < 0x11) break;
                            piVar16[1] = 0x10;
                        }
                    }
                    piVar16[1] = iVar11;
                    *piVar16 = 0x2081a8;
                    iVar14 = *(pcVar21 + 0x24);
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    piVar16 = piVar16 + 8;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        piVar16 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                }
                iVar11 = *(pcVar21 + 0x1ec);
                *piVar16 = iVar10;
                goto code_r0x0018ba68;
            }
        }
        else {
            if (iVar15 < iVar11) {
                piVar16[1] = iVar15;
                *piVar16 = iVar10;
                iVar11 = *(pcVar21 + 0x24);
                iVar14 = iVar14 + 8;
                *(pcVar21 + 0x24) = iVar11 + 1;
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar15;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar15 = *(pcVar21 + 0x1e8);
                    if (iVar6 != 0) goto code_r0x0018b49c;
                    iVar14 = iVar18 + -0x250;
                }
                iVar14[1] = 1;
                *iVar14 = 0x2081e0;
                iVar11 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 1;
                *(pcVar21 + 0x24) = iVar11 + 1;
                iVar14 = iVar14 + 8;
                if (7 < iVar11 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    iVar14 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
                piVar16 = iVar14;
                iVar11 = *(pcVar21 + 0x1ec);
                iVar14 = *(pcVar21 + 0x1e8);
                *piVar16 = iVar10 + iVar15;
                iVar11 = iVar11 - iVar14;
code_r0x0018ba68:
                piVar16[1] = iVar11;
                puVar3 = piVar16 + 8;
                iVar11 = *(pcVar21 + 0x28) + iVar11;
                goto code_r0x0018b65c;
            }
            piVar16[1] = iVar11;
            *piVar16 = iVar10;
            iVar10 = *(pcVar21 + 0x24);
            iVar14 = iVar14 + 8;
            *(pcVar21 + 0x24) = iVar10 + 1;
            *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
            if (7 < iVar10 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar11 = *(pcVar21 + 0x1ec);
                if (iVar6 != 0) goto code_r0x0018b49c;
                iVar14 = iVar18 + -0x250;
            }
            puVar3 = iVar14;
            iVar11 = *(pcVar21 + 0x1e8) - iVar11;
            if (0 < iVar11) {
                if (0x10 < iVar11) {
                    puVar3[1] = 0x10;
                    while( true ) {
                        *puVar3 = 0x2081a8;
                        iVar14 = *(pcVar21 + 0x24);
                        iVar10 = puVar3 + 8;
                        *(pcVar21 + 0x24) = iVar14 + 1;
                        *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                        if (7 < iVar14 + 1) {
                            iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                            iVar10 = iVar18 + -0x250;
                            if (iVar6 != 0) goto code_r0x0018b49c;
                        }
                        puVar3 = iVar10;
                        iVar11 = iVar11 + -0x10;
                        if (iVar11 < 0x11) break;
                        puVar3[1] = 0x10;
                    }
                }
                puVar3[1] = iVar11;
                *puVar3 = 0x2081a8;
                iVar14 = *(pcVar21 + 0x24);
                *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + iVar11;
                *(pcVar21 + 0x24) = iVar14 + 1;
                puVar3 = puVar3 + 8;
                if (7 < iVar14 + 1) {
                    iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                    puVar3 = iVar18 + -0x250;
                    if (iVar6 != 0) goto code_r0x0018b49c;
                }
            }
            if ((*(pcVar21 + 0x1fc) & 1) != 0) {
                puVar3[1] = 1;
                *puVar3 = 0x2081e0;
                puVar3 = puVar3 + 8;
                iVar11 = *(pcVar21 + 0x28) + 1;
                goto code_r0x0018b65c;
            }
        }
    }
code_r0x0018b690:
    uVar9 = *(pcVar21 + 0x1fc);
code_r0x0018b694:
    if ((uVar9 & 4) != 0) {
        iVar11 = *(pcVar21 + 0x204) - iVar22;
        if (0 < iVar11) {
            if (iVar11 < 0x11) {
                puVar3[1] = iVar11;
            }
            else {
                puVar3[1] = 0x10;
                while( true ) {
                    *puVar3 = 0x208198;
                    iVar14 = *(pcVar21 + 0x24);
                    iVar10 = puVar3 + 8;
                    *(pcVar21 + 0x24) = iVar14 + 1;
                    *(pcVar21 + 0x28) = *(pcVar21 + 0x28) + 0x10;
                    if (7 < iVar14 + 1) {
                        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                        iVar10 = iVar18 + -0x250;
                        if (iVar6 != 0) goto code_r0x0018b49c;
                    }
                    puVar3 = iVar10;
                    iVar11 = iVar11 + -0x10;
                    if (iVar11 < 0x11) break;
                    puVar3[1] = 0x10;
                }
                puVar3[1] = iVar11;
            }
            iVar14 = *(pcVar21 + 0x24);
            iVar10 = *(pcVar21 + 0x28);
            *puVar3 = 0x208198;
            *(pcVar21 + 0x24) = iVar14 + 1;
            *(pcVar21 + 0x28) = iVar10 + iVar11;
            if (7 < iVar14 + 1) {
                iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
                iVar4 = *(pcVar21 + 500);
                if (iVar6 != 0) goto code_r0x0018b4a0;
            }
        }
    }
    iVar11 = *(pcVar21 + 0x204);
    if (*(pcVar21 + 0x204) <= iVar22) {
        iVar11 = iVar22;
    }
    *(pcVar21 + 0x200) = *(pcVar21 + 0x200) + iVar11;
    if (*(pcVar21 + 0x28) != 0) {
        iVar6 = sym.__sprint(*(pcVar21 + 500),iVar18 + -0x260);
        iVar4 = *(pcVar21 + 500);
        if (iVar6 != 0) goto code_r0x0018b4a0;
    }
    pcVar21[0x24] = '\0';
    pcVar21[0x25] = '\0';
    pcVar21[0x26] = '\0';
    pcVar21[0x27] = '\0';
    piVar16 = iVar18 + -0x250;
    goto code_r0x0018b0b4;
code_r0x0018befc:
    do {
        uVar9 = uVar5;
        s = s + -1;
        uVar5 = uVar5 >> 4;
        *s = *(*(pcVar21 + 0x220) + (uVar9 & 0xf));
    } while (uVar5 != 0);
code_r0x0018bf20:
    iVar11 = iVar19 - s;
    goto code_r0x0018bf24;
code_r0x0018b284:
    iVar22 = 0;
    while( true ) {
        iVar14 = iVar6;
        cVar8 = *format;
        iVar6 = cVar8;
        iVar22 = iVar22 + iVar14 + -0x30;
        *(pcVar21 + 0x204) = iVar22;
        format = format + 1;
        if (9 < cVar8 - 0x30U) break;
        iVar22 = iVar22 * 10;
    }
    goto code_r0x0018b158;
code_r0x0018b180:
    uVar7 = 0x20;
    if (*pcVar21 == '\0') {
code_r0x0018b194:
        *pcVar21 = uVar7;
    }
code_r0x0018b18c:
    cVar8 = *format;
    goto code_r0x0018b14c;
}

// @addr 0x0018c930
u32 fcn.0018c930(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u32 uVar2;
    s64 iVar3;
    int iVar4;
    u32 *puVar5;
    u32 *puVar6;
    u32 *puVar7;
    u32 uVar8;
    int iVar9;
    u32 uVar10;
    u32 *puVar11;
    int iVar12;
    int iVar13;
    u32 *puVar14;
    u32 uVar15;
    u64 *puVar16;
    
    uVar15 = 0;
    if (*(arg2 + 0x10) <= *(arg1 + 0x10)) {
        iVar12 = *(arg2 + 0x10) + -1;
        iVar4 = arg2 + 0x14;
        puVar5 = iVar4;
        iVar13 = arg1 + 0x14;
        puVar14 = iVar13;
        puVar11 = iVar4 + iVar12 * 4;
        iVar4 = iVar13 + iVar12 * 4;
        uVar1 = *iVar4;
        uVar15 = uVar1 / (*puVar11 + 1);
        if (*puVar11 + 1 == 0) {
            trap(0);
        }
        if (uVar15 != 0) {
            iVar9 = 0;
            uVar10 = 0;
            puVar6 = puVar5;
            puVar7 = puVar14;
            do {
                uVar8 = *puVar6;
                uVar2 = *puVar7;
                puVar6 = puVar6 + 4;
                uVar10 = (uVar8 & 0xffff) * uVar15 + uVar10;
                uVar8 = (uVar8 >> 0x10) * uVar15 + (uVar10 >> 0x10);
                iVar9 = ((uVar2 & 0xffff) - (uVar10 & 0xffff)) + iVar9;
                *puVar7 = iVar9;
                iVar9 = ((uVar2 >> 0x10) - (uVar8 & 0xffff)) + (iVar9 >> 0x10);
                uVar10 = uVar8 >> 0x10;
                *(puVar7 + 2) = iVar9;
                iVar9 = iVar9 >> 0x10;
                puVar7 = puVar7 + 4;
            } while (puVar6 <= puVar11);
            if (uVar1 == 0) {
                if (puVar14 < iVar4 + -4) {
                    if (*(iVar4 + -4) == 0) {
                        iVar4 = iVar4 + -8;
                        do {
                            puVar6 = iVar4;
                            iVar12 = iVar12 + -1;
                            if (puVar6 <= puVar14) break;
                            iVar4 = iVar4 + -4;
                        } while (*puVar6 == 0);
                        *(arg1 + 0x10) = iVar12;
                    }
                    else {
                        *(arg1 + 0x10) = iVar12;
                    }
                }
                else {
                    *(arg1 + 0x10) = iVar12;
                }
            }
        }
        iVar3 = sym.__mcmp(arg1);
        if (-1 < iVar3) {
            uVar15 = uVar15 + 1;
            iVar4 = 0;
            puVar6 = puVar14;
            do {
                uVar1 = *puVar5;
                uVar10 = *puVar6;
                puVar5 = puVar5 + 4;
                iVar4 = ((uVar10 & 0xffff) - (uVar1 & 0xffff)) + iVar4;
                *puVar6 = iVar4;
                iVar4 = ((uVar10 >> 0x10) - (uVar1 >> 0x10)) + (iVar4 >> 0x10);
                *(puVar6 + 2) = iVar4;
                iVar4 = iVar4 >> 0x10;
                puVar6 = puVar6 + 4;
            } while (puVar5 <= puVar11);
            iVar13 = iVar13 + iVar12 * 4;
            if (*iVar13 == 0) {
                if (puVar14 < iVar13 + -4) {
                    if (*(iVar13 + -4) == 0) {
                        iVar13 = iVar13 + -8;
                        while( true ) {
                            iVar12 = iVar12 + -1;
                            if ((iVar13 <= puVar14) || (*iVar13 != 0)) break;
                            iVar13 = iVar13 + -4;
                        }
                        *(arg1 + 0x10) = iVar12;
                    }
                    else {
                        *(arg1 + 0x10) = iVar12;
                    }
                }
                else {
                    *(arg1 + 0x10) = iVar12;
                }
            }
        }
    }
    return uVar15;
}

// @addr 0x0018deb0
u32 * sym.__sfmoreglue(u64 noname_0,s64 arg1)

{
    int iVar1;
    u32 *puVar2;
    u32 *puVar3;
    int iVar4;
    u64 *puVar5;
    
    iVar1 = arg1 * 0x58;
    puVar2 = sym._malloc_r(noname_0,iVar1 + 0xc);
    iVar4 = puVar2 + 0xc;
    puVar3 = NULL;
    if (puVar2 != NULL) {
        puVar2[1] = arg1;
        *puVar2 = 0;
        puVar2[2] = iVar4;
        sym.memset(iVar4,0,iVar1);
        puVar3 = puVar2;
    }
    return puVar3;
}

// @addr 0x0018ebb0
u8 * sym.memchr(void *s,int c,size_t n)

{
    u64 uVar1;
    s64 iVar2;
    u64 uVar3;
    s64 iVar4;
    int iVar5;
    u64 uVar6;
    u64 uVar7;
    u64 uVar8;
    
    if ((0xf < n) && ((s & 0xf) == 0)) {
        uVar6 = special2(0,(c & 0xff) * 0x101,0x1b,0x29);
        uVar7 = special2(uVar6,uVar6,0xe,9);
        uVar6 = special2(0x8080808080808080,0x8080808080808080,0xe,9);
        do {
            uVar1 = special2(*s,uVar7,0x13,9);
            uVar8 = special2(0x101010101010101,0x101010101010101,0xe,9);
            uVar3 = special2(0,uVar1,0x13,0x29);
            uVar1 = special2(uVar1,uVar8,9,8);
            uVar1 = special2(uVar1,uVar3,0x12,9);
            iVar2 = special2(uVar1,uVar6,0x12,9);
            iVar4 = special2(iVar2,uVar7,0xe,0x29);
            if (iVar2 != 0 || iVar4 != 0) break;
            n = n + -0x10;
            s = s + 0x10;
        } while (0xf < n);
    }
    iVar5 = n;
    while( true ) {
        iVar5 = iVar5 + -1;
        if (iVar5 == -1) {
            return NULL;
        }
        if (*s == (c & 0xff)) break;
        s = s + 1;
    }
    return s;
}

// @addr 0x0018ec90
void * sym.memmove(void *s1,void *s2,size_t n)

{
    u8 uVar1;
    u8 *puVar2;
    u64 uVar3;
    int iVar4;
    int iVar5;
    u8 *puVar6;
    u64 *puVar7;
    
    iVar5 = n;
    if ((s2 < s1) && (puVar6 = s2 + iVar5, s1 < puVar6)) {
        puVar2 = s1 + iVar5;
        iVar5 = iVar5 + -1;
        if (iVar5 != -1) {
            do {
                puVar6 = puVar6 + -1;
                puVar2 = puVar2 + -1;
                iVar5 = iVar5 + -1;
                *puVar2 = *puVar6;
            } while (iVar5 != -1);
            return s1;
        }
    }
    else {
        puVar7 = s1;
        if (n < 0x20) {
            iVar5 = iVar5 + -1;
        }
        else if (((s2 | s1) & 0xf) == 0) {
            do {
                iVar5 = n + -0x20;
                n = iVar5;
                iVar4 = s2;
                *puVar7 = *s2;
                s2 = iVar4 + 0x20;
                *(puVar7 + 0x10) = *(iVar4 + 0x10);
                puVar7 = puVar7 + 0x20;
            } while (0x1f < n);
            if (7 < n) {
                do {
                    uVar3 = *s2;
                    iVar5 = n + -8;
                    n = iVar5;
                    s2 = s2 + 8;
                    *puVar7 = uVar3;
                    puVar7 = puVar7 + 8;
                } while (7 < n);
            }
            iVar5 = iVar5 + -1;
        }
        else {
            iVar5 = iVar5 + -1;
        }
        for (; iVar5 != -1; iVar5 = iVar5 + -1) {
            uVar1 = *s2;
            s2 = s2 + 1;
            *puVar7 = uVar1;
            puVar7 = puVar7 + 1;
        }
    }
    return s1;
}

// @addr 0x0018ee70
{
    int iVar1;
    s64 iVar2;
    int iVar3;
    int iVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    u64 *puVar8;
    
    iVar4 = arg2 + 0x14;
    iVar3 = 0;
    iVar1 = *(arg2 + 0x10);
    do {
        uVar5 = *iVar4;
        iVar3 = iVar3 + 1;
        uVar6 = (uVar5 & 0xffff) * arg3 + arg4;
        uVar5 = (uVar5 >> 0x10) * arg3 + (uVar6 >> 0x10);
        uVar7 = uVar5 >> 0x10;
        arg4 = uVar7;
        *iVar4 = uVar5 * 0x10000 + (uVar6 & 0xffff);
        iVar4 = iVar4 + 4;
    } while (iVar3 < iVar1);
    if (arg4 != 0) {
        if (*(arg2 + 8) <= iVar1) {
            iVar2 = sym._Balloc(arg1,*(arg2 + 4) + 1);
            sym.memcpy(iVar2 + 0xc,arg2 + 0xc,*(arg2 + 0x10) * 4 + 8);
            sym._Bfree(arg1,arg2);
            arg2 = iVar2;
        }
        *(iVar1 * 4 + arg2 + 0x14) = uVar7;
        *(arg2 + 0x10) = iVar1 + 1;
    }
    return arg2;
}

// @addr 0x0018f218
void sym._multiply(u64 noname_0,s64 arg1,s64 arg2)

{
    u32 uVar1;
    s64 iVar2;
    int iVar3;
    u32 *puVar4;
    int iVar5;
    u32 uVar6;
    u32 *puVar7;
    u32 *puVar8;
    u32 *puVar9;
    int *piVar10;
    u32 uVar11;
    u32 uVar12;
    u32 uVar13;
    int iVar14;
    s64 iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    u32 *puVar19;
    u64 *puVar20;
    
    iVar17 = *(arg1 + 0x10);
    iVar14 = *(arg2 + 0x10);
    iVar15 = arg1;
    if (iVar17 < iVar14) {
        iVar17 = *(arg2 + 0x10);
        iVar14 = *(arg1 + 0x10);
        iVar15 = arg2;
        arg2 = arg1;
    }
    iVar16 = iVar17 + iVar14;
    iVar2 = sym._Balloc(noname_0,*(iVar15 + 4) + (*(iVar15 + 8) < iVar16));
    iVar18 = iVar2 + 0x14;
    puVar19 = iVar18;
    puVar4 = iVar18 + iVar16 * 4;
    if (puVar19 < puVar4) {
        *puVar19 = 0;
        puVar7 = puVar19;
        while (puVar7 = puVar7 + 4, puVar7 < puVar4) {
            *puVar7 = 0;
        }
    }
    iVar5 = arg2 + 0x14;
    iVar3 = iVar15 + 0x14;
    iVar14 = iVar5 + iVar14 * 4;
    puVar4 = iVar3 + iVar17 * 4;
    for (; puVar7 = iVar5, puVar7 < iVar14; iVar5 = iVar5 + 4) {
        uVar11 = *puVar7;
        uVar6 = uVar11 & 0xffff;
        if (uVar6 != 0) {
            uVar11 = 0;
            puVar8 = iVar3;
            puVar9 = puVar19;
            do {
                uVar13 = *puVar8;
                uVar12 = *puVar9;
                puVar8 = puVar8 + 4;
                uVar11 = (uVar13 & 0xffff) * uVar6 + (uVar12 & 0xffff) + uVar11;
                *puVar9 = uVar11;
                uVar11 = (uVar13 >> 0x10) * uVar6 + (uVar12 >> 0x10) + (uVar11 >> 0x10);
                *(puVar9 + 2) = uVar11;
                uVar11 = uVar11 >> 0x10;
                puVar9 = puVar9 + 4;
            } while (puVar8 < puVar4);
            *puVar9 = uVar11;
            uVar11 = *puVar7;
        }
        uVar11 = uVar11 >> 0x10;
        if (uVar11 != 0) {
            uVar6 = *puVar19;
            uVar12 = 0;
            puVar7 = iVar3;
            puVar8 = puVar19;
            uVar13 = uVar6;
            do {
                uVar1 = *puVar7;
                *puVar8 = uVar13;
                puVar7 = puVar7 + 4;
                uVar12 = (uVar1 & 0xffff) * uVar11 + (uVar6 >> 0x10) + uVar12;
                *(puVar8 + 2) = uVar12;
                puVar8 = puVar8 + 4;
                uVar6 = *puVar8;
                uVar13 = (uVar1 >> 0x10) * uVar11 + (uVar6 & 0xffff) + (uVar12 >> 0x10);
                uVar12 = uVar13 >> 0x10;
            } while (puVar7 < puVar4);
            *puVar8 = uVar13;
        }
        puVar19 = puVar19 + 4;
    }
    if (0 < iVar16) {
        piVar10 = iVar18 + iVar16 * 4 + -4;
        if (*piVar10 != 0) {
            *(iVar2 + 0x10) = iVar16;
            return;
        }
        do {
            iVar16 = iVar16 + -1;
            if (iVar16 < 1) {
                *(iVar2 + 0x10) = iVar16;
                return;
            }
            piVar10 = piVar10 + -4;
        } while (*piVar10 == 0);
    }
    *(iVar2 + 0x10) = iVar16;
    return;
}
