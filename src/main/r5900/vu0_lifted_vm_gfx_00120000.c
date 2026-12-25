/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_vm_gfx_00120000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x001263b8
/* Lifted from PS2Recomp (sub_001263B8_0x1263b8.cpp, range 0x1263b8 - 0x1263f0) */
void sub_001263B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1263b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1263bc: 0x2484ffff  addiu       $a0, $a0, -0x1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 4294967295));
    // 0x1263c0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x1263c4: 0x2c840002  sltiu       $a0, $a0, 0x2
    mgs3_set_u64(ctx, 4, ((u64)mgs3_get_u64(ctx, 4) < (u64)(s64)(s32)2) ? 1 : 0);
    // 0x1263c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1263c8 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1263c8) {
            goto label_1263d8;
        }
    }
    // 0x1263d0: 0xc049884  jal         func_126210
    mgs3_set_u32(ctx, 31, 0x1263D8u);
    mgs3_call_addr(ctx, 0x126210u);
label_1263d8:
    // 0x1263d8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1263dc: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1263e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1263e4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1263e8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1263ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x001263f0
/* Lifted from PS2Recomp (sub_001263F0_0x1263f0.cpp, range 0x1263f0 - 0x1264a8) */
void sub_001263F0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1263f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1263f4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1263f8: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x1263fc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1263fc = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 0));
        // 0x126400: 0x3c101200  lui         $s0, 0x1200 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)((u32)4608 << 16));
        if (branch_taken_0x1263fc) {
            goto label_126420;
        }
    }
    // 0x126404: 0x36101000  ori         $s0, $s0, 0x1000
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) | (u64)(u16)4096);
    // 0x126408: 0xde0f0000  ld          $t7, 0x0($s0)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x12640c: 0xf783c  dsll32      $t7, $t7, 0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << (32 + 0));
    // 0x126410: 0xf783f  dsra32      $t7, $t7, 0
    mgs3_set_s64(ctx, 15, mgs3_get_s64(ctx, 15) >> (32 + 0));
    // 0x126414: 0x31ef0002  andi        $t7, $t7, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)2);
    // 0x126418: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x126418 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12641c: 0x3c0d001d  lui         $t5, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)29 << 16));
        if (branch_taken_0x126418) {
            goto label_12643c;
        }
    }
label_126420:
    // 0x126420: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x126424: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x126428: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_12642c:
    // 0x12642c: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x126430: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x126434: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x126438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12643c:
    // 0x12643c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x126440: 0x8dae6878  lw          $t6, 0x6878($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 26744)));
    // 0x126444: 0x8dec686c  lw          $t4, 0x686C($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x1D686Cu));
    // 0x126448: 0x25ceffff  addiu       $t6, $t6, -0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967295));
    // 0x12644c: 0x240f0002  addiu       $t7, $zero, 0x2
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x126450: 0xadae6878  sw          $t6, 0x6878($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 26744), mgs3_get_u32(ctx, 14));
    // 0x126454: 0xfe0f0000  sd          $t7, 0x0($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u64(ctx, 15));
    // 0x126458: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x126458 = (mgs3_get_u64(ctx, 12) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x126458) {
            goto label_126488;
        }
    }
    // 0x126460: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x126460 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x126460) {
            goto label_126488;
        }
    }
    // 0x126468: 0xc04982e  jal         func_1260B8
    mgs3_set_u32(ctx, 31, 0x126470u);
    mgs3_call_addr(ctx, 0x1260B8u);
label_126470:
    // 0x126470: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x126474: 0xfe0f0000  sd          $t7, 0x0($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u64(ctx, 15));
label_126478:
    // 0x126478: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x12647c: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x126480: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x126480 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x126484: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x126480) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12642c;
        }
    }
label_126488:
    // 0x126488: 0xc049872  jal         func_1261C8
    mgs3_set_u32(ctx, 31, 0x126490u);
    mgs3_call_addr(ctx, 0x1261C8u);
label_126490:
    // 0x126490: 0x3c0f1200  lui         $t7, 0x1200
    mgs3_set_s32(ctx, 15, (s32)((u32)4608 << 16));
    // 0x126494: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x126498: 0x35ef1000  ori         $t7, $t7, 0x1000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)4096);
    // 0x12649c: 0xfdee0000  sd          $t6, 0x0($t7)
    /* runtime call */
    // 0x1264a0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    {
        const int branch_taken_0x1264a0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1264a0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126478;
        }
    }
}

// @addr 0x00126660
/* Lifted from PS2Recomp (sub_00126660_0x126660.cpp, range 0x126660 - 0x126718) */
void sub_00126660(mgs3_r5900_ctx_t *ctx)
{
    // 0x126660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x126664: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x126668: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x126670u);
    mgs3_call_addr(ctx, 0x1998D8u);
label_126670:
    // 0x126670: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x126674: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x126678: 0x35ef9000  ori         $t7, $t7, 0x9000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)36864);
    // 0x12667c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x126680: 0xaded0000  sw          $t5, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 13));
    // 0x126684: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x126688: 0x3c0f1200  lui         $t7, 0x1200
    mgs3_set_s32(ctx, 15, (s32)((u32)4608 << 16));
    // 0x12668c: 0x35ce3c00  ori         $t6, $t6, 0x3C00
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)15360);
    // 0x126690: 0x35ef1040  ori         $t7, $t7, 0x1040
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)4160);
    // 0x126694: 0xadc00000  sw          $zero, 0x0($t6)
    /* runtime call */ // MMIO: 0x10003c00
    // 0x126698: 0xfde00000  sd          $zero, 0x0($t7)
    /* runtime call */
    // 0x12669c: 0xc0611de  jal         func_184778
    mgs3_set_u32(ctx, 31, 0x1266A4u);
    mgs3_call_addr(ctx, 0x184778u);
label_1266a4:
    // 0x1266a4: 0xc060f3c  jal         func_183CF0
    mgs3_set_u32(ctx, 31, 0x1266ACu);
    mgs3_call_addr(ctx, 0x183CF0u);
label_1266ac:
    // 0x1266ac: 0xc061064  jal         func_184190
    mgs3_set_u32(ctx, 31, 0x1266B4u);
    mgs3_call_addr(ctx, 0x184190u);
label_1266b4:
    // 0x1266b4: 0x3c0e1200  lui         $t6, 0x1200
    mgs3_set_s32(ctx, 14, (s32)((u32)4608 << 16));
    // 0x1266b8: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1266bc: 0x35ce1000  ori         $t6, $t6, 0x1000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)4096);
    // 0x1266c0: 0x24040001  addiu       $a0, $zero, 0x1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1266c4: 0xfdcf0000  sd          $t7, 0x0($t6)
    /* runtime call */
    // 0x1266c8: 0x240f0002  addiu       $t7, $zero, 0x2
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x1266cc: 0xfdcf0000  sd          $t7, 0x0($t6)
    /* runtime call */
    // 0x1266d0: 0xc06450e  jal         func_191438
    mgs3_set_u32(ctx, 31, 0x1266D8u);
    mgs3_call_addr(ctx, 0x191438u);
label_1266d8:
    // 0x1266d8: 0xc05d720  jal         func_175C80
    mgs3_set_u32(ctx, 31, 0x1266E0u);
    // 0x1266dc: 0x2404fdff  addiu       $a0, $zero, -0x201 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294966783));
    mgs3_call_addr(ctx, 0x175C80u);
label_1266e0:
    // 0x1266e0: 0xc0644da  jal         func_191368
    mgs3_set_u32(ctx, 31, 0x1266E8u);
    // 0x1266e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x191368u);
label_1266e8:
    // 0x1266e8: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1266ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1266f0: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x1266f4: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x1266f8: 0xaded6868  sw          $t5, 0x6868($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 13)); ps2TraceGuestWrite(0x1D6868u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D6868u, _value); } while (0);
    // 0x1266fc: 0xadc0686c  sw          $zero, 0x686C($t6)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 0)); ps2TraceGuestWrite(0x1D686Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D686Cu, _value); } while (0);
    // 0x126700: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x126704: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x126708: 0xade06874  sw          $zero, 0x6874($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 0)); ps2TraceGuestWrite(0x1D6874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D6874u, _value); } while (0);
    // 0x12670c: 0x0  nop
    // NOP
    // 0x126710: 0x806664a  j           func_199928
    // 0x126714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00199928_0x199928(ctx, runtime); return;
}

// @addr 0x00128768
/* Lifted from PS2Recomp (sub_00128768_0x128768.cpp, range 0x128768 - 0x128bc8) */
void sub_00128768(mgs3_r5900_ctx_t *ctx)
{
    // 0x128768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x12876c: 0x46006086  mov.s       $f2, $f12
    ctx->f[2] = FPU_MOV_S(ctx->f[12]);
    // 0x128770: 0xe7b9004c  swc1        $f25, 0x4C($sp)
    { f32 f = ctx->f[25]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), bits); }
    // 0x128774: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128778: 0xe7b80048  swc1        $f24, 0x48($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x12877c: 0x24ae0040  addiu       $t6, $a1, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x128780: 0x46007646  mov.s       $f25, $f14
    ctx->f[25] = FPU_MOV_S(ctx->f[14]);
    // 0x128784: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x128788: 0x46006e06  mov.s       $f24, $f13
    ctx->f[24] = FPU_MOV_S(ctx->f[13]);
    // 0x12878c: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x128790: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x128794: 0x80982d  daddu       $s3, $a0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128798: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x12879c: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x1287a0: 0xe7b70044  swc1        $f23, 0x44($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x1287a4: 0xe7b60040  swc1        $f22, 0x40($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x1287a8: 0xe7b5003c  swc1        $f21, 0x3C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x1287ac: 0xe7b40038  swc1        $f20, 0x38($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
label_1287b0:
    // 0x1287b0: 0x68aa0007  ldl         $t2, 0x7($a1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 5), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1287b4: 0x6caa0000  ldr         $t2, 0x0($a1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 5), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1287b8: 0x68ab000f  ldl         $t3, 0xF($a1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 5), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 11, (mgs3_get_u64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1287bc: 0x6cab0008  ldr         $t3, 0x8($a1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 5), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 11, (mgs3_get_u64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1287c0: 0xb1ea0007  sdl         $t2, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1287c4: 0xb5ea0000  sdr         $t2, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1287c8: 0xb1eb000f  sdl         $t3, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 11); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1287cc: 0xb5eb0008  sdr         $t3, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 11); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1287d0: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x1287d4: 0x14aefff6  bne         $a1, $t6, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x1287d4 = (mgs3_get_u64(ctx, 5) != mgs3_get_u64(ctx, 14));
        // 0x1287d8: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
        if (branch_taken_0x1287d4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1287b0;
        }
    }
    // 0x1287dc: 0xc66e0320  lwc1        $f14, 0x320($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 800)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1287e0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1287e4: 0x25ef5d48  addiu       $t7, $t7, 0x5D48
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23880));
    // 0x1287e8: 0xc6610324  lwc1        $f1, 0x324($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 804)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1287ec: 0x468073a0  cvt.s.w     $f14, $f14
    { s32 tmp; memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1287f0: 0x3c0a0020  lui         $t2, 0x20
    mgs3_set_s32(ctx, 10, (s32)((u32)32 << 16));
    // 0x1287f4: 0xc5f50000  lwc1        $f21, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205D48u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1287f8: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x1287fc: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x128800: 0x254a5d4c  addiu       $t2, $t2, 0x5D4C
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 23884));
    // 0x128804: 0x256b5d50  addiu       $t3, $t3, 0x5D50
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 23888));
    // 0x128808: 0xc5540000  lwc1        $f20, 0x0($t2)
    { u32 bits = mgs3_r32(ctx, 0x205D4Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12880c: 0x46157382  mul.s       $f14, $f14, $f21
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[21]);
    // 0x128810: 0x26720080  addiu       $s2, $s3, 0x80
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 128));
    // 0x128814: 0xc5760000  lwc1        $f22, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x205D50u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x128818: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12881c: 0xc6600334  lwc1        $f0, 0x334($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 820)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128820: 0x26710180  addiu       $s1, $s3, 0x180
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 384));
    // 0x128824: 0xe6620338  swc1        $f2, 0x338($s3)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 824), bits); }
    // 0x128828: 0x26700040  addiu       $s0, $s3, 0x40
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 64));
    // 0x12882c: 0x0  nop
    // NOP
    // 0x128830: 0x0  nop
    // NOP
    // 0x128834: 0x46017383  div.s       $f14, $f14, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = FPU_DIV_S(ctx->f[14], ctx->f[1]); }
    // 0x128838: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x12883c: 0x46001306  mov.s       $f12, $f2
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x128840: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x128844: 0x4600c3c6  mov.s       $f15, $f24
    ctx->f[15] = FPU_MOV_S(ctx->f[24]);
    // 0x128848: 0x4600cc06  mov.s       $f16, $f25
    ctx->f[16] = FPU_MOV_S(ctx->f[25]);
    // 0x12884c: 0x4600b446  mov.s       $f17, $f22
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x128850: 0x4600a486  mov.s       $f18, $f20
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x128854: 0xc6730330  lwc1        $f19, 0x330($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 816)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x128858: 0xc051e0e  jal         func_147838
    mgs3_set_u32(ctx, 31, 0x128860u);
    // 0x12885c: 0x4480b800  mtc1        $zero, $f23 (Delay Slot)
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    mgs3_call_addr(ctx, 0x147838u);
label_128860:
    // 0x128860: 0xc66e0320  lwc1        $f14, 0x320($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 800)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x128864: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x128868: 0xc6620324  lwc1        $f2, 0x324($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 804)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12886c: 0x258c5d54  addiu       $t4, $t4, 0x5D54
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 23892));
    // 0x128870: 0x468073a0  cvt.s.w     $f14, $f14
    { s32 tmp; memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x128874: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128878: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x12887c: 0xc6610334  lwc1        $f1, 0x334($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 820)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128880: 0xc6730330  lwc1        $f19, 0x330($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 816)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x128884: 0x46157382  mul.s       $f14, $f14, $f21
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[21]);
    // 0x128888: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, 0x205D54u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12888c: 0x46170840  add.s       $f1, $f1, $f23
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[23]);
    // 0x128890: 0xc66c0338  lwc1        $f12, 0x338($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 824)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128894: 0x0  nop
    // NOP
    // 0x128898: 0x0  nop
    // NOP
    // 0x12889c: 0x46027383  div.s       $f14, $f14, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = FPU_DIV_S(ctx->f[14], ctx->f[2]); }
    // 0x1288a0: 0x4600c3c6  mov.s       $f15, $f24
    ctx->f[15] = FPU_MOV_S(ctx->f[24]);
    // 0x1288a4: 0x4600cc06  mov.s       $f16, $f25
    ctx->f[16] = FPU_MOV_S(ctx->f[25]);
    // 0x1288a8: 0x46009cc0  add.s       $f19, $f19, $f0
    ctx->f[19] = FPU_ADD_S(ctx->f[19], ctx->f[0]);
    // 0x1288ac: 0x4600b446  mov.s       $f17, $f22
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x1288b0: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1288b4: 0x4600a486  mov.s       $f18, $f20
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x1288b8: 0xc051e0e  jal         func_147838
    mgs3_set_u32(ctx, 31, 0x1288C0u);
    // 0x1288bc: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    mgs3_call_addr(ctx, 0x147838u);
label_1288c0:
    // 0x1288c0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1288c4: 0xc05e644  jal         func_179910
    mgs3_set_u32(ctx, 31, 0x1288CCu);
    // 0x1288c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x179910u);
label_1288cc:
    // 0x1288cc: 0x266e00c0  addiu       $t6, $s3, 0xC0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 192));
    // 0x1288d0: 0xda480000  lqc2        $vf8, 0x0($s2)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x1288d4: 0xda490010  lqc2        $vf9, 0x10($s2)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16)));
    // 0x1288d8: 0xda4a0020  lqc2        $vf10, 0x20($s2)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32)));
    // 0x1288dc: 0xda4b0030  lqc2        $vf11, 0x30($s2)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48)));
    // 0x1288e0: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x1288e4: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x1288e8: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x1288ec: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x1288f0: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1288f4: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1288f8: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1288fc: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x128900: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128904: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128908: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12890c: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x128910: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x128914: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128918: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12891c: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128920: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x128924: 0xf9c20010  sqc2        $vf2, 0x10($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x128928: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12892c: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128930: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128934: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x128938: 0xf9c10020  sqc2        $vf1, 0x20($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12893c: 0xf9c20030  sqc2        $vf2, 0x30($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x128940: 0x266f01c0  addiu       $t7, $s3, 0x1C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 448));
    // 0x128944: 0xda280000  lqc2        $vf8, 0x0($s1)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x128948: 0xda290010  lqc2        $vf9, 0x10($s1)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x12894c: 0xda2a0020  lqc2        $vf10, 0x20($s1)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)));
    // 0x128950: 0xda2b0030  lqc2        $vf11, 0x30($s1)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48)));
    // 0x128954: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x128958: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x12895c: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x128960: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x128964: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128968: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12896c: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128970: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x128974: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128978: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12897c: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128980: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x128984: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x128988: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12898c: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128990: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x128994: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x128998: 0xf9e20010  sqc2        $vf2, 0x10($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x12899c: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1289a0: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1289a4: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1289a8: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1289ac: 0xf9e10020  sqc2        $vf1, 0x20($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x1289b0: 0xf9e20030  sqc2        $vf2, 0x30($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x1289b4: 0xc5c1000c  lwc1        $f1, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1289b8: 0x266f0280  addiu       $t7, $s3, 0x280
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 640));
    // 0x1289bc: 0xc66300c0  lwc1        $f3, 0xC0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1289c0: 0x240d0005  addiu       $t5, $zero, 0x5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5));
    // 0x1289c4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1289c8: 0xe6610280  swc1        $f1, 0x280($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 640), bits); }
    // 0x1289cc: 0xc5c10010  lwc1        $f1, 0x10($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1289d0: 0xc5c0001c  lwc1        $f0, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1289d4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1289d8: 0xe6600284  swc1        $f0, 0x284($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 644), bits); }
    // 0x1289dc: 0xc5c00020  lwc1        $f0, 0x20($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1289e0: 0xc5c1002c  lwc1        $f1, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1289e4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1289e8: 0xe6610288  swc1        $f1, 0x288($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 648), bits); }
    // 0x1289ec: 0xc5c00030  lwc1        $f0, 0x30($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1289f0: 0xc5c2003c  lwc1        $f2, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1289f4: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1289f8: 0xe662028c  swc1        $f2, 0x28C($s3)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 652), bits); }
    // 0x1289fc: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a00: 0x46030000  add.s       $f0, $f0, $f3
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x128a04: 0xe6600290  swc1        $f0, 0x290($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 656), bits); }
    // 0x128a08: 0xc5c00010  lwc1        $f0, 0x10($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a0c: 0xc5c1001c  lwc1        $f1, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a10: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128a14: 0xe6610294  swc1        $f1, 0x294($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 660), bits); }
    // 0x128a18: 0xc5c10020  lwc1        $f1, 0x20($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a1c: 0xc5c0002c  lwc1        $f0, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128a24: 0xe6600298  swc1        $f0, 0x298($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 664), bits); }
    // 0x128a28: 0xc5c00030  lwc1        $f0, 0x30($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a2c: 0xc5c1003c  lwc1        $f1, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a30: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128a34: 0xe661029c  swc1        $f1, 0x29C($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 668), bits); }
    // 0x128a38: 0xc5c10004  lwc1        $f1, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a3c: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128a44: 0xe66002a0  swc1        $f0, 0x2A0($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 672), bits); }
    // 0x128a48: 0xc5c00014  lwc1        $f0, 0x14($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a4c: 0xc5c1001c  lwc1        $f1, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a50: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128a54: 0xe66102a4  swc1        $f1, 0x2A4($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 676), bits); }
    // 0x128a58: 0xc5c10024  lwc1        $f1, 0x24($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a5c: 0xc5c0002c  lwc1        $f0, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128a64: 0xe66002a8  swc1        $f0, 0x2A8($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 680), bits); }
    // 0x128a68: 0xc5c00034  lwc1        $f0, 0x34($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a6c: 0xc5c1003c  lwc1        $f1, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a70: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128a74: 0xe66102ac  swc1        $f1, 0x2AC($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 684), bits); }
    // 0x128a78: 0xc5c10004  lwc1        $f1, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a7c: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x128a84: 0xe66002b0  swc1        $f0, 0x2B0($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 688), bits); }
    // 0x128a88: 0xc5c00014  lwc1        $f0, 0x14($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a8c: 0xc5c1001c  lwc1        $f1, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a90: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128a94: 0xe66102b4  swc1        $f1, 0x2B4($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 692), bits); }
    // 0x128a98: 0xc5c10024  lwc1        $f1, 0x24($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128a9c: 0xc5c0002c  lwc1        $f0, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128aa0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x128aa4: 0xe66002b8  swc1        $f0, 0x2B8($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 696), bits); }
    // 0x128aa8: 0xc5c00034  lwc1        $f0, 0x34($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128aac: 0xc5c1003c  lwc1        $f1, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128ab0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128ab4: 0xe66102bc  swc1        $f1, 0x2BC($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 700), bits); }
    // 0x128ab8: 0xc5c10008  lwc1        $f1, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128abc: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ac0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x128ac4: 0xe66002c0  swc1        $f0, 0x2C0($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 704), bits); }
    // 0x128ac8: 0xc5c00018  lwc1        $f0, 0x18($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128acc: 0xc5c1001c  lwc1        $f1, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128ad0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128ad4: 0xe66102c4  swc1        $f1, 0x2C4($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 708), bits); }
    // 0x128ad8: 0xc5c10028  lwc1        $f1, 0x28($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128adc: 0xc5c0002c  lwc1        $f0, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ae0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x128ae4: 0xe66002c8  swc1        $f0, 0x2C8($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 712), bits); }
    // 0x128ae8: 0xc5c00038  lwc1        $f0, 0x38($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128aec: 0xc5c1003c  lwc1        $f1, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128af0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128af4: 0xe66102cc  swc1        $f1, 0x2CC($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 716), bits); }
    // 0x128af8: 0xc5c10008  lwc1        $f1, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128afc: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128b04: 0xe66002d0  swc1        $f0, 0x2D0($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 720), bits); }
    // 0x128b08: 0xc5c00018  lwc1        $f0, 0x18($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b0c: 0xc5c1001c  lwc1        $f1, 0x1C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128b10: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128b14: 0xe66102d4  swc1        $f1, 0x2D4($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 724), bits); }
    // 0x128b18: 0xc5c10028  lwc1        $f1, 0x28($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128b1c: 0xc5c0002c  lwc1        $f0, 0x2C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b20: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128b24: 0xe66002d8  swc1        $f0, 0x2D8($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 728), bits); }
    // 0x128b28: 0xc5c10038  lwc1        $f1, 0x38($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128b2c: 0xc5c0003c  lwc1        $f0, 0x3C($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b30: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x128b34: 0xe66002dc  swc1        $f0, 0x2DC($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 732), bits); }
label_128b38:
    // 0x128b38: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128b3c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128b40: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x128b44: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x128b48: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x128b4c: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x128b50: 0x46170032  c.eq.s      $f0, $f23
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128b54: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x128b54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128b54) {
            goto label_128bb8;
        }
    }
    // 0x128b5c: 0x4600a016  rsqrt.s     $f0, $f20, $f0
    ctx->f[0] = FPU_RSQRT_S(ctx->f[20], ctx->f[0]);
    // 0x128b60: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x128b64: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x128b68: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x128b6c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x128b70: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x128b74: 0x25adffff  addiu       $t5, $t5, -0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967295));
label_128b78:
    // 0x128b78: 0x5a1ffef  bgez        $t5, . + 4 + (-0x11 << 2)
    {
        const int branch_taken_0x128b78 = (mgs3_get_s64(ctx, 13) >= 0);
        // 0x128b7c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
        if (branch_taken_0x128b78) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128b38;
        }
    }
    // 0x128b80: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x128b84: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x128b88: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x128b8c: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x128b90: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x128b94: 0xc7b9004c  lwc1        $f25, 0x4C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x128b98: 0xc7b80048  lwc1        $f24, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x128b9c: 0xc7b70044  lwc1        $f23, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x128ba0: 0xc7b60040  lwc1        $f22, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x128ba4: 0xc7b5003c  lwc1        $f21, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x128ba8: 0xc7b40038  lwc1        $f20, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128bac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x128bb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x128bb4: 0x0  nop
    // NOP
label_128bb8:
    // 0x128bb8: 0xf9e00000  sqc2        $vf0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x128bbc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x128bbc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x128bc0: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967295));
        if (branch_taken_0x128bbc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128b78;
        }
    }
    // 0x128bc4: 0x0  nop
    // NOP
}

// @addr 0x00128bc8
/* Lifted from PS2Recomp (sub_00128BC8_0x128bc8.cpp, range 0x128bc8 - 0x128be8) */
void sub_00128BC8(mgs3_r5900_ctx_t *ctx)
{
    // 0x128bc8: 0x44806800  mtc1        $zero, $f13
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x128bcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x128bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x128bd4: 0x46006b86  mov.s       $f14, $f13
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x128bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x128bdc: 0x804a1da  j           func_128768
    // 0x128be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00128768_0x128768(ctx, runtime); return;
    // 0x128be4: 0x0  nop
    // NOP
}

// @addr 0x00128e08
/* Lifted from PS2Recomp (sub_00128E08_0x128e08.cpp, range 0x128e08 - 0x129070) */
void sub_00128E08(mgs3_r5900_ctx_t *ctx)
{
    // 0x128e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x128e0c: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128e10: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x128e14: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x128e18: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x128e1c: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128e20: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128e24: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x128e28: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128e2c: 0xc049a9e  jal         func_126A78
    mgs3_set_u32(ctx, 31, 0x128E34u);
    // 0x128e30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x126A78u);
label_128e34:
    // 0x128e34: 0x3c127000  lui         $s2, 0x7000
    mgs3_set_s32(ctx, 18, (s32)((u32)28672 << 16));
    // 0x128e38: 0x202d  daddu       $a0, $zero, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x128e3c: 0xc0642a8  jal         func_190AA0
    mgs3_set_u32(ctx, 31, 0x128E44u);
    // 0x128e40: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)SLL32(mgs3_get_u32(ctx, 16), 2));
    mgs3_call_addr(ctx, 0x190AA0u);
label_128e44:
    // 0x128e44: 0x2118021  addu        $s0, $s0, $s1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 17)));
    // 0x128e48: 0x3c0f5000  lui         $t7, 0x5000
    mgs3_set_s32(ctx, 15, (s32)((u32)20480 << 16));
    // 0x128e4c: 0xae40000c  sw          $zero, 0xC($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 12), mgs3_get_u32(ctx, 0));
    // 0x128e50: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
    // 0x128e54: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x128e58: 0x3c0d5000  lui         $t5, 0x5000
    mgs3_set_s32(ctx, 13, (s32)((u32)20480 << 16));
    // 0x128e5c: 0xae400018  sw          $zero, 0x18($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 24), mgs3_get_u32(ctx, 0));
    // 0x128e60: 0x35ce0007  ori         $t6, $t6, 0x7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)7);
    // 0x128e64: 0x8e080398  lw          $t0, 0x398($s0)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 920)));
    // 0x128e68: 0x35ad0007  ori         $t5, $t5, 0x7
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)7);
    // 0x128e6c: 0xae4e0010  sw          $t6, 0x10($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16), mgs3_get_u32(ctx, 14));
    // 0x128e70: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x128e74: 0xae4d001c  sw          $t5, 0x1C($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 28), mgs3_get_u32(ctx, 13));
    // 0x128e78: 0xae4f0008  sw          $t7, 0x8($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8), mgs3_get_u32(ctx, 15));
    // 0x128e7c: 0x240b0800  addiu       $t3, $zero, 0x800
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2048));
    // 0x128e80: 0x34098000  ori         $t1, $zero, 0x8000
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 0) | (u64)(u16)32768);
    // 0x128e84: 0xae480004  sw          $t0, 0x4($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4), mgs3_get_u32(ctx, 8));
    // 0x128e88: 0x8e2f0324  lw          $t7, 0x324($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 804)));
    // 0x128e8c: 0x24070047  addiu       $a3, $zero, 0x47
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 71));
    // 0x128e90: 0x8e2d0320  lw          $t5, 0x320($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 800)));
    // 0x128e94: 0x24060004  addiu       $a2, $zero, 0x4
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x128e98: 0xf67c2  srl         $t4, $t7, 31
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 15), 31));
    // 0x128e9c: 0x9e250340  lwu         $a1, 0x340($s1)
    SET_GPR_ZE32(ctx, 5, mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 832)));
    // 0x128ea0: 0x1ec7821  addu        $t7, $t7, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 12)));
    // 0x128ea4: 0xfe460078  sd          $a2, 0x78($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120), mgs3_get_u64(ctx, 6));
    // 0x128ea8: 0xd77c2  srl         $t6, $t5, 31
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 13), 31));
    // 0x128eac: 0xfe450050  sd          $a1, 0x50($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 80), mgs3_get_u64(ctx, 5));
    // 0x128eb0: 0x1ae6821  addu        $t5, $t5, $t6
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
    // 0x128eb4: 0xfe470088  sd          $a3, 0x88($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 136), mgs3_get_u64(ctx, 7));
    // 0x128eb8: 0xf7843  sra         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 1));
    // 0x128ebc: 0xfe470038  sd          $a3, 0x38($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 56), mgs3_get_u64(ctx, 7));
    // 0x128ec0: 0x16f7023  subu        $t6, $t3, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 15)));
    // 0x128ec4: 0xfe400048  sd          $zero, 0x48($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 72), mgs3_get_u64(ctx, 0));
    // 0x128ec8: 0xd6843  sra         $t5, $t5, 1
    mgs3_set_s32(ctx, 13, SRA32(mgs3_get_s32(ctx, 13), 1));
    // 0x128ecc: 0xfe460068  sd          $a2, 0x68($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 104), mgs3_get_u64(ctx, 6));
    // 0x128ed0: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x128ed4: 0xd6100  sll         $t4, $t5, 4
    mgs3_set_s32(ctx, 12, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
    // 0x128ed8: 0x1e97821  addu        $t7, $t7, $t1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 9)));
    // 0x128edc: 0x1896021  addu        $t4, $t4, $t1
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 9)));
    // 0x128ee0: 0xf7c38  dsll        $t7, $t7, 16
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << 16);
    // 0x128ee4: 0xe7100  sll         $t6, $t6, 4
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 4));
    // 0x128ee8: 0x18f6025  or          $t4, $t4, $t7
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | mgs3_get_u64(ctx, 15));
    // 0x128eec: 0xe5438  dsll        $t2, $t6, 16
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 14) << 16);
    // 0x128ef0: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x128ef4: 0x8e2e033c  lw          $t6, 0x33C($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 828)));
    // 0x128ef8: 0xf7f3c  dsll32      $t7, $t7, 28
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << (32 + 28));
    // 0x128efc: 0xfe4c0070  sd          $t4, 0x70($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 112), mgs3_get_u64(ctx, 12));
    // 0x128f00: 0x35ef8006  ori         $t7, $t7, 0x8006
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32774);
    // 0x128f04: 0x16d5823  subu        $t3, $t3, $t5
    mgs3_set_s32(ctx, 11, (s32)mgs3_sub32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 13)));
    // 0x128f08: 0xfe4f0020  sd          $t7, 0x20($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32), mgs3_get_u64(ctx, 15));
    // 0x128f0c: 0xb5900  sll         $t3, $t3, 4
    mgs3_set_s32(ctx, 11, (s32)SLL32(mgs3_get_u32(ctx, 11), 4));
    // 0x128f10: 0x31cd0006  andi        $t5, $t6, 0x6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 14) & (u64)(u16)6);
    // 0x128f14: 0x16a5025  or          $t2, $t3, $t2
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 11) | mgs3_get_u64(ctx, 10));
    // 0x128f18: 0x240f000e  addiu       $t7, $zero, 0xE
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14));
    // 0x128f1c: 0xfe4a0060  sd          $t2, 0x60($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 96), mgs3_get_u64(ctx, 10));
    // 0x128f20: 0xfe4f0028  sd          $t7, 0x28($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 40), mgs3_get_u64(ctx, 15));
    // 0x128f24: 0x240e0006  addiu       $t6, $zero, 0x6
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x128f28: 0xfe4e0040  sd          $t6, 0x40($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 64), mgs3_get_u64(ctx, 14));
    // 0x128f2c: 0x3c0f0003  lui         $t7, 0x3
    mgs3_set_s32(ctx, 15, (s32)((u32)3 << 16));
    // 0x128f30: 0xfe4f0030  sd          $t7, 0x30($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48), mgs3_get_u64(ctx, 15));
    // 0x128f34: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x128f38: 0xfe4f0058  sd          $t7, 0x58($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 88), mgs3_get_u64(ctx, 15));
    // 0x128f3c: 0x3c0f0005  lui         $t7, 0x5
    mgs3_set_s32(ctx, 15, (s32)((u32)5 << 16));
    // 0x128f40: 0x35ef140b  ori         $t7, $t7, 0x140B
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)5131);
    // 0x128f44: 0xfe4f0080  sd          $t7, 0x80($s2)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 128), mgs3_get_u64(ctx, 15));
    // 0x128f48: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x128f4c: 0x11af0044  beq         $t5, $t7, . + 4 + (0x44 << 2)
    {
        const int branch_taken_0x128f4c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x128f50: 0x3c0b7000  lui         $t3, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
        if (branch_taken_0x128f4c) {
            goto label_129060;
        }
    }
    // 0x128f54: 0x29af0005  slti        $t7, $t5, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 13) < (s64)(s32)5) ? 1 : 0);
    // 0x128f58: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x128f58 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x128f5c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x128f58) {
            goto label_129048;
        }
    }
    // 0x128f60: 0x11af0036  beq         $t5, $t7, . + 4 + (0x36 << 2)
    {
        const int branch_taken_0x128f60 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x128f64: 0x3c0f0003  lui         $t7, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)3 << 16));
        if (branch_taken_0x128f60) {
            goto label_12903c;
        }
    }
    // 0x128f68: 0xdd6e0070  ld          $t6, 0x70($t3)
    mgs3_set_u64(ctx, 14, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 112)));
