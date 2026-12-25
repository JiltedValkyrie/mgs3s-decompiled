/* Recovered via R5900->MIPS64 instruction shim (shimmed_engine_00110000.c) */
#include "mgs3_types.h"

// @addr 0x001101b0
void fcn.001101b0(s64 arg1,s64 arg2)

{
    s16 iVar1;
    u64 extraout_at;
    u64 *puVar2;
    int iVar3;
    u64 *puVar4;
    s64 iVar5;
    u64 *puVar6;
    s64 iVar7;
    u64 *puVar8;
    u64 uVar9;
    u64 uVar10;
    u64 uVar11;
    u32 uVar12;
    u64 uVar13;
    u64 uVar14;
    u64 *puVar15;
    u64 *puVar16;
    u64 *puVar17;
    u64 *puVar18;
    int iVar19;
    u64 *puVar20;
    u32 uVar21;
    f32 fVar22;
    f32 fVar23;
    f32 fVar24;
    u32 uVar25;
    u32 in_f20;
    u8 auVar26 [16];
    
    puVar20 = iVar19 + -0xf0;
    puVar15 = iVar19 + -0xc0;
    iVar3 = arg2;
    puVar17 = iVar3 + 0x30;
    puVar18 = iVar3 + 0x20;
    *(puVar20 + 0x1c) = in_f20;
    iVar1 = *(arg2 + 0x74);
    fVar24 = *(arg1 + 0x38);
    fVar22 = *(arg1 + 0x28);
    fVar23 = *(arg1 + 0x34);
    uVar21 = *(arg1 + 0x20);
    uVar25 = *(arg1 + 0x30);
    *(puVar20 + 4) = -*(arg1 + 0x24);
    *puVar20 = uVar21;
    *(puVar20 + 1) = -fVar22;
    *(puVar20 + 2) = uVar25;
    *(puVar20 + 0x14) = -fVar23;
    *(puVar20 + 3) = -fVar24;
    *(arg2 + 0x2c) = iVar1;
    puVar2 = puVar15;
    puVar4 = puVar18;
    puVar6 = puVar17;
    auVar26 = fcn.0012a720(puVar15,puVar18);
    puVar8 = iVar19 + -0x80;
    uVar10 = special2(puVar15[2],*puVar15,0x12,8);
    uVar11 = special2(puVar15[2],*puVar15,0x12,0x28);
    uVar13 = special2(puVar15[6],puVar15[4],0x12,8);
    uVar14 = special2(puVar15[6],puVar15[4],0x12,0x28);
    uVar9 = special2(uVar13,uVar10,0xe,9);
    uVar10 = special2(uVar10,uVar13,0xe,0x29);
    uVar13 = special2(uVar14,uVar11,0xe,9);
    uVar11 = special2(uVar11,uVar14,0xe,0x29);
    *puVar8 = uVar9;
    puVar8[2] = uVar10;
    puVar8[4] = uVar13;
    puVar8[6] = uVar11;
    puVar8 = iVar19 + -0xd0;
    *(arg2 + 0x2c) = 0;
    setCopReg(2,extraout_at,*puVar20);
    setCopReg(2,auVar26._0_8_,*puVar15);
    setCopReg(2,auVar26._8_8_,puVar15[2]);
    setCopReg(2,puVar2,puVar15[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar9 = getCopReg(2,extraout_at);
    *puVar8 = uVar9;
    setCopReg(2,puVar2,*puVar18);
    setCopReg(2,puVar4,*puVar8);
    copFunction(2,0x1e521a8);
    uVar9 = getCopReg(2,puVar6);
    *puVar20 = uVar9;
    puVar16 = iVar19 + -0xe0;
    setCopReg(2,extraout_at,*puVar16);
    setCopReg(2,auVar26._0_8_,*puVar15);
    setCopReg(2,auVar26._8_8_,puVar15[2]);
    setCopReg(2,puVar2,puVar15[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar9 = getCopReg(2,extraout_at);
    *puVar8 = uVar9;
    setCopReg(2,puVar2,*puVar17);
    setCopReg(2,puVar4,*puVar8);
    copFunction(2,0x1e521a8);
    uVar9 = getCopReg(2,puVar6);
    *puVar16 = uVar9;
    uVar12 = *(arg2 + 8);
    iVar5 = iVar3 + 0x1e0;
    iVar7 = iVar3 + 0x1f0;
    puVar2 = puVar20;
    if ((uVar12 & 0x100) != 0) {
        func_0x0010dc90(puVar20,iVar5);
        uVar12 = *(arg2 + 8);
    }
    uVar21 = *(puVar20 + 0x14);
    if ((uVar12 & 0x200) != 0) {
        iVar5 = iVar3 + 0x200;
        iVar7 = iVar3 + 0x210;
        puVar2 = puVar16;
        func_0x0010dc90(puVar16,iVar5);
        if ((*(arg2 + 8) & 0x20000000) == 0) {
            *(puVar20 + 0x14) = uVar21;
        }
    }
    setCopReg(2,puVar2,*puVar20);
    setCopReg(2,iVar5,*puVar18);
    copFunction(2,0x1e521ac);
    uVar9 = getCopReg(2,iVar7);
    *(iVar3 + 0x40) = uVar9;
    setCopReg(2,puVar2,*puVar16);
    setCopReg(2,iVar5,*puVar17);
    copFunction(2,0x1e521ac);
    uVar9 = getCopReg(2,iVar7);
    *(iVar3 + 0x50) = uVar9;
    return;
}

// @addr 0x00110390
void fcn.00110390(s64 arg1,s64 arg2)

{
    u64 extraout_at;
    u64 extraout_at_00;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 extraout_v1;
    u64 *puVar1;
    int iVar2;
    u64 *puVar3;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 uVar7;
    u64 uVar8;
    u64 uVar9;
    u64 *puVar10;
    u64 uVar11;
    u64 *puVar12;
    u64 uVar13;
    u64 *puVar14;
    u64 *puVar15;
    u64 *puVar16;
    int iVar17;
    f32 *pfVar18;
    u64 *puVar19;
    f32 fVar20;
    f32 fVar21;
    f32 fVar22;
    f32 fVar23;
    u32 uVar24;
    f32 in_f20;
    f32 in_f21;
    u8 auVar25 [16];
    s64 var_0h;
    s64 var_bp_10h;
    s64 var_20h;
    s64 var_30h;
    
    iVar17 = &var_0h;
    pfVar18 = iVar17 + -0x180;
    iVar2 = arg2;
    puVar15 = iVar2 + 0x30;
    puVar16 = iVar2 + 0x20;
    puVar19 = iVar17 + -0xf0;
    pfVar18[0x5d] = in_f21;
    pfVar18[0x5c] = in_f20;
    fVar22 = *0x205674;
    fVar20 = *(arg1 + 0x34);
    fVar21 = *(arg1 + 0x38);
    fVar23 = *(arg1 + 0x30);
    *(arg2 + 0x2c) = *(arg2 + 0x74);
    pfVar18[4] = fVar23;
    pfVar18[5] = -fVar20;
    pfVar18[6] = -fVar21;
    pfVar18[7] = fVar22;
    puVar1 = puVar19;
    puVar3 = puVar16;
    puVar10 = puVar15;
    auVar25 = fcn.0012a720(puVar19,puVar16);
    puVar6 = iVar17 + -0xb0;
    uVar8 = special2(puVar19[2],*puVar19,0x12,8);
    uVar9 = special2(puVar19[2],*puVar19,0x12,0x28);
    uVar11 = special2(puVar19[6],puVar19[4],0x12,8);
    uVar13 = special2(puVar19[6],puVar19[4],0x12,0x28);
    uVar7 = special2(uVar11,uVar8,0xe,9);
    uVar8 = special2(uVar8,uVar11,0xe,0x29);
    uVar11 = special2(uVar13,uVar9,0xe,9);
    uVar9 = special2(uVar9,uVar13,0xe,0x29);
    *puVar6 = uVar7;
    puVar6[2] = uVar8;
    puVar6[4] = uVar11;
    puVar6[6] = uVar9;
    puVar6 = iVar17 + -0x100;
    pfVar18[0x37] = 0.0;
    pfVar18[0x3b] = 0.0;
    pfVar18[0x3f] = 0.0;
    setCopReg(2,extraout_at,*(iVar17 + -0x170));
    setCopReg(2,auVar25._0_8_,*puVar19);
    setCopReg(2,auVar25._8_8_,puVar19[2]);
    setCopReg(2,puVar1,puVar19[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar7 = getCopReg(2,extraout_at);
    *puVar6 = uVar7;
    setCopReg(2,puVar1,*puVar15);
    setCopReg(2,puVar3,*puVar6);
    copFunction(2,0x1e521a8);
    uVar7 = getCopReg(2,puVar10);
    *(iVar17 + -0x130) = uVar7;
    iVar4 = iVar2 + 0x200;
    if ((*(arg2 + 8) & 0x200) == 0) {
        puVar10 = iVar17 + -0x150;
        uVar7 = *(iVar17 + -0x170);
        auVar25._8_8_ = auVar25._8_8_;
        auVar25._0_8_ = uVar7;
        *puVar10 = uVar7;
        pfVar18[0x1e] = fVar22;
        pfVar18[0x1c] = fVar22;
        pfVar18[0x1d] = fVar22;
        pfVar18[0x1f] = 0.0;
        uVar7 = extraout_at;
    }
    else {
        fVar20 = pfVar18[0x15];
        puVar3 = iVar17 + -0x130;
        puVar1 = puVar15;
        auVar25 = fcn.0010ffb0(puVar15,puVar3,iVar4,iVar2 + 0x210);
        if ((*(arg2 + 8) & 0x20000000) == 0) {
            pfVar18[0x15] = fVar20;
        }
        puVar10 = iVar17 + -0x150;
        setCopReg(2,puVar1,*(iVar17 + -0x130));
        setCopReg(2,puVar3,*puVar15);
        copFunction(2,0x1e521ac);
        uVar7 = getCopReg(2,iVar4);
        *puVar10 = uVar7;
        pfVar18[0xf] = fVar22;
        puVar12 = iVar17 + -0xb0;
        setCopReg(2,extraout_at_00,*puVar10);
        setCopReg(2,auVar25._0_8_,*puVar12);
        setCopReg(2,auVar25._8_8_,puVar12[2]);
        setCopReg(2,puVar1,puVar12[4]);
        copFunction(2,0x1c111bc);
        copFunction(2,0x1c118bd);
        copFunction(2,0x1c1204a);
        uVar7 = getCopReg(2,extraout_at_00);
        *puVar10 = uVar7;
        fVar22 = pfVar18[4];
        if (fVar22 < *0x205678) {
            fVar20 = pfVar18[0xc];
            if (fVar22 <= *0x20567c) goto code_r0x00110918;
            pfVar18[0x1c] = 0.0;
        }
        else {
            fVar20 = pfVar18[0xc];
code_r0x00110918:
            pfVar18[0x1c] = fVar20 / fVar22;
        }
        fVar22 = pfVar18[5];
        if (fVar22 < *0x205678) {
            fVar20 = pfVar18[0xd];
            if (fVar22 <= *0x20567c) goto code_r0x00110900;
            pfVar18[0x1d] = 0.0;
        }
        else {
            fVar20 = pfVar18[0xd];
code_r0x00110900:
            pfVar18[0x1d] = fVar20 / fVar22;
        }
        pfVar18[0x1f] = 0.0;
        pfVar18[0x1e] = *0x205674;
        uVar7 = extraout_at_00;
    }
    fVar22 = *0x205674;
    if ((*(arg2 + 8) & 0x100) == 0) {
        fVar20 = *(arg1 + 0x28);
        fVar21 = *(arg1 + 0x24);
        *pfVar18 = *(arg1 + 0x20);
        pfVar18[3] = fVar22;
        pfVar18[2] = -fVar20;
        pfVar18[1] = -fVar21;
        setCopReg(2,puVar1,*pfVar18);
        setCopReg(2,puVar3,*(iVar17 + -0x110));
        setCopReg(2,iVar4,*pfVar18);
        copFunction(2,0x1c521aa);
        uVar8 = getCopReg(2,iVar4);
        *pfVar18 = uVar8;
        setCopReg(2,uVar7,*pfVar18);
        setCopReg(2,auVar25._0_8_,*puVar19);
        setCopReg(2,auVar25._8_8_,puVar19[2]);
        setCopReg(2,puVar1,puVar19[4]);
        copFunction(2,0x1c111bc);
        copFunction(2,0x1c118bd);
        copFunction(2,0x1c1204a);
        uVar8 = getCopReg(2,uVar7);
        *puVar6 = uVar8;
        puVar12 = iVar17 + -0x140;
        setCopReg(2,puVar1,*puVar16);
        setCopReg(2,puVar3,*puVar6);
        copFunction(2,0x1e521a8);
        uVar8 = getCopReg(2,iVar4);
        *puVar12 = uVar8;
        pfVar18[0x1a] = fVar22;
        pfVar18[0x18] = fVar22;
        pfVar18[0x19] = fVar22;
        pfVar18[0x1b] = 0.0;
        goto code_r0x00110774;
    }
    fVar20 = *(arg1 + 0x28);
    pfVar18[1] = 0.0;
    *pfVar18 = 0.0;
    pfVar18[3] = fVar22;
    pfVar18[2] = -fVar20;
    setCopReg(2,uVar7,*pfVar18);
    setCopReg(2,auVar25._0_8_,*puVar19);
    setCopReg(2,auVar25._8_8_,puVar19[2]);
    setCopReg(2,puVar1,puVar19[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar7 = getCopReg(2,uVar7);
    *puVar6 = uVar7;
    puVar12 = iVar17 + -0x140;
    setCopReg(2,puVar1,*puVar16);
    setCopReg(2,puVar3,*puVar6);
    copFunction(2,0x1e521a8);
    uVar7 = getCopReg(2,iVar4);
    *puVar12 = uVar7;
    *(pfVar18 + 0x44) = puVar10;
    iVar4 = iVar2 + 0x1e0;
    puVar1 = puVar16;
    puVar3 = puVar12;
    iVar5 = iVar4;
    auVar25 = fcn.0010ffb0(puVar16,puVar12,iVar4,iVar2 + 0x1f0);
    fVar20 = *(arg1 + 0x24);
    uVar24 = *(arg1 + 0x20);
    pfVar18[2] = 0.0;
    *pfVar18 = uVar24;
    pfVar18[3] = fVar22;
    pfVar18[1] = -fVar20;
    setCopReg(2,puVar1,*pfVar18);
    setCopReg(2,puVar3,*(iVar17 + -0x110));
    setCopReg(2,iVar5,*pfVar18);
    copFunction(2,0x1c521aa);
    uVar7 = getCopReg(2,iVar5);
    *pfVar18 = uVar7;
    setCopReg(2,extraout_at_01,*pfVar18);
    setCopReg(2,auVar25._0_8_,*puVar19);
    setCopReg(2,auVar25._8_8_,puVar19[2]);
    setCopReg(2,puVar1,puVar19[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar7 = getCopReg(2,extraout_at_01);
    *puVar6 = uVar7;
    puVar14 = iVar17 + -0x160;
    setCopReg(2,puVar1,*puVar12);
    setCopReg(2,puVar3,*puVar6);
    copFunction(2,0x1e521a8);
    uVar7 = getCopReg(2,iVar5);
    *puVar14 = uVar7;
    puVar1 = puVar12;
    puVar3 = puVar14;
    fcn.0010ffb0(puVar12,puVar14,iVar4,iVar2 + 0x1f0);
    uVar8 = *puVar14;
    auVar25._8_8_ = extraout_v1;
    auVar25._0_8_ = uVar8;
    *puVar12 = uVar8;
    setCopReg(2,puVar1,*puVar12);
    setCopReg(2,puVar3,*puVar16);
    copFunction(2,0x1e521ac);
    uVar7 = getCopReg(2,iVar4);
    *puVar14 = uVar7;
    pfVar18[0xb] = fVar22;
    puVar10 = iVar17 + -0xb0;
    setCopReg(2,extraout_at_02,*puVar14);
    setCopReg(2,uVar8,*puVar10);
    setCopReg(2,extraout_v1,puVar10[2]);
    setCopReg(2,puVar1,puVar10[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar7 = getCopReg(2,extraout_at_02);
    *puVar14 = uVar7;
    fVar22 = *pfVar18;
    puVar10 = *(pfVar18 + 0x44);
    if (fVar22 < *0x205678) {
        fVar20 = pfVar18[8];
        if (fVar22 <= *0x20567c) goto code_r0x00110858;
        pfVar18[0x18] = 0.0;
    }
    else {
        fVar20 = pfVar18[8];
code_r0x00110858:
        pfVar18[0x18] = fVar20 / fVar22;
    }
    fVar22 = pfVar18[1];
    if (fVar22 < *0x205678) {
        fVar20 = pfVar18[9];
        if (fVar22 <= *0x20567c) goto code_r0x00110840;
        pfVar18[0x19] = 0.0;
    }
    else {
        fVar20 = pfVar18[9];
code_r0x00110840:
        pfVar18[0x19] = fVar20 / fVar22;
    }
    pfVar18[0x1b] = 0.0;
    pfVar18[0x1a] = *0x205674;
    uVar7 = extraout_at_02;
code_r0x00110774:
    setCopReg(2,puVar1,*puVar10);
    setCopReg(2,puVar3,*(iVar17 + -0x120));
    setCopReg(2,iVar4,*puVar10);
    copFunction(2,0x1c521aa);
    uVar8 = getCopReg(2,iVar4);
    *puVar10 = uVar8;
    pfVar18[0xf] = *0x205674;
    setCopReg(2,uVar7,*puVar10);
    setCopReg(2,auVar25._0_8_,*puVar19);
    setCopReg(2,auVar25._8_8_,puVar19[2]);
    setCopReg(2,puVar1,puVar19[4]);
    copFunction(2,0x1c111bc);
    copFunction(2,0x1c118bd);
    copFunction(2,0x1c1204a);
    uVar7 = getCopReg(2,uVar7);
    *puVar6 = uVar7;
    setCopReg(2,puVar1,*puVar15);
    setCopReg(2,puVar3,*puVar6);
    copFunction(2,0x1e521a8);
    uVar7 = getCopReg(2,iVar4);
    *(iVar17 + -0x130) = uVar7;
    setCopReg(2,puVar1,*puVar12);
    setCopReg(2,puVar3,*puVar16);
    copFunction(2,0x1e521ac);
    uVar7 = getCopReg(2,iVar4);
    *(iVar2 + 0x40) = uVar7;
    setCopReg(2,puVar1,*(iVar17 + -0x130));
    setCopReg(2,puVar3,*puVar15);
    copFunction(2,0x1e521ac);
    uVar7 = getCopReg(2,iVar4);
    *(iVar2 + 0x50) = uVar7;
    return;
}

// @addr 0x001112f8
void fcn.001112f8(s64 arg1)

{
    u8 uVar1;
    u32 uVar2;
    u64 uVar3;
    bool bVar4;
    int iVar5;
    u32 uVar6;
    s64 iVar7;
    s64 iVar8;
    u64 uVar9;
    u32 uVar10;
    u64 uVar11;
    u64 uVar12;
    int iVar13;
    int *piVar14;
    int iVar15;
    u64 *puVar16;
    u16 *puVar17;
    int iVar18;
    u8 uVar19;
    int iVar20;
    int iVar21;
    u64 *puVar22;
    u64 *puVar23;
    f32 fVar24;
    f32 fVar25;
    u32 in_f20;
    u32 uVar26;
    u32 in_f21;
    f32 fVar27;
    u32 in_f22;
    f32 fVar28;
    
    puVar22 = iVar21 + -0x150;
    *(puVar22 + 0x29) = in_f22;
    *(puVar22 + 0x144) = in_f21;
    *(puVar22 + 0x28) = in_f20;
    iVar7 = fcn.001747a0(0x55000000,0,0,0);
    if (iVar7 == 0) {
        iVar5 = fcn.0010d650(0);
        uVar12 = *0x25c050;
        uVar11 = *0x25c040;
        uVar9 = *0x25c030;
        *puVar22 = *0x25c020;
        puVar22[2] = uVar9;
        puVar22[4] = uVar11;
        puVar22[6] = uVar12;
        uVar9 = 7;
        uVar11 = 0x4f;
        uVar12 = 0xffffffffffffffff;
        uVar26 = *0x205698;
        iVar7 = fcn.0016cec0(7,0x4f);
        if (iVar7 == 0) {
            setCopReg(2,uVar9,*(iVar21 + -0x130));
            setCopReg(2,0x2800,0);
            copFunction(2,0x1e52118);
            uVar3 = getCopReg(2,uVar9);
            *(iVar21 + -0x80) = uVar3;
            setCopReg(2,uVar9,*(iVar5 + 0x20));
            setCopReg(2,uVar11,*(iVar21 + -0x80));
            copFunction(2,0x1e521a8);
            uVar9 = getCopReg(2,uVar12);
            *(iVar21 + -0x120) = uVar9;
            uVar26 = *0x25c358;
        }
        puVar23 = iVar21 + -0x110;
        *puVar23 = *puVar22;
        *(iVar21 + -0x100) = *(iVar21 + -0x140);
        *(iVar21 + -0xf0) = *(iVar21 + -0x130);
        *(iVar21 + -0xe0) = *(iVar5 + 0x30);
        uVar2 = *0x20569c;
        puVar16 = iVar21 + -0xd0;
        *(puVar22 + 0x3c) = *0x20569c;
        *(puVar22 + 0x7c) = uVar2;
        *puVar16 = 0;
        puVar16[2] = 0;
        puVar16[4] = 0;
        puVar16[6] = 0;
        *puVar16 = uVar2;
        *(puVar16 + 0x14) = uVar2;
        *(puVar16 + 5) = uVar2;
        *(puVar16 + 0x3c) = uVar2;
        sym.sceVu0InversMatrix(puVar22,puVar22);
        iVar20 = 0;
        sym.sceVu0InversMatrix(puVar23,puVar23);
        iVar5 = arg1 + 0x60;
        uVar6 = fcn.0016cec0(7,0x4f,0x41,0xffffffffffffffff);
        *(puVar22 + 0x1c) = uVar6 & 0xff;
        do {
            iVar7 = iVar5;
            uVar1 = *(iVar7 + 0xc);
            if (uVar1 != 0) {
                uVar19 = 1;
                iVar18 = 0;
                fVar27 = *0x2056a0;
                fVar28 = *0x2056a0;
                do {
                    if ((uVar1 & uVar19) != 0) {
                        iVar15 = arg1 + (iVar20 * 8 + iVar18) * 0x60;
                        puVar17 = iVar15 + 0x80;
                        if ((*(iVar15 + 0x80) & 4) != 0) {
                            fVar25 = *(puVar17 + 0xc);
                            if (*(puVar22 + 0x1c) == 0) {
                                fVar24 = (*(puVar17 + 10) - fVar25) / fVar27;
                            }
                            else {
                                fVar24 = (*(puVar17 + 8) - fVar25) / fVar28;
                            }
                            *(puVar17 + 0xc) = fVar24 + fVar25;
                        }
                        if (*(puVar17 + 0xe) != NULL) {
                            *(iVar15 + 0xa0) = **(puVar17 + 0xe);
                        }
                        if ((*puVar17 & 0x8000) == 0) {
                            if (puVar17[3] != 0) {
                                puVar17[3] = puVar17[3] - 1;
                            }
                            iVar13 = 0x2b;
                            piVar14 = 0x1d95a8;
                            iVar15 = *0x1d95a8;
                            while (piVar14 = piVar14 + -8, iVar15 != *(puVar17 + 4)) {
                                iVar13 = iVar13 + -1;
                                if (iVar13 < 0) {
                                    bVar4 = false;
                                    goto code_r0x00111660;
                                }
                                iVar15 = *piVar14;
                            }
                            bVar4 = true;
code_r0x00111660:
                            if (bVar4) {
                                fcn.00112be0(uVar26,puVar17,puVar22,puVar23,iVar21 + -0xd0);
                                if ((puVar17[2] & 0x1f) != 0x1f) {
                                    uVar2 = *(puVar17 + 4);
                                    uVar10 = *(puVar22 + 0xc1) & 0x7f | (*(puVar22 + 0xc2) & 0x7f) << 0x15 |
                                             (*(puVar22 + 0xc3) & 0x7f) << 0xe | (*(puVar22 + 0x18) & 0x7f) << 7;
                                    uVar6 = puVar17[2] & 0x7ff | 0x45000000 | (*(puVar17 + 6) & 0xfff) << 0xc;
                                    goto code_r0x001115b4;
                                }
                            }
                            else if (puVar17[3] == 0) {
                                *(iVar7 + 0xc) = *(iVar7 + 0xc) & ~uVar19;
                                puVar17[0xe] = 0;
                                puVar17[0xf] = 0;
                            }
                        }
                        else {
                            *puVar17 = *puVar17 & 0x7fff;
                            puVar17[3] = 8;
                            iVar8 = fcn.00112be0(uVar26,puVar17,puVar22,puVar23,iVar21 + -0xd0);
                            if (iVar8 != 0) {
                                uVar2 = *(puVar17 + 4);
                                uVar10 = *(puVar22 + 0xc1) & 0x7f | (*(puVar22 + 0xc2) & 0x7f) << 0x15 |
                                         (*(puVar22 + 0xc3) & 0x7f) << 0xe | (*(puVar22 + 0x18) & 0x7f) << 7;
                                uVar6 = puVar17[2] & 0x7ff | 0x43000000 | (*(puVar17 + 6) & 0xfff) << 0xc;
code_r0x001115b4:
                                fcn.001747a0(uVar6,uVar10,0,uVar2);
                            }
                        }
                    }
                    iVar18 = iVar18 + 1;
                    uVar19 = uVar19 << 1;
                } while (iVar18 < 8);
            }
            iVar20 = iVar20 + 1;
            iVar5 = iVar5 + 1;
        } while (iVar20 < 0xc);
    }
    return;
}

// @addr 0x00111c60
u64 fcn.00111c60(s64 arg1,u64 noname_1,s64 arg2)

{
    u16 uVar1;
    u64 uVar2;
    s64 iVar3;
    u64 uVar4;
    u16 uVar5;
    u32 uVar6;
    u32 uVar7;
    u16 *puVar8;
    int iVar9;
    u32 uVar10;
    int iVar11;
    
    iVar11 = *0x1d6774;
    iVar3 = 0x210710;
    uVar6 = (arg1 >> 0x12 & 7) + 1;
    uVar4 = arg1 & 0xfff;
    iVar9 = 0;
    if (*0x210758 != 0) {
        do {
            if ((*(iVar3 + 0x2480) == uVar4) && (*(iVar3 + 0x2488) == noname_1)) {
                uVar2 = special2(0,0,0,0x30);
                *0x1d7d20 = uVar2 + 1;
                uVar10 = (*0x1d7d20 >> 8) % uVar6;
                if (uVar6 == 0) {
                    trap(0);
                }
                if ((*(iVar3 + 0x2484) == uVar10) && (uVar10 = (uVar10 + 1) % uVar6, uVar6 == 0)) {
                    trap(0);
                }
                iVar9 = (*0x1d6774 + 8999) / *0x1d6774;
                *(iVar3 + 0x2484) = uVar10;
                if (iVar11 == 0) {
                    trap(0);
                }
                *(iVar3 + 0x2488) = noname_1;
                *(iVar3 + 0x2482) = iVar9;
                return arg1 & 0xfffffffffffff000U | uVar4 + uVar10;
            }
            iVar9 = iVar9 + 1;
            iVar3 = iVar3 + 0xc;
        } while (iVar9 < *0x210758);
    }
    uVar7 = *0x210758;
    uVar2 = special2(0,0,0,0x30);
    *0x1d7d20 = uVar2 + 1;
    uVar10 = (*0x1d7d20 >> 8) % uVar6;
    if (uVar6 == 0) {
        trap(0);
    }
    if (uVar7 < 0x30) {
        puVar8 = *0x210758 * 0xc + 0x212b90;
        *0x210758 = *0x210758 + 1;
    }
    else {
        uVar5 = 0xffff;
        puVar8 = NULL;
        if (uVar7 != 0) {
            iVar11 = 0x212b90;
            do {
                uVar1 = iVar11[1];
                uVar7 = uVar7 - 1;
                if (uVar1 < uVar5) {
                    puVar8 = iVar11;
                    uVar5 = uVar1;
                }
                iVar11 = iVar11 + 0xc;
            } while (uVar7 != 0);
        }
    }
    if (puVar8 != NULL) {
        puVar8[2] = uVar10;
        iVar11 = *0x1d6774;
        *puVar8 = uVar4;
        arg1 = arg1 & 0xfffffffffffff000U | uVar4 + uVar10;
        if (iVar11 == 0) {
            trap(0);
        }
        *(puVar8 + 4) = noname_1;
        puVar8[1] = (iVar11 + 8999) / iVar11;
    }
    return arg1;
}

// @addr 0x00111e40
u64 fcn.00111e40(s64 arg1)

{
    u16 uVar1;
    u32 in_a1_lo;
    u32 in_a1_hi;
    u32 uVar2;
    s64 iVar3;
    u64 uVar4;
    u16 uVar5;
    s64 iVar6;
    u16 *puVar7;
    int iVar8;
    
    iVar3 = 0x210710;
    uVar2 = (arg1 >> 0x12 & 7) + 1;
    uVar4 = arg1 & 0xfff;
    iVar8 = 0;
    if (*0x21075a != 0) {
        do {
            iVar6 = iVar3 + 0x26c0;
            if ((*(iVar3 + 0x26c0) == uVar4) && (*(iVar3 + 0x26c8) == CONCAT44(in_a1_hi,in_a1_lo))) {
                if (uVar2 == 0) {
                    trap(0);
                }
                uVar2 = (*(iVar6 + 4) + 1) % uVar2;
                iVar8 = (*0x1d6774 + 11999) / *0x1d6774;
                *(iVar6 + 4) = uVar2;
                *(iVar6 + 8) = in_a1_lo;
                *(iVar6 + 2) = iVar8;
                return arg1 & 0xfffffffffffff000U | uVar4 + uVar2;
            }
            iVar8 = iVar8 + 1;
            iVar3 = iVar3 + 0xc;
        } while (iVar8 < *0x21075a);
    }
    uVar2 = *0x21075a;
    if (uVar2 < 0x30) {
        puVar7 = *0x21075a * 0xc + 0x212dd0;
        *0x21075a = *0x21075a + 1;
    }
    else {
        uVar5 = 0xffff;
        puVar7 = NULL;
        if (uVar2 != 0) {
            iVar8 = 0x212dd0;
            do {
                uVar1 = iVar8[1];
                uVar2 = uVar2 - 1;
                if (uVar1 < uVar5) {
                    puVar7 = iVar8;
                    uVar5 = uVar1;
                }
                iVar8 = iVar8 + 0xc;
            } while (uVar2 != 0);
        }
    }
    if (puVar7 != NULL) {
        *puVar7 = uVar4;
        iVar8 = *0x1d6774;
        puVar7[2] = 0;
        if (iVar8 == 0) {
            trap(0);
        }
        *(puVar7 + 4) = in_a1_lo;
        puVar7[1] = (iVar8 + 11999) / iVar8;
    }
    return arg1;
}

// @addr 0x00111f88
void fcn.00111f88(u64 noname_0,u64 noname_1,s64 arg1,s64 arg2)

{
    int iVar1;
    s64 iVar2;
    u16 in_t0_lo;
    u64 *in_t1;
    u32 in_t2_lo;
    u8 uVar3;
    int iVar4;
    u16 *puVar5;
    int iVar6;
    u64 *puVar7;
    u32 uVar8;
    
    if ((((*0x251988 | *0x25198c) & 0x10000000) != 0) && ((arg1 >> 0xd & 1) == 0)) {
        return;
    }
    if ((arg1 & 0xfffU) == 0) {
        return;
    }
    iVar1 = 0;
    iVar6 = 0x21077c;
    do {
        if (*iVar6 != 0xff) {
            uVar3 = 1;
            iVar4 = 0;
            do {
                if ((*iVar6 & uVar3) == 0) {
                    *(iVar1 + 0x210770 + 0xc) = *(iVar1 + 0x210770 + 0xc) | uVar3;
                    puVar5 = (iVar1 * 8 + iVar4) * 0x60 + 0x210790;
                    goto code_r0x00112028;
                }
                iVar4 = iVar4 + 1;
                uVar3 = uVar3 << 1;
            } while (iVar4 < 8);
        }
        iVar1 = iVar1 + 1;
        iVar6 = iVar6 + 1;
    } while (iVar1 < 0xc);
    puVar5 = NULL;
code_r0x00112028:
    if (puVar5 == NULL) {
        return;
    }
    *(puVar5 + 0x10) = *in_t1;
    *(puVar5 + 0x18) = in_t1[2];
    *(puVar5 + 0x20) = in_t1[4];
    *(puVar5 + 0x28) = in_t1[6];
    *(puVar5 + 4) = noname_0;
    *(puVar5 + 6) = noname_1;
    puVar5[2] = arg1;
    *(puVar5 + 0xe) = in_t2_lo;
    puVar5[1] = arg2;
    *puVar5 = in_t0_lo | 0x8000;
    uVar8 = *0x2056d0;
    if (arg2 == 1) {
code_r0x001120c0:
        *puVar5 = in_t0_lo | 0x8004;
    }
    else {
        if (arg2 < 2) {
            if (arg2 != 0) goto code_r0x00112088;
            goto code_r0x001120c0;
        }
        if (6 < arg2) goto code_r0x00112088;
    }
    *(puVar5 + 10) = uVar8;
    *(puVar5 + 8) = uVar8;
code_r0x00112088:
    iVar2 = fcn.0016cec0(7,0x4f,0x41,0xffffffffffffffff);
    if (iVar2 == 0) {
        uVar8 = *(puVar5 + 10);
    }
    else {
        uVar8 = *(puVar5 + 8);
    }
    *(puVar5 + 0xc) = uVar8;
    return;
}

// @addr 0x001134e8
void fcn.001134e8(s64 arg1,s64 arg2)

{
    u8 uVar1;
    int iVar2;
    u32 uVar3;
    u32 *puVar4;
    s64 iVar5;
    u32 uVar6;
    
    uVar3 = *0x2057d4;
    iVar2 = arg2 * 0x14;
    puVar4 = iVar2 + 0x213030;
    iVar5 = iVar2 + 0x213040;
    *(arg1 + 0x28) = *puVar4;
    *(arg1 + 0x2c) = puVar4[1];
    *(arg1 + 0x31) = *(puVar4 + 4);
    uVar6 = puVar4[3];
    *(arg1 + 0x24) = *(puVar4 + 2);
    *(arg1 + 0x20) = uVar6;
    *(arg1 + 0x26) = *(puVar4 + 10);
    *(arg1 + 0x30) = *(iVar5 + 1);
    uVar1 = *(iVar5 + 2);
    *(arg1 + 0x34) = uVar3;
    *(arg1 + 0x32) = uVar1;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x14) = 0;
    *(arg1 + 0x18) = uVar3;
    return;
}

// @addr 0x00113640
void fcn.00113640(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u64 uVar1;
    u64 *in_t0;
    u64 *arg1_00;
    
    fcn.001134e8(arg1_00,arg1 >> 0x15 & 0x7f);
    if (arg4 == 0) {
        uVar1 = getCopReg(2,0);
        *arg1_00 = uVar1;
    }
    else {
        *arg1_00 = *arg4;
    }
    if (in_t0 != NULL) {
        *(/* sp */ 0 + -0x60) = *in_t0;
    }
    func_0x00113560(arg1,arg2,arg3,arg1_00,0);
    return;
}

// @addr 0x00114158
void fcn.00114158(s64 arg1)

{
    int iVar1;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    
    iVar1 = *0x1d7a68;
    if (*(arg1 + 0x54) != 0) {
        return;
    }
    if (*(arg1 + 0x48) < 0) {
        *(arg1 + 0x48) = 0;
    }
    if (*(arg1 + 0x58) < 0) {
        *(arg1 + 0x58) = iVar1;
    }
    if ((*(arg1 + 100) & 0x40) == 0) {
        if ((*(arg1 + 100) & 8) != 0) {
            *(arg1 + 0x58) = iVar1;
            return;
        }
        uVar2 = func_0x00121de8();
        if ((uVar2 & 2) != 0) {
            *(arg1 + 0x58) = iVar1;
            return;
        }
        iVar3 = *(arg1 + 0x58);
    }
    else {
        iVar3 = *(arg1 + 0x58);
    }
    *(arg1 + 0x48) = *(arg1 + 0x48) + (iVar1 - iVar3) * 6;
    *(arg1 + 0x58) = iVar1;
    return;
}

// @addr 0x00116a58
void fcn.00116a58(s64 arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    s64 iVar5;
    u64 *puVar6;
    u64 *puVar7;
    u64 uVar8;
    
    piVar4 = arg1 + 0x80;
    uVar8 = *puVar6;
    puVar7[1] = uVar8;
    iVar3 = fcn.00146028(piVar4[3]);
    iVar5 = iVar3 + piVar4[5] * 0x28 + 0x278;
    if ((piVar4 != NULL) && ((*(piVar4 + 2) & 0x8000) != 0)) {
        iVar3 = *(iVar5 + 4);
        iVar1 = *piVar4;
        iVar2 = piVar4[1];
        *(piVar4 + 2) = *(piVar4 + 2) & 0x7fff;
        *iVar2 = iVar1;
        *(iVar5 + 4) = iVar3 + -1;
        *(iVar1 + 4) = iVar2;
    }
    return;
}

// @addr 0x00116a70
//WARNING: Removing unreachable block (ram,0x00116a98)

void fcn.00116a70(s64 arg1)

{
    char cVar1;
    char cVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    char *pcVar9;
    int iVar10;
    int iVar11;
    int *piVar12;
    
    iVar11 = 0;
    iVar6 = *(arg1 + 0x48);
    iVar3 = *(arg1 + 0x44);
    iVar8 = iVar6 * 0xc;
    if (iVar8 < 0) {
        iVar8 = iVar8 + 0xff;
    }
    iVar10 = ((*(arg1 + 0x4c) / 2 << 9) / 0x280) * iVar6;
    if (iVar10 < 0) {
        iVar10 = iVar10 + 0xff;
    }
    while( true ) {
        iVar5 = iVar6 * 0x193;
        iVar6 = (*0x1d6734 + 0x49) * iVar6;
        pcVar9 = iVar11 * 2 + 0x1d6628;
        iVar4 = iVar11 * 0x18;
        cVar1 = pcVar9[1];
        cVar2 = *pcVar9;
        *piVar12 = *0x1d6734 * 0x10 + 0x488;
        iVar7 = -0x7f7f7f80;
        if (iVar11 != 4) {
            iVar7 = -0x7fefeff0;
        }
        piVar12[2] = iVar7;
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0xff;
        }
        if (iVar6 < 0) {
            iVar6 = iVar6 + 0xff;
        }
        iVar11 = iVar11 + 1;
        fcn.00132040(arg1 + iVar4 + 0x134,(0x100 - (iVar10 >> 8)) + cVar2,(iVar3 - (iVar8 >> 8)) + 0xc + cVar1,
                     iVar5 >> 8,iVar6 >> 8,8,8,0x1f78);
        if (4 < iVar11) break;
        iVar6 = *(arg1 + 0x48);
    }
    return;
}

// @addr 0x00116bc8
u64 fcn.00116bc8(s64 arg1)

{
    int iVar1;
    int iVar2;
    void *s;
    void *s_00;
    u64 *puVar3;
    
    iVar1 = arg1;
    s = iVar1 + 0x80;
    s_00 = iVar1 + 0x1f0;
    sym.memset(s,0,0x30);
    *(s + 0x10) = 0x32;
    *(s + 0x14) = 2;
    *(s + 0x16) = 0xfa;
    fcn.00131918(s,1);
    fcn.0011f7e0(iVar1 + 0x54,s_00,0x1f8,*0x1d6734 + 0x49,0,0xc,2);
    fcn.0011f868(iVar1 + 0x1b0,0,0xffffffff80b4b4b4,0xffffffff80000000);
    *(arg1 + 0x1b0) = 0;
    sym.memset(s_00,0,*0x1d6734 * 0xfc + 0x47dc);
    iVar2 = *0x1d6734 + 0x48;
    *(s + 0x2c) = iVar1 + 0xb0;
    *(arg1 + 0x4c) = 0;
    *0x1d65f0 = iVar2 << 0x22 | 0x7dc00a;
    *(arg1 + 0x44) = 0x166;
    *(arg1 + 0x48) = 0x100;
    fcn.00131db0(iVar1 + 0xb0,0,0,0x200,0x200);
    fcn.00131dd0(iVar1 + 0xbc,0,*0x205880,*0x205884);
    fcn.00131df0(iVar1 + 0xd0,*0x20588c);
    fcn.00131f58(iVar1 + 0xdc,0,0,0,0x100);
    fcn.00131e20(iVar1 + 0xe8,8,2,0xfff40,0x40,0,iVar1 + 0x1b0);
    fcn.00131e20(iVar1 + 0x100,0x1f8,*0x1d6734 + 0x49,0x80000,0x200,0x14,s_00);
    fcn.00131f18(iVar1 + 0x118,0x8000000068);
    fcn.00131f00(iVar1 + 0x124,0x1d6580);
    fcn.00131f90(iVar1 + 300,0xffffffff80808080);
    fcn.00131e80(iVar1 + 0x1ac);
    fcn.00116a70(arg1);
    *0x1d6620 = *(arg1 + 0x18);
    return 0;
}

// @addr 0x00116e00
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s64 arg1;
    s64 iVar4;
    s64 iVar5;
    u64 *puVar6;
    
    uVar3 = *0x1d6794;
    uVar2 = *0x1d6790;
    *0x1d6794 = 0x116a48;
    *0x1d6790 = 0x205890;
    arg1 = fcn.00121aa8(*0x1d6734 * 0xfc + 0x49cc,0xb00000000000000);
    if (arg1 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = fcn.00121850(arg1,0xb00000000000000,0x116a48,fcn.00116a58);
        uVar1 = *0x1d6774;
        *0x1d6774 = 6;
        if ((iVar4 == 0) || (iVar5 = fcn.00116bc8(arg1), iVar5 < 0)) {
            iVar4 = 0;
            fcn.00121a08(arg1);
        }
        *0x1d6774 = uVar1;
    }
    *0x1d6794 = uVar3;
    *0x1d6790 = uVar2;
    return iVar4;
}

// @addr 0x00116f08
void fcn.00116f08(s64 arg1,s64 arg2)

{
    s64 arg1_00;
    int *piVar1;
    
    arg1_00 = *0x1d6620 << 4;
    if ((*0x1d6620 == 0) || (*(arg1_00 + 0x18) != *0x1d6620)) {
        arg1_00 = 0;
    }
    if ((arg1_00 != 0) && (*(arg1_00 + 0x50) == 0)) {
        sym.memset(arg1_00 + 0x1f0,0,*0x1d6734 * 0xfc + 0x47dc);
        func_0x001205a8(piVar1,arg1_00 + 0x54);
        func_0x0011fa08(piVar1,arg2);
        *(arg1_00 + 0x4c) = *(*piVar1 + 0xe);
        fcn.00116a70(arg1_00);
        *0x1d6634 = arg1;
        *(arg1_00 + 0x90) = *(arg1_00 + 0x90) & 0xffffffcf;
    }
    return;
}

// @addr 0x001175f8
u64 fcn.001175f8(void)

{
    u64 uVar1;
    s64 iVar2;
    u64 *puVar3;
    
    uVar1 = 0;
    if ((*0x2519b4 & 1) != 0) {
        *0x2519c0 = *0x2519c0 + -1;
        if (0 < *0x2519c0) {
            func_0x00121dc8(0x3f);
        }
        if ((*0x2519b4 & 4) == 0) {
            uVar1 = 1;
            if ((*0x2519b4 & 6) == 2) {
                if (*0x1d6774 == 0) {
                    trap(0);
                }
                if ((300 / *0x1d6774) * 0x14 < *0x1d6770 - *0x2519bc) {
                    func_0x00117350(*0x2519c4);
                    uVar1 = 1;
                }
                else {
                    uVar1 = 1;
                }
            }
        }
        else {
            if ((*0x2519b4 & 0x10) == 0) {
                func_0x0011a5b8(2);
                *0x2519b4 = *0x2519b4 | 0x10;
            }
            uVar1 = 1;
            if ((*0x2519c0 < 0) && ((*0x2519b4 & 0x20) == 0)) {
                iVar2 = (**0x2519c8)(*0x2519b8);
                uVar1 = 1;
                if (iVar2 != 0) {
                    *0x2519b4 = *0x2519b4 | 0x20;
                    func_0x00116fe0();
                    func_0x00117188();
                    uVar1 = 1;
                }
            }
        }
    }
    return uVar1;
}

// @addr 0x00117ae0
u64 fcn.00117ae0(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u64 uVar2;
    u8 *puVar3;
    
    puVar3 = *(arg1 + 4);
    uVar1 = *puVar3;
    *arg1 = uVar1;
    *(arg1 + 0xc) = puVar3[1] * arg2;
    if ((uVar1 != 0) || (uVar2 = 0, puVar3[1] != 0)) {
        *(arg1 + 4) = *(arg1 + 4) + 2;
        uVar2 = 1;
    }
    return uVar2;
}

// @addr 0x00117b28
{
    int iVar1;
    u32 uVar2;
    char *pcVar3;
    
    pcVar3 = *(arg1 + 4);
    iVar1 = 0;
    if (pcVar3 != NULL) {
        uVar2 = pcVar3[1];
        if (*pcVar3 != '\0') goto code_r0x00117b4c;
        while (uVar2 != 0) {
code_r0x00117b4c:
            while( true ) {
                pcVar3 = pcVar3 + 2;
                iVar1 = iVar1 + uVar2 * arg2;
                if (*pcVar3 == '\0') break;
                uVar2 = pcVar3[1];
            }
            uVar2 = pcVar3[1];
        }
    }
    return iVar1;
}

// @addr 0x00119598
u64 fcn.00119598(s64 arg1,s64 arg2)

{
    s64 iVar1;
    u32 uVar2;
    s64 iVar3;
    u32 uVar4;
    u16 uVar5;
    u64 uVar6;
    u64 *puVar7;
    
    iVar3 = 0;
    uVar6 = arg1 & 0xffff;
    if (uVar6 != 0xffff) {
        iVar3 = *((uVar6 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (arg1 & 0xfff) * 0x28;
    }
    if (arg2 == 0) {
        return 1;
    }
    uVar5 = arg1;
    if (((*(arg2 + 4) & 8) == 0) && ((*(iVar3 + 0x24) & 0x36211) != 0)) {
        *(arg2 + 10) = uVar5;
        *(arg2 + 4) = *(arg2 + 4) | 8;
    }
    iVar3 = func_0x0016bad0(uVar6);
    if (iVar3 == 0) {
        return 0;
    }
    iVar1 = func_0x00119330(iVar3);
    if (iVar1 == 0) {
        return 0;
    }
    uVar4 = *arg2;
    uVar2 = iVar1;
    if (((uVar4 & 1) == 0) || ((*(iVar1 + 0x10) & 0x10000) == 0)) {
        if (((uVar4 & 2) == 0) || ((*(iVar1 + 0x10) & 1) == 0)) {
            if ((uVar4 & 4) == 0) {
                *(arg2 + 0x10) = uVar2;
            }
            else {
                if ((*(iVar1 + 0x10) & 10) != 0) {
                    *(arg2 + 8) = uVar5;
                    uVar4 = *(arg2 + 4) | 4;
                    goto code_r0x00119678;
                }
                *(arg2 + 0x10) = uVar2;
            }
            return 0;
        }
        *(arg2 + 8) = uVar5;
        uVar4 = *(arg2 + 4) | 2;
    }
    else {
        *(arg2 + 8) = uVar5;
        uVar4 = *(arg2 + 4) | 1;
    }
code_r0x00119678:
    *(arg2 + 0xc) = iVar3;
    *(arg2 + 4) = uVar4;
    *(arg2 + 0x10) = uVar2;
    return 1;
}

// @addr 0x00119850
u64 fcn.00119850(s64 param_1,s64 param_2)

{
    u16 uVar1;
    u32 uVar2;
    u32 uVar3;
    int iVar4;
    u64 uVar5;
    s16 iVar6;
    s64 iVar7;
    s64 iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    s64 iVar12;
    u64 *puVar13;
    int iVar14;
    u32 *puVar15;
    int *arg1;
    f32 fVar16;
    f32 fVar17;
    u32 in_f20;
    f32 fVar18;
    u32 in_f21;
    f32 fVar19;
    u32 in_f22;
    
    puVar15 = iVar14 + -0xd0;
    puVar15[0x14] = param_1;
    uVar5 = special2(0,0,0x12,0x29);
    puVar15[0x32] = in_f22;
    puVar15[0x31] = in_f21;
    puVar15[0x30] = in_f20;
    iVar6 = *(param_1 + 8);
    *(puVar15 + 4) = uVar5;
    arg1 = puVar15[0x14] + 0x14;
    puVar15[0x15] = 0;
    iVar12 = puVar15[0x14] + 8;
    puVar15[0x16] = 0;
    if (iVar6 == -1) {
code_r0x00119d30:
        func_0x00119700(arg1);
        return 0;
    }
    arg1[3] = *(puVar15[0x14] + 8);
    arg1[4] = *(iVar12 + 4);
    iVar4 = puVar15[0x14];
    arg1[5] = *(iVar12 + 8);
    uVar1 = *(iVar4 + 8);
    iVar4 = 0;
    if (uVar1 != 0xffff) {
        iVar4 = *((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar1 & 0xfff) * 0x28;
    }
    fVar16 = func_0x00164628(param_2,iVar4);
    if (fVar16 < *0x2059c0) {
        iVar7 = *arg1;
        iVar8 = *(*(puVar15[0x14] + 0x10) + 0x14);
        if (iVar7 == 0) {
            iVar8 = *(iVar8 + 0x3c);
        }
        else {
            iVar8 = *(iVar8 + 0x3c);
            if (iVar7 == iVar8) {
                iVar4 = arg1[1];
                goto code_r0x00119cf4;
            }
        }
        if (iVar8 == 0) {
            func_0x00119700(arg1);
            return 0xffffffffffffffff;
        }
    }
    else {
        iVar7 = *arg1;
        if (iVar7 == 0) {
            return 0;
        }
        iVar8 = *(*(*(puVar15[0x14] + 0x10) + 0x14) + 0x3c);
        if (iVar8 == 0) {
            iVar4 = arg1[1];
        }
        else {
            if (iVar7 != iVar8) goto code_r0x00119d30;
            iVar4 = arg1[1];
        }
code_r0x00119cf4:
        puVar15[0x15] = iVar4;
        iVar8 = iVar7;
    }
    fVar19 = *0x2059bc;
    iVar6 = *(iVar8 + 8);
    iVar11 = 0;
    iVar4 = *(iVar8 + 0xc);
    iVar10 = param_2;
    if (0 < iVar6) {
        fVar18 = 0.0;
        puVar15[0x18] = iVar10 + 0x40;
        iVar9 = iVar10 + 0x10;
        do {
            iVar7 = iVar4;
            puVar15[4] = *(iVar7 + 8);
            puVar15[5] = *(iVar7 + 0xc);
            puVar15[6] = *(iVar7 + 0x10);
            func_0x0016e8e0(iVar9,500);
            func_0x0016a9c8(iVar14 + -0xa0,iVar14 + -0xc0,*(param_2 + 0x20));
            iVar7 = func_0x00166040(iVar14 + -0xc0,iVar9,iVar14 + -0xa0,puVar15[0x18],0x119510,*(param_2 + 0x94),
                                    iVar14 + -0xb0);
            if ((iVar7 == 0xffff) || (puVar15[9] != *(iVar12 + 4))) {
                uVar3 = *(param_2 + 0x24);
                uVar5 = func_0x00166500(*0x1d7d98,iVar14 + -0xc0);
                uVar2 = *(param_2 + 0x94);
                *puVar15 = 0;
                fVar17 = func_0x00169e58(iVar9,uVar3,iVar14 + -0xc0,uVar5,0,0,uVar2,0);
                if (fVar18 <= fVar17) {
                    if (fVar17 < fVar19) {
                        puVar15[0x16] = iVar4;
                        iVar6 = *(iVar8 + 8);
                    }
                    else {
                        iVar6 = *(iVar8 + 8);
                        fVar17 = fVar19;
                    }
                }
                else {
                    iVar6 = *(iVar8 + 8);
                    fVar17 = fVar19;
                }
            }
            else {
                iVar6 = *(iVar8 + 8);
                fVar17 = fVar19;
            }
            iVar11 = iVar11 + 1;
            iVar4 = iVar4 + 0x30;
            fVar19 = fVar17;
        } while (iVar11 < iVar6);
    }
    fVar19 = *0x2059bc;
    iVar4 = puVar15[0x16];
    if (puVar15[0x15] == 0) {
        iVar4 = *(iVar8 + 0xc);
        iVar12 = 0;
        if (puVar15[0x15] < iVar6) {
            puVar13 = iVar14 + -0x90;
            puVar15[0x17] = 0xaaaaaaab;
            do {
                iVar7 = iVar4;
                puVar15[4] = *(iVar7 + 8);
                puVar15[5] = *(iVar7 + 0xc);
                puVar15[6] = *(iVar7 + 0x10);
                uVar3 = *0x1d7d98;
                if (puVar15[0x16] == 0) {
                    *puVar13 = *(iVar10 + 0x10);
                    uVar3 = *(param_2 + 0x24);
                }
                else {
                    iVar7 = puVar15[0x16];
                    puVar15[0x10] = *(iVar7 + 8);
                    puVar15[0x11] = *(iVar7 + 0xc);
                    puVar15[0x12] = *(iVar7 + 0x10);
                    uVar3 = func_0x00166500(uVar3,puVar13);
                }
                uVar5 = func_0x00166500(*0x1d7d98,iVar14 + -0xc0);
                iVar7 = func_0x001642b8(param_2,*(param_2 + 0x20),iVar14 + -0xc0,uVar5,0x40000000,0x96);
                if (iVar7 != 0) {
                    iVar7 = *(iVar8 + 8);
                    goto code_r0x00119c00;
                }
                uVar5 = func_0x00166500(*0x1d7d98,iVar14 + -0xc0);
                uVar2 = *(param_2 + 0x94);
                *puVar15 = 0;
                fVar18 = func_0x00169e58(puVar13,uVar3,iVar14 + -0xc0,uVar5,0,0,uVar2,0);
                if (0.0 <= fVar18) {
                    iVar11 = puVar15[0x16];
                    if (puVar15[0x15] == 0) {
code_r0x00119bf8:
                        puVar15[0x15] = iVar4;
                        fVar19 = fVar18;
                        goto code_r0x00119bfc;
                    }
                    if (iVar11 == 0) {
                        if (0.0 < fVar18) {
                            if (fVar18 < fVar19) goto code_r0x00119bf8;
                            iVar7 = *(iVar8 + 8);
                        }
                        else {
                            iVar7 = *(iVar8 + 8);
                        }
                    }
                    else {
                        iVar9 = (iVar11 - puVar15[0x15] >> 4) * puVar15[0x17];
                        iVar11 = (iVar11 - iVar4 >> 4) * puVar15[0x17];
                        if (iVar9 < 0) {
                            iVar9 = -iVar9;
                        }
                        if (iVar11 < 0) {
                            iVar11 = -iVar11;
                        }
                        if (iVar11 <= iVar9) goto code_r0x00119bf8;
                        iVar7 = *(iVar8 + 8);
                    }
                }
                else {
code_r0x00119bfc:
                    iVar7 = *(iVar8 + 8);
                }
code_r0x00119c00:
                iVar12 = iVar12 + 1;
                iVar4 = iVar4 + 0x30;
            } while (iVar12 < iVar7);
        }
        iVar4 = puVar15[0x16];
        if (puVar15[0x15] == 0) goto code_r0x00119c24;
    }
    if (iVar4 == 0) {
code_r0x00119c24:
        uVar5 = 0xffffffffffffffff;
        if (*0x2059c4 <= fVar16) {
            uVar5 = 0;
        }
        return uVar5;
    }
    arg1[2] = puVar15[0x16];
    if (*arg1 == 0) {
code_r0x00119c74:
        iVar14 = puVar15[0x15];
    }
    else {
        iVar14 = puVar15[0x15];
        if (*arg1 == iVar8) {
            if ((arg1[1] <= puVar15[0x16]) || (puVar15[0x16] <= arg1[1])) goto code_r0x00119c80;
            goto code_r0x00119c74;
        }
    }
    arg1[1] = iVar14;
code_r0x00119c80:
    *arg1 = iVar8;
    uVar5 = fcn.00119768(arg1,param_2);
    return uVar5;
}

// @addr 0x00119d40
u64 fcn.00119d40(s64 param_1,u64 param_2)

{
    u16 uVar1;
    u64 uVar2;
    u64 uVar3;
    u64 *puVar4;
    f32 fVar5;
    
    uVar2 = 0;
    uVar3 = special2(0,0,0x12,0x29);
    *puVar4 = uVar3;
    uVar1 = *(param_1 + 8);
    if ((uVar1 != 0xffff) && ((*(*(param_1 + 0x10) + 0x10) & 0x200) != 0)) {
        fVar5 = func_0x00164628(param_2,*((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar1 & 0xfff) * 0x28);
        uVar2 = 0xffffffffffffffff;
        if (*(param_1 + 0x2c) <= fVar5) {
            uVar2 = 0;
        }
    }
    return uVar2;
}

// @addr 0x00119dd8
u64 fcn.00119dd8(s64 arg1,s64 arg2)

{
    u16 uVar1;
    u64 uVar2;
    u64 *puVar3;
    f32 fVar4;
    
    uVar2 = 0;
    uVar1 = *(arg1 + 8);
    if (uVar1 != 0xffff) {
        fVar4 = fcn.00164628(arg2,*((uVar1 >> 0xc) * 0x24 + *(*0x1d80cc + 8) + 0x10) + (uVar1 & 0xfff) * 0x28);
        uVar2 = 0xffffffffffffffff;
        if (*(arg1 + 0x2c) <= fVar4) {
            uVar2 = 1;
        }
    }
    return uVar2;
}

// @addr 0x0011ae60
void fcn.0011ae60(s64 arg1,s64 arg2)

{
    u32 uVar1;
    u64 in_at;
    u64 uVar2;
    int iVar3;
    u64 *puVar4;
    u64 *puVar5;
    int iVar6;
    u64 *puVar7;
    
    puVar7 = iVar6 + -0x40;
    iVar3 = arg1;
    puVar4 = iVar3 + 0x10;
    if ((*(arg1 + 0xc4) & 0x80000) == 0) {
        puVar5 = iVar6 + -0x30;
        uVar2 = special2(*(iVar3 + 0x40),0,0x16,8);
        signalDebugBreakpointException();
        setCopReg(2,0x800,uVar2);
        copFunction(2,0x1e1093c);
        uVar2 = getCopReg(2,in_at);
        *puVar5 = uVar2;
        setCopReg(2,arg1,*puVar5);
        setCopReg(2,0x2800,*0x2059fc);
        copFunction(2,0x1e52118);
        uVar2 = getCopReg(2,arg1);
        *puVar5 = uVar2;
        uVar1 = *0x205a00;
        *arg2 = 0;
        *(arg2 + 0x10) = 0;
        *(arg2 + 0x20) = 0;
        *(arg2 + 0x30) = 0;
        *arg2 = uVar1;
        *(arg2 + 0x14) = uVar1;
        *(arg2 + 0x28) = uVar1;
        *(arg2 + 0x3c) = uVar1;
        sym.sceVu0RotMatrixZ(*(puVar7 + 3));
        sym.sceVu0RotMatrixX(*(puVar7 + 2),arg2);
        sym.sceVu0RotMatrixY(*(puVar7 + 0x14),arg2);
        puVar5 = arg2 + 0x30;
        *puVar5 = *puVar4;
        *(puVar5 + 1) = *(puVar4 + 1);
    }
    else {
        *puVar7 = *puVar4;
        puVar4 = iVar6 + -0x30;
        *(puVar7 + 4) = *(puVar7 + 4) + (*(*(*(arg1 + 200) + 4) + 0x54) - *(arg1 + 0xe));
        uVar2 = special2(*(iVar3 + 0x40),0,0x16,8);
        signalDebugBreakpointException();
        setCopReg(2,0x800,uVar2);
        copFunction(2,0x1e1093c);
        uVar2 = getCopReg(2,in_at);
        *puVar4 = uVar2;
        setCopReg(2,arg1,*puVar4);
        setCopReg(2,0x2800,*0x2059fc);
        copFunction(2,0x1e52118);
        uVar2 = getCopReg(2,arg1);
        *puVar4 = uVar2;
        uVar1 = *0x205a00;
        *arg2 = 0;
        *(arg2 + 0x10) = 0;
        *(arg2 + 0x20) = 0;
        *(arg2 + 0x30) = 0;
        *arg2 = uVar1;
        *(arg2 + 0x14) = uVar1;
        *(arg2 + 0x28) = uVar1;
        *(arg2 + 0x3c) = uVar1;
        sym.sceVu0RotMatrixZ(*(puVar7 + 3));
        sym.sceVu0RotMatrixX(*(puVar7 + 2),arg2);
        sym.sceVu0RotMatrixY(*(puVar7 + 0x14),arg2);
        puVar4 = arg2 + 0x30;
        *puVar4 = *puVar7;
        *(puVar4 + 1) = *(puVar7 + 1);
    }
    return;
}

// @addr 0x0011b7b0
{
    u32 uVar1;
    int iVar2;
    int iVar3;
    char *pcVar4;
    
    iVar3 = *(arg1 + 0x5c);
    if (iVar3 != NULL) {
        uVar1 = *iVar3;
        if ((uVar1 & 0x100000) == 0) {
            pcVar4 = NULL;
        }
        else {
            iVar2 = *((uVar1 & 7) * 4 + 0x1d7d30);
            if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2)) {
                iVar2 = iVar2 + 0x38;
            }
            iVar3 = iVar3 + 0x18 + iVar2 * (uVar1 >> 0x18);
            if ((uVar1 & 0x400000) != 0) {
                iVar3 = iVar3 + 8;
            }
            pcVar4 = iVar3;
        }
        if (pcVar4 == NULL) {
            pcVar4 = NULL;
        }
        else if (*pcVar4 != '\0') {
            pcVar4 = NULL;
        }
        if (pcVar4 != NULL) {
            return pcVar4 + 8;
        }
    }
    return 0;
}

// @addr 0x0011c1b8
bool fcn.0011c1b8(s64 arg1,s64 arg2)

{
    u32 uVar1;
    s64 iVar2;
    u64 *arg2_00;
    u64 *puVar3;
    
    arg2_00 = arg1 + 0x10;
    *puVar3 = *arg2_00;
    iVar2 = fcn.0011bb38(arg1,arg2_00,arg2);
    if (iVar2 != 0) {
        uVar1 = fcn.0011ca30(*(arg1 + 4),puVar3,arg2_00);
        *(arg1 + 4) = uVar1;
    }
    return iVar2 != 0;
}

// @addr 0x0011d6f8
void fcn.0011d6f8(s64 arg1)

{
    int iVar1;
    u32 uVar2;
    u64 in_at;
    u64 extraout_at;
    u64 extraout_at_00;
    u64 extraout_at_01;
    u64 extraout_at_02;
    u64 extraout_at_03;
    int iVar3;
    u64 uVar4;
    int iVar5;
    s64 iVar6;
    s64 in_a1;
    u64 in_a2;
    u32 uVar7;
    u64 *puVar8;
    s64 iVar9;
    u64 *puVar10;
    int iVar11;
    u64 *puVar12;
    
    puVar12 = iVar11 + -0x60;
    iVar5 = arg1;
    if (*(arg1 + 0xb4) == NULL) {
        puVar8 = iVar5 + 0x20;
    }
    else {
        *(iVar11 + -0x50) = *(**(arg1 + 0xb4) + 0x20);
        puVar8 = iVar5 + 0x20;
        setCopReg(2,arg1,*puVar8);
        setCopReg(2,in_a1,*(iVar11 + -0x50));
        copFunction(2,0x1e521a8);
        uVar4 = getCopReg(2,in_a2);
        *puVar8 = uVar4;
    }
    uVar7 = *(arg1 + 0xc4);
    iVar6 = arg1;
    if (((uVar7 & 0x2000000) != 0) && ((uVar7 & 0x60) != 0)) {
        in_a1 = *(arg1 + 0xb2);
        fcn.0011c1b8(arg1,in_a1);
        uVar7 = *(arg1 + 0xc4);
        in_at = extraout_at;
        if ((uVar7 & 0x60) != 0) {
            *(arg1 + 0xc4) = uVar7 | 0x20;
            uVar7 = uVar7 | 0x20;
        }
    }
    if ((uVar7 & 0x40000) != 0) {
        *(arg1 + 0x24) = *(arg1 + 0x24) - (*0x1d66f0 * *0x1d6774 * *0x1d6774) / *0x205acc;
    }
    puVar10 = iVar5 + 0x10;
    setCopReg(2,iVar6,*puVar10);
    setCopReg(2,in_a1,*puVar8);
    setCopReg(2,in_a2,*puVar12);
    copFunction(2,0x1c521a8);
    uVar4 = getCopReg(2,in_a2);
    *puVar12 = uVar4;
    uVar7 = *(arg1 + 0xc4);
    iVar3 = *(arg1 + 4);
    if ((uVar7 & 0x20000) != 0) {
        iVar3 = func_0x0011c890(*(arg1 + 0xc),puVar10,puVar12);
        if (iVar3 != 0) {
            *arg1 = iVar3;
        }
        uVar7 = *(arg1 + 0xc4);
        in_at = extraout_at_00;
    }
    *(arg1 + 0xc4) = uVar7 & 0xffffff1f;
    if ((uVar7 & 0x100000) != 0) {
        func_0x0011dc00(arg1,iVar3,puVar10,puVar12);
        in_at = extraout_at_01;
    }
    if ((*(arg1 + 0xc4) & 0x20000) != 0) {
        iVar3 = fcn.0011ca30(*(arg1 + 0xc),puVar10,puVar12);
        *(arg1 + 4) = iVar3;
        in_at = extraout_at_02;
    }
    *puVar10 = *puVar12;
    iVar1 = *(puVar12 + 1);
    *(puVar10 + 1) = iVar1;
    iVar9 = iVar5 + 0xcc;
    iVar6 = iVar1;
    if ((*(arg1 + 0xc4) & 0x200000) != 0) {
        func_0x00161608(iVar9,iVar3);
        func_0x001619f8();
        in_at = extraout_at_03;
        iVar6 = iVar9;
    }
    iVar3 = *(arg1 + 200);
    puVar8 = iVar11 + -0x40;
    if (iVar3 != 0) {
        puVar10 = iVar3 + 0x10;
        uVar4 = special2(*(iVar5 + 0x40),0,0x16,8);
        signalDebugBreakpointException();
        setCopReg(2,0x800,uVar4);
        copFunction(2,0x1e1093c);
        uVar4 = getCopReg(2,in_at);
        *puVar8 = uVar4;
        setCopReg(2,iVar6,*puVar8);
        setCopReg(2,0x2800,*0x205ad0);
        copFunction(2,0x1e52118);
        uVar4 = getCopReg(2,iVar6);
        *puVar8 = uVar4;
        uVar2 = *0x205ad4;
        *puVar10 = 0;
        puVar10[2] = 0;
        puVar10[4] = 0;
        puVar10[6] = 0;
        *puVar10 = uVar2;
        *(puVar10 + 0x14) = uVar2;
        *(puVar10 + 5) = uVar2;
        *(puVar10 + 0x3c) = uVar2;
        sym.sceVu0RotMatrixZ(*(puVar12 + 5),puVar10);
        sym.sceVu0RotMatrixX(*(puVar12 + 4),puVar10);
        sym.sceVu0RotMatrixY(*(puVar12 + 0x24),puVar10);
        *(iVar3 + 0x40) = *puVar12;
        *(iVar3 + 0x40 + 1) = *(puVar12 + 1);
    }
    return;
}

// @addr 0x0011e028
u32 fcn.0011e028(s64 arg1,s64 arg2,s64 arg3)

{
    char cVar1;
    u16 uVar2;
    u16 uVar3;
    bool bVar4;
    s16 iVar5;
    int iVar6;
    char *pcVar7;
    u32 uVar8;
    char cVar9;
    u32 uVar10;
    s64 iVar11;
    u32 uVar12;
    s64 iVar13;
    u64 uVar14;
    s16 *piVar15;
    int iVar16;
    u64 uVar17;
    u64 uVar18;
    u64 uVar19;
    s64 iVar20;
    u64 uVar21;
    int iVar22;
    u64 uVar23;
    u64 uVar24;
    u64 *puVar25;
    u64 *puVar26;
    u64 uVar27;
    
    uVar12 = *(arg1 + 4);
    if (uVar12 != 0x14c9) {
        if ((uVar12 & 0xff000000) != 0) {
            if (uVar12 != *(arg2 + 0xc)) {
                return 0;
            }
            iVar6 = *(arg1 + 0xc);
            goto code_r0x0011e08c;
        }
        if (uVar12 != (*(arg2 + 0xc) & 0xffffff)) {
            return 0;
        }
    }
    iVar6 = *(arg1 + 0xc);
code_r0x0011e08c:
    if ((iVar6 & arg3) == 0) {
        if (arg3 != 0) {
            return 0;
        }
        uVar3 = *(arg1 + 0x10);
    }
    else {
        uVar3 = *(arg1 + 0x10);
    }
    uVar12 = *arg2;
    if ((uVar3 & 1) == 0) {
        uVar10 = uVar12 & 4;
    }
    else {
        uVar10 = uVar12 & 8;
    }
    if (uVar10 == 0) {
        if ((((uVar3 & 4) == 0) && ((uVar12 & 1) != 0)) && (((uVar12 & 2) == 0 || ((uVar3 & 8) == 0)))) {
            uVar8 = 0;
        }
        else if (((uVar3 & 4) == 0) || (uVar8 = 0, (uVar12 & 1) != 0)) {
            uVar3 = *(arg1 + 0x12);
            bVar4 = *(arg2 + 0xc) == *0x1d8104;
            iVar6 = arg1;
            if ((uVar3 & 0x1000) != 0) {
                uVar14 = *puVar26;
                uVar17 = puVar26[2];
                uVar18 = puVar26[3];
                uVar19 = puVar26[4];
                uVar21 = puVar26[5];
                uVar23 = puVar26[6];
                uVar24 = puVar26[7];
                uVar27 = puVar26[8];
                puVar25[1] = puVar26[1];
                puVar25[3] = uVar18;
                *puVar25 = uVar14;
                puVar25[2] = uVar17;
                puVar25[4] = uVar19;
                puVar25[5] = uVar21;
                puVar25[6] = uVar23;
                puVar25[7] = uVar24;
                puVar25[9] = uVar27;
                if ((uVar3 & 0x1f) != 0) {
                    iVar20 = 0;
                    bVar4 = *(arg2 + 0xc) != *0x1d8104;
                    uVar12 = *(*(arg1 + 0x1c) * 0x24 + 0x252560 + 0x14);
                    if ('\0' < *(arg1 + 0x1e)) {
                        iVar16 = iVar6 + 0x44;
                        iVar22 = 0;
                        iVar13 = arg1;
                        do {
                            if (bVar4) {
                                return 1;
                            }
                            if ((((uVar3 & 1) != 0) && (*(iVar13 + 0x28) != -0x8000)) &&
                               (iVar5 = func_0x0014a800(*(iVar13 + 0x20),*(*0x1d80f8 + 0x42)),
                               *(iVar13 + 0x28) < iVar5)) {
                                iVar11 = *(arg1 + 0x1e);
                                goto code_r0x0011e008;
                            }
                            if (((uVar3 & 4) == 0) || (*(iVar13 + 0x30) == 0)) {
code_r0x0011df30:
                                if ((((uVar3 & 2) == 0) || (*(iVar13 + 0x38) < 0)) ||
                                   (iVar11 = func_0x0016cec0(*(iVar13 + 0x38),0xffffffffffffffff), iVar11 != 0)) {
                                    if ((((uVar3 & 8) == 0) || (cVar9 = iVar16[-4], cVar9 < '\0')) ||
                                       (*(*0x1d6818 + 0x5d6) == cVar9)) {
                                        if ((uVar3 & 0x10) == 0) {
                                            return 1;
                                        }
                                        cVar9 = *iVar16;
                                        if (cVar9 < '\0') {
                                            return 1;
                                        }
                                        if (*(*0x1d6818 + 0x5d4) == cVar9) {
                                            return 1;
                                        }
                                        iVar11 = *(arg1 + 0x1e);
                                    }
                                    else {
                                        iVar11 = *(arg1 + 0x1e);
                                    }
                                }
                                else {
                                    iVar11 = *(arg1 + 0x1e);
                                }
                            }
                            else if (*(iVar13 + 0x30) == 0x1000) {
                                iVar11 = func_0x0016d058(0xba);
                                if ((iVar11 == 0) || (iVar11 = func_0x0016d058(0x4f), iVar11 != 0)) {
                                    iVar11 = func_0x0016cc48();
                                    if (iVar11 == 0) goto code_r0x0011df1c;
                                    iVar11 = *(arg1 + 0x1e);
                                }
                                else {
                                    iVar11 = *(arg1 + 0x1e);
                                }
                            }
                            else {
code_r0x0011df1c:
                                if ((uVar12 & *(iVar22 + iVar6 + 0x30)) != 0) goto code_r0x0011df30;
                                iVar11 = *(arg1 + 0x1e);
                            }
code_r0x0011e008:
                            iVar20 = iVar20 + 1;
                            iVar16 = iVar16 + 1;
                            iVar22 = iVar22 + 2;
                            iVar13 = iVar13 + 2;
                        } while (iVar20 < iVar11);
                    }
                }
                return 0;
            }
            iVar16 = 0;
            if ((uVar3 & 1) != 0) {
                cVar9 = *(arg1 + 0x1e);
                uVar2 = *(*0x1d80f8 + 0x42);
                if ('\0' < cVar9) {
                    iVar20 = arg1;
                    do {
                        if (*(iVar20 + 0x28) != -0x8000) {
                            iVar5 = func_0x0014a800(*(iVar20 + 0x20),uVar2);
                            cVar9 = *(arg1 + 0x1e);
                            if (iVar5 <= *(iVar20 + 0x20 + 8)) break;
                        }
                        iVar16 = iVar16 + 1;
                        iVar20 = iVar20 + 2;
                    } while (iVar16 < cVar9);
                }
                if (iVar16 == cVar9) {
                    return 0;
                }
            }
            if (bVar4) {
                if ((uVar3 & 4) != 0) {
                    iVar20 = func_0x0016cec0(0x139,0xffffffffffffffff);
                    if (iVar20 != 0) {
                        return 0;
                    }
                    iVar20 = *(arg1 + 0x1e);
                    uVar12 = 0;
                    if (0 < iVar20) {
                        iVar16 = iVar6 + 0x30;
                        uVar12 = 0;
                        do {
                            iVar20 = iVar20 + -1;
                            uVar12 = uVar12 | *iVar16;
                            iVar16 = iVar16 + 2;
                        } while (iVar20 != 0);
                    }
                    iVar20 = func_0x0016d058(0xba);
                    if ((iVar20 != 0) && (iVar20 = func_0x0016d058(0x4f), iVar20 == 0)) {
                        uVar12 = uVar12 & 0xffffefff;
                    }
                    iVar20 = func_0x0016cc48();
                    if (iVar20 != 0) {
                        uVar12 = uVar12 & 0xffffefff;
                    }
                    if ((*(*(arg1 + 0x1c) * 0x24 + 0x252560 + 0x14) & uVar12) == 0) {
                        return 0;
                    }
                }
                if ((uVar3 & 2) != 0) {
                    cVar9 = *(arg1 + 0x1e);
                    iVar16 = 0;
                    if ('\0' < cVar9) {
                        piVar15 = iVar6 + 0x38;
                        iVar5 = *piVar15;
                        do {
                            piVar15 = piVar15 + 2;
                            if (-1 < iVar5) {
                                iVar20 = func_0x0016cec0(iVar5,0xffffffffffffffff);
                                cVar9 = *(arg1 + 0x1e);
                                if (iVar20 != 0) break;
                            }
                            iVar16 = iVar16 + 1;
                            if (cVar9 <= iVar16) break;
                            iVar5 = *piVar15;
                        } while( true );
                    }
                    if (iVar16 == cVar9) {
                        return 0;
                    }
                }
                if ((uVar3 & 8) != 0) {
                    cVar9 = *(arg1 + 0x1e);
                    iVar16 = 0;
                    if (0 < cVar9) {
                        iVar22 = iVar6;
                        do {
                            if ((-1 < *(iVar22 + 0x40)) && (*(*0x1d6818 + 0x5d6) == *(iVar22 + 0x40))) break;
                            iVar16 = iVar16 + 1;
                            iVar22 = iVar16 + iVar6;
                        } while (iVar16 < cVar9);
                    }
                    if (iVar16 == cVar9) {
                        return 0;
                    }
                }
                if ((uVar3 & 0x10) == 0) {
                    return 1;
                }
                cVar9 = *(arg1 + 0x1e);
                iVar16 = 0;
                if (0 < cVar9) {
                    pcVar7 = iVar6 + 0x44;
                    cVar1 = *pcVar7;
                    while( true ) {
                        pcVar7 = pcVar7 + 1;
                        if (((-1 < cVar1) && (*(*0x1d6818 + 0x5d4) == cVar1)) || (iVar16 = iVar16 + 1, cVar9 <= iVar16)
                           ) break;
                        cVar1 = *pcVar7;
                    }
                }
                if (iVar16 == cVar9) {
                    return 0;
                }
            }
            uVar8 = 1;
        }
    }
    else {
        uVar8 = 0;
    }
    return uVar8;
}

// @addr 0x0011ec48
void fcn.0011ec48(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 in_t0_lo;
    int iVar1;
    int iVar2;
    int iVar3;
    u8 *puVar4;
    int iVar5;
    
    iVar1 = 0;
    iVar5 = arg3;
    while( true ) {
        iVar2 = 0;
        do {
            iVar3 = arg2 + iVar2;
            iVar2 = iVar2 + 2;
            puVar4 = arg1 + iVar3 / 2 + iVar5 * arg4;
            *puVar4 = in_t0_lo | 0x33 | *puVar4;
        } while (iVar2 < 4);
        iVar1 = iVar1 + 1;
        if (3 < iVar1) break;
        iVar5 = arg3 + iVar1;
    }
    return;
}

// @addr 0x0011eca8
u64 fcn.0011eca8(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 uVar1;
    u8 uVar2;
    s16 iVar3;
    u8 *puVar4;
    int iVar5;
    int iVar6;
    s64 in_t0;
    u8 *puVar7;
    int iVar8;
    int iVar9;
    u32 uVar10;
    u32 uVar11;
    int iVar12;
    u8 *puVar13;
    u64 *puVar14;
    
    iVar6 = *(arg1 + 0x10);
    iVar3 = *(arg1 + 8);
    uVar2 = *(arg1 + 4) << 6 | *(arg1 + 4) << 2;
    iVar9 = arg2;
    if ((in_t0 != 0) && (uVar10 = (*(arg1 + 3) >> 1) + 2, 4 < uVar10)) {
        fcn.0011ec48(iVar6,iVar9 + 10,arg3 - uVar10,iVar3);
    }
    puVar13 = iVar6 + iVar9 / 2 + arg3 * iVar3;
    puVar4 = func_0x0011ead0(arg4);
    if ((arg2 & 1U) == 0) {
        iVar6 = 0x18;
        do {
            iVar9 = 6;
            do {
                iVar9 = iVar9 + -1;
                *puVar13 = uVar2 | *puVar4 >> 6 | *puVar4 & 0x30;
                uVar1 = *puVar4;
                puVar4 = puVar4 + 1;
                *(puVar13 + 1) = uVar2 | (uVar1 & 0xc) >> 2 | (uVar1 & 3) << 4;
                iVar12 = puVar13 + 2;
                puVar13 = iVar12;
            } while (0 < iVar9);
            iVar6 = iVar6 + -1;
            puVar13 = iVar12 + iVar3 + -0xc;
        } while (0 < iVar6);
    }
    else {
        uVar2 = *(arg1 + 4);
        uVar10 = *puVar4;
        iVar6 = 4;
        iVar12 = 0;
        do {
            iVar8 = (1 - iVar9 % 2) * 4;
            iVar5 = 0x17;
            puVar7 = puVar13;
            do {
                uVar11 = uVar10 >> 6;
                iVar6 = iVar6 + -1;
                if (iVar6 == 0) {
                    puVar4 = puVar4 + 1;
                    iVar6 = 4;
                    uVar10 = *puVar4;
                }
                else {
                    uVar10 = (uVar10 & 0x3f) << 2;
                }
                *puVar7 = *puVar7 & ~(0xf << (4U - iVar8 & 0x1f)) |
                          ((uVar2 & 0x3f) << 2 | uVar11) << (4U - iVar8 & 0x1f);
                if (iVar8 == 0) {
                    puVar7 = puVar7 + 1;
                    iVar8 = 4;
                }
                else {
                    iVar8 = 0;
                }
                iVar5 = iVar5 + -1;
            } while (-1 < iVar5);
            iVar12 = iVar12 + 1;
            puVar13 = puVar13 + iVar3;
        } while (iVar12 < 0x18);
    }
    return 0x18;
}

// @addr 0x0011eec8
{
    u8 uVar1;
    s16 iVar2;
    u32 uVar3;
    int iVar4;
    u32 uVar5;
    int iVar6;
    int iVar7;
    s64 in_t0;
    u32 uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    u8 *puVar12;
    int iVar13;
    int iVar14;
    u8 *puVar15;
    int *piVar16;
    
    iVar6 = arg3 - (0 < arg3);
    iVar4 = arg2;
    piVar16[1] = iVar6;
    iVar2 = *(arg1 + 8);
    iVar14 = *(arg1 + 0x10);
    *piVar16 = iVar14;
    iVar14 = iVar14 + iVar4 / 2 + iVar6 * iVar2;
    iVar6 = iVar2;
    if ((arg4 & 0xffU) - 1U < 0xfd) {
        uVar3 = func_0x0011ec20();
        uVar1 = *(arg1 + 4);
        uVar8 = uVar3 >> 0x14 & 0x3f;
        iVar11 = *0x1d673c + (uVar3 & 0xfffff);
        iVar13 = uVar8 + 1;
        if (in_t0 != 0) {
            uVar5 = (*(arg1 + 3) >> 1) + 2;
            if (4 < uVar5) {
                fcn.0011ec48(*piVar16,iVar4 + (uVar8 + 2 >> 1) + -2,piVar16[1] - uVar5,iVar2);
            }
        }
        uVar8 = *iVar11;
        iVar7 = 4;
        puVar12 = iVar11 + 1;
        iVar14 = iVar14 + iVar6 * (uVar3 >> 0x1a);
        iVar11 = 0;
        do {
            puVar15 = iVar14;
            iVar9 = (1 - iVar4 % 2) * 4;
            for (iVar10 = iVar13; iVar10 != 0; iVar10 = iVar10 + -1) {
                iVar7 = iVar7 + -1;
                uVar3 = uVar8 >> 6;
                if (iVar7 == 0) {
                    uVar8 = *puVar12;
                    iVar7 = 4;
                    puVar12 = puVar12 + 1;
                }
                else {
                    uVar8 = (uVar8 & 0x3f) << 2;
                }
                *puVar15 = *puVar15 & 0xf0 >> (4U - iVar9 & 0x1f) |
                           ((uVar1 << 2 | uVar1 << 6) & 0xff | uVar3) << (4U - iVar9 & 0x1f);
                if (iVar9 == 0) {
                    puVar15 = puVar15 + 1;
                    iVar9 = 4;
                }
                else {
                    iVar9 = 0;
                }
            }
            iVar14 = iVar14 + iVar6;
            iVar11 = iVar11 + 1;
        } while (iVar11 < 0x18);
    }
    else {
        iVar13 = 0;
        if ((arg4 & 0xffU) == 0) {
            iVar11 = iVar2 * 10;
            uVar8 = iVar4 % 2;
            uVar3 = (*(arg1 + 4) << 6 | *(arg1 + 4) << 2) & 0xff | 0x33;
            iVar4 = 1;
            do {
                iVar7 = iVar14 + iVar11;
                puVar12 = iVar7;
                iVar13 = *0x1d6760;
                if (0 < uVar8) {
                    iVar13 = *0x1d6760 + uVar8 + -2;
                    *puVar12 = *puVar12 | uVar3 >> ((uVar8 & 7) << 2);
                    puVar12 = iVar7 + 1;
                }
                for (; 1 < iVar13; iVar13 = iVar13 + -2) {
                    *puVar12 = uVar3 | *puVar12;
                    puVar12 = puVar12 + 1;
                }
                if (0 < iVar13) {
                    uVar8 = (2 - iVar13) * 4;
                    *puVar12 = *puVar12 | uVar3 << ((2 - iVar13) * -4 + 4U & 0x1f);
                }
                iVar4 = iVar4 + -1;
                iVar11 = iVar11 + iVar6;
                iVar13 = *0x1d6760;
            } while (-1 < iVar4);
        }
    }
    return iVar13;
}

// @addr 0x0011f210
{
    u8 uVar1;
    u32 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    u64 uVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    u8 *puVar17;
    int iVar18;
    int *piVar19;
    int iVar20;
    
    *piVar19 = *(arg1 + 8);
    iVar16 = *(arg1 + 0x10) + arg2 / 2 + arg3 * *piVar19;
    if ((arg4 & 0xff00U) == 0x8000) {
        uVar2 = fcn.0011ec20(arg4 & 0xff);
        iVar15 = (uVar2 >> 0x14 & 0x3fU) + 1;
        iVar16 = iVar16 + *piVar19 * (uVar2 >> 0x1a);
        iVar3 = *0x1d673c + (uVar2 & 0xfffff);
    }
    else {
        iVar15 = 0x18;
        iVar3 = fcn.0011ead0(arg4);
    }
    uVar1 = *(arg1 + 4);
    iVar20 = 0;
    special2(1 - arg2 % 2,0,0,0x11);
    iVar11 = 0;
    special2(0x1d0000,0,0,0x13);
    do {
        puVar17 = iVar16;
        iVar14 = 0;
        uVar13 = special2(0,0,0,0x10);
        iVar18 = uVar13 << 2;
        if (iVar15 != 0) {
            uVar13 = special2(0,0,0,0x12);
            iVar12 = iVar11;
            do {
                iVar10 = iVar12 + iVar15;
                iVar7 = iVar12 + 1;
                iVar6 = iVar10 + 1;
                iVar8 = iVar12 + 3;
                if (-1 < iVar12) {
                    iVar8 = iVar12;
                }
                iVar9 = iVar10 + 3;
                if (-1 < iVar10) {
                    iVar9 = iVar10;
                }
                iVar5 = iVar12 + 4;
                if (-1 < iVar7) {
                    iVar5 = iVar7;
                }
                iVar4 = iVar10 + 4;
                if (-1 < iVar6) {
                    iVar4 = iVar6;
                }
                *puVar17 = *puVar17 |
                           ((uVar1 & 0x3f) << 2 |
                           *(((*(iVar3 + (iVar8 >> 2)) & 3 << ((3 - (iVar12 + (iVar8 >> 2) * -4)) * 2 & 0x1fU)) != 0) +
                             ((*(iVar3 + (iVar9 >> 2)) & 3 << ((3 - (iVar10 + (iVar9 >> 2) * -4)) * 2 & 0x1fU)) != 0) +
                             ((*(iVar3 + (iVar5 >> 2)) & 3 << ((3 - (iVar7 + (iVar5 >> 2) * -4)) * 2 & 0x1fU)) != 0) +
                             ((*(iVar3 + (iVar4 >> 2)) & 3 << ((3 - (iVar6 + (iVar4 >> 2) * -4)) * 2 & 0x1fU)) != 0) +
                            uVar13 + 0x6768)) << (4U - iVar18 & 0x1f);
                if (iVar18 == 0) {
                    puVar17 = puVar17 + 1;
                    iVar18 = 4;
                }
                else {
                    iVar18 = 0;
                }
                iVar14 = iVar14 + 2;
                iVar12 = iVar14 + iVar11;
            } while (iVar14 < iVar15);
        }
        iVar20 = iVar20 + 2;
        iVar16 = iVar16 + *piVar19;
        iVar11 = iVar11 + iVar15 * 2;
    } while (iVar20 < 0x18);
    return iVar15 + 1 >> 1;
}

// @addr 0x0011f5f0
u64 fcn.0011f5f0(s64 arg1,s64 arg2,s64 arg3,s64 arg4)

{
    u8 *puVar1;
    u8 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    u32 uVar9;
    u64 arg4_00;
    s64 arg2_00;
    int iVar10;
    int *piVar11;
    
    iVar4 = arg2;
    iVar3 = func_0x0011f4d0(piVar11,arg4);
    if (*(arg1 + 0x18) < arg3) {
        iVar6 = *(arg1 + 0x1c);
        iVar7 = *(arg1 + 0x14);
        iVar5 = iVar6 - iVar7;
        iVar10 = *(arg1 + 0x18);
        if (iVar6 - iVar7 <= iVar4 / 2) {
            *(arg1 + 0x14) = 0;
            iVar7 = 0;
            iVar5 = iVar4;
            iVar10 = arg3;
        }
    }
    else {
        iVar7 = *(arg1 + 0x14);
        iVar6 = *(arg1 + 0x1c);
        iVar5 = iVar4 - iVar7;
        iVar10 = arg3;
    }
    iVar4 = 1;
    iVar8 = *piVar11 + -1;
    *piVar11 = iVar8;
    if (0 < iVar8) {
        if (-1 < iVar3 - iVar5) goto code_r0x0011f6cc;
        iVar4 = (iVar5 - iVar3) / iVar8;
        if (iVar8 == 0) {
            trap(0);
        }
        if (4 < iVar4) {
            iVar4 = 4;
        }
        if (iVar4 < 1) {
            iVar4 = 1;
        }
    }
    iVar8 = iVar4 * iVar8;
code_r0x0011f6cc:
    iVar3 = iVar3 + iVar8;
    iVar7 = iVar7 + (iVar5 - iVar3) / 2;
    if (iVar6 < iVar7 + iVar3) {
        iVar7 = iVar6 - iVar3;
    }
    arg2_00 = 0;
    if (-1 < iVar7) {
        arg2_00 = iVar7;
    }
    while( true ) {
        uVar2 = *arg4;
        iVar3 = arg4;
        if (uVar2 == 0x1f) {
            puVar1 = arg4 + 1;
            arg4 = iVar3 + 2;
            uVar9 = *puVar1 + 0x7f | 0x8000;
        }
        else if (uVar2 < '\0') {
            puVar1 = arg4 + 1;
            arg4 = iVar3 + 2;
            uVar9 = CONCAT11(uVar2,*puVar1);
        }
        else {
            uVar9 = uVar2 | 0x8000;
            arg4 = iVar3 + 1;
        }
        *(/* sp */ 0 + -0x5c) = uVar9;
        arg4_00 = piVar11[1] & 0xffffffffffff9fff;
        piVar11[1] = arg4_00;
        if (arg4_00 == 0x807d) break;
        iVar3 = fcn.0011f210(*arg1,arg2_00,iVar10 + -0xc,arg4_00);
        arg2_00 = arg2_00 + iVar3 + iVar4;
    }
    return 0;
}

// @addr 0x0011fa08
u32 fcn.0011fa08(s64 arg1,s64 arg2)

{
    u8 uVar1;
    u8 uVar2;
    s16 iVar3;
    u16 uVar4;
    bool bVar5;
    int iVar6;
    u8 *puVar7;
    u32 *puVar8;
    u32 uVar9;
    u8 *puVar10;
    u32 uVar11;
    s64 iVar12;
    u32 uVar13;
    s64 iVar14;
    s64 iVar15;
    int iVar16;
    u32 *puVar17;
    int iVar18;
    s64 iVar19;
    
    puVar17 = iVar16 + -0x90;
    puVar17[9] = 0;
    iVar12 = *arg1;
    iVar18 = *(arg1 + 8);
    uVar1 = *(iVar12 + 3);
    *(iVar12 + 0xe) = 0;
    puVar17[10] = 0;
    uVar11 = iVar18 + uVar1;
    puVar17[8] = 0;
    iVar19 = *(arg1 + 4);
code_r0x0011fa60:
    puVar17[7] = uVar11;
code_r0x0011fa64:
    do {
        uVar11 = *arg2;
code_r0x0011fa68:
        if (uVar11 == 0) {
            if (iVar19 <= *(iVar12 + 0xe)) {
                *(arg1 + 0x38) = 0;
                goto code_r0x0011fb60;
            }
            *(iVar12 + 0xe) = iVar19;
            goto code_r0x0011fb5c;
        }
        iVar18 = arg2;
        if (uVar11 == 0x1f) {
            puVar7 = iVar18 + 2;
            uVar11 = *(arg2 + 1) + 0x7f | 0x8000;
        }
        else if (uVar11 < '\0') {
            puVar7 = iVar18 + 2;
            uVar11 = uVar11 << 8 | *(arg2 + 1);
        }
        else {
            uVar11 = uVar11 | 0x8000;
            puVar7 = iVar18 + 1;
        }
        *puVar17 = uVar11;
        uVar11 = *puVar17;
        uVar9 = uVar11 & 0xffff9fff;
        puVar17[2] = uVar9;
        iVar18 = iVar19;
        puVar10 = puVar7;
        if (uVar11 < 0x8020) {
code_r0x0011fab8:
            arg2 = puVar10;
            if (0x801f < uVar11) {
                iVar6 = arg2;
                *(arg1 + 0x38) = iVar6;
                uVar1 = *arg2;
                if (uVar1 == 0x1f) {
                    puVar7 = iVar6 + 2;
                    uVar11 = *(arg2 + 1) + 0x7f | 0x8000;
                }
                else if (uVar1 < '\0') {
                    puVar7 = iVar6 + 2;
                    uVar11 = CONCAT11(uVar1,*(arg2 + 1));
                }
                else {
                    uVar11 = uVar1 | 0x8000;
                    puVar7 = iVar6 + 1;
                }
                *puVar17 = uVar11;
                uVar11 = *puVar17 & 0xffff9fff;
code_r0x0011fbdc:
                puVar17[2] = uVar11;
code_r0x0011fbe0:
                uVar11 = func_0x0011f978(arg1,iVar19,puVar17[7],puVar17[2]);
                puVar17[8] = uVar11;
                arg2 = puVar7;
                goto code_r0x0011fbf8;
            }
            if (uVar11 != 0x800a) {
                uVar11 = *arg2;
                goto code_r0x0011fa68;
            }
            if (*(arg1 + 0x28) == 0) {
                iVar14 = iVar18 + puVar17[8];
code_r0x0011fae8:
                iVar3 = *(iVar12 + 0xe);
code_r0x0011faec:
                if (iVar3 < iVar14) {
                    *(iVar12 + 0xe) = iVar14;
                }
                iVar18 = *0x1d6734;
                uVar1 = *(iVar12 + 7);
                uVar11 = puVar17[7];
                iVar19 = *(arg1 + 4);
                *(arg1 + 0x34) = *(arg1 + 0x34) + 1;
                puVar17[7] = uVar11 + uVar1;
                iVar3 = *(iVar12 + 0xc);
                *(arg1 + 0x28) = 1;
                if (iVar3 < uVar11 + uVar1 + iVar18 + 0x19) {
                    if (*arg2 == 0) {
code_r0x0011fb5c:
                        *(arg1 + 0x38) = 0;
code_r0x0011fb60:
                        uVar11 = puVar17[9];
                    }
                    else {
                        uVar11 = puVar17[9];
                        puVar7 = arg2;
                        if (*arg2 == 10) {
                            if (*(arg2 + 1) == 0) goto code_r0x0011fb5c;
                            *(arg1 + 0x38) = arg2;
                        }
                        else {
code_r0x0011fb98:
                            *(arg1 + 0x38) = puVar7;
                        }
                        uVar11 = uVar11 | 1;
                    }
                    return uVar11;
                }
            }
            else {
                *(arg1 + 0x28) = 0;
                puVar17[10] = 0;
            }
            goto code_r0x0011fa64;
        }
        puVar10 = arg2;
        if (uVar9 == 0x805c) {
            if ((*(iVar12 + 5) & 4) == 0) {
                uVar1 = *puVar7;
                if (uVar1 == 0x1f) {
                    uVar11 = puVar7[1] + 0x7f | 0x8000;
                }
                else {
                    uVar11 = uVar1 | 0x8000;
                    if (uVar1 < '\0') {
                        uVar11 = CONCAT11(uVar1,puVar7[1]);
                    }
                }
                *puVar17 = uVar11;
                uVar11 = *puVar17;
                puVar17[2] = uVar11 & 0xffff9fff;
                puVar10 = puVar7;
            }
            goto code_r0x0011fab8;
        }
        if ((*(iVar12 + 5) & 4) != 0) goto code_r0x0011fab8;
        if (uVar9 == 0x8023) {
            uVar1 = *puVar7;
            puVar8 = iVar16 + -0x8c;
            iVar6 = puVar7;
            if (uVar1 == 0x1f) {
                puVar10 = puVar7 + 1;
                puVar7 = iVar6 + 2;
                uVar9 = *puVar10 + 0x7f | 0x8000;
            }
            else if (uVar1 < '\0') {
                puVar10 = puVar7 + 1;
                puVar7 = iVar6 + 2;
                uVar9 = CONCAT11(uVar1,*puVar10);
            }
            else {
                uVar9 = uVar1 | 0x8000;
                puVar7 = iVar6 + 1;
            }
            *puVar8 = uVar9;
            uVar9 = puVar17[1] & 0xffff9fff;
            puVar17[1] = uVar9;
            if (uVar9 == 0x8057) {
                uVar11 = puVar17[9];
                goto code_r0x0011fb98;
            }
            puVar10 = puVar7;
            if (0x8057 < uVar9) {
                if (uVar9 < 0x8306) {
                    if (0x8301 < uVar9) goto code_r0x00120128;
                    if (uVar9 == 0x805f) {
                        *0x1d6760 = 0x18;
                        goto code_r0x001200f4;
                    }
                    if (uVar9 == 0x807b) goto code_r0x001201d4;
                    goto code_r0x0011fab8;
                }
                if (1 < uVar9 - 0x8312) goto code_r0x0011fab8;
                *0x1d6760 = 0x24;
code_r0x001200f4:
                puVar17[2] = 0;
                goto code_r0x0011fbe0;
            }
            iVar6 = puVar7;
            if (uVar9 != 0x8043) {
                if (0x8043 < uVar9) {
                    if (uVar9 == 0x8052) {
                        uVar1 = *puVar7;
                        if (uVar1 == 0x1f) {
                            puVar10 = puVar7 + 1;
                            puVar7 = iVar6 + 2;
                            uVar9 = *puVar10 + 0x7f | 0x8000;
                        }
                        else if (uVar1 < '\0') {
                            puVar10 = puVar7 + 1;
                            puVar7 = iVar6 + 2;
                            uVar9 = CONCAT11(uVar1,*puVar10);
                        }
                        else {
                            uVar9 = uVar1 | 0x8000;
                            puVar7 = iVar6 + 1;
                        }
                        *puVar8 = uVar9;
code_r0x001201d4:
                        *(arg1 + 0x20) = 1;
                        puVar10 = puVar7;
                        if (*(iVar12 + 6) != '\0') {
                            uVar4 = *(iVar12 + 10);
                            *(arg1 + 0x24) = 1;
                            func_0x0011f1f8(arg1,uVar4,iVar19,puVar17[7]);
                            uVar11 = *puVar17;
                        }
                    }
                    else if (uVar9 < 0x8053) {
                        if (uVar9 == 0x804e) {
                            uVar9 = 0x800a;
                            goto code_r0x00120128;
                        }
                    }
                    else if (uVar9 == 0x8054) {
                        uVar1 = *puVar7;
                        if (uVar1 == 0x1f) {
                            puVar10 = iVar6 + 2;
                            uVar9 = puVar7[1] + 0x7f | 0x8000;
                        }
                        else if (uVar1 < '\0') {
                            puVar10 = iVar6 + 2;
                            uVar9 = CONCAT11(uVar1,puVar7[1]);
                        }
                        else {
                            uVar9 = uVar1 | 0x8000;
                            puVar10 = iVar6 + 1;
                        }
                        *puVar8 = uVar9;
                        *(arg1 + 0x10) = 1;
                        *(arg1 + 0x20) = 1;
                    }
                    goto code_r0x0011fab8;
                }
                if (uVar9 == 0x802d) {
                    *0x1d6760 = 0x24;
                    goto code_r0x001200f4;
                }
                if (uVar9 != 0x8031) goto code_r0x0011fab8;
                if (*0x1d6730 < 10) {
                    uVar11 = *0x1d6730 + 0x30U | 0x8000;
                }
                else {
                    uVar11 = 0x802a;
                }
                *puVar17 = uVar11;
                goto code_r0x0011fbdc;
            }
            uVar1 = *puVar7;
            if (uVar1 == 0x1f) {
                arg2 = iVar6 + 2;
                uVar11 = puVar7[1] + 0x7f | 0x8000;
            }
            else if (uVar1 < '\0') {
                arg2 = iVar6 + 2;
                uVar11 = CONCAT11(uVar1,puVar7[1]);
            }
            else {
                uVar11 = uVar1 | 0x8000;
                arg2 = iVar6 + 1;
            }
            *puVar8 = uVar11;
            if ((puVar17[1] & 0xffff9fff) == 0x8028) {
                uVar11 = 0;
                do {
                    uVar1 = *arg2;
                    while( true ) {
                        iVar18 = arg2;
                        if (uVar1 == 0x1f) {
                            puVar7 = arg2 + 1;
                            arg2 = iVar18 + 2;
                            uVar9 = *puVar7 + 0x7f | 0x8000;
                        }
                        else if (uVar1 < '\0') {
                            puVar7 = arg2 + 1;
                            arg2 = iVar18 + 2;
                            uVar9 = CONCAT11(uVar1,*puVar7);
                        }
                        else {
                            uVar9 = uVar1 | 0x8000;
                            arg2 = iVar18 + 1;
                        }
                        *puVar8 = uVar9;
                        uVar9 = puVar17[1] & 0xffff9fff;
                        puVar17[2] = uVar9;
                        if (uVar9 == 0x8029) {
                            puVar17[1] = uVar11;
                            goto code_r0x001202ec;
                        }
                        if (uVar9 - 0x8030 < 10) break;
                        uVar1 = *arg2;
                    }
                    uVar11 = (uVar11 * 10 + uVar9) - 0x8030;
                } while( true );
            }
            puVar17[1] = (puVar17[1] & 0xffff9fff) - 0x8030;
code_r0x001202ec:
            if (*(arg1 + 0x2c) == NULL) break;
            uVar11 = puVar17[7];
            *(arg1 + 0x30) = iVar19;
            *(arg1 + 0x32) = uVar11;
            puVar7 = (**(arg1 + 0x2c))(arg1,arg2,puVar17[1]);
            iVar19 = *(arg1 + 0x30);
            if (puVar7 != NULL) {
                arg2 = puVar7;
            }
            uVar11 = *(arg1 + 0x32);
            goto code_r0x0011fa60;
        }
        if (*(arg1 + 0x20) == 0) {
            if (uVar9 == 0x807c) {
                uVar9 = 0x800a;
code_r0x00120128:
                uVar11 = uVar9;
                puVar17[2] = uVar11;
                *puVar17 = uVar11;
                puVar10 = puVar7;
            }
            goto code_r0x0011fab8;
        }
        if (uVar9 - 0x8308 < 2) {
            iVar6 = *(arg1 + 0x24);
        }
        else {
            if ((uVar9 != 0x807d) && (uVar9 != 0x802c)) goto code_r0x0011fab8;
            iVar6 = *(arg1 + 0x24);
        }
        if ((iVar6 != 0) && (uVar9 != 0x807d)) {
            func_0x0011f9d8(arg1,iVar19,puVar17[7]);
        }
        *(arg1 + 0x24) = 0;
        puVar7 = arg2;
        do {
            uVar1 = *puVar7;
            iVar6 = puVar7;
            if (uVar1 == 0x1f) {
                puVar10 = puVar7 + 1;
                puVar7 = iVar6 + 2;
                uVar11 = *puVar10 + 0x7f | 0x8000;
            }
            else if (uVar1 < '\0') {
                puVar10 = puVar7 + 1;
                puVar7 = iVar6 + 2;
                uVar11 = CONCAT11(uVar1,*puVar10);
            }
            else {
                uVar11 = uVar1 | 0x8000;
                puVar7 = iVar6 + 1;
            }
            *(iVar16 + -0x88) = uVar11;
            uVar11 = puVar17[2];
            puVar17[2] = uVar11 & 0xffff9fff;
        } while ((uVar11 & 0xffff9fff) != 0x807d);
        uVar1 = *puVar7;
        iVar6 = puVar7;
        if (uVar1 == 0x1f) {
            arg2 = iVar6 + 2;
            uVar11 = puVar7[1] + 0x7f | 0x8000;
        }
        else if (uVar1 < '\0') {
            arg2 = iVar6 + 2;
            uVar11 = CONCAT11(uVar1,puVar7[1]);
        }
        else {
            uVar11 = uVar1 | 0x8000;
            arg2 = iVar6 + 1;
        }
        *(iVar16 + -0x88) = uVar11;
        puVar17[8] = 0;
        *(arg1 + 0x10) = 0;
        *(arg1 + 0x20) = 0;
        if (puVar17[2] != 0x8023) {
            arg2 = puVar7;
        }
code_r0x0011fbf8:
        uVar1 = *arg2;
        iVar6 = arg2;
        if (uVar1 == 0x1f) {
            uVar1 = *(arg2 + 1);
            puVar17[0xc] = iVar6 + 2;
            uVar11 = uVar1 + 0x7f | 0x8000;
        }
        else if (uVar1 < '\0') {
            uVar2 = *(arg2 + 1);
            puVar17[0xc] = iVar6 + 2;
            uVar11 = CONCAT11(uVar1,uVar2);
        }
        else {
            uVar11 = uVar1 | 0x8000;
            puVar17[0xc] = iVar6 + 1;
        }
        puVar17[3] = uVar11;
        uVar11 = puVar17[3] & 0xffff9fff;
        puVar17[0xb] = uVar11;
        if (uVar11 < 0x8100) {
            iVar6 = fcn.0011ec20(puVar17[3] & 0xff);
            uVar11 = iVar6 >> 0x14 & 0x3f;
        }
        else {
            uVar11 = 0x18;
        }
        if ((*(iVar12 + 5) & 2) == 0) {
            iVar15 = *(iVar12 + 10) + -0x18;
        }
        else {
            iVar15 = *(iVar12 + 10);
        }
        if ((puVar17[2] == 0x8020) && ((*(iVar12 + 5) & 8) != 0)) {
            puVar17[0xd] = 0;
            uVar1 = *arg2;
            puVar7 = arg2;
            while( true ) {
                if (uVar1 == 0) goto code_r0x0011fd1c;
                iVar6 = puVar7;
                puVar10 = iVar6 + 2;
                if (uVar1 == 0x1f) {
                    uVar9 = puVar7[1] + 0x7f | 0x8000;
                }
                else if (uVar1 < '\0') {
                    puVar10 = iVar6 + 2;
                    uVar9 = CONCAT11(uVar1,puVar7[1]);
                }
                else {
                    uVar9 = uVar1 | 0x8000;
                    puVar10 = iVar6 + 1;
                }
                puVar17[4] = uVar9;
                uVar13 = puVar17[4] & 0xffff9fff;
                uVar9 = 0x18;
                if (uVar13 < 0x8100) {
                    iVar6 = fcn.0011ec20(puVar17[4] & 0xff);
                    uVar9 = iVar6 >> 0x14 & 0x3f;
                }
                iVar14 = iVar18 + puVar17[8];
                uVar9 = puVar17[0xd] + uVar9 + *(iVar12 + 2);
                puVar17[0xd] = uVar9;
                if (iVar15 <= iVar18 + puVar17[8] + uVar9 + -1) break;
                if (uVar13 == 0x8020) goto code_r0x0011fd1c;
                uVar1 = *puVar10;
                puVar7 = puVar10;
            }
            goto code_r0x0011fae8;
        }
code_r0x0011fd1c:
        uVar9 = puVar17[8];
        if (uVar11 != 0) {
            if (iVar18 + *(iVar12 + 2) + uVar11 + uVar9 + -1 < iVar15) {
                *(arg1 + 0x28) = 0;
                goto code_r0x0011ff14;
            }
            bVar5 = false;
            if ((*(iVar12 + 5) & 2) == 0) {
                if ((*puVar17 & 0x2000) != 0) {
                    func_0x0011f978(arg1,iVar19,puVar17[7],0x8301);
                    puVar17[8] = 0;
                    arg2 = *(arg1 + 0x38);
                    goto code_r0x0011fd7c;
                }
                uVar11 = puVar17[10];
                if ((puVar17[3] & 0x4000) != 0) {
                    if (*(arg1 + 0x20) != 0) {
                        uVar11 = puVar17[0xb];
                        uVar9 = puVar17[8];
                        if ((uVar11 - 0x8308 < 2) || (uVar11 == 0x807d)) goto code_r0x0011ff10;
                        if (uVar11 == 0x802c) {
                            *(arg1 + 0x28) = 0;
                            goto code_r0x0011ff14;
                        }
                    }
                    uVar1 = *puVar17[0xc];
                    if (uVar1 == 0x1f) {
                        uVar11 = *(puVar17[0xc] + 1) + 0x7f | 0x8000;
                    }
                    else {
                        uVar11 = uVar1 | 0x8000;
                        if (uVar1 < '\0') {
                            uVar11 = CONCAT11(uVar1,*(puVar17[0xc] + 1));
                        }
                    }
                    puVar17[5] = uVar11;
                    if ((puVar17[2] == 0x8309) || (uVar11 = puVar17[10], (puVar17[5] & 0x4000) == 0)) {
                        bVar5 = true;
                        arg2 = puVar17[0xc];
                        iVar6 = func_0x0011f978(arg1,iVar18 + puVar17[8],puVar17[7],puVar17[0xb]);
                        puVar17[8] = puVar17[8] + iVar6;
                        goto code_r0x0011fd7c;
                    }
                }
            }
            else {
code_r0x0011fd7c:
                uVar11 = puVar17[10];
            }
            iVar6 = *(arg1 + 0x24);
            if (!bVar5) {
                uVar11 = 1;
            }
            puVar17[10] = uVar11;
            if (iVar6 == 0) {
                iVar14 = iVar18 + puVar17[8];
            }
            else {
                iVar14 = iVar18 + puVar17[8];
                func_0x0011f208(arg1,iVar14);
            }
            if ((*(iVar12 + 5) & 0x10) == 0) goto code_r0x0011fae8;
            if (puVar17[0xb] == 0x8020) {
                uVar1 = *arg2;
                iVar18 = arg2;
                if (uVar1 == 0x1f) {
                    puVar7 = arg2 + 1;
                    arg2 = iVar18 + 2;
                    uVar11 = *puVar7 + 0x7f | 0x8000;
                }
                else if (uVar1 < '\0') {
                    puVar7 = arg2 + 1;
                    arg2 = iVar18 + 2;
                    uVar11 = CONCAT11(uVar1,*puVar7);
                }
                else {
                    uVar11 = uVar1 | 0x8000;
                    arg2 = iVar18 + 1;
                }
                puVar17[6] = uVar11;
                goto code_r0x0011fae8;
            }
            iVar3 = *(iVar12 + 0xe);
            goto code_r0x0011faec;
        }
code_r0x0011ff10:
        *(arg1 + 0x28) = 0;
code_r0x0011ff14:
        iVar19 = iVar18 + uVar9;
        if (puVar17[10] != 0) {
            puVar17[9] = puVar17[9] | 2;
        }
    } while( true );
    uVar11 = *arg2;
    goto code_r0x0011fa68;
}