label_128f6c:
    // 0x128f6c: 0x3c0f0003  lui         $t7, 0x3
    mgs3_set_s32(ctx, 15, (s32)((u32)3 << 16));
    // 0x128f70: 0x35ef0002  ori         $t7, $t7, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)2);
    // 0x128f74: 0xfd6f0030  sd          $t7, 0x30($t3)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 48), mgs3_get_u64(ctx, 15));
    // 0x128f78: 0xfd6e0060  sd          $t6, 0x60($t3)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 96), mgs3_get_u64(ctx, 14));
label_128f7c:
    // 0x128f7c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x128f80: 0x240e0100  addiu       $t6, $zero, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x128f84: 0x35efe010  ori         $t7, $t7, 0xE010
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57360);
    // 0x128f88: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x128f8c: 0xadee0000  sw          $t6, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x128f90: 0x35add010  ori         $t5, $t5, 0xD010
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53264);
    // 0x128f94: 0x3c0b1000  lui         $t3, 0x1000
    mgs3_set_s32(ctx, 11, (s32)((u32)4096 << 16));
    // 0x128f98: 0x240c0100  addiu       $t4, $zero, 0x100
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x128f9c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x128fa0: 0x356bd020  ori         $t3, $t3, 0xD020
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)53280);
    // 0x128fa4: 0x8deebe10  lw          $t6, -0x41F0($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x128fa8: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x128fac: 0xadae0000  sw          $t6, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x128fb0: 0x35efd080  ori         $t7, $t7, 0xD080
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53376);
    // 0x128fb4: 0xadf20000  sw          $s2, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x128fb8: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x128fbc: 0x35ced000  ori         $t6, $t6, 0xD000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53248);
    // 0x128fc0: 0x240f0009  addiu       $t7, $zero, 0x9
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 9));
    // 0x128fc4: 0xad6f0000  sw          $t7, 0x0($t3)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x128fc8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x128fcc: 0xadcc0000  sw          $t4, 0x0($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_u32(ctx, 12));
    // 0x128fd0: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x128fd4: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x128fd8: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x128fdc: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x128fe0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x128fe4: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x128fe8: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x128fec: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_128ff0:
    // 0x128ff0: 0x0  nop
    // NOP
    // 0x128ff4: 0x0  nop
    // NOP
    // 0x128ff8: 0x0  nop
    // NOP
    // 0x128ffc: 0x0  nop
    // NOP
    // 0x129000: 0x0  nop
    // NOP
    // 0x129004: 0x0  nop
    // NOP
    // 0x129008: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x129008 = (false);
        if (branch_taken_0x129008) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ff0;
        }
    }
    // 0x129010: 0x0  nop
    // NOP
    // 0x129014: 0x3c0e0026  lui         $t6, 0x26
    mgs3_set_s32(ctx, 14, (s32)((u32)38 << 16));
    // 0x129018: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12901c: 0x8dcfbe10  lw          $t7, -0x41F0($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x129020: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x129024: 0x25ef0090  addiu       $t7, $t7, 0x90
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 144));
    // 0x129028: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x12902c: 0xadcfbe10  sw          $t7, -0x41F0($t6)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 15)); ps2TraceGuestWrite(0x25BE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25BE10u, _value); } while (0);
    // 0x129030: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x129034: 0x8049ab0  j           func_126AC0
    // 0x129038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    sub_00126AC0_0x126ac0(ctx, runtime); return;
label_12903c:
    // 0x12903c: 0x35ef1001  ori         $t7, $t7, 0x1001
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)4097);
label_129040:
    // 0x129040: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    {
        const int branch_taken_0x129040 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129044: 0xfe4f0030  sd          $t7, 0x30($s2) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48), mgs3_get_u64(ctx, 15));
        if (branch_taken_0x129040) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128f7c;
        }
    }
label_129048:
    // 0x129048: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x12904c: 0x55afffc7  bnel        $t5, $t7, . + 4 + (-0x39 << 2)
    {
        const int branch_taken_0x12904c = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x12904c) {
            // 0x129050: 0xdd6e0070  ld          $t6, 0x70($t3) (Delay Slot)
            mgs3_set_u64(ctx, 14, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 112)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128f6c;
        }
    }
    // 0x129054: 0x3c0f0003  lui         $t7, 0x3
    mgs3_set_s32(ctx, 15, (s32)((u32)3 << 16));
    // 0x129058: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x129058 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12905c: 0x35ef0002  ori         $t7, $t7, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)2);
        if (branch_taken_0x129058) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129040;
        }
    }
label_129060:
    // 0x129060: 0x3c0f0003  lui         $t7, 0x3
    mgs3_set_s32(ctx, 15, (s32)((u32)3 << 16));
    // 0x129064: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x129064 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129068: 0x35ef2001  ori         $t7, $t7, 0x2001 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8193);
        if (branch_taken_0x129064) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129040;
        }
    }
    // 0x12906c: 0x0  nop
    // NOP
}

// @addr 0x00129b60
/* Lifted from PS2Recomp (sub_00129B60_0x129b60.cpp, range 0x129b60 - 0x12a1a0) */
void sub_00129B60(mgs3_r5900_ctx_t *ctx)
{
    // 0x129b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x129b64: 0x3c0d0010  lui         $t5, 0x10
    mgs3_set_s32(ctx, 13, (s32)((u32)16 << 16));
    // 0x129b68: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x129b6c: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x129b70: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x129b74: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129b78: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x129b7c: 0x882d  daddu       $s1, $zero, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129b80: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x129b84: 0x24120001  addiu       $s2, $zero, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x129b88: 0x3c137000  lui         $s3, 0x7000
    mgs3_set_s32(ctx, 19, (s32)((u32)28672 << 16));
    // 0x129b8c: 0x8c8f0380  lw          $t7, 0x380($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 896)));
    // 0x129b90: 0xf7840  sll         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 1));
    // 0x129b94: 0x1f27804  sllv        $t7, $s2, $t7
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 18), mgs3_get_u32(ctx, 15) & 0x1F));
    // 0x129b98: 0x1af001a  div         $zero, $t5, $t7
    { s32 divisor = mgs3_get_s32(ctx, 15);    s32 dividend = mgs3_get_s32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
    // 0x129b9c: 0x1e00034  teq         $t7, $zero, 0
    if (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
    // 0x129ba0: 0x8c8e037c  lw          $t6, 0x37C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 892)));
    // 0x129ba4: 0x31ce0001  andi        $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x129ba8: 0x6812  mflo        $t5
    mgs3_set_u64(ctx, 13, ctx->lo);
    // 0x129bac: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x129bac = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x129bb0: 0x3012  mflo        $a2 (Delay Slot)
        mgs3_set_u64(ctx, 6, ctx->lo);
        if (branch_taken_0x129bac) {
            goto label_129bc0;
        }
    }
    // 0x129bb4: 0xd7fc2  srl         $t7, $t5, 31
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 13), 31));
    // 0x129bb8: 0x1af7821  addu        $t7, $t5, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x129bbc: 0xf3043  sra         $a2, $t7, 1
    mgs3_set_s32(ctx, 6, SRA32(mgs3_get_s32(ctx, 15), 1));
label_129bc0:
    // 0x129bc0: 0x28ce0000  slti        $t6, $a2, 0x0
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)0) ? 1 : 0);
    // 0x129bc4: 0x8e050378  lw          $a1, 0x378($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 888)));
    // 0x129bc8: 0x24cf000f  addiu       $t7, $a2, 0xF
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 15));
    // 0x129bcc: 0x24040002  addiu       $a0, $zero, 0x2
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x129bd0: 0xce780a  movz        $t7, $a2, $t6
    if (mgs3_get_u64(ctx, 14) == 0) mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 6));
    // 0x129bd4: 0xf3103  sra         $a2, $t7, 4
    mgs3_set_s32(ctx, 6, SRA32(mgs3_get_s32(ctx, 15), 4));
    // 0x129bd8: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x129bdc: 0x24cefff0  addiu       $t6, $a2, -0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 4294967280));
    // 0x129be0: 0xcf7826  xor         $t7, $a2, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 6) ^ mgs3_get_u64(ctx, 15));
    // 0x129be4: 0xc049a9e  jal         func_126A78
    mgs3_set_u32(ctx, 31, 0x129BECu);
    // 0x129be8: 0x1cf300a  movz        $a2, $t6, $t7 (Delay Slot)
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 14));
    mgs3_call_addr(ctx, 0x126A78u);
label_129bec:
    // 0x129bec: 0x3c0d7000  lui         $t5, 0x7000
    mgs3_set_s32(ctx, 13, (s32)((u32)28672 << 16));
    // 0x129bf0: 0x240f01bf  addiu       $t7, $zero, 0x1BF
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 447));
    // 0x129bf4: 0x35ad0800  ori         $t5, $t5, 0x800
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)2048);
    // 0x129bf8: 0x3c0e0026  lui         $t6, 0x26
    mgs3_set_s32(ctx, 14, (s32)((u32)38 << 16));
    // 0x129bfc: 0xadaf0008  sw          $t7, 0x8($t5)
    /* runtime call */ // MMIO: 0x70000808
    // 0x129c00: 0x3c0a7000  lui         $t2, 0x7000
    mgs3_set_s32(ctx, 10, (s32)((u32)28672 << 16));
    // 0x129c04: 0xada00000  sw          $zero, 0x0($t5)
    /* runtime call */ // MMIO: 0x70000800
    // 0x129c08: 0x354a0820  ori         $t2, $t2, 0x820
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)2080);
    // 0x129c0c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x129c10: 0xada00004  sw          $zero, 0x4($t5)
    /* runtime call */ // MMIO: 0x70000804
    // 0x129c14: 0x8de8be10  lw          $t0, -0x41F0($t7)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x129c18: 0x8dc9be00  lw          $t1, -0x4200($t6)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, 0x25BE00u));
    // 0x129c1c: 0x8e0f0384  lw          $t7, 0x384($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 900)));
    // 0x129c20: 0x8e0e0388  lw          $t6, 0x388($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 904)));
    // 0x129c24: 0x8e0c038c  lw          $t4, 0x38C($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 908)));
    // 0x129c28: 0xf2900  sll         $a1, $t7, 4
    mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x129c2c: 0x8e0b0390  lw          $t3, 0x390($s0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 912)));
    // 0x129c30: 0xe3100  sll         $a2, $t6, 4
    mgs3_set_s32(ctx, 6, (s32)SLL32(mgs3_get_u32(ctx, 14), 4));
    // 0x129c34: 0xc3900  sll         $a3, $t4, 4
    mgs3_set_s32(ctx, 7, (s32)SLL32(mgs3_get_u32(ctx, 12), 4));
    // 0x129c38: 0xada90014  sw          $t1, 0x14($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20), mgs3_get_u32(ctx, 9));
    // 0x129c3c: 0xb2100  sll         $a0, $t3, 4
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 11), 4));
    // 0x129c40: 0xadaa000c  sw          $t2, 0xC($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), mgs3_get_u32(ctx, 10));
    // 0x129c44: 0xada80010  sw          $t0, 0x10($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_get_u32(ctx, 8));
    // 0x129c48: 0x8e0f0310  lw          $t7, 0x310($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 784)));
    // 0x129c4c: 0x8e0e0314  lw          $t6, 0x314($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 788)));
    // 0x129c50: 0x8e0c0320  lw          $t4, 0x320($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 800)));
    // 0x129c54: 0xf1900  sll         $v1, $t7, 4
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x129c58: 0x8e0b0324  lw          $t3, 0x324($s0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 804)));
    // 0x129c5c: 0xe7100  sll         $t6, $t6, 4
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 4));
    // 0x129c60: 0x8e0d0380  lw          $t5, 0x380($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 896)));
    // 0x129c64: 0xc6100  sll         $t4, $t4, 4
    mgs3_set_s32(ctx, 12, (s32)SLL32(mgs3_get_u32(ctx, 12), 4));
    // 0x129c68: 0x11b20135  beq         $t5, $s2, . + 4 + (0x135 << 2)
    {
        const int branch_taken_0x129c68 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 18));
        // 0x129c6c: 0xb5900  sll         $t3, $t3, 4 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)SLL32(mgs3_get_u32(ctx, 11), 4));
        if (branch_taken_0x129c68) {
            goto label_12a140;
        }
    }
    // 0x129c70: 0x29af0002  slti        $t7, $t5, 0x2
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 13) < (s64)(s32)2) ? 1 : 0);
    // 0x129c74: 0x11e00118  beqz        $t7, . + 4 + (0x118 << 2)
    {
        const int branch_taken_0x129c74 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129c78: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x129c74) {
            goto label_12a0d8;
        }
    }
    // 0x129c7c: 0x51a000ff  beql        $t5, $zero, . + 4 + (0xFF << 2)
    {
        const int branch_taken_0x129c7c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x129c7c) {
            // 0x129c80: 0x8e0f037c  lw          $t7, 0x37C($s0) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
            goto label_12a07c;
        }
    }
label_129c84:
    // 0x129c84: 0x2333023  subu        $a2, $s1, $s3
    mgs3_set_s32(ctx, 6, (s32)mgs3_sub32(mgs3_get_u32(ctx, 17), mgs3_get_u32(ctx, 19)));
label_129c88:
    // 0x129c88: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x129c8c: 0x63102  srl         $a2, $a2, 4
    mgs3_set_s32(ctx, 6, (s32)SRL32(mgs3_get_u32(ctx, 6), 4));
    // 0x129c90: 0x34840800  ori         $a0, $a0, 0x800
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2048);
    // 0x129c94: 0xc04a868  jal         func_12A1A0
    mgs3_set_u32(ctx, 31, 0x129C9Cu);
    // 0x129c98: 0x3c057000  lui         $a1, 0x7000 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    mgs3_call_addr(ctx, 0x12A1A0u);
label_129c9c:
    // 0x129c9c: 0x8e0e0380  lw          $t6, 0x380($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 896)));
    // 0x129ca0: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x129ca4: 0x11cd00ca  beq         $t6, $t5, . + 4 + (0xCA << 2)
    {
        const int branch_taken_0x129ca4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 13));
        // 0x129ca8: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)2) ? 1 : 0);
        if (branch_taken_0x129ca4) {
            goto label_129fd0;
        }
    }
    // 0x129cac: 0x11e0009a  beqz        $t7, . + 4 + (0x9A << 2)
    {
        const int branch_taken_0x129cac = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129cb0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x129cac) {
            goto label_129f18;
        }
    }
    // 0x129cb4: 0x51c00067  beql        $t6, $zero, . + 4 + (0x67 << 2)
    {
        const int branch_taken_0x129cb4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x129cb4) {
            // 0x129cb8: 0x8e04037c  lw          $a0, 0x37C($s0) (Delay Slot)
            mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
            goto label_129e54;
        }
    }
    // 0x129cbc: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
label_129cc0:
    // 0x129cc0: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x129cc4: 0x34840800  ori         $a0, $a0, 0x800
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2048);
    // 0x129cc8: 0x24060005  addiu       $a2, $zero, 0x5
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5));
    // 0x129ccc: 0xc04a868  jal         func_12A1A0
    mgs3_set_u32(ctx, 31, 0x129CD4u);
    // 0x129cd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12A1A0u);
label_129cd4:
    // 0x129cd4: 0x8e0f0004  lw          $t7, 0x4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x129cd8: 0x19e00041  blez        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x129cd8 = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x129cd8) {
            goto label_129de0;
        }
    }
    // 0x129ce0: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x129ce4: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x129ce8: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x129cec: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x129cf0: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x129cf4: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x129cf8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x129cfc: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x129d00: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x129d04: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_129d08:
    // 0x129d08: 0x0  nop
    // NOP
    // 0x129d0c: 0x0  nop
    // NOP
    // 0x129d10: 0x0  nop
    // NOP
    // 0x129d14: 0x0  nop
    // NOP
    // 0x129d18: 0x0  nop
    // NOP
    // 0x129d1c: 0x0  nop
    // NOP
    // 0x129d20: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x129d20 = (false);
        if (branch_taken_0x129d20) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129d08;
        }
    }
    // 0x129d28: 0x0  nop
    // NOP
    // 0x129d2c: 0x3c0b7000  lui         $t3, 0x7000
    mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
    // 0x129d30: 0x8e6f0800  lw          $t7, 0x800($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2048)));
    // 0x129d34: 0x8e0a0010  lw          $t2, 0x10($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x129d38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x129d38 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129d3c: 0x356b0820  ori         $t3, $t3, 0x820 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)2080);
        if (branch_taken_0x129d38) {
            goto label_129d50;
        }
    }
    // 0x129d40: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x129d44: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x129d48: 0x1f07821  addu        $t7, $t7, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 16)));
    // 0x129d4c: 0x25eb0020  addiu       $t3, $t7, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_129d50:
    // 0x129d50: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x129d54: 0x240f0100  addiu       $t7, $zero, 0x100
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x129d58: 0x35cee010  ori         $t6, $t6, 0xE010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)57360);
    // 0x129d5c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x129d60: 0xadcf0000  sw          $t7, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x129d64: 0x35add010  ori         $t5, $t5, 0xD010
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53264);
    // 0x129d68: 0x8e0c0004  lw          $t4, 0x4($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x129d6c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x129d70: 0x35ced080  ori         $t6, $t6, 0xD080
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53376);
    // 0x129d74: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x129d78: 0xadaa0000  sw          $t2, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x129d7c: 0x35efd000  ori         $t7, $t7, 0xD000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53248);
    // 0x129d80: 0xadcb0000  sw          $t3, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x129d84: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x129d88: 0x35add020  ori         $t5, $t5, 0xD020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53280);
    // 0x129d8c: 0x240e0100  addiu       $t6, $zero, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x129d90: 0xadac0000  sw          $t4, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x129d94: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x129d98: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x129d9c: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x129da0: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x129da4: 0x8e0e0000  lw          $t6, 0x0($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x129da8: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x129dac: 0xd6900  sll         $t5, $t5, 4
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
    // 0x129db0: 0xae000004  sw          $zero, 0x4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4), mgs3_get_u32(ctx, 0));
    // 0x129db4: 0x14d6821  addu        $t5, $t2, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 13)));
    // 0x129db8: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x129dbc: 0xae0d0010  sw          $t5, 0x10($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_u32(ctx, 13));
    // 0x129dc0: 0x358c0820  ori         $t4, $t4, 0x820
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)2080);
    // 0x129dc4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x129dc4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129dc8: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x129dc4) {
            goto label_129ddc;
        }
    }
    // 0x129dcc: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x129dd0: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x129dd4: 0x20f7821  addu        $t7, $s0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 15)));
    // 0x129dd8: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_129ddc:
    // 0x129ddc: 0xae0c000c  sw          $t4, 0xC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 12));
label_129de0:
    // 0x129de0: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x129de4: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x129de8: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x129dec: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x129df0: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x129df4: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x129df8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x129dfc: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x129e00: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x129e04: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_129e08:
    // 0x129e08: 0x0  nop
    // NOP
    // 0x129e0c: 0x0  nop
    // NOP
    // 0x129e10: 0x0  nop
    // NOP
    // 0x129e14: 0x0  nop
    // NOP
    // 0x129e18: 0x0  nop
    // NOP
    // 0x129e1c: 0x0  nop
    // NOP
    // 0x129e20: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x129e20 = (false);
        if (branch_taken_0x129e20) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e08;
        }
    }
    // 0x129e28: 0x0  nop
    // NOP
    // 0x129e2c: 0x8e0e0010  lw          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x129e30: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x129e34: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x129e38: 0xadeebe10  sw          $t6, -0x41F0($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 14)); ps2TraceGuestWrite(0x25BE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25BE10u, _value); } while (0);
    // 0x129e3c: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x129e40: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x129e44: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x129e48: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x129e4c: 0x8049ab0  j           func_126AC0
    // 0x129e50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_00126AC0_0x126ac0(ctx, runtime); return;
label_129e54:
    // 0x129e54: 0x108d0025  beq         $a0, $t5, . + 4 + (0x25 << 2)
    {
        const int branch_taken_0x129e54 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 13));
        // 0x129e58: 0x288f0002  slti        $t7, $a0, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 4) < (s64)(s32)2) ? 1 : 0);
        if (branch_taken_0x129e54) {
            goto label_129eec;
        }
    }
    // 0x129e5c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x129e5c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129e60: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x129e5c) {
            goto label_129ea0;
        }
    }
    // 0x129e64: 0x1480ff96  bnez        $a0, . + 4 + (-0x6A << 2)
    {
        const int branch_taken_0x129e64 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 0));
        // 0x129e68: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129e64) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129e6c: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129e70: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129e74: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129e78: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129e7c: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129e80: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129e84: 0x240a0040  addiu       $t2, $zero, 0x40
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129e88: 0x240b0fff  addiu       $t3, $zero, 0xFFF
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4095));
    // 0x129e8c: 0x0  nop
    // NOP
label_129e90:
    // 0x129e90: 0xc050a9e  jal         func_142A78
    mgs3_set_u32(ctx, 31, 0x129E98u);
    mgs3_call_addr(ctx, 0x142A78u);
label_129e98:
    // 0x129e98: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    {
        const int branch_taken_0x129e98 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129e9c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129e98) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
label_129ea0:
    // 0x129ea0: 0x108f000c  beq         $a0, $t7, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x129ea0 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 15));
        // 0x129ea4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
        if (branch_taken_0x129ea0) {
            goto label_129ed4;
        }
    }
    // 0x129ea8: 0x148fff85  bne         $a0, $t7, . + 4 + (-0x7B << 2)
    {
        const int branch_taken_0x129ea8 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 15));
        // 0x129eac: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129ea8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129eb0: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129eb4: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129eb8: 0x24060200  addiu       $a2, $zero, 0x200
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 512));
    // 0x129ebc: 0x24070002  addiu       $a3, $zero, 0x2
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_129ec0:
    // 0x129ec0: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129ec4: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129ec8: 0x240a0200  addiu       $t2, $zero, 0x200
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 512));
label_129ecc:
    // 0x129ecc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    {
        const int branch_taken_0x129ecc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129ed0: 0x240b0200  addiu       $t3, $zero, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 512));
        if (branch_taken_0x129ecc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e90;
        }
    }
label_129ed4:
    // 0x129ed4: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129ed8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x129edc: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129ee0: 0x24060200  addiu       $a2, $zero, 0x200
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 512));
    // 0x129ee4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x129ee4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129ee8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x129ee4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129ec0;
        }
    }
label_129eec:
    // 0x129eec: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129ef0: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x129ef4: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129ef8: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129efc: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f00: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f04: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f08: 0x240a0040  addiu       $t2, $zero, 0x40
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129f0c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x129f0c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129f10: 0x240b0800  addiu       $t3, $zero, 0x800 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2048));
        if (branch_taken_0x129f0c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e90;
        }
    }
    // 0x129f14: 0x0  nop
    // NOP
label_129f18:
    // 0x129f18: 0x15cfff69  bne         $t6, $t7, . + 4 + (-0x97 << 2)
    {
        const int branch_taken_0x129f18 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x129f1c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129f18) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129f20: 0x8e04037c  lw          $a0, 0x37C($s0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
    // 0x129f24: 0x108d0021  beq         $a0, $t5, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x129f24 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 13));
        // 0x129f28: 0x288f0002  slti        $t7, $a0, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 4) < (s64)(s32)2) ? 1 : 0);
        if (branch_taken_0x129f24) {
            goto label_129fac;
        }
    }
    // 0x129f2c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x129f2c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x129f2c) {
            goto label_129f60;
        }
    }
    // 0x129f34: 0x1480ff62  bnez        $a0, . + 4 + (-0x9E << 2)
    {
        const int branch_taken_0x129f34 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 0));
        // 0x129f38: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129f34) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129f3c: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129f40: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129f44: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129f48: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f4c: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f50: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f54: 0x240a0040  addiu       $t2, $zero, 0x40
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
label_129f58:
    // 0x129f58: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    {
        const int branch_taken_0x129f58 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129f5c: 0x240b0100  addiu       $t3, $zero, 0x100 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
        if (branch_taken_0x129f58) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e90;
        }
    }
label_129f60:
    // 0x129f60: 0x108e000c  beq         $a0, $t6, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x129f60 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 14));
        // 0x129f64: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
        if (branch_taken_0x129f60) {
            goto label_129f94;
        }
    }
    // 0x129f68: 0x148fff55  bne         $a0, $t7, . + 4 + (-0xAB << 2)
    {
        const int branch_taken_0x129f68 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 15));
        // 0x129f6c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129f68) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129f70: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129f74: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129f78: 0x24060080  addiu       $a2, $zero, 0x80
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 128));
    // 0x129f7c: 0x24070002  addiu       $a3, $zero, 0x2
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_129f80:
    // 0x129f80: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f84: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129f88: 0x240a0080  addiu       $t2, $zero, 0x80
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 128));
label_129f8c:
    // 0x129f8c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    {
        const int branch_taken_0x129f8c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129f90: 0x240b0080  addiu       $t3, $zero, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 128));
        if (branch_taken_0x129f8c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e90;
        }
    }
label_129f94:
    // 0x129f94: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129f98: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x129f9c: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129fa0: 0x24060080  addiu       $a2, $zero, 0x80
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 128));
    // 0x129fa4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x129fa4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129fa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x129fa4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129f80;
        }
    }
label_129fac:
    // 0x129fac: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129fb0: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x129fb4: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129fb8: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129fbc: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129fc0: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129fc4: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129fc8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    {
        const int branch_taken_0x129fc8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x129fcc: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
        if (branch_taken_0x129fc8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129f8c;
        }
    }
label_129fd0:
    // 0x129fd0: 0x8e04037c  lw          $a0, 0x37C($s0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
    // 0x129fd4: 0x108e0020  beq         $a0, $t6, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x129fd4 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 14));
        // 0x129fd8: 0x288f0002  slti        $t7, $a0, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 4) < (s64)(s32)2) ? 1 : 0);
        if (branch_taken_0x129fd4) {
            goto label_12a058;
        }
    }
    // 0x129fdc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x129fdc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x129fe0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x129fdc) {
            goto label_12a010;
        }
    }
    // 0x129fe4: 0x1480ff36  bnez        $a0, . + 4 + (-0xCA << 2)
    {
        const int branch_taken_0x129fe4 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 0));
        // 0x129fe8: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x129fe4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x129fec: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x129ff0: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x129ff4: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x129ff8: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x129ffc: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a000: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a004: 0x240a0040  addiu       $t2, $zero, 0x40
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x12a008: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    {
        const int branch_taken_0x12a008 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a00c: 0x240b0400  addiu       $t3, $zero, 0x400 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1024));
        if (branch_taken_0x12a008) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129e90;
        }
    }
label_12a010:
    // 0x12a010: 0x108f000b  beq         $a0, $t7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12a010 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 15));
        // 0x12a014: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
        if (branch_taken_0x12a010) {
            goto label_12a040;
        }
    }
    // 0x12a018: 0x148fff29  bne         $a0, $t7, . + 4 + (-0xD7 << 2)
    {
        const int branch_taken_0x12a018 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 15));
        // 0x12a01c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x12a018) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129cc0;
        }
    }
    // 0x12a020: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x12a024: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x12a028: 0x24060100  addiu       $a2, $zero, 0x100
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x12a02c: 0x24070002  addiu       $a3, $zero, 0x2
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_12a030:
    // 0x12a030: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a034: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a038: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    {
        const int branch_taken_0x12a038 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a03c: 0x240a0100  addiu       $t2, $zero, 0x100 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
        if (branch_taken_0x12a038) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129f58;
        }
    }
label_12a040:
    // 0x12a040: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x12a044: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a048: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x12a04c: 0x24060100  addiu       $a2, $zero, 0x100
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x12a050: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    {
        const int branch_taken_0x12a050 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a050) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a030;
        }
    }
label_12a058:
    // 0x12a058: 0xafa00000  sw          $zero, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 0));
    // 0x12a05c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a060: 0x3c050008  lui         $a1, 0x8
    mgs3_set_s32(ctx, 5, (s32)((u32)8 << 16));
    // 0x12a064: 0x24060040  addiu       $a2, $zero, 0x40
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    // 0x12a068: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a06c: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a070: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a074: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    {
        const int branch_taken_0x12a074 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a078: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
        if (branch_taken_0x12a074) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129ecc;
        }
    }
label_12a07c:
    // 0x12a07c: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x12a080: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12a080 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12a084: 0x8e0f0394  lw          $t7, 0x394($s0) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 916)));
        if (branch_taken_0x12a080) {
            goto label_12a0b0;
        }
    }
    // 0x12a088: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a08c: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a090: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a094: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a098: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a09c: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a0a0: 0xc0507fe  jal         func_141FF8
    mgs3_set_u32(ctx, 31, 0x12A0A8u);
    // 0x12a0a4: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x141FF8u);
label_12a0a8:
    // 0x12a0a8: 0x1000fef6  b           . + 4 + (-0x10A << 2)
    {
        const int branch_taken_0x12a0a8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a0ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a0a8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
label_12a0b0:
    // 0x12a0b0: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0b4: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0b8: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0bc: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a0c0: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a0c4: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a0c8: 0xc05086c  jal         func_1421B0
    mgs3_set_u32(ctx, 31, 0x12A0D0u);
    // 0x12a0cc: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1421B0u);
label_12a0d0:
    // 0x12a0d0: 0x1000feec  b           . + 4 + (-0x114 << 2)
    {
        const int branch_taken_0x12a0d0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a0d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a0d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
label_12a0d8:
    // 0x12a0d8: 0x55affeeb  bnel        $t5, $t7, . + 4 + (-0x115 << 2)
    {
        const int branch_taken_0x12a0d8 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x12a0d8) {
            // 0x12a0dc: 0x2333023  subu        $a2, $s1, $s3 (Delay Slot)
            mgs3_set_s32(ctx, 6, (s32)mgs3_sub32(mgs3_get_u32(ctx, 17), mgs3_get_u32(ctx, 19)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c88;
        }
    }
    // 0x12a0e0: 0x8e0f037c  lw          $t7, 0x37C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
    // 0x12a0e4: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x12a0e8: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12a0e8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12a0ec: 0x8e0f0394  lw          $t7, 0x394($s0) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 916)));
        if (branch_taken_0x12a0e8) {
            goto label_12a118;
        }
    }
    // 0x12a0f0: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0f4: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0f8: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a0fc: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a100: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a104: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a108: 0xc0509be  jal         func_1426F8
    mgs3_set_u32(ctx, 31, 0x12A110u);
    // 0x12a10c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1426F8u);
label_12a110:
    // 0x12a110: 0x1000fedc  b           . + 4 + (-0x124 << 2)
    {
        const int branch_taken_0x12a110 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a114: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a110) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
label_12a118:
    // 0x12a118: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a11c: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a120: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a124: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a128: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a12c: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a130: 0xc050a2c  jal         func_1428B0
    mgs3_set_u32(ctx, 31, 0x12A138u);
    // 0x12a134: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1428B0u);
label_12a138:
    // 0x12a138: 0x1000fed2  b           . + 4 + (-0x12E << 2)
    {
        const int branch_taken_0x12a138 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a13c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a138) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
label_12a140:
    // 0x12a140: 0x8e0f037c  lw          $t7, 0x37C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 892)));
    // 0x12a144: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x12a148: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12a148 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12a14c: 0x8e0f0394  lw          $t7, 0x394($s0) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 916)));
        if (branch_taken_0x12a148) {
            goto label_12a178;
        }
    }
    // 0x12a150: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a154: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a158: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a15c: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a160: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a164: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a168: 0xc0508de  jal         func_142378
    mgs3_set_u32(ctx, 31, 0x12A170u);
    // 0x12a16c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x142378u);
label_12a170:
    // 0x12a170: 0x1000fec4  b           . + 4 + (-0x13C << 2)
    {
        const int branch_taken_0x12a170 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a174: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a170) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
label_12a178:
    // 0x12a178: 0x80402d  daddu       $t0, $a0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a17c: 0x60482d  daddu       $t1, $v1, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a180: 0x1c0502d  daddu       $t2, $t6, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a184: 0xafab0000  sw          $t3, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 11));
    // 0x12a188: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12a18c: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x12a190: 0xc05094c  jal         func_142530
    mgs3_set_u32(ctx, 31, 0x12A198u);
    // 0x12a194: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x142530u);
label_12a198:
    // 0x12a198: 0x1000feba  b           . + 4 + (-0x146 << 2)
    {
        const int branch_taken_0x12a198 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a19c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a198) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c84;
        }
    }
}

// @addr 0x0012a1a0
/* Lifted from PS2Recomp (sub_0012A1A0_0x12a1a0.cpp, range 0x12a1a0 - 0x12a340) */
void sub_0012A1A0(mgs3_r5900_ctx_t *ctx)
{
    // 0x12a1a0: 0x8c8c0010  lw          $t4, 0x10($a0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x12a1a4: 0x8c8d0004  lw          $t5, 0x4($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x12a1a8: 0x8c8f0014  lw          $t7, 0x14($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
    // 0x12a1ac: 0x18d7021  addu        $t6, $t4, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
    // 0x12a1b0: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x12a1b4: 0x15e00060  bnez        $t7, . + 4 + (0x60 << 2)
    {
        const int branch_taken_0x12a1b4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12a1b8: 0x1a67021  addu        $t6, $t5, $a2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 6)));
        if (branch_taken_0x12a1b4) {
            goto label_12a338;
        }
    }
    // 0x12a1bc: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x12a1c0: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x12a1c4: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x12a1c4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12a1c8: 0x3c0d1000  lui         $t5, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
        if (branch_taken_0x12a1c4) {
            goto label_12a2b4;
        }
    }
    // 0x12a1cc: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x12a1d0: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x12a1d4: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x12a1d8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x12a1dc: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x12a1e0: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x12a1e4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_12a1e8:
    // 0x12a1e8: 0x0  nop
    // NOP
    // 0x12a1ec: 0x0  nop
    // NOP
    // 0x12a1f0: 0x0  nop
    // NOP
    // 0x12a1f4: 0x0  nop
    // NOP
    // 0x12a1f8: 0x0  nop
    // NOP
    // 0x12a1fc: 0x0  nop
    // NOP
    // 0x12a200: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x12a200 = (false);
        if (branch_taken_0x12a200) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a1e8;
        }
    }
    // 0x12a208: 0x0  nop
    // NOP
    // 0x12a20c: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x12a210: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x12a210 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12a214: 0x248a0020  addiu       $t2, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
        if (branch_taken_0x12a210) {
            goto label_12a228;
        }
    }
    // 0x12a218: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x12a21c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x12a220: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x12a224: 0x25ea0020  addiu       $t2, $t7, 0x20
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_12a228:
    // 0x12a228: 0x8c8b0004  lw          $t3, 0x4($a0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x12a22c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x12a230: 0x240d0100  addiu       $t5, $zero, 0x100
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x12a234: 0x35efe010  ori         $t7, $t7, 0xE010
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57360);
    // 0x12a238: 0xaded0000  sw          $t5, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x12a23c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x12a240: 0x35ced010  ori         $t6, $t6, 0xD010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53264);
    // 0x12a244: 0xadcc0000  sw          $t4, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x12a248: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x12a24c: 0x35efd080  ori         $t7, $t7, 0xD080
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53376);
    // 0x12a250: 0xadea0000  sw          $t2, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x12a254: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
    // 0x12a258: 0x358cd020  ori         $t4, $t4, 0xD020
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)53280);
    // 0x12a25c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x12a260: 0x35ced000  ori         $t6, $t6, 0xD000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53248);
    // 0x12a264: 0xad8b0000  sw          $t3, 0x0($t4)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x12a268: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x12a26c: 0xadcd0000  sw          $t5, 0x0($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_u32(ctx, 13));
    // 0x12a270: 0x8c8f0004  lw          $t7, 0x4($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x12a274: 0x248c0020  addiu       $t4, $a0, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x12a278: 0x8c8e0010  lw          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x12a27c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x12a280: 0x8c8d0000  lw          $t5, 0x0($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x12a284: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x12a288: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x12a28c: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x12a290: 0xac8e0010  sw          $t6, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 14));
    // 0x12a294: 0x1ed7823  subu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x12a298: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x12a298 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12a29c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12a298) {
            goto label_12a2b0;
        }
    }
    // 0x12a2a0: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x12a2a4: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x12a2a8: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x12a2ac: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_12a2b0:
    // 0x12a2b0: 0xac8c000c  sw          $t4, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 12));
label_12a2b4:
    // 0x12a2b4: 0x8c8a000c  lw          $t2, 0xC($a0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x12a2b8: 0xc0582d  daddu       $t3, $a2, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12a2bc: 0x28cf0005  slti        $t7, $a2, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)5) ? 1 : 0);
    // 0x12a2c0: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12a2c0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12a2c4: 0x140602d  daddu       $t4, $t2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a2c0) {
            goto label_12a2fc;
        }
    }
label_12a2c8:
    // 0x12a2c8: 0x78ae0000  lq          $t6, 0x0($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x12a2cc: 0x256bfffc  addiu       $t3, $t3, -0x4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967292));
    // 0x12a2d0: 0x296d0005  slti        $t5, $t3, 0x5
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 11) < (s64)(s32)5) ? 1 : 0);
    // 0x12a2d4: 0x7d8e0000  sq          $t6, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 14));
    // 0x12a2d8: 0x78af0010  lq          $t7, 0x10($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x12a2dc: 0x7d8f0010  sq          $t7, 0x10($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16), mgs3_get_vec(ctx, 15));
    // 0x12a2e0: 0x78ae0020  lq          $t6, 0x20($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x12a2e4: 0x7d8e0020  sq          $t6, 0x20($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32), mgs3_get_vec(ctx, 14));
    // 0x12a2e8: 0x78af0030  lq          $t7, 0x30($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x12a2ec: 0x7d8f0030  sq          $t7, 0x30($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48), mgs3_get_vec(ctx, 15));
    // 0x12a2f0: 0x24a50040  addiu       $a1, $a1, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x12a2f4: 0x11a0fff4  beqz        $t5, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x12a2f4 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x12a2f8: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
        if (branch_taken_0x12a2f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a2c8;
        }
    }
label_12a2fc:
    // 0x12a2fc: 0x59600009  blezl       $t3, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x12a2fc = (mgs3_get_s64(ctx, 11) <= 0);
        if (branch_taken_0x12a2fc) {
            // 0x12a300: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
            goto label_12a324;
        }
    }
label_12a304:
    // 0x12a304: 0x78af0000  lq          $t7, 0x0($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x12a308: 0x256bffff  addiu       $t3, $t3, -0x1
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967295));
    // 0x12a30c: 0x7d8f0000  sq          $t7, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 15));
    // 0x12a310: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x12a314: 0x0  nop
    // NOP
    // 0x12a318: 0x1d60fffa  bgtz        $t3, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x12a318 = (mgs3_get_s64(ctx, 11) > 0);
        // 0x12a31c: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
        if (branch_taken_0x12a318) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a304;
        }
    }
    // 0x12a320: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
label_12a324:
    // 0x12a324: 0x67900  sll         $t7, $a2, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 6), 4));
    // 0x12a328: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x12a32c: 0x1c67021  addu        $t6, $t6, $a2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 6)));
    // 0x12a330: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x12a334: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
label_12a338:
    // 0x12a338: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0012a720
/* Lifted from PS2Recomp (sub_0012A720_0x12a720.cpp, range 0x12a720 - 0x12a9c0) */
void sub_0012A720(mgs3_r5900_ctx_t *ctx)
{
    // 0x12a720: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a724: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x12a728: 0x25ce5d90  addiu       $t6, $t6, 0x5D90
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23952));
    // 0x12a72c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x12a730: 0xe4800030  swc1        $f0, 0x30($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48), bits); }
    // 0x12a734: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x12a738: 0x25ef71b0  addiu       $t7, $t7, 0x71B0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 29104));
    // 0x12a73c: 0x27ad0020  addiu       $t5, $sp, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x12a740: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a744: 0xe4800034  swc1        $f0, 0x34($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 52), bits); }
    // 0x12a748: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205D90u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a74c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a750: 0xe480003c  swc1        $f0, 0x3C($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 60), bits); }
    // 0x12a754: 0xe4810038  swc1        $f1, 0x38($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 56), bits); }
    // 0x12a758: 0xc4a20008  lwc1        $f2, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a75c: 0xc4c30008  lwc1        $f3, 0x8($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a760: 0xc4c10000  lwc1        $f1, 0x0($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a764: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x12a768: 0xc4a40000  lwc1        $f4, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a76c: 0xc4c00004  lwc1        $f0, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a770: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x12a774: 0xc4a20004  lwc1        $f2, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a778: 0xe7a30008  swc1        $f3, 0x8($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x12a77c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x12a780: 0xe7a10000  swc1        $f1, 0x0($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x12a784: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x12a788: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(FAST_READ128(0x1D71B0u));
    // 0x12a78c: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12a790: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12a794: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12a798: 0xf9a10000  sqc2        $vf1, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12a79c: 0x44800800  mtc1        $zero, $f1
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a7a0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7a4: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7a8: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    {
        const int branch_taken_0x12a7a8 = (!(ctx->fcr31 & 0x800000));
        // 0x12a7ac: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x12a7a8) {
            goto label_12a8ec;
        }
    }
    // 0x12a7b0: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7b4: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    {
        const int branch_taken_0x12a7b4 = (!(ctx->fcr31 & 0x800000));
        // 0x12a7b8: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x12a7b4) {
            goto label_12a8ec;
        }
    }
    // 0x12a7bc: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7c0: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x12a7c0 = (!(ctx->fcr31 & 0x800000));
        // 0x12a7c4: 0x3c0e0022  lui         $t6, 0x22 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)34 << 16));
        if (branch_taken_0x12a7c0) {
            goto label_12a8ec;
        }
    }
    // 0x12a7c8: 0x79cfa720  lq          $t7, -0x58E0($t6)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4294944544)));
    // 0x12a7cc: 0x7faf0020  sq          $t7, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 15));
label_12a7d0:
    // 0x12a7d0: 0xc5a40000  lwc1        $f4, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a7d4: 0xc5a50004  lwc1        $f5, 0x4($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a7d8: 0xc5a60008  lwc1        $f6, 0x8($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12a7dc: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x12a7e0: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x12a7e4: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x12a7e8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a7ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7f0: 0x4501003b  bc1t        . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x12a7f0 = ((ctx->fcr31 & 0x800000));
        // 0x12a7f4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x12a7f0) {
            goto label_12a8e0;
        }
    }
    // 0x12a7f8: 0x25ef5d90  addiu       $t7, $t7, 0x5D90
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23952));
    // 0x12a7fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a800: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x12a804: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12a808: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12a80c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12a810: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12a814: 0xf9a40000  sqc2        $vf4, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_12a818:
    // 0x12a818: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a81c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a820: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12a824: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x12a828: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x12a82c: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x12a830: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a834: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a838: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x12a838 = ((ctx->fcr31 & 0x800000));
        // 0x12a83c: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x12a838) {
            goto label_12a8d4;
        }
    }
    // 0x12a840: 0x25ce5d90  addiu       $t6, $t6, 0x5D90
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23952));
    // 0x12a844: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a848: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x12a84c: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12a850: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12a854: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12a858: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12a85c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12a860: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
label_12a864:
    // 0x12a864: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12a868: 0xd9a20000  lqc2        $vf2, 0x0($t5)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12a86c: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12a870: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12a874: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12a878: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a87c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a880: 0xe4800000  swc1        $f0, 0x0($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x12a884: 0xe4810004  swc1        $f1, 0x4($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
    // 0x12a888: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a88c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a890: 0xe4800008  swc1        $f0, 0x8($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), bits); }
    // 0x12a894: 0xe4810010  swc1        $f1, 0x10($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), bits); }
    // 0x12a898: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a89c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a8a0: 0xe4800014  swc1        $f0, 0x14($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20), bits); }
    // 0x12a8a4: 0xe4810018  swc1        $f1, 0x18($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24), bits); }
    // 0x12a8a8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8ac: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a8b0: 0xe4800020  swc1        $f0, 0x20($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32), bits); }
    // 0x12a8b4: 0xe4810024  swc1        $f1, 0x24($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 36), bits); }
    // 0x12a8b8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8bc: 0xac80002c  sw          $zero, 0x2C($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 44), mgs3_get_u32(ctx, 0));
    // 0x12a8c0: 0xe4800028  swc1        $f0, 0x28($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 40), bits); }
    // 0x12a8c4: 0xac80000c  sw          $zero, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 0));
    // 0x12a8c8: 0xac80001c  sw          $zero, 0x1C($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28), mgs3_get_u32(ctx, 0));
    // 0x12a8cc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12a8d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12a8d4:
    // 0x12a8d4: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x12a8d8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    {
        const int branch_taken_0x12a8d8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a8dc: 0x27af0010  addiu       $t7, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        if (branch_taken_0x12a8d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a864;
        }
    }
label_12a8e0:
    // 0x12a8e0: 0xf9a00000  sqc2        $vf0, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x12a8e4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    {
        const int branch_taken_0x12a8e4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12a8e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a818;
        }
    }
label_12a8ec:
    // 0x12a8ec: 0x7baf0020  lq          $t7, 0x20($sp)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12a8f0: 0x3c0e0022  lui         $t6, 0x22
    mgs3_set_s32(ctx, 14, (s32)((u32)34 << 16));
    // 0x12a8f4: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    {
        const int branch_taken_0x12a8f4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12a8f8: 0x7dcfa720  sq          $t7, -0x58E0($t6) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4294944544), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x12a8f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a7d0;
        }
    }
    // 0x12a8fc: 0x0  nop
    // NOP
    // 0x12a900: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12a904: 0x248e0100  addiu       $t6, $a0, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 256));
    // 0x12a908: 0x25efdd40  addiu       $t7, $t7, -0x22C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294958400));
label_12a90c:
    // 0x12a90c: 0xdc8a0000  ld          $t2, 0x0($a0)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x12a910: 0xdc8b0008  ld          $t3, 0x8($a0)
    mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x12a914: 0xdc8c0010  ld          $t4, 0x10($a0)
    mgs3_set_u64(ctx, 12, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x12a918: 0xdc8d0018  ld          $t5, 0x18($a0)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24)));
    // 0x12a91c: 0xfdea0000  sd          $t2, 0x0($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u64(ctx, 10));
    // 0x12a920: 0xfdeb0008  sd          $t3, 0x8($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8), mgs3_get_u64(ctx, 11));
    // 0x12a924: 0xfdec0010  sd          $t4, 0x10($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16), mgs3_get_u64(ctx, 12));
    // 0x12a928: 0xfded0018  sd          $t5, 0x18($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24), mgs3_get_u64(ctx, 13));
    // 0x12a92c: 0xdc8a0020  ld          $t2, 0x20($a0)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)));
    // 0x12a930: 0xdc8b0028  ld          $t3, 0x28($a0)
    mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 40)));
    // 0x12a934: 0xdc8c0030  ld          $t4, 0x30($a0)
    mgs3_set_u64(ctx, 12, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48)));
    // 0x12a938: 0xdc8d0038  ld          $t5, 0x38($a0)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 56)));
    // 0x12a93c: 0xfdea0020  sd          $t2, 0x20($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32), mgs3_get_u64(ctx, 10));
    // 0x12a940: 0xfdeb0028  sd          $t3, 0x28($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40), mgs3_get_u64(ctx, 11));
    // 0x12a944: 0xfdec0030  sd          $t4, 0x30($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48), mgs3_get_u64(ctx, 12));
    // 0x12a948: 0xfded0038  sd          $t5, 0x38($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56), mgs3_get_u64(ctx, 13));
    // 0x12a94c: 0x24840040  addiu       $a0, $a0, 0x40
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
    // 0x12a950: 0x148effee  bne         $a0, $t6, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x12a950 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 14));
        // 0x12a954: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
        if (branch_taken_0x12a950) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a90c;
        }
    }
    // 0x12a958: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12a960:
    // 0x12a960: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12a964: 0x25efdd40  addiu       $t7, $t7, -0x22C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294958400));
    // 0x12a968: 0x25ee0100  addiu       $t6, $t7, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 256));
label_12a96c:
    // 0x12a96c: 0xddea0000  ld          $t2, 0x0($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12a970: 0xddeb0008  ld          $t3, 0x8($t7)
    mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x12a974: 0xddec0010  ld          $t4, 0x10($t7)
    mgs3_set_u64(ctx, 12, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x12a978: 0xdded0018  ld          $t5, 0x18($t7)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x12a97c: 0xfc8a0000  sd          $t2, 0x0($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u64(ctx, 10));
    // 0x12a980: 0xfc8b0008  sd          $t3, 0x8($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), mgs3_get_u64(ctx, 11));
    // 0x12a984: 0xfc8c0010  sd          $t4, 0x10($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u64(ctx, 12));
    // 0x12a988: 0xfc8d0018  sd          $t5, 0x18($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24), mgs3_get_u64(ctx, 13));
    // 0x12a98c: 0xddea0020  ld          $t2, 0x20($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x12a990: 0xddeb0028  ld          $t3, 0x28($t7)
    mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)));
    // 0x12a994: 0xddec0030  ld          $t4, 0x30($t7)
    mgs3_set_u64(ctx, 12, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x12a998: 0xdded0038  ld          $t5, 0x38($t7)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56)));
    // 0x12a99c: 0xfc8a0020  sd          $t2, 0x20($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32), mgs3_get_u64(ctx, 10));
    // 0x12a9a0: 0xfc8b0028  sd          $t3, 0x28($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 40), mgs3_get_u64(ctx, 11));
    // 0x12a9a4: 0xfc8c0030  sd          $t4, 0x30($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48), mgs3_get_u64(ctx, 12));
    // 0x12a9a8: 0xfc8d0038  sd          $t5, 0x38($a0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 56), mgs3_get_u64(ctx, 13));
    // 0x12a9ac: 0x25ef0040  addiu       $t7, $t7, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
    // 0x12a9b0: 0x15eeffee  bne         $t7, $t6, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x12a9b0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        // 0x12a9b4: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
        if (branch_taken_0x12a9b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a96c;
        }
    }
    // 0x12a9b8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0012bbf0
/* Lifted from PS2Recomp (sub_0012BBF0_0x12bbf0.cpp, range 0x12bbf0 - 0x12d8a8) */
void sub_0012BBF0(mgs3_r5900_ctx_t *ctx)
{
label_12bbf0:
    // 0x12bbf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x12bbf4: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x12bbf8: 0xafa50020  sw          $a1, 0x20($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u32(ctx, 5));
    // 0x12bbfc: 0x25ef71c0  addiu       $t7, $t7, 0x71C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 29120));
    // 0x12bc00: 0xffb30048  sd          $s3, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 19));
    // 0x12bc04: 0x25ed0040  addiu       $t5, $t7, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
    // 0x12bc08: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x12bc0c: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x12bc10: 0x80982d  daddu       $s3, $a0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bc14: 0xffb20040  sd          $s2, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 18));
    // 0x12bc18: 0xffb40050  sd          $s4, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 20));
    // 0x12bc1c: 0xffb50058  sd          $s5, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 21));
    // 0x12bc20: 0xffb60060  sd          $s6, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 22));
    // 0x12bc24: 0xffb70068  sd          $s7, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 23));
    // 0x12bc28: 0xffbe0070  sd          $fp, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 30));
    // 0x12bc2c: 0xffbf0078  sd          $ra, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 31));
    // 0x12bc30: 0xe7b50084  swc1        $f21, 0x84($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x12bc34: 0xe7b40080  swc1        $f20, 0x80($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x12bc38: 0xafa00028  sw          $zero, 0x28($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 0));
    // 0x12bc3c: 0xafa0002c  sw          $zero, 0x2C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), mgs3_get_u32(ctx, 0));
    // 0x12bc40: 0x8fae0020  lw          $t6, 0x20($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
label_12bc44:
    // 0x12bc44: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x12bc48: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x12bc4c: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x12bc50: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x12bc54: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bc58: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bc5c: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bc60: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bc64: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x12bc68: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x12bc68 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x12bc6c: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x12bc68) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bc44;
        }
    }
    // 0x12bc70: 0x8fae0020  lw          $t6, 0x20($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12bc74: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x12bc78: 0x25ef7200  addiu       $t7, $t7, 0x7200
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 29184));
    // 0x12bc7c: 0x25d40040  addiu       $s4, $t6, 0x40
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 64));
    // 0x12bc80: 0x25ed0040  addiu       $t5, $t7, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
    // 0x12bc84: 0x280702d  daddu       $t6, $s4, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
label_12bc88:
    // 0x12bc88: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x12bc8c: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x12bc90: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x12bc94: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x12bc98: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bc9c: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bca0: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bca4: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12bca8: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x12bcac: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x12bcac = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x12bcb0: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x12bcac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bc88;
        }
    }
    // 0x12bcb4: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12bcb8: 0xafa00024  sw          $zero, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 0));
    // 0x12bcbc: 0x10c001f2  beqz        $a2, . + 4 + (0x1F2 << 2)
    {
        const int branch_taken_0x12bcbc = (mgs3_get_u64(ctx, 6) == mgs3_get_u64(ctx, 0));
        // 0x12bcc0: 0x25fea730  addiu       $fp, $t7, -0x58D0 (Delay Slot)
        mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944560));
        if (branch_taken_0x12bcbc) {
            goto label_12c488;
        }
    }
    // 0x12bcc4: 0xa82d  daddu       $s5, $zero, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bcc8: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bccc: 0x2417ffff  addiu       $s7, $zero, -0x1
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_12bcd0:
    // 0x12bcd0: 0x12a001eb  beqz        $s5, . + 4 + (0x1EB << 2)
    {
        const int branch_taken_0x12bcd0 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x12bcd4: 0x24ef0010  addiu       $t7, $a3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 16));
        if (branch_taken_0x12bcd0) {
            goto label_12c480;
        }
    }
label_12bcd8:
    // 0x12bcd8: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12bcdc: 0xd9e90000  lqc2        $vf9, 0x0($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12bce0: 0xda6a0000  lqc2        $vf10, 0x0($s3)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12bce4: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12bce8: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12bcec: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12bcf0: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12bcf4: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12bcf8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12bcfc: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12bd00: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12bd04: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12bd08: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12bd0c: 0x15e00048  bnez        $t7, . + 4 + (0x48 << 2)
    {
        const int branch_taken_0x12bd0c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12bd10: 0x24f60030  addiu       $s6, $a3, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 48));
        if (branch_taken_0x12bd0c) {
            goto label_12be30;
        }
    }
    // 0x12bd14: 0xcec00000  pref        0x00, 0x0($s6)
    // PREF instruction (ignored)
    // 0x12bd18: 0x8cee0024  lw          $t6, 0x24($a3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 36)));
    // 0x12bd1c: 0x31cf0001  andi        $t7, $t6, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x12bd20: 0x11e000b6  beqz        $t7, . + 4 + (0xB6 << 2)
    {
        const int branch_taken_0x12bd20 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12bd24: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
        if (branch_taken_0x12bd20) {
            goto label_12bffc;
        }
    }
    // 0x12bd28: 0x8cf10020  lw          $s1, 0x20($a3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x12bd2c: 0x1a200040  blez        $s1, . + 4 + (0x40 << 2)
    {
        const int branch_taken_0x12bd2c = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12bd30: 0x8cf00028  lw          $s0, 0x28($a3) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 40)));
        if (branch_taken_0x12bd2c) {
            goto label_12be30;
        }
    }
    // 0x12bd34: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x12bd38: 0x8faf0020  lw          $t7, 0x20($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12bd3c: 0x25ce5dbc  addiu       $t6, $t6, 0x5DBC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23996));
    // 0x12bd40: 0x4480a800  mtc1        $zero, $f21
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x12bd44: 0xc5d40000  lwc1        $f20, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205DBCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12bd48: 0x25f20080  addiu       $s2, $t7, 0x80
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 128));
label_12bd4c:
    // 0x12bd4c: 0xce400000  pref        0x00, 0x0($s2)
    // PREF instruction (ignored)
    // 0x12bd50: 0x8e0f001c  lw          $t7, 0x1C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 28)));
    // 0x12bd54: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12bd58: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12bd5c: 0x51e00032  beql        $t7, $zero, . + 4 + (0x32 << 2)
    {
        const int branch_taken_0x12bd5c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12bd5c) {
            // 0x12bd60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12be28;
        }
    }
    // 0x12bd64: 0x55c00030  bnel        $t6, $zero, . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x12bd64 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12bd64) {
            // 0x12bd68: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12be28;
        }
    }
    // 0x12bd6c: 0xc6020000  lwc1        $f2, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12bd70: 0xc6610000  lwc1        $f1, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bd74: 0xc60c0018  lwc1        $f12, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12bd78: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12bd7c: 0x46000805  abs.s       $f0, $f1
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x12bd80: 0x46006034  c.lt.s      $f12, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bd84: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x12bd84 = ((ctx->fcr31 & 0x800000));
        // 0x12bd88: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
        if (branch_taken_0x12bd84) {
            goto label_12be24;
        }
    }
    // 0x12bd8c: 0xc6000004  lwc1        $f0, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bd90: 0xc6610004  lwc1        $f1, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bd94: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12bd98: 0x46000885  abs.s       $f2, $f1
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x12bd9c: 0x46026034  c.lt.s      $f12, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bda0: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x12bda0 = ((ctx->fcr31 & 0x800000));
        // 0x12bda4: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x12bda0) {
            goto label_12be24;
        }
    }
    // 0x12bda8: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bdac: 0xc6610008  lwc1        $f1, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bdb0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12bdb4: 0x46000885  abs.s       $f2, $f1
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x12bdb8: 0x46026034  c.lt.s      $f12, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12bdbc: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x12bdbc = ((ctx->fcr31 & 0x800000));
        // 0x12bdc0: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x12bdbc) {
            goto label_12be24;
        }
    }
    // 0x12bdc4: 0xc60c0014  lwc1        $f12, 0x14($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12bdc8: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bdcc: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bdd0: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12BDD8u);
    // 0x12bdd4: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    mgs3_call_addr(ctx, 0x12DB60u);
label_12bdd8:
    // 0x12bdd8: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x12bddc: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bde0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12bde4: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x12bde8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12bdec: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12bdf0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12bdf4: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12bdf8: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12bdfc: 0x46001306  mov.s       $f12, $f2
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x12be00: 0x8fa50024  lw          $a1, 0x24($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x12be04: 0x46151036  c.le.s      $f2, $f21
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12be08: 0x8fa40020  lw          $a0, 0x20($sp)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12be0c: 0x26070010  addiu       $a3, $s0, 0x10
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 16));
    // 0x12be10: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x12be10 = ((ctx->fcr31 & 0x800000));
        // 0x12be14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12be10) {
            goto label_12be24;
        }
    }
    // 0x12be18: 0xc04aeb8  jal         func_12BAE0
    mgs3_set_u32(ctx, 31, 0x12BE20u);
    mgs3_call_addr(ctx, 0x12BAE0u);
label_12be20:
    // 0x12be20: 0xafa20024  sw          $v0, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 2));
label_12be24:
    // 0x12be24: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12be28:
    // 0x12be28: 0x1e20ffc8  bgtz        $s1, . + 4 + (-0x38 << 2)
    {
        const int branch_taken_0x12be28 = (mgs3_get_s64(ctx, 17) > 0);
        // 0x12be2c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 32));
        if (branch_taken_0x12be28) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd4c;
        }
    }
label_12be30:
    // 0x12be30: 0x26f7ffff  addiu       $s7, $s7, -0x1
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
label_12be34:
    // 0x12be34: 0x1ee0ffa6  bgtz        $s7, . + 4 + (-0x5A << 2)
    {
        const int branch_taken_0x12be34 = (mgs3_get_s64(ctx, 23) > 0);
        // 0x12be38: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12be34) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bcd0;
        }
    }
    // 0x12be3c: 0x8fd5000c  lw          $s5, 0xC($fp)
    mgs3_set_s32(ctx, 21, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 12)));
label_12be40:
    // 0x12be40: 0x27de0010  addiu       $fp, $fp, 0x10
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 30), 16));
    // 0x12be44: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x12be44 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x12be48: 0x26a70020  addiu       $a3, $s5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 32));
        if (branch_taken_0x12be44) {
            goto label_12be60;
        }
    }
    // 0x12be4c: 0x8eb70018  lw          $s7, 0x18($s5)
    mgs3_set_s32(ctx, 23, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 24)));
    // 0x12be50: 0x52e0fffb  beql        $s7, $zero, . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x12be50 = (mgs3_get_u64(ctx, 23) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12be50) {
            // 0x12be54: 0x8fd5000c  lw          $s5, 0xC($fp) (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 12)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be40;
        }
    }
    // 0x12be58: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    {
        const int branch_taken_0x12be58 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12be5c: 0x24ef0010  addiu       $t7, $a3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 16));
        if (branch_taken_0x12be58) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bcd8;
        }
    }
label_12be60:
    // 0x12be60: 0x8fac002c  lw          $t4, 0x2C($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)));
    // 0x12be64: 0x11800024  beqz        $t4, . + 4 + (0x24 << 2)
    {
        const int branch_taken_0x12be64 = (mgs3_get_u64(ctx, 12) == mgs3_get_u64(ctx, 0));
        // 0x12be68: 0x8faf0024  lw          $t7, 0x24($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
        if (branch_taken_0x12be64) {
            goto label_12bef8;
        }
    }
    // 0x12be6c: 0x8fa90020  lw          $t1, 0x20($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12be70: 0xc5800020  lwc1        $f0, 0x20($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12be74: 0xf7080  sll         $t6, $t7, 2
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x12be78: 0x1c97021  addu        $t6, $t6, $t1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 9)));
    // 0x12be7c: 0xf6900  sll         $t5, $t7, 4
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x12be80: 0xe5c00000  swc1        $f0, 0x0($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), bits); }
    // 0x12be84: 0x1a96821  addu        $t5, $t5, $t1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 9)));
    // 0x12be88: 0xc5800024  lwc1        $f0, 0x24($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12be8c: 0xe5c00010  swc1        $f0, 0x10($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16), bits); }
    // 0x12be90: 0xc5810028  lwc1        $f1, 0x28($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12be94: 0xe5c10020  swc1        $f1, 0x20($t6)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32), bits); }
    // 0x12be98: 0x918f0030  lbu         $t7, 0x30($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48)));
    // 0x12be9c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bea0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bea4: 0xe5a00040  swc1        $f0, 0x40($t5)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 64), bits); }
    // 0x12bea8: 0x918f0031  lbu         $t7, 0x31($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 49)));
    // 0x12beac: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12beb0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12beb4: 0xe5a00044  swc1        $f0, 0x44($t5)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 68), bits); }
    // 0x12beb8: 0x918f0032  lbu         $t7, 0x32($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 50)));
    // 0x12bebc: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bec0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bec4: 0xe5a00048  swc1        $f0, 0x48($t5)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 72), bits); }
    // 0x12bec8: 0x918f0034  lbu         $t7, 0x34($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 52)));
    // 0x12becc: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bed0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bed4: 0xe5200070  swc1        $f0, 0x70($t1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 112), bits); }
    // 0x12bed8: 0x918f0035  lbu         $t7, 0x35($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 53)));
    // 0x12bedc: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bee0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bee4: 0xe5200074  swc1        $f0, 0x74($t1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 116), bits); }
    // 0x12bee8: 0x918f0036  lbu         $t7, 0x36($t4)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 54)));
    // 0x12beec: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bef0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bef4: 0xe5200078  swc1        $f0, 0x78($t1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 120), bits); }
label_12bef8:
    // 0x12bef8: 0x8faa0028  lw          $t2, 0x28($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x12befc: 0x11400030  beqz        $t2, . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x12befc = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 0));
        // 0x12bf00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12befc) {
            goto label_12bfc0;
        }
    }
    // 0x12bf04: 0xc6620008  lwc1        $f2, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12bf08: 0xc5450020  lwc1        $f5, 0x20($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12bf0c: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12bf10: 0xc5440024  lwc1        $f4, 0x24($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12bf14: 0xc5430028  lwc1        $f3, 0x28($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12bf18: 0xc6600000  lwc1        $f0, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bf1c: 0xc6610004  lwc1        $f1, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bf20: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12bf24: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x12bf28: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x12bf2c: 0xe7a20008  swc1        $f2, 0x8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x12bf30: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x12bf34: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x12bf38: 0xc54c0030  lwc1        $f12, 0x30($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12bf3c: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12BF44u);
    // 0x12bf40: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    mgs3_call_addr(ctx, 0x12DB60u);
label_12bf44:
    // 0x12bf44: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12bf48: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x12bf4c: 0x256b5dc0  addiu       $t3, $t3, 0x5DC0
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 24000));
    // 0x12bf50: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x205DC0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12bf54: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf58: 0x460010a8  max.s       $f2, $f2, $f0
    ctx->f[2] = mgs3_max_s(ctx->f[2], ctx->f[0]);
    // 0x12bf5c: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12bf60: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x12bf64: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12bf68: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12bf6c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12bf70: 0xfa840000  sqc2        $vf4, 0x0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12bf74: 0x8fac0020  lw          $t4, 0x20($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12bf78: 0x258f0050  addiu       $t7, $t4, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 80));
    // 0x12bf7c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12bf80: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12bf84: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12bf88: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12bf8c: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12bf90: 0x258e0060  addiu       $t6, $t4, 0x60
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 96));
    // 0x12bf94: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12bf98: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12bf9c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12bfa0: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12bfa4: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12bfa8: 0x258f0070  addiu       $t7, $t4, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 112));
    // 0x12bfac: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12bfb0: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12bfb4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12bfb8: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12bfbc: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_12bfc0:
    // 0x12bfc0: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x12bfc4: 0x24020002  addiu       $v0, $zero, 0x2
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x12bfc8: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x12bfcc: 0xdfb20040  ld          $s2, 0x40($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x12bfd0: 0xdfb30048  ld          $s3, 0x48($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x12bfd4: 0xdfb40050  ld          $s4, 0x50($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x12bfd8: 0xdfb50058  ld          $s5, 0x58($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x12bfdc: 0xdfb60060  ld          $s6, 0x60($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x12bfe0: 0xdfb70068  ld          $s7, 0x68($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x12bfe4: 0xdfbe0070  ld          $fp, 0x70($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x12bfe8: 0xdfbf0078  ld          $ra, 0x78($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x12bfec: 0xc7b50084  lwc1        $f21, 0x84($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12bff0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12bff4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12bff8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12bffc:
    // 0x12bffc: 0x11e00064  beqz        $t7, . + 4 + (0x64 << 2)
    {
        const int branch_taken_0x12bffc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12c000: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4);
        if (branch_taken_0x12bffc) {
            goto label_12c190;
        }
    }
    // 0x12c004: 0x8cf10020  lw          $s1, 0x20($a3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x12c008: 0x1a20ff89  blez        $s1, . + 4 + (-0x77 << 2)
    {
        const int branch_taken_0x12c008 = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c00c: 0x8cf00028  lw          $s0, 0x28($a3) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 40)));
        if (branch_taken_0x12c008) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c010: 0x4480a000  mtc1        $zero, $f20
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12c014:
    // 0x12c014: 0xce800000  pref        0x00, 0x0($s4)
    // PREF instruction (ignored)
    // 0x12c018: 0x8e0f004c  lw          $t7, 0x4C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
    // 0x12c01c: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12c020: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12c024: 0x51e0004a  beql        $t7, $zero, . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x12c024 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c024) {
            // 0x12c028: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c150;
        }
    }
    // 0x12c02c: 0x55c00048  bnel        $t6, $zero, . + 4 + (0x48 << 2)
    {
        const int branch_taken_0x12c02c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c02c) {
            // 0x12c030: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c150;
        }
    }
    // 0x12c034: 0xc600003c  lwc1        $f0, 0x3C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c038: 0x260f0010  addiu       $t7, $s0, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 16));
    // 0x12c03c: 0x46000300  add.s       $f12, $f0, $f0
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x12c040: 0xda080000  lqc2        $vf8, 0x0($s0)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x12c044: 0xd9e90000  lqc2        $vf9, 0x0($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12c048: 0xda6a0000  lqc2        $vf10, 0x0($s3)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12c04c: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12c050: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c054: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12c058: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c05c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c060: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c064: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c068: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c06c: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12c070: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c074: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12c078: 0x15e00034  bnez        $t7, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x12c078 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12c07c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c078) {
            goto label_12c14c;
        }
    }
    // 0x12c080: 0xc6030020  lwc1        $f3, 0x20($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12c084: 0xc6040024  lwc1        $f4, 0x24($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12c088: 0xc6050028  lwc1        $f5, 0x28($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12c08c: 0xc6600000  lwc1        $f0, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c090: 0xc6610004  lwc1        $f1, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c094: 0xc6620008  lwc1        $f2, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c098: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12c09c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x12c0a0: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x12c0a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x12c0a8: 0xe7a20008  swc1        $f2, 0x8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x12c0ac: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12C0B4u);
    // 0x12c0b0: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    mgs3_call_addr(ctx, 0x12DB60u);
label_12c0b4:
    // 0x12c0b4: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12c0b8: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c0bc: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x12c0bc = ((ctx->fcr31 & 0x800000));
        // 0x12c0c0: 0x260f0030  addiu       $t7, $s0, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 48));
        if (branch_taken_0x12c0bc) {
            goto label_12c14c;
        }
    }
    // 0x12c0c4: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12c0c8: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12c0cc: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12c0d0: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12c0d4: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12c0d8: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12c0dc: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x12c0e0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x12c0e4: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x12c0e8: 0xc6010044  lwc1        $f1, 0x44($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c0ec: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c0f0: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x12c0f0 = (!(ctx->fcr31 & 0x800000));
        // 0x12c0f4: 0x3c090020  lui         $t1, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 9, (s32)((u32)32 << 16));
        if (branch_taken_0x12c0f0) {
            goto label_12c160;
        }
    }
    // 0x12c0f8: 0x25295dc0  addiu       $t1, $t1, 0x5DC0
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 24000));
    // 0x12c0fc: 0xc5200000  lwc1        $f0, 0x0($t1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c100: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_12c104:
    // 0x12c104: 0x3c0a0020  lui         $t2, 0x20
    mgs3_set_s32(ctx, 10, (s32)((u32)32 << 16));
    // 0x12c108: 0x254a5dbc  addiu       $t2, $t2, 0x5DBC
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 23996));
    // 0x12c10c: 0xc5410000  lwc1        $f1, 0x0($t2)
    { u32 bits = mgs3_r32(ctx, 0x205DBCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c110: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x12c114: 0xc602002c  lwc1        $f2, 0x2C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c118: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x12c11c: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12c120: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12c124: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12c128: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12c12c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12c130: 0x8fa50024  lw          $a1, 0x24($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x12c134: 0x26070040  addiu       $a3, $s0, 0x40
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 64));
    // 0x12c138: 0x8fa40020  lw          $a0, 0x20($sp)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12c13c: 0x3a0302d  daddu       $a2, $sp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c140: 0xc04aeb8  jal         func_12BAE0
    mgs3_set_u32(ctx, 31, 0x12C148u);
    // 0x12c144: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    mgs3_call_addr(ctx, 0x12BAE0u);
label_12c148:
    // 0x12c148: 0xafa20024  sw          $v0, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 2));
label_12c14c:
    // 0x12c14c: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12c150:
    // 0x12c150: 0x1e20ffb0  bgtz        $s1, . + 4 + (-0x50 << 2)
    {
        const int branch_taken_0x12c150 = (mgs3_get_s64(ctx, 17) > 0);
        // 0x12c154: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 80));
        if (branch_taken_0x12c150) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c014;
        }
    }
    // 0x12c158: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    {
        const int branch_taken_0x12c158 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c15c: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
        if (branch_taken_0x12c158) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
label_12c160:
    // 0x12c160: 0xc6030048  lwc1        $f3, 0x48($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12c164: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c168: 0x4502fff9  bc1fl       . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x12c168 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c168) {
            // 0x12c16c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c150;
        }
    }
    // 0x12c170: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x12c174: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12c178: 0x0  nop
    // NOP
    // 0x12c17c: 0x0  nop
    // NOP
    // 0x12c180: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12c184: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    {
        const int branch_taken_0x12c184 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c188: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        if (branch_taken_0x12c184) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c104;
        }
    }
    // 0x12c18c: 0x0  nop
    // NOP
label_12c190:
    // 0x12c190: 0x11e00067  beqz        $t7, . + 4 + (0x67 << 2)
    {
        const int branch_taken_0x12c190 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12c194: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16);
        if (branch_taken_0x12c190) {
            goto label_12c330;
        }
    }
    // 0x12c198: 0x8cf10020  lw          $s1, 0x20($a3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x12c19c: 0x1a20ff24  blez        $s1, . + 4 + (-0xDC << 2)
    {
        const int branch_taken_0x12c19c = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c1a0: 0x8cf00028  lw          $s0, 0x28($a3) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 40)));
        if (branch_taken_0x12c19c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c1a4: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x12c1a8: 0x4480a000  mtc1        $zero, $f20
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x12c1ac: 0x256b5dbc  addiu       $t3, $t3, 0x5DBC
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 23996));
    // 0x12c1b0: 0x27b20010  addiu       $s2, $sp, 0x10
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x12c1b4: 0xc5750000  lwc1        $f21, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x205DBCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_12c1b8:
    // 0x12c1b8: 0xce800000  pref        0x00, 0x0($s4)
    // PREF instruction (ignored)
    // 0x12c1bc: 0x8e0f004c  lw          $t7, 0x4C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
    // 0x12c1c0: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12c1c4: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12c1c8: 0x51e00055  beql        $t7, $zero, . + 4 + (0x55 << 2)
    {
        const int branch_taken_0x12c1c8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c1c8) {
            // 0x12c1cc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c320;
        }
    }
    // 0x12c1d0: 0x55c00053  bnel        $t6, $zero, . + 4 + (0x53 << 2)
    {
        const int branch_taken_0x12c1d0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c1d0) {
            // 0x12c1d4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c320;
        }
    }
    // 0x12c1d8: 0x260f0010  addiu       $t7, $s0, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 16));
    // 0x12c1dc: 0xda080000  lqc2        $vf8, 0x0($s0)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x12c1e0: 0xd9e90000  lqc2        $vf9, 0x0($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12c1e4: 0xda6a0000  lqc2        $vf10, 0x0($s3)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12c1e8: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12c1ec: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c1f0: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12c1f4: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c1f8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c1fc: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c200: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c204: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c208: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12c20c: 0x260d0020  addiu       $t5, $s0, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 32));
    // 0x12c210: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12c214: 0x15e00041  bnez        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x12c214 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12c218: 0x260e0030  addiu       $t6, $s0, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 48));
        if (branch_taken_0x12c214) {
            goto label_12c31c;
        }
    }
    // 0x12c21c: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12c220: 0xda660000  lqc2        $vf6, 0x0($s3)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12c224: 0xd9c70000  lqc2        $vf7, 0x0($t6)
    ctx->vf[7] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12c228: 0x4bc0203c  vaddax.xyz  $ACC, $vf4, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12c22c: 0x4bc7394b  vmaddw.xyz  $vf5, $vf7, $vf7w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x12c230: 0x4b070201  vaddy.x     $vf8, $vf0, $vf7y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x12c234: 0x4b070242  vaddz.x     $vf9, $vf0, $vf7z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x12c238: 0x4b0439bc  vmulax.x    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c23c: 0x4b0440bd  vmadday.x   $ACC, $vf8, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c240: 0x4b044a8a  vmaddz.x    $vf10, $vf9, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x12c244: 0x4b0539bc  vmulax.x    $ACC, $vf7, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c248: 0x4b0540bd  vmadday.x   $ACC, $vf8, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c24c: 0x4b054aca  vmaddz.x    $vf11, $vf9, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x12c250: 0x4b0639bc  vmulax.x    $ACC, $vf7, $vf6x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c254: 0x4b0640bd  vmadday.x   $ACC, $vf8, $vf6y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12c258: 0x4b064b0a  vmaddz.x    $vf12, $vf9, $vf6z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x12c25c: 0x48285000  qmfc2.ni    $t0, $vf10
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x12c260: 0x48295800  qmfc2.ni    $t1, $vf11
    mgs3_set_vec(ctx, 9, mgs3_vf_to_qword(ctx->vf[11]));
    // 0x12c264: 0x482a6000  qmfc2.ni    $t2, $vf12
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[12]));
    // 0x12c268: 0x44880000  mtc1        $t0, $f0
    { u32 bits = mgs3_get_u32(ctx, 8); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c26c: 0x44890800  mtc1        $t1, $f1
    { u32 bits = mgs3_get_u32(ctx, 9); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12c270: 0x448a1000  mtc1        $t2, $f2
    { u32 bits = mgs3_get_u32(ctx, 10); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12c274: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c278: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x12c278 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c278) {
            goto label_12c2a0;
        }
    }
    // 0x12c280: 0x46020836  c.le.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c284: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x12c284 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c284) {
            goto label_12c2ac;
        }
    }
    // 0x12c28c: 0x4bc0203c  vaddax.xyz  $ACC, $vf4, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12c290: 0x4bcc38bc  vmaddax.xyz $ACC, $vf7, $vf12x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12c294: 0x4bca38cc  vmsubx.xyz  $vf3, $vf7, $vf10x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x12c298: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x12c298 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c298) {
            goto label_12c2b0;
        }
    }
label_12c2a0:
    // 0x12c2a0: 0x4bc3233c  vmove.xyz   $vf3, $vf4
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[4], mgs3_qword_to_vf(mask)); }
    // 0x12c2a4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x12c2a4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c2a4) {
            goto label_12c2b0;
        }
    }
label_12c2ac:
    // 0x12c2ac: 0x4bc32b3c  vmove.xyz   $vf3, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[5], mgs3_qword_to_vf(mask)); }
label_12c2b0:
    // 0x12c2b0: 0x4bc330ac  vsub.xyz    $vf2, $vf6, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12c2b4: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x12c2b8: 0xfa430000  sqc2        $vf3, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[3]));
    // 0x12c2bc: 0xc60c0044  lwc1        $f12, 0x44($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12c2c0: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c2c4: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c2c8: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12C2D0u);
    // 0x12c2cc: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    mgs3_call_addr(ctx, 0x12DB60u);
label_12c2d0:
    // 0x12c2d0: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c2d4: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x12c2d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c2d4) {
            // 0x12c2d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c320;
        }
    }
    // 0x12c2dc: 0x46150082  mul.s       $f2, $f0, $f21
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x12c2e0: 0xc601002c  lwc1        $f1, 0x2C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c2e4: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12c2e8: 0x46151002  mul.s       $f0, $f2, $f21
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x12c2ec: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12c2f0: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12c2f4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12c2f8: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12c2fc: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12c300: 0x46001306  mov.s       $f12, $f2
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x12c304: 0x8fa50024  lw          $a1, 0x24($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x12c308: 0x8fa40020  lw          $a0, 0x20($sp)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12c30c: 0x26070040  addiu       $a3, $s0, 0x40
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 64));
    // 0x12c310: 0xc04aeb8  jal         func_12BAE0
    mgs3_set_u32(ctx, 31, 0x12C318u);
    // 0x12c314: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12BAE0u);
label_12c318:
    // 0x12c318: 0xafa20024  sw          $v0, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 2));
label_12c31c:
    // 0x12c31c: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12c320:
    // 0x12c320: 0x1e20ffa5  bgtz        $s1, . + 4 + (-0x5B << 2)
    {
        const int branch_taken_0x12c320 = (mgs3_get_s64(ctx, 17) > 0);
        // 0x12c324: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 80));
        if (branch_taken_0x12c320) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c1b8;
        }
    }
    // 0x12c328: 0x1000fec2  b           . + 4 + (-0x13E << 2)
    {
        const int branch_taken_0x12c328 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c32c: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
        if (branch_taken_0x12c328) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
label_12c330:
    // 0x12c330: 0x51e00029  beql        $t7, $zero, . + 4 + (0x29 << 2)
    {
        const int branch_taken_0x12c330 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c330) {
            // 0x12c334: 0x31cf0020  andi        $t7, $t6, 0x20 (Delay Slot)
            mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32);
            goto label_12c3d8;
        }
    }
    // 0x12c338: 0x8cf10020  lw          $s1, 0x20($a3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x12c33c: 0x1a20febc  blez        $s1, . + 4 + (-0x144 << 2)
    {
        const int branch_taken_0x12c33c = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c340: 0x8ce70028  lw          $a3, 0x28($a3) (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 40)));
        if (branch_taken_0x12c33c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c344: 0x8fac0028  lw          $t4, 0x28($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x12c348: 0x5580feba  bnel        $t4, $zero, . + 4 + (-0x146 << 2)
    {
        const int branch_taken_0x12c348 = (mgs3_get_u64(ctx, 12) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c348) {
            // 0x12c34c: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
    // 0x12c350: 0x280682d  daddu       $t5, $s4, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
label_12c354:
    // 0x12c354: 0xcda00000  pref        0x00, 0x0($t5)
    // PREF instruction (ignored)
    // 0x12c358: 0x8cef0034  lw          $t7, 0x34($a3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 52)));
    // 0x12c35c: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12c360: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12c364: 0x51e00015  beql        $t7, $zero, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12c364 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c364) {
            // 0x12c368: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c3bc;
        }
    }
    // 0x12c36c: 0x55c00013  bnel        $t6, $zero, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x12c36c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c36c) {
            // 0x12c370: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c3bc;
        }
    }
    // 0x12c374: 0x24ef0010  addiu       $t7, $a3, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 16));
    // 0x12c378: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12c37c: 0xd9e90000  lqc2        $vf9, 0x0($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12c380: 0xda6a0000  lqc2        $vf10, 0x0($s3)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12c384: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12c388: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c38c: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12c390: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c394: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c398: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c39c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c3a0: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c3a4: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12c3a8: 0x8fae0028  lw          $t6, 0x28($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x12c3ac: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12c3b0: 0xef700a  movz        $t6, $a3, $t7
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 7));
    // 0x12c3b4: 0xafae0028  sw          $t6, 0x28($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 14));
    // 0x12c3b8: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12c3bc:
    // 0x12c3bc: 0x1a20fe9c  blez        $s1, . + 4 + (-0x164 << 2)
    {
        const int branch_taken_0x12c3bc = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c3c0: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 64));
        if (branch_taken_0x12c3bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c3c4: 0x8faf0028  lw          $t7, 0x28($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x12c3c8: 0x55e0fe9a  bnel        $t7, $zero, . + 4 + (-0x166 << 2)
    {
        const int branch_taken_0x12c3c8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c3c8) {
            // 0x12c3cc: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
    // 0x12c3d0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x12c3d0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c3d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c354;
        }
    }
label_12c3d8:
    // 0x12c3d8: 0x51e0fe96  beql        $t7, $zero, . + 4 + (-0x16A << 2)
    {
        const int branch_taken_0x12c3d8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c3d8) {
            // 0x12c3dc: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
    // 0x12c3e0: 0x8cf10020  lw          $s1, 0x20($a3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x12c3e4: 0x1a20fe92  blez        $s1, . + 4 + (-0x16E << 2)
    {
        const int branch_taken_0x12c3e4 = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c3e8: 0x8ce70028  lw          $a3, 0x28($a3) (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 40)));
        if (branch_taken_0x12c3e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c3ec: 0x8fa9002c  lw          $t1, 0x2C($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)));
    // 0x12c3f0: 0x5520fe90  bnel        $t1, $zero, . + 4 + (-0x170 << 2)
    {
        const int branch_taken_0x12c3f0 = (mgs3_get_u64(ctx, 9) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c3f0) {
            // 0x12c3f4: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
    // 0x12c3f8: 0x280682d  daddu       $t5, $s4, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
label_12c3fc:
    // 0x12c3fc: 0xcda00000  pref        0x00, 0x0($t5)
    // PREF instruction (ignored)
    // 0x12c400: 0x8cef003c  lw          $t7, 0x3C($a3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 60)));
    // 0x12c404: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12c408: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12c40c: 0x51e00015  beql        $t7, $zero, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12c40c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c40c) {
            // 0x12c410: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c464;
        }
    }
    // 0x12c414: 0x55c00013  bnel        $t6, $zero, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x12c414 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c414) {
            // 0x12c418: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c464;
        }
    }
    // 0x12c41c: 0x24ef0010  addiu       $t7, $a3, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 16));
    // 0x12c420: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12c424: 0xd9e90000  lqc2        $vf9, 0x0($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12c428: 0xda6a0000  lqc2        $vf10, 0x0($s3)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x12c42c: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12c430: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c434: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12c438: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c43c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c440: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c444: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c448: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12c44c: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12c450: 0x8faa002c  lw          $t2, 0x2C($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)));
    // 0x12c454: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12c458: 0xef500a  movz        $t2, $a3, $t7
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 7));
    // 0x12c45c: 0xafaa002c  sw          $t2, 0x2C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), mgs3_get_u32(ctx, 10));
    // 0x12c460: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12c464:
    // 0x12c464: 0x1a20fe72  blez        $s1, . + 4 + (-0x18E << 2)
    {
        const int branch_taken_0x12c464 = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x12c468: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 64));
        if (branch_taken_0x12c464) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
    // 0x12c46c: 0x8fab002c  lw          $t3, 0x2C($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)));
    // 0x12c470: 0x1160ffe2  beqz        $t3, . + 4 + (-0x1E << 2)
    {
        const int branch_taken_0x12c470 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c470) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c3fc;
        }
    }
    // 0x12c478: 0x1000fe6e  b           . + 4 + (-0x192 << 2)
    {
        const int branch_taken_0x12c478 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c47c: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
        if (branch_taken_0x12c478) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be34;
        }
    }
label_12c480:
    // 0x12c480: 0x1000fe6b  b           . + 4 + (-0x195 << 2)
    {
        const int branch_taken_0x12c480 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c484: 0x24f60030  addiu       $s6, $a3, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 48));
        if (branch_taken_0x12c480) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be30;
        }
    }
label_12c488:
    // 0x12c488: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12c48c: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x12c490: 0x8dec0ba0  lw          $t4, 0xBA0($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x260BA0u));
    // 0x12c494: 0x240d16b0  addiu       $t5, $zero, 0x16B0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5808));
    // 0x12c498: 0x1cc7023  subu        $t6, $t6, $t4
    mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x12c49c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12c4a0: 0x1cd7018  mult        $t6, $t6, $t5
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 13); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x12c4a4: 0x25efde40  addiu       $t7, $t7, -0x21C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294958656));
    // 0x12c4a8: 0x1cfa821  addu        $s5, $t6, $t7
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x12c4ac: 0x8eb70018  lw          $s7, 0x18($s5)
    mgs3_set_s32(ctx, 23, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 24)));
    // 0x12c4b0: 0x1000fe07  b           . + 4 + (-0x1F9 << 2)
    {
        const int branch_taken_0x12c4b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c4b4: 0x26a70020  addiu       $a3, $s5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 32));
        if (branch_taken_0x12c4b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bcd0;
        }
    }
label_12c4b8:
    // 0x12c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x12c4bc: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x12c4c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12c4c8: 0x804aefc  j           func_12BBF0
    // 0x12c4cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_12bbf0;
label_12c4d0:
    // 0x12c4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x12c4d4: 0x24060001  addiu       $a2, $zero, 0x1
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x12c4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x12c4dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12c4e0: 0x804aefc  j           func_12BBF0
    // 0x12c4e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_12bbf0;
label_12c4e8:
    // 0x12c4e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967072));
    // 0x12c4ec: 0x24af0040  addiu       $t7, $a1, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x12c4f0: 0xffb100b8  sd          $s1, 0xB8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184), mgs3_get_u64(ctx, 17));
    // 0x12c4f4: 0x27ae0040  addiu       $t6, $sp, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x12c4f8: 0xffb200c0  sd          $s2, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 18));
    // 0x12c4fc: 0x24ad0080  addiu       $t5, $a1, 0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 128));
    // 0x12c500: 0xffb300c8  sd          $s3, 0xC8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), mgs3_get_u64(ctx, 19));
    // 0x12c504: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c508: 0xffb000b0  sd          $s0, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 16));
    // 0x12c50c: 0x902d  daddu       $s2, $zero, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c510: 0xffbf00d0  sd          $ra, 0xD0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208), mgs3_get_u64(ctx, 31));
    // 0x12c514: 0x982d  daddu       $s3, $zero, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_12c518:
    // 0x12c518: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x12c51c: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x12c520: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x12c524: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x12c528: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12c52c: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12c530: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12c534: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x12c538: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x12c53c: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x12c53c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x12c540: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x12c53c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c518;
        }
    }
    // 0x12c544: 0x27b00090  addiu       $s0, $sp, 0x90
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
    // 0x12c548: 0xfa000000  sqc2        $vf0, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x12c54c: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x12c550: 0x240d0002  addiu       $t5, $zero, 0x2
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x12c554: 0x262f0008  addiu       $t7, $s1, 0x8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 8));
    // 0x12c558: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c55c:
    // 0x12c55c: 0xc5e10010  lwc1        $f1, 0x10($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c560: 0xc5e20020  lwc1        $f2, 0x20($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c564: 0xe7a00090  swc1        $f0, 0x90($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), bits); }
    // 0x12c568: 0xe7a10094  swc1        $f1, 0x94($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 148), bits); }
    // 0x12c56c: 0xe7a20098  swc1        $f2, 0x98($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), bits); }
    // 0x12c570: 0xc6040000  lwc1        $f4, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12c574: 0xc6070000  lwc1        $f7, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12c578: 0xc6050004  lwc1        $f5, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12c57c: 0xc6080004  lwc1        $f8, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12c580: 0xc6060008  lwc1        $f6, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12c584: 0xc6090008  lwc1        $f9, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12c588: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x12c58c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x12c590: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x12c594: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c598: 0x4500006e  bc1f        . + 4 + (0x6E << 2)
    {
        const int branch_taken_0x12c598 = (!(ctx->fcr31 & 0x800000));
        // 0x12c59c: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967292));
        if (branch_taken_0x12c598) {
            goto label_12c754;
        }
    }
    // 0x12c5a0: 0x25adffff  addiu       $t5, $t5, -0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967295));
    // 0x12c5a4: 0x5a3ffed  bgezl       $t5, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x12c5a4 = (mgs3_get_s64(ctx, 13) >= 0);
        if (branch_taken_0x12c5a4) {
            // 0x12c5a8: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c55c;
        }
    }
label_12c5ac:
    // 0x12c5ac: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c5b0: 0xc04aefc  jal         func_12BBF0
    mgs3_set_u32(ctx, 31, 0x12C5B8u);
    // 0x12c5b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    goto label_12bbf0;
label_12c5b8:
    // 0x12c5b8: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 160));
    // 0x12c5bc: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x12c5c0: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x12c5c4: 0x240d0002  addiu       $t5, $zero, 0x2
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x12c5c8: 0x262f0008  addiu       $t7, $s1, 0x8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 8));
    // 0x12c5cc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c5d0:
    // 0x12c5d0: 0xc5e10010  lwc1        $f1, 0x10($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c5d4: 0xc5e20020  lwc1        $f2, 0x20($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c5d8: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), bits); }
    // 0x12c5dc: 0xe7a100a4  swc1        $f1, 0xA4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164), bits); }
    // 0x12c5e0: 0xe7a200a8  swc1        $f2, 0xA8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), bits); }
    // 0x12c5e4: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12c5e8: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12c5ec: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12c5f0: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12c5f4: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12c5f8: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12c5fc: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x12c600: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x12c604: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x12c608: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c60c: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    {
        const int branch_taken_0x12c60c = (!(ctx->fcr31 & 0x800000));
        // 0x12c610: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967292));
        if (branch_taken_0x12c60c) {
            goto label_12c74c;
        }
    }
    // 0x12c614: 0x25adffff  addiu       $t5, $t5, -0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967295));
    // 0x12c618: 0x5a3ffed  bgezl       $t5, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x12c618 = (mgs3_get_s64(ctx, 13) >= 0);
        if (branch_taken_0x12c618) {
            // 0x12c61c: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5d0;
        }
    }
label_12c620:
    // 0x12c620: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12c624: 0x25ef5dc4  addiu       $t7, $t7, 0x5DC4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24004));
    // 0x12c628: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DC4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c62c: 0x44040000  mfc1        $a0, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 4, bits); }
    // 0x12c630: 0xd9c10000  lqc2        $vf1, 0x0($t6)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12c634: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x12c638: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x12c63c: 0x4be009bf  vmulaw.xyzw $ACC, $vf1, $vf0w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c640: 0x4be308fc  vmsubax.xyzw $ACC, $vf1, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c644: 0x4be31048  vmaddx.xyzw $vf1, $vf2, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c648: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12c64c: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12c650: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12c654: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12c658: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x12c65c: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x12c660: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x12c664: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c668: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c66c: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x12c66c = ((ctx->fcr31 & 0x800000));
        // 0x12c670: 0x3c090020  lui         $t1, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 9, (s32)((u32)32 << 16));
        if (branch_taken_0x12c66c) {
            goto label_12c740;
        }
    }
    // 0x12c674: 0x25295dc8  addiu       $t1, $t1, 0x5DC8
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 24008));
    // 0x12c678: 0xc5200000  lwc1        $f0, 0x0($t1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c67c: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x12c680: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12c684: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12c688: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12c68c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12c690: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12c694: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c698:
    // 0x12c698: 0x127880  sll         $t7, $s2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 18), 2));
    // 0x12c69c: 0xc7a200a4  lwc1        $f2, 0xA4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c6a0: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x12c6a4: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c6a8: 0x127100  sll         $t6, $s2, 4
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 18), 4));
    // 0x12c6ac: 0x136100  sll         $t4, $s3, 4
    mgs3_set_s32(ctx, 12, (s32)SLL32(mgs3_get_u32(ctx, 19), 4));
    // 0x12c6b0: 0x3c0a0020  lui         $t2, 0x20
    mgs3_set_s32(ctx, 10, (s32)((u32)32 << 16));
    // 0x12c6b4: 0xe5e00000  swc1        $f0, 0x0($t7)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), bits); }
    // 0x12c6b8: 0x22e7021  addu        $t6, $s1, $t6
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), mgs3_get_u32(ctx, 14)));
    // 0x12c6bc: 0x3ac6821  addu        $t5, $sp, $t4
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), mgs3_get_u32(ctx, 12)));
    // 0x12c6c0: 0xe5e10020  swc1        $f1, 0x20($t7)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32), bits); }
    // 0x12c6c4: 0x254a5dc4  addiu       $t2, $t2, 0x5DC4
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 24004));
    // 0x12c6c8: 0xe5e20010  swc1        $f2, 0x10($t7)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16), bits); }
    // 0x12c6cc: 0xc5400000  lwc1        $f0, 0x0($t2)
    { u32 bits = mgs3_r32(ctx, 0x205DC4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c6d0: 0x25ce0040  addiu       $t6, $t6, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 64));
    // 0x12c6d4: 0x25ad0040  addiu       $t5, $t5, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 64));
    // 0x12c6d8: 0x44040000  mfc1        $a0, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 4, bits); }
    // 0x12c6dc: 0xd9c10000  lqc2        $vf1, 0x0($t6)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12c6e0: 0xd9a20000  lqc2        $vf2, 0x0($t5)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12c6e4: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x12c6e8: 0x4be009bf  vmulaw.xyzw $ACC, $vf1, $vf0w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c6ec: 0x4be308fc  vmsubax.xyzw $ACC, $vf1, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c6f0: 0x4be31048  vmaddx.xyzw $vf1, $vf2, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c6f4: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12c6f8: 0x262f0070  addiu       $t7, $s1, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x12c6fc: 0x27ae0070  addiu       $t6, $sp, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x12c700: 0x44040000  mfc1        $a0, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 4, bits); }
    // 0x12c704: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12c708: 0xd9c20000  lqc2        $vf2, 0x0($t6)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12c70c: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x12c710: 0x4be009bf  vmulaw.xyzw $ACC, $vf1, $vf0w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c714: 0x4be308fc  vmsubax.xyzw $ACC, $vf1, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x12c718: 0x4be31048  vmaddx.xyzw $vf1, $vf2, $vf3x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12c71c: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x12c720: 0xdfb000b0  ld          $s0, 0xB0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x12c724: 0x24020002  addiu       $v0, $zero, 0x2
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x12c728: 0xdfb100b8  ld          $s1, 0xB8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)));
    // 0x12c72c: 0xdfb200c0  ld          $s2, 0xC0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x12c730: 0xdfb300c8  ld          $s3, 0xC8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)));
    // 0x12c734: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
    // 0x12c738: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12c73c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 224));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12c740:
    // 0x12c740: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x12c744: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    {
        const int branch_taken_0x12c744 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c748: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x12c744) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c698;
        }
    }
label_12c74c:
    // 0x12c74c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    {
        const int branch_taken_0x12c74c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c750: 0x1a0902d  daddu       $s2, $t5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c74c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c620;
        }
    }
label_12c754:
    // 0x12c754: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    {
        const int branch_taken_0x12c754 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c758: 0x1a0982d  daddu       $s3, $t5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c754) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5ac;
        }
    }
    // 0x12c75c: 0x0  nop
    // NOP
    // 0x12c760: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x12c764: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12c768: 0xe7b40080  swc1        $f20, 0x80($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x12c76c: 0xffb20040  sd          $s2, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 18));
    // 0x12c770: 0xffb60060  sd          $s6, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 22));
    // 0x12c774: 0xffb70068  sd          $s7, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 23));
    // 0x12c778: 0xe0902d  daddu       $s2, $a3, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c77c: 0xffbe0070  sd          $fp, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 30));
    // 0x12c780: 0x25f6a730  addiu       $s6, $t7, -0x58D0
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944560));
    // 0x12c784: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x12c788: 0x80b82d  daddu       $s7, $a0, $zero
    mgs3_set_u64(ctx, 23, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c78c: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x12c790: 0xa0f02d  daddu       $fp, $a1, $zero
    mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c794: 0xffb30048  sd          $s3, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 19));
    // 0x12c798: 0xffb40050  sd          $s4, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 20));
    // 0x12c79c: 0xffb50058  sd          $s5, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 21));
    // 0x12c7a0: 0xffbf0078  sd          $ra, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 31));
    // 0x12c7a4: 0xe7b50084  swc1        $f21, 0x84($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x12c7a8: 0x4480a000  mtc1        $zero, $f20
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x12c7ac: 0xafa60020  sw          $a2, 0x20($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u32(ctx, 6));
    // 0x12c7b0: 0x11000175  beqz        $t0, . + 4 + (0x175 << 2)
    {
        const int branch_taken_0x12c7b0 = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        // 0x12c7b4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x12c7b0) {
            goto label_12cd88;
        }
    }
    // 0x12c7b8: 0x982d  daddu       $s3, $zero, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c7bc: 0x802d  daddu       $s0, $zero, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c7c0: 0x2411ffff  addiu       $s1, $zero, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_12c7c4:
    // 0x12c7c4: 0x5260006b  beql        $s3, $zero, . + 4 + (0x6B << 2)
    {
        const int branch_taken_0x12c7c4 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c7c4) {
            // 0x12c7c8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c7cc: 0xc6000000  lwc1        $f0, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c7d0: 0xc6410000  lwc1        $f1, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c7d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c7d8: 0x45020066  bc1fl       . + 4 + (0x66 << 2)
    {
        const int branch_taken_0x12c7d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c7d8) {
            // 0x12c7dc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c7e0: 0xc6000010  lwc1        $f0, 0x10($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c7e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c7e8: 0x45020062  bc1fl       . + 4 + (0x62 << 2)
    {
        const int branch_taken_0x12c7e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c7e8) {
            // 0x12c7ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c7f0: 0xc6000004  lwc1        $f0, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c7f4: 0xc6410004  lwc1        $f1, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c7fc: 0x4502005d  bc1fl       . + 4 + (0x5D << 2)
    {
        const int branch_taken_0x12c7fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c7fc) {
            // 0x12c800: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c804: 0xc6000014  lwc1        $f0, 0x14($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c808: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c80c: 0x45020059  bc1fl       . + 4 + (0x59 << 2)
    {
        const int branch_taken_0x12c80c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c80c) {
            // 0x12c810: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c814: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c818: 0xc6410008  lwc1        $f1, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c81c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c820: 0x45020054  bc1fl       . + 4 + (0x54 << 2)
    {
        const int branch_taken_0x12c820 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c820) {
            // 0x12c824: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c828: 0xc6000018  lwc1        $f0, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c82c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c830: 0x45020050  bc1fl       . + 4 + (0x50 << 2)
    {
        const int branch_taken_0x12c830 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c830) {
            // 0x12c834: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12c974;
        }
    }
    // 0x12c838: 0x8e0e0024  lw          $t6, 0x24($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)));
    // 0x12c83c: 0x31cf0001  andi        $t7, $t6, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x12c840: 0x11e00063  beqz        $t7, . + 4 + (0x63 << 2)
    {
        const int branch_taken_0x12c840 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12c844: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
        if (branch_taken_0x12c840) {
            goto label_12c9d0;
        }
    }
    // 0x12c848: 0x8e150020  lw          $s5, 0x20($s0)
    mgs3_set_s32(ctx, 21, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x12c84c: 0x1aa00048  blez        $s5, . + 4 + (0x48 << 2)
    {
        const int branch_taken_0x12c84c = (mgs3_get_s64(ctx, 21) <= 0);
        // 0x12c850: 0x8e140028  lw          $s4, 0x28($s0) (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
        if (branch_taken_0x12c84c) {
            goto label_12c970;
        }
    }
label_12c854:
    // 0x12c854: 0x8e8f001c  lw          $t7, 0x1C($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 28)));
    // 0x12c858: 0x31ee8000  andi        $t6, $t7, 0x8000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12c85c: 0x31ef0400  andi        $t7, $t7, 0x400
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1024);
    // 0x12c860: 0x51e00041  beql        $t7, $zero, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x12c860 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c860) {
            // 0x12c864: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12c968;
        }
    }
    // 0x12c868: 0x55c0003f  bnel        $t6, $zero, . + 4 + (0x3F << 2)
    {
        const int branch_taken_0x12c868 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c868) {
            // 0x12c86c: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12c968;
        }
    }
    // 0x12c870: 0xc6820000  lwc1        $f2, 0x0($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c874: 0xc6410000  lwc1        $f1, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c878: 0xc68c0018  lwc1        $f12, 0x18($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12c87c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12c880: 0x46000805  abs.s       $f0, $f1
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x12c884: 0x46006034  c.lt.s      $f12, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c888: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    {
        const int branch_taken_0x12c888 = ((ctx->fcr31 & 0x800000));
        // 0x12c88c: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
        if (branch_taken_0x12c888) {
            goto label_12c964;
        }
    }
    // 0x12c890: 0xc6800004  lwc1        $f0, 0x4($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c894: 0xc6410004  lwc1        $f1, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c898: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12c89c: 0x46000885  abs.s       $f2, $f1
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x12c8a0: 0x46026034  c.lt.s      $f12, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c8a4: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x12c8a4 = ((ctx->fcr31 & 0x800000));
        // 0x12c8a8: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x12c8a4) {
            goto label_12c964;
        }
    }
    // 0x12c8ac: 0xc6800008  lwc1        $f0, 0x8($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c8b0: 0xc6410008  lwc1        $f1, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c8b4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12c8b8: 0x46000885  abs.s       $f2, $f1
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x12c8bc: 0x46026034  c.lt.s      $f12, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c8c0: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x12c8c0 = ((ctx->fcr31 & 0x800000));
        // 0x12c8c4: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x12c8c0) {
            goto label_12c964;
        }
    }
    // 0x12c8c8: 0xc68c0014  lwc1        $f12, 0x14($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12c8cc: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c8d0: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12c8d4: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12C8DCu);
    // 0x12c8d8: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    mgs3_call_addr(ctx, 0x12DB60u);
label_12c8dc:
    // 0x12c8dc: 0x460000c6  mov.s       $f3, $f0
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x12c8e0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c8e4: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c8e8: 0x4503001f  bc1tl       . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x12c8e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c8e8) {
            // 0x12c8ec: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12c968;
        }
    }
    // 0x12c8f0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12c8f4: 0xc681000c  lwc1        $f1, 0xC($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c8f8: 0x25ef5dcc  addiu       $t7, $t7, 0x5DCC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24012));
    // 0x12c8fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DCCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c900: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x12c904: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x12c908: 0x46141834  c.lt.s      $f3, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c90c: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x12c90c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c90c) {
            // 0x12c910: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12c968;
        }
    }
    // 0x12c914: 0x8e8e0000  lw          $t6, 0x0($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x12c918: 0x46001d06  mov.s       $f20, $f3
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x12c91c: 0x8fad0000  lw          $t5, 0x0($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12c920: 0x8fac0004  lw          $t4, 0x4($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x12c924: 0x8fab0008  lw          $t3, 0x8($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x12c928: 0x8faa000c  lw          $t2, 0xC($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)));
    // 0x12c92c: 0xafb40024  sw          $s4, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 20));
    // 0x12c930: 0xaeee0000  sw          $t6, 0x0($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_get_u32(ctx, 14));
    // 0x12c934: 0x8e8f0004  lw          $t7, 0x4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4)));
    // 0x12c938: 0xaeef0004  sw          $t7, 0x4($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4), mgs3_get_u32(ctx, 15));
    // 0x12c93c: 0x8e8e0008  lw          $t6, 0x8($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)));
    // 0x12c940: 0xaeee0008  sw          $t6, 0x8($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 8), mgs3_get_u32(ctx, 14));
    // 0x12c944: 0x8e8f000c  lw          $t7, 0xC($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 12)));
    // 0x12c948: 0xaeef000c  sw          $t7, 0xC($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 12), mgs3_get_u32(ctx, 15));
    // 0x12c94c: 0xafcd0000  sw          $t5, 0x0($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 0), mgs3_get_u32(ctx, 13));
    // 0x12c950: 0xafcc0004  sw          $t4, 0x4($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 4), mgs3_get_u32(ctx, 12));
    // 0x12c954: 0xafcb0008  sw          $t3, 0x8($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 8), mgs3_get_u32(ctx, 11));
    // 0x12c958: 0xafca000c  sw          $t2, 0xC($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 12), mgs3_get_u32(ctx, 10));
    // 0x12c95c: 0x8faf0020  lw          $t7, 0x20($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12c960: 0xe5e30000  swc1        $f3, 0x0($t7)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), bits); }
label_12c964:
    // 0x12c964: 0x26b5ffff  addiu       $s5, $s5, -0x1
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
label_12c968:
    // 0x12c968: 0x1ea0ffba  bgtz        $s5, . + 4 + (-0x46 << 2)
    {
        const int branch_taken_0x12c968 = (mgs3_get_s64(ctx, 21) > 0);
        // 0x12c96c: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 32));
        if (branch_taken_0x12c968) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c854;
        }
    }
label_12c970:
    // 0x12c970: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12c974:
    // 0x12c974: 0x1e20ff93  bgtz        $s1, . + 4 + (-0x6D << 2)
    {
        const int branch_taken_0x12c974 = (mgs3_get_s64(ctx, 17) > 0);
        // 0x12c978: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 48));
        if (branch_taken_0x12c974) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7c4;
        }
    }
    // 0x12c97c: 0x8ed3000c  lw          $s3, 0xC($s6)
    mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 12)));
    // 0x12c980: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x12c980 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        // 0x12c984: 0x26700020  addiu       $s0, $s3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 32));
        if (branch_taken_0x12c980) {
            goto label_12c994;
        }
    }
    // 0x12c988: 0x8e710018  lw          $s1, 0x18($s3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 24)));
    // 0x12c98c: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    {
        const int branch_taken_0x12c98c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12c990: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 16));
        if (branch_taken_0x12c98c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7c4;
        }
    }
label_12c994:
    // 0x12c994: 0x8fa20024  lw          $v0, 0x24($sp)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x12c998: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x12c99c: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x12c9a0: 0xdfb20040  ld          $s2, 0x40($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x12c9a4: 0xdfb30048  ld          $s3, 0x48($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x12c9a8: 0xdfb40050  ld          $s4, 0x50($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x12c9ac: 0xdfb50058  ld          $s5, 0x58($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x12c9b0: 0xdfb60060  ld          $s6, 0x60($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x12c9b4: 0xdfb70068  ld          $s7, 0x68($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x12c9b8: 0xdfbe0070  ld          $fp, 0x70($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x12c9bc: 0xdfbf0078  ld          $ra, 0x78($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x12c9c0: 0xc7b50084  lwc1        $f21, 0x84($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12c9c4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12c9c8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12c9cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12c9d0:
    // 0x12c9d0: 0x11e00075  beqz        $t7, . + 4 + (0x75 << 2)
    {
        const int branch_taken_0x12c9d0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12c9d4: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4);
        if (branch_taken_0x12c9d0) {
            goto label_12cba8;
        }
    }
    // 0x12c9d8: 0x8e150020  lw          $s5, 0x20($s0)
    mgs3_set_s32(ctx, 21, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x12c9dc: 0x1aa0ffe4  blez        $s5, . + 4 + (-0x1C << 2)
    {
        const int branch_taken_0x12c9dc = (mgs3_get_s64(ctx, 21) <= 0);
        // 0x12c9e0: 0x8e140028  lw          $s4, 0x28($s0) (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
        if (branch_taken_0x12c9dc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c970;
        }
    }
label_12c9e4:
    // 0x12c9e4: 0x8e8e004c  lw          $t6, 0x4C($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 76)));
    // 0x12c9e8: 0x31cf0400  andi        $t7, $t6, 0x400
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1024);
    // 0x12c9ec: 0x11e0005e  beqz        $t7, . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x12c9ec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12c9f0: 0x31cf8000  andi        $t7, $t6, 0x8000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
        if (branch_taken_0x12c9ec) {
            goto label_12cb68;
        }
    }
    // 0x12c9f4: 0x55e0005d  bnel        $t7, $zero, . + 4 + (0x5D << 2)
    {
        const int branch_taken_0x12c9f4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12c9f4) {
            // 0x12c9f8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12c9fc: 0xc680003c  lwc1        $f0, 0x3C($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca00: 0xc6430000  lwc1        $f3, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12ca04: 0xc6810000  lwc1        $f1, 0x0($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ca08: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca0c: 0x45010056  bc1t        . + 4 + (0x56 << 2)
    {
        const int branch_taken_0x12ca0c = ((ctx->fcr31 & 0x800000));
        // 0x12ca10: 0x46000300  add.s       $f12, $f0, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        if (branch_taken_0x12ca0c) {
            goto label_12cb68;
        }
    }
    // 0x12ca14: 0xc6800010  lwc1        $f0, 0x10($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca18: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca1c: 0x45030053  bc1tl       . + 4 + (0x53 << 2)
    {
        const int branch_taken_0x12ca1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca1c) {
            // 0x12ca20: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12ca24: 0xc6450004  lwc1        $f5, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12ca28: 0xc6800004  lwc1        $f0, 0x4($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca2c: 0x46050034  c.lt.s      $f0, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca30: 0x4503004e  bc1tl       . + 4 + (0x4E << 2)
    {
        const int branch_taken_0x12ca30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca30) {
            // 0x12ca34: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12ca38: 0xc6800014  lwc1        $f0, 0x14($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca3c: 0x46002834  c.lt.s      $f5, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca40: 0x4503004a  bc1tl       . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x12ca40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca40) {
            // 0x12ca44: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12ca48: 0xc6440008  lwc1        $f4, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12ca4c: 0xc6800008  lwc1        $f0, 0x8($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca50: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca54: 0x45030045  bc1tl       . + 4 + (0x45 << 2)
    {
        const int branch_taken_0x12ca54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca54) {
            // 0x12ca58: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12ca5c: 0xc6800018  lwc1        $f0, 0x18($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca60: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca64: 0x45030041  bc1tl       . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x12ca64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca64) {
            // 0x12ca68: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12ca6c: 0xc6820020  lwc1        $f2, 0x20($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ca70: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12ca74: 0xc6810024  lwc1        $f1, 0x24($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ca78: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12ca7c: 0xc6800028  lwc1        $f0, 0x28($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca80: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x12ca84: 0x46012841  sub.s       $f1, $f5, $f1
    ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x12ca88: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x12ca8c: 0xe7a20000  swc1        $f2, 0x0($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x12ca90: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x12ca94: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12CA9Cu);
    // 0x12ca98: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    mgs3_call_addr(ctx, 0x12DB60u);
label_12ca9c:
    // 0x12ca9c: 0x460000c6  mov.s       $f3, $f0
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x12caa0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12caa4: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12caa8: 0x45030030  bc1tl       . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x12caa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12caa8) {
            // 0x12caac: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12cab0: 0x268f0030  addiu       $t7, $s4, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 48));
    // 0x12cab4: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12cab8: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12cabc: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12cac0: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12cac4: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12cac8: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12cacc: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x12cad0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x12cad4: 0x4609309c  madd.s      $f2, $f6, $f9
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x12cad8: 0xc6810044  lwc1        $f1, 0x44($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cadc: 0x46020836  c.le.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cae0: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x12cae0 = (!(ctx->fcr31 & 0x800000));
        // 0x12cae4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x12cae0) {
            goto label_12cb7c;
        }
    }
    // 0x12cae8: 0x25ef5dd0  addiu       $t7, $t7, 0x5DD0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24016));
    // 0x12caec: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12caf0: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_12caf4:
    // 0x12caf4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12caf8: 0x25ef5dcc  addiu       $t7, $t7, 0x5DCC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24012));
    // 0x12cafc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DCCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cb00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x12cb04: 0xc682002c  lwc1        $f2, 0x2C($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12cb08: 0x460200c2  mul.s       $f3, $f0, $f2
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x12cb0c: 0x46141834  c.lt.s      $f3, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cb10: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x12cb10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cb10) {
            // 0x12cb14: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cb6c;
        }
    }
    // 0x12cb18: 0x8e8f0020  lw          $t7, 0x20($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32)));
    // 0x12cb1c: 0x46001d06  mov.s       $f20, $f3
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x12cb20: 0x8faa0000  lw          $t2, 0x0($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12cb24: 0xafb40024  sw          $s4, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 20));
    // 0x12cb28: 0xaeef0000  sw          $t7, 0x0($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_get_u32(ctx, 15));
    // 0x12cb2c: 0x8e8f0024  lw          $t7, 0x24($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 36)));
    // 0x12cb30: 0x8fac0004  lw          $t4, 0x4($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x12cb34: 0x8fab0008  lw          $t3, 0x8($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x12cb38: 0xaeef0004  sw          $t7, 0x4($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4), mgs3_get_u32(ctx, 15));
    // 0x12cb3c: 0x8e8f0028  lw          $t7, 0x28($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 40)));
    // 0x12cb40: 0x8fad000c  lw          $t5, 0xC($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)));
    // 0x12cb44: 0xaeef0008  sw          $t7, 0x8($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 8), mgs3_get_u32(ctx, 15));
    // 0x12cb48: 0x8e8e002c  lw          $t6, 0x2C($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 44)));
    // 0x12cb4c: 0x8faf0020  lw          $t7, 0x20($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12cb50: 0xaeee000c  sw          $t6, 0xC($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 12), mgs3_get_u32(ctx, 14));
    // 0x12cb54: 0xafca0000  sw          $t2, 0x0($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 0), mgs3_get_u32(ctx, 10));
    // 0x12cb58: 0xafcc0004  sw          $t4, 0x4($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 4), mgs3_get_u32(ctx, 12));
    // 0x12cb5c: 0xafcb0008  sw          $t3, 0x8($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 8), mgs3_get_u32(ctx, 11));
    // 0x12cb60: 0xafcd000c  sw          $t5, 0xC($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 12), mgs3_get_u32(ctx, 13));
    // 0x12cb64: 0xe5e30000  swc1        $f3, 0x0($t7)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), bits); }
label_12cb68:
    // 0x12cb68: 0x26b5ffff  addiu       $s5, $s5, -0x1
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
label_12cb6c:
    // 0x12cb6c: 0x1ea0ff9d  bgtz        $s5, . + 4 + (-0x63 << 2)
    {
        const int branch_taken_0x12cb6c = (mgs3_get_s64(ctx, 21) > 0);
        // 0x12cb70: 0x26940050  addiu       $s4, $s4, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 80));
        if (branch_taken_0x12cb6c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c9e4;
        }
    }
    // 0x12cb74: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    {
        const int branch_taken_0x12cb74 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12cb78: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
        if (branch_taken_0x12cb74) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c974;
        }
    }
label_12cb7c:
    // 0x12cb7c: 0xc6800048  lwc1        $f0, 0x48($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cb80: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cb84: 0x4502fff9  bc1fl       . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x12cb84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cb84) {
            // 0x12cb88: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cb6c;
        }
    }
    // 0x12cb8c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12cb90: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12cb94: 0x0  nop
    // NOP
    // 0x12cb98: 0x0  nop
    // NOP
    // 0x12cb9c: 0x46010083  div.s       $f2, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12cba0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    {
        const int branch_taken_0x12cba0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12cba4: 0x46021802  mul.s       $f0, $f3, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
        if (branch_taken_0x12cba0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12caf4;
        }
    }
label_12cba8:
    // 0x12cba8: 0x51e0ff72  beql        $t7, $zero, . + 4 + (-0x8E << 2)
    {
        const int branch_taken_0x12cba8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12cba8) {
            // 0x12cbac: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c974;
        }
    }
    // 0x12cbb0: 0x8e150020  lw          $s5, 0x20($s0)
    mgs3_set_s32(ctx, 21, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x12cbb4: 0x1aa0ff6e  blez        $s5, . + 4 + (-0x92 << 2)
    {
        const int branch_taken_0x12cbb4 = (mgs3_get_s64(ctx, 21) <= 0);
        // 0x12cbb8: 0x8e140028  lw          $s4, 0x28($s0) (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
        if (branch_taken_0x12cbb4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c970;
        }
    }
    // 0x12cbbc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12cbc0: 0x25ef5dcc  addiu       $t7, $t7, 0x5DCC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24012));
    // 0x12cbc4: 0xc5f50000  lwc1        $f21, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DCCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_12cbc8:
    // 0x12cbc8: 0x8e8e004c  lw          $t6, 0x4C($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 76)));
    // 0x12cbcc: 0x31cf0400  andi        $t7, $t6, 0x400
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1024);
    // 0x12cbd0: 0x11e00068  beqz        $t7, . + 4 + (0x68 << 2)
    {
        const int branch_taken_0x12cbd0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12cbd4: 0x31cf8000  andi        $t7, $t6, 0x8000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
        if (branch_taken_0x12cbd0) {
            goto label_12cd74;
        }
    }
    // 0x12cbd8: 0x55e00067  bnel        $t7, $zero, . + 4 + (0x67 << 2)
    {
        const int branch_taken_0x12cbd8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12cbd8) {
            // 0x12cbdc: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cbe0: 0xc6410000  lwc1        $f1, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cbe4: 0xc6800000  lwc1        $f0, 0x0($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cbe8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cbec: 0x45030062  bc1tl       . + 4 + (0x62 << 2)
    {
        const int branch_taken_0x12cbec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cbec) {
            // 0x12cbf0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cbf4: 0xc6800010  lwc1        $f0, 0x10($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cbf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cbfc: 0x4503005e  bc1tl       . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x12cbfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cbfc) {
            // 0x12cc00: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cc04: 0xc6410004  lwc1        $f1, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cc08: 0xc6800004  lwc1        $f0, 0x4($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc10: 0x45030059  bc1tl       . + 4 + (0x59 << 2)
    {
        const int branch_taken_0x12cc10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc10) {
            // 0x12cc14: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cc18: 0xc6800014  lwc1        $f0, 0x14($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc20: 0x45030055  bc1tl       . + 4 + (0x55 << 2)
    {
        const int branch_taken_0x12cc20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc20) {
            // 0x12cc24: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cc28: 0xc6410008  lwc1        $f1, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cc2c: 0xc6800008  lwc1        $f0, 0x8($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc30: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc34: 0x45030050  bc1tl       . + 4 + (0x50 << 2)
    {
        const int branch_taken_0x12cc34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc34) {
            // 0x12cc38: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cc3c: 0xc6800018  lwc1        $f0, 0x18($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc40: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc44: 0x4503004c  bc1tl       . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x12cc44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc44) {
            // 0x12cc48: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cc4c: 0x268e0020  addiu       $t6, $s4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 32));
    // 0x12cc50: 0x268f0030  addiu       $t7, $s4, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 48));
    // 0x12cc54: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x12cc58: 0xda460000  lqc2        $vf6, 0x0($s2)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x12cc5c: 0xd9e70000  lqc2        $vf7, 0x0($t7)
    ctx->vf[7] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12cc60: 0x4bc0203c  vaddax.xyz  $ACC, $vf4, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12cc64: 0x4bc7394b  vmaddw.xyz  $vf5, $vf7, $vf7w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc68: 0x4b070201  vaddy.x     $vf8, $vf0, $vf7y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc6c: 0x4b070242  vaddz.x     $vf9, $vf0, $vf7z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc70: 0x4b0439bc  vmulax.x    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc74: 0x4b0440bd  vmadday.x   $ACC, $vf8, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc78: 0x4b044a8a  vmaddz.x    $vf10, $vf9, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc7c: 0x4b0539bc  vmulax.x    $ACC, $vf7, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc80: 0x4b0540bd  vmadday.x   $ACC, $vf8, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc84: 0x4b054aca  vmaddz.x    $vf11, $vf9, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc88: 0x4b0639bc  vmulax.x    $ACC, $vf7, $vf6x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc8c: 0x4b0640bd  vmadday.x   $ACC, $vf8, $vf6y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x12cc90: 0x4b064b0a  vmaddz.x    $vf12, $vf9, $vf6z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x12cc94: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x12cc98: 0x48285000  qmfc2.ni    $t0, $vf10
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x12cc9c: 0x48295800  qmfc2.ni    $t1, $vf11
    mgs3_set_vec(ctx, 9, mgs3_vf_to_qword(ctx->vf[11]));
    // 0x12cca0: 0x482a6000  qmfc2.ni    $t2, $vf12
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[12]));
    // 0x12cca4: 0x44880000  mtc1        $t0, $f0
    { u32 bits = mgs3_get_u32(ctx, 8); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12cca8: 0x44890800  mtc1        $t1, $f1
    { u32 bits = mgs3_get_u32(ctx, 9); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ccac: 0x448a1000  mtc1        $t2, $f2
    { u32 bits = mgs3_get_u32(ctx, 10); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12ccb0: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ccb4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x12ccb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ccb4) {
            goto label_12ccdc;
        }
    }
    // 0x12ccbc: 0x46020836  c.le.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ccc0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x12ccc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ccc0) {
            goto label_12cce8;
        }
    }
    // 0x12ccc8: 0x4bc0203c  vaddax.xyz  $ACC, $vf4, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12cccc: 0x4bcc38bc  vmaddax.xyz $ACC, $vf7, $vf12x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x12ccd0: 0x4bca38cc  vmsubx.xyz  $vf3, $vf7, $vf10x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x12ccd4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x12ccd4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12ccd4) {
            goto label_12ccec;
        }
    }
label_12ccdc:
    // 0x12ccdc: 0x4bc3233c  vmove.xyz   $vf3, $vf4
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[4], mgs3_qword_to_vf(mask)); }
    // 0x12cce0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x12cce0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12cce0) {
            goto label_12ccec;
        }
    }
label_12cce8:
    // 0x12cce8: 0x4bc32b3c  vmove.xyz   $vf3, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[5], mgs3_qword_to_vf(mask)); }
label_12ccec:
    // 0x12ccec: 0x4bc330ac  vsub.xyz    $vf2, $vf6, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12ccf0: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x12ccf4: 0xf9e30000  sqc2        $vf3, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[3]));
    // 0x12ccf8: 0xc68c0044  lwc1        $f12, 0x44($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12ccfc: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cd00: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cd04: 0xc04b6d8  jal         func_12DB60
    mgs3_set_u32(ctx, 31, 0x12CD0Cu);
    // 0x12cd08: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    mgs3_call_addr(ctx, 0x12DB60u);
label_12cd0c:
    // 0x12cd0c: 0x46150042  mul.s       $f1, $f0, $f21
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x12cd10: 0xc680002c  lwc1        $f0, 0x2C($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cd14: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12cd18: 0x46141834  c.lt.s      $f3, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cd1c: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x12cd1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cd1c) {
            // 0x12cd20: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_12cd78;
        }
    }
    // 0x12cd24: 0x8fac0014  lw          $t4, 0x14($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
    // 0x12cd28: 0x46001d06  mov.s       $f20, $f3
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x12cd2c: 0x8fae0018  lw          $t6, 0x18($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x12cd30: 0x8fad001c  lw          $t5, 0x1C($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)));
    // 0x12cd34: 0x8faf0010  lw          $t7, 0x10($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x12cd38: 0xafb40024  sw          $s4, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 20));
    // 0x12cd3c: 0xaeef0000  sw          $t7, 0x0($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_get_u32(ctx, 15));
    // 0x12cd40: 0xaeec0004  sw          $t4, 0x4($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4), mgs3_get_u32(ctx, 12));
    // 0x12cd44: 0xaeee0008  sw          $t6, 0x8($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 8), mgs3_get_u32(ctx, 14));
    // 0x12cd48: 0xaeed000c  sw          $t5, 0xC($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 12), mgs3_get_u32(ctx, 13));
    // 0x12cd4c: 0x8faf0000  lw          $t7, 0x0($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12cd50: 0x8fae0004  lw          $t6, 0x4($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x12cd54: 0x8fad0008  lw          $t5, 0x8($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x12cd58: 0x8fac000c  lw          $t4, 0xC($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)));
    // 0x12cd5c: 0xafcf0000  sw          $t7, 0x0($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 0), mgs3_get_u32(ctx, 15));
    // 0x12cd60: 0xafce0004  sw          $t6, 0x4($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 4), mgs3_get_u32(ctx, 14));
    // 0x12cd64: 0xafcd0008  sw          $t5, 0x8($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 8), mgs3_get_u32(ctx, 13));
    // 0x12cd68: 0xafcc000c  sw          $t4, 0xC($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 12), mgs3_get_u32(ctx, 12));
    // 0x12cd6c: 0x8faf0020  lw          $t7, 0x20($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12cd70: 0xe5e30000  swc1        $f3, 0x0($t7)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), bits); }
label_12cd74:
    // 0x12cd74: 0x26b5ffff  addiu       $s5, $s5, -0x1
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
label_12cd78:
    // 0x12cd78: 0x1ea0ff93  bgtz        $s5, . + 4 + (-0x6D << 2)
    {
        const int branch_taken_0x12cd78 = (mgs3_get_s64(ctx, 21) > 0);
        // 0x12cd7c: 0x26940050  addiu       $s4, $s4, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 80));
        if (branch_taken_0x12cd78) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cbc8;
        }
    }
    // 0x12cd80: 0x1000fefc  b           . + 4 + (-0x104 << 2)
    {
        const int branch_taken_0x12cd80 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12cd84: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
        if (branch_taken_0x12cd80) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c974;
        }
    }
label_12cd88:
    // 0x12cd88: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12cd8c: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x12cd90: 0x8dec0ba0  lw          $t4, 0xBA0($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x260BA0u));
    // 0x12cd94: 0x240d16b0  addiu       $t5, $zero, 0x16B0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5808));
    // 0x12cd98: 0x1cc7023  subu        $t6, $t6, $t4
    mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x12cd9c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12cda0: 0x1cd7018  mult        $t6, $t6, $t5
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 13); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x12cda4: 0x25efde40  addiu       $t7, $t7, -0x21C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294958656));
    // 0x12cda8: 0x1cf9821  addu        $s3, $t6, $t7
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x12cdac: 0x8e710018  lw          $s1, 0x18($s3)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 24)));
    // 0x12cdb0: 0x1000fe84  b           . + 4 + (-0x17C << 2)
    {
        const int branch_taken_0x12cdb0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12cdb4: 0x26700020  addiu       $s0, $s3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 32));
        if (branch_taken_0x12cdb0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7c4;
        }
    }
label_12cdb8:
    // 0x12cdb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967184));
    // 0x12cdbc: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x12cdc0: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12cdc4: 0xffb00040  sd          $s0, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 16));
    // 0x12cdc8: 0x25eaa730  addiu       $t2, $t7, -0x58D0
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944560));
    // 0x12cdcc: 0xffb10048  sd          $s1, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 17));
    // 0x12cdd0: 0x34038000  ori         $v1, $zero, 0x8000
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) | (u64)(u16)32768);
    // 0x12cdd4: 0xffb20050  sd          $s2, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 18));
    // 0x12cdd8: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12cddc: 0xffb30058  sd          $s3, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 19));
    // 0x12cde0: 0xffb40060  sd          $s4, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 20));
    // 0x12cde4: 0x5180b  movn        $v1, $zero, $a1
    if (mgs3_get_u64(ctx, 5) != 0) mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0));
    // 0x12cde8: 0xffb50068  sd          $s5, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 21));
    // 0x12cdec: 0x25f0a880  addiu       $s0, $t7, -0x5780
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944896));
    // 0x12cdf0: 0x24080010  addiu       $t0, $zero, 0x10
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 16));
label_12cdf4:
    // 0x12cdf4: 0x8d4f000c  lw          $t7, 0xC($t2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)));
    // 0x12cdf8: 0x51e0006b  beql        $t7, $zero, . + 4 + (0x6B << 2)
    {
        const int branch_taken_0x12cdf8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12cdf8) {
            // 0x12cdfc: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 8), 4294967295));
            goto label_12cfa8;
        }
    }
    // 0x12ce00: 0x8dec0018  lw          $t4, 0x18($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x12ce04: 0x19800067  blez        $t4, . + 4 + (0x67 << 2)
    {
        const int branch_taken_0x12ce04 = (mgs3_get_s64(ctx, 12) <= 0);
        // 0x12ce08: 0x25ed0020  addiu       $t5, $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
        if (branch_taken_0x12ce04) {
            goto label_12cfa4;
        }
    }
    // 0x12ce0c: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12ce10: 0x3c0e0022  lui         $t6, 0x22
    mgs3_set_s32(ctx, 14, (s32)((u32)34 << 16));
    // 0x12ce14: 0x25e6a870  addiu       $a2, $t7, -0x5790
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944880));
    // 0x12ce18: 0x25d9a880  addiu       $t9, $t6, -0x5780
    mgs3_set_s32(ctx, 25, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294944896));
    // 0x12ce1c: 0xc0c02d  daddu       $t8, $a2, $zero
    mgs3_set_u64(ctx, 24, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
label_12ce20:
    // 0x12ce20: 0xc4810004  lwc1        $f1, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ce24: 0xc4820008  lwc1        $f2, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ce28: 0x460c0941  sub.s       $f5, $f1, $f12
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x12ce2c: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12ce30: 0x460c1181  sub.s       $f6, $f2, $f12
    ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x12ce34: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce38: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12ce3c: 0x460c00c1  sub.s       $f3, $f0, $f12
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x12ce40: 0x460c0100  add.s       $f4, $f0, $f12
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x12ce44: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x12ce48: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x12ce4c: 0xe7a30020  swc1        $f3, 0x20($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x12ce50: 0xe7a50024  swc1        $f5, 0x24($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x12ce54: 0xe7a60028  swc1        $f6, 0x28($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x12ce58: 0xe7a40010  swc1        $f4, 0x10($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x12ce5c: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x12ce60: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
    {
        const int branch_taken_0x12ce60 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12ce64: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
        if (branch_taken_0x12ce60) {
            goto label_12cf98;
        }
    }
    // 0x12ce68: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce6c: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce70: 0x4503004a  bc1tl       . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x12ce70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce70) {
            // 0x12ce74: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12ce78: 0xc5a00010  lwc1        $f0, 0x10($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce7c: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce80: 0x45030046  bc1tl       . + 4 + (0x46 << 2)
    {
        const int branch_taken_0x12ce80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce80) {
            // 0x12ce84: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12ce88: 0xc5a00004  lwc1        $f0, 0x4($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce8c: 0x46050034  c.lt.s      $f0, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce90: 0x45030042  bc1tl       . + 4 + (0x42 << 2)
    {
        const int branch_taken_0x12ce90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce90) {
            // 0x12ce94: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12ce98: 0xc5a00014  lwc1        $f0, 0x14($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cea0: 0x4503003e  bc1tl       . + 4 + (0x3E << 2)
    {
        const int branch_taken_0x12cea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cea0) {
            // 0x12cea4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12cea8: 0xc5a00008  lwc1        $f0, 0x8($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ceac: 0x46060034  c.lt.s      $f0, $f6
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ceb0: 0x4503003a  bc1tl       . + 4 + (0x3A << 2)
    {
        const int branch_taken_0x12ceb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ceb0) {
            // 0x12ceb4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12ceb8: 0xc5a00018  lwc1        $f0, 0x18($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cebc: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cec0: 0x45030036  bc1tl       . + 4 + (0x36 << 2)
    {
        const int branch_taken_0x12cec0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cec0) {
            // 0x12cec4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12cf9c;
        }
    }
    // 0x12cec8: 0xdb040000  lqc2        $vf4, 0x0($t8)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 0)));
    // 0x12cecc: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12ced0: 0x4be521ab  vmax.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_max(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12ced4: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12ced8: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x12cedc: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x12cee0: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12cee4: 0x4be521af  vmini.xyzw  $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_min(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12cee8: 0xfb260000  sqc2        $vf6, 0x0($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12ceec: 0x8dae0024  lw          $t6, 0x24($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12cef0: 0x31cf0001  andi        $t7, $t6, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x12cef4: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    {
        const int branch_taken_0x12cef4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12cef8: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
        if (branch_taken_0x12cef4) {
            goto label_12cfd0;
        }
    }
    // 0x12cefc: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12cf00: 0x19200025  blez        $t1, . + 4 + (0x25 << 2)
    {
        const int branch_taken_0x12cf00 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12cf04: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12cf00) {
            goto label_12cf98;
        }
    }
    // 0x12cf08: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x12cf0c: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cf10: 0x80382d  daddu       $a3, $a0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cf14: 0x34427fff  ori         $v0, $v0, 0x7FFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)32767);
label_12cf18:
    // 0x12cf18: 0x8d6f001c  lw          $t7, 0x1C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 28)));
    // 0x12cf1c: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12cf20: 0x51e3001b  beql        $t7, $v1, . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x12cf20 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x12cf20) {
            // 0x12cf24: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12cf90;
        }
    }
    // 0x12cf28: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x12cf2c: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12cf30: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12cf34: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12cf38: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cf3c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12cf40: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12cf44: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cf48: 0x4602101e  madda.s     $f2, $f2
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2])));
    // 0x12cf4c: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x12cf50: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cf54: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12cf54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cf54) {
            // 0x12cf58: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12cf90;
        }
    }
    // 0x12cf5c: 0x8d6f001c  lw          $t7, 0x1C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 28)));
    // 0x12cf60: 0x1e27824  and         $t7, $t7, $v0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 2));
    // 0x12cf64: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12cf68: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12cf6c: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12cf6c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12cf70: 0xad6f001c  sw          $t7, 0x1C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 28), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12cf6c) {
            goto label_12cf8c;
        }
    }
    // 0x12cf74: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12cf78: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12cf7c: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12cf80: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12cf84: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12cf88: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12cf8c:
    // 0x12cf8c: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12cf90:
    // 0x12cf90: 0x1d20ffe1  bgtz        $t1, . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x12cf90 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12cf94: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 32));
        if (branch_taken_0x12cf90) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf18;
        }
    }
label_12cf98:
    // 0x12cf98: 0x258cffff  addiu       $t4, $t4, -0x1
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
label_12cf9c:
    // 0x12cf9c: 0x1d80ffa0  bgtz        $t4, . + 4 + (-0x60 << 2)
    {
        const int branch_taken_0x12cf9c = (mgs3_get_s64(ctx, 12) > 0);
        // 0x12cfa0: 0x25ad0030  addiu       $t5, $t5, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 48));
        if (branch_taken_0x12cf9c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ce20;
        }
    }
label_12cfa4:
    // 0x12cfa4: 0x2508ffff  addiu       $t0, $t0, -0x1
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 8), 4294967295));
label_12cfa8:
    // 0x12cfa8: 0x1d00ff92  bgtz        $t0, . + 4 + (-0x6E << 2)
    {
        const int branch_taken_0x12cfa8 = (mgs3_get_s64(ctx, 8) > 0);
        // 0x12cfac: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 16));
        if (branch_taken_0x12cfa8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cdf4;
        }
    }
    // 0x12cfb0: 0xdfb00040  ld          $s0, 0x40($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x12cfb4: 0xdfb10048  ld          $s1, 0x48($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x12cfb8: 0xdfb20050  ld          $s2, 0x50($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x12cfbc: 0xdfb30058  ld          $s3, 0x58($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x12cfc0: 0xdfb40060  ld          $s4, 0x60($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x12cfc4: 0xdfb50068  ld          $s5, 0x68($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x12cfc8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12cfcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12cfd0:
    // 0x12cfd0: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x12cfd0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12cfd4: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4);
        if (branch_taken_0x12cfd0) {
            goto label_12d07c;
        }
    }
    // 0x12cfd8: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12cfdc: 0x1920ffee  blez        $t1, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x12cfdc = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12cfe0: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12cfdc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf98;
        }
    }
    // 0x12cfe4: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x12cfe8: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cfec: 0x80382d  daddu       $a3, $a0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12cff0: 0x34427fff  ori         $v0, $v0, 0x7FFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)32767);
label_12cff4:
    // 0x12cff4: 0x8d6f004c  lw          $t7, 0x4C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12cff8: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12cffc: 0x11e3001a  beq         $t7, $v1, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x12cffc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        // 0x12d000: 0x256f0020  addiu       $t7, $t3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 32));
        if (branch_taken_0x12cffc) {
            goto label_12d068;
        }
    }
    // 0x12d004: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d008: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12d00c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d010: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d014: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d018: 0xc7a20004  lwc1        $f2, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d01c: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12d020: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d024: 0x4602101e  madda.s     $f2, $f2
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2])));
    // 0x12d028: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x12d02c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d030: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12d030 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d030) {
            // 0x12d034: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d06c;
        }
    }
    // 0x12d038: 0x8d6f004c  lw          $t7, 0x4C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12d03c: 0x1e27824  and         $t7, $t7, $v0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 2));
    // 0x12d040: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d044: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d048: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d048 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d04c: 0xad6f004c  sw          $t7, 0x4C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d048) {
            goto label_12d068;
        }
    }
    // 0x12d050: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d054: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d058: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d05c: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d060: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d064: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d068:
    // 0x12d068: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d06c:
    // 0x12d06c: 0x1d20ffe1  bgtz        $t1, . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x12d06c = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d070: 0x256b0050  addiu       $t3, $t3, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 80));
        if (branch_taken_0x12d06c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cff4;
        }
    }
    // 0x12d074: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    {
        const int branch_taken_0x12d074 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d078: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d074) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf9c;
        }
    }
label_12d07c:
    // 0x12d07c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x12d07c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d080: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16);
        if (branch_taken_0x12d07c) {
            goto label_12d128;
        }
    }
    // 0x12d084: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d088: 0x1920ffc3  blez        $t1, . + 4 + (-0x3D << 2)
    {
        const int branch_taken_0x12d088 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d08c: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d088) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf98;
        }
    }
    // 0x12d090: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x12d094: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d098: 0x80382d  daddu       $a3, $a0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d09c: 0x34427fff  ori         $v0, $v0, 0x7FFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)32767);
label_12d0a0:
    // 0x12d0a0: 0x8d6f004c  lw          $t7, 0x4C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12d0a4: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12d0a8: 0x11e3001a  beq         $t7, $v1, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x12d0a8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        // 0x12d0ac: 0x256f0020  addiu       $t7, $t3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 32));
        if (branch_taken_0x12d0a8) {
            goto label_12d114;
        }
    }
    // 0x12d0b0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d0b4: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12d0b8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d0bc: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d0c0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d0c4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d0c8: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12d0cc: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d0d0: 0x4602101e  madda.s     $f2, $f2
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2])));
    // 0x12d0d4: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x12d0d8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d0dc: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12d0dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d0dc) {
            // 0x12d0e0: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d118;
        }
    }
    // 0x12d0e4: 0x8d6f004c  lw          $t7, 0x4C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12d0e8: 0x1e27824  and         $t7, $t7, $v0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 2));
    // 0x12d0ec: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d0f0: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d0f4: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d0f4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d0f8: 0xad6f004c  sw          $t7, 0x4C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d0f4) {
            goto label_12d114;
        }
    }
    // 0x12d0fc: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d100: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d104: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d108: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d10c: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d110: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d114:
    // 0x12d114: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d118:
    // 0x12d118: 0x1d20ffe1  bgtz        $t1, . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x12d118 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d11c: 0x256b0050  addiu       $t3, $t3, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 80));
        if (branch_taken_0x12d118) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0a0;
        }
    }
    // 0x12d120: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    {
        const int branch_taken_0x12d120 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d124: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d120) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf9c;
        }
    }
label_12d128:
    // 0x12d128: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x12d128 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d12c: 0x31cf0020  andi        $t7, $t6, 0x20 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32);
        if (branch_taken_0x12d128) {
            goto label_12d1d4;
        }
    }
    // 0x12d130: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d134: 0x1920ff98  blez        $t1, . + 4 + (-0x68 << 2)
    {
        const int branch_taken_0x12d134 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d138: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d134) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf98;
        }
    }
    // 0x12d13c: 0x3c05ffff  lui         $a1, 0xFFFF
    mgs3_set_s32(ctx, 5, (s32)((u32)65535 << 16));
    // 0x12d140: 0x3a0102d  daddu       $v0, $sp, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d144: 0x80382d  daddu       $a3, $a0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d148: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)32767);
label_12d14c:
    // 0x12d14c: 0x8d6f0034  lw          $t7, 0x34($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 52)));
    // 0x12d150: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12d154: 0x11e3001a  beq         $t7, $v1, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x12d154 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        // 0x12d158: 0x256f0020  addiu       $t7, $t3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 32));
        if (branch_taken_0x12d154) {
            goto label_12d1c0;
        }
    }
    // 0x12d15c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d160: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12d164: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d168: 0xf8460000  sqc2        $vf6, 0x0($v0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d16c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d170: 0xc7a20004  lwc1        $f2, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d174: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12d178: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d17c: 0x4602101e  madda.s     $f2, $f2
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2])));
    // 0x12d180: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x12d184: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d188: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12d188 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d188) {
            // 0x12d18c: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d1c4;
        }
    }
    // 0x12d190: 0x8d6f0034  lw          $t7, 0x34($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 52)));
    // 0x12d194: 0x1e57824  and         $t7, $t7, $a1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 5));
    // 0x12d198: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d19c: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d1a0: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d1a0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d1a4: 0xad6f0034  sw          $t7, 0x34($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 52), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d1a0) {
            goto label_12d1c0;
        }
    }
    // 0x12d1a8: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d1ac: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d1b0: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d1b4: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d1b8: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d1bc: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d1c0:
    // 0x12d1c0: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d1c4:
    // 0x12d1c4: 0x1d20ffe1  bgtz        $t1, . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x12d1c4 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d1c8: 0x256b0040  addiu       $t3, $t3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 64));
        if (branch_taken_0x12d1c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d14c;
        }
    }
    // 0x12d1cc: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    {
        const int branch_taken_0x12d1cc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d1d0: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d1cc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf9c;
        }
    }
label_12d1d4:
    // 0x12d1d4: 0x51e0ff71  beql        $t7, $zero, . + 4 + (-0x8F << 2)
    {
        const int branch_taken_0x12d1d4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d1d4) {
            // 0x12d1d8: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf9c;
        }
    }
    // 0x12d1dc: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d1e0: 0x1920ff6d  blez        $t1, . + 4 + (-0x93 << 2)
    {
        const int branch_taken_0x12d1e0 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d1e4: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d1e0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf98;
        }
    }
    // 0x12d1e8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12d1ec: 0x120882d  daddu       $s1, $t1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d1f0: 0x1a0902d  daddu       $s2, $t5, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d1f4: 0x25ef5dd4  addiu       $t7, $t7, 0x5DD4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24020));
    // 0x12d1f8: 0x27ad0030  addiu       $t5, $sp, 0x30
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x12d1fc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DD4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d200: 0x140982d  daddu       $s3, $t2, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d204: 0x3c09ffff  lui         $t1, 0xFFFF
    mgs3_set_s32(ctx, 9, (s32)((u32)65535 << 16));
    // 0x12d208: 0x60a82d  daddu       $s5, $v1, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d20c: 0x1a0a02d  daddu       $s4, $t5, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d210: 0x1a0382d  daddu       $a3, $t5, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d214: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d218: 0x1a0102d  daddu       $v0, $t5, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d21c: 0x80502d  daddu       $t2, $a0, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d220: 0x35297fff  ori         $t1, $t1, 0x7FFF
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) | (u64)(u16)32767);
label_12d224:
    // 0x12d224: 0x8d6f003c  lw          $t7, 0x3C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60)));
    // 0x12d228: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12d22c: 0x11f50026  beq         $t7, $s5, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x12d22c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 21));
        // 0x12d230: 0x256f0010  addiu       $t7, $t3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 16));
        if (branch_taken_0x12d22c) {
            goto label_12d2c8;
        }
    }
    // 0x12d234: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x12d238: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d23c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d240: 0xfa860000  sqc2        $vf6, 0x0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d244: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x12d248: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12d24c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12d250: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12d254: 0xf9a40000  sqc2        $vf4, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12d258: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0)));
    // 0x12d25c: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0)));
    // 0x12d260: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d264: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d268: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12d26c: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x12d270: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12d274: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x12d278: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12d27c: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x12d280: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x12d284: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x12d288: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x12d28c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d290: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x12d290 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d290) {
            // 0x12d294: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_12d2cc;
        }
    }
    // 0x12d298: 0x8d6f003c  lw          $t7, 0x3C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60)));
    // 0x12d29c: 0x1e97824  and         $t7, $t7, $t1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 9));
    // 0x12d2a0: 0x1f57825  or          $t7, $t7, $s5
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 21));
    // 0x12d2a4: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d2a8: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d2a8 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d2ac: 0xad6f003c  sw          $t7, 0x3C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d2a8) {
            goto label_12d2c8;
        }
    }
    // 0x12d2b0: 0x8e4f0024  lw          $t7, 0x24($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 36)));
    // 0x12d2b4: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d2b8: 0xae4f0024  sw          $t7, 0x24($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 36), mgs3_get_u32(ctx, 15));
    // 0x12d2bc: 0x8e6e0004  lw          $t6, 0x4($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
    // 0x12d2c0: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d2c4: 0xae6e0004  sw          $t6, 0x4($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4), mgs3_get_u32(ctx, 14));
label_12d2c8:
    // 0x12d2c8: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_12d2cc:
    // 0x12d2cc: 0x1e20ffd5  bgtz        $s1, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d2cc = (mgs3_get_s64(ctx, 17) > 0);
        // 0x12d2d0: 0x256b0040  addiu       $t3, $t3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 64));
        if (branch_taken_0x12d2cc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d224;
        }
    }
    // 0x12d2d4: 0x260502d  daddu       $t2, $s3, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d2d8: 0x240682d  daddu       $t5, $s2, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d2dc: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    {
        const int branch_taken_0x12d2dc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d2e0: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d2dc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf98;
        }
    }
    // 0x12d2e4: 0x0  nop
    // NOP
label_12d2e8:
    // 0x12d2e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x12d2ec: 0x34038000  ori         $v1, $zero, 0x8000
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) | (u64)(u16)32768);
    // 0x12d2f0: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12d2f4: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x12d2f8: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x12d2fc: 0x6180b  movn        $v1, $zero, $a2
    if (mgs3_get_u64(ctx, 6) != 0) mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0));
    // 0x12d300: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x12d304: 0x25eaa730  addiu       $t2, $t7, -0x58D0
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944560));
    // 0x12d308: 0x24090010  addiu       $t1, $zero, 0x10
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 16));
label_12d30c:
    // 0x12d30c: 0x8d4f000c  lw          $t7, 0xC($t2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)));
    // 0x12d310: 0x8dec0018  lw          $t4, 0x18($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x12d314: 0x1980006a  blez        $t4, . + 4 + (0x6A << 2)
    {
        const int branch_taken_0x12d314 = (mgs3_get_s64(ctx, 12) <= 0);
        // 0x12d318: 0x25ed0020  addiu       $t5, $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
        if (branch_taken_0x12d314) {
            goto label_12d4c0;
        }
    }
    // 0x12d31c: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x12d320: 0x3c0e0022  lui         $t6, 0x22
    mgs3_set_s32(ctx, 14, (s32)((u32)34 << 16));
    // 0x12d324: 0x25e8a870  addiu       $t0, $t7, -0x5790
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294944880));
    // 0x12d328: 0x25c7a880  addiu       $a3, $t6, -0x5780
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294944896));
    // 0x12d32c: 0x100302d  daddu       $a2, $t0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 8) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d330: 0xe0102d  daddu       $v0, $a3, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
label_12d334:
    // 0x12d334: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d338: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
    // 0x12d33c: 0x51e0005e  beql        $t7, $zero, . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x12d33c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d33c) {
            // 0x12d340: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d344: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d348: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d34c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d350: 0x45030059  bc1tl       . + 4 + (0x59 << 2)
    {
        const int branch_taken_0x12d350 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d350) {
            // 0x12d354: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d358: 0xc5a10010  lwc1        $f1, 0x10($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d35c: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d360: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d364: 0x45030054  bc1tl       . + 4 + (0x54 << 2)
    {
        const int branch_taken_0x12d364 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d364) {
            // 0x12d368: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d36c: 0xc5a10004  lwc1        $f1, 0x4($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d370: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d374: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d378: 0x4503004f  bc1tl       . + 4 + (0x4F << 2)
    {
        const int branch_taken_0x12d378 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d378) {
            // 0x12d37c: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d380: 0xc5a10014  lwc1        $f1, 0x14($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d384: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d388: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d38c: 0x4503004a  bc1tl       . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x12d38c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d38c) {
            // 0x12d390: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d394: 0xc5a10008  lwc1        $f1, 0x8($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d398: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d39c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d3a0: 0x45030045  bc1tl       . + 4 + (0x45 << 2)
    {
        const int branch_taken_0x12d3a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d3a0) {
            // 0x12d3a4: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d3a8: 0xc5a10018  lwc1        $f1, 0x18($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d3ac: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d3b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d3b4: 0x45030040  bc1tl       . + 4 + (0x40 << 2)
    {
        const int branch_taken_0x12d3b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d3b4) {
            // 0x12d3b8: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            goto label_12d4b8;
        }
    }
    // 0x12d3bc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x12d3c0: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x12d3c4: 0x4be521ab  vmax.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_max(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d3c8: 0xf9060000  sqc2        $vf6, 0x0($t0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d3cc: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x12d3d0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0)));
    // 0x12d3d4: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d3d8: 0x4be521af  vmini.xyzw  $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_min(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d3dc: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d3e0: 0x8dae0024  lw          $t6, 0x24($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d3e4: 0x31cf0001  andi        $t7, $t6, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x12d3e8: 0x11e00041  beqz        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x12d3e8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d3ec: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
        if (branch_taken_0x12d3e8) {
            goto label_12d4f0;
        }
    }
    // 0x12d3f0: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d3f4: 0x1920002f  blez        $t1, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x12d3f4 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d3f8: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d3f4) {
            goto label_12d4b4;
        }
    }
    // 0x12d3fc: 0x3c18ffff  lui         $t8, 0xFFFF
    mgs3_set_s32(ctx, 24, (s32)((u32)65535 << 16));
    // 0x12d400: 0x37187fff  ori         $t8, $t8, 0x7FFF
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)32767);
label_12d404:
    // 0x12d404: 0x8d6e001c  lw          $t6, 0x1C($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 28)));
    // 0x12d408: 0x31cf8000  andi        $t7, $t6, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
    // 0x12d40c: 0x51e30027  beql        $t7, $v1, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x12d40c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x12d40c) {
            // 0x12d410: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d414: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d418: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d41c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d420: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    {
        const int branch_taken_0x12d420 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d420) {
            // 0x12d424: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d428: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d42c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d430: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x12d430 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d430) {
            // 0x12d434: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d438: 0xc5610004  lwc1        $f1, 0x4($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d43c: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d440: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d444: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x12d444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d444) {
            // 0x12d448: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d44c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d450: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d454: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12d454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d454) {
            // 0x12d458: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d45c: 0xc5610008  lwc1        $f1, 0x8($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d460: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d464: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d468: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x12d468 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d468) {
            // 0x12d46c: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d4ac;
        }
    }
    // 0x12d470: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d474: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d478: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12d478 = (!(ctx->fcr31 & 0x800000));
        // 0x12d47c: 0x1d87824  and         $t7, $t6, $t8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 24));
        if (branch_taken_0x12d478) {
            goto label_12d4a8;
        }
    }
    // 0x12d480: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d484: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d488: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d488 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d48c: 0xad6f001c  sw          $t7, 0x1C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 28), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d488) {
            goto label_12d4a8;
        }
    }
    // 0x12d490: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d494: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d498: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d49c: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d4a0: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d4a4: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d4a8:
    // 0x12d4a8: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d4ac:
    // 0x12d4ac: 0x1d20ffd5  bgtz        $t1, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d4ac = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d4b0: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 32));
        if (branch_taken_0x12d4ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d404;
        }
    }
label_12d4b4:
    // 0x12d4b4: 0x258cffff  addiu       $t4, $t4, -0x1
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
label_12d4b8:
    // 0x12d4b8: 0x1d80ff9e  bgtz        $t4, . + 4 + (-0x62 << 2)
    {
        const int branch_taken_0x12d4b8 = (mgs3_get_s64(ctx, 12) > 0);
        // 0x12d4bc: 0x25ad0030  addiu       $t5, $t5, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 48));
        if (branch_taken_0x12d4b8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d334;
        }
    }
label_12d4c0:
    // 0x12d4c0: 0x8d4f0004  lw          $t7, 0x4($t2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d4c4: 0x240efffe  addiu       $t6, $zero, -0x2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967294));
    // 0x12d4c8: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
    // 0x12d4cc: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x12d4d0: 0xad4f0004  sw          $t7, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 15));
    // 0x12d4d4: 0x1d20ff8d  bgtz        $t1, . + 4 + (-0x73 << 2)
    {
        const int branch_taken_0x12d4d4 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d4d8: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 16));
        if (branch_taken_0x12d4d4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d30c;
        }
    }
    // 0x12d4dc: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x12d4e0: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x12d4e4: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x12d4e8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12d4ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_12d4f0:
    // 0x12d4f0: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x12d4f0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d4f4: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4);
        if (branch_taken_0x12d4f0) {
            goto label_12d5c4;
        }
    }
    // 0x12d4f8: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d4fc: 0x1920ffed  blez        $t1, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x12d4fc = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d500: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d4fc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    // 0x12d504: 0x3c18ffff  lui         $t8, 0xFFFF
    mgs3_set_s32(ctx, 24, (s32)((u32)65535 << 16));
    // 0x12d508: 0x37187fff  ori         $t8, $t8, 0x7FFF
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)32767);
label_12d50c:
    // 0x12d50c: 0x8d6e004c  lw          $t6, 0x4C($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12d510: 0x31cf8000  andi        $t7, $t6, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
    // 0x12d514: 0x51e30027  beql        $t7, $v1, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x12d514 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x12d514) {
            // 0x12d518: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d51c: 0xc5610020  lwc1        $f1, 0x20($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d520: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d524: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d528: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    {
        const int branch_taken_0x12d528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d528) {
            // 0x12d52c: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d530: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d534: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d538: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x12d538 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d538) {
            // 0x12d53c: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d540: 0xc5610024  lwc1        $f1, 0x24($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d544: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d548: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d54c: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x12d54c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d54c) {
            // 0x12d550: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d554: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d558: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d55c: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12d55c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d55c) {
            // 0x12d560: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d564: 0xc5610028  lwc1        $f1, 0x28($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d568: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d56c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d570: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x12d570 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d570) {
            // 0x12d574: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d5b4;
        }
    }
    // 0x12d578: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d57c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d580: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12d580 = (!(ctx->fcr31 & 0x800000));
        // 0x12d584: 0x1d87824  and         $t7, $t6, $t8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 24));
        if (branch_taken_0x12d580) {
            goto label_12d5b0;
        }
    }
    // 0x12d588: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d58c: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d590: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d590 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d594: 0xad6f004c  sw          $t7, 0x4C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d590) {
            goto label_12d5b0;
        }
    }
    // 0x12d598: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d59c: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d5a0: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d5a4: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d5a8: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d5ac: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d5b0:
    // 0x12d5b0: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d5b4:
    // 0x12d5b4: 0x1d20ffd5  bgtz        $t1, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d5b4 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d5b8: 0x256b0050  addiu       $t3, $t3, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 80));
        if (branch_taken_0x12d5b4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d50c;
        }
    }
    // 0x12d5bc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    {
        const int branch_taken_0x12d5bc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d5c0: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d5bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b8;
        }
    }
label_12d5c4:
    // 0x12d5c4: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x12d5c4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d5c8: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16);
        if (branch_taken_0x12d5c4) {
            goto label_12d698;
        }
    }
    // 0x12d5cc: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d5d0: 0x1920ffb8  blez        $t1, . + 4 + (-0x48 << 2)
    {
        const int branch_taken_0x12d5d0 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d5d4: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d5d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    // 0x12d5d8: 0x3c18ffff  lui         $t8, 0xFFFF
    mgs3_set_s32(ctx, 24, (s32)((u32)65535 << 16));
    // 0x12d5dc: 0x37187fff  ori         $t8, $t8, 0x7FFF
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)32767);
label_12d5e0:
    // 0x12d5e0: 0x8d6e004c  lw          $t6, 0x4C($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76)));
    // 0x12d5e4: 0x31cf8000  andi        $t7, $t6, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
    // 0x12d5e8: 0x51e30027  beql        $t7, $v1, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x12d5e8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x12d5e8) {
            // 0x12d5ec: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d5f0: 0xc5610020  lwc1        $f1, 0x20($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d5f4: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d5f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d5fc: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    {
        const int branch_taken_0x12d5fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d5fc) {
            // 0x12d600: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d604: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d608: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d60c: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x12d60c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d60c) {
            // 0x12d610: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d614: 0xc5610024  lwc1        $f1, 0x24($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d618: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d61c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d620: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x12d620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d620) {
            // 0x12d624: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d628: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d62c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d630: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12d630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d630) {
            // 0x12d634: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d638: 0xc5610028  lwc1        $f1, 0x28($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d63c: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d640: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d644: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x12d644 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d644) {
            // 0x12d648: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d688;
        }
    }
    // 0x12d64c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d650: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d654: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12d654 = (!(ctx->fcr31 & 0x800000));
        // 0x12d658: 0x1d87824  and         $t7, $t6, $t8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 24));
        if (branch_taken_0x12d654) {
            goto label_12d684;
        }
    }
    // 0x12d65c: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d660: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d664: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d664 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d668: 0xad6f004c  sw          $t7, 0x4C($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 76), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d664) {
            goto label_12d684;
        }
    }
    // 0x12d66c: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d670: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d674: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d678: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d67c: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d680: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d684:
    // 0x12d684: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d688:
    // 0x12d688: 0x1d20ffd5  bgtz        $t1, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d688 = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d68c: 0x256b0050  addiu       $t3, $t3, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 80));
        if (branch_taken_0x12d688) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d5e0;
        }
    }
    // 0x12d690: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    {
        const int branch_taken_0x12d690 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d694: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d690) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b8;
        }
    }
label_12d698:
    // 0x12d698: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x12d698 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x12d69c: 0x31cf0020  andi        $t7, $t6, 0x20 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32);
        if (branch_taken_0x12d698) {
            goto label_12d76c;
        }
    }
    // 0x12d6a0: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d6a4: 0x1920ff83  blez        $t1, . + 4 + (-0x7D << 2)
    {
        const int branch_taken_0x12d6a4 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d6a8: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d6a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    // 0x12d6ac: 0x3c18ffff  lui         $t8, 0xFFFF
    mgs3_set_s32(ctx, 24, (s32)((u32)65535 << 16));
    // 0x12d6b0: 0x37187fff  ori         $t8, $t8, 0x7FFF
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)32767);
label_12d6b4:
    // 0x12d6b4: 0x8d6e0034  lw          $t6, 0x34($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 52)));
    // 0x12d6b8: 0x31cf8000  andi        $t7, $t6, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32768);
    // 0x12d6bc: 0x51e30027  beql        $t7, $v1, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x12d6bc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x12d6bc) {
            // 0x12d6c0: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d6c4: 0xc5610020  lwc1        $f1, 0x20($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d6c8: 0xc4800000  lwc1        $f0, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d6cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d6d0: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    {
        const int branch_taken_0x12d6d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d6d0) {
            // 0x12d6d4: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d6d8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d6dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d6e0: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x12d6e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d6e0) {
            // 0x12d6e4: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d6e8: 0xc5610024  lwc1        $f1, 0x24($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d6ec: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d6f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d6f4: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x12d6f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d6f4) {
            // 0x12d6f8: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d6fc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d700: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d704: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x12d704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d704) {
            // 0x12d708: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d70c: 0xc5610028  lwc1        $f1, 0x28($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d710: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d714: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d718: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x12d718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12d718) {
            // 0x12d71c: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
            goto label_12d75c;
        }
    }
    // 0x12d720: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d724: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12d728: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x12d728 = (!(ctx->fcr31 & 0x800000));
        // 0x12d72c: 0x1d87824  and         $t7, $t6, $t8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 24));
        if (branch_taken_0x12d728) {
            goto label_12d758;
        }
    }
    // 0x12d730: 0x1e37825  or          $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 3));
    // 0x12d734: 0x31ee0200  andi        $t6, $t7, 0x200
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d738: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x12d738 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x12d73c: 0xad6f0034  sw          $t7, 0x34($t3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 52), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x12d738) {
            goto label_12d758;
        }
    }
    // 0x12d740: 0x8daf0024  lw          $t7, 0x24($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36)));
    // 0x12d744: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d748: 0xadaf0024  sw          $t7, 0x24($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 36), mgs3_get_u32(ctx, 15));
    // 0x12d74c: 0x8d4e0004  lw          $t6, 0x4($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4)));
    // 0x12d750: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d754: 0xad4e0004  sw          $t6, 0x4($t2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 4), mgs3_get_u32(ctx, 14));
label_12d758:
    // 0x12d758: 0x2529ffff  addiu       $t1, $t1, -0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 4294967295));
label_12d75c:
    // 0x12d75c: 0x1d20ffd5  bgtz        $t1, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d75c = (mgs3_get_s64(ctx, 9) > 0);
        // 0x12d760: 0x256b0040  addiu       $t3, $t3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 64));
        if (branch_taken_0x12d75c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d6b4;
        }
    }
    // 0x12d764: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    {
        const int branch_taken_0x12d764 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d768: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
        if (branch_taken_0x12d764) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b8;
        }
    }
label_12d76c:
    // 0x12d76c: 0x51e0ff52  beql        $t7, $zero, . + 4 + (-0xAE << 2)
    {
        const int branch_taken_0x12d76c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d76c) {
            // 0x12d770: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b8;
        }
    }
    // 0x12d774: 0x8da90020  lw          $t1, 0x20($t5)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x12d778: 0x1920ff4e  blez        $t1, . + 4 + (-0xB2 << 2)
    {
        const int branch_taken_0x12d778 = (mgs3_get_s64(ctx, 9) <= 0);
        // 0x12d77c: 0x8dab0028  lw          $t3, 0x28($t5) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 40)));
        if (branch_taken_0x12d778) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    // 0x12d780: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12d784: 0x1a0882d  daddu       $s1, $t5, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d788: 0x25ef5dd8  addiu       $t7, $t7, 0x5DD8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24024));
    // 0x12d78c: 0x120c82d  daddu       $t9, $t1, $zero
    mgs3_set_u64(ctx, 25, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d790: 0x140902d  daddu       $s2, $t2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d794: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205DD8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d798: 0x3c0dffff  lui         $t5, 0xFFFF
    mgs3_set_s32(ctx, 13, (s32)((u32)65535 << 16));
    // 0x12d79c: 0x60802d  daddu       $s0, $v1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d7a0: 0x3a0502d  daddu       $t2, $sp, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d7a4: 0x3a0482d  daddu       $t1, $sp, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d7a8: 0x3a0c02d  daddu       $t8, $sp, $zero
    mgs3_set_u64(ctx, 24, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d7ac: 0x35ad7fff  ori         $t5, $t5, 0x7FFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)32767);
label_12d7b0:
    // 0x12d7b0: 0x8d6f003c  lw          $t7, 0x3C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60)));
    // 0x12d7b4: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x12d7b8: 0x11f00026  beq         $t7, $s0, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x12d7b8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 16));
        // 0x12d7bc: 0x256f0010  addiu       $t7, $t3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 16));
        if (branch_taken_0x12d7b8) {
            goto label_12d854;
        }
    }
    // 0x12d7c0: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x12d7c4: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x12d7c8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x12d7cc: 0xf9460000  sqc2        $vf6, 0x0($t2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x12d7d0: 0xdb040000  lqc2        $vf4, 0x0($t8)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 0)));
    // 0x12d7d4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x12d7d8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x12d7dc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x12d7e0: 0xf9240000  sqc2        $vf4, 0x0($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x12d7e4: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x12d7e8: 0xd8a90000  lqc2        $vf9, 0x0($a1)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x12d7ec: 0xdbaa0000  lqc2        $vf10, 0x0($sp)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12d7f0: 0x48c08000  ctc2.ni     $zero, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 0) & 0xFFFFu);
    // 0x12d7f4: 0x4bca406c  vsub.xyz    $vf1, $vf8, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[8], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x12d7f8: 0x4bc950ac  vsub.xyz    $vf2, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x12d7fc: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12d800: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12d804: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12d808: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12d80c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x12d810: 0x484f8000  cfc2.ni     $t7, $vi16
    mgs3_set_u32(ctx, 15, ctx->stat_flag);
    // 0x12d814: 0x31ef0080  andi        $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)128);
    // 0x12d818: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x12d818 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d818) {
            // 0x12d81c: 0x2739ffff  addiu       $t9, $t9, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 25, (s32)mgs3_add32(mgs3_get_u32(ctx, 25), 4294967295));
            goto label_12d858;
        }
    }
    // 0x12d820: 0x8d6f003c  lw          $t7, 0x3C($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60)));
    // 0x12d824: 0x1ed7824  and         $t7, $t7, $t5
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 13));
    // 0x12d828: 0x1f07825  or          $t7, $t7, $s0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 16));
    // 0x12d82c: 0xad6f003c  sw          $t7, 0x3C($t3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 60), mgs3_get_u32(ctx, 15));
    // 0x12d830: 0x31ef0200  andi        $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)512);
    // 0x12d834: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x12d834 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d834) {
            // 0x12d838: 0x2739ffff  addiu       $t9, $t9, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 25, (s32)mgs3_add32(mgs3_get_u32(ctx, 25), 4294967295));
            goto label_12d858;
        }
    }
    // 0x12d83c: 0x8e2f0024  lw          $t7, 0x24($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)));
    // 0x12d840: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x12d844: 0xae2f0024  sw          $t7, 0x24($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36), mgs3_get_u32(ctx, 15));
    // 0x12d848: 0x8e4e0004  lw          $t6, 0x4($s2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
    // 0x12d84c: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x12d850: 0xae4e0004  sw          $t6, 0x4($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4), mgs3_get_u32(ctx, 14));
label_12d854:
    // 0x12d854: 0x2739ffff  addiu       $t9, $t9, -0x1
    mgs3_set_s32(ctx, 25, (s32)mgs3_add32(mgs3_get_u32(ctx, 25), 4294967295));
label_12d858:
    // 0x12d858: 0x1f20ffd5  bgtz        $t9, . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x12d858 = (mgs3_get_s64(ctx, 25) > 0);
        // 0x12d85c: 0x256b0040  addiu       $t3, $t3, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 64));
        if (branch_taken_0x12d858) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d7b0;
        }
    }
    // 0x12d860: 0x240502d  daddu       $t2, $s2, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d864: 0x220682d  daddu       $t5, $s1, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d868: 0x200182d  daddu       $v1, $s0, $zero
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d86c: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    {
        const int branch_taken_0x12d86c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x12d870: 0x320482d  daddu       $t1, $t9, $zero (Delay Slot)
        mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 25) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12d86c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    // 0x12d874: 0x0  nop
    // NOP
    // 0x12d878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x12d87c: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d880: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x12d884: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12d888: 0x804b36e  j           func_12CDB8
    // 0x12d88c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_12cdb8;
label_12d890:
    // 0x12d890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x12d894: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12d898: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x12d89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x12d8a0: 0x804b4ba  j           func_12D2E8
    // 0x12d8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_12d2e8;
}

// @addr 0x0012db60
/* Lifted from PS2Recomp (sub_0012DB60_0x12db60.cpp, range 0x12db60 - 0x12dbf0) */
void sub_0012DB60(mgs3_r5900_ctx_t *ctx)
{
    // 0x12db60: 0xc4810000  lwc1        $f1, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12db64: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x12db68: 0xc4840004  lwc1        $f4, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12db6c: 0x4604201e  madda.s     $f4, $f4
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[4])));
    // 0x12db70: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12db74: 0x460000dc  madd.s      $f3, $f0, $f0
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12db78: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x12db7c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12db80: 0x25ef5ddc  addiu       $t7, $t7, 0x5DDC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24028));
    // 0x12db84: 0x44803800  mtc1        $zero, $f7
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x12db88: 0x46031036  c.le.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12db8c: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x12db8c = ((ctx->fcr31 & 0x800000));
        // 0x12db90: 0xc5e60000  lwc1        $f6, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        if (branch_taken_0x12db8c) {
            goto label_12dbe8;
        }
    }
    // 0x12db94: 0x460300c4  c1          0x300C4
    ctx->f[3] = FPU_SQRT_S(ctx->f[3]);
    // 0x12db98: 0x46061834  c.lt.s      $f3, $f6
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12db9c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x12db9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12db9c) {
            // 0x12dba0: 0x460030c6  mov.s       $f3, $f6 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[6]);
            goto label_12dba4;
        }
    }
label_12dba4:
    // 0x12dba4: 0x46036141  sub.s       $f5, $f12, $f3
    ctx->f[5] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x12dba8: 0x44803800  mtc1        $zero, $f7
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x12dbac: 0x46072834  c.lt.s      $f5, $f7
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12dbb0: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    {
        const int branch_taken_0x12dbb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12dbb0) {
            goto label_12dbe8;
        }
    }
    // 0x12dbb8: 0x0  nop
    // NOP
    // 0x12dbbc: 0x0  nop
    // NOP
    // 0x12dbc0: 0x46033083  div.s       $f2, $f6, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[6], ctx->f[3]); }
    // 0x12dbc4: 0x0  nop
    // NOP
    // 0x12dbc8: 0x0  nop
    // NOP
    // 0x12dbcc: 0x460c29c3  div.s       $f7, $f5, $f12
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[5], ctx->f[12]); }
    // 0x12dbd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x12dbd4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12dbd8: 0xe4a00008  swc1        $f0, 0x8($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8), bits); }
    // 0x12dbdc: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x12dbe0: 0xe4a10000  swc1        $f1, 0x0($a1)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x12dbe4: 0xe4a20004  swc1        $f2, 0x4($a1)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4), bits); }
label_12dbe8:
    // 0x12dbe8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x12dbec: 0x46003806  mov.s       $f0, $f7 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[7]);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0012feb8
/* Lifted from PS2Recomp (sub_0012FEB8_0x12feb8.cpp, range 0x12feb8 - 0x130950) */
void sub_0012FEB8(mgs3_r5900_ctx_t *ctx)
{
    // 0x12feb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967184));
    // 0x12febc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x12fec0: 0xffb00020  sd          $s0, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 16));
    // 0x12fec4: 0x25ef5e20  addiu       $t7, $t7, 0x5E20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24096));
    // 0x12fec8: 0xffb40040  sd          $s4, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 20));
    // 0x12fecc: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x12fed0: 0xffb50048  sd          $s5, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 21));
    // 0x12fed4: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12fed8: 0xffb10028  sd          $s1, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 17));
    // 0x12fedc: 0x24060100  addiu       $a2, $zero, 0x100
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x12fee0: 0xffb20030  sd          $s2, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 18));
    // 0x12fee4: 0xa0a82d  daddu       $s5, $a1, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12fee8: 0xffb30038  sd          $s3, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 19));
    // 0x12feec: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12fef0: 0xffb60050  sd          $s6, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 22));
    // 0x12fef4: 0x3c147000  lui         $s4, 0x7000
    mgs3_set_s32(ctx, 20, (s32)((u32)28672 << 16));
    // 0x12fef8: 0xffb70058  sd          $s7, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 23));
    // 0x12fefc: 0xffbe0060  sd          $fp, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 30));
    // 0x12ff00: 0xffbf0068  sd          $ra, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 31));
    // 0x12ff04: 0xadcf6790  sw          $t7, 0x6790($t6)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 15)); ps2TraceGuestWrite(0x1D6790u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D6790u, _value); } while (0);
    // 0x12ff08: 0x8c9703a0  lw          $s7, 0x3A0($a0)
    mgs3_set_s32(ctx, 23, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 928)));
    // 0x12ff0c: 0x3c040026  lui         $a0, 0x26
    mgs3_set_s32(ctx, 4, (s32)((u32)38 << 16));
    // 0x12ff10: 0xc0627c4  jal         func_189F10
    mgs3_set_u32(ctx, 31, 0x12FF18u);
    // 0x12ff14: 0x24840bb0  addiu       $a0, $a0, 0xBB0 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 2992));
    mgs3_call_addr(ctx, 0x189F10u);
label_12ff18:
    // 0x12ff18: 0x8eef013c  lw          $t7, 0x13C($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 316)));
    // 0x12ff1c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x12ff1c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x12ff20: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x12ff1c) {
            goto label_12ff30;
        }
    }
    // 0x12ff24: 0x8eef0164  lw          $t7, 0x164($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 356)));
    // 0x12ff28: 0x51e00252  beql        $t7, $zero, . + 4 + (0x252 << 2)
    {
        const int branch_taken_0x12ff28 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12ff28) {
            // 0x12ff2c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
            goto label_130874;
        }
    }
label_12ff30:
    // 0x12ff30: 0x24060300  addiu       $a2, $zero, 0x300
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 768));
    // 0x12ff34: 0x348401a0  ori         $a0, $a0, 0x1A0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)416);
    // 0x12ff38: 0xc0627c4  jal         func_189F10
    mgs3_set_u32(ctx, 31, 0x12FF40u);
    // 0x12ff3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x189F10u);
label_12ff40:
    // 0x12ff40: 0x7a0f01c0  lq          $t7, 0x1C0($s0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 448)));
    // 0x12ff44: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12ff48: 0x8e0e0320  lw          $t6, 0x320($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 800)));
    // 0x12ff4c: 0x348404a0  ori         $a0, $a0, 0x4A0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1184);
    // 0x12ff50: 0x7e8f0000  sq          $t7, 0x0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_get_vec(ctx, 15));
    // 0x12ff54: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x12ff58: 0xe6fc2  srl         $t5, $t6, 31
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 31));
    // 0x12ff5c: 0x8e0f0324  lw          $t7, 0x324($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 804)));
    // 0x12ff60: 0x1cd7021  addu        $t6, $t6, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x12ff64: 0x7a0c01d0  lq          $t4, 0x1D0($s0)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 464)));
    // 0x12ff68: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x12ff6c: 0xf5fc2  srl         $t3, $t7, 31
    mgs3_set_s32(ctx, 11, (s32)SRL32(mgs3_get_u32(ctx, 15), 31));
    // 0x12ff70: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ff74: 0x1eb7821  addu        $t7, $t7, $t3
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 11)));
    // 0x12ff78: 0x7e8c0010  sq          $t4, 0x10($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 16), mgs3_get_vec(ctx, 12));
    // 0x12ff7c: 0xf7843  sra         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 1));
    // 0x12ff80: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12ff84: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ff88: 0x240e1000  addiu       $t6, $zero, 0x1000
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4096));
    // 0x12ff8c: 0x7a0d01e0  lq          $t5, 0x1E0($s0)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 480)));
    // 0x12ff90: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x12ff94: 0x8e0c0354  lw          $t4, 0x354($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 852)));
    // 0x12ff98: 0x8defdd30  lw          $t7, -0x22D0($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x25DD30u));
    // 0x12ff9c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12ffa0: 0x7e8d0020  sq          $t5, 0x20($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32), mgs3_get_vec(ctx, 13));
    // 0x12ffa4: 0x18ef004  sllv        $fp, $t6, $t4
    mgs3_set_s32(ctx, 30, (s32)SLL32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12) & 0x1F));
    // 0x12ffa8: 0xafaf0000  sw          $t7, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 15));
    // 0x12ffac: 0x7a0f01f0  lq          $t7, 0x1F0($s0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 496)));
    // 0x12ffb0: 0x7e8f0030  sq          $t7, 0x30($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 48), mgs3_get_vec(ctx, 15));
    // 0x12ffb4: 0x7a0e0180  lq          $t6, 0x180($s0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 384)));
    // 0x12ffb8: 0x7e8e0040  sq          $t6, 0x40($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 64), mgs3_get_vec(ctx, 14));
    // 0x12ffbc: 0x7a0f0190  lq          $t7, 0x190($s0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 400)));
    // 0x12ffc0: 0x7e8f0050  sq          $t7, 0x50($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 80), mgs3_get_vec(ctx, 15));
    // 0x12ffc4: 0x7a0e01a0  lq          $t6, 0x1A0($s0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 416)));
    // 0x12ffc8: 0x7e8e0060  sq          $t6, 0x60($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 96), mgs3_get_vec(ctx, 14));
    // 0x12ffcc: 0x7a0f01b0  lq          $t7, 0x1B0($s0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 432)));
    // 0x12ffd0: 0xe6800180  swc1        $f0, 0x180($s4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 384), bits); }
    // 0x12ffd4: 0x7e8f0070  sq          $t7, 0x70($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112), mgs3_get_vec(ctx, 15));
    // 0x12ffd8: 0xc051b12  jal         func_146C48
    mgs3_set_u32(ctx, 31, 0x12FFE0u);
    // 0x12ffdc: 0xe6810184  swc1        $f1, 0x184($s4) (Delay Slot)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 388), bits); }
    mgs3_call_addr(ctx, 0x146C48u);
label_12ffe0:
    // 0x12ffe0: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x12ffe4: 0x8e050344  lw          $a1, 0x344($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 836)));
    // 0x12ffe8: 0xc051b12  jal         func_146C48
    mgs3_set_u32(ctx, 31, 0x12FFF0u);
    // 0x12ffec: 0x348404d0  ori         $a0, $a0, 0x4D0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1232);
    mgs3_call_addr(ctx, 0x146C48u);
label_12fff0:
    // 0x12fff0: 0x8eef013c  lw          $t7, 0x13C($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 316)));
    // 0x12fff4: 0x51e00143  beql        $t7, $zero, . + 4 + (0x143 << 2)
    {
        const int branch_taken_0x12fff4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x12fff4) {
            // 0x12fff8: 0x8eef0164  lw          $t7, 0x164($s7) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 356)));
            goto label_130504;
        }
    }
    // 0x12fffc: 0x202d  daddu       $a0, $zero, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130000: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130004: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130008: 0xc049a9e  jal         func_126A78
    mgs3_set_u32(ctx, 31, 0x130010u);
    // 0x13000c: 0x1e0b02d  daddu       $s6, $t7, $zero (Delay Slot)
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x126A78u);
label_130010:
    // 0x130010: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x130014: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x130018: 0x8debbe10  lw          $t3, -0x41F0($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x13001c: 0x3c0d7000  lui         $t5, 0x7000
    mgs3_set_s32(ctx, 13, (s32)((u32)28672 << 16));
    // 0x130020: 0x35ce0900  ori         $t6, $t6, 0x900
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)2304);
    // 0x130024: 0x2408ffff  addiu       $t0, $zero, -0x1
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x130028: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x13002c: 0xafa80004  sw          $t0, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 8));
    // 0x130030: 0x8decbe00  lw          $t4, -0x4200($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x25BE00u));
    // 0x130034: 0x35ad0920  ori         $t5, $t5, 0x920
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)2336);
    // 0x130038: 0xadc00000  sw          $zero, 0x0($t6)
    /* runtime call */ // MMIO: 0x70000900
    // 0x13003c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x130040: 0x240f01b7  addiu       $t7, $zero, 0x1B7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 439));
    // 0x130044: 0xadcc0014  sw          $t4, 0x14($t6)
    /* runtime call */ // MMIO: 0x70000914
    // 0x130048: 0xadcf0008  sw          $t7, 0x8($t6)
    /* runtime call */ // MMIO: 0x70000908
    // 0x13004c: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130050: 0xadcd000c  sw          $t5, 0xC($t6)
    /* runtime call */ // MMIO: 0x7000090c
    // 0x130054: 0x34840500  ori         $a0, $a0, 0x500
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1280);
    // 0x130058: 0xadcb0010  sw          $t3, 0x10($t6)
    /* runtime call */ // MMIO: 0x70000910
    // 0x13005c: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130060: 0xc05186a  jal         func_1461A8
    mgs3_set_u32(ctx, 31, 0x130068u);
    // 0x130064: 0xadc00004  sw          $zero, 0x4($t6) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4), mgs3_get_u32(ctx, 0));
    mgs3_call_addr(ctx, 0x1461A8u);
label_130068:
    // 0x130068: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x13006c: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x130070: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130074: 0x34840900  ori         $a0, $a0, 0x900
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2304);
    // 0x130078: 0xc04c5b2  jal         func_1316C8
    mgs3_set_u32(ctx, 31, 0x130080u);
    // 0x13007c: 0x34a50500  ori         $a1, $a1, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x1316C8u);
label_130080:
    // 0x130080: 0x1ac000bb  blez        $s6, . + 4 + (0xBB << 2)
    {
        const int branch_taken_0x130080 = (mgs3_get_s64(ctx, 22) <= 0);
        // 0x130084: 0x8ef30144  lw          $s3, 0x144($s7) (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 324)));
        if (branch_taken_0x130080) {
            goto label_130370;
        }
    }
    // 0x130088: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x13008c: 0x240f00a0  addiu       $t7, $zero, 0xA0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 160));
    // 0x130090: 0x1b56823  subu        $t5, $t5, $s5
    mgs3_set_s32(ctx, 13, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 21)));
    // 0x130094: 0x240e0070  addiu       $t6, $zero, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 112));
    // 0x130098: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x13009c: 0x2ae4818  mult        $t1, $s5, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 21) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 9, (s32)result); }
    // 0x1300a0: 0x3c0a7000  lui         $t2, 0x7000
    mgs3_set_s32(ctx, 10, (s32)((u32)28672 << 16));
    // 0x1300a4: 0x354a00c0  ori         $t2, $t2, 0xC0
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)192);
    // 0x1300a8: 0xafaa0008  sw          $t2, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 10));
    // 0x1300ac: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x1300b0: 0xafa9000c  sw          $t1, 0xC($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 9));
    // 0x1300b4: 0x25ef6950  addiu       $t7, $t7, 0x6950
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26960));
    // 0x1300b8: 0x1af6821  addu        $t5, $t5, $t7
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x1300bc: 0xafad0010  sw          $t5, 0x10($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 13));
label_1300c0:
    // 0x1300c0: 0x8e6e0004  lw          $t6, 0x4($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
    // 0x1300c4: 0x51c00003  beql        $t6, $zero, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1300c4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1300c4) {
            // 0x1300c8: 0x8e6c0098  lw          $t4, 0x98($s3) (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
            goto label_1300d4;
        }
    }
    // 0x1300cc: 0xcdc00000  pref        0x00, 0x0($t6)
    // PREF instruction (ignored)
    // 0x1300d0: 0x8e6c0098  lw          $t4, 0x98($s3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
label_1300d4:
    // 0x1300d4: 0x19e7824  and         $t7, $t4, $fp
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 30));
    // 0x1300d8: 0x55e000a3  bnel        $t7, $zero, . + 4 + (0xA3 << 2)
    {
        const int branch_taken_0x1300d8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1300d8) {
            // 0x1300dc: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
            goto label_130368;
        }
    }
    // 0x1300e0: 0x8e6f009c  lw          $t7, 0x9C($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 156)));
    // 0x1300e4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1300e4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1300e8: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x1300e4) {
            goto label_1300f8;
        }
    }
    // 0x1300ec: 0x1eb7824  and         $t7, $t7, $t3
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 11));
    // 0x1300f0: 0x51e0009d  beql        $t7, $zero, . + 4 + (0x9D << 2)
    {
        const int branch_taken_0x1300f0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1300f0) {
            // 0x1300f4: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
            goto label_130368;
        }
    }
label_1300f8:
    // 0x1300f8: 0x8e6f0094  lw          $t7, 0x94($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 148)));
    // 0x1300fc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x1300fc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x130100: 0x266e0010  addiu       $t6, $s3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 16));
        if (branch_taken_0x1300fc) {
            goto label_130134;
        }
    }
    // 0x130104: 0x25ed0040  addiu       $t5, $t7, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
label_130108:
    // 0x130108: 0x69e80007  ldl         $t0, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 8, (mgs3_get_u64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x13010c: 0x6de80000  ldr         $t0, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 8, (mgs3_get_u64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x130110: 0x69e9000f  ldl         $t1, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x130114: 0x6de90008  ldr         $t1, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x130118: 0xb1c80007  sdl         $t0, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 8); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x13011c: 0xb5c80000  sdr         $t0, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 8); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x130120: 0xb1c9000f  sdl         $t1, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x130124: 0xb5c90008  sdr         $t1, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x130128: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x13012c: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x13012c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x130130: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x13012c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130108;
        }
    }
label_130134:
    // 0x130134: 0x7a6e0010  lq          $t6, 0x10($s3)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 16)));
    // 0x130138: 0x3c0d0080  lui         $t5, 0x80
    mgs3_set_s32(ctx, 13, (s32)((u32)128 << 16));
    // 0x13013c: 0x18d6824  and         $t5, $t4, $t5
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 13));
    // 0x130140: 0x7e8e0080  sq          $t6, 0x80($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 128), mgs3_get_vec(ctx, 14));
    // 0x130144: 0x7a6f0020  lq          $t7, 0x20($s3)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 32)));
    // 0x130148: 0x7e8f0090  sq          $t7, 0x90($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 144), mgs3_get_vec(ctx, 15));
    // 0x13014c: 0x7a6e0030  lq          $t6, 0x30($s3)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 48)));
    // 0x130150: 0x7e8e00a0  sq          $t6, 0xA0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 160), mgs3_get_vec(ctx, 14));
    // 0x130154: 0x7a6f0040  lq          $t7, 0x40($s3)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 64)));
    // 0x130158: 0x11a001db  beqz        $t5, . + 4 + (0x1DB << 2)
    {
        const int branch_taken_0x130158 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x13015c: 0x7e8f00b0  sq          $t7, 0xB0($s4) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 176), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x130158) {
            goto label_1308c8;
        }
    }
    // 0x130160: 0x7a8f0040  lq          $t7, 0x40($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 64)));
    // 0x130164: 0x7a8e0050  lq          $t6, 0x50($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 80)));
    // 0x130168: 0x7a8d0060  lq          $t5, 0x60($s4)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 96)));
    // 0x13016c: 0x7a8c0070  lq          $t4, 0x70($s4)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112)));
    // 0x130170: 0x7e8f00c0  sq          $t7, 0xC0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192), mgs3_get_vec(ctx, 15));
    // 0x130174: 0x7e8e00d0  sq          $t6, 0xD0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208), mgs3_get_vec(ctx, 14));
    // 0x130178: 0x7e8d00e0  sq          $t5, 0xE0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224), mgs3_get_vec(ctx, 13));
    // 0x13017c: 0x7e8c00f0  sq          $t4, 0xF0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240), mgs3_get_vec(ctx, 12));
    // 0x130180: 0x7a8e00c0  lq          $t6, 0xC0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
label_130184:
    // 0x130184: 0x8faf000c  lw          $t7, 0xC($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)));
    // 0x130188: 0x7e6e0050  sq          $t6, 0x50($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 80), mgs3_get_vec(ctx, 14));
    // 0x13018c: 0x1f36021  addu        $t4, $t7, $s3
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 19)));
    // 0x130190: 0x8e6b0234  lw          $t3, 0x234($s3)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 564)));
    // 0x130194: 0x7a8f00d0  lq          $t7, 0xD0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208)));
    // 0x130198: 0x258d00c0  addiu       $t5, $t4, 0xC0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 192));
    // 0x13019c: 0x7e6f0060  sq          $t7, 0x60($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 96), mgs3_get_vec(ctx, 15));
    // 0x1301a0: 0x7a8e00e0  lq          $t6, 0xE0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224)));
    // 0x1301a4: 0x7e6e0070  sq          $t6, 0x70($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 112), mgs3_get_vec(ctx, 14));
    // 0x1301a8: 0x7a8f00f0  lq          $t7, 0xF0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240)));
    // 0x1301ac: 0x7e6f0080  sq          $t7, 0x80($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 128), mgs3_get_vec(ctx, 15));
    // 0x1301b0: 0x7a8e00c0  lq          $t6, 0xC0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
    // 0x1301b4: 0x7d8e00c0  sq          $t6, 0xC0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 192), mgs3_get_vec(ctx, 14));
    // 0x1301b8: 0x7a8f00d0  lq          $t7, 0xD0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208)));
    // 0x1301bc: 0x7daf0010  sq          $t7, 0x10($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_get_vec(ctx, 15));
    // 0x1301c0: 0x7a8e00e0  lq          $t6, 0xE0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224)));
    // 0x1301c4: 0x7dae0020  sq          $t6, 0x20($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32), mgs3_get_vec(ctx, 14));
    // 0x1301c8: 0x7a8f00f0  lq          $t7, 0xF0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240)));
    // 0x1301cc: 0x11600019  beqz        $t3, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x1301cc = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        // 0x1301d0: 0x7daf0030  sq          $t7, 0x30($t5) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x1301cc) {
            goto label_130234;
        }
    }
    // 0x1301d4: 0x240f0070  addiu       $t7, $zero, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 112));
    // 0x1301d8: 0x280502d  daddu       $t2, $s4, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1301dc: 0x2af4818  mult        $t1, $s5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 21) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 9, (s32)result); }
label_1301e0:
    // 0x1301e0: 0x794e00c0  lq          $t6, 0xC0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 192)));
    // 0x1301e4: 0x12b6021  addu        $t4, $t1, $t3
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), mgs3_get_u32(ctx, 11)));
    // 0x1301e8: 0x258d00c0  addiu       $t5, $t4, 0xC0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 192));
    // 0x1301ec: 0x7d6e0050  sq          $t6, 0x50($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 80), mgs3_get_vec(ctx, 14));
    // 0x1301f0: 0x794f00d0  lq          $t7, 0xD0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 208)));
    // 0x1301f4: 0x7d6f0060  sq          $t7, 0x60($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 96), mgs3_get_vec(ctx, 15));
    // 0x1301f8: 0x794e00e0  lq          $t6, 0xE0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 224)));
    // 0x1301fc: 0x7d6e0070  sq          $t6, 0x70($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 112), mgs3_get_vec(ctx, 14));
    // 0x130200: 0x794f00f0  lq          $t7, 0xF0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 240)));
    // 0x130204: 0x7d6f0080  sq          $t7, 0x80($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 128), mgs3_get_vec(ctx, 15));
    // 0x130208: 0x794e00c0  lq          $t6, 0xC0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 192)));
    // 0x13020c: 0x8d6b0234  lw          $t3, 0x234($t3)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 564)));
    // 0x130210: 0x7d8e00c0  sq          $t6, 0xC0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 192), mgs3_get_vec(ctx, 14));
    // 0x130214: 0x794f00d0  lq          $t7, 0xD0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 208)));
    // 0x130218: 0x7daf0010  sq          $t7, 0x10($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_get_vec(ctx, 15));
    // 0x13021c: 0x794e00e0  lq          $t6, 0xE0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 224)));
    // 0x130220: 0x7dae0020  sq          $t6, 0x20($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32), mgs3_get_vec(ctx, 14));
    // 0x130224: 0x794f00f0  lq          $t7, 0xF0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 240)));
    // 0x130228: 0x1560ffed  bnez        $t3, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x130228 = (mgs3_get_u64(ctx, 11) != mgs3_get_u64(ctx, 0));
        // 0x13022c: 0x7daf0030  sq          $t7, 0x30($t5) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x130228) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1301e0;
        }
    }
    // 0x130230: 0x140a02d  daddu       $s4, $t2, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
label_130234:
    // 0x130234: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x130238: 0x35ef00c0  ori         $t7, $t7, 0xC0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)192);
    // 0x13023c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(/* runtime call */
    // 0x130240: 0xd9e50010  lqc2        $vf5, 0x10($t7)
    ctx->vf[5] = mgs3_qword_to_vf(/* runtime call */
    // 0x130244: 0xd9e60020  lqc2        $vf6, 0x20($t7)
    ctx->vf[6] = mgs3_qword_to_vf(/* runtime call */
    // 0x130248: 0xd9e70030  lqc2        $vf7, 0x30($t7)
    ctx->vf[7] = mgs3_qword_to_vf(/* runtime call */
    // 0x13024c: 0x8e6f0090  lw          $t7, 0x90($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 144)));
    // 0x130250: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x130250 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130250) {
            // 0x130254: 0x8e6f00a0  lw          $t7, 0xA0($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 160)));
            goto label_13026c;
        }
    }
    // 0x130258: 0x8def0024  lw          $t7, 0x24($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 36)));
    // 0x13025c: 0x31ef000c  andi        $t7, $t7, 0xC
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)12);
    // 0x130260: 0x55e00040  bnel        $t7, $zero, . + 4 + (0x40 << 2)
    {
        const int branch_taken_0x130260 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130260) {
            // 0x130264: 0x8e6e0004  lw          $t6, 0x4($s3) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
            goto label_130364;
        }
    }
    // 0x130268: 0x8e6f00a0  lw          $t7, 0xA0($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 160)));
label_13026c:
    // 0x13026c: 0x8fa80004  lw          $t0, 0x4($sp)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x130270: 0x51e80014  beql        $t7, $t0, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x130270 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 8));
        if (branch_taken_0x130270) {
            // 0x130274: 0x8e6f00ac  lw          $t7, 0xAC($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 172)));
            goto label_1302c4;
        }
    }
    // 0x130278: 0x11e00189  beqz        $t7, . + 4 + (0x189 << 2)
    {
        const int branch_taken_0x130278 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x13027c: 0x8fa90004  lw          $t1, 0x4($sp) (Delay Slot)
        mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
        if (branch_taken_0x130278) {
            goto label_1308a0;
        }
    }
    // 0x130280: 0xafaf0004  sw          $t7, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 15));
    // 0x130284: 0xc049d06  jal         func_127418
    mgs3_set_u32(ctx, 31, 0x13028Cu);
    // 0x130288: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    mgs3_call_addr(ctx, 0x127418u);
label_13028c:
    // 0x13028c: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x130290: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x130294: 0xa44f034c  sh          $t7, 0x34C($v0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 844), (u16)mgs3_get_u32(ctx, 15));
    // 0x130298: 0x40282d  daddu       $a1, $v0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x13029c: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1302a0: 0xc051ac6  jal         func_146B18
    mgs3_set_u32(ctx, 31, 0x1302A8u);
    // 0x1302a4: 0x34840500  ori         $a0, $a0, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x146B18u);
label_1302a8:
    // 0x1302a8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
label_1302ac:
    // 0x1302ac: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x1302b0: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1302b4: 0x34840900  ori         $a0, $a0, 0x900
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2304);
    // 0x1302b8: 0xc04c5b2  jal         func_1316C8
    mgs3_set_u32(ctx, 31, 0x1302C0u);
    // 0x1302bc: 0x34a50500  ori         $a1, $a1, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x1316C8u);
label_1302c0:
    // 0x1302c0: 0x8e6f00ac  lw          $t7, 0xAC($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 172)));
label_1302c4:
    // 0x1302c4: 0x3c0e2000  lui         $t6, 0x2000
    mgs3_set_s32(ctx, 14, (s32)((u32)8192 << 16));
    // 0x1302c8: 0x8e6d0098  lw          $t5, 0x98($s3)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
    // 0x1302cc: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x1302d0: 0x1f37821  addu        $t7, $t7, $s3
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 19)));
    // 0x1302d4: 0x1ae6824  and         $t5, $t5, $t6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 14));
    // 0x1302d8: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1302d8 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x1302dc: 0x8df10220  lw          $s1, 0x220($t7) (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 544)));
        if (branch_taken_0x1302d8) {
            goto label_1302e8;
        }
    }
    // 0x1302e0: 0x8faa0010  lw          $t2, 0x10($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1302e4: 0xae6a01a0  sw          $t2, 0x1A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 416), mgs3_get_u32(ctx, 10));
label_1302e8:
    // 0x1302e8: 0x867200a8  lh          $s2, 0xA8($s3)
    mgs3_set_s32(ctx, 18, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 168)));
    // 0x1302ec: 0x5a40001d  blezl       $s2, . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x1302ec = (mgs3_get_s64(ctx, 18) <= 0);
        if (branch_taken_0x1302ec) {
            // 0x1302f0: 0x8e6e0004  lw          $t6, 0x4($s3) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
            goto label_130364;
        }
    }
label_1302f4:
    // 0x1302f4: 0x262e0040  addiu       $t6, $s1, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 64));
    // 0x1302f8: 0xcdc00000  pref        0x00, 0x0($t6)
    // PREF instruction (ignored)
    // 0x1302fc: 0x962f000e  lhu         $t7, 0xE($s1)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x130300: 0x1fe7824  and         $t7, $t7, $fp
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 30));
    // 0x130304: 0x55e00014  bnel        $t7, $zero, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x130304 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130304) {
            // 0x130308: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
            goto label_130358;
        }
    }
    // 0x13030c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x13030c = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x130310: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x13030c) {
            goto label_130354;
        }
    }
    // 0x130314: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
label_130318:
    // 0x130318: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x13031c: 0x34a50500  ori         $a1, $a1, 0x500
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)1280);
    // 0x130320: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130324: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130328: 0xc04bdd4  jal         func_12F750
    mgs3_set_u32(ctx, 31, 0x130330u);
    // 0x13032c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12F750u);
label_130330:
    // 0x130330: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x130334: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x130338: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x13033c: 0x34840900  ori         $a0, $a0, 0x900
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2304);
    // 0x130340: 0xc04c5b2  jal         func_1316C8
    mgs3_set_u32(ctx, 31, 0x130348u);
    // 0x130344: 0x34a50500  ori         $a1, $a1, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x1316C8u);
label_130348:
    // 0x130348: 0x8e100014  lw          $s0, 0x14($s0)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20)));
    // 0x13034c: 0x5600fff2  bnel        $s0, $zero, . + 4 + (-0xE << 2)
    {
        const int branch_taken_0x13034c = (mgs3_get_u64(ctx, 16) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x13034c) {
            // 0x130350: 0x3c057000  lui         $a1, 0x7000 (Delay Slot)
            mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130318;
        }
    }
label_130354:
    // 0x130354: 0x2652ffff  addiu       $s2, $s2, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
label_130358:
    // 0x130358: 0x1e40ffe6  bgtz        $s2, . + 4 + (-0x1A << 2)
    {
        const int branch_taken_0x130358 = (mgs3_get_s64(ctx, 18) > 0);
        // 0x13035c: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
        if (branch_taken_0x130358) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1302f4;
        }
    }
    // 0x130360: 0x8e6e0004  lw          $t6, 0x4($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
label_130364:
    // 0x130364: 0x26d6ffff  addiu       $s6, $s6, -0x1
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
label_130368:
    // 0x130368: 0x1ec0ff55  bgtz        $s6, . + 4 + (-0xAB << 2)
    {
        const int branch_taken_0x130368 = (mgs3_get_s64(ctx, 22) > 0);
        // 0x13036c: 0x1c0982d  daddu       $s3, $t6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130368) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1300c0;
        }
    }
label_130370:
    // 0x130370: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x130374: 0x3c107000  lui         $s0, 0x7000
    mgs3_set_s32(ctx, 16, (s32)((u32)28672 << 16));
    // 0x130378: 0x34840500  ori         $a0, $a0, 0x500
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1280);
    // 0x13037c: 0xc051aaa  jal         func_146AA8
    mgs3_set_u32(ctx, 31, 0x130384u);
    // 0x130380: 0x36100900  ori         $s0, $s0, 0x900 (Delay Slot)
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) | (u64)(u16)2304);
    mgs3_call_addr(ctx, 0x146AA8u);
label_130384:
    // 0x130384: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x130388: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x13038c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130390: 0xc04c5b2  jal         func_1316C8
    mgs3_set_u32(ctx, 31, 0x130398u);
    // 0x130394: 0x34a50500  ori         $a1, $a1, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x1316C8u);
label_130398:
    // 0x130398: 0x8e0f0004  lw          $t7, 0x4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x13039c: 0x19e00041  blez        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x13039c = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x13039c) {
            goto label_1304a4;
        }
    }
    // 0x1303a4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1303a8: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1303ac: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x1303b0: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x1303b4: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x1303b8: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x1303bc: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1303c0: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x1303c4: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x1303c8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1303cc:
    // 0x1303cc: 0x0  nop
    // NOP
    // 0x1303d0: 0x0  nop
    // NOP
    // 0x1303d4: 0x0  nop
    // NOP
    // 0x1303d8: 0x0  nop
    // NOP
    // 0x1303dc: 0x0  nop
    // NOP
    // 0x1303e0: 0x0  nop
    // NOP
    // 0x1303e4: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1303e4 = (false);
        if (branch_taken_0x1303e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1303cc;
        }
    }
    // 0x1303ec: 0x0  nop
    // NOP
    // 0x1303f0: 0x3c0b7000  lui         $t3, 0x7000
    mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
    // 0x1303f4: 0x8e0a0010  lw          $t2, 0x10($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x1303f8: 0x8e8f0900  lw          $t7, 0x900($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 2304)));
    // 0x1303fc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1303fc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x130400: 0x356b0920  ori         $t3, $t3, 0x920 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)2336);
        if (branch_taken_0x1303fc) {
            goto label_130414;
        }
    }
    // 0x130404: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x130408: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x13040c: 0x1f07821  addu        $t7, $t7, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 16)));
    // 0x130410: 0x25eb0020  addiu       $t3, $t7, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_130414:
    // 0x130414: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x130418: 0x240f0100  addiu       $t7, $zero, 0x100
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x13041c: 0x35cee010  ori         $t6, $t6, 0xE010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)57360);
    // 0x130420: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x130424: 0xadcf0000  sw          $t7, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x130428: 0x35add010  ori         $t5, $t5, 0xD010
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53264);
    // 0x13042c: 0x8e0c0004  lw          $t4, 0x4($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x130430: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x130434: 0x35ced080  ori         $t6, $t6, 0xD080
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53376);
    // 0x130438: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x13043c: 0xadaa0000  sw          $t2, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x130440: 0x35efd000  ori         $t7, $t7, 0xD000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53248);
    // 0x130444: 0xadcb0000  sw          $t3, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x130448: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x13044c: 0x35add020  ori         $t5, $t5, 0xD020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53280);
    // 0x130450: 0x240e0100  addiu       $t6, $zero, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x130454: 0xadac0000  sw          $t4, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x130458: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x13045c: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x130460: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x130464: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x130468: 0x8e0e0000  lw          $t6, 0x0($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x13046c: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x130470: 0xd6900  sll         $t5, $t5, 4
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
    // 0x130474: 0xae000004  sw          $zero, 0x4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4), mgs3_get_u32(ctx, 0));
    // 0x130478: 0x14d6821  addu        $t5, $t2, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 13)));
    // 0x13047c: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x130480: 0xae0d0010  sw          $t5, 0x10($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_u32(ctx, 13));
    // 0x130484: 0x358c0920  ori         $t4, $t4, 0x920
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)2336);
    // 0x130488: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x130488 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x13048c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x130488) {
            goto label_1304a0;
        }
    }
    // 0x130490: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x130494: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x130498: 0x20f7821  addu        $t7, $s0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 15)));
    // 0x13049c: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_1304a0:
    // 0x1304a0: 0xae0c000c  sw          $t4, 0xC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 12));
label_1304a4:
    // 0x1304a4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1304a8: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1304ac: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x1304b0: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x1304b4: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x1304b8: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x1304bc: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1304c0: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x1304c4: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x1304c8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1304cc:
    // 0x1304cc: 0x0  nop
    // NOP
    // 0x1304d0: 0x0  nop
    // NOP
    // 0x1304d4: 0x0  nop
    // NOP
    // 0x1304d8: 0x0  nop
    // NOP
    // 0x1304dc: 0x0  nop
    // NOP
    // 0x1304e0: 0x0  nop
    // NOP
    // 0x1304e4: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1304e4 = (false);
        if (branch_taken_0x1304e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1304cc;
        }
    }
    // 0x1304ec: 0x0  nop
    // NOP
    // 0x1304f0: 0x8e0e0010  lw          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x1304f4: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x1304f8: 0xc049ab0  jal         func_126AC0
    mgs3_set_u32(ctx, 31, 0x130500u);
    // 0x1304fc: 0xadeebe10  sw          $t6, -0x41F0($t7) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294950416), mgs3_get_u32(ctx, 14));
    mgs3_call_addr(ctx, 0x126AC0u);
label_130500:
    // 0x130500: 0x8eef0164  lw          $t7, 0x164($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 356)));
label_130504:
    // 0x130504: 0x51e000db  beql        $t7, $zero, . + 4 + (0xDB << 2)
    {
        const int branch_taken_0x130504 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130504) {
            // 0x130508: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
            goto label_130874;
        }
    }
    // 0x13050c: 0x8ef3016c  lw          $s3, 0x16C($s7)
    mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 364)));
    // 0x130510: 0x19e000a0  blez        $t7, . + 4 + (0xA0 << 2)
    {
        const int branch_taken_0x130510 = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x130514: 0x1e0b02d  daddu       $s6, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130510) {
            goto label_130794;
        }
    }
    // 0x130518: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x13051c: 0x240f00a0  addiu       $t7, $zero, 0xA0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 160));
    // 0x130520: 0x1b56823  subu        $t5, $t5, $s5
    mgs3_set_s32(ctx, 13, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 21)));
    // 0x130524: 0x240e0070  addiu       $t6, $zero, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 112));
    // 0x130528: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x13052c: 0x2ae5818  mult        $t3, $s5, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 21) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 11, (s32)result); }
    // 0x130530: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x130534: 0xafab0018  sw          $t3, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 11));
    // 0x130538: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x13053c: 0x25ef6950  addiu       $t7, $t7, 0x6950
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26960));
    // 0x130540: 0x35ce00c0  ori         $t6, $t6, 0xC0
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)192);
    // 0x130544: 0x1af6821  addu        $t5, $t5, $t7
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x130548: 0xafae0014  sw          $t6, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 14));
    // 0x13054c: 0xafad001c  sw          $t5, 0x1C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), mgs3_get_u32(ctx, 13));
label_130550:
    // 0x130550: 0x8e6e0004  lw          $t6, 0x4($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
    // 0x130554: 0x51c00003  beql        $t6, $zero, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x130554 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130554) {
            // 0x130558: 0x8e6c0098  lw          $t4, 0x98($s3) (Delay Slot)
            mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
            goto label_130564;
        }
    }
    // 0x13055c: 0xcdc00000  pref        0x00, 0x0($t6)
    // PREF instruction (ignored)
    // 0x130560: 0x8e6c0098  lw          $t4, 0x98($s3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
label_130564:
    // 0x130564: 0x19e7824  and         $t7, $t4, $fp
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 30));
    // 0x130568: 0x55e00088  bnel        $t7, $zero, . + 4 + (0x88 << 2)
    {
        const int branch_taken_0x130568 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130568) {
            // 0x13056c: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
            goto label_13078c;
        }
    }
    // 0x130570: 0x8e6f009c  lw          $t7, 0x9C($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 156)));
    // 0x130574: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x130574 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130574) {
            // 0x130578: 0x8e6f0094  lw          $t7, 0x94($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 148)));
            goto label_130590;
        }
    }
    // 0x13057c: 0x8fa80000  lw          $t0, 0x0($sp)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x130580: 0x1e87824  and         $t7, $t7, $t0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 8));
    // 0x130584: 0x51e00081  beql        $t7, $zero, . + 4 + (0x81 << 2)
    {
        const int branch_taken_0x130584 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130584) {
            // 0x130588: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
            goto label_13078c;
        }
    }
    // 0x13058c: 0x8e6f0094  lw          $t7, 0x94($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 148)));
label_130590:
    // 0x130590: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x130590 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x130594: 0x266e0010  addiu       $t6, $s3, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 16));
        if (branch_taken_0x130590) {
            goto label_1305c8;
        }
    }
    // 0x130598: 0x25ed0040  addiu       $t5, $t7, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 64));
label_13059c:
    // 0x13059c: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1305a0: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1305a4: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1305a8: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1305ac: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1305b0: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1305b4: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1305b8: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1305bc: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x1305c0: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x1305c0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x1305c4: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x1305c0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13059c;
        }
    }
label_1305c8:
    // 0x1305c8: 0x7a6e0010  lq          $t6, 0x10($s3)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 16)));
    // 0x1305cc: 0x3c0d0080  lui         $t5, 0x80
    mgs3_set_s32(ctx, 13, (s32)((u32)128 << 16));
    // 0x1305d0: 0x18d6824  and         $t5, $t4, $t5
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 13));
    // 0x1305d4: 0x7e8e0080  sq          $t6, 0x80($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 128), mgs3_get_vec(ctx, 14));
    // 0x1305d8: 0x7a6f0020  lq          $t7, 0x20($s3)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 32)));
    // 0x1305dc: 0x7e8f0090  sq          $t7, 0x90($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 144), mgs3_get_vec(ctx, 15));
    // 0x1305e0: 0x7a6e0030  lq          $t6, 0x30($s3)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 48)));
    // 0x1305e4: 0x7e8e00a0  sq          $t6, 0xA0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 160), mgs3_get_vec(ctx, 14));
    // 0x1305e8: 0x7a6f0040  lq          $t7, 0x40($s3)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 64)));
    // 0x1305ec: 0x11a0007f  beqz        $t5, . + 4 + (0x7F << 2)
    {
        const int branch_taken_0x1305ec = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x1305f0: 0x7e8f00b0  sq          $t7, 0xB0($s4) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 176), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x1305ec) {
            goto label_1307ec;
        }
    }
    // 0x1305f4: 0x7a8f0040  lq          $t7, 0x40($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 64)));
    // 0x1305f8: 0x7a8e0050  lq          $t6, 0x50($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 80)));
    // 0x1305fc: 0x7a8d0060  lq          $t5, 0x60($s4)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 96)));
    // 0x130600: 0x7a8c0070  lq          $t4, 0x70($s4)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112)));
    // 0x130604: 0x7e8f00c0  sq          $t7, 0xC0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192), mgs3_get_vec(ctx, 15));
    // 0x130608: 0x7e8e00d0  sq          $t6, 0xD0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208), mgs3_get_vec(ctx, 14));
    // 0x13060c: 0x7e8d00e0  sq          $t5, 0xE0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224), mgs3_get_vec(ctx, 13));
    // 0x130610: 0x7e8c00f0  sq          $t4, 0xF0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240), mgs3_get_vec(ctx, 12));
    // 0x130614: 0x7a8e00c0  lq          $t6, 0xC0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
label_130618:
    // 0x130618: 0x8faa0018  lw          $t2, 0x18($sp)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x13061c: 0x7e6e0050  sq          $t6, 0x50($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 80), mgs3_get_vec(ctx, 14));
    // 0x130620: 0x1536021  addu        $t4, $t2, $s3
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 19)));
    // 0x130624: 0x8e6b0234  lw          $t3, 0x234($s3)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 564)));
    // 0x130628: 0x7a8f00d0  lq          $t7, 0xD0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208)));
    // 0x13062c: 0x258d00c0  addiu       $t5, $t4, 0xC0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 192));
    // 0x130630: 0x7e6f0060  sq          $t7, 0x60($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 96), mgs3_get_vec(ctx, 15));
    // 0x130634: 0x7a8e00e0  lq          $t6, 0xE0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224)));
    // 0x130638: 0x7e6e0070  sq          $t6, 0x70($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 112), mgs3_get_vec(ctx, 14));
    // 0x13063c: 0x7a8f00f0  lq          $t7, 0xF0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240)));
    // 0x130640: 0x7e6f0080  sq          $t7, 0x80($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 128), mgs3_get_vec(ctx, 15));
    // 0x130644: 0x7a8e00c0  lq          $t6, 0xC0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
    // 0x130648: 0x7d8e00c0  sq          $t6, 0xC0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 192), mgs3_get_vec(ctx, 14));
    // 0x13064c: 0x7a8f00d0  lq          $t7, 0xD0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 208)));
    // 0x130650: 0x7daf0010  sq          $t7, 0x10($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_get_vec(ctx, 15));
    // 0x130654: 0x7a8e00e0  lq          $t6, 0xE0($s4)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 224)));
    // 0x130658: 0x7dae0020  sq          $t6, 0x20($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32), mgs3_get_vec(ctx, 14));
    // 0x13065c: 0x7a8f00f0  lq          $t7, 0xF0($s4)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 240)));
    // 0x130660: 0x11600019  beqz        $t3, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x130660 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        // 0x130664: 0x7daf0030  sq          $t7, 0x30($t5) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x130660) {
            goto label_1306c8;
        }
    }
    // 0x130668: 0x240f0070  addiu       $t7, $zero, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 112));
    // 0x13066c: 0x280502d  daddu       $t2, $s4, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x130670: 0x2af4818  mult        $t1, $s5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 21) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 9, (s32)result); }
label_130674:
    // 0x130674: 0x794e00c0  lq          $t6, 0xC0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 192)));
    // 0x130678: 0x12b6021  addu        $t4, $t1, $t3
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), mgs3_get_u32(ctx, 11)));
    // 0x13067c: 0x258d00c0  addiu       $t5, $t4, 0xC0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 192));
    // 0x130680: 0x7d6e0050  sq          $t6, 0x50($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 80), mgs3_get_vec(ctx, 14));
    // 0x130684: 0x794f00d0  lq          $t7, 0xD0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 208)));
    // 0x130688: 0x7d6f0060  sq          $t7, 0x60($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 96), mgs3_get_vec(ctx, 15));
    // 0x13068c: 0x794e00e0  lq          $t6, 0xE0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 224)));
    // 0x130690: 0x7d6e0070  sq          $t6, 0x70($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 112), mgs3_get_vec(ctx, 14));
    // 0x130694: 0x794f00f0  lq          $t7, 0xF0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 240)));
    // 0x130698: 0x7d6f0080  sq          $t7, 0x80($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 128), mgs3_get_vec(ctx, 15));
    // 0x13069c: 0x794e00c0  lq          $t6, 0xC0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 192)));
    // 0x1306a0: 0x8d6b0234  lw          $t3, 0x234($t3)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 564)));
    // 0x1306a4: 0x7d8e00c0  sq          $t6, 0xC0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 192), mgs3_get_vec(ctx, 14));
    // 0x1306a8: 0x794f00d0  lq          $t7, 0xD0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 208)));
    // 0x1306ac: 0x7daf0010  sq          $t7, 0x10($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_get_vec(ctx, 15));
    // 0x1306b0: 0x794e00e0  lq          $t6, 0xE0($t2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 224)));
    // 0x1306b4: 0x7dae0020  sq          $t6, 0x20($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32), mgs3_get_vec(ctx, 14));
    // 0x1306b8: 0x794f00f0  lq          $t7, 0xF0($t2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 240)));
    // 0x1306bc: 0x1560ffed  bnez        $t3, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x1306bc = (mgs3_get_u64(ctx, 11) != mgs3_get_u64(ctx, 0));
        // 0x1306c0: 0x7daf0030  sq          $t7, 0x30($t5) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48), mgs3_get_vec(ctx, 15));
        if (branch_taken_0x1306bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130674;
        }
    }
    // 0x1306c4: 0x140a02d  daddu       $s4, $t2, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
label_1306c8:
    // 0x1306c8: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x1306cc: 0x35ef00c0  ori         $t7, $t7, 0xC0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)192);
    // 0x1306d0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(/* runtime call */
    // 0x1306d4: 0xd9e50010  lqc2        $vf5, 0x10($t7)
    ctx->vf[5] = mgs3_qword_to_vf(/* runtime call */
    // 0x1306d8: 0xd9e60020  lqc2        $vf6, 0x20($t7)
    ctx->vf[6] = mgs3_qword_to_vf(/* runtime call */
    // 0x1306dc: 0xd9e70030  lqc2        $vf7, 0x30($t7)
    ctx->vf[7] = mgs3_qword_to_vf(/* runtime call */
    // 0x1306e0: 0x8e6f0090  lw          $t7, 0x90($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 144)));
    // 0x1306e4: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x1306e4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1306e4) {
            // 0x1306e8: 0x8e6f00ac  lw          $t7, 0xAC($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 172)));
            goto label_130700;
        }
    }
    // 0x1306ec: 0x8def0024  lw          $t7, 0x24($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 36)));
    // 0x1306f0: 0x31ef000c  andi        $t7, $t7, 0xC
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)12);
    // 0x1306f4: 0x55e00024  bnel        $t7, $zero, . + 4 + (0x24 << 2)
    {
        const int branch_taken_0x1306f4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1306f4) {
            // 0x1306f8: 0x8e6e0004  lw          $t6, 0x4($s3) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
            goto label_130788;
        }
    }
    // 0x1306fc: 0x8e6f00ac  lw          $t7, 0xAC($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 172)));
label_130700:
    // 0x130700: 0x3c0e2000  lui         $t6, 0x2000
    mgs3_set_s32(ctx, 14, (s32)((u32)8192 << 16));
    // 0x130704: 0x8e6d0098  lw          $t5, 0x98($s3)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
    // 0x130708: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x13070c: 0x1f37821  addu        $t7, $t7, $s3
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 19)));
    // 0x130710: 0x1ae6824  and         $t5, $t5, $t6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 14));
    // 0x130714: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x130714 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x130718: 0x8df10220  lw          $s1, 0x220($t7) (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 544)));
        if (branch_taken_0x130714) {
            goto label_130724;
        }
    }
    // 0x13071c: 0x8fab001c  lw          $t3, 0x1C($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)));
    // 0x130720: 0xae6b01a0  sw          $t3, 0x1A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 416), mgs3_get_u32(ctx, 11));
label_130724:
    // 0x130724: 0x867200a8  lh          $s2, 0xA8($s3)
    mgs3_set_s32(ctx, 18, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 168)));
    // 0x130728: 0x5a400017  blezl       $s2, . + 4 + (0x17 << 2)
    {
        const int branch_taken_0x130728 = (mgs3_get_s64(ctx, 18) <= 0);
        if (branch_taken_0x130728) {
            // 0x13072c: 0x8e6e0004  lw          $t6, 0x4($s3) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
            goto label_130788;
        }
    }
    // 0x130730: 0x3c101800  lui         $s0, 0x1800
    mgs3_set_s32(ctx, 16, (s32)((u32)6144 << 16));
    // 0x130734: 0x3c170800  lui         $s7, 0x800
    mgs3_set_s32(ctx, 23, (s32)((u32)2048 << 16));
label_130738:
    // 0x130738: 0x262e0040  addiu       $t6, $s1, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 64));
    // 0x13073c: 0xcdc00000  pref        0x00, 0x0($t6)
    // PREF instruction (ignored)
    // 0x130740: 0x962f000e  lhu         $t7, 0xE($s1)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x130744: 0x1fe7824  and         $t7, $t7, $fp
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 30));
    // 0x130748: 0x55e0000c  bnel        $t7, $zero, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x130748 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x130748) {
            // 0x13074c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
            goto label_13077c;
        }
    }
    // 0x130750: 0x8e6f0098  lw          $t7, 0x98($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 152)));
    // 0x130754: 0x1f77024  and         $t6, $t7, $s7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 23));
    // 0x130758: 0x1f07824  and         $t7, $t7, $s0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 16));
    // 0x13075c: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x13075c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x13075c) {
            goto label_1307c4;
        }
    }
    // 0x130764: 0xc04bf56  jal         func_12FD58
    mgs3_set_u32(ctx, 31, 0x13076Cu);
    // 0x130768: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12FD58u);
label_13076c:
    // 0x13076c: 0x8e650228  lw          $a1, 0x228($s3)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 552)));
label_130770:
    // 0x130770: 0xc04bd8e  jal         func_12F638
    mgs3_set_u32(ctx, 31, 0x130778u);
    // 0x130774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12F638u);
label_130778:
    // 0x130778: 0x2652ffff  addiu       $s2, $s2, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
label_13077c:
    // 0x13077c: 0x1e40ffee  bgtz        $s2, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x13077c = (mgs3_get_s64(ctx, 18) > 0);
        // 0x130780: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
        if (branch_taken_0x13077c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130738;
        }
    }
    // 0x130784: 0x8e6e0004  lw          $t6, 0x4($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)));
label_130788:
    // 0x130788: 0x26d6ffff  addiu       $s6, $s6, -0x1
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 4294967295));
label_13078c:
    // 0x13078c: 0x1ec0ff70  bgtz        $s6, . + 4 + (-0x90 << 2)
    {
        const int branch_taken_0x13078c = (mgs3_get_s64(ctx, 22) > 0);
        // 0x130790: 0x1c0982d  daddu       $s3, $t6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x13078c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130550;
        }
    }
label_130794:
    // 0x130794: 0xdfb00020  ld          $s0, 0x20($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x130798: 0xdfb10028  ld          $s1, 0x28($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x13079c: 0xdfb20030  ld          $s2, 0x30($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x1307a0: 0xdfb30038  ld          $s3, 0x38($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x1307a4: 0xdfb40040  ld          $s4, 0x40($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x1307a8: 0xdfb50048  ld          $s5, 0x48($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x1307ac: 0xdfb60050  ld          $s6, 0x50($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x1307b0: 0xdfb70058  ld          $s7, 0x58($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x1307b4: 0xdfbe0060  ld          $fp, 0x60($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x1307b8: 0xdfbf0068  ld          $ra, 0x68($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x1307bc: 0x804bd9e  j           func_12F678
    // 0x1307c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    mgs3_call_addr(ctx, 0x12F678u);
label_1307c4:
    // 0x1307c4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1307c4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x1307c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1307c4) {
            goto label_1307dc;
        }
    }
    // 0x1307cc: 0xc04bf7c  jal         func_12FDF0
    mgs3_set_u32(ctx, 31, 0x1307D4u);
    // 0x1307d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12FDF0u);
label_1307d4:
    // 0x1307d4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    {
        const int branch_taken_0x1307d4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1307d8: 0x8e650228  lw          $a1, 0x228($s3) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 552)));
        if (branch_taken_0x1307d4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130770;
        }
    }
label_1307dc:
    // 0x1307dc: 0xc04bf8e  jal         func_12FE38
    mgs3_set_u32(ctx, 31, 0x1307E4u);
    // 0x1307e0: 0x26650240  addiu       $a1, $s3, 0x240 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 576));
    mgs3_call_addr(ctx, 0x12FE38u);
label_1307e4:
    // 0x1307e4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    {
        const int branch_taken_0x1307e4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1307e8: 0x8e650228  lw          $a1, 0x228($s3) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 552)));
        if (branch_taken_0x1307e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130770;
        }
    }
label_1307ec:
    // 0x1307ec: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x1307f0: 0x8fa90014  lw          $t1, 0x14($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
    // 0x1307f4: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x1307f8: 0x35ef0080  ori         $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)128);
    // 0x1307fc: 0xd9c80000  lqc2        $vf8, 0x0($t6)
    ctx->vf[8] = mgs3_qword_to_vf(/* runtime call */
    // 0x130800: 0xd9c90010  lqc2        $vf9, 0x10($t6)
    ctx->vf[9] = mgs3_qword_to_vf(/* runtime call */
    // 0x130804: 0xd9ca0020  lqc2        $vf10, 0x20($t6)
    ctx->vf[10] = mgs3_qword_to_vf(/* runtime call */
    // 0x130808: 0xd9cb0030  lqc2        $vf11, 0x30($t6)
    ctx->vf[11] = mgs3_qword_to_vf(/* runtime call */
    // 0x13080c: 0xd9ec0000  lqc2        $vf12, 0x0($t7)
    ctx->vf[12] = mgs3_qword_to_vf(/* runtime call */
    // 0x130810: 0xd9ed0010  lqc2        $vf13, 0x10($t7)
    ctx->vf[13] = mgs3_qword_to_vf(/* runtime call */
    // 0x130814: 0xd9ee0020  lqc2        $vf14, 0x20($t7)
    ctx->vf[14] = mgs3_qword_to_vf(/* runtime call */
    // 0x130818: 0xd9ef0030  lqc2        $vf15, 0x30($t7)
    ctx->vf[15] = mgs3_qword_to_vf(/* runtime call */
    // 0x13081c: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130820: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130824: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130828: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x13082c: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130830: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130834: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130838: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x13083c: 0xf9210000  sqc2        $vf1, 0x0($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x130840: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130844: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130848: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x13084c: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x130850: 0xf9220010  sqc2        $vf2, 0x10($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x130854: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130858: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x13085c: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130860: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x130864: 0xf9210020  sqc2        $vf1, 0x20($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x130868: 0xf9220030  sqc2        $vf2, 0x30($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x13086c: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    {
        const int branch_taken_0x13086c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x130870: 0x7a8e00c0  lq          $t6, 0xC0($s4) (Delay Slot)
        mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
        if (branch_taken_0x13086c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130618;
        }
    }
label_130874:
    // 0x130874: 0xdfb10028  ld          $s1, 0x28($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x130878: 0xdfb20030  ld          $s2, 0x30($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x13087c: 0xdfb30038  ld          $s3, 0x38($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x130880: 0xdfb40040  ld          $s4, 0x40($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x130884: 0xdfb50048  ld          $s5, 0x48($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x130888: 0xdfb60050  ld          $s6, 0x50($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x13088c: 0xdfb70058  ld          $s7, 0x58($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x130890: 0xdfbe0060  ld          $fp, 0x60($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x130894: 0xdfbf0068  ld          $ra, 0x68($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x130898: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x13089c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1308a0:
    // 0x1308a0: 0x5120fe88  beql        $t1, $zero, . + 4 + (-0x178 << 2)
    {
        const int branch_taken_0x1308a0 = (mgs3_get_u64(ctx, 9) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1308a0) {
            // 0x1308a4: 0x8e6f00ac  lw          $t7, 0xAC($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 172)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1302c4;
        }
    }
    // 0x1308a8: 0x8e650230  lw          $a1, 0x230($s3)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 560)));
    // 0x1308ac: 0x10a0fe84  beqz        $a1, . + 4 + (-0x17C << 2)
    {
        const int branch_taken_0x1308ac = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        // 0x1308b0: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x1308ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1302c0;
        }
    }
    // 0x1308b4: 0xafa00004  sw          $zero, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 0));
    // 0x1308b8: 0xc051af4  jal         func_146BD0
    mgs3_set_u32(ctx, 31, 0x1308C0u);
    // 0x1308bc: 0x34840500  ori         $a0, $a0, 0x500 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)1280);
    mgs3_call_addr(ctx, 0x146BD0u);
label_1308c0:
    // 0x1308c0: 0x1000fe7a  b           . + 4 + (-0x186 << 2)
    {
        const int branch_taken_0x1308c0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1308c4: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x1308c0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1302ac;
        }
    }
label_1308c8:
    // 0x1308c8: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x1308cc: 0x8fad0008  lw          $t5, 0x8($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1308d0: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x1308d4: 0x35ef0080  ori         $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)128);
    // 0x1308d8: 0xd9c80000  lqc2        $vf8, 0x0($t6)
    ctx->vf[8] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308dc: 0xd9c90010  lqc2        $vf9, 0x10($t6)
    ctx->vf[9] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308e0: 0xd9ca0020  lqc2        $vf10, 0x20($t6)
    ctx->vf[10] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308e4: 0xd9cb0030  lqc2        $vf11, 0x30($t6)
    ctx->vf[11] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308e8: 0xd9ec0000  lqc2        $vf12, 0x0($t7)
    ctx->vf[12] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308ec: 0xd9ed0010  lqc2        $vf13, 0x10($t7)
    ctx->vf[13] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308f0: 0xd9ee0020  lqc2        $vf14, 0x20($t7)
    ctx->vf[14] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308f4: 0xd9ef0030  lqc2        $vf15, 0x30($t7)
    ctx->vf[15] = mgs3_qword_to_vf(/* runtime call */
    // 0x1308f8: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1308fc: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130900: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130904: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x130908: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x13090c: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130910: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130914: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x130918: 0xf9a10000  sqc2        $vf1, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x13091c: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130920: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130924: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130928: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x13092c: 0xf9a20010  sqc2        $vf2, 0x10($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x130930: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130934: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x130938: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x13093c: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x130940: 0xf9a10020  sqc2        $vf1, 0x20($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x130944: 0xf9a20030  sqc2        $vf2, 0x30($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x130948: 0x1000fe0e  b           . + 4 + (-0x1F2 << 2)
    {
        const int branch_taken_0x130948 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x13094c: 0x7a8e00c0  lq          $t6, 0xC0($s4) (Delay Slot)
        mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 192)));
        if (branch_taken_0x130948) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130184;
        }
    }
}
