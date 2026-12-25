/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_kernel_sif_00190000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00190f20
/* Lifted from PS2Recomp (sub_00190F20_0x190f20.cpp, range 0x190f20 - 0x190fd0) */
void sub_00190F20(mgs3_r5900_ctx_t *ctx)
{
    // 0x190f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x190f24: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x190f28: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x190f2c: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x190f30: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x190f34: 0x40116000  mfc0        $s1, Status
    mgs3_set_s32(ctx, 17, (s32)ctx->cop0_status);
    // 0x190f38: 0x3c020001  lui         $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)((u32)1 << 16));
    // 0x190f3c: 0x2228824  and         $s1, $s1, $v0
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 2));
    // 0x190f40: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x190f40 = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x190f44: 0x3c12001e  lui         $s2, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)((u32)30 << 16));
        if (branch_taken_0x190f40) {
            goto label_190f6c;
        }
    }
label_190f48:
    // 0x190f48: 0x42000039  di
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x190f4c: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x190f50: 0x40026000  mfc0        $v0, Status
    mgs3_set_s32(ctx, 2, (s32)ctx->cop0_status);
    // 0x190f54: 0x3c030001  lui         $v1, 0x1
    mgs3_set_s32(ctx, 3, (s32)((u32)1 << 16));
    // 0x190f58: 0x431024  and         $v0, $v0, $v1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 3));
    // 0x190f5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x190f5c = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x190f5c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190f48;
        }
    }
    // 0x190f64: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x190f64 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x190f68: 0x8e42bfb0  lw          $v0, -0x4050($s2) (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4294950832)));
        if (branch_taken_0x190f64) {
            goto label_190f70;
        }
    }
label_190f6c:
    // 0x190f6c: 0x8e42bfb0  lw          $v0, -0x4050($s2)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4294950832)));
label_190f70:
    // 0x190f70: 0xc064200  jal         func_190800
    mgs3_set_u32(ctx, 31, 0x190F78u);
    // 0x190f74: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), mgs3_get_u32(ctx, 4)));
    mgs3_call_addr(ctx, 0x190800u);
label_190f78:
    // 0x190f78: 0x50102b  sltu        $v0, $v0, $s0
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 2) < (u64)mgs3_get_u64(ctx, 16)) ? 1 : 0);
    // 0x190f7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x190f7c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x190f80: 0x8e42bfb0  lw          $v0, -0x4050($s2) (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4294950832)));
        if (branch_taken_0x190f7c) {
            goto label_190fa8;
        }
    }
    // 0x190f84: 0xc0676f2  jal         func_19DBC8
    mgs3_set_u32(ctx, 31, 0x190F8Cu);
    mgs3_call_addr(ctx, 0x19DBC8u);
label_190f8c:
    // 0x190f8c: 0x2403000c  addiu       $v1, $zero, 0xC
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 12));
    // 0x190f90: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x190f90 = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x190f94: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0), mgs3_get_u32(ctx, 3));
        if (branch_taken_0x190f90) {
            goto label_190f9c;
        }
    }
    // 0x190f98: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_190f9c:
    // 0x190f9c: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x190fa0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x190fa0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x190fa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65535);
        if (branch_taken_0x190fa0) {
            goto label_190fb4;
        }
    }
label_190fa8:
    // 0x190fa8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x190fa8 = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x190fac: 0xae50bfb0  sw          $s0, -0x4050($s2) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4294950832), mgs3_get_u32(ctx, 16));
        if (branch_taken_0x190fa8) {
            goto label_190fb4;
        }
    }
    // 0x190fb0: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_190fb4:
    // 0x190fb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x190fb8: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x190fbc: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x190fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x190fc4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x190fc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x190fcc: 0x0  nop
    // NOP
}

// @addr 0x00191118
/* Lifted from PS2Recomp (sub_00191118_0x191118.cpp, range 0x191118 - 0x191198) */
void sub_00191118(mgs3_r5900_ctx_t *ctx)
{
    // 0x191118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x19111c: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x191120: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x191124: 0x80902d  daddu       $s2, $a0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x191128: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x19112c: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x191130: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x191134: 0x40106000  mfc0        $s0, Status
    mgs3_set_s32(ctx, 16, (s32)ctx->cop0_status);
    // 0x191138: 0x3c020001  lui         $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)((u32)1 << 16));
    // 0x19113c: 0x2028024  and         $s0, $s0, $v0
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 2));
    // 0x191140: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x191140 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x191140) {
            goto label_191150;
        }
    }
    // 0x191148: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x191150u);
    mgs3_call_addr(ctx, 0x1998D8u);
label_191150:
    // 0x191150: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
    // 0x191154: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)65472);
    // 0x191158: 0x2242824  and         $a1, $s1, $a0
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 4));
    // 0x19115c: 0xc06441c  jal         func_191070
    mgs3_set_u32(ctx, 31, 0x191164u);
    // 0x191160: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 4));
    mgs3_call_addr(ctx, 0x191070u);
label_191164:
    // 0x191164: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x191164 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x191168: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x191164) {
            goto label_191180;
        }
    }
    // 0x19116c: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x191170: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x191174: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x191178: 0x806664a  j           func_199928
    // 0x19117c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_00199928_0x199928(ctx, runtime); return;
label_191180:
    // 0x191180: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x191184: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x191188: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x19118c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x191190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x191194: 0x0  nop
    // NOP
}

// @addr 0x00191258
/* Lifted from PS2Recomp (sub_00191258_0x191258.cpp, range 0x191258 - 0x1912f0) */
void sub_00191258(mgs3_r5900_ctx_t *ctx)
{
    // 0x191258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x19125c: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x191260: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x191264: 0x80902d  daddu       $s2, $a0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x191268: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x19126c: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x191270: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x191274: 0x40106000  mfc0        $s0, Status
    mgs3_set_s32(ctx, 16, (s32)ctx->cop0_status);
    // 0x191278: 0x3c020001  lui         $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)((u32)1 << 16));
    // 0x19127c: 0x2028024  and         $s0, $s0, $v0
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 2));
    // 0x191280: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x191280 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x191280) {
            goto label_191290;
        }
    }
    // 0x191288: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x191290u);
    mgs3_call_addr(ctx, 0x1998D8u);
label_191290:
    // 0x191290: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
    // 0x191294: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)65472);
    // 0x191298: 0x2242824  and         $a1, $s1, $a0
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 4));
    // 0x19129c: 0xc06446c  jal         func_1911B0
    mgs3_set_u32(ctx, 31, 0x1912A4u);
    // 0x1912a0: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 4));
    mgs3_call_addr(ctx, 0x1911B0u);
label_1912a4:
    // 0x1912a4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x1912a4 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x1912a8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x1912a4) {
            goto label_1912c0;
        }
    }
    // 0x1912ac: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x1912b0: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1912b4: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1912b8: 0x806664a  j           func_199928
    // 0x1912bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_00199928_0x199928(ctx, runtime); return;
label_1912c0:
    // 0x1912c0: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x1912c4: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1912c8: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1912cc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1912d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1912d4: 0x0  nop
    // NOP
    // 0x1912d8: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x1912dc: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65472);
    // 0x1912e0: 0xa22824  and         $a1, $a1, $v0
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) & mgs3_get_u64(ctx, 2));
    // 0x1912e4: 0x806446c  j           func_1911B0
    // 0x1912e8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) & mgs3_get_u64(ctx, 2));
    sub_001911B0_0x1911b0(ctx, runtime); return;
    // 0x1912ec: 0x0  nop
    // NOP
}

// @addr 0x00191ad8
/* Lifted from PS2Recomp (sub_00191AD8_0x191ad8.cpp, range 0x191ad8 - 0x191b00) */
void sub_00191AD8(mgs3_r5900_ctx_t *ctx)
{
    // 0x191ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x191adc: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x191ae0: 0xc064214  jal         func_190850
    mgs3_set_u32(ctx, 31, 0x191AE8u);
    // 0x191ae4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x190850u);
label_191ae8:
    // 0x191ae8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x191aec: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x191af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x191af4: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x191af8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x191afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00195428
/* Lifted from PS2Recomp (sub_00195428_0x195428.cpp, range 0x195428 - 0x195470) */
void sub_00195428(mgs3_r5900_ctx_t *ctx)
{
label_195428:
    // 0x195428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
label_19542c:
    // 0x19542c: 0x8ca30000  lw          $v1, 0x0($a1)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
label_195430:
    // 0x195430: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
label_195434:
    // 0x195434: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_195438:
    if (ctx->pc == 0x195438u) {
        // 0x195438: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
        goto label_19543c;
    }
    {
        const int branch_taken_0x195434 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        // 0x195438: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
        if (branch_taken_0x195434) {
            goto label_195454;
        }
    }
label_19543c:
    // 0x19543c: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_195440:
    // 0x195440: 0x380802d  daddu       $s0, $gp, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 28) + (u64)mgs3_get_u64(ctx, 0));
label_195444:
    // 0x195444: 0x8c5cde00  lw          $gp, -0x2200($v0)
    mgs3_set_s32(ctx, 28, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 4294958592)));
label_195448:
    // 0x195448: 0x60f809  jalr        $v1
label_19544c:
    if (ctx->pc == 0x19544Cu) {
        // 0x19544c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)));
        goto label_195450;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 3);
        mgs3_set_u32(ctx, 31, 0x195450u);
        // 0x19544c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)));
            return;
        }
    }
label_195450:
    // 0x195450: 0x200e02d  daddu       $gp, $s0, $zero
    mgs3_set_u64(ctx, 28, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_195454:
    // 0x195454: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_195458:
    // 0x195458: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_19545c:
    // 0x19545c: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_195460:
    // 0x195460: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_195464:
    // 0x195464: 0x3e00008  jr          $ra
label_195468:
    if (ctx->pc == 0x195468u) {
        // 0x195468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        goto label_19546c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x195468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_19546c:
    // 0x19546c: 0x0  nop
    // NOP
}

// @addr 0x001998d8
/* Lifted from PS2Recomp (sub_001998D8_0x1998d8.cpp, range 0x1998d8 - 0x199928) */
void sub_001998D8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1998d8: 0x40036000  mfc0        $v1, Status
    mgs3_set_s32(ctx, 3, (s32)ctx->cop0_status);
    // 0x1998dc: 0x3c020001  lui         $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)((u32)1 << 16));
    // 0x1998e0: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
    // 0x1998e4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x1998e4 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        // 0x1998e8: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        mgs3_set_u64(ctx, 4, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x1998e4) {
            goto label_19991c;
        }
    }
    // 0x1998ec: 0x0  nop
    // NOP
label_1998f0:
    // 0x1998f0: 0x42000039  di
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x1998f4: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1998f8: 0x40026000  mfc0        $v0, Status
    mgs3_set_s32(ctx, 2, (s32)ctx->cop0_status);
    // 0x1998fc: 0x3c030001  lui         $v1, 0x1
    mgs3_set_s32(ctx, 3, (s32)((u32)1 << 16));
    // 0x199900: 0x431024  and         $v0, $v0, $v1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 3));
    // 0x199904: 0x0  nop
    // NOP
    // 0x199908: 0x0  nop
    // NOP
    // 0x19990c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const int branch_taken_0x19990c = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19990c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1998f0;
        }
    }
    // 0x199914: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x199918: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_19991c:
    // 0x19991c: 0x202d  daddu       $a0, $zero, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x199920: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x199924: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00199928
/* Lifted from PS2Recomp (sub_00199928_0x199928.cpp, range 0x199928 - 0x199940) */
void sub_00199928(mgs3_r5900_ctx_t *ctx)
{
    // 0x199928: 0x40026000  mfc0        $v0, Status
    mgs3_set_s32(ctx, 2, (s32)ctx->cop0_status);
    // 0x19992c: 0x3c030001  lui         $v1, 0x1
    mgs3_set_s32(ctx, 3, (s32)((u32)1 << 16));
    // 0x199930: 0x431024  and         $v0, $v0, $v1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 3));
    // 0x199934: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x199938: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x19993c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 2)) ? 1 : 0);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0019a1b8
/* Lifted from PS2Recomp (sub_0019A1B8_0x19a1b8.cpp, range 0x19a1b8 - 0x19a1c8) */
void sub_0019A1B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x19a1b8: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x19a1bc: 0x3c04b000  lui         $a0, 0xB000
    mgs3_set_s32(ctx, 4, (s32)((u32)45056 << 16));
    // 0x19a1c0: 0x8066852  j           func_19A148
    // 0x19a1c4: 0x34841000  ori         $a0, $a0, 0x1000 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)4096);
    entry_19a148_0x19a1b8(ctx, runtime); return;
}

// @addr 0x0019a1c8
/* Lifted from PS2Recomp (sub_0019A1C8_0x19a1c8.cpp, range 0x19a1c8 - 0x19a1d8) */
void sub_0019A1C8(mgs3_r5900_ctx_t *ctx)
{
    // 0x19a1c8: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x19a1cc: 0x3c04b000  lui         $a0, 0xB000
    mgs3_set_s32(ctx, 4, (s32)((u32)45056 << 16));
    // 0x19a1d0: 0x8066852  j           func_19A148
    // 0x19a1d4: 0x34841010  ori         $a0, $a0, 0x1010 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)4112);
    entry_19a148_0x19a1b8(ctx, runtime); return;
}

// @addr 0x0019a1d8
/* Lifted from PS2Recomp (sub_0019A1D8_0x19a1d8.cpp, range 0x19a1d8 - 0x19a1e8) */
void sub_0019A1D8(mgs3_r5900_ctx_t *ctx)
{
    // 0x19a1d8: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x19a1dc: 0x3c04b000  lui         $a0, 0xB000
    mgs3_set_s32(ctx, 4, (s32)((u32)45056 << 16));
    // 0x19a1e0: 0x8066852  j           func_19A148
    // 0x19a1e4: 0x34841020  ori         $a0, $a0, 0x1020 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)4128);
    entry_19a148_0x19a1b8(ctx, runtime); return;
}

// @addr 0x0019a538
/* Lifted from PS2Recomp (sub_0019A538_0x19a538.cpp, range 0x19a538 - 0x19a6c8) */
void sub_0019A538(mgs3_r5900_ctx_t *ctx)
{
    // 0x19a538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x19a53c: 0x3c02001e  lui         $v0, 0x1E
    mgs3_set_s32(ctx, 2, (s32)((u32)30 << 16));
    // 0x19a540: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x19a544: 0x2442d000  addiu       $v0, $v0, -0x3000
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294955008));
    // 0x19a548: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x19a54c: 0x80382d  daddu       $a3, $a0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x19a550: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x19a554: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x19a558: 0x8c43001c  lw          $v1, 0x1C($v0)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, 0x1DD01Cu));
    // 0x19a55c: 0x4610054  bgez        $v1, . + 4 + (0x54 << 2)
    {
        const int branch_taken_0x19a55c = (mgs3_get_s64(ctx, 3) >= 0);
        // 0x19a560: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 24)));
        if (branch_taken_0x19a55c) {
            goto label_19a6b0;
        }
    }
    // 0x19a564: 0x3c021000  lui         $v0, 0x1000
    mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
    // 0x19a568: 0x34421010  ori         $v0, $v0, 0x1010
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)4112);
    // 0x19a56c: 0x8c520000  lw          $s2, 0x0($v0)
    mgs3_set_s32(ctx, 18, (s32)/* runtime call */ // MMIO: 0x10001010
    // 0x19a570: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x19a570 = (mgs3_get_u64(ctx, 6) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a570) {
            // 0x19a574: 0xdcc20020  ld          $v0, 0x20($a2) (Delay Slot)
            mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 32)));
            goto label_19a5a4;
        }
    }
    // 0x19a578: 0xc066876  jal         func_19A1D8
    mgs3_set_u32(ctx, 31, 0x19A580u);
    // 0x19a57c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x19A1D8u);
label_19a580:
    // 0x19a580: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
    // 0x19a584: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x19a588: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)63487);
    // 0x19a58c: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x19a590: 0x2442024  and         $a0, $s2, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 4));
    // 0x19a594: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x19a598: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x19a59c: 0x8066872  j           func_19A1C8
    // 0x19a5a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_0019A1C8_0x19a1c8(ctx, runtime); return;
label_19a5a4:
    // 0x19a5a4: 0xdcc30010  ld          $v1, 0x10($a2)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 16)));
    // 0x19a5a8: 0xdcc40018  ld          $a0, 0x18($a2)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 24)));
    // 0x19a5ac: 0x43102d  daddu       $v0, $v0, $v1
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 3));
    // 0x19a5b0: 0x8cc60000  lw          $a2, 0x0($a2)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x19a5b4: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x19a5b4 = (mgs3_get_u64(ctx, 6) == mgs3_get_u64(ctx, 0));
        // 0x19a5b8: 0x44802f  dsubu       $s0, $v0, $a0 (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 2) - mgs3_get_u64(ctx, 4));
        if (branch_taken_0x19a5b4) {
            goto label_19a61c;
        }
    }
    // 0x19a5bc: 0xdcc20020  ld          $v0, 0x20($a2)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 32)));
    // 0x19a5c0: 0x66037333  daddiu      $v1, $s0, 0x7333
    mgs3_set_s64(ctx, 3, (s64)mgs3_get_s64(ctx, 16) + (s64)(s32)29491);
    // 0x19a5c4: 0xdcc40010  ld          $a0, 0x10($a2)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 16)));
    // 0x19a5c8: 0xdcc50018  ld          $a1, 0x18($a2)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 24)));
    // 0x19a5cc: 0x44102d  daddu       $v0, $v0, $a0
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 4));
    // 0x19a5d0: 0x45102f  dsubu       $v0, $v0, $a1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) - mgs3_get_u64(ctx, 5));
    // 0x19a5d4: 0x43182b  sltu        $v1, $v0, $v1
    mgs3_set_u64(ctx, 3, ((u64)mgs3_get_u64(ctx, 2) < (u64)mgs3_get_u64(ctx, 3)) ? 1 : 0);
    // 0x19a5d8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x19a5d8 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        // 0x19a5dc: 0x32510003  andi        $s1, $s2, 0x3 (Delay Slot)
        mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 18) & (u64)(u16)3);
        if (branch_taken_0x19a5d8) {
            goto label_19a61c;
        }
    }
    // 0x19a5e0: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x19a5e4: 0x0  nop
    // NOP
label_19a5e8:
    // 0x19a5e8: 0x8cc60000  lw          $a2, 0x0($a2)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x19a5ec: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x19a5ec = (mgs3_get_u64(ctx, 6) == mgs3_get_u64(ctx, 0));
        // 0x19a5f0: 0x66037333  daddiu      $v1, $s0, 0x7333 (Delay Slot)
        mgs3_set_s64(ctx, 3, (s64)mgs3_get_s64(ctx, 16) + (s64)(s32)29491);
        if (branch_taken_0x19a5ec) {
            goto label_19a620;
        }
    }
    // 0x19a5f4: 0xdcc20020  ld          $v0, 0x20($a2)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 32)));
    // 0x19a5f8: 0xdcc40010  ld          $a0, 0x10($a2)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 16)));
    // 0x19a5fc: 0xdcc50018  ld          $a1, 0x18($a2)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 24)));
    // 0x19a600: 0x44102d  daddu       $v0, $v0, $a0
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 4));
    // 0x19a604: 0x45102f  dsubu       $v0, $v0, $a1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) - mgs3_get_u64(ctx, 5));
    // 0x19a608: 0x43182b  sltu        $v1, $v0, $v1
    mgs3_set_u64(ctx, 3, ((u64)mgs3_get_u64(ctx, 2) < (u64)mgs3_get_u64(ctx, 3)) ? 1 : 0);
    // 0x19a60c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x19a60c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a60c) {
            // 0x19a610: 0x207102f  dsubu       $v0, $s0, $a3 (Delay Slot)
            mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 16) - mgs3_get_u64(ctx, 7));
            goto label_19a624;
        }
    }
    // 0x19a614: 0x1000fff4  b           . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x19a614 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x19a618: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a614) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5e8;
        }
    }
label_19a61c:
    // 0x19a61c: 0x32510003  andi        $s1, $s2, 0x3
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 18) & (u64)(u16)3);
label_19a620:
    // 0x19a620: 0x207102f  dsubu       $v0, $s0, $a3
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 16) - mgs3_get_u64(ctx, 7));
label_19a624:
    // 0x19a624: 0x28427333  slti        $v0, $v0, 0x7333
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 2) < (s64)(s32)29491) ? 1 : 0);
    // 0x19a628: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x19a628 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x19a62c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
        if (branch_taken_0x19a628) {
            goto label_19a678;
        }
    }
    // 0x19a630: 0x112880  sll         $a1, $s1, 2
    mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
    // 0x19a634: 0x34421000  ori         $v0, $v0, 0x1000
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)4096);
    // 0x19a638: 0x24047333  addiu       $a0, $zero, 0x7333
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 29491));
    // 0x19a63c: 0xa42016  dsrlv       $a0, $a0, $a1
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) >> (mgs3_get_u32(ctx, 5) & 0x3F));
    // 0x19a640: 0x8c430000  lw          $v1, 0x0($v0)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0)));
    // 0x19a644: 0x4203c  dsll32      $a0, $a0, 0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) << (32 + 0));
    // 0x19a648: 0x4203f  dsra32      $a0, $a0, 0
    mgs3_set_s64(ctx, 4, mgs3_get_s64(ctx, 4) >> (32 + 0));
    // 0x19a64c: 0xc066876  jal         func_19A1D8
    mgs3_set_u32(ctx, 31, 0x19A654u);
    // 0x19a650: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 3), mgs3_get_u32(ctx, 4)));
    mgs3_call_addr(ctx, 0x19A1D8u);
label_19a654:
    // 0x19a654: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
    // 0x19a658: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x19a65c: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)63487);
    // 0x19a660: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x19a664: 0x2442024  and         $a0, $s2, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 4));
    // 0x19a668: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x19a66c: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x19a670: 0x8066872  j           func_19A1C8
    // 0x19a674: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_0019A1C8_0x19a1c8(ctx, runtime); return;
label_19a678:
    // 0x19a678: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
    // 0x19a67c: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)63487);
    // 0x19a680: 0xc066872  jal         func_19A1C8
    mgs3_set_u32(ctx, 31, 0x19A688u);
    // 0x19a684: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 4));
    mgs3_call_addr(ctx, 0x19A1C8u);
label_19a688:
    // 0x19a688: 0x112080  sll         $a0, $s1, 2
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
    // 0x19a68c: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x19a690: 0x902016  dsrlv       $a0, $s0, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 16) >> (mgs3_get_u32(ctx, 4) & 0x3F));
    // 0x19a694: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x19a698: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x19a69c: 0x4203c  dsll32      $a0, $a0, 0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) << (32 + 0));
    // 0x19a6a0: 0x4203f  dsra32      $a0, $a0, 0
    mgs3_set_s64(ctx, 4, mgs3_get_s64(ctx, 4) >> (32 + 0));
    // 0x19a6a4: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x19a6a8: 0x8066876  j           func_19A1D8
    // 0x19a6ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    sub_0019A1D8_0x19a1d8(ctx, runtime); return;
label_19a6b0:
    // 0x19a6b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x19a6b4: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x19a6b8: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x19a6bc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x19a6c0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x19a6c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0019a788
/* Lifted from PS2Recomp (sub_0019A788_0x19a788.cpp, range 0x19a788 - 0x19aa30) */
void sub_0019A788(mgs3_r5900_ctx_t *ctx)
{
label_19a788:
    // 0x19a788: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
label_19a78c:
    // 0x19a78c: 0x3c031000  lui         $v1, 0x1000
    mgs3_set_s32(ctx, 3, (s32)((u32)4096 << 16));
label_19a790:
    // 0x19a790: 0xffb60060  sd          $s6, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 22));
label_19a794:
    // 0x19a794: 0x34631010  ori         $v1, $v1, 0x1010
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)4112);
label_19a798:
    // 0x19a798: 0xffbf0080  sd          $ra, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 31));
label_19a79c:
    // 0x19a79c: 0xc0b02d  daddu       $s6, $a2, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
label_19a7a0:
    // 0x19a7a0: 0xffb70070  sd          $s7, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 23));
label_19a7a4:
    // 0x19a7a4: 0xffb50050  sd          $s5, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 21));
label_19a7a8:
    // 0x19a7a8: 0xffb40040  sd          $s4, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 20));
label_19a7ac:
    // 0x19a7ac: 0xffb30030  sd          $s3, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 19));
label_19a7b0:
    // 0x19a7b0: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
label_19a7b4:
    // 0x19a7b4: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
label_19a7b8:
    // 0x19a7b8: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
label_19a7bc:
    // 0x19a7bc: 0x8c620000  lw          $v0, 0x0($v1)
    mgs3_set_s32(ctx, 2, (s32)/* runtime call */ // MMIO: 0x10001010
label_19a7c0:
    // 0x19a7c0: 0x30420400  andi        $v0, $v0, 0x400
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)1024);
label_19a7c4:
    // 0x19a7c4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_19a7c8:
    if (ctx->pc == 0x19A7C8u) {
        // 0x19a7c8: 0x3c15001e  lui         $s5, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 21, (s32)((u32)30 << 16));
        goto label_19a7cc;
    }
    {
        const int branch_taken_0x19a7c4 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x19a7c8: 0x3c15001e  lui         $s5, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 21, (s32)((u32)30 << 16));
        if (branch_taken_0x19a7c4) {
            goto label_19a938;
        }
    }
label_19a7cc:
    // 0x19a7cc: 0x26a2d000  addiu       $v0, $s5, -0x3000
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008));
label_19a7d0:
    // 0x19a7d0: 0x8c500018  lw          $s0, 0x18($v0)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 24)));
label_19a7d4:
    // 0x19a7d4: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
label_19a7d8:
    if (ctx->pc == 0x19A7D8u) {
        // 0x19a7d8: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        goto label_19a7dc;
    }
    {
        const int branch_taken_0x19a7d4 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x19a7d8: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a7d4) {
            goto label_19a938;
        }
    }
label_19a7dc:
    // 0x19a7dc: 0x24173999  addiu       $s7, $zero, 0x3999
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14745));
label_19a7e0:
    // 0x19a7e0: 0x3c021000  lui         $v0, 0x1000
    mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
label_19a7e4:
    // 0x19a7e4: 0x0  nop
    // NOP
label_19a7e8:
    // 0x19a7e8: 0x3c031000  lui         $v1, 0x1000
    mgs3_set_s32(ctx, 3, (s32)((u32)4096 << 16));
label_19a7ec:
    // 0x19a7ec: 0x34421000  ori         $v0, $v0, 0x1000
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)4096);
label_19a7f0:
    // 0x19a7f0: 0x34631010  ori         $v1, $v1, 0x1010
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)4112);
label_19a7f4:
    // 0x19a7f4: 0x8c460000  lw          $a2, 0x0($v0)
    mgs3_set_s32(ctx, 6, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a7f8:
    // 0x19a7f8: 0x8c710000  lw          $s1, 0x0($v1)
    mgs3_set_s32(ctx, 17, (s32)/* runtime call */ // MMIO: 0x10001010
label_19a7fc:
    // 0x19a7fc: 0xde040020  ld          $a0, 0x20($s0)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_19a800:
    // 0x19a800: 0xde020010  ld          $v0, 0x10($s0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_19a804:
    // 0x19a804: 0x32250800  andi        $a1, $s1, 0x800
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 17) & (u64)(u16)2048);
label_19a808:
    // 0x19a808: 0xde030018  ld          $v1, 0x18($s0)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)));
label_19a80c:
    // 0x19a80c: 0x82202d  daddu       $a0, $a0, $v0
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 2));
label_19a810:
    // 0x19a810: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_19a814:
    if (ctx->pc == 0x19A814u) {
        // 0x19a814: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 4) - mgs3_get_u64(ctx, 3));
        goto label_19a818;
    }
    {
        const int branch_taken_0x19a810 = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        // 0x19a814: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 4) - mgs3_get_u64(ctx, 3));
        if (branch_taken_0x19a810) {
            goto label_19a83c;
        }
    }
label_19a818:
    // 0x19a818: 0xde82d000  ld          $v0, -0x3000($s4)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008)));
label_19a81c:
    // 0x19a81c: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
label_19a820:
    // 0x19a820: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)64511);
label_19a824:
    // 0x19a824: 0x64420001  daddiu      $v0, $v0, 0x1
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 2) + (s64)(s32)1);
label_19a828:
    // 0x19a828: 0x2242024  and         $a0, $s1, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 4));
label_19a82c:
    // 0x19a82c: 0xc066872  jal         func_19A1C8
label_19a830:
    if (ctx->pc == 0x19A830u) {
        // 0x19a830: 0xfe82d000  sd          $v0, -0x3000($s4) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008), mgs3_get_u64(ctx, 2));
        goto label_19a834;
    }
    mgs3_set_u32(ctx, 31, 0x19A834u);
    // 0x19a830: 0xfe82d000  sd          $v0, -0x3000($s4) (Delay Slot)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008), mgs3_get_u64(ctx, 2));
    mgs3_call_addr(ctx, 0x19A1C8u);
label_19a834:
    // 0x19a834: 0x3c061000  lui         $a2, 0x1000
    mgs3_set_s32(ctx, 6, (s32)((u32)4096 << 16));
label_19a838:
    // 0x19a838: 0x8cc61000  lw          $a2, 0x1000($a2)
    mgs3_set_s32(ctx, 6, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a83c:
    // 0x19a83c: 0xde84d000  ld          $a0, -0x3000($s4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008)));
label_19a840:
    // 0x19a840: 0x6103c  dsll32      $v0, $a2, 0
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 6) << (32 + 0));
label_19a844:
    // 0x19a844: 0x2103e  dsrl32      $v0, $v0, 0
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) >> (32 + 0));
label_19a848:
    // 0x19a848: 0x32230003  andi        $v1, $s1, 0x3
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 17) & (u64)(u16)3);
label_19a84c:
    // 0x19a84c: 0x42438  dsll        $a0, $a0, 16
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) << 16);
label_19a850:
    // 0x19a850: 0x31880  sll         $v1, $v1, 2
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 3), 2));
label_19a854:
    // 0x19a854: 0x822025  or          $a0, $a0, $v0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | mgs3_get_u64(ctx, 2));
label_19a858:
    // 0x19a858: 0x648814  dsllv       $s1, $a0, $v1
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 4) << (mgs3_get_u32(ctx, 3) & 0x3F));
label_19a85c:
    // 0x19a85c: 0x233102b  sltu        $v0, $s1, $s3
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 17) < (u64)mgs3_get_u64(ctx, 19)) ? 1 : 0);
label_19a860:
    // 0x19a860: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_19a864:
    if (ctx->pc == 0x19A864u) {
        // 0x19a864: 0x2692d000  addiu       $s2, $s4, -0x3000 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008));
        goto label_19a868;
    }
    {
        const int branch_taken_0x19a860 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x19a864: 0x2692d000  addiu       $s2, $s4, -0x3000 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 4294955008));
        if (branch_taken_0x19a860) {
            goto label_19a938;
        }
    }
label_19a868:
    // 0x19a868: 0xc0669d4  jal         func_19A750
label_19a86c:
    if (ctx->pc == 0x19A86Cu) {
        // 0x19a86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        goto label_19a870;
    }
    mgs3_set_u32(ctx, 31, 0x19A870u);
    // 0x19a86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x19A750u);
label_19a870:
    // 0x19a870: 0x40982d  daddu       $s3, $v0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_19a874:
    // 0x19a874: 0xde060018  ld          $a2, 0x18($s0)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)));
label_19a878:
    // 0x19a878: 0x8e020008  lw          $v0, 0x8($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_19a87c:
    // 0x19a87c: 0x103900  sll         $a3, $s0, 4
    mgs3_set_s32(ctx, 7, (s32)SLL32(mgs3_get_u32(ctx, 16), 4));
label_19a880:
    // 0x19a880: 0xde030010  ld          $v1, 0x10($s0)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_19a884:
    // 0x19a884: 0x226302d  daddu       $a2, $s1, $a2
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 6));
label_19a888:
    // 0x19a888: 0xe21025  or          $v0, $a3, $v0
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 7) | mgs3_get_u64(ctx, 2));
label_19a88c:
    // 0x19a88c: 0xae42001c  sw          $v0, 0x1C($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 28), mgs3_get_u32(ctx, 2));
label_19a890:
    // 0x19a890: 0xc3302f  dsubu       $a2, $a2, $v1
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) - mgs3_get_u64(ctx, 3));
label_19a894:
    // 0x19a894: 0x8e1c002c  lw          $gp, 0x2C($s0)
    mgs3_set_s32(ctx, 28, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)));
label_19a898:
    // 0x19a898: 0x8e040008  lw          $a0, 0x8($s0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_19a89c:
    // 0x19a89c: 0x2c0402d  daddu       $t0, $s6, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
label_19a8a0:
    // 0x19a8a0: 0x8e020028  lw          $v0, 0x28($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
label_19a8a4:
    // 0x19a8a4: 0xe42025  or          $a0, $a3, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 7) | mgs3_get_u64(ctx, 4));
label_19a8a8:
    // 0x19a8a8: 0xde050020  ld          $a1, 0x20($s0)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_19a8ac:
    // 0x19a8ac: 0x40f809  jalr        $v0
label_19a8b0:
    if (ctx->pc == 0x19A8B0u) {
        // 0x19a8b0: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
        goto label_19a8b4;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 2);
        mgs3_set_u32(ctx, 31, 0x19A8B4u);
        // 0x19a8b0: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
            return;
        }
    }
label_19a8b4:
    // 0x19a8b4: 0x40282d  daddu       $a1, $v0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_19a8b8:
    // 0x19a8b8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_19a8bc:
    if (ctx->pc == 0x19A8BCu) {
        // 0x19a8bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        goto label_19a8c0;
    }
    {
        const int branch_taken_0x19a8b8 = (mgs3_get_u64(ctx, 5) != mgs3_get_u64(ctx, 0));
        // 0x19a8bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x19a8b8) {
            goto label_19a8d8;
        }
    }
label_19a8c0:
    // 0x19a8c0: 0x8e03000c  lw          $v1, 0xC($s0)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
label_19a8c4:
    // 0x19a8c4: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
label_19a8c8:
    // 0x19a8c8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65533);
label_19a8cc:
    // 0x19a8cc: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
label_19a8d0:
    // 0x19a8d0: 0x10000014  b           . + 4 + (0x14 << 2)
label_19a8d4:
    if (ctx->pc == 0x19A8D4u) {
        // 0x19a8d4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 3));
        goto label_19a8d8;
    }
    {
        const int branch_taken_0x19a8d0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x19a8d4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 3));
        if (branch_taken_0x19a8d0) {
            goto label_19a924;
        }
    }
label_19a8d8:
    // 0x19a8d8: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_19a8dc:
    if (ctx->pc == 0x19A8DCu) {
        // 0x19a8dc: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14744));
        goto label_19a8e0;
    }
    {
        const int branch_taken_0x19a8d8 = (mgs3_get_u64(ctx, 5) != mgs3_get_u64(ctx, 2));
        // 0x19a8dc: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14744));
        if (branch_taken_0x19a8d8) {
            goto label_19a908;
        }
    }
label_19a8e0:
    // 0x19a8e0: 0xae000008  sw          $zero, 0x8($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8), mgs3_get_u32(ctx, 0));
label_19a8e4:
    // 0x19a8e4: 0xae00000c  sw          $zero, 0xC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 0));
label_19a8e8:
    // 0x19a8e8: 0x8e430014  lw          $v1, 0x14($s2)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 20)));
label_19a8ec:
    // 0x19a8ec: 0x8e420010  lw          $v0, 0x10($s2)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16)));
label_19a8f0:
    // 0x19a8f0: 0xae030000  sw          $v1, 0x0($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 3));
label_19a8f4:
    // 0x19a8f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294967295));
label_19a8f8:
    // 0x19a8f8: 0xae500014  sw          $s0, 0x14($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 20), mgs3_get_u32(ctx, 16));
label_19a8fc:
    // 0x19a8fc: 0xae420010  sw          $v0, 0x10($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16), mgs3_get_u32(ctx, 2));
label_19a900:
    // 0x19a900: 0x10000009  b           . + 4 + (0x9 << 2)
label_19a904:
    if (ctx->pc == 0x19A904u) {
        // 0x19a904: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_19a908;
    }
    {
        const int branch_taken_0x19a900 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x19a904: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a900) {
            goto label_19a928;
        }
    }
label_19a908:
    // 0x19a908: 0xde030020  ld          $v1, 0x20($s0)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_19a90c:
    // 0x19a90c: 0x45102b  sltu        $v0, $v0, $a1
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 2) < (u64)mgs3_get_u64(ctx, 5)) ? 1 : 0);
label_19a910:
    // 0x19a910: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_19a914:
    // 0x19a914: 0x2e2280a  movz        $a1, $s7, $v0
    if (mgs3_get_u64(ctx, 2) == 0) mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 23));
label_19a918:
    // 0x19a918: 0x65182d  daddu       $v1, $v1, $a1
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 3) + (u64)mgs3_get_u64(ctx, 5));
label_19a91c:
    // 0x19a91c: 0xc0669b2  jal         func_19A6C8
label_19a920:
    if (ctx->pc == 0x19A920u) {
        // 0x19a920: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_u64(ctx, 3));
        goto label_19a924;
    }
    mgs3_set_u32(ctx, 31, 0x19A924u);
    // 0x19a920: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_u64(ctx, 3));
    mgs3_call_addr(ctx, 0x19A6C8u);
label_19a924:
    // 0x19a924: 0x260802d  daddu       $s0, $s3, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_19a928:
    // 0x19a928: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
label_19a92c:
    if (ctx->pc == 0x19A92Cu) {
        // 0x19a92c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
        goto label_19a930;
    }
    {
        const int branch_taken_0x19a928 = (mgs3_get_u64(ctx, 16) != mgs3_get_u64(ctx, 0));
        // 0x19a92c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
        if (branch_taken_0x19a928) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a7e8;
        }
    }
label_19a930:
    // 0x19a930: 0x10000002  b           . + 4 + (0x2 << 2)
label_19a934:
    if (ctx->pc == 0x19A934u) {
        // 0x19a934: 0x26a4d000  addiu       $a0, $s5, -0x3000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008));
        goto label_19a938;
    }
    {
        const int branch_taken_0x19a930 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x19a934: 0x26a4d000  addiu       $a0, $s5, -0x3000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008));
        if (branch_taken_0x19a930) {
            goto label_19a93c;
        }
    }
label_19a938:
    // 0x19a938: 0x26a4d000  addiu       $a0, $s5, -0x3000
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008));
label_19a93c:
    // 0x19a93c: 0x2403ffff  addiu       $v1, $zero, -0x1
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_19a940:
    // 0x19a940: 0xac83001c  sw          $v1, 0x1C($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28), mgs3_get_u32(ctx, 3));
label_19a944:
    // 0x19a944: 0x3c021000  lui         $v0, 0x1000
    mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
label_19a948:
    // 0x19a948: 0x34421000  ori         $v0, $v0, 0x1000
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)4096);
label_19a94c:
    // 0x19a94c: 0x3c031000  lui         $v1, 0x1000
    mgs3_set_s32(ctx, 3, (s32)((u32)4096 << 16));
label_19a950:
    // 0x19a950: 0x8c440000  lw          $a0, 0x0($v0)
    mgs3_set_s32(ctx, 4, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a954:
    // 0x19a954: 0x34631010  ori         $v1, $v1, 0x1010
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)4112);
label_19a958:
    // 0x19a958: 0x8c700000  lw          $s0, 0x0($v1)
    mgs3_set_s32(ctx, 16, (s32)/* runtime call */ // MMIO: 0x10001010
label_19a95c:
    // 0x19a95c: 0x32020800  andi        $v0, $s0, 0x800
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 16) & (u64)(u16)2048);
label_19a960:
    // 0x19a960: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_19a964:
    if (ctx->pc == 0x19A964u) {
        goto label_19a968;
    }
    {
        const int branch_taken_0x19a960 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a960) {
            goto label_19a98c;
        }
    }
label_19a968:
    // 0x19a968: 0xdea2d000  ld          $v0, -0x3000($s5)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008)));
label_19a96c:
    // 0x19a96c: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
label_19a970:
    // 0x19a970: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)64511);
label_19a974:
    // 0x19a974: 0x64420001  daddiu      $v0, $v0, 0x1
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 2) + (s64)(s32)1);
label_19a978:
    // 0x19a978: 0x2042024  and         $a0, $s0, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 4));
label_19a97c:
    // 0x19a97c: 0xc066872  jal         func_19A1C8
label_19a980:
    if (ctx->pc == 0x19A980u) {
        // 0x19a980: 0xfea2d000  sd          $v0, -0x3000($s5) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008), mgs3_get_u64(ctx, 2));
        goto label_19a984;
    }
    mgs3_set_u32(ctx, 31, 0x19A984u);
    // 0x19a980: 0xfea2d000  sd          $v0, -0x3000($s5) (Delay Slot)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008), mgs3_get_u64(ctx, 2));
    mgs3_call_addr(ctx, 0x19A1C8u);
label_19a984:
    // 0x19a984: 0x3c041000  lui         $a0, 0x1000
    mgs3_set_s32(ctx, 4, (s32)((u32)4096 << 16));
label_19a988:
    // 0x19a988: 0x8c841000  lw          $a0, 0x1000($a0)
    mgs3_set_s32(ctx, 4, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a98c:
    // 0x19a98c: 0xdea2d000  ld          $v0, -0x3000($s5)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008)));
label_19a990:
    // 0x19a990: 0x4183c  dsll32      $v1, $a0, 0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 4) << (32 + 0));
label_19a994:
    // 0x19a994: 0x3183e  dsrl32      $v1, $v1, 0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) >> (32 + 0));
label_19a998:
    // 0x19a998: 0x32040003  andi        $a0, $s0, 0x3
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 16) & (u64)(u16)3);
label_19a99c:
    // 0x19a99c: 0x21438  dsll        $v0, $v0, 16
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) << 16);
label_19a9a0:
    // 0x19a9a0: 0x42080  sll         $a0, $a0, 2
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 2));
label_19a9a4:
    // 0x19a9a4: 0x431025  or          $v0, $v0, $v1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | mgs3_get_u64(ctx, 3));
label_19a9a8:
    // 0x19a9a8: 0xc06694e  jal         func_19A538
label_19a9ac:
    if (ctx->pc == 0x19A9ACu) {
        // 0x19a9ac: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
        mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 2) << (mgs3_get_u32(ctx, 4) & 0x3F));
        goto label_19a9b0;
    }
    mgs3_set_u32(ctx, 31, 0x19A9B0u);
    // 0x19a9ac: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 2) << (mgs3_get_u32(ctx, 4) & 0x3F));
    mgs3_call_addr(ctx, 0x19A538u);
label_19a9b0:
    // 0x19a9b0: 0x3c021000  lui         $v0, 0x1000
    mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
label_19a9b4:
    // 0x19a9b4: 0x8c421000  lw          $v0, 0x1000($v0)
    mgs3_set_s32(ctx, 2, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a9b8:
    // 0x19a9b8: 0x3c031000  lui         $v1, 0x1000
    mgs3_set_s32(ctx, 3, (s32)((u32)4096 << 16));
label_19a9bc:
    // 0x19a9bc: 0x8c631010  lw          $v1, 0x1010($v1)
    mgs3_set_s32(ctx, 3, (s32)/* runtime call */ // MMIO: 0x10001010
label_19a9c0:
    // 0x19a9c0: 0x30620800  andi        $v0, $v1, 0x800
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 3) & (u64)(u16)2048);
label_19a9c4:
    // 0x19a9c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_19a9c8:
    if (ctx->pc == 0x19A9C8u) {
        goto label_19a9cc;
    }
    {
        const int branch_taken_0x19a9c4 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x19a9c4) {
            goto label_19a9f0;
        }
    }
label_19a9cc:
    // 0x19a9cc: 0xdea2d000  ld          $v0, -0x3000($s5)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008)));
label_19a9d0:
    // 0x19a9d0: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
label_19a9d4:
    // 0x19a9d4: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)64511);
label_19a9d8:
    // 0x19a9d8: 0x64420001  daddiu      $v0, $v0, 0x1
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 2) + (s64)(s32)1);
label_19a9dc:
    // 0x19a9dc: 0x642024  and         $a0, $v1, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 4));
label_19a9e0:
    // 0x19a9e0: 0xc066872  jal         func_19A1C8
label_19a9e4:
    if (ctx->pc == 0x19A9E4u) {
        // 0x19a9e4: 0xfea2d000  sd          $v0, -0x3000($s5) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008), mgs3_get_u64(ctx, 2));
        goto label_19a9e8;
    }
    mgs3_set_u32(ctx, 31, 0x19A9E8u);
    // 0x19a9e4: 0xfea2d000  sd          $v0, -0x3000($s5) (Delay Slot)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008), mgs3_get_u64(ctx, 2));
    mgs3_call_addr(ctx, 0x19A1C8u);
label_19a9e8:
    // 0x19a9e8: 0x3c021000  lui         $v0, 0x1000
    mgs3_set_s32(ctx, 2, (s32)((u32)4096 << 16));
label_19a9ec:
    // 0x19a9ec: 0x8c421000  lw          $v0, 0x1000($v0)
    mgs3_set_s32(ctx, 2, (s32)/* runtime call */ // MMIO: 0x10001000
label_19a9f0:
    // 0x19a9f0: 0xdea2d000  ld          $v0, -0x3000($s5)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4294955008)));
label_19a9f4:
    // 0x19a9f4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19a9f8:
    // 0x19a9f8: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_19a9fc:
    // 0x19a9fc: 0xdfbf0080  ld          $ra, 0x80($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
label_19aa00:
    // 0x19aa00: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_19aa04:
    // 0x19aa04: 0xdfb70070  ld          $s7, 0x70($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
label_19aa08:
    // 0x19aa08: 0xdfb60060  ld          $s6, 0x60($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
label_19aa0c:
    // 0x19aa0c: 0xdfb50050  ld          $s5, 0x50($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
label_19aa10:
    // 0x19aa10: 0xdfb40040  ld          $s4, 0x40($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
label_19aa14:
    // 0x19aa14: 0xdfb30030  ld          $s3, 0x30($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
label_19aa18:
    // 0x19aa18: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
label_19aa1c:
    // 0x19aa1c: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_19aa20:
    // 0x19aa20: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_19aa24:
    // 0x19aa24: 0x3e00008  jr          $ra
label_19aa28:
    if (ctx->pc == 0x19AA28u) {
        // 0x19aa28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        goto label_19aa2c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x19aa28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_19aa2c:
    // 0x19aa2c: 0x0  nop
    // NOP
}

// @addr 0x0019c280
/* Lifted from PS2Recomp (sub_0019C280_0x19c280.cpp, range 0x19c280 - 0x19c4c0) */
void sub_0019C280(mgs3_r5900_ctx_t *ctx)
{
label_19c280:
    // 0x19c280: 0x3c1a0025  lui         $k0, 0x25
    mgs3_set_s32(ctx, 26, (s32)((u32)37 << 16));
label_19c284:
    // 0x19c284: 0x275a1740  addiu       $k0, $k0, 0x1740
    mgs3_set_s32(ctx, 26, (s32)mgs3_add32(mgs3_get_u32(ctx, 26), 5952));
label_19c288:
    // 0x19c288: 0x7f410010  sq          $at, 0x10($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 16), mgs3_get_vec(ctx, 1));
label_19c28c:
    // 0x19c28c: 0x7f420020  sq          $v0, 0x20($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 32), mgs3_get_vec(ctx, 2));
label_19c290:
    // 0x19c290: 0x7f430030  sq          $v1, 0x30($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 48), mgs3_get_vec(ctx, 3));
label_19c294:
    // 0x19c294: 0x7f440040  sq          $a0, 0x40($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 64), mgs3_get_vec(ctx, 4));
label_19c298:
    // 0x19c298: 0x7f450050  sq          $a1, 0x50($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 80), mgs3_get_vec(ctx, 5));
label_19c29c:
    // 0x19c29c: 0x7f460060  sq          $a2, 0x60($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 96), mgs3_get_vec(ctx, 6));
label_19c2a0:
    // 0x19c2a0: 0x7f470070  sq          $a3, 0x70($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 112), mgs3_get_vec(ctx, 7));
label_19c2a4:
    // 0x19c2a4: 0x7f480080  sq          $t0, 0x80($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 128), mgs3_get_vec(ctx, 8));
label_19c2a8:
    // 0x19c2a8: 0x7f490090  sq          $t1, 0x90($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 144), mgs3_get_vec(ctx, 9));
label_19c2ac:
    // 0x19c2ac: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 160), mgs3_get_vec(ctx, 10));
label_19c2b0:
    // 0x19c2b0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 176), mgs3_get_vec(ctx, 11));
label_19c2b4:
    // 0x19c2b4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 192), mgs3_get_vec(ctx, 12));
label_19c2b8:
    // 0x19c2b8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 208), mgs3_get_vec(ctx, 13));
label_19c2bc:
    // 0x19c2bc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 224), mgs3_get_vec(ctx, 14));
label_19c2c0:
    // 0x19c2c0: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 240), mgs3_get_vec(ctx, 15));
label_19c2c4:
    // 0x19c2c4: 0x7f500100  sq          $s0, 0x100($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 256), mgs3_get_vec(ctx, 16));
label_19c2c8:
    // 0x19c2c8: 0x7f510110  sq          $s1, 0x110($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 272), mgs3_get_vec(ctx, 17));
label_19c2cc:
    // 0x19c2cc: 0x7f520120  sq          $s2, 0x120($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 288), mgs3_get_vec(ctx, 18));
label_19c2d0:
    // 0x19c2d0: 0x7f530130  sq          $s3, 0x130($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 304), mgs3_get_vec(ctx, 19));
label_19c2d4:
    // 0x19c2d4: 0x7f540140  sq          $s4, 0x140($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 320), mgs3_get_vec(ctx, 20));
label_19c2d8:
    // 0x19c2d8: 0x7f550150  sq          $s5, 0x150($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 336), mgs3_get_vec(ctx, 21));
label_19c2dc:
    // 0x19c2dc: 0x7f560160  sq          $s6, 0x160($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 352), mgs3_get_vec(ctx, 22));
label_19c2e0:
    // 0x19c2e0: 0x7f570170  sq          $s7, 0x170($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 368), mgs3_get_vec(ctx, 23));
label_19c2e4:
    // 0x19c2e4: 0x7f580180  sq          $t8, 0x180($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 384), mgs3_get_vec(ctx, 24));
label_19c2e8:
    // 0x19c2e8: 0x7f590190  sq          $t9, 0x190($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 400), mgs3_get_vec(ctx, 25));
label_19c2ec:
    // 0x19c2ec: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 448), mgs3_get_vec(ctx, 28));
label_19c2f0:
    // 0x19c2f0: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 464), mgs3_get_vec(ctx, 29));
label_19c2f4:
    // 0x19c2f4: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 480), mgs3_get_vec(ctx, 30));
label_19c2f8:
    // 0x19c2f8: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 496), mgs3_get_vec(ctx, 31));
label_19c2fc:
    // 0x19c2fc: 0x1010  mfhi        $v0
    mgs3_set_u64(ctx, 2, ctx->hi);
label_19c300:
    // 0x19c300: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c304:
    // 0x19c304: 0xfc221940  sd          $v0, 0x1940($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6464), mgs3_get_u64(ctx, 2));
label_19c308:
    // 0x19c308: 0x70001010  mfhi1       $v0
    mgs3_set_u64(ctx, 2, ctx->hi1);
label_19c30c:
    // 0x19c30c: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c310:
    // 0x19c310: 0xfc221948  sd          $v0, 0x1948($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6472), mgs3_get_u64(ctx, 2));
label_19c314:
    // 0x19c314: 0x1012  mflo        $v0
    mgs3_set_u64(ctx, 2, ctx->lo);
label_19c318:
    // 0x19c318: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c31c:
    // 0x19c31c: 0xfc221950  sd          $v0, 0x1950($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6480), mgs3_get_u64(ctx, 2));
label_19c320:
    // 0x19c320: 0x70001012  mflo1       $v0
    mgs3_set_u64(ctx, 2, ctx->lo1);
label_19c324:
    // 0x19c324: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c328:
    // 0x19c328: 0xfc221958  sd          $v0, 0x1958($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6488), mgs3_get_u64(ctx, 2));
label_19c32c:
    // 0x19c32c: 0x1028  mfsa        $v0
    mgs3_set_u32(ctx, 2, ctx->sa);
label_19c330:
    // 0x19c330: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c334:
    // 0x19c334: 0xfc221960  sd          $v0, 0x1960($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6496), mgs3_get_u64(ctx, 2));
label_19c338:
    // 0x19c338: 0x40046000  mfc0        $a0, Status
    mgs3_set_s32(ctx, 4, (s32)ctx->cop0_status);
label_19c33c:
    // 0x19c33c: 0x40056800  mfc0        $a1, Cause
    mgs3_set_s32(ctx, 5, (s32)ctx->cop0_cause);
label_19c340:
    // 0x19c340: 0x40067000  mfc0        $a2, EPC
    mgs3_set_s32(ctx, 6, (s32)ctx->cop0_epc);
label_19c344:
    // 0x19c344: 0x40074000  mfc0        $a3, BadVaddr
    mgs3_set_s32(ctx, 7, (s32)ctx->cop0_badvaddr);
label_19c348:
    // 0x19c348: 0x3c080025  lui         $t0, 0x25
    mgs3_set_s32(ctx, 8, (s32)((u32)37 << 16));
label_19c34c:
    // 0x19c34c: 0x25081740  addiu       $t0, $t0, 0x1740
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 8), 5952));
label_19c350:
    // 0x19c350: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c354:
    // 0x19c354: 0xac261968  sw          $a2, 0x1968($at)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6504), mgs3_get_u32(ctx, 6));
label_19c358:
    // 0x19c358: 0x3c01001a  lui         $at, 0x1A
    mgs3_set_s32(ctx, 1, (s32)((u32)26 << 16));
label_19c35c:
    // 0x19c35c: 0x2421c380  addiu       $at, $at, -0x3C80
    mgs3_set_s32(ctx, 1, (s32)mgs3_add32(mgs3_get_u32(ctx, 1), 4294951808));
label_19c360:
    // 0x19c360: 0x40817000  mtc0        $at, EPC
    ctx->cop0_epc = mgs3_get_u32(ctx, 1);
label_19c364:
    // 0x19c364: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c368:
    // 0x19c368: 0x40016000  mfc0        $at, Status
    mgs3_set_s32(ctx, 1, (s32)ctx->cop0_status);
label_19c36c:
    // 0x19c36c: 0x2402fffe  addiu       $v0, $zero, -0x2
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967294));
label_19c370:
    // 0x19c370: 0x220824  and         $at, $at, $v0
    mgs3_set_u64(ctx, 1, mgs3_get_u64(ctx, 1) & mgs3_get_u64(ctx, 2));
label_19c374:
    // 0x19c374: 0x40816000  mtc0        $at, Status
    ctx->cop0_status = mgs3_get_u32(ctx, 1) & 0xFF57FFFF;
label_19c378:
    // 0x19c378: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c37c:
    // 0x19c37c: 0x42000018  eret
    if (ctx->cop0_status & 0x4) { 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->cop0_status &= ~0x2; 
} 
/* runtime call */ 
return;
label_19c380:
    // 0x19c380: 0x3c01001e  lui         $at, 0x1E
    mgs3_set_s32(ctx, 1, (s32)((u32)30 << 16));
label_19c384:
    // 0x19c384: 0x8c21d358  lw          $at, -0x2CA8($at)
    mgs3_set_s32(ctx, 1, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 4294955864)));
label_19c388:
    // 0x19c388: 0x3c1d0025  lui         $sp, 0x25
    mgs3_set_s32(ctx, 29, (s32)((u32)37 << 16));
label_19c38c:
    // 0x19c38c: 0x20f809  jalr        $at
label_19c390:
    if (ctx->pc == 0x19C390u) {
        // 0x19c390: 0x27bd1740  addiu       $sp, $sp, 0x1740 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 5952));
        goto label_19c394;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 1);
        mgs3_set_u32(ctx, 31, 0x19C394u);
        // 0x19c390: 0x27bd1740  addiu       $sp, $sp, 0x1740 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 5952));
            return;
        }
    }
label_19c394:
    // 0x19c394: 0x2403ffac  addiu       $v1, $zero, -0x54
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967212));
label_19c398:
    // 0x19c398: 0xc  syscall     0
/* runtime call */
label_19c39c:
    // 0x19c39c: 0x0  nop
    // NOP
label_19c3a0:
    // 0x19c3a0: 0x0  nop
    // NOP
label_19c3a4:
    // 0x19c3a4: 0x0  nop
    // NOP
label_19c3a8:
    // 0x19c3a8: 0x0  nop
    // NOP
label_19c3ac:
    // 0x19c3ac: 0x0  nop
    // NOP
label_19c3b0:
    // 0x19c3b0: 0x0  nop
    // NOP
label_19c3b4:
    // 0x19c3b4: 0x0  nop
    // NOP
label_19c3b8:
    // 0x19c3b8: 0x0  nop
    // NOP
label_19c3bc:
    // 0x19c3bc: 0x0  nop
    // NOP
label_19c3c0:
    // 0x19c3c0: 0x40016000  mfc0        $at, Status
    mgs3_set_s32(ctx, 1, (s32)ctx->cop0_status);
label_19c3c4:
    // 0x19c3c4: 0x241affe4  addiu       $k0, $zero, -0x1C
    mgs3_set_s32(ctx, 26, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967268));
label_19c3c8:
    // 0x19c3c8: 0x3a0824  and         $at, $at, $k0
    mgs3_set_u64(ctx, 1, mgs3_get_u64(ctx, 1) & mgs3_get_u64(ctx, 26));
label_19c3cc:
    // 0x19c3cc: 0x40816000  mtc0        $at, Status
    ctx->cop0_status = mgs3_get_u32(ctx, 1) & 0xFF57FFFF;
label_19c3d0:
    // 0x19c3d0: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c3d4:
    // 0x19c3d4: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c3d8:
    // 0x19c3d8: 0x8c421968  lw          $v0, 0x1968($v0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6504)));
label_19c3dc:
    // 0x19c3dc: 0x40827000  mtc0        $v0, EPC
    ctx->cop0_epc = mgs3_get_u32(ctx, 2);
label_19c3e0:
    // 0x19c3e0: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c3e4:
    // 0x19c3e4: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c3e8:
    // 0x19c3e8: 0xdc421940  ld          $v0, 0x1940($v0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6464)));
label_19c3ec:
    // 0x19c3ec: 0x400011  mthi        $v0
    ctx->hi = mgs3_get_u64(ctx, 2);
label_19c3f0:
    // 0x19c3f0: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c3f4:
    // 0x19c3f4: 0xdc421948  ld          $v0, 0x1948($v0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6472)));
label_19c3f8:
    // 0x19c3f8: 0x70400011  mthi1       $v0
    ctx->hi1 = mgs3_get_u64(ctx, 2);
label_19c3fc:
    // 0x19c3fc: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c400:
    // 0x19c400: 0xdc421950  ld          $v0, 0x1950($v0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6480)));
label_19c404:
    // 0x19c404: 0x400013  mtlo        $v0
    ctx->lo = mgs3_get_u64(ctx, 2);
label_19c408:
    // 0x19c408: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c40c:
    // 0x19c40c: 0xdc421958  ld          $v0, 0x1958($v0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6488)));
label_19c410:
    // 0x19c410: 0x70400013  mtlo1       $v0
    ctx->lo1 = mgs3_get_u64(ctx, 2);
label_19c414:
    // 0x19c414: 0x3c020025  lui         $v0, 0x25
    mgs3_set_s32(ctx, 2, (s32)((u32)37 << 16));
label_19c418:
    // 0x19c418: 0xdc421960  ld          $v0, 0x1960($v0)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 6496)));
label_19c41c:
    // 0x19c41c: 0x400029  mtsa        $v0
    ctx->sa = mgs3_get_u32(ctx, 2) & 0x7F;
label_19c420:
    // 0x19c420: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c424:
    // 0x19c424: 0x3c1a0025  lui         $k0, 0x25
    mgs3_set_s32(ctx, 26, (s32)((u32)37 << 16));
label_19c428:
    // 0x19c428: 0x275a1740  addiu       $k0, $k0, 0x1740
    mgs3_set_s32(ctx, 26, (s32)mgs3_add32(mgs3_get_u32(ctx, 26), 5952));
label_19c42c:
    // 0x19c42c: 0x7b410010  lq          $at, 0x10($k0)
    mgs3_set_vec(ctx, 1, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 16)));
label_19c430:
    // 0x19c430: 0x7b420020  lq          $v0, 0x20($k0)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 32)));
label_19c434:
    // 0x19c434: 0x7b430030  lq          $v1, 0x30($k0)
    mgs3_set_vec(ctx, 3, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 48)));
label_19c438:
    // 0x19c438: 0x7b440040  lq          $a0, 0x40($k0)
    mgs3_set_vec(ctx, 4, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 64)));
label_19c43c:
    // 0x19c43c: 0x7b450050  lq          $a1, 0x50($k0)
    mgs3_set_vec(ctx, 5, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 80)));
label_19c440:
    // 0x19c440: 0x7b460060  lq          $a2, 0x60($k0)
    mgs3_set_vec(ctx, 6, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 96)));
label_19c444:
    // 0x19c444: 0x7b470070  lq          $a3, 0x70($k0)
    mgs3_set_vec(ctx, 7, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 112)));
label_19c448:
    // 0x19c448: 0x7b480080  lq          $t0, 0x80($k0)
    mgs3_set_vec(ctx, 8, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 128)));
label_19c44c:
    // 0x19c44c: 0x7b490090  lq          $t1, 0x90($k0)
    mgs3_set_vec(ctx, 9, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 144)));
label_19c450:
    // 0x19c450: 0x7b4a00a0  lq          $t2, 0xA0($k0)
    mgs3_set_vec(ctx, 10, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 160)));
label_19c454:
    // 0x19c454: 0x7b4b00b0  lq          $t3, 0xB0($k0)
    mgs3_set_vec(ctx, 11, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 176)));
label_19c458:
    // 0x19c458: 0x7b4c00c0  lq          $t4, 0xC0($k0)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 192)));
label_19c45c:
    // 0x19c45c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 208)));
label_19c460:
    // 0x19c460: 0x7b4e00e0  lq          $t6, 0xE0($k0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 224)));
label_19c464:
    // 0x19c464: 0x7b4f00f0  lq          $t7, 0xF0($k0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 240)));
label_19c468:
    // 0x19c468: 0x7b500100  lq          $s0, 0x100($k0)
    mgs3_set_vec(ctx, 16, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 256)));
label_19c46c:
    // 0x19c46c: 0x7b510110  lq          $s1, 0x110($k0)
    mgs3_set_vec(ctx, 17, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 272)));
label_19c470:
    // 0x19c470: 0x7b520120  lq          $s2, 0x120($k0)
    mgs3_set_vec(ctx, 18, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 288)));
label_19c474:
    // 0x19c474: 0x7b530130  lq          $s3, 0x130($k0)
    mgs3_set_vec(ctx, 19, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 304)));
label_19c478:
    // 0x19c478: 0x7b540140  lq          $s4, 0x140($k0)
    mgs3_set_vec(ctx, 20, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 320)));
label_19c47c:
    // 0x19c47c: 0x7b550150  lq          $s5, 0x150($k0)
    mgs3_set_vec(ctx, 21, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 336)));
label_19c480:
    // 0x19c480: 0x7b560160  lq          $s6, 0x160($k0)
    mgs3_set_vec(ctx, 22, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 352)));
label_19c484:
    // 0x19c484: 0x7b570170  lq          $s7, 0x170($k0)
    mgs3_set_vec(ctx, 23, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 368)));
label_19c488:
    // 0x19c488: 0x7b580180  lq          $t8, 0x180($k0)
    mgs3_set_vec(ctx, 24, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 384)));
label_19c48c:
    // 0x19c48c: 0x7b590190  lq          $t9, 0x190($k0)
    mgs3_set_vec(ctx, 25, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 400)));
label_19c490:
    // 0x19c490: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
    mgs3_set_vec(ctx, 28, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 448)));
label_19c494:
    // 0x19c494: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
    mgs3_set_vec(ctx, 29, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 464)));
label_19c498:
    // 0x19c498: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
    mgs3_set_vec(ctx, 30, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 480)));
label_19c49c:
    // 0x19c49c: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
    mgs3_set_vec(ctx, 31, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 496)));
label_19c4a0:
    // 0x19c4a0: 0x401a6000  mfc0        $k0, Status
    mgs3_set_s32(ctx, 26, (s32)ctx->cop0_status);
label_19c4a4:
    // 0x19c4a4: 0x375a0013  ori         $k0, $k0, 0x13
    mgs3_set_u64(ctx, 26, mgs3_get_u64(ctx, 26) | (u64)(u16)19);
label_19c4a8:
    // 0x19c4a8: 0x409a6000  mtc0        $k0, Status
    ctx->cop0_status = mgs3_get_u32(ctx, 26) & 0xFF57FFFF;
label_19c4ac:
    // 0x19c4ac: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c4b0:
    // 0x19c4b0: 0x42000018  eret
    if (ctx->cop0_status & 0x4) { 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->cop0_status &= ~0x2; 
} 
/* runtime call */ 
return;
label_19c4b4:
    // 0x19c4b4: 0x0  nop
    // NOP
label_19c4b8:
    // 0x19c4b8: 0x0  nop
    // NOP
label_19c4bc:
    // 0x19c4bc: 0x0  nop
    // NOP
}

// @addr 0x0019c4c0
/* Lifted from PS2Recomp (sub_0019C4C0_0x19c4c0.cpp, range 0x19c4c0 - 0x19c5e0) */
void sub_0019C4C0(mgs3_r5900_ctx_t *ctx)
{
label_19c4c0:
    // 0x19c4c0: 0x3c1a0025  lui         $k0, 0x25
    mgs3_set_s32(ctx, 26, (s32)((u32)37 << 16));
label_19c4c4:
    // 0x19c4c4: 0x275a1740  addiu       $k0, $k0, 0x1740
    mgs3_set_s32(ctx, 26, (s32)mgs3_add32(mgs3_get_u32(ctx, 26), 5952));
label_19c4c8:
    // 0x19c4c8: 0x7f410010  sq          $at, 0x10($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 16), mgs3_get_vec(ctx, 1));
label_19c4cc:
    // 0x19c4cc: 0x7f420020  sq          $v0, 0x20($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 32), mgs3_get_vec(ctx, 2));
label_19c4d0:
    // 0x19c4d0: 0x7f430030  sq          $v1, 0x30($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 48), mgs3_get_vec(ctx, 3));
label_19c4d4:
    // 0x19c4d4: 0x7f440040  sq          $a0, 0x40($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 64), mgs3_get_vec(ctx, 4));
label_19c4d8:
    // 0x19c4d8: 0x7f450050  sq          $a1, 0x50($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 80), mgs3_get_vec(ctx, 5));
label_19c4dc:
    // 0x19c4dc: 0x7f460060  sq          $a2, 0x60($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 96), mgs3_get_vec(ctx, 6));
label_19c4e0:
    // 0x19c4e0: 0x7f470070  sq          $a3, 0x70($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 112), mgs3_get_vec(ctx, 7));
label_19c4e4:
    // 0x19c4e4: 0x7f480080  sq          $t0, 0x80($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 128), mgs3_get_vec(ctx, 8));
label_19c4e8:
    // 0x19c4e8: 0x7f490090  sq          $t1, 0x90($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 144), mgs3_get_vec(ctx, 9));
label_19c4ec:
    // 0x19c4ec: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 160), mgs3_get_vec(ctx, 10));
label_19c4f0:
    // 0x19c4f0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 176), mgs3_get_vec(ctx, 11));
label_19c4f4:
    // 0x19c4f4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 192), mgs3_get_vec(ctx, 12));
label_19c4f8:
    // 0x19c4f8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 208), mgs3_get_vec(ctx, 13));
label_19c4fc:
    // 0x19c4fc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 224), mgs3_get_vec(ctx, 14));
label_19c500:
    // 0x19c500: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 240), mgs3_get_vec(ctx, 15));
label_19c504:
    // 0x19c504: 0x7f500100  sq          $s0, 0x100($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 256), mgs3_get_vec(ctx, 16));
label_19c508:
    // 0x19c508: 0x7f510110  sq          $s1, 0x110($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 272), mgs3_get_vec(ctx, 17));
label_19c50c:
    // 0x19c50c: 0x7f520120  sq          $s2, 0x120($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 288), mgs3_get_vec(ctx, 18));
label_19c510:
    // 0x19c510: 0x7f530130  sq          $s3, 0x130($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 304), mgs3_get_vec(ctx, 19));
label_19c514:
    // 0x19c514: 0x7f540140  sq          $s4, 0x140($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 320), mgs3_get_vec(ctx, 20));
label_19c518:
    // 0x19c518: 0x7f550150  sq          $s5, 0x150($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 336), mgs3_get_vec(ctx, 21));
label_19c51c:
    // 0x19c51c: 0x7f560160  sq          $s6, 0x160($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 352), mgs3_get_vec(ctx, 22));
label_19c520:
    // 0x19c520: 0x7f570170  sq          $s7, 0x170($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 368), mgs3_get_vec(ctx, 23));
label_19c524:
    // 0x19c524: 0x7f580180  sq          $t8, 0x180($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 384), mgs3_get_vec(ctx, 24));
label_19c528:
    // 0x19c528: 0x7f590190  sq          $t9, 0x190($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 400), mgs3_get_vec(ctx, 25));
label_19c52c:
    // 0x19c52c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 448), mgs3_get_vec(ctx, 28));
label_19c530:
    // 0x19c530: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 464), mgs3_get_vec(ctx, 29));
label_19c534:
    // 0x19c534: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 480), mgs3_get_vec(ctx, 30));
label_19c538:
    // 0x19c538: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 26), 496), mgs3_get_vec(ctx, 31));
label_19c53c:
    // 0x19c53c: 0x1010  mfhi        $v0
    mgs3_set_u64(ctx, 2, ctx->hi);
label_19c540:
    // 0x19c540: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c544:
    // 0x19c544: 0xfc221940  sd          $v0, 0x1940($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6464), mgs3_get_u64(ctx, 2));
label_19c548:
    // 0x19c548: 0x70001010  mfhi1       $v0
    mgs3_set_u64(ctx, 2, ctx->hi1);
label_19c54c:
    // 0x19c54c: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c550:
    // 0x19c550: 0xfc221948  sd          $v0, 0x1948($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6472), mgs3_get_u64(ctx, 2));
label_19c554:
    // 0x19c554: 0x1012  mflo        $v0
    mgs3_set_u64(ctx, 2, ctx->lo);
label_19c558:
    // 0x19c558: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c55c:
    // 0x19c55c: 0xfc221950  sd          $v0, 0x1950($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6480), mgs3_get_u64(ctx, 2));
label_19c560:
    // 0x19c560: 0x70001012  mflo1       $v0
    mgs3_set_u64(ctx, 2, ctx->lo1);
label_19c564:
    // 0x19c564: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c568:
    // 0x19c568: 0xfc221958  sd          $v0, 0x1958($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6488), mgs3_get_u64(ctx, 2));
label_19c56c:
    // 0x19c56c: 0x1028  mfsa        $v0
    mgs3_set_u32(ctx, 2, ctx->sa);
label_19c570:
    // 0x19c570: 0x3c010025  lui         $at, 0x25
    mgs3_set_s32(ctx, 1, (s32)((u32)37 << 16));
label_19c574:
    // 0x19c574: 0xfc221960  sd          $v0, 0x1960($at)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 6496), mgs3_get_u64(ctx, 2));
label_19c578:
    // 0x19c578: 0x40046000  mfc0        $a0, Status
    mgs3_set_s32(ctx, 4, (s32)ctx->cop0_status);
label_19c57c:
    // 0x19c57c: 0x40056800  mfc0        $a1, Cause
    mgs3_set_s32(ctx, 5, (s32)ctx->cop0_cause);
label_19c580:
    // 0x19c580: 0x40067000  mfc0        $a2, EPC
    mgs3_set_s32(ctx, 6, (s32)ctx->cop0_epc);
label_19c584:
    // 0x19c584: 0x40074000  mfc0        $a3, BadVaddr
    mgs3_set_s32(ctx, 7, (s32)ctx->cop0_badvaddr);
label_19c588:
    // 0x19c588: 0x4008b800  mfc0        $t0, Reserved23
    mgs3_set_s32(ctx, 8, (s32)ctx->cop0_badpaddr);
label_19c58c:
    // 0x19c58c: 0x3c090025  lui         $t1, 0x25
    mgs3_set_s32(ctx, 9, (s32)((u32)37 << 16));
label_19c590:
    // 0x19c590: 0x25291740  addiu       $t1, $t1, 0x1740
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 5952));
label_19c594:
    // 0x19c594: 0x3c01001a  lui         $at, 0x1A
    mgs3_set_s32(ctx, 1, (s32)((u32)26 << 16));
label_19c598:
    // 0x19c598: 0x2421c5bc  addiu       $at, $at, -0x3A44
    mgs3_set_s32(ctx, 1, (s32)mgs3_add32(mgs3_get_u32(ctx, 1), 4294952380));
label_19c59c:
    // 0x19c59c: 0x40817000  mtc0        $at, EPC
    ctx->cop0_epc = mgs3_get_u32(ctx, 1);
label_19c5a0:
    // 0x19c5a0: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c5a4:
    // 0x19c5a4: 0x40016000  mfc0        $at, Status
    mgs3_set_s32(ctx, 1, (s32)ctx->cop0_status);
label_19c5a8:
    // 0x19c5a8: 0x2402fffe  addiu       $v0, $zero, -0x2
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967294));
label_19c5ac:
    // 0x19c5ac: 0x220824  and         $at, $at, $v0
    mgs3_set_u64(ctx, 1, mgs3_get_u64(ctx, 1) & mgs3_get_u64(ctx, 2));
label_19c5b0:
    // 0x19c5b0: 0x40816000  mtc0        $at, Status
    ctx->cop0_status = mgs3_get_u32(ctx, 1) & 0xFF57FFFF;
label_19c5b4:
    // 0x19c5b4: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_19c5b8:
    // 0x19c5b8: 0x42000018  eret
    if (ctx->cop0_status & 0x4) { 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->cop0_status &= ~0x2; 
} 
/* runtime call */ 
return;
label_19c5bc:
    // 0x19c5bc: 0x30a2007c  andi        $v0, $a1, 0x7C
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 5) & (u64)(u16)124);
label_19c5c0:
    // 0x19c5c0: 0x3c01001e  lui         $at, 0x1E
    mgs3_set_s32(ctx, 1, (s32)((u32)30 << 16));
label_19c5c4:
    // 0x19c5c4: 0x220821  addu        $at, $at, $v0
    mgs3_set_s32(ctx, 1, (s32)mgs3_add32(mgs3_get_u32(ctx, 1), mgs3_get_u32(ctx, 2)));
label_19c5c8:
    // 0x19c5c8: 0x8c21d360  lw          $at, -0x2CA0($at)
    mgs3_set_s32(ctx, 1, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 1), 4294955872)));
label_19c5cc:
    // 0x19c5cc: 0x3c1d0025  lui         $sp, 0x25
    mgs3_set_s32(ctx, 29, (s32)((u32)37 << 16));
label_19c5d0:
    // 0x19c5d0: 0x20f809  jalr        $at
label_19c5d4:
    if (ctx->pc == 0x19C5D4u) {
        // 0x19c5d4: 0x27bd1740  addiu       $sp, $sp, 0x1740 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 5952));
        goto label_19c5d8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 1);
        mgs3_set_u32(ctx, 31, 0x19C5D8u);
        // 0x19c5d4: 0x27bd1740  addiu       $sp, $sp, 0x1740 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 5952));
            return;
        }
    }
label_19c5d8:
    // 0x19c5d8: 0x3ffffcd  break       1023, 1023
    /* runtime call */
label_19c5dc:
    // 0x19c5dc: 0x0  nop
    // NOP
}

// @addr 0x001d62d8
/* Lifted from PS2Recomp (sub_001D62D8_0x1d62d8.cpp, range 0x1d62d8 - 0x1d6398) */
void sub_001D62D8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1d62d8: 0xb090706  j           func_C241C18
    // 0x1d62dc: 0x60c0c0b  teqi        $s0, 0xC0B (Delay Slot)
    if (mgs3_get_s64(ctx, 16) == (s64)(s32)3083) { /* runtime call */ }
    mgs3_call_addr(ctx, 0xC241C18u);
label_1d62e0:
    // 0x1d62e0: 0xc0b0909  jal         func_2C2424
    mgs3_set_u32(ctx, 31, 0x1D62E8u);
    // 0x1d62e4: 0xb070c07  j           func_C1C301C (Delay Slot)
    // J 0xC1C301C - Handled by branch logic
    mgs3_call_addr(ctx, 0x2C2424u);
label_1d62e8:
    // 0x1d62e8: 0xb0b0b0b  j           func_C2C2C2C
label_1d62ec:
    if (ctx->pc == 0x1D62ECu) {
        // 0x1d62ec: 0xb0b0b0b  j           func_C2C2C2C (Delay Slot)
        // J 0xC2C2C2C - Handled by branch logic
        goto label_1d62f0;
    }
    // 0x1d62ec: 0xb0b0b0b  j           func_C2C2C2C (Delay Slot)
    // J 0xC2C2C2C - Handled by branch logic
    mgs3_call_addr(ctx, 0xC2C2C2Cu);
label_1d62f0:
    // 0x1d62f0: 0x7070b0b  .word       0x07070B0B                   # INVALID     $t8, $a3, 0xB0B # 00000000 <InstrIdType: CPU_REGIMM>
    return; /* trap */
label_1d62f4:
    // 0x1d62f4: 0xc0a0c0a  jal         func_283028
    mgs3_set_u32(ctx, 31, 0x1D62FCu);
    // 0x1d62f8: 0xc0c0c0c  jal         func_303030 (Delay Slot)
    // JAL 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x283028u);
label_1d62fc:
    // 0x1d62fc: 0xc0c0c0c  jal         func_303030
label_1d6300:
    if (ctx->pc == 0x1D6300u) {
        // 0x1d6300: 0xc0c060c  jal         func_301830 (Delay Slot)
        // JAL 0x301830 - Handled by branch logic
        goto label_1d6304;
    }
    mgs3_set_u32(ctx, 31, 0x1D6304u);
    // 0x1d6300: 0xc0c060c  jal         func_301830 (Delay Slot)
    // JAL 0x301830 - Handled by branch logic
    mgs3_call_addr(ctx, 0x303030u);
label_1d6304:
    // 0x1d6304: 0xc0c0c0c  jal         func_303030
label_1d6308:
    if (ctx->pc == 0x1D6308u) {
        // 0x1d6308: 0xc0c0c0c  jal         func_303030 (Delay Slot)
        // JAL 0x303030 - Handled by branch logic
        goto label_1d630c;
    }
    mgs3_set_u32(ctx, 31, 0x1D630Cu);
    // 0x1d6308: 0xc0c0c0c  jal         func_303030 (Delay Slot)
    // JAL 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x303030u);
label_1d630c:
    // 0x1d630c: 0xc0c0c0c  jal         func_303030
label_1d6310:
    if (ctx->pc == 0x1D6310u) {
        // 0x1d6310: 0x90c0c0c  j           func_4303030 (Delay Slot)
        // J 0x4303030 - Handled by branch logic
        goto label_1d6314;
    }
    mgs3_set_u32(ctx, 31, 0x1D6314u);
    // 0x1d6310: 0x90c0c0c  j           func_4303030 (Delay Slot)
    // J 0x4303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x303030u);
label_1d6314:
    // 0x1d6314: 0xc09090a  jal         func_242428
label_1d6318:
    if (ctx->pc == 0x1D6318u) {
        // 0x1d6318: 0xc0c0c0c  jal         func_303030 (Delay Slot)
        // JAL 0x303030 - Handled by branch logic
        goto label_1d631c;
    }
    mgs3_set_u32(ctx, 31, 0x1D631Cu);
    // 0x1d6318: 0xc0c0c0c  jal         func_303030 (Delay Slot)
    // JAL 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x242428u);
label_1d631c:
    // 0x1d631c: 0xc0c0c0c  jal         func_303030
label_1d6320:
    if (ctx->pc == 0x1D6320u) {
        // 0x1d6320: 0x80c0c0c  j           func_303030 (Delay Slot)
        // J 0x303030 - Handled by branch logic
        goto label_1d6324;
    }
    mgs3_set_u32(ctx, 31, 0x1D6324u);
    // 0x1d6320: 0x80c0c0c  j           func_303030 (Delay Slot)
    // J 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x303030u);
label_1d6324:
    // 0x1d6324: 0xc080808  jal         func_202020
label_1d6328:
    if (ctx->pc == 0x1D6328u) {
        // 0x1d6328: 0xc0c0c0c  jal         func_303030 (Delay Slot)
        // JAL 0x303030 - Handled by branch logic
        goto label_1d632c;
    }
    mgs3_set_u32(ctx, 31, 0x1D632Cu);
    // 0x1d6328: 0xc0c0c0c  jal         func_303030 (Delay Slot)
    // JAL 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d632c:
    // 0x1d632c: 0xc0c0c0c  jal         func_303030
label_1d6330:
    if (ctx->pc == 0x1D6330u) {
        // 0x1d6330: 0xc0c0c0c  jal         func_303030 (Delay Slot)
        // JAL 0x303030 - Handled by branch logic
        goto label_1d6334;
    }
    mgs3_set_u32(ctx, 31, 0x1D6334u);
    // 0x1d6330: 0xc0c0c0c  jal         func_303030 (Delay Slot)
    // JAL 0x303030 - Handled by branch logic
    mgs3_call_addr(ctx, 0x303030u);
label_1d6334:
    // 0x1d6334: 0x80c090c  j           func_302430
label_1d6338:
    if (ctx->pc == 0x1D6338u) {
        // 0x1d6338: 0x5060408  .word       0x05060408                   # INVALID     $t0, $a2, 0x408 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        return; /* trap */
        goto label_1d633c;
    }
    // 0x1d6338: 0x5060408  .word       0x05060408                   # INVALID     $t0, $a2, 0x408 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
    return; /* trap */
    mgs3_call_addr(ctx, 0x302430u);
label_1d633c:
    // 0x1d633c: 0x4080507  tgei        $zero, 0x507
    if (mgs3_get_s64(ctx, 0) >= (s64)(s32)1287) { /* runtime call */ }
    // 0x1d6340: 0x7080505  tgei        $t8, 0x505
    if (mgs3_get_s64(ctx, 24) >= (s64)(s32)1285) { /* runtime call */ }
    // 0x1d6344: 0x6040704  .word       0x06040704                   # INVALID     $s0, $a0, 0x704 # 00000000 <InstrIdType: CPU_REGIMM>
    return; /* trap */
    // 0x1d6348: 0x8080808  j           func_202020
    // 0x1d634c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d6350:
    // 0x1d6350: 0x4040808  .word       0x04040808                   # INVALID     $zero, $a0, 0x808 # 00000000 <InstrIdType: CPU_REGIMM>
    return; /* trap */
label_1d6354:
    // 0x1d6354: 0x7070807  .word       0x07070807                   # INVALID     $t8, $a3, 0x807 # 00000000 <InstrIdType: CPU_REGIMM>
    return; /* trap */
    // 0x1d6358: 0x8080808  j           func_202020
    // 0x1d635c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d6360:
    // 0x1d6360: 0x8080408  j           func_201020
label_1d6364:
    if (ctx->pc == 0x1D6364u) {
        // 0x1d6364: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d6368;
    }
    // 0x1d6364: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x201020u);
label_1d6368:
    // 0x1d6368: 0x8080808  j           func_202020
label_1d636c:
    if (ctx->pc == 0x1D636Cu) {
        // 0x1d636c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d6370;
    }
    // 0x1d636c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d6370:
    // 0x1d6370: 0x6080808  tgei        $s0, 0x808
    if (mgs3_get_s64(ctx, 16) >= (s64)(s32)2056) { /* runtime call */ }
label_1d6374:
    // 0x1d6374: 0x8070608  j           func_1C1820
    // 0x1d6378: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x1C1820u);
label_1d637c:
    // 0x1d637c: 0x8080808  j           func_202020
label_1d6380:
    if (ctx->pc == 0x1D6380u) {
        // 0x1d6380: 0x7080808  tgei        $t8, 0x808 (Delay Slot)
        if (mgs3_get_s64(ctx, 24) >= (s64)(s32)2056) { /* runtime call */ }
        goto label_1d6384;
    }
    // 0x1d6380: 0x7080808  tgei        $t8, 0x808 (Delay Slot)
    if (mgs3_get_s64(ctx, 24) >= (s64)(s32)2056) { /* runtime call */ }
    mgs3_call_addr(ctx, 0x202020u);
label_1d6384:
    // 0x1d6384: 0x8070708  j           func_1C1C20
    // 0x1d6388: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x1C1C20u);
label_1d638c:
    // 0x1d638c: 0x8080808  j           func_202020
label_1d6390:
    if (ctx->pc == 0x1D6390u) {
        // 0x1d6390: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d6394;
    }
    // 0x1d6390: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d6394:
    // 0x1d6394: 0x8110808  j           func_442020
label_1d6398:
    if (ctx->pc == 0x1D6398u) {
        // 0x1d6398: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_fallthrough_0x1d6394;
    }
    // 0x1d6398: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x442020u);
label_fallthrough_0x1d6394:
}

// @addr 0x001d6398
/* Lifted from PS2Recomp (sub_001D6398_0x1d6398.cpp, range 0x1d6398 - 0x1d6740) */
void sub_001D6398(mgs3_r5900_ctx_t *ctx)
{
label_1d6398:
    // 0x1d6398: 0x8080808  j           func_202020
label_1d639c:
    if (ctx->pc == 0x1D639Cu) {
        // 0x1d639c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63a0;
    }
    // 0x1d639c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63a0:
    // 0x1d63a0: 0x8080808  j           func_202020
label_1d63a4:
    if (ctx->pc == 0x1D63A4u) {
        // 0x1d63a4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63a8;
    }
    // 0x1d63a4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63a8:
    // 0x1d63a8: 0x8080808  j           func_202020
label_1d63ac:
    if (ctx->pc == 0x1D63ACu) {
        // 0x1d63ac: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63b0;
    }
    // 0x1d63ac: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63b0:
    // 0x1d63b0: 0x8080808  j           func_202020
label_1d63b4:
    if (ctx->pc == 0x1D63B4u) {
        // 0x1d63b4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63b8;
    }
    // 0x1d63b4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63b8:
    // 0x1d63b8: 0x8080808  j           func_202020
label_1d63bc:
    if (ctx->pc == 0x1D63BCu) {
        // 0x1d63bc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63c0;
    }
    // 0x1d63bc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63c0:
    // 0x1d63c0: 0x8080808  j           func_202020
label_1d63c4:
    if (ctx->pc == 0x1D63C4u) {
        // 0x1d63c4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63c8;
    }
    // 0x1d63c4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63c8:
    // 0x1d63c8: 0x8080808  j           func_202020
label_1d63cc:
    if (ctx->pc == 0x1D63CCu) {
        // 0x1d63cc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63d0;
    }
    // 0x1d63cc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63d0:
    // 0x1d63d0: 0x8080808  j           func_202020
label_1d63d4:
    if (ctx->pc == 0x1D63D4u) {
        // 0x1d63d4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63d8;
    }
    // 0x1d63d4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63d8:
    // 0x1d63d8: 0x8080808  j           func_202020
label_1d63dc:
    if (ctx->pc == 0x1D63DCu) {
        // 0x1d63dc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63e0;
    }
    // 0x1d63dc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63e0:
    // 0x1d63e0: 0x8080808  j           func_202020
label_1d63e4:
    if (ctx->pc == 0x1D63E4u) {
        // 0x1d63e4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63e8;
    }
    // 0x1d63e4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63e8:
    // 0x1d63e8: 0x8080808  j           func_202020
label_1d63ec:
    if (ctx->pc == 0x1D63ECu) {
        // 0x1d63ec: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63f0;
    }
    // 0x1d63ec: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63f0:
    // 0x1d63f0: 0x8080808  j           func_202020
label_1d63f4:
    if (ctx->pc == 0x1D63F4u) {
        // 0x1d63f4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        goto label_1d63f8;
    }
    // 0x1d63f4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    mgs3_call_addr(ctx, 0x202020u);
label_1d63f8:
    // 0x1d63f8: 0x0  nop
    // NOP
label_1d63fc:
    // 0x1d63fc: 0x0  nop
    // NOP
label_1d6400:
    // 0x1d6400: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6404:
    // 0x1d6404: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d6408:
    if (ctx->pc == 0x1D6408u) {
        // 0x1d6408: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d640c;
    }
    {
        const int branch_taken_0x1d6404 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d6408: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d6404) {
            goto label_1d6408;
        }
    }
label_1d640c:
    // 0x1d640c: 0x0  nop
    // NOP
label_1d6410:
    // 0x1d6410: 0x0  nop
    // NOP
label_1d6414:
    // 0x1d6414: 0x0  nop
    // NOP
label_1d6418:
    // 0x1d6418: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d641c:
    // 0x1d641c: 0x0  nop
    // NOP
label_1d6420:
    // 0x1d6420: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d6424:
    // 0x1d6424: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d6428:
    // 0x1d6428: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d642c:
    // 0x1d642c: 0x0  nop
    // NOP
label_1d6430:
    // 0x1d6430: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6434:
    // 0x1d6434: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d6438:
    if (ctx->pc == 0x1D6438u) {
        // 0x1d6438: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d643c;
    }
    {
        const int branch_taken_0x1d6434 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d6438: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d6434) {
            goto label_1d6438;
        }
    }
label_1d643c:
    // 0x1d643c: 0x0  nop
    // NOP
label_1d6440:
    // 0x1d6440: 0x0  nop
    // NOP
label_1d6444:
    // 0x1d6444: 0x0  nop
    // NOP
label_1d6448:
    // 0x1d6448: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d644c:
    // 0x1d644c: 0x0  nop
    // NOP
label_1d6450:
    // 0x1d6450: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d6454:
    // 0x1d6454: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d6458:
    // 0x1d6458: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d645c:
    // 0x1d645c: 0x0  nop
    // NOP
label_1d6460:
    // 0x1d6460: 0x0  nop
    // NOP
label_1d6464:
    // 0x1d6464: 0x0  nop
    // NOP
label_1d6468:
    // 0x1d6468: 0x0  nop
    // NOP
label_1d646c:
    // 0x1d646c: 0x0  nop
    // NOP
label_1d6470:
    // 0x1d6470: 0x0  nop
    // NOP
label_1d6474:
    // 0x1d6474: 0x0  nop
    // NOP
label_1d6478:
    // 0x1d6478: 0x0  nop
    // NOP
label_1d647c:
    // 0x1d647c: 0x0  nop
    // NOP
label_1d6480:
    // 0x1d6480: 0x0  nop
    // NOP
label_1d6484:
    // 0x1d6484: 0x0  nop
    // NOP
label_1d6488:
    // 0x1d6488: 0x0  nop
    // NOP
label_1d648c:
    // 0x1d648c: 0x0  nop
    // NOP
label_1d6490:
    // 0x1d6490: 0x0  nop
    // NOP
label_1d6494:
    // 0x1d6494: 0x0  nop
    // NOP
label_1d6498:
    // 0x1d6498: 0x0  nop
    // NOP
label_1d649c:
    // 0x1d649c: 0x0  nop
    // NOP
label_1d64a0:
    // 0x1d64a0: 0x100  sll         $zero, $zero, 4
    
label_1d64a4:
    // 0x1d64a4: 0x0  nop
    // NOP
label_1d64a8:
    // 0x1d64a8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d64ac:
    // 0x1d64ac: 0x0  nop
    // NOP
label_1d64b0:
    // 0x1d64b0: 0x100001  .word       0x00100001                   # INVALID     $zero, $s0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d64b4:
    // 0x1d64b4: 0x114ff8  dsll        $t1, $s1, 31
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 17) << 31);
label_1d64b8:
    // 0x1d64b8: 0x115138  dsll        $t2, $s1, 4
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 4);
label_1d64bc:
    // 0x1d64bc: 0x115168  .word       0x00115168                   # mfsa        $t2 # 00110140 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 10, ctx->sa);
label_1d64c0:
    // 0x1d64c0: 0x115198  .word       0x00115198                   # mult        $t2, $zero, $s1 # 00000180 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 10, (s32)result); }
label_1d64c4:
    // 0x1d64c4: 0x1151c8  .word       0x001151C8                   # jr          $zero # 001151C0 <InstrIdType: CPU_SPECIAL>
label_1d64c8:
    if (ctx->pc == 0x1D64C8u) {
        // 0x1d64c8: 0x1151f8  dsll        $t2, $s1, 7 (Delay Slot)
        mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 7);
        goto label_1d64cc;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d64c8: 0x1151f8  dsll        $t2, $s1, 7 (Delay Slot)
        mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 7);
            return;
        }
    }
label_1d64cc:
    // 0x1d64cc: 0x115228  .word       0x00115228                   # mfsa        $t2 # 00110200 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 10, ctx->sa);
label_1d64d0:
    // 0x1d64d0: 0x115268  .word       0x00115268                   # mfsa        $t2 # 00110240 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 10, ctx->sa);
label_1d64d4:
    // 0x1d64d4: 0x115298  .word       0x00115298                   # mult        $t2, $zero, $s1 # 00000280 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 10, (s32)result); }
label_1d64d8:
    // 0x1d64d8: 0x1152c8  .word       0x001152C8                   # jr          $zero # 001152C0 <InstrIdType: CPU_SPECIAL>
label_1d64dc:
    if (ctx->pc == 0x1D64DCu) {
        // 0x1d64dc: 0x1152f8  dsll        $t2, $s1, 11 (Delay Slot)
        mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 11);
        goto label_1d64e0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d64dc: 0x1152f8  dsll        $t2, $s1, 11 (Delay Slot)
        mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 11);
            return;
        }
    }
label_1d64e0:
    // 0x1d64e0: 0x115020  add         $t2, $zero, $s1
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 17);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 10, (s32)result);     } }
label_1d64e4:
    // 0x1d64e4: 0x110001  .word       0x00110001                   # INVALID     $zero, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d64e8:
    // 0x1d64e8: 0x115320  .word       0x00115320                   # add         $t2, $zero, $s1 # 00000300 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 17);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 10, (s32)result);     } }
label_1d64ec:
    // 0x1d64ec: 0x1153f8  dsll        $t2, $s1, 15
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 15);
label_1d64f0:
    // 0x1d64f0: 0x115420  .word       0x00115420                   # add         $t2, $zero, $s1 # 00000400 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 17);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 10, (s32)result);     } }
label_1d64f4:
    // 0x1d64f4: 0x115448  .word       0x00115448                   # jr          $zero # 00115440 <InstrIdType: CPU_SPECIAL>
label_1d64f8:
    if (ctx->pc == 0x1D64F8u) {
        // 0x1d64f8: 0x115470  tge         $zero, $s1, 337 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 17)) { /* runtime call */ }
        goto label_1d64fc;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d64f8: 0x115470  tge         $zero, $s1, 337 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 17)) { /* runtime call */ }
            return;
        }
    }
label_1d64fc:
    // 0x1d64fc: 0x115498  .word       0x00115498                   # mult        $t2, $zero, $s1 # 00000480 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 10, (s32)result); }
label_1d6500:
    // 0x1d6500: 0x1154c8  .word       0x001154C8                   # jr          $zero # 001154C0 <InstrIdType: CPU_SPECIAL>
label_1d6504:
    if (ctx->pc == 0x1D6504u) {
        // 0x1d6504: 0x115500  sll         $t2, $s1, 20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)SLL32(mgs3_get_u32(ctx, 17), 20));
        goto label_1d6508;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d6504: 0x115500  sll         $t2, $s1, 20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)SLL32(mgs3_get_u32(ctx, 17), 20));
            return;
        }
    }
label_1d6508:
    // 0x1d6508: 0x115528  .word       0x00115528                   # mfsa        $t2 # 00110500 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 10, ctx->sa);
label_1d650c:
    // 0x1d650c: 0x115550  .word       0x00115550                   # mfhi        $t2 # 00110540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 10, ctx->hi);
label_1d6510:
    // 0x1d6510: 0x115578  dsll        $t2, $s1, 21
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 17) << 21);
label_1d6514:
    // 0x1d6514: 0x115340  sll         $t2, $s1, 13
    mgs3_set_s32(ctx, 10, (s32)SLL32(mgs3_get_u32(ctx, 17), 13));
label_1d6518:
    // 0x1d6518: 0x0  nop
    // NOP
label_1d651c:
    // 0x1d651c: 0x0  nop
    // NOP
label_1d6520:
    // 0x1d6520: 0x0  nop
    // NOP
label_1d6524:
    // 0x1d6524: 0x0  nop
    // NOP
label_1d6528:
    // 0x1d6528: 0x115b50  .word       0x00115B50                   # mfhi        $t3 # 00110340 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 11, ctx->hi);
label_1d652c:
    // 0x1d652c: 0x0  nop
    // NOP
label_1d6530:
    // 0x1d6530: 0x0  nop
    // NOP
label_1d6534:
    // 0x1d6534: 0x0  nop
    // NOP
label_1d6538:
    // 0x1d6538: 0x0  nop
    // NOP
label_1d653c:
    // 0x1d653c: 0x0  nop
    // NOP
label_1d6540:
    // 0x1d6540: 0x0  nop
    // NOP
label_1d6544:
    // 0x1d6544: 0x0  nop
    // NOP
label_1d6548:
    // 0x1d6548: 0x0  nop
    // NOP
label_1d654c:
    // 0x1d654c: 0x0  nop
    // NOP
label_1d6550:
    // 0x1d6550: 0x0  nop
    // NOP
label_1d6554:
    // 0x1d6554: 0x0  nop
    // NOP
label_1d6558:
    // 0x1d6558: 0x0  nop
    // NOP
label_1d655c:
    // 0x1d655c: 0x0  nop
    // NOP
label_1d6560:
    // 0x1d6560: 0x0  nop
    // NOP
label_1d6564:
    // 0x1d6564: 0x0  nop
    // NOP
label_1d6568:
    // 0x1d6568: 0x0  nop
    // NOP
label_1d656c:
    // 0x1d656c: 0x0  nop
    // NOP
label_1d6570:
    // 0x1d6570: 0x116810  .word       0x00116810                   # mfhi        $t5 # 00110000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 13, ctx->hi);
label_1d6574:
    // 0x1d6574: 0x0  nop
    // NOP
label_1d6578:
    // 0x1d6578: 0x0  nop
    // NOP
label_1d657c:
    // 0x1d657c: 0x0  nop
    // NOP
label_1d6580:
    // 0x1d6580: 0x0  nop
    // NOP
label_1d6584:
    // 0x1d6584: 0x0  nop
    // NOP
label_1d6588:
    // 0x1d6588: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d658c:
    // 0x1d658c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6590:
    // 0x1d6590: 0x0  nop
    // NOP
label_1d6594:
    // 0x1d6594: 0x0  nop
    // NOP
label_1d6598:
    // 0x1d6598: 0x0  nop
    // NOP
label_1d659c:
    // 0x1d659c: 0x0  nop
    // NOP
label_1d65a0:
    // 0x1d65a0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d65a4:
    // 0x1d65a4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d65a8:
    // 0x1d65a8: 0xffeeeee  jal         func_FFBBBB8
label_1d65ac:
    if (ctx->pc == 0x1D65ACu) {
        goto label_1d65b0;
    }
    mgs3_set_u32(ctx, 31, 0x1D65B0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d65b0:
    // 0x1d65b0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d65b4:
    // 0x1d65b4: 0x0  nop
    // NOP
label_1d65b8:
    // 0x1d65b8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d65bc:
    // 0x1d65bc: 0x0  nop
    // NOP
label_1d65c0:
    // 0x1d65c0: 0x0  nop
    // NOP
label_1d65c4:
    // 0x1d65c4: 0x0  nop
    // NOP
label_1d65c8:
    // 0x1d65c8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d65cc:
    // 0x1d65cc: 0x0  nop
    // NOP
label_1d65d0:
    // 0x1d65d0: 0x65422000  daddiu      $v0, $t2, 0x2000
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 10) + (s64)(s32)8192);
label_1d65d4:
    // 0x1d65d4: 0x8007ffa6  lb          $a3, -0x5A($zero)
    mgs3_set_s32(ctx, 7, (s8)/* runtime call */
label_1d65d8:
    // 0x1d65d8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d65dc:
    // 0x1d65dc: 0x0  nop
    // NOP
label_1d65e0:
    // 0x1d65e0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d65e4:
    // 0x1d65e4: 0x80  sll         $zero, $zero, 2
    
label_1d65e8:
    // 0x1d65e8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d65ec:
    // 0x1d65ec: 0x0  nop
    // NOP
label_1d65f0:
    // 0x1d65f0: 0x0  nop
    // NOP
label_1d65f4:
    // 0x1d65f4: 0x0  nop
    // NOP
label_1d65f8:
    // 0x1d65f8: 0x8  jr          $zero
label_1d65fc:
    if (ctx->pc == 0x1D65FCu) {
        goto label_1d6600;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6600:
    // 0x1d6600: 0x0  nop
    // NOP
label_1d6604:
    // 0x1d6604: 0x0  nop
    // NOP
label_1d6608:
    // 0x1d6608: 0x0  nop
    // NOP
label_1d660c:
    // 0x1d660c: 0x0  nop
    // NOP
label_1d6610:
    // 0x1d6610: 0x0  nop
    // NOP
label_1d6614:
    // 0x1d6614: 0x0  nop
    // NOP
label_1d6618:
    // 0x1d6618: 0x0  nop
    // NOP
label_1d661c:
    // 0x1d661c: 0x0  nop
    // NOP
label_1d6620:
    // 0x1d6620: 0x0  nop
    // NOP
label_1d6624:
    // 0x1d6624: 0x0  nop
    // NOP
label_1d6628:
    // 0x1d6628: 0xff0000ff  sd          $zero, 0xFF($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 255), mgs3_get_u64(ctx, 0));
label_1d662c:
    // 0x1d662c: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6630:
    // 0x1d6630: 0x0  nop
    // NOP
label_1d6634:
    // 0x1d6634: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d6638:
    // 0x1d6638: 0x0  nop
    // NOP
label_1d663c:
    // 0x1d663c: 0x0  nop
    // NOP
label_1d6640:
    // 0x1d6640: 0x0  nop
    // NOP
label_1d6644:
    // 0x1d6644: 0x0  nop
    // NOP
label_1d6648:
    // 0x1d6648: 0x0  nop
    // NOP
label_1d664c:
    // 0x1d664c: 0x0  nop
    // NOP
label_1d6650:
    // 0x1d6650: 0x0  nop
    // NOP
label_1d6654:
    // 0x1d6654: 0x0  nop
    // NOP
label_1d6658:
    // 0x1d6658: 0x0  nop
    // NOP
label_1d665c:
    // 0x1d665c: 0x0  nop
    // NOP
label_1d6660:
    // 0x1d6660: 0x0  nop
    // NOP
label_1d6664:
    // 0x1d6664: 0x0  nop
    // NOP
label_1d6668:
    // 0x1d6668: 0x0  nop
    // NOP
label_1d666c:
    // 0x1d666c: 0x0  nop
    // NOP
label_1d6670:
    // 0x1d6670: 0xff7fffee  sd          $ra, -0x12($k1)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_u64(ctx, 31));
label_1d6674:
    // 0x1d6674: 0xff7fffee  sd          $ra, -0x12($k1)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_u64(ctx, 31));
label_1d6678:
    // 0x1d6678: 0xff7fffee  sd          $ra, -0x12($k1)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_u64(ctx, 31));
label_1d667c:
    // 0x1d667c: 0x0  nop
    // NOP
label_1d6680:
    // 0x1d6680: 0x7f7fffee  sq          $ra, -0x12($k1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_vec(ctx, 31));
label_1d6684:
    // 0x1d6684: 0x7f7fffee  sq          $ra, -0x12($k1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_vec(ctx, 31));
label_1d6688:
    // 0x1d6688: 0x7f7fffee  sq          $ra, -0x12($k1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 27), 4294967278), mgs3_get_vec(ctx, 31));
label_1d668c:
    // 0x1d668c: 0x0  nop
    // NOP
label_1d6690:
    // 0x1d6690: 0x0  nop
    // NOP
label_1d6694:
    // 0x1d6694: 0x0  nop
    // NOP
label_1d6698:
    // 0x1d6698: 0x0  nop
    // NOP
label_1d669c:
    // 0x1d669c: 0x0  nop
    // NOP
label_1d66a0:
    // 0x1d66a0: 0x37c884  .word       0x0037C884                   # sllv        $t9, $s7, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 25, (s32)SLL32(mgs3_get_u32(ctx, 23), mgs3_get_u32(ctx, 1) & 0x1F));
label_1d66a4:
    // 0x1d66a4: 0x11a808  .word       0x0011A808                   # jr          $zero # 0011A800 <InstrIdType: CPU_SPECIAL>
label_1d66a8:
    if (ctx->pc == 0x1D66A8u) {
        // 0x1d66a8: 0x82bc9  .word       0x00082BC9                   # jalr        $a1, $zero # 000803C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $5, $0 - Handled by branch logic
        goto label_1d66ac;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d66a8: 0x82bc9  .word       0x00082BC9                   # jalr        $a1, $zero # 000803C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $5, $0 - Handled by branch logic
            return;
        }
    }
label_1d66ac:
    // 0x1d66ac: 0x11a958  .word       0x0011A958                   # mult        $s5, $zero, $s1 # 00000140 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 21, (s32)result); }
label_1d66b0:
    // 0x1d66b0: 0x6592a7  .word       0x006592A7                   # nor         $s2, $v1, $a1 # 00000280 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 18, ~(mgs3_get_u64(ctx, 3) | mgs3_get_u64(ctx, 5)));
label_1d66b4:
    // 0x1d66b4: 0x11a8e8  .word       0x0011A8E8                   # mfsa        $s5 # 001100C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 21, ctx->sa);
label_1d66b8:
    // 0x1d66b8: 0x6bb005  .word       0x006BB005                   # INVALID     $v1, $t3, -0x4FFB # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d66bc:
    // 0x1d66bc: 0x11aa08  .word       0x0011AA08                   # jr          $zero # 0011AA00 <InstrIdType: CPU_SPECIAL>
label_1d66c0:
    if (ctx->pc == 0x1D66C0u) {
        // 0x1d66c0: 0x3bd490  .word       0x003BD490                   # mfhi        $k0 # 003B0480 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        mgs3_set_u64(ctx, 26, ctx->hi);
        goto label_1d66c4;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d66c0: 0x3bd490  .word       0x003BD490                   # mfhi        $k0 # 003B0480 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        mgs3_set_u64(ctx, 26, ctx->hi);
            return;
        }
    }
label_1d66c4:
    // 0x1d66c4: 0x11e558  .word       0x0011E558                   # mult        $gp, $zero, $s1 # 00000540 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 28, (s32)result); }
label_1d66c8:
    // 0x1d66c8: 0x3822c7  .word       0x003822C7                   # srav        $a0, $t8, $at # 000002C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 4, SRA32(mgs3_get_s32(ctx, 24), mgs3_get_u32(ctx, 1) & 0x1F));
label_1d66cc:
    // 0x1d66cc: 0x11aa58  .word       0x0011AA58                   # mult        $s5, $zero, $s1 # 00000240 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 17); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 21, (s32)result); }
label_1d66d0:
    // 0x1d66d0: 0xccbde3  .word       0x00CCBDE3                   # subu        $s7, $a2, $t4 # 000005C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 23, (s32)mgs3_sub32(mgs3_get_u32(ctx, 6), mgs3_get_u32(ctx, 12)));
label_1d66d4:
    // 0x1d66d4: 0x11aad0  .word       0x0011AAD0                   # mfhi        $s5 # 001102C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 21, ctx->hi);
label_1d66d8:
    // 0x1d66d8: 0x0  nop
    // NOP
label_1d66dc:
    // 0x1d66dc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d66e0:
    // 0x1d66e0: 0x1d66a0  .word       0x001D66A0                   # add         $t4, $zero, $sp # 00000680 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 12, (s32)result);     } }
label_1d66e4:
    // 0x1d66e4: 0x0  nop
    // NOP
label_1d66e8:
    // 0x1d66e8: 0x0  nop
    // NOP
label_1d66ec:
    // 0x1d66ec: 0x0  nop
    // NOP
label_1d66f0:
    // 0x1d66f0: 0x40ae38e4  .word       0x40AE38E4                   # dmtc0       $t6, Reserved07 # 000000E4 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d66f4:
    // 0x1d66f4: 0x0  nop
    // NOP
label_1d66f8:
    // 0x1d66f8: 0x0  nop
    // NOP
label_1d66fc:
    // 0x1d66fc: 0x0  nop
    // NOP
label_1d6700:
    // 0x1d6700: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d6704:
    // 0x1d6704: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d6708:
    // 0x1d6708: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d670c:
    // 0x1d670c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6710:
    // 0x1d6710: 0x3f800347  .word       0x3F800347                   # lui         $zero, 0x347 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)839 << 16));
label_1d6714:
    // 0x1d6714: 0x3f800347  .word       0x3F800347                   # lui         $zero, 0x347 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)839 << 16));
label_1d6718:
    // 0x1d6718: 0x3f800347  .word       0x3F800347                   # lui         $zero, 0x347 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)839 << 16));
label_1d671c:
    // 0x1d671c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6720:
    // 0x1d6720: 0xc9742400  lwc2        $20, 0x2400($t3)
    return; /* trap */
label_1d6724:
    // 0x1d6724: 0x0  nop
    // NOP
label_1d6728:
    // 0x1d6728: 0x0  nop
    // NOP
label_1d672c:
    // 0x1d672c: 0x0  nop
    // NOP
label_1d6730:
    // 0x1d6730: 0x0  nop
    // NOP
label_1d6734:
    // 0x1d6734: 0x0  nop
    // NOP
label_1d6738:
    // 0x1d6738: 0x0  nop
    // NOP
label_1d673c:
    // 0x1d673c: 0x0  nop
    // NOP
}

// @addr 0x001d6740
/* Lifted from PS2Recomp (sub_001D6740_0x1d6740.cpp, range 0x1d6740 - 0x1d67a0) */
void sub_001D6740(mgs3_r5900_ctx_t *ctx)
{
    // 0x1d6740: 0x0  nop
    // NOP
    // 0x1d6744: 0x0  nop
    // NOP
    // 0x1d6748: 0x0  nop
    // NOP
    // 0x1d674c: 0x0  nop
    // NOP
    // 0x1d6750: 0x0  nop
    // NOP
    // 0x1d6754: 0x0  nop
    // NOP
    // 0x1d6758: 0x0  nop
    // NOP
    // 0x1d675c: 0x0  nop
    // NOP
    // 0x1d6760: 0x24  and         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
    // 0x1d6764: 0x0  nop
    // NOP
    // 0x1d6768: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    
    // 0x1d676c: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
    // 0x1d6770: 0x0  nop
    // NOP
    // 0x1d6774: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
    // 0x1d6778: 0x0  nop
    // NOP
    // 0x1d677c: 0x0  nop
    // NOP
    // 0x1d6780: 0x0  nop
    // NOP
    // 0x1d6784: 0x0  nop
    // NOP
    // 0x1d6788: 0x0  nop
    // NOP
    // 0x1d678c: 0x0  nop
    // NOP
    // 0x1d6790: 0x205af0  tge         $at, $zero, 363
    if (mgs3_get_s64(ctx, 1) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
    // 0x1d6794: 0x0  nop
    // NOP
    // 0x1d6798: 0x0  nop
    // NOP
    // 0x1d679c: 0x0  nop
    // NOP
}

// @addr 0x001d67a0
/* Lifted from PS2Recomp (sub_001D67A0_0x1d67a0.cpp, range 0x1d67a0 - 0x1d67d0) */
void sub_001D67A0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1d67a0: 0x0  nop
    // NOP
    // 0x1d67a4: 0x0  nop
    // NOP
    // 0x1d67a8: 0x0  nop
    // NOP
    // 0x1d67ac: 0x0  nop
    // NOP
    // 0x1d67b0: 0x0  nop
    // NOP
    // 0x1d67b4: 0x0  nop
    // NOP
    // 0x1d67b8: 0x0  nop
    // NOP
    // 0x1d67bc: 0x0  nop
    // NOP
    // 0x1d67c0: 0x19190000  .word       0x19190000                   # blez        $t0, . + 4 + (0x0 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_1d67c4:
    if (ctx->pc == 0x1D67C4u) {
        // 0x1d67c4: 0x193f3f3f  .word       0x193F3F3F                   # blez        $t1, . + 4 + (0x3F3F << 2) # 001F0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x1D67C4 - Handled by branch logic
        goto label_fallthrough_0x1d67c0;
    }
    {
        const int branch_taken_0x1d67c0 = (mgs3_get_s64(ctx, 8) <= 0);
        // 0x1d67c4: 0x193f3f3f  .word       0x193F3F3F                   # blez        $t1, . + 4 + (0x3F3F << 2) # 001F0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x1D67C4 - Handled by branch logic
        if (branch_taken_0x1d67c0) {
            goto label_1d67c4;
        }
    }
label_fallthrough_0x1d67c0:
    // 0x1d67c8: 0x193f3f  dsra32      $a3, $t9, 28
    mgs3_set_s64(ctx, 7, mgs3_get_s64(ctx, 25) >> (32 + 28));
    // 0x1d67cc: 0x0  nop
    // NOP
}

// @addr 0x001d67d0
/* Lifted from PS2Recomp (sub_001D67D0_0x1d67d0.cpp, range 0x1d67d0 - 0x1dbfa8) */
void sub_001D67D0(mgs3_r5900_ctx_t *ctx)
{
label_1d67d0:
    // 0x1d67d0: 0x15171416  bne         $t0, $s7, . + 4 + (0x1416 << 2)
label_1d67d4:
    if (ctx->pc == 0x1D67D4u) {
        // 0x1d67d4: 0x1d1c1f1e  .word       0x1D1C1F1E                   # bgtz        $t0, . + 4 + (0x1F1E << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x1D67D4 - Handled by branch logic
        goto label_1d67d8;
    }
    {
        const int branch_taken_0x1d67d0 = (mgs3_get_u64(ctx, 8) != mgs3_get_u64(ctx, 23));
        // 0x1d67d4: 0x1d1c1f1e  .word       0x1D1C1F1E                   # bgtz        $t0, . + 4 + (0x1F1E << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x1D67D4 - Handled by branch logic
        if (branch_taken_0x1d67d0) {
            goto label_1db82c;
        }
    }
label_1d67d8:
    // 0x1d67d8: 0x1b1a1918  .word       0x1B1A1918                   # blez        $t8, . + 4 + (0x1918 << 2) # 001A0000 <InstrIdType: CPU_NORMAL>
label_1d67dc:
    if (ctx->pc == 0x1D67DCu) {
        goto label_1d67e0;
    }
    {
        const int branch_taken_0x1d67d8 = (mgs3_get_s64(ctx, 24) <= 0);
        if (branch_taken_0x1d67d8) {
            return;
        }
    }
label_1d67e0:
    // 0x1d67e0: 0x100  sll         $zero, $zero, 4
    
label_1d67e4:
    // 0x1d67e4: 0x0  nop
    // NOP
label_1d67e8:
    // 0x1d67e8: 0x80000000  lb          $zero, 0x0($zero)
    mgs3_set_s32(ctx, 0, (s8)FAST_READ8(0x0u));
label_1d67ec:
    // 0x1d67ec: 0x60004000  daddi       $zero, $zero, 0x4000
    { s64 src = (s64)mgs3_get_s64(ctx, 0); s64 imm = (s64)(s32)16384; s64 res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     /* runtime call */ else mgs3_set_s64(ctx, 0, res); }
label_1d67f0:
    // 0x1d67f0: 0x0  nop
    // NOP
label_1d67f4:
    // 0x1d67f4: 0x2000  sll         $a0, $zero, 0
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d67f8:
    // 0x1d67f8: 0xa000c000  sb          $zero, -0x4000($zero)
    /* runtime call */
label_1d67fc:
    // 0x1d67fc: 0x0  nop
    // NOP
label_1d6800:
    // 0x1d6800: 0xe000  sll         $gp, $zero, 0
    mgs3_set_s32(ctx, 28, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d6804:
    // 0x1d6804: 0x0  nop
    // NOP
label_1d6808:
    // 0x1d6808: 0x0  nop
    // NOP
label_1d680c:
    // 0x1d680c: 0x0  nop
    // NOP
label_1d6810:
    // 0x1d6810: 0xc  syscall     0
/* runtime call */
label_1d6814:
    // 0x1d6814: 0x0  nop
    // NOP
label_1d6818:
    // 0x1d6818: 0x252600  .word       0x00252600                   # sll         $a0, $a1, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 5), 24));
label_1d681c:
    // 0x1d681c: 0x255778  .word       0x00255778                   # dsll        $t2, $a1, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 5) << 29);
label_1d6820:
    // 0x1d6820: 0x2588f0  tge         $at, $a1, 547
    if (mgs3_get_s64(ctx, 1) >= mgs3_get_s64(ctx, 5)) { /* runtime call */ }
label_1d6824:
    // 0x1d6824: 0x25a0f0  tge         $at, $a1, 643
    if (mgs3_get_s64(ctx, 1) >= mgs3_get_s64(ctx, 5)) { /* runtime call */ }
label_1d6828:
    // 0x1d6828: 0xd86  .word       0x00000D86                   # srlv        $at, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 1, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d682c:
    // 0x1d682c: 0x125e10  .word       0x00125E10                   # mfhi        $t3 # 00120600 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 11, ctx->hi);
label_1d6830:
    // 0x1d6830: 0xa65db5  .word       0x00A65DB5                   # INVALID     $a1, $a2, 0x5DB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6834:
    // 0x1d6834: 0x125e48  .word       0x00125E48                   # jr          $zero # 00125E40 <InstrIdType: CPU_SPECIAL>
label_1d6838:
    if (ctx->pc == 0x1D6838u) {
        // 0x1d6838: 0x34648c  .word       0x0034648C                   # syscall     402 # 00340000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        /* runtime call */
        goto label_1d683c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d6838: 0x34648c  .word       0x0034648C                   # syscall     402 # 00340000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        /* runtime call */
            return;
        }
    }
label_1d683c:
    // 0x1d683c: 0x125ef8  dsll        $t3, $s2, 27
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 18) << 27);
label_1d6840:
    // 0x1d6840: 0x3311ec  .word       0x003311EC                   # dadd        $v0, $at, $s3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 1); s64 b = (s64)mgs3_get_s64(ctx, 19); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 2, r); }
label_1d6844:
    // 0x1d6844: 0x126010  .word       0x00126010                   # mfhi        $t4 # 00120000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 12, ctx->hi);
label_1d6848:
    // 0x1d6848: 0x8be398  .word       0x008BE398                   # mult        $gp, $a0, $t3 # 00000380 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 4) * (s64)mgs3_get_s32(ctx, 11); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 28, (s32)result); }
label_1d684c:
    // 0x1d684c: 0x125f28  .word       0x00125F28                   # mfsa        $t3 # 00120700 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 11, ctx->sa);
label_1d6850:
    // 0x1d6850: 0x3ab23b  .word       0x003AB23B                   # dsra        $s6, $k0, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 22, mgs3_get_s64(ctx, 26) >> 8);
label_1d6854:
    // 0x1d6854: 0x125f70  tge         $zero, $s2, 381
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 18)) { /* runtime call */ }
label_1d6858:
    // 0x1d6858: 0x0  nop
    // NOP
label_1d685c:
    // 0x1d685c: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6860:
    // 0x1d6860: 0x1d6828  .word       0x001D6828                   # mfsa        $t5 # 001D0000 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 13, ctx->sa);
label_1d6864:
    // 0x1d6864: 0x0  nop
    // NOP
label_1d6868:
    // 0x1d6868: 0x0  nop
    // NOP
label_1d686c:
    // 0x1d686c: 0x0  nop
    // NOP
label_1d6870:
    // 0x1d6870: 0x0  nop
    // NOP
label_1d6874:
    // 0x1d6874: 0x0  nop
    // NOP
label_1d6878:
    // 0x1d6878: 0x0  nop
    // NOP
label_1d687c:
    // 0x1d687c: 0x0  nop
    // NOP
label_1d6880:
    // 0x1d6880: 0x0  nop
    // NOP
label_1d6884:
    // 0x1d6884: 0x0  nop
    // NOP
label_1d6888:
    // 0x1d6888: 0x80000  sll         $zero, $t0, 0
    
label_1d688c:
    // 0x1d688c: 0x0  nop
    // NOP
label_1d6890:
    // 0x1d6890: 0x0  nop
    // NOP
label_1d6894:
    // 0x1d6894: 0x0  nop
    // NOP
label_1d6898:
    // 0x1d6898: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d689c:
    // 0x1d689c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d68a0:
    // 0x1d68a0: 0x0  nop
    // NOP
label_1d68a4:
    // 0x1d68a4: 0x0  nop
    // NOP
label_1d68a8:
    // 0x1d68a8: 0x0  nop
    // NOP
label_1d68ac:
    // 0x1d68ac: 0x0  nop
    // NOP
label_1d68b0:
    // 0x1d68b0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d68b4:
    // 0x1d68b4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d68b8:
    // 0x1d68b8: 0xffeeeee  jal         func_FFBBBB8
label_1d68bc:
    if (ctx->pc == 0x1D68BCu) {
        goto label_1d68c0;
    }
    mgs3_set_u32(ctx, 31, 0x1D68C0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d68c0:
    // 0x1d68c0: 0x0  nop
    // NOP
label_1d68c4:
    // 0x1d68c4: 0x0  nop
    // NOP
label_1d68c8:
    // 0x1d68c8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d68cc:
    // 0x1d68cc: 0x0  nop
    // NOP
label_1d68d0:
    // 0x1d68d0: 0x0  nop
    // NOP
label_1d68d4:
    // 0x1d68d4: 0x0  nop
    // NOP
label_1d68d8:
    // 0x1d68d8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d68dc:
    // 0x1d68dc: 0x0  nop
    // NOP
label_1d68e0:
    // 0x1d68e0: 0x0  nop
    // NOP
label_1d68e4:
    // 0x1d68e4: 0x0  nop
    // NOP
label_1d68e8:
    // 0x1d68e8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d68ec:
    // 0x1d68ec: 0x0  nop
    // NOP
label_1d68f0:
    // 0x1d68f0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d68f4:
    // 0x1d68f4: 0x80  sll         $zero, $zero, 2
    
label_1d68f8:
    // 0x1d68f8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d68fc:
    // 0x1d68fc: 0x0  nop
    // NOP
label_1d6900:
    // 0x1d6900: 0x0  nop
    // NOP
label_1d6904:
    // 0x1d6904: 0x0  nop
    // NOP
label_1d6908:
    // 0x1d6908: 0x8  jr          $zero
label_1d690c:
    if (ctx->pc == 0x1D690Cu) {
        goto label_1d6910;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6910:
    // 0x1d6910: 0x0  nop
    // NOP
label_1d6914:
    // 0x1d6914: 0x0  nop
    // NOP
label_1d6918:
    // 0x1d6918: 0x0  nop
    // NOP
label_1d691c:
    // 0x1d691c: 0x0  nop
    // NOP
label_1d6920:
    // 0x1d6920: 0x0  nop
    // NOP
label_1d6924:
    // 0x1d6924: 0x0  nop
    // NOP
label_1d6928:
    // 0x1d6928: 0x0  nop
    // NOP
label_1d692c:
    // 0x1d692c: 0x0  nop
    // NOP
label_1d6930:
    // 0x1d6930: 0x0  nop
    // NOP
label_1d6934:
    // 0x1d6934: 0x0  nop
    // NOP
label_1d6938:
    // 0x1d6938: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d693c:
    // 0x1d693c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6940:
    // 0x1d6940: 0x0  nop
    // NOP
label_1d6944:
    // 0x1d6944: 0x0  nop
    // NOP
label_1d6948:
    // 0x1d6948: 0x0  nop
    // NOP
label_1d694c:
    // 0x1d694c: 0x0  nop
    // NOP
label_1d6950:
    // 0x1d6950: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6954:
    // 0x1d6954: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6958:
    // 0x1d6958: 0xffeeeee  jal         func_FFBBBB8
label_1d695c:
    if (ctx->pc == 0x1D695Cu) {
        goto label_1d6960;
    }
    mgs3_set_u32(ctx, 31, 0x1D6960u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6960:
    // 0x1d6960: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6964:
    // 0x1d6964: 0x0  nop
    // NOP
label_1d6968:
    // 0x1d6968: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d696c:
    // 0x1d696c: 0x0  nop
    // NOP
label_1d6970:
    // 0x1d6970: 0x0  nop
    // NOP
label_1d6974:
    // 0x1d6974: 0x0  nop
    // NOP
label_1d6978:
    // 0x1d6978: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d697c:
    // 0x1d697c: 0x0  nop
    // NOP
label_1d6980:
    // 0x1d6980: 0x64120000  daddiu      $s2, $zero, 0x0
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)0);
label_1d6984:
    // 0x1d6984: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6988:
    // 0x1d6988: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d698c:
    // 0x1d698c: 0x0  nop
    // NOP
label_1d6990:
    // 0x1d6990: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6994:
    // 0x1d6994: 0x80  sll         $zero, $zero, 2
    
label_1d6998:
    // 0x1d6998: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d699c:
    // 0x1d699c: 0x0  nop
    // NOP
label_1d69a0:
    // 0x1d69a0: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d69a4:
    // 0x1d69a4: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d69a8:
    // 0x1d69a8: 0x8  jr          $zero
label_1d69ac:
    if (ctx->pc == 0x1D69ACu) {
        goto label_1d69b0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d69b0:
    // 0x1d69b0: 0x0  nop
    // NOP
label_1d69b4:
    // 0x1d69b4: 0x0  nop
    // NOP
label_1d69b8:
    // 0x1d69b8: 0x0  nop
    // NOP
label_1d69bc:
    // 0x1d69bc: 0x0  nop
    // NOP
label_1d69c0:
    // 0x1d69c0: 0x0  nop
    // NOP
label_1d69c4:
    // 0x1d69c4: 0x0  nop
    // NOP
label_1d69c8:
    // 0x1d69c8: 0x0  nop
    // NOP
label_1d69cc:
    // 0x1d69cc: 0x0  nop
    // NOP
label_1d69d0:
    // 0x1d69d0: 0x0  nop
    // NOP
label_1d69d4:
    // 0x1d69d4: 0x0  nop
    // NOP
label_1d69d8:
    // 0x1d69d8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d69dc:
    // 0x1d69dc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d69e0:
    // 0x1d69e0: 0x0  nop
    // NOP
label_1d69e4:
    // 0x1d69e4: 0x0  nop
    // NOP
label_1d69e8:
    // 0x1d69e8: 0x0  nop
    // NOP
label_1d69ec:
    // 0x1d69ec: 0x0  nop
    // NOP
label_1d69f0:
    // 0x1d69f0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d69f4:
    // 0x1d69f4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d69f8:
    // 0x1d69f8: 0xffeeeee  jal         func_FFBBBB8
label_1d69fc:
    if (ctx->pc == 0x1D69FCu) {
        goto label_1d6a00;
    }
    mgs3_set_u32(ctx, 31, 0x1D6A00u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6a00:
    // 0x1d6a00: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6a04:
    // 0x1d6a04: 0x0  nop
    // NOP
label_1d6a08:
    // 0x1d6a08: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6a0c:
    // 0x1d6a0c: 0x0  nop
    // NOP
label_1d6a10:
    // 0x1d6a10: 0x0  nop
    // NOP
label_1d6a14:
    // 0x1d6a14: 0x0  nop
    // NOP
label_1d6a18:
    // 0x1d6a18: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6a1c:
    // 0x1d6a1c: 0x0  nop
    // NOP
label_1d6a20:
    // 0x1d6a20: 0x64121000  daddiu      $s2, $zero, 0x1000
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)4096);
label_1d6a24:
    // 0x1d6a24: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6a28:
    // 0x1d6a28: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6a2c:
    // 0x1d6a2c: 0x0  nop
    // NOP
label_1d6a30:
    // 0x1d6a30: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6a34:
    // 0x1d6a34: 0x80  sll         $zero, $zero, 2
    
label_1d6a38:
    // 0x1d6a38: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6a3c:
    // 0x1d6a3c: 0x0  nop
    // NOP
label_1d6a40:
    // 0x1d6a40: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6a44:
    // 0x1d6a44: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6a48:
    // 0x1d6a48: 0x8  jr          $zero
label_1d6a4c:
    if (ctx->pc == 0x1D6A4Cu) {
        goto label_1d6a50;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6a50:
    // 0x1d6a50: 0x0  nop
    // NOP
label_1d6a54:
    // 0x1d6a54: 0x0  nop
    // NOP
label_1d6a58:
    // 0x1d6a58: 0x0  nop
    // NOP
label_1d6a5c:
    // 0x1d6a5c: 0x0  nop
    // NOP
label_1d6a60:
    // 0x1d6a60: 0x0  nop
    // NOP
label_1d6a64:
    // 0x1d6a64: 0x0  nop
    // NOP
label_1d6a68:
    // 0x1d6a68: 0x0  nop
    // NOP
label_1d6a6c:
    // 0x1d6a6c: 0x0  nop
    // NOP
label_1d6a70:
    // 0x1d6a70: 0x0  nop
    // NOP
label_1d6a74:
    // 0x1d6a74: 0x0  nop
    // NOP
label_1d6a78:
    // 0x1d6a78: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6a7c:
    // 0x1d6a7c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6a80:
    // 0x1d6a80: 0x0  nop
    // NOP
label_1d6a84:
    // 0x1d6a84: 0x0  nop
    // NOP
label_1d6a88:
    // 0x1d6a88: 0x0  nop
    // NOP
label_1d6a8c:
    // 0x1d6a8c: 0x0  nop
    // NOP
label_1d6a90:
    // 0x1d6a90: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6a94:
    // 0x1d6a94: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6a98:
    // 0x1d6a98: 0xffeeeee  jal         func_FFBBBB8
label_1d6a9c:
    if (ctx->pc == 0x1D6A9Cu) {
        goto label_1d6aa0;
    }
    mgs3_set_u32(ctx, 31, 0x1D6AA0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6aa0:
    // 0x1d6aa0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6aa4:
    // 0x1d6aa4: 0x0  nop
    // NOP
label_1d6aa8:
    // 0x1d6aa8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6aac:
    // 0x1d6aac: 0x0  nop
    // NOP
label_1d6ab0:
    // 0x1d6ab0: 0x0  nop
    // NOP
label_1d6ab4:
    // 0x1d6ab4: 0x0  nop
    // NOP
label_1d6ab8:
    // 0x1d6ab8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6abc:
    // 0x1d6abc: 0x0  nop
    // NOP
label_1d6ac0:
    // 0x1d6ac0: 0x64122000  daddiu      $s2, $zero, 0x2000
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)8192);
label_1d6ac4:
    // 0x1d6ac4: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6ac8:
    // 0x1d6ac8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6acc:
    // 0x1d6acc: 0x0  nop
    // NOP
label_1d6ad0:
    // 0x1d6ad0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6ad4:
    // 0x1d6ad4: 0x80  sll         $zero, $zero, 2
    
label_1d6ad8:
    // 0x1d6ad8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6adc:
    // 0x1d6adc: 0x0  nop
    // NOP
label_1d6ae0:
    // 0x1d6ae0: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6ae4:
    // 0x1d6ae4: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6ae8:
    // 0x1d6ae8: 0x8  jr          $zero
label_1d6aec:
    if (ctx->pc == 0x1D6AECu) {
        goto label_1d6af0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6af0:
    // 0x1d6af0: 0x0  nop
    // NOP
label_1d6af4:
    // 0x1d6af4: 0x0  nop
    // NOP
label_1d6af8:
    // 0x1d6af8: 0x0  nop
    // NOP
label_1d6afc:
    // 0x1d6afc: 0x0  nop
    // NOP
label_1d6b00:
    // 0x1d6b00: 0x0  nop
    // NOP
label_1d6b04:
    // 0x1d6b04: 0x0  nop
    // NOP
label_1d6b08:
    // 0x1d6b08: 0x0  nop
    // NOP
label_1d6b0c:
    // 0x1d6b0c: 0x0  nop
    // NOP
label_1d6b10:
    // 0x1d6b10: 0x0  nop
    // NOP
label_1d6b14:
    // 0x1d6b14: 0x0  nop
    // NOP
label_1d6b18:
    // 0x1d6b18: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6b1c:
    // 0x1d6b1c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6b20:
    // 0x1d6b20: 0x0  nop
    // NOP
label_1d6b24:
    // 0x1d6b24: 0x0  nop
    // NOP
label_1d6b28:
    // 0x1d6b28: 0x0  nop
    // NOP
label_1d6b2c:
    // 0x1d6b2c: 0x0  nop
    // NOP
label_1d6b30:
    // 0x1d6b30: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6b34:
    // 0x1d6b34: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6b38:
    // 0x1d6b38: 0xffeeeee  jal         func_FFBBBB8
label_1d6b3c:
    if (ctx->pc == 0x1D6B3Cu) {
        goto label_1d6b40;
    }
    mgs3_set_u32(ctx, 31, 0x1D6B40u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6b40:
    // 0x1d6b40: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6b44:
    // 0x1d6b44: 0x0  nop
    // NOP
label_1d6b48:
    // 0x1d6b48: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6b4c:
    // 0x1d6b4c: 0x0  nop
    // NOP
label_1d6b50:
    // 0x1d6b50: 0x0  nop
    // NOP
label_1d6b54:
    // 0x1d6b54: 0x0  nop
    // NOP
label_1d6b58:
    // 0x1d6b58: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6b5c:
    // 0x1d6b5c: 0x0  nop
    // NOP
label_1d6b60:
    // 0x1d6b60: 0x64222000  daddiu      $v0, $at, 0x2000
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 1) + (s64)(s32)8192);
label_1d6b64:
    // 0x1d6b64: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6b68:
    // 0x1d6b68: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6b6c:
    // 0x1d6b6c: 0x0  nop
    // NOP
label_1d6b70:
    // 0x1d6b70: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6b74:
    // 0x1d6b74: 0x80  sll         $zero, $zero, 2
    
label_1d6b78:
    // 0x1d6b78: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6b7c:
    // 0x1d6b7c: 0x0  nop
    // NOP
label_1d6b80:
    // 0x1d6b80: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6b84:
    // 0x1d6b84: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6b88:
    // 0x1d6b88: 0x8  jr          $zero
label_1d6b8c:
    if (ctx->pc == 0x1D6B8Cu) {
        goto label_1d6b90;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6b90:
    // 0x1d6b90: 0x0  nop
    // NOP
label_1d6b94:
    // 0x1d6b94: 0x0  nop
    // NOP
label_1d6b98:
    // 0x1d6b98: 0x0  nop
    // NOP
label_1d6b9c:
    // 0x1d6b9c: 0x0  nop
    // NOP
label_1d6ba0:
    // 0x1d6ba0: 0x0  nop
    // NOP
label_1d6ba4:
    // 0x1d6ba4: 0x0  nop
    // NOP
label_1d6ba8:
    // 0x1d6ba8: 0x0  nop
    // NOP
label_1d6bac:
    // 0x1d6bac: 0x0  nop
    // NOP
label_1d6bb0:
    // 0x1d6bb0: 0x0  nop
    // NOP
label_1d6bb4:
    // 0x1d6bb4: 0x0  nop
    // NOP
label_1d6bb8:
    // 0x1d6bb8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6bbc:
    // 0x1d6bbc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6bc0:
    // 0x1d6bc0: 0x0  nop
    // NOP
label_1d6bc4:
    // 0x1d6bc4: 0x0  nop
    // NOP
label_1d6bc8:
    // 0x1d6bc8: 0x0  nop
    // NOP
label_1d6bcc:
    // 0x1d6bcc: 0x0  nop
    // NOP
label_1d6bd0:
    // 0x1d6bd0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6bd4:
    // 0x1d6bd4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6bd8:
    // 0x1d6bd8: 0xffeeeee  jal         func_FFBBBB8
label_1d6bdc:
    if (ctx->pc == 0x1D6BDCu) {
        goto label_1d6be0;
    }
    mgs3_set_u32(ctx, 31, 0x1D6BE0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6be0:
    // 0x1d6be0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6be4:
    // 0x1d6be4: 0x0  nop
    // NOP
label_1d6be8:
    // 0x1d6be8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6bec:
    // 0x1d6bec: 0x0  nop
    // NOP
label_1d6bf0:
    // 0x1d6bf0: 0x0  nop
    // NOP
label_1d6bf4:
    // 0x1d6bf4: 0x0  nop
    // NOP
label_1d6bf8:
    // 0x1d6bf8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6bfc:
    // 0x1d6bfc: 0x0  nop
    // NOP
label_1d6c00:
    // 0x1d6c00: 0x64020000  daddiu      $v0, $zero, 0x0
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)0);
label_1d6c04:
    // 0x1d6c04: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6c08:
    // 0x1d6c08: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6c0c:
    // 0x1d6c0c: 0x0  nop
    // NOP
label_1d6c10:
    // 0x1d6c10: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6c14:
    // 0x1d6c14: 0x80  sll         $zero, $zero, 2
    
label_1d6c18:
    // 0x1d6c18: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6c1c:
    // 0x1d6c1c: 0x0  nop
    // NOP
label_1d6c20:
    // 0x1d6c20: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6c24:
    // 0x1d6c24: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6c28:
    // 0x1d6c28: 0x8  jr          $zero
label_1d6c2c:
    if (ctx->pc == 0x1D6C2Cu) {
        goto label_1d6c30;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6c30:
    // 0x1d6c30: 0x0  nop
    // NOP
label_1d6c34:
    // 0x1d6c34: 0x0  nop
    // NOP
label_1d6c38:
    // 0x1d6c38: 0x0  nop
    // NOP
label_1d6c3c:
    // 0x1d6c3c: 0x0  nop
    // NOP
label_1d6c40:
    // 0x1d6c40: 0x0  nop
    // NOP
label_1d6c44:
    // 0x1d6c44: 0x0  nop
    // NOP
label_1d6c48:
    // 0x1d6c48: 0x0  nop
    // NOP
label_1d6c4c:
    // 0x1d6c4c: 0x0  nop
    // NOP
label_1d6c50:
    // 0x1d6c50: 0x0  nop
    // NOP
label_1d6c54:
    // 0x1d6c54: 0x0  nop
    // NOP
label_1d6c58:
    // 0x1d6c58: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6c5c:
    // 0x1d6c5c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6c60:
    // 0x1d6c60: 0x0  nop
    // NOP
label_1d6c64:
    // 0x1d6c64: 0x0  nop
    // NOP
label_1d6c68:
    // 0x1d6c68: 0x0  nop
    // NOP
label_1d6c6c:
    // 0x1d6c6c: 0x0  nop
    // NOP
label_1d6c70:
    // 0x1d6c70: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6c74:
    // 0x1d6c74: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6c78:
    // 0x1d6c78: 0xffeeeee  jal         func_FFBBBB8
label_1d6c7c:
    if (ctx->pc == 0x1D6C7Cu) {
        goto label_1d6c80;
    }
    mgs3_set_u32(ctx, 31, 0x1D6C80u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6c80:
    // 0x1d6c80: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6c84:
    // 0x1d6c84: 0x0  nop
    // NOP
label_1d6c88:
    // 0x1d6c88: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6c8c:
    // 0x1d6c8c: 0x0  nop
    // NOP
label_1d6c90:
    // 0x1d6c90: 0x0  nop
    // NOP
label_1d6c94:
    // 0x1d6c94: 0x0  nop
    // NOP
label_1d6c98:
    // 0x1d6c98: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6c9c:
    // 0x1d6c9c: 0x0  nop
    // NOP
label_1d6ca0:
    // 0x1d6ca0: 0x64021000  daddiu      $v0, $zero, 0x1000
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)4096);
label_1d6ca4:
    // 0x1d6ca4: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6ca8:
    // 0x1d6ca8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6cac:
    // 0x1d6cac: 0x0  nop
    // NOP
label_1d6cb0:
    // 0x1d6cb0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6cb4:
    // 0x1d6cb4: 0x80  sll         $zero, $zero, 2
    
label_1d6cb8:
    // 0x1d6cb8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6cbc:
    // 0x1d6cbc: 0x0  nop
    // NOP
label_1d6cc0:
    // 0x1d6cc0: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6cc4:
    // 0x1d6cc4: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6cc8:
    // 0x1d6cc8: 0x8  jr          $zero
label_1d6ccc:
    if (ctx->pc == 0x1D6CCCu) {
        goto label_1d6cd0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6cd0:
    // 0x1d6cd0: 0x0  nop
    // NOP
label_1d6cd4:
    // 0x1d6cd4: 0x0  nop
    // NOP
label_1d6cd8:
    // 0x1d6cd8: 0x0  nop
    // NOP
label_1d6cdc:
    // 0x1d6cdc: 0x0  nop
    // NOP
label_1d6ce0:
    // 0x1d6ce0: 0x0  nop
    // NOP
label_1d6ce4:
    // 0x1d6ce4: 0x0  nop
    // NOP
label_1d6ce8:
    // 0x1d6ce8: 0x0  nop
    // NOP
label_1d6cec:
    // 0x1d6cec: 0x0  nop
    // NOP
label_1d6cf0:
    // 0x1d6cf0: 0x0  nop
    // NOP
label_1d6cf4:
    // 0x1d6cf4: 0x0  nop
    // NOP
label_1d6cf8:
    // 0x1d6cf8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6cfc:
    // 0x1d6cfc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6d00:
    // 0x1d6d00: 0x0  nop
    // NOP
label_1d6d04:
    // 0x1d6d04: 0x0  nop
    // NOP
label_1d6d08:
    // 0x1d6d08: 0x0  nop
    // NOP
label_1d6d0c:
    // 0x1d6d0c: 0x0  nop
    // NOP
label_1d6d10:
    // 0x1d6d10: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6d14:
    // 0x1d6d14: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6d18:
    // 0x1d6d18: 0xffeeeee  jal         func_FFBBBB8
label_1d6d1c:
    if (ctx->pc == 0x1D6D1Cu) {
        goto label_1d6d20;
    }
    mgs3_set_u32(ctx, 31, 0x1D6D20u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6d20:
    // 0x1d6d20: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d6d24:
    // 0x1d6d24: 0x0  nop
    // NOP
label_1d6d28:
    // 0x1d6d28: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6d2c:
    // 0x1d6d2c: 0x0  nop
    // NOP
label_1d6d30:
    // 0x1d6d30: 0x0  nop
    // NOP
label_1d6d34:
    // 0x1d6d34: 0x0  nop
    // NOP
label_1d6d38:
    // 0x1d6d38: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6d3c:
    // 0x1d6d3c: 0x0  nop
    // NOP
label_1d6d40:
    // 0x1d6d40: 0x64022000  daddiu      $v0, $zero, 0x2000
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)8192);
label_1d6d44:
    // 0x1d6d44: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6d48:
    // 0x1d6d48: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6d4c:
    // 0x1d6d4c: 0x0  nop
    // NOP
label_1d6d50:
    // 0x1d6d50: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6d54:
    // 0x1d6d54: 0x80  sll         $zero, $zero, 2
    
label_1d6d58:
    // 0x1d6d58: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6d5c:
    // 0x1d6d5c: 0x0  nop
    // NOP
label_1d6d60:
    // 0x1d6d60: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6d64:
    // 0x1d6d64: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6d68:
    // 0x1d6d68: 0x8  jr          $zero
label_1d6d6c:
    if (ctx->pc == 0x1D6D6Cu) {
        goto label_1d6d70;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6d70:
    // 0x1d6d70: 0x0  nop
    // NOP
label_1d6d74:
    // 0x1d6d74: 0x0  nop
    // NOP
label_1d6d78:
    // 0x1d6d78: 0x0  nop
    // NOP
label_1d6d7c:
    // 0x1d6d7c: 0x0  nop
    // NOP
label_1d6d80:
    // 0x1d6d80: 0x0  nop
    // NOP
label_1d6d84:
    // 0x1d6d84: 0x0  nop
    // NOP
label_1d6d88:
    // 0x1d6d88: 0x0  nop
    // NOP
label_1d6d8c:
    // 0x1d6d8c: 0x0  nop
    // NOP
label_1d6d90:
    // 0x1d6d90: 0x0  nop
    // NOP
label_1d6d94:
    // 0x1d6d94: 0x0  nop
    // NOP
label_1d6d98:
    // 0x1d6d98: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6d9c:
    // 0x1d6d9c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6da0:
    // 0x1d6da0: 0x0  nop
    // NOP
label_1d6da4:
    // 0x1d6da4: 0x0  nop
    // NOP
label_1d6da8:
    // 0x1d6da8: 0x0  nop
    // NOP
label_1d6dac:
    // 0x1d6dac: 0x0  nop
    // NOP
label_1d6db0:
    // 0x1d6db0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6db4:
    // 0x1d6db4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6db8:
    // 0x1d6db8: 0xffeeeee  jal         func_FFBBBB8
label_1d6dbc:
    if (ctx->pc == 0x1D6DBCu) {
        goto label_1d6dc0;
    }
    mgs3_set_u32(ctx, 31, 0x1D6DC0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6dc0:
    // 0x1d6dc0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6dc4:
    // 0x1d6dc4: 0x0  nop
    // NOP
label_1d6dc8:
    // 0x1d6dc8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6dcc:
    // 0x1d6dcc: 0x0  nop
    // NOP
label_1d6dd0:
    // 0x1d6dd0: 0x0  nop
    // NOP
label_1d6dd4:
    // 0x1d6dd4: 0x0  nop
    // NOP
label_1d6dd8:
    // 0x1d6dd8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6ddc:
    // 0x1d6ddc: 0x0  nop
    // NOP
label_1d6de0:
    // 0x1d6de0: 0x67120000  daddiu      $s2, $t8, 0x0
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 24) + (s64)(s32)0);
label_1d6de4:
    // 0x1d6de4: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6de8:
    // 0x1d6de8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6dec:
    // 0x1d6dec: 0x0  nop
    // NOP
label_1d6df0:
    // 0x1d6df0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6df4:
    // 0x1d6df4: 0x80  sll         $zero, $zero, 2
    
label_1d6df8:
    // 0x1d6df8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6dfc:
    // 0x1d6dfc: 0x0  nop
    // NOP
label_1d6e00:
    // 0x1d6e00: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6e04:
    // 0x1d6e04: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6e08:
    // 0x1d6e08: 0x8  jr          $zero
label_1d6e0c:
    if (ctx->pc == 0x1D6E0Cu) {
        goto label_1d6e10;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6e10:
    // 0x1d6e10: 0x0  nop
    // NOP
label_1d6e14:
    // 0x1d6e14: 0x0  nop
    // NOP
label_1d6e18:
    // 0x1d6e18: 0x0  nop
    // NOP
label_1d6e1c:
    // 0x1d6e1c: 0x0  nop
    // NOP
label_1d6e20:
    // 0x1d6e20: 0x0  nop
    // NOP
label_1d6e24:
    // 0x1d6e24: 0x0  nop
    // NOP
label_1d6e28:
    // 0x1d6e28: 0x0  nop
    // NOP
label_1d6e2c:
    // 0x1d6e2c: 0x0  nop
    // NOP
label_1d6e30:
    // 0x1d6e30: 0x0  nop
    // NOP
label_1d6e34:
    // 0x1d6e34: 0x0  nop
    // NOP
label_1d6e38:
    // 0x1d6e38: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6e3c:
    // 0x1d6e3c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6e40:
    // 0x1d6e40: 0x0  nop
    // NOP
label_1d6e44:
    // 0x1d6e44: 0x0  nop
    // NOP
label_1d6e48:
    // 0x1d6e48: 0x0  nop
    // NOP
label_1d6e4c:
    // 0x1d6e4c: 0x0  nop
    // NOP
label_1d6e50:
    // 0x1d6e50: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6e54:
    // 0x1d6e54: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6e58:
    // 0x1d6e58: 0xffeeeee  jal         func_FFBBBB8
label_1d6e5c:
    if (ctx->pc == 0x1D6E5Cu) {
        goto label_1d6e60;
    }
    mgs3_set_u32(ctx, 31, 0x1D6E60u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6e60:
    // 0x1d6e60: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6e64:
    // 0x1d6e64: 0x0  nop
    // NOP
label_1d6e68:
    // 0x1d6e68: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6e6c:
    // 0x1d6e6c: 0x0  nop
    // NOP
label_1d6e70:
    // 0x1d6e70: 0x0  nop
    // NOP
label_1d6e74:
    // 0x1d6e74: 0x0  nop
    // NOP
label_1d6e78:
    // 0x1d6e78: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6e7c:
    // 0x1d6e7c: 0x0  nop
    // NOP
label_1d6e80:
    // 0x1d6e80: 0x67121000  daddiu      $s2, $t8, 0x1000
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 24) + (s64)(s32)4096);
label_1d6e84:
    // 0x1d6e84: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6e88:
    // 0x1d6e88: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6e8c:
    // 0x1d6e8c: 0x0  nop
    // NOP
label_1d6e90:
    // 0x1d6e90: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6e94:
    // 0x1d6e94: 0x80  sll         $zero, $zero, 2
    
label_1d6e98:
    // 0x1d6e98: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6e9c:
    // 0x1d6e9c: 0x0  nop
    // NOP
label_1d6ea0:
    // 0x1d6ea0: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6ea4:
    // 0x1d6ea4: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6ea8:
    // 0x1d6ea8: 0x8  jr          $zero
label_1d6eac:
    if (ctx->pc == 0x1D6EACu) {
        goto label_1d6eb0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6eb0:
    // 0x1d6eb0: 0x0  nop
    // NOP
label_1d6eb4:
    // 0x1d6eb4: 0x0  nop
    // NOP
label_1d6eb8:
    // 0x1d6eb8: 0x0  nop
    // NOP
label_1d6ebc:
    // 0x1d6ebc: 0x0  nop
    // NOP
label_1d6ec0:
    // 0x1d6ec0: 0x0  nop
    // NOP
label_1d6ec4:
    // 0x1d6ec4: 0x0  nop
    // NOP
label_1d6ec8:
    // 0x1d6ec8: 0x0  nop
    // NOP
label_1d6ecc:
    // 0x1d6ecc: 0x0  nop
    // NOP
label_1d6ed0:
    // 0x1d6ed0: 0x0  nop
    // NOP
label_1d6ed4:
    // 0x1d6ed4: 0x0  nop
    // NOP
label_1d6ed8:
    // 0x1d6ed8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6edc:
    // 0x1d6edc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6ee0:
    // 0x1d6ee0: 0x0  nop
    // NOP
label_1d6ee4:
    // 0x1d6ee4: 0x0  nop
    // NOP
label_1d6ee8:
    // 0x1d6ee8: 0x0  nop
    // NOP
label_1d6eec:
    // 0x1d6eec: 0x0  nop
    // NOP
label_1d6ef0:
    // 0x1d6ef0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6ef4:
    // 0x1d6ef4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6ef8:
    // 0x1d6ef8: 0xffeeeee  jal         func_FFBBBB8
label_1d6efc:
    if (ctx->pc == 0x1D6EFCu) {
        goto label_1d6f00;
    }
    mgs3_set_u32(ctx, 31, 0x1D6F00u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6f00:
    // 0x1d6f00: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6f04:
    // 0x1d6f04: 0x0  nop
    // NOP
label_1d6f08:
    // 0x1d6f08: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6f0c:
    // 0x1d6f0c: 0x0  nop
    // NOP
label_1d6f10:
    // 0x1d6f10: 0x0  nop
    // NOP
label_1d6f14:
    // 0x1d6f14: 0x0  nop
    // NOP
label_1d6f18:
    // 0x1d6f18: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6f1c:
    // 0x1d6f1c: 0x0  nop
    // NOP
label_1d6f20:
    // 0x1d6f20: 0x67122000  daddiu      $s2, $t8, 0x2000
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 24) + (s64)(s32)8192);
label_1d6f24:
    // 0x1d6f24: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6f28:
    // 0x1d6f28: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6f2c:
    // 0x1d6f2c: 0x0  nop
    // NOP
label_1d6f30:
    // 0x1d6f30: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6f34:
    // 0x1d6f34: 0x80  sll         $zero, $zero, 2
    
label_1d6f38:
    // 0x1d6f38: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6f3c:
    // 0x1d6f3c: 0x0  nop
    // NOP
label_1d6f40:
    // 0x1d6f40: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6f44:
    // 0x1d6f44: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6f48:
    // 0x1d6f48: 0x8  jr          $zero
label_1d6f4c:
    if (ctx->pc == 0x1D6F4Cu) {
        goto label_1d6f50;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6f50:
    // 0x1d6f50: 0x0  nop
    // NOP
label_1d6f54:
    // 0x1d6f54: 0x0  nop
    // NOP
label_1d6f58:
    // 0x1d6f58: 0x0  nop
    // NOP
label_1d6f5c:
    // 0x1d6f5c: 0x0  nop
    // NOP
label_1d6f60:
    // 0x1d6f60: 0x0  nop
    // NOP
label_1d6f64:
    // 0x1d6f64: 0x0  nop
    // NOP
label_1d6f68:
    // 0x1d6f68: 0x0  nop
    // NOP
label_1d6f6c:
    // 0x1d6f6c: 0x0  nop
    // NOP
label_1d6f70:
    // 0x1d6f70: 0x0  nop
    // NOP
label_1d6f74:
    // 0x1d6f74: 0x0  nop
    // NOP
label_1d6f78:
    // 0x1d6f78: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6f7c:
    // 0x1d6f7c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d6f80:
    // 0x1d6f80: 0x0  nop
    // NOP
label_1d6f84:
    // 0x1d6f84: 0x0  nop
    // NOP
label_1d6f88:
    // 0x1d6f88: 0x0  nop
    // NOP
label_1d6f8c:
    // 0x1d6f8c: 0x0  nop
    // NOP
label_1d6f90:
    // 0x1d6f90: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6f94:
    // 0x1d6f94: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d6f98:
    // 0x1d6f98: 0xffeeeee  jal         func_FFBBBB8
label_1d6f9c:
    if (ctx->pc == 0x1D6F9Cu) {
        goto label_1d6fa0;
    }
    mgs3_set_u32(ctx, 31, 0x1D6FA0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d6fa0:
    // 0x1d6fa0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d6fa4:
    // 0x1d6fa4: 0x0  nop
    // NOP
label_1d6fa8:
    // 0x1d6fa8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6fac:
    // 0x1d6fac: 0x0  nop
    // NOP
label_1d6fb0:
    // 0x1d6fb0: 0x0  nop
    // NOP
label_1d6fb4:
    // 0x1d6fb4: 0x0  nop
    // NOP
label_1d6fb8:
    // 0x1d6fb8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d6fbc:
    // 0x1d6fbc: 0x0  nop
    // NOP
label_1d6fc0:
    // 0x1d6fc0: 0x67123000  daddiu      $s2, $t8, 0x3000
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 24) + (s64)(s32)12288);
label_1d6fc4:
    // 0x1d6fc4: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d6fc8:
    // 0x1d6fc8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6fcc:
    // 0x1d6fcc: 0x0  nop
    // NOP
label_1d6fd0:
    // 0x1d6fd0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d6fd4:
    // 0x1d6fd4: 0x80  sll         $zero, $zero, 2
    
label_1d6fd8:
    // 0x1d6fd8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d6fdc:
    // 0x1d6fdc: 0x0  nop
    // NOP
label_1d6fe0:
    // 0x1d6fe0: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d6fe4:
    // 0x1d6fe4: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d6fe8:
    // 0x1d6fe8: 0x8  jr          $zero
label_1d6fec:
    if (ctx->pc == 0x1D6FECu) {
        goto label_1d6ff0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d6ff0:
    // 0x1d6ff0: 0x0  nop
    // NOP
label_1d6ff4:
    // 0x1d6ff4: 0x0  nop
    // NOP
label_1d6ff8:
    // 0x1d6ff8: 0x0  nop
    // NOP
label_1d6ffc:
    // 0x1d6ffc: 0x0  nop
    // NOP
label_1d7000:
    // 0x1d7000: 0x0  nop
    // NOP
label_1d7004:
    // 0x1d7004: 0x0  nop
    // NOP
label_1d7008:
    // 0x1d7008: 0x0  nop
    // NOP
label_1d700c:
    // 0x1d700c: 0x0  nop
    // NOP
label_1d7010:
    // 0x1d7010: 0x0  nop
    // NOP
label_1d7014:
    // 0x1d7014: 0x0  nop
    // NOP
label_1d7018:
    // 0x1d7018: 0x0  nop
    // NOP
label_1d701c:
    // 0x1d701c: 0x0  nop
    // NOP
label_1d7020:
    // 0x1d7020: 0x0  nop
    // NOP
label_1d7024:
    // 0x1d7024: 0x0  nop
    // NOP
label_1d7028:
    // 0x1d7028: 0x0  nop
    // NOP
label_1d702c:
    // 0x1d702c: 0x0  nop
    // NOP
label_1d7030:
    // 0x1d7030: 0x0  nop
    // NOP
label_1d7034:
    // 0x1d7034: 0x0  nop
    // NOP
label_1d7038:
    // 0x1d7038: 0x0  nop
    // NOP
label_1d703c:
    // 0x1d703c: 0x0  nop
    // NOP
label_1d7040:
    // 0x1d7040: 0x0  nop
    // NOP
label_1d7044:
    // 0x1d7044: 0x0  nop
    // NOP
label_1d7048:
    // 0x1d7048: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d704c:
    // 0x1d704c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7050:
    // 0x1d7050: 0x0  nop
    // NOP
label_1d7054:
    // 0x1d7054: 0x0  nop
    // NOP
label_1d7058:
    // 0x1d7058: 0x0  nop
    // NOP
label_1d705c:
    // 0x1d705c: 0x0  nop
    // NOP
label_1d7060:
    // 0x1d7060: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7064:
    // 0x1d7064: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d7068:
    // 0x1d7068: 0xfffeeee  jal         func_FFFBBB8
label_1d706c:
    if (ctx->pc == 0x1D706Cu) {
        goto label_1d7070;
    }
    mgs3_set_u32(ctx, 31, 0x1D7070u);
    mgs3_call_addr(ctx, 0xFFFBBB8u);
label_1d7070:
    // 0x1d7070: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7074:
    // 0x1d7074: 0x0  nop
    // NOP
label_1d7078:
    // 0x1d7078: 0x8  jr          $zero
label_1d707c:
    if (ctx->pc == 0x1D707Cu) {
        goto label_1d7080;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d7080:
    // 0x1d7080: 0x0  nop
    // NOP
label_1d7084:
    // 0x1d7084: 0x0  nop
    // NOP
label_1d7088:
    // 0x1d7088: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d708c:
    // 0x1d708c: 0x0  nop
    // NOP
label_1d7090:
    // 0x1d7090: 0x20212e00  addi        $at, $at, 0x2E00
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 1), (s32)11776, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 1, (s32)tmp); }
label_1d7094:
    // 0x1d7094: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d7098:
    // 0x1d7098: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d709c:
    // 0x1d709c: 0x0  nop
    // NOP
label_1d70a0:
    // 0x1d70a0: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d70a4:
    // 0x1d70a4: 0x0  nop
    // NOP
label_1d70a8:
    // 0x1d70a8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d70ac:
    // 0x1d70ac: 0x0  nop
    // NOP
label_1d70b0:
    // 0x1d70b0: 0x0  nop
    // NOP
label_1d70b4:
    // 0x1d70b4: 0x0  nop
    // NOP
label_1d70b8:
    // 0x1d70b8: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d70bc:
    // 0x1d70bc: 0x0  nop
    // NOP
label_1d70c0:
    // 0x1d70c0: 0x0  nop
    // NOP
label_1d70c4:
    // 0x1d70c4: 0x0  nop
    // NOP
label_1d70c8:
    // 0x1d70c8: 0x0  nop
    // NOP
label_1d70cc:
    // 0x1d70cc: 0x0  nop
    // NOP
label_1d70d0:
    // 0x1d70d0: 0x0  nop
    // NOP
label_1d70d4:
    // 0x1d70d4: 0x0  nop
    // NOP
label_1d70d8:
    // 0x1d70d8: 0x0  nop
    // NOP
label_1d70dc:
    // 0x1d70dc: 0x0  nop
    // NOP
label_1d70e0:
    // 0x1d70e0: 0x0  nop
    // NOP
label_1d70e4:
    // 0x1d70e4: 0x0  nop
    // NOP
label_1d70e8:
    // 0x1d70e8: 0x0  nop
    // NOP
label_1d70ec:
    // 0x1d70ec: 0x0  nop
    // NOP
label_1d70f0:
    // 0x1d70f0: 0x0  nop
    // NOP
label_1d70f4:
    // 0x1d70f4: 0x0  nop
    // NOP
label_1d70f8:
    // 0x1d70f8: 0x0  nop
    // NOP
label_1d70fc:
    // 0x1d70fc: 0x0  nop
    // NOP
label_1d7100:
    // 0x1d7100: 0x0  nop
    // NOP
label_1d7104:
    // 0x1d7104: 0x0  nop
    // NOP
label_1d7108:
    // 0x1d7108: 0x0  nop
    // NOP
label_1d710c:
    // 0x1d710c: 0x0  nop
    // NOP
label_1d7110:
    // 0x1d7110: 0x0  nop
    // NOP
label_1d7114:
    // 0x1d7114: 0x0  nop
    // NOP
label_1d7118:
    // 0x1d7118: 0x0  nop
    // NOP
label_1d711c:
    // 0x1d711c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7120:
    // 0x1d7120: 0x0  nop
    // NOP
label_1d7124:
    // 0x1d7124: 0x0  nop
    // NOP
label_1d7128:
    // 0x1d7128: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d712c:
    // 0x1d712c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7130:
    // 0x1d7130: 0x0  nop
    // NOP
label_1d7134:
    // 0x1d7134: 0x0  nop
    // NOP
label_1d7138:
    // 0x1d7138: 0x0  nop
    // NOP
label_1d713c:
    // 0x1d713c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7140:
    // 0x1d7140: 0x0  nop
    // NOP
label_1d7144:
    // 0x1d7144: 0x0  nop
    // NOP
label_1d7148:
    // 0x1d7148: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d714c:
    // 0x1d714c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7150:
    // 0x1d7150: 0x0  nop
    // NOP
label_1d7154:
    // 0x1d7154: 0x0  nop
    // NOP
label_1d7158:
    // 0x1d7158: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d715c:
    // 0x1d715c: 0x0  nop
    // NOP
label_1d7160:
    // 0x1d7160: 0x0  nop
    // NOP
label_1d7164:
    // 0x1d7164: 0x0  nop
    // NOP
label_1d7168:
    // 0x1d7168: 0x0  nop
    // NOP
label_1d716c:
    // 0x1d716c: 0x0  nop
    // NOP
label_1d7170:
    // 0x1d7170: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7174:
    // 0x1d7174: 0x42480000  .word       0x42480000                   # INVALID     $s2, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7178:
    // 0x1d7178: 0x49a00000  .word       0x49A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1d717c:
    // 0x1d717c: 0x0  nop
    // NOP
label_1d7180:
    // 0x1d7180: 0x0  nop
    // NOP
label_1d7184:
    // 0x1d7184: 0x0  nop
    // NOP
label_1d7188:
    // 0x1d7188: 0x0  nop
    // NOP
label_1d718c:
    // 0x1d718c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7190:
    // 0x1d7190: 0x0  nop
    // NOP
label_1d7194:
    // 0x1d7194: 0x0  nop
    // NOP
label_1d7198:
    // 0x1d7198: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d719c:
    // 0x1d719c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d71a0:
    // 0x1d71a0: 0x0  nop
    // NOP
label_1d71a4:
    // 0x1d71a4: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d71a8:
    // 0x1d71a8: 0x0  nop
    // NOP
label_1d71ac:
    // 0x1d71ac: 0x0  nop
    // NOP
label_1d71b0:
    // 0x1d71b0: 0x0  nop
    // NOP
label_1d71b4:
    // 0x1d71b4: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d71b8:
    // 0x1d71b8: 0x0  nop
    // NOP
label_1d71bc:
    // 0x1d71bc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d71c0:
    // 0x1d71c0: 0x3f3d70a4  .word       0x3F3D70A4                   # lui         $sp, 0x70A4 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 29, (s32)((u32)28836 << 16));
label_1d71c4:
    // 0x1d71c4: 0x0  nop
    // NOP
label_1d71c8:
    // 0x1d71c8: 0x0  nop
    // NOP
label_1d71cc:
    // 0x1d71cc: 0x0  nop
    // NOP
label_1d71d0:
    // 0x1d71d0: 0xbf3d70a4  cache       0x1D, 0x70A4($t9)
    // CACHE instruction (ignored)
label_1d71d4:
    // 0x1d71d4: 0x0  nop
    // NOP
label_1d71d8:
    // 0x1d71d8: 0x0  nop
    // NOP
label_1d71dc:
    // 0x1d71dc: 0x0  nop
    // NOP
label_1d71e0:
    // 0x1d71e0: 0x3f3d70a4  .word       0x3F3D70A4                   # lui         $sp, 0x70A4 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 29, (s32)((u32)28836 << 16));
label_1d71e4:
    // 0x1d71e4: 0x0  nop
    // NOP
label_1d71e8:
    // 0x1d71e8: 0x0  nop
    // NOP
label_1d71ec:
    // 0x1d71ec: 0x0  nop
    // NOP
label_1d71f0:
    // 0x1d71f0: 0x0  nop
    // NOP
label_1d71f4:
    // 0x1d71f4: 0x0  nop
    // NOP
label_1d71f8:
    // 0x1d71f8: 0x0  nop
    // NOP
label_1d71fc:
    // 0x1d71fc: 0x0  nop
    // NOP
label_1d7200:
    // 0x1d7200: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7204:
    // 0x1d7204: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7208:
    // 0x1d7208: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d720c:
    // 0x1d720c: 0x0  nop
    // NOP
label_1d7210:
    // 0x1d7210: 0x0  nop
    // NOP
label_1d7214:
    // 0x1d7214: 0x0  nop
    // NOP
label_1d7218:
    // 0x1d7218: 0x0  nop
    // NOP
label_1d721c:
    // 0x1d721c: 0x0  nop
    // NOP
label_1d7220:
    // 0x1d7220: 0x0  nop
    // NOP
label_1d7224:
    // 0x1d7224: 0x0  nop
    // NOP
label_1d7228:
    // 0x1d7228: 0x0  nop
    // NOP
label_1d722c:
    // 0x1d722c: 0x0  nop
    // NOP
label_1d7230:
    // 0x1d7230: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7234:
    // 0x1d7234: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7238:
    // 0x1d7238: 0x42800000  .word       0x42800000                   # INVALID     $s4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d723c:
    // 0x1d723c: 0x0  nop
    // NOP
label_1d7240:
    // 0x1d7240: 0x0  nop
    // NOP
label_1d7244:
    // 0x1d7244: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d7248:
    // 0x1d7248: 0x0  nop
    // NOP
label_1d724c:
    // 0x1d724c: 0x0  nop
    // NOP
label_1d7250:
    // 0x1d7250: 0x0  nop
    // NOP
label_1d7254:
    // 0x1d7254: 0x0  nop
    // NOP
label_1d7258:
    // 0x1d7258: 0x0  nop
    // NOP
label_1d725c:
    // 0x1d725c: 0x0  nop
    // NOP
label_1d7260:
    // 0x1d7260: 0x0  nop
    // NOP
label_1d7264:
    // 0x1d7264: 0x0  nop
    // NOP
label_1d7268:
    // 0x1d7268: 0x0  nop
    // NOP
label_1d726c:
    // 0x1d726c: 0x0  nop
    // NOP
label_1d7270:
    // 0x1d7270: 0x4cbebc1f  .word       0x4CBEBC1F                   # INVALID     $a1, $fp, -0x43E1 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d7274:
    // 0x1d7274: 0x4cbebc1f  .word       0x4CBEBC1F                   # INVALID     $a1, $fp, -0x43E1 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d7278:
    // 0x1d7278: 0x4cbebc1f  .word       0x4CBEBC1F                   # INVALID     $a1, $fp, -0x43E1 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d727c:
    // 0x1d727c: 0x0  nop
    // NOP
label_1d7280:
    // 0x1d7280: 0xccbebc1f  pref        0x1E, -0x43E1($a1)
    // PREF instruction (ignored)
label_1d7284:
    // 0x1d7284: 0xccbebc1f  pref        0x1E, -0x43E1($a1)
    // PREF instruction (ignored)
label_1d7288:
    // 0x1d7288: 0xccbebc1f  pref        0x1E, -0x43E1($a1)
    // PREF instruction (ignored)
label_1d728c:
    // 0x1d728c: 0x0  nop
    // NOP
label_1d7290:
    // 0x1d7290: 0xccbebc20  pref        0x1E, -0x43E0($a1)
    // PREF instruction (ignored)
label_1d7294:
    // 0x1d7294: 0xccbebc20  pref        0x1E, -0x43E0($a1)
    // PREF instruction (ignored)
label_1d7298:
    // 0x1d7298: 0xccbebc20  pref        0x1E, -0x43E0($a1)
    // PREF instruction (ignored)
label_1d729c:
    // 0x1d729c: 0x0  nop
    // NOP
label_1d72a0:
    // 0x1d72a0: 0x4cbebc20  .word       0x4CBEBC20                   # INVALID     $a1, $fp, -0x43E0 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d72a4:
    // 0x1d72a4: 0x4cbebc20  .word       0x4CBEBC20                   # INVALID     $a1, $fp, -0x43E0 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d72a8:
    // 0x1d72a8: 0x4cbebc20  .word       0x4CBEBC20                   # INVALID     $a1, $fp, -0x43E0 # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1d72ac:
    // 0x1d72ac: 0x0  nop
    // NOP
label_1d72b0:
    // 0x1d72b0: 0x0  nop
    // NOP
label_1d72b4:
    // 0x1d72b4: 0x0  nop
    // NOP
label_1d72b8:
    // 0x1d72b8: 0x132268  .word       0x00132268                   # mfsa        $a0 # 00130240 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 4, ctx->sa);
label_1d72bc:
    // 0x1d72bc: 0x132278  dsll        $a0, $s3, 9
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 19) << 9);
label_1d72c0:
    // 0x1d72c0: 0x132340  sll         $a0, $s3, 13
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 19), 13));
label_1d72c4:
    // 0x1d72c4: 0x132418  .word       0x00132418                   # mult        $a0, $zero, $s3 # 00000400 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 19); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 4, (s32)result); }
label_1d72c8:
    // 0x1d72c8: 0x132560  .word       0x00132560                   # add         $a0, $zero, $s3 # 00000540 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 19);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 4, (s32)result);     } }
label_1d72cc:
    // 0x1d72cc: 0x132610  .word       0x00132610                   # mfhi        $a0 # 00130600 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 4, ctx->hi);
label_1d72d0:
    // 0x1d72d0: 0x1326e0  .word       0x001326E0                   # add         $a0, $zero, $s3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 19);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 4, (s32)result);     } }
label_1d72d4:
    // 0x1d72d4: 0x132868  .word       0x00132868                   # mfsa        $a1 # 00130040 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 5, ctx->sa);
label_1d72d8:
    // 0x1d72d8: 0x132998  .word       0x00132998                   # mult        $a1, $zero, $s3 # 00000180 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 19); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 5, (s32)result); }
label_1d72dc:
    // 0x1d72dc: 0x132af0  tge         $zero, $s3, 171
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d72e0:
    // 0x1d72e0: 0x132c58  .word       0x00132C58                   # mult        $a1, $zero, $s3 # 00000440 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 19); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 5, (s32)result); }
label_1d72e4:
    // 0x1d72e4: 0x132da8  .word       0x00132DA8                   # mfsa        $a1 # 00130580 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 5, ctx->sa);
label_1d72e8:
    // 0x1d72e8: 0x132eb0  tge         $zero, $s3, 186
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d72ec:
    // 0x1d72ec: 0x132f38  dsll        $a1, $s3, 28
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 19) << 28);
label_1d72f0:
    // 0x1d72f0: 0x132fb0  tge         $zero, $s3, 190
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d72f4:
    // 0x1d72f4: 0x133090  .word       0x00133090                   # mfhi        $a2 # 00130080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 6, ctx->hi);
label_1d72f8:
    // 0x1d72f8: 0x1331d8  .word       0x001331D8                   # mult        $a2, $zero, $s3 # 000001C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 19); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 6, (s32)result); }
label_1d72fc:
    // 0x1d72fc: 0x133260  .word       0x00133260                   # add         $a2, $zero, $s3 # 00000240 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 19);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 6, (s32)result);     } }
label_1d7300:
    // 0x1d7300: 0x133378  dsll        $a2, $s3, 13
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 19) << 13);
label_1d7304:
    // 0x1d7304: 0x133410  .word       0x00133410                   # mfhi        $a2 # 00130400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 6, ctx->hi);
label_1d7308:
    // 0x1d7308: 0x133530  tge         $zero, $s3, 212
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d730c:
    // 0x1d730c: 0x1335b8  dsll        $a2, $s3, 22
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 19) << 22);
label_1d7310:
    // 0x1d7310: 0x1337f0  tge         $zero, $s3, 223
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d7314:
    // 0x1d7314: 0x133880  sll         $a3, $s3, 2
    mgs3_set_s32(ctx, 7, (s32)SLL32(mgs3_get_u32(ctx, 19), 2));
label_1d7318:
    // 0x1d7318: 0x133968  .word       0x00133968                   # mfsa        $a3 # 00130140 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 7, ctx->sa);
label_1d731c:
    // 0x1d731c: 0x133a00  sll         $a3, $s3, 8
    mgs3_set_s32(ctx, 7, (s32)SLL32(mgs3_get_u32(ctx, 19), 8));
label_1d7320:
    // 0x1d7320: 0x133a38  dsll        $a3, $s3, 8
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 19) << 8);
label_1d7324:
    // 0x1d7324: 0x133a40  sll         $a3, $s3, 9
    mgs3_set_s32(ctx, 7, (s32)SLL32(mgs3_get_u32(ctx, 19), 9));
label_1d7328:
    // 0x1d7328: 0x133a70  tge         $zero, $s3, 233
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 19)) { /* runtime call */ }
label_1d732c:
    // 0x1d732c: 0x133a90  .word       0x00133A90                   # mfhi        $a3 # 00130280 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 7, ctx->hi);
label_1d7330:
    // 0x1d7330: 0x0  nop
    // NOP
label_1d7334:
    // 0x1d7334: 0x0  nop
    // NOP
label_1d7338:
    // 0x1d7338: 0x0  nop
    // NOP
label_1d733c:
    // 0x1d733c: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d7340:
    // 0x1d7340: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7344:
    // 0x1d7344: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7348:
    // 0x1d7348: 0x4b800000  vaddx.xy    $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d734c:
    // 0x1d734c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7350:
    // 0x1d7350: 0x0  nop
    // NOP
label_1d7354:
    // 0x1d7354: 0x0  nop
    // NOP
label_1d7358:
    // 0x1d7358: 0x0  nop
    // NOP
label_1d735c:
    // 0x1d735c: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7360:
    // 0x1d7360: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7364:
    // 0x1d7364: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7368:
    // 0x1d7368: 0x0  nop
    // NOP
label_1d736c:
    // 0x1d736c: 0x3f4ccccd  .word       0x3F4CCCCD                   # lui         $t4, 0xCCCD # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 12, (s32)((u32)52429 << 16));
label_1d7370:
    // 0x1d7370: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7374:
    // 0x1d7374: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7378:
    // 0x1d7378: 0x4affe000  vaddx.yzw   $vf0, $vf28, $vf31x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[28], vu0_shuffle(ctx->vf[31], ctx->vf[31], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, 0); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d737c:
    // 0x1d737c: 0x0  nop
    // NOP
label_1d7380:
    // 0x1d7380: 0x45000000  bc1f        . + 4 + (0x0 << 2)
label_1d7384:
    if (ctx->pc == 0x1D7384u) {
        // 0x1d7384: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        goto label_1d7388;
    }
    {
        const int branch_taken_0x1d7380 = (!(ctx->fcr31 & 0x800000));
        // 0x1d7384: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        if (branch_taken_0x1d7380) {
            goto label_1d7384;
        }
    }
label_1d7388:
    // 0x1d7388: 0x4b000000  vaddx.x     $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d738c:
    // 0x1d738c: 0x0  nop
    // NOP
label_1d7390:
    // 0x1d7390: 0x0  nop
    // NOP
label_1d7394:
    // 0x1d7394: 0x0  nop
    // NOP
label_1d7398:
    // 0x1d7398: 0x0  nop
    // NOP
label_1d739c:
    // 0x1d739c: 0x0  nop
    // NOP
label_1d73a0:
    // 0x1d73a0: 0x0  nop
    // NOP
label_1d73a4:
    // 0x1d73a4: 0x0  nop
    // NOP
label_1d73a8:
    // 0x1d73a8: 0x0  nop
    // NOP
label_1d73ac:
    // 0x1d73ac: 0x0  nop
    // NOP
label_1d73b0:
    // 0x1d73b0: 0x0  nop
    // NOP
label_1d73b4:
    // 0x1d73b4: 0x0  nop
    // NOP
label_1d73b8:
    // 0x1d73b8: 0x0  nop
    // NOP
label_1d73bc:
    // 0x1d73bc: 0x0  nop
    // NOP
label_1d73c0:
    // 0x1d73c0: 0x0  nop
    // NOP
label_1d73c4:
    // 0x1d73c4: 0x0  nop
    // NOP
label_1d73c8:
    // 0x1d73c8: 0x0  nop
    // NOP
label_1d73cc:
    // 0x1d73cc: 0x0  nop
    // NOP
label_1d73d0:
    // 0x1d73d0: 0x0  nop
    // NOP
label_1d73d4:
    // 0x1d73d4: 0x0  nop
    // NOP
label_1d73d8:
    // 0x1d73d8: 0x0  nop
    // NOP
label_1d73dc:
    // 0x1d73dc: 0x0  nop
    // NOP
label_1d73e0:
    // 0x1d73e0: 0x0  nop
    // NOP
label_1d73e4:
    // 0x1d73e4: 0x0  nop
    // NOP
label_1d73e8:
    // 0x1d73e8: 0x0  nop
    // NOP
label_1d73ec:
    // 0x1d73ec: 0x0  nop
    // NOP
label_1d73f0:
    // 0x1d73f0: 0x0  nop
    // NOP
label_1d73f4:
    // 0x1d73f4: 0x0  nop
    // NOP
label_1d73f8:
    // 0x1d73f8: 0x0  nop
    // NOP
label_1d73fc:
    // 0x1d73fc: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d7400:
    // 0x1d7400: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7404:
    // 0x1d7404: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7408:
    // 0x1d7408: 0x4b800000  vaddx.xy    $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d740c:
    // 0x1d740c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7410:
    // 0x1d7410: 0x0  nop
    // NOP
label_1d7414:
    // 0x1d7414: 0x0  nop
    // NOP
label_1d7418:
    // 0x1d7418: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d741c:
    // 0x1d741c: 0x0  nop
    // NOP
label_1d7420:
    // 0x1d7420: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7424:
    // 0x1d7424: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7428:
    // 0x1d7428: 0x0  nop
    // NOP
label_1d742c:
    // 0x1d742c: 0x3f4ccccd  .word       0x3F4CCCCD                   # lui         $t4, 0xCCCD # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 12, (s32)((u32)52429 << 16));
label_1d7430:
    // 0x1d7430: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7434:
    // 0x1d7434: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7438:
    // 0x1d7438: 0x4affe000  vaddx.yzw   $vf0, $vf28, $vf31x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[28], vu0_shuffle(ctx->vf[31], ctx->vf[31], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, 0); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d743c:
    // 0x1d743c: 0x0  nop
    // NOP
label_1d7440:
    // 0x1d7440: 0x45000000  bc1f        . + 4 + (0x0 << 2)
label_1d7444:
    if (ctx->pc == 0x1D7444u) {
        // 0x1d7444: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        goto label_1d7448;
    }
    {
        const int branch_taken_0x1d7440 = (!(ctx->fcr31 & 0x800000));
        // 0x1d7444: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        if (branch_taken_0x1d7440) {
            goto label_1d7444;
        }
    }
label_1d7448:
    // 0x1d7448: 0x4b000000  vaddx.x     $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d744c:
    // 0x1d744c: 0x0  nop
    // NOP
label_1d7450:
    // 0x1d7450: 0x0  nop
    // NOP
label_1d7454:
    // 0x1d7454: 0x0  nop
    // NOP
label_1d7458:
    // 0x1d7458: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d745c:
    // 0x1d745c: 0x0  nop
    // NOP
label_1d7460:
    // 0x1d7460: 0x0  nop
    // NOP
label_1d7464:
    // 0x1d7464: 0x0  nop
    // NOP
label_1d7468:
    // 0x1d7468: 0x0  nop
    // NOP
label_1d746c:
    // 0x1d746c: 0x0  nop
    // NOP
label_1d7470:
    // 0x1d7470: 0x0  nop
    // NOP
label_1d7474:
    // 0x1d7474: 0x0  nop
    // NOP
label_1d7478:
    // 0x1d7478: 0x0  nop
    // NOP
label_1d747c:
    // 0x1d747c: 0x0  nop
    // NOP
label_1d7480:
    // 0x1d7480: 0x0  nop
    // NOP
label_1d7484:
    // 0x1d7484: 0x0  nop
    // NOP
label_1d7488:
    // 0x1d7488: 0x0  nop
    // NOP
label_1d748c:
    // 0x1d748c: 0x0  nop
    // NOP
label_1d7490:
    // 0x1d7490: 0x0  nop
    // NOP
label_1d7494:
    // 0x1d7494: 0x0  nop
    // NOP
label_1d7498:
    // 0x1d7498: 0x0  nop
    // NOP
label_1d749c:
    // 0x1d749c: 0x0  nop
    // NOP
label_1d74a0:
    // 0x1d74a0: 0x0  nop
    // NOP
label_1d74a4:
    // 0x1d74a4: 0x0  nop
    // NOP
label_1d74a8:
    // 0x1d74a8: 0x0  nop
    // NOP
label_1d74ac:
    // 0x1d74ac: 0x0  nop
    // NOP
label_1d74b0:
    // 0x1d74b0: 0x1e06e0  .word       0x001E06E0                   # add         $zero, $zero, $fp # 000006C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 30);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d74b4:
    // 0x1d74b4: 0x1e27c0  sll         $a0, $fp, 31
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 30), 31));
label_1d74b8:
    // 0x1d74b8: 0x1e06e0  .word       0x001E06E0                   # add         $zero, $zero, $fp # 000006C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 30);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d74bc:
    // 0x1d74bc: 0x0  nop
    // NOP
label_1d74c0:
    // 0x1d74c0: 0x7fffffff  sq          $ra, -0x1($ra)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_vec(ctx, 31));
label_1d74c4:
    // 0x1d74c4: 0x7fffffff  sq          $ra, -0x1($ra)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_vec(ctx, 31));
label_1d74c8:
    // 0x1d74c8: 0x7fffffff  sq          $ra, -0x1($ra)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_vec(ctx, 31));
label_1d74cc:
    // 0x1d74cc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d74d0:
    // 0x1d74d0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d74d4:
    // 0x1d74d4: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d74d8:
    // 0x1d74d8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d74dc:
    // 0x1d74dc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d74e0:
    // 0x1d74e0: 0x3e800000  .word       0x3E800000                   # lui         $zero, 0x0 # 02800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d74e4:
    // 0x1d74e4: 0x0  nop
    // NOP
label_1d74e8:
    // 0x1d74e8: 0x0  nop
    // NOP
label_1d74ec:
    // 0x1d74ec: 0x0  nop
    // NOP
label_1d74f0:
    // 0x1d74f0: 0x0  nop
    // NOP
label_1d74f4:
    // 0x1d74f4: 0x0  nop
    // NOP
label_1d74f8:
    // 0x1d74f8: 0x0  nop
    // NOP
label_1d74fc:
    // 0x1d74fc: 0x0  nop
    // NOP
label_1d7500:
    // 0x1d7500: 0x0  nop
    // NOP
label_1d7504:
    // 0x1d7504: 0x0  nop
    // NOP
label_1d7508:
    // 0x1d7508: 0x0  nop
    // NOP
label_1d750c:
    // 0x1d750c: 0x0  nop
    // NOP
label_1d7510:
    // 0x1d7510: 0x0  nop
    // NOP
label_1d7514:
    // 0x1d7514: 0x0  nop
    // NOP
label_1d7518:
    // 0x1d7518: 0x0  nop
    // NOP
label_1d751c:
    // 0x1d751c: 0x0  nop
    // NOP
label_1d7520:
    // 0x1d7520: 0x0  nop
    // NOP
label_1d7524:
    // 0x1d7524: 0x0  nop
    // NOP
label_1d7528:
    // 0x1d7528: 0x0  nop
    // NOP
label_1d752c:
    // 0x1d752c: 0x0  nop
    // NOP
label_1d7530:
    // 0x1d7530: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7534:
    // 0x1d7534: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7538:
    // 0x1d7538: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d753c:
    // 0x1d753c: 0x0  nop
    // NOP
label_1d7540:
    // 0x1d7540: 0x0  nop
    // NOP
label_1d7544:
    // 0x1d7544: 0x0  nop
    // NOP
label_1d7548:
    // 0x1d7548: 0x0  nop
    // NOP
label_1d754c:
    // 0x1d754c: 0x0  nop
    // NOP
label_1d7550:
    // 0x1d7550: 0x0  nop
    // NOP
label_1d7554:
    // 0x1d7554: 0x0  nop
    // NOP
label_1d7558:
    // 0x1d7558: 0x0  nop
    // NOP
label_1d755c:
    // 0x1d755c: 0x0  nop
    // NOP
label_1d7560:
    // 0x1d7560: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7564:
    // 0x1d7564: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7568:
    // 0x1d7568: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d756c:
    // 0x1d756c: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7570:
    // 0x1d7570: 0x0  nop
    // NOP
label_1d7574:
    // 0x1d7574: 0x0  nop
    // NOP
label_1d7578:
    // 0x1d7578: 0x0  nop
    // NOP
label_1d757c:
    // 0x1d757c: 0x0  nop
    // NOP
label_1d7580:
    // 0x1d7580: 0x0  nop
    // NOP
label_1d7584:
    // 0x1d7584: 0x0  nop
    // NOP
label_1d7588:
    // 0x1d7588: 0x0  nop
    // NOP
label_1d758c:
    // 0x1d758c: 0x0  nop
    // NOP
label_1d7590:
    // 0x1d7590: 0x0  nop
    // NOP
label_1d7594:
    // 0x1d7594: 0x0  nop
    // NOP
label_1d7598:
    // 0x1d7598: 0x0  nop
    // NOP
label_1d759c:
    // 0x1d759c: 0x0  nop
    // NOP
label_1d75a0:
    // 0x1d75a0: 0x0  nop
    // NOP
label_1d75a4:
    // 0x1d75a4: 0x0  nop
    // NOP
label_1d75a8:
    // 0x1d75a8: 0x0  nop
    // NOP
label_1d75ac:
    // 0x1d75ac: 0x0  nop
    // NOP
label_1d75b0:
    // 0x1d75b0: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75b4:
    // 0x1d75b4: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75b8:
    // 0x1d75b8: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75bc:
    // 0x1d75bc: 0x0  nop
    // NOP
label_1d75c0:
    // 0x1d75c0: 0x0  nop
    // NOP
label_1d75c4:
    // 0x1d75c4: 0x0  nop
    // NOP
label_1d75c8:
    // 0x1d75c8: 0x0  nop
    // NOP
label_1d75cc:
    // 0x1d75cc: 0x0  nop
    // NOP
label_1d75d0:
    // 0x1d75d0: 0x0  nop
    // NOP
label_1d75d4:
    // 0x1d75d4: 0x0  nop
    // NOP
label_1d75d8:
    // 0x1d75d8: 0x0  nop
    // NOP
label_1d75dc:
    // 0x1d75dc: 0x0  nop
    // NOP
label_1d75e0:
    // 0x1d75e0: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75e4:
    // 0x1d75e4: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75e8:
    // 0x1d75e8: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75ec:
    // 0x1d75ec: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d75f0:
    // 0x1d75f0: 0x0  nop
    // NOP
label_1d75f4:
    // 0x1d75f4: 0x0  nop
    // NOP
label_1d75f8:
    // 0x1d75f8: 0x0  nop
    // NOP
label_1d75fc:
    // 0x1d75fc: 0x0  nop
    // NOP
label_1d7600:
    // 0x1d7600: 0x0  nop
    // NOP
label_1d7604:
    // 0x1d7604: 0x0  nop
    // NOP
label_1d7608:
    // 0x1d7608: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d760c:
    // 0x1d760c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7610:
    // 0x1d7610: 0x0  nop
    // NOP
label_1d7614:
    // 0x1d7614: 0x0  nop
    // NOP
label_1d7618:
    // 0x1d7618: 0x0  nop
    // NOP
label_1d761c:
    // 0x1d761c: 0x0  nop
    // NOP
label_1d7620:
    // 0x1d7620: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7624:
    // 0x1d7624: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d7628:
    // 0x1d7628: 0xfffeeee  jal         func_FFFBBB8
label_1d762c:
    if (ctx->pc == 0x1D762Cu) {
        goto label_1d7630;
    }
    mgs3_set_u32(ctx, 31, 0x1D7630u);
    mgs3_call_addr(ctx, 0xFFFBBB8u);
label_1d7630:
    // 0x1d7630: 0x13f801a  div         $s0, $t1, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d7634:
    // 0x1d7634: 0x3f4  teq         $zero, $zero, 15
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d7638:
    // 0x1d7638: 0x8  jr          $zero
label_1d763c:
    if (ctx->pc == 0x1D763Cu) {
        goto label_1d7640;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d7640:
    // 0x1d7640: 0x0  nop
    // NOP
label_1d7644:
    // 0x1d7644: 0x0  nop
    // NOP
label_1d7648:
    // 0x1d7648: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d764c:
    // 0x1d764c: 0x0  nop
    // NOP
label_1d7650:
    // 0x1d7650: 0x20022800  addi        $v0, $zero, 0x2800
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 0), (s32)10240, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 2, (s32)tmp); }
label_1d7654:
    // 0x1d7654: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7658:
    // 0x1d7658: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d765c:
    // 0x1d765c: 0x0  nop
    // NOP
label_1d7660:
    // 0x1d7660: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7664:
    // 0x1d7664: 0x0  nop
    // NOP
label_1d7668:
    // 0x1d7668: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d766c:
    // 0x1d766c: 0x0  nop
    // NOP
label_1d7670:
    // 0x1d7670: 0x0  nop
    // NOP
label_1d7674:
    // 0x1d7674: 0x0  nop
    // NOP
label_1d7678:
    // 0x1d7678: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d767c:
    // 0x1d767c: 0x0  nop
    // NOP
label_1d7680:
    // 0x1d7680: 0x0  nop
    // NOP
label_1d7684:
    // 0x1d7684: 0x0  nop
    // NOP
label_1d7688:
    // 0x1d7688: 0x0  nop
    // NOP
label_1d768c:
    // 0x1d768c: 0x0  nop
    // NOP
label_1d7690:
    // 0x1d7690: 0x0  nop
    // NOP
label_1d7694:
    // 0x1d7694: 0x0  nop
    // NOP
label_1d7698:
    // 0x1d7698: 0x0  nop
    // NOP
label_1d769c:
    // 0x1d769c: 0x0  nop
    // NOP
label_1d76a0:
    // 0x1d76a0: 0x0  nop
    // NOP
label_1d76a4:
    // 0x1d76a4: 0x0  nop
    // NOP
label_1d76a8:
    // 0x1d76a8: 0x0  nop
    // NOP
label_1d76ac:
    // 0x1d76ac: 0x0  nop
    // NOP
label_1d76b0:
    // 0x1d76b0: 0x0  nop
    // NOP
label_1d76b4:
    // 0x1d76b4: 0x0  nop
    // NOP
label_1d76b8:
    // 0x1d76b8: 0x0  nop
    // NOP
label_1d76bc:
    // 0x1d76bc: 0x0  nop
    // NOP
label_1d76c0:
    // 0x1d76c0: 0x0  nop
    // NOP
label_1d76c4:
    // 0x1d76c4: 0x0  nop
    // NOP
label_1d76c8:
    // 0x1d76c8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d76cc:
    // 0x1d76cc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d76d0:
    // 0x1d76d0: 0x0  nop
    // NOP
label_1d76d4:
    // 0x1d76d4: 0x0  nop
    // NOP
label_1d76d8:
    // 0x1d76d8: 0x0  nop
    // NOP
label_1d76dc:
    // 0x1d76dc: 0x0  nop
    // NOP
label_1d76e0:
    // 0x1d76e0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d76e4:
    // 0x1d76e4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d76e8:
    // 0x1d76e8: 0xfffeeee  jal         func_FFFBBB8
label_1d76ec:
    if (ctx->pc == 0x1D76ECu) {
        goto label_1d76f0;
    }
    mgs3_set_u32(ctx, 31, 0x1D76F0u);
    mgs3_call_addr(ctx, 0xFFFBBB8u);
label_1d76f0:
    // 0x1d76f0: 0x13f801a  div         $s0, $t1, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d76f4:
    // 0x1d76f4: 0x3f4  teq         $zero, $zero, 15
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d76f8:
    // 0x1d76f8: 0x8  jr          $zero
label_1d76fc:
    if (ctx->pc == 0x1D76FCu) {
        goto label_1d7700;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d7700:
    // 0x1d7700: 0x0  nop
    // NOP
label_1d7704:
    // 0x1d7704: 0x0  nop
    // NOP
label_1d7708:
    // 0x1d7708: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d770c:
    // 0x1d770c: 0x0  nop
    // NOP
label_1d7710:
    // 0x1d7710: 0x23122800  addi        $s2, $t8, 0x2800
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 24), (s32)10240, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 18, (s32)tmp); }
label_1d7714:
    // 0x1d7714: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7718:
    // 0x1d7718: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d771c:
    // 0x1d771c: 0x0  nop
    // NOP
label_1d7720:
    // 0x1d7720: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7724:
    // 0x1d7724: 0x0  nop
    // NOP
label_1d7728:
    // 0x1d7728: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d772c:
    // 0x1d772c: 0x0  nop
    // NOP
label_1d7730:
    // 0x1d7730: 0x0  nop
    // NOP
label_1d7734:
    // 0x1d7734: 0x0  nop
    // NOP
label_1d7738:
    // 0x1d7738: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d773c:
    // 0x1d773c: 0x0  nop
    // NOP
label_1d7740:
    // 0x1d7740: 0x0  nop
    // NOP
label_1d7744:
    // 0x1d7744: 0x0  nop
    // NOP
label_1d7748:
    // 0x1d7748: 0x0  nop
    // NOP
label_1d774c:
    // 0x1d774c: 0x0  nop
    // NOP
label_1d7750:
    // 0x1d7750: 0x0  nop
    // NOP
label_1d7754:
    // 0x1d7754: 0x0  nop
    // NOP
label_1d7758:
    // 0x1d7758: 0x0  nop
    // NOP
label_1d775c:
    // 0x1d775c: 0x0  nop
    // NOP
label_1d7760:
    // 0x1d7760: 0x0  nop
    // NOP
label_1d7764:
    // 0x1d7764: 0x0  nop
    // NOP
label_1d7768:
    // 0x1d7768: 0x0  nop
    // NOP
label_1d776c:
    // 0x1d776c: 0x0  nop
    // NOP
label_1d7770:
    // 0x1d7770: 0x0  nop
    // NOP
label_1d7774:
    // 0x1d7774: 0x0  nop
    // NOP
label_1d7778:
    // 0x1d7778: 0x0  nop
    // NOP
label_1d777c:
    // 0x1d777c: 0x0  nop
    // NOP
label_1d7780:
    // 0x1d7780: 0x0  nop
    // NOP
label_1d7784:
    // 0x1d7784: 0x0  nop
    // NOP
label_1d7788:
    // 0x1d7788: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d778c:
    // 0x1d778c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7790:
    // 0x1d7790: 0x0  nop
    // NOP
label_1d7794:
    // 0x1d7794: 0x0  nop
    // NOP
label_1d7798:
    // 0x1d7798: 0x0  nop
    // NOP
label_1d779c:
    // 0x1d779c: 0x0  nop
    // NOP
label_1d77a0:
    // 0x1d77a0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d77a4:
    // 0x1d77a4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d77a8:
    // 0x1d77a8: 0xfffeeee  jal         func_FFFBBB8
label_1d77ac:
    if (ctx->pc == 0x1D77ACu) {
        goto label_1d77b0;
    }
    mgs3_set_u32(ctx, 31, 0x1D77B0u);
    mgs3_call_addr(ctx, 0xFFFBBB8u);
label_1d77b0:
    // 0x1d77b0: 0x13f801a  div         $s0, $t1, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d77b4:
    // 0x1d77b4: 0x3f8  dsll        $zero, $zero, 15
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 15);
label_1d77b8:
    // 0x1d77b8: 0x8  jr          $zero
label_1d77bc:
    if (ctx->pc == 0x1D77BCu) {
        goto label_1d77c0;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d77c0:
    // 0x1d77c0: 0x0  nop
    // NOP
label_1d77c4:
    // 0x1d77c4: 0x0  nop
    // NOP
label_1d77c8:
    // 0x1d77c8: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d77cc:
    // 0x1d77cc: 0x0  nop
    // NOP
label_1d77d0:
    // 0x1d77d0: 0x20022800  addi        $v0, $zero, 0x2800
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 0), (s32)10240, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 2, (s32)tmp); }
label_1d77d4:
    // 0x1d77d4: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d77d8:
    // 0x1d77d8: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d77dc:
    // 0x1d77dc: 0x0  nop
    // NOP
label_1d77e0:
    // 0x1d77e0: 0x48  .word       0x00000048                   # jr          $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_1d77e4:
    if (ctx->pc == 0x1D77E4u) {
        goto label_1d77e8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d77e8:
    // 0x1d77e8: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d77ec:
    // 0x1d77ec: 0x0  nop
    // NOP
label_1d77f0:
    // 0x1d77f0: 0x0  nop
    // NOP
label_1d77f4:
    // 0x1d77f4: 0x0  nop
    // NOP
label_1d77f8:
    // 0x1d77f8: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d77fc:
    // 0x1d77fc: 0x0  nop
    // NOP
label_1d7800:
    // 0x1d7800: 0x0  nop
    // NOP
label_1d7804:
    // 0x1d7804: 0x0  nop
    // NOP
label_1d7808:
    // 0x1d7808: 0x0  nop
    // NOP
label_1d780c:
    // 0x1d780c: 0x0  nop
    // NOP
label_1d7810:
    // 0x1d7810: 0x0  nop
    // NOP
label_1d7814:
    // 0x1d7814: 0x0  nop
    // NOP
label_1d7818:
    // 0x1d7818: 0x0  nop
    // NOP
label_1d781c:
    // 0x1d781c: 0x0  nop
    // NOP
label_1d7820:
    // 0x1d7820: 0x0  nop
    // NOP
label_1d7824:
    // 0x1d7824: 0x0  nop
    // NOP
label_1d7828:
    // 0x1d7828: 0x0  nop
    // NOP
label_1d782c:
    // 0x1d782c: 0x0  nop
    // NOP
label_1d7830:
    // 0x1d7830: 0x0  nop
    // NOP
label_1d7834:
    // 0x1d7834: 0x0  nop
    // NOP
label_1d7838:
    // 0x1d7838: 0x0  nop
    // NOP
label_1d783c:
    // 0x1d783c: 0x0  nop
    // NOP
label_1d7840:
    // 0x1d7840: 0x0  nop
    // NOP
label_1d7844:
    // 0x1d7844: 0x0  nop
    // NOP
label_1d7848:
    // 0x1d7848: 0x0  nop
    // NOP
label_1d784c:
    // 0x1d784c: 0x0  nop
    // NOP
label_1d7850:
    // 0x1d7850: 0x0  nop
    // NOP
label_1d7854:
    // 0x1d7854: 0x0  nop
    // NOP
label_1d7858:
    // 0x1d7858: 0x0  nop
    // NOP
label_1d785c:
    // 0x1d785c: 0x0  nop
    // NOP
label_1d7860:
    // 0x1d7860: 0x0  nop
    // NOP
label_1d7864:
    // 0x1d7864: 0x0  nop
    // NOP
label_1d7868:
    // 0x1d7868: 0x0  nop
    // NOP
label_1d786c:
    // 0x1d786c: 0x0  nop
    // NOP
label_1d7870:
    // 0x1d7870: 0x0  nop
    // NOP
label_1d7874:
    // 0x1d7874: 0x0  nop
    // NOP
label_1d7878:
    // 0x1d7878: 0x0  nop
    // NOP
label_1d787c:
    // 0x1d787c: 0x0  nop
    // NOP
label_1d7880:
    // 0x1d7880: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7884:
    // 0x1d7884: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7888:
    // 0x1d7888: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d788c:
    // 0x1d788c: 0x0  nop
    // NOP
label_1d7890:
    // 0x1d7890: 0x0  nop
    // NOP
label_1d7894:
    // 0x1d7894: 0x0  nop
    // NOP
label_1d7898:
    // 0x1d7898: 0x0  nop
    // NOP
label_1d789c:
    // 0x1d789c: 0x0  nop
    // NOP
label_1d78a0:
    // 0x1d78a0: 0x0  nop
    // NOP
label_1d78a4:
    // 0x1d78a4: 0x0  nop
    // NOP
label_1d78a8:
    // 0x1d78a8: 0x0  nop
    // NOP
label_1d78ac:
    // 0x1d78ac: 0x0  nop
    // NOP
label_1d78b0:
    // 0x1d78b0: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d78b4:
    // 0x1d78b4: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d78b8:
    // 0x1d78b8: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d78bc:
    // 0x1d78bc: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d78c0:
    // 0x1d78c0: 0x800e  .word       0x0000800E                   # INVALID     $zero, $zero, -0x7FF2 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d78c4:
    // 0x1d78c4: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d78c8:
    if (ctx->pc == 0x1D78C8u) {
        // 0x1d78c8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d78cc;
    }
    {
        const int branch_taken_0x1d78c4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d78c8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d78c4) {
            goto label_1d78c8;
        }
    }
label_1d78cc:
    // 0x1d78cc: 0x0  nop
    // NOP
label_1d78d0:
    // 0x1d78d0: 0x0  nop
    // NOP
label_1d78d4:
    // 0x1d78d4: 0x0  nop
    // NOP
label_1d78d8:
    // 0x1d78d8: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d78dc:
    // 0x1d78dc: 0x0  nop
    // NOP
label_1d78e0:
    // 0x1d78e0: 0x80140  sll         $zero, $t0, 5
    
label_1d78e4:
    // 0x1d78e4: 0x0  nop
    // NOP
label_1d78e8:
    // 0x1d78e8: 0x4c  syscall     1
/* runtime call */
label_1d78ec:
    // 0x1d78ec: 0x0  nop
    // NOP
label_1d78f0:
    // 0x1d78f0: 0xff0000  .word       0x00FF0000                   # sll         $zero, $ra, 0 # 00E00000 <InstrIdType: CPU_SPECIAL>
    
label_1d78f4:
    // 0x1d78f4: 0xff0000  .word       0x00FF0000                   # sll         $zero, $ra, 0 # 00E00000 <InstrIdType: CPU_SPECIAL>
    
label_1d78f8:
    // 0x1d78f8: 0x40  sll         $zero, $zero, 1
    
label_1d78fc:
    // 0x1d78fc: 0x0  nop
    // NOP
label_1d7900:
    // 0x1d7900: 0x7800  sll         $t7, $zero, 0
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d7904:
    // 0x1d7904: 0x7800  sll         $t7, $zero, 0
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d7908:
    // 0x1d7908: 0x18  mult        $zero, $zero, $zero
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d790c:
    // 0x1d790c: 0x0  nop
    // NOP
label_1d7910:
    // 0x1d7910: 0x20022880  addi        $v0, $zero, 0x2880
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 0), (s32)10368, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 2, (s32)tmp); }
label_1d7914:
    // 0x1d7914: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7918:
    // 0x1d7918: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d791c:
    // 0x1d791c: 0x0  nop
    // NOP
label_1d7920:
    // 0x1d7920: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7924:
    // 0x1d7924: 0x0  nop
    // NOP
label_1d7928:
    // 0x1d7928: 0x8  jr          $zero
label_1d792c:
    if (ctx->pc == 0x1D792Cu) {
        goto label_1d7930;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d7930:
    // 0x1d7930: 0x31001  .word       0x00031001                   # INVALID     $zero, $v1, 0x1001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7934:
    // 0x1d7934: 0x0  nop
    // NOP
label_1d7938:
    // 0x1d7938: 0x47  .word       0x00000047                   # srav        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d793c:
    // 0x1d793c: 0x0  nop
    // NOP
label_1d7940:
    // 0x1d7940: 0x116  .word       0x00000116                   # dsrlv       $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d7944:
    // 0x1d7944: 0x0  nop
    // NOP
label_1d7948:
    // 0x1d7948: 0x0  nop
    // NOP
label_1d794c:
    // 0x1d794c: 0x0  nop
    // NOP
label_1d7950:
    // 0x1d7950: 0x80808080  lb          $zero, -0x7F80($a0)
    mgs3_set_s32(ctx, 0, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4294934656)));
label_1d7954:
    // 0x1d7954: 0x0  nop
    // NOP
label_1d7958:
    // 0x1d7958: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d795c:
    // 0x1d795c: 0x0  nop
    // NOP
label_1d7960:
    // 0x1d7960: 0x100010  .word       0x00100010                   # mfhi        $zero # 00100000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d7964:
    // 0x1d7964: 0x0  nop
    // NOP
label_1d7968:
    // 0x1d7968: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d796c:
    // 0x1d796c: 0x0  nop
    // NOP
label_1d7970:
    // 0x1d7970: 0x78007800  lq          $zero, 0x7800($zero)
    mgs3_set_vec(ctx, 0, FAST_READ128(0x7800u));
label_1d7974:
    // 0x1d7974: 0x0  nop
    // NOP
label_1d7978:
    // 0x1d7978: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d797c:
    // 0x1d797c: 0x0  nop
    // NOP
label_1d7980:
    // 0x1d7980: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
label_1d7984:
    if (ctx->pc == 0x1D7984u) {
        goto label_1d7988;
    }
    {
        const int branch_taken_0x1d7980 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 16));
        if (branch_taken_0x1d7980) {
            goto label_1db9c4;
        }
    }
label_1d7988:
    // 0x1d7988: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d798c:
    // 0x1d798c: 0x0  nop
    // NOP
label_1d7990:
    // 0x1d7990: 0x88008800  lwl         $zero, -0x7800($zero)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 0), 4294936576); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 mem = mgs3_r32(ctx, aligned_addr); u32 shift = (3u - offset) << 3; u32 keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); u32 merged = (mgs3_get_u32(ctx, 0) & keepMask) | (mem << shift); mgs3_set_s32(ctx, 0, (s32)merged); }
label_1d7994:
    // 0x1d7994: 0x0  nop
    // NOP
label_1d7998:
    // 0x1d7998: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d799c:
    // 0x1d799c: 0x0  nop
    // NOP
label_1d79a0:
    // 0x1d79a0: 0x0  nop
    // NOP
label_1d79a4:
    // 0x1d79a4: 0x0  nop
    // NOP
label_1d79a8:
    // 0x1d79a8: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d79ac:
    // 0x1d79ac: 0x0  nop
    // NOP
label_1d79b0:
    // 0x1d79b0: 0x0  nop
    // NOP
label_1d79b4:
    // 0x1d79b4: 0x0  nop
    // NOP
label_1d79b8:
    // 0x1d79b8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d79bc:
    // 0x1d79bc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d79c0:
    // 0x1d79c0: 0x0  nop
    // NOP
label_1d79c4:
    // 0x1d79c4: 0x0  nop
    // NOP
label_1d79c8:
    // 0x1d79c8: 0x0  nop
    // NOP
label_1d79cc:
    // 0x1d79cc: 0x0  nop
    // NOP
label_1d79d0:
    // 0x1d79d0: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d79d4:
    // 0x1d79d4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d79d8:
    // 0x1d79d8: 0xffeeeee  jal         func_FFBBBB8
label_1d79dc:
    if (ctx->pc == 0x1D79DCu) {
        goto label_1d79e0;
    }
    mgs3_set_u32(ctx, 31, 0x1D79E0u);
    mgs3_call_addr(ctx, 0xFFBBBB8u);
label_1d79e0:
    // 0x1d79e0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d79e4:
    // 0x1d79e4: 0x0  nop
    // NOP
label_1d79e8:
    // 0x1d79e8: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d79ec:
    // 0x1d79ec: 0x0  nop
    // NOP
label_1d79f0:
    // 0x1d79f0: 0x0  nop
    // NOP
label_1d79f4:
    // 0x1d79f4: 0x0  nop
    // NOP
label_1d79f8:
    // 0x1d79f8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d79fc:
    // 0x1d79fc: 0x0  nop
    // NOP
label_1d7a00:
    // 0x1d7a00: 0x64120000  daddiu      $s2, $zero, 0x0
    mgs3_set_s64(ctx, 18, (s64)mgs3_get_s64(ctx, 0) + (s64)(s32)0);
label_1d7a04:
    // 0x1d7a04: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d7a08:
    // 0x1d7a08: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d7a0c:
    // 0x1d7a0c: 0x0  nop
    // NOP
label_1d7a10:
    // 0x1d7a10: 0x6a  .word       0x0000006A                   # slt         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d7a14:
    // 0x1d7a14: 0x80  sll         $zero, $zero, 2
    
label_1d7a18:
    // 0x1d7a18: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d7a1c:
    // 0x1d7a1c: 0x0  nop
    // NOP
label_1d7a20:
    // 0x1d7a20: 0x17fc01a  div         $t8, $t3, $ra
    { s32 divisor = mgs3_get_s32(ctx, 31);    s32 dividend = mgs3_get_s32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d7a24:
    // 0x1d7a24: 0x7fc  dsll32      $zero, $zero, 31
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 31));
label_1d7a28:
    // 0x1d7a28: 0x8  jr          $zero
label_1d7a2c:
    if (ctx->pc == 0x1D7A2Cu) {
        goto label_1d7a30;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
            return;
        }
    }
label_1d7a30:
    // 0x1d7a30: 0x0  nop
    // NOP
label_1d7a34:
    // 0x1d7a34: 0x0  nop
    // NOP
label_1d7a38:
    // 0x1d7a38: 0x0  nop
    // NOP
label_1d7a3c:
    // 0x1d7a3c: 0x0  nop
    // NOP
label_1d7a40:
    // 0x1d7a40: 0x0  nop
    // NOP
label_1d7a44:
    // 0x1d7a44: 0x0  nop
    // NOP
label_1d7a48:
    // 0x1d7a48: 0x0  nop
    // NOP
label_1d7a4c:
    // 0x1d7a4c: 0x0  nop
    // NOP
label_1d7a50:
    // 0x1d7a50: 0x0  nop
    // NOP
label_1d7a54:
    // 0x1d7a54: 0x0  nop
    // NOP
label_1d7a58:
    // 0x1d7a58: 0x0  nop
    // NOP
label_1d7a5c:
    // 0x1d7a5c: 0x0  nop
    // NOP
label_1d7a60:
    // 0x1d7a60: 0x0  nop
    // NOP
label_1d7a64:
    // 0x1d7a64: 0x0  nop
    // NOP
label_1d7a68:
    // 0x1d7a68: 0x0  nop
    // NOP
label_1d7a6c:
    // 0x1d7a6c: 0x0  nop
    // NOP
label_1d7a70:
    // 0x1d7a70: 0x0  nop
    // NOP
label_1d7a74:
    // 0x1d7a74: 0x0  nop
    // NOP
label_1d7a78:
    // 0x1d7a78: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7a7c:
    // 0x1d7a7c: 0x0  nop
    // NOP
label_1d7a80:
    // 0x1d7a80: 0x0  nop
    // NOP
label_1d7a84:
    // 0x1d7a84: 0x0  nop
    // NOP
label_1d7a88:
    // 0x1d7a88: 0x0  nop
    // NOP
label_1d7a8c:
    // 0x1d7a8c: 0x0  nop
    // NOP
label_1d7a90:
    // 0x1d7a90: 0x0  nop
    // NOP
label_1d7a94:
    // 0x1d7a94: 0x0  nop
    // NOP
label_1d7a98:
    // 0x1d7a98: 0x0  nop
    // NOP
label_1d7a9c:
    // 0x1d7a9c: 0x0  nop
    // NOP
label_1d7aa0:
    // 0x1d7aa0: 0x1000  sll         $v0, $zero, 0
    mgs3_set_s32(ctx, 2, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d7aa4:
    // 0x1d7aa4: 0x0  nop
    // NOP
label_1d7aa8:
    // 0x1d7aa8: 0x1080  sll         $v0, $zero, 2
    mgs3_set_s32(ctx, 2, (s32)SLL32(mgs3_get_u32(ctx, 0), 2));
label_1d7aac:
    // 0x1d7aac: 0x0  nop
    // NOP
label_1d7ab0:
    // 0x1d7ab0: 0x0  nop
    // NOP
label_1d7ab4:
    // 0x1d7ab4: 0x0  nop
    // NOP
label_1d7ab8:
    // 0x1d7ab8: 0x0  nop
    // NOP
label_1d7abc:
    // 0x1d7abc: 0x0  nop
    // NOP
label_1d7ac0:
    // 0x1d7ac0: 0x0  nop
    // NOP
label_1d7ac4:
    // 0x1d7ac4: 0x0  nop
    // NOP
label_1d7ac8:
    // 0x1d7ac8: 0x0  nop
    // NOP
label_1d7acc:
    // 0x1d7acc: 0x0  nop
    // NOP
label_1d7ad0:
    // 0x1d7ad0: 0x0  nop
    // NOP
label_1d7ad4:
    // 0x1d7ad4: 0x0  nop
    // NOP
label_1d7ad8:
    // 0x1d7ad8: 0x0  nop
    // NOP
label_1d7adc:
    // 0x1d7adc: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d7ae0:
    // 0x1d7ae0: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7ae4:
    // 0x1d7ae4: 0x457ff000  .word       0x457FF000                   # INVALID     $t3, $ra, -0x1000 # 00000000 <InstrIdType: R5900_COP1>
    return; /* trap */
label_1d7ae8:
    // 0x1d7ae8: 0x4b800000  vaddx.xy    $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d7aec:
    // 0x1d7aec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7af0:
    // 0x1d7af0: 0x0  nop
    // NOP
label_1d7af4:
    // 0x1d7af4: 0x0  nop
    // NOP
label_1d7af8:
    // 0x1d7af8: 0x0  nop
    // NOP
label_1d7afc:
    // 0x1d7afc: 0x0  nop
    // NOP
label_1d7b00:
    // 0x1d7b00: 0x437f0000  .word       0x437F0000                   # INVALID     $k1, $ra, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7b04:
    // 0x1d7b04: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7b08:
    // 0x1d7b08: 0x0  nop
    // NOP
label_1d7b0c:
    // 0x1d7b0c: 0x3f4ccccd  .word       0x3F4CCCCD                   # lui         $t4, 0xCCCD # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 12, (s32)((u32)52429 << 16));
label_1d7b10:
    // 0x1d7b10: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7b14:
    // 0x1d7b14: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d7b18:
    // 0x1d7b18: 0x4affe000  vaddx.yzw   $vf0, $vf28, $vf31x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[28], vu0_shuffle(ctx->vf[31], ctx->vf[31], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, 0); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d7b1c:
    // 0x1d7b1c: 0x0  nop
    // NOP
label_1d7b20:
    // 0x1d7b20: 0x45000000  bc1f        . + 4 + (0x0 << 2)
label_1d7b24:
    if (ctx->pc == 0x1D7B24u) {
        // 0x1d7b24: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        goto label_1d7b28;
    }
    {
        const int branch_taken_0x1d7b20 = (!(ctx->fcr31 & 0x800000));
        // 0x1d7b24: 0x45000000  bc1f        . + 4 + (0x0 << 2) (Delay Slot)
        // FPU branch instruction - handled elsewhere
        if (branch_taken_0x1d7b20) {
            goto label_1d7b24;
        }
    }
label_1d7b28:
    // 0x1d7b28: 0x4b000000  vaddx.x     $vf0, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[0] = vu0_blendv(ctx->vf[0], res, mgs3_qword_to_vf(mask)); }
label_1d7b2c:
    // 0x1d7b2c: 0x0  nop
    // NOP
label_1d7b30:
    // 0x1d7b30: 0x39800000  xori        $zero, $t4, 0x0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 12) ^ (u64)(u16)0);
label_1d7b34:
    // 0x1d7b34: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7b38:
    // 0x1d7b38: 0x0  nop
    // NOP
label_1d7b3c:
    // 0x1d7b3c: 0x0  nop
    // NOP
label_1d7b40:
    // 0x1d7b40: 0x0  nop
    // NOP
label_1d7b44:
    // 0x1d7b44: 0x0  nop
    // NOP
label_1d7b48:
    // 0x1d7b48: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7b4c:
    // 0x1d7b4c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7b50:
    // 0x1d7b50: 0x0  nop
    // NOP
label_1d7b54:
    // 0x1d7b54: 0x0  nop
    // NOP
label_1d7b58:
    // 0x1d7b58: 0x0  nop
    // NOP
label_1d7b5c:
    // 0x1d7b5c: 0x0  nop
    // NOP
label_1d7b60:
    // 0x1d7b60: 0x0  nop
    // NOP
label_1d7b64:
    // 0x1d7b64: 0x0  nop
    // NOP
label_1d7b68:
    // 0x1d7b68: 0x0  nop
    // NOP
label_1d7b6c:
    // 0x1d7b6c: 0x0  nop
    // NOP
label_1d7b70:
    // 0x1d7b70: 0x0  nop
    // NOP
label_1d7b74:
    // 0x1d7b74: 0x0  nop
    // NOP
label_1d7b78:
    // 0x1d7b78: 0x0  nop
    // NOP
label_1d7b7c:
    // 0x1d7b7c: 0x0  nop
    // NOP
label_1d7b80:
    // 0x1d7b80: 0x0  nop
    // NOP
label_1d7b84:
    // 0x1d7b84: 0x0  nop
    // NOP
label_1d7b88:
    // 0x1d7b88: 0x0  nop
    // NOP
label_1d7b8c:
    // 0x1d7b8c: 0x0  nop
    // NOP
label_1d7b90:
    // 0x1d7b90: 0x0  nop
    // NOP
label_1d7b94:
    // 0x1d7b94: 0x0  nop
    // NOP
label_1d7b98:
    // 0x1d7b98: 0x0  nop
    // NOP
label_1d7b9c:
    // 0x1d7b9c: 0x0  nop
    // NOP
label_1d7ba0:
    // 0x1d7ba0: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d7ba4:
    // 0x1d7ba4: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d7ba8:
    if (ctx->pc == 0x1D7BA8u) {
        // 0x1d7ba8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d7bac;
    }
    {
        const int branch_taken_0x1d7ba4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d7ba8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d7ba4) {
            goto label_1d7ba8;
        }
    }
label_1d7bac:
    // 0x1d7bac: 0x0  nop
    // NOP
label_1d7bb0:
    // 0x1d7bb0: 0x0  nop
    // NOP
label_1d7bb4:
    // 0x1d7bb4: 0x0  nop
    // NOP
label_1d7bb8:
    // 0x1d7bb8: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d7bbc:
    // 0x1d7bbc: 0x0  nop
    // NOP
label_1d7bc0:
    // 0x1d7bc0: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d7bc4:
    // 0x1d7bc4: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d7bc8:
    // 0x1d7bc8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d7bcc:
    // 0x1d7bcc: 0x0  nop
    // NOP
label_1d7bd0:
    // 0x1d7bd0: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d7bd4:
    // 0x1d7bd4: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d7bd8:
    if (ctx->pc == 0x1D7BD8u) {
        // 0x1d7bd8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d7bdc;
    }
    {
        const int branch_taken_0x1d7bd4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d7bd8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d7bd4) {
            goto label_1d7bd8;
        }
    }
label_1d7bdc:
    // 0x1d7bdc: 0x0  nop
    // NOP
label_1d7be0:
    // 0x1d7be0: 0x0  nop
    // NOP
label_1d7be4:
    // 0x1d7be4: 0x0  nop
    // NOP
label_1d7be8:
    // 0x1d7be8: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d7bec:
    // 0x1d7bec: 0x0  nop
    // NOP
label_1d7bf0:
    // 0x1d7bf0: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d7bf4:
    // 0x1d7bf4: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d7bf8:
    // 0x1d7bf8: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d7bfc:
    // 0x1d7bfc: 0x0  nop
    // NOP
label_1d7c00:
    // 0x1d7c00: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d7c04:
    // 0x1d7c04: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d7c08:
    if (ctx->pc == 0x1D7C08u) {
        // 0x1d7c08: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d7c0c;
    }
    {
        const int branch_taken_0x1d7c04 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d7c08: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d7c04) {
            goto label_1d7c08;
        }
    }
label_1d7c0c:
    // 0x1d7c0c: 0x0  nop
    // NOP
label_1d7c10:
    // 0x1d7c10: 0x0  nop
    // NOP
label_1d7c14:
    // 0x1d7c14: 0x0  nop
    // NOP
label_1d7c18:
    // 0x1d7c18: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d7c1c:
    // 0x1d7c1c: 0x0  nop
    // NOP
label_1d7c20:
    // 0x1d7c20: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d7c24:
    // 0x1d7c24: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d7c28:
    // 0x1d7c28: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d7c2c:
    // 0x1d7c2c: 0x0  nop
    // NOP
label_1d7c30:
    // 0x1d7c30: 0x8002  srl         $s0, $zero, 0
    mgs3_set_s32(ctx, 16, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d7c34:
    // 0x1d7c34: 0x10000000  b           . + 4 + (0x0 << 2)
label_1d7c38:
    if (ctx->pc == 0x1D7C38u) {
        // 0x1d7c38: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d7c3c;
    }
    {
        const int branch_taken_0x1d7c34 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d7c38: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        if (branch_taken_0x1d7c34) {
            goto label_1d7c38;
        }
    }
label_1d7c3c:
    // 0x1d7c3c: 0x0  nop
    // NOP
label_1d7c40:
    // 0x1d7c40: 0x0  nop
    // NOP
label_1d7c44:
    // 0x1d7c44: 0x0  nop
    // NOP
label_1d7c48:
    // 0x1d7c48: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d7c4c:
    // 0x1d7c4c: 0x0  nop
    // NOP
label_1d7c50:
    // 0x1d7c50: 0x1300000  .word       0x01300000                   # sll         $zero, $s0, 0 # 01200000 <InstrIdType: CPU_SPECIAL>
    
label_1d7c54:
    // 0x1d7c54: 0x40000000  mfc0        $zero, Index
    mgs3_set_s32(ctx, 0, (s32)ctx->cop0_index);
label_1d7c58:
    // 0x1d7c58: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d7c5c:
    // 0x1d7c5c: 0x0  nop
    // NOP
label_1d7c60:
    // 0x1d7c60: 0x0  nop
    // NOP
label_1d7c64:
    // 0x1d7c64: 0x0  nop
    // NOP
label_1d7c68:
    // 0x1d7c68: 0x0  nop
    // NOP
label_1d7c6c:
    // 0x1d7c6c: 0x0  nop
    // NOP
label_1d7c70:
    // 0x1d7c70: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7c74:
    // 0x1d7c74: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    // CACHE instruction (ignored)
label_1d7c78:
    // 0x1d7c78: 0x3c08873e  lui         $t0, 0x873E
    mgs3_set_s32(ctx, 8, (s32)((u32)34622 << 16));
label_1d7c7c:
    // 0x1d7c7c: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 10), 4294947359); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = offset << 3; u32 mask = 0xFFFFFFFFu << shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 15); u32 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1d7c80:
    // 0x1d7c80: 0x362e9c14  ori         $t6, $s1, 0x9C14
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 17) | (u64)(u16)39956);
label_1d7c84:
    // 0x1d7c84: 0x0  nop
    // NOP
label_1d7c88:
    // 0x1d7c88: 0x0  nop
    // NOP
label_1d7c8c:
    // 0x1d7c8c: 0x0  nop
    // NOP
label_1d7c90:
    // 0x1d7c90: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7c94:
    // 0x1d7c94: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    // CACHE instruction (ignored)
label_1d7c98:
    // 0x1d7c98: 0x3c08873e  lui         $t0, 0x873E
    mgs3_set_s32(ctx, 8, (s32)((u32)34622 << 16));
label_1d7c9c:
    // 0x1d7c9c: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 10), 4294947359); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = offset << 3; u32 mask = 0xFFFFFFFFu << shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 15); u32 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1d7ca0:
    // 0x1d7ca0: 0x362e9c14  ori         $t6, $s1, 0x9C14
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 17) | (u64)(u16)39956);
label_1d7ca4:
    // 0x1d7ca4: 0x0  nop
    // NOP
label_1d7ca8:
    // 0x1d7ca8: 0x0  nop
    // NOP
label_1d7cac:
    // 0x1d7cac: 0x0  nop
    // NOP
label_1d7cb0:
    // 0x1d7cb0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7cb4:
    // 0x1d7cb4: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    // CACHE instruction (ignored)
label_1d7cb8:
    // 0x1d7cb8: 0x3c08873e  lui         $t0, 0x873E
    mgs3_set_s32(ctx, 8, (s32)((u32)34622 << 16));
label_1d7cbc:
    // 0x1d7cbc: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 10), 4294947359); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = offset << 3; u32 mask = 0xFFFFFFFFu << shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 15); u32 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1d7cc0:
    // 0x1d7cc0: 0x362e9c14  ori         $t6, $s1, 0x9C14
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 17) | (u64)(u16)39956);
label_1d7cc4:
    // 0x1d7cc4: 0x0  nop
    // NOP
label_1d7cc8:
    // 0x1d7cc8: 0x0  nop
    // NOP
label_1d7ccc:
    // 0x1d7ccc: 0x0  nop
    // NOP
label_1d7cd0:
    // 0x1d7cd0: 0x3f7ffff5  .word       0x3F7FFFF5                   # lui         $ra, 0xFFF5 # 03600000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 31, (s32)((u32)65525 << 16));
label_1d7cd4:
    // 0x1d7cd4: 0xbeaaa61c  cache       0x0A, -0x59E4($s5)
    // CACHE instruction (ignored)
label_1d7cd8:
    // 0x1d7cd8: 0x3e4c40a6  .word       0x3E4C40A6                   # lui         $t4, 0x40A6 # 02400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 12, (s32)((u32)16550 << 16));
label_1d7cdc:
    // 0x1d7cdc: 0xbe0e6c63  cache       0x0E, 0x6C63($s0)
    // CACHE instruction (ignored)
label_1d7ce0:
    // 0x1d7ce0: 0x3dc577df  .word       0x3DC577DF                   # lui         $a1, 0x77DF # 01C00000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 5, (s32)((u32)30687 << 16));
label_1d7ce4:
    // 0x1d7ce4: 0xbd6501c4  cache       0x05, 0x1C4($t3)
    // CACHE instruction (ignored)
label_1d7ce8:
    // 0x1d7ce8: 0x3cb31652  .word       0x3CB31652                   # lui         $s3, 0x1652 # 00A00000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 19, (s32)((u32)5714 << 16));
label_1d7cec:
    // 0x1d7cec: 0xbb84d7e7  swr         $a0, -0x2819($gp)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 28), 4294957031); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = offset << 3; u32 mask = 0xFFFFFFFFu << shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 4); u32 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1d7cf0:
    // 0x1d7cf0: 0x3f490fdb  .word       0x3F490FDB                   # lui         $t1, 0xFDB # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 9, (s32)((u32)4059 << 16));
label_1d7cf4:
    // 0x1d7cf4: 0x3f490fdb  .word       0x3F490FDB                   # lui         $t1, 0xFDB # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 9, (s32)((u32)4059 << 16));
label_1d7cf8:
    // 0x1d7cf8: 0x3f490fdb  .word       0x3F490FDB                   # lui         $t1, 0xFDB # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 9, (s32)((u32)4059 << 16));
label_1d7cfc:
    // 0x1d7cfc: 0x3f490fdb  .word       0x3F490FDB                   # lui         $t1, 0xFDB # 03400000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 9, (s32)((u32)4059 << 16));
label_1d7d00:
    // 0x1d7d00: 0x8000000  j           func_000000
label_1d7d04:
    if (ctx->pc == 0x1D7D04u) {
        // 0x1d7d04: 0x4000555  bltz        $zero, . + 4 + (0x555 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1D925C - Handled by branch logic
        goto label_1d7d08;
    }
    // 0x1d7d04: 0x4000555  bltz        $zero, . + 4 + (0x555 << 2) (Delay Slot)
    // REGIMM branch instruction to 0x1D925C - Handled by branch logic
    mgs3_call_addr(ctx, 0x0u);
label_1d7d08:
    // 0x1d7d08: 0x2aa0333  tltu        $s5, $t2, 12
    if (mgs3_get_u64(ctx, 21) < mgs3_get_u64(ctx, 10)) { /* runtime call */ }
label_1d7d0c:
    // 0x1d7d0c: 0x2000249  .word       0x02000249                   # jalr        $zero, $s0 # 00000240 <InstrIdType: CPU_SPECIAL>
label_1d7d10:
    if (ctx->pc == 0x1D7D10u) {
        // 0x1d7d10: 0x19901c7  .word       0x019901C7                   # srav        $zero, $t9, $t4 # 000001C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 25), mgs3_get_u32(ctx, 12) & 0x1F));
        goto label_1d7d14;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 16);
        // 0x1d7d10: 0x19901c7  .word       0x019901C7                   # srav        $zero, $t9, $t4 # 000001C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 25), mgs3_get_u32(ctx, 12) & 0x1F));
            return;
        }
    }
label_1d7d14:
    // 0x1d7d14: 0x1550174  teq         $t2, $s5, 5
    if (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 21)) { /* runtime call */ }
label_1d7d18:
    // 0x1d7d18: 0x124013b  .word       0x0124013B                   # dsra        $zero, $a0, 4 # 01200000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 4) >> 4);
label_1d7d1c:
    // 0x1d7d1c: 0x1000111  .word       0x01000111                   # mthi        $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 8);
label_1d7d20:
    // 0x1d7d20: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d7d24:
    // 0x1d7d24: 0x0  nop
    // NOP
label_1d7d28:
    // 0x1d7d28: 0x0  nop
    // NOP
label_1d7d2c:
    // 0x1d7d2c: 0x0  nop
    // NOP
label_1d7d30:
    // 0x1d7d30: 0x20  add         $zero, $zero, $zero
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d7d34:
    // 0x1d7d34: 0x30  tge         $zero, $zero, 0
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d7d38:
    // 0x1d7d38: 0x10  mfhi        $zero
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d7d3c:
    // 0x1d7d3c: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d7d40:
    // 0x1d7d40: 0x20  add         $zero, $zero, $zero
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d7d44:
    // 0x1d7d44: 0x70  tge         $zero, $zero, 1
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d7d48:
    // 0x1d7d48: 0x0  nop
    // NOP
label_1d7d4c:
    // 0x1d7d4c: 0x0  nop
    // NOP
label_1d7d50:
    // 0x1d7d50: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7d54:
    // 0x1d7d54: 0x0  nop
    // NOP
label_1d7d58:
    // 0x1d7d58: 0x0  nop
    // NOP
label_1d7d5c:
    // 0x1d7d5c: 0x0  nop
    // NOP
label_1d7d60:
    // 0x1d7d60: 0x0  nop
    // NOP
label_1d7d64:
    // 0x1d7d64: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7d68:
    // 0x1d7d68: 0x0  nop
    // NOP
label_1d7d6c:
    // 0x1d7d6c: 0x0  nop
    // NOP
label_1d7d70:
    // 0x1d7d70: 0x0  nop
    // NOP
label_1d7d74:
    // 0x1d7d74: 0x0  nop
    // NOP
label_1d7d78:
    // 0x1d7d78: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7d7c:
    // 0x1d7d7c: 0x0  nop
    // NOP
label_1d7d80:
    // 0x1d7d80: 0x0  nop
    // NOP
label_1d7d84:
    // 0x1d7d84: 0x0  nop
    // NOP
label_1d7d88:
    // 0x1d7d88: 0x0  nop
    // NOP
label_1d7d8c:
    // 0x1d7d8c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7d90:
    // 0x1d7d90: 0x1d7d50  .word       0x001D7D50                   # mfhi        $t7 # 001D0540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 15, ctx->hi);
label_1d7d94:
    // 0x1d7d94: 0x1d7d80  sll         $t7, $sp, 22
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 29), 22));
label_1d7d98:
    // 0x1d7d98: 0x7fffffff  sq          $ra, -0x1($ra)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_vec(ctx, 31));
label_1d7d9c:
    // 0x1d7d9c: 0x0  nop
    // NOP
label_1d7da0:
    // 0x1d7da0: 0x0  nop
    // NOP
label_1d7da4:
    // 0x1d7da4: 0x0  nop
    // NOP
label_1d7da8:
    // 0x1d7da8: 0x0  nop
    // NOP
label_1d7dac:
    // 0x1d7dac: 0x0  nop
    // NOP
label_1d7db0:
    // 0x1d7db0: 0x0  nop
    // NOP
label_1d7db4:
    // 0x1d7db4: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d7db8:
    // 0x1d7db8: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d7dbc:
    // 0x1d7dbc: 0x70000000  madd        $zero, $zero, $zero
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); }
label_1d7dc0:
    // 0x1d7dc0: 0x0  nop
    // NOP
label_1d7dc4:
    // 0x1d7dc4: 0x0  nop
    // NOP
label_1d7dc8:
    // 0x1d7dc8: 0x0  nop
    // NOP
label_1d7dcc:
    // 0x1d7dcc: 0x0  nop
    // NOP
label_1d7dd0:
    // 0x1d7dd0: 0x151bb0  tge         $zero, $s5, 110
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7dd4:
    // 0x1d7dd4: 0x151c10  .word       0x00151C10                   # mfhi        $v1 # 00150400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 3, ctx->hi);
label_1d7dd8:
    // 0x1d7dd8: 0x151cb8  dsll        $v1, $s5, 18
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 21) << 18);
label_1d7ddc:
    // 0x1d7ddc: 0x151e20  .word       0x00151E20                   # add         $v1, $zero, $s5 # 00000600 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 3, (s32)result);     } }
label_1d7de0:
    // 0x1d7de0: 0x151f10  .word       0x00151F10                   # mfhi        $v1 # 00150700 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 3, ctx->hi);
label_1d7de4:
    // 0x1d7de4: 0x151f70  tge         $zero, $s5, 125
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7de8:
    // 0x1d7de8: 0x0  nop
    // NOP
label_1d7dec:
    // 0x1d7dec: 0x0  nop
    // NOP
label_1d7df0:
    // 0x1d7df0: 0x153678  dsll        $a2, $s5, 25
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 21) << 25);
label_1d7df4:
    // 0x1d7df4: 0x1536d8  .word       0x001536D8                   # mult        $a2, $zero, $s5 # 000006C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 6, (s32)result); }
label_1d7df8:
    // 0x1d7df8: 0x153780  sll         $a2, $s5, 30
    mgs3_set_s32(ctx, 6, (s32)SLL32(mgs3_get_u32(ctx, 21), 30));
label_1d7dfc:
    // 0x1d7dfc: 0x1538e8  .word       0x001538E8                   # mfsa        $a3 # 001500C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 7, ctx->sa);
label_1d7e00:
    // 0x1d7e00: 0x1539d8  .word       0x001539D8                   # mult        $a3, $zero, $s5 # 000001C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 7, (s32)result); }
label_1d7e04:
    // 0x1d7e04: 0x153a38  dsll        $a3, $s5, 8
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 21) << 8);
label_1d7e08:
    // 0x1d7e08: 0x0  nop
    // NOP
label_1d7e0c:
    // 0x1d7e0c: 0x0  nop
    // NOP
label_1d7e10:
    // 0x1d7e10: 0x14fff8  dsll        $ra, $s4, 31
    mgs3_set_u64(ctx, 31, mgs3_get_u64(ctx, 20) << 31);
label_1d7e14:
    // 0x1d7e14: 0x1500b8  dsll        $zero, $s5, 2
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 21) << 2);
label_1d7e18:
    // 0x1d7e18: 0x150180  sll         $zero, $s5, 6
    
label_1d7e1c:
    // 0x1d7e1c: 0x1503e0  .word       0x001503E0                   # add         $zero, $zero, $s5 # 000003C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d7e20:
    // 0x1d7e20: 0x150608  .word       0x00150608                   # jr          $zero # 00150600 <InstrIdType: CPU_SPECIAL>
label_1d7e24:
    if (ctx->pc == 0x1D7E24u) {
        // 0x1d7e24: 0x1503e0  .word       0x001503E0                   # add         $zero, $zero, $s5 # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
        goto label_1d7e28;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d7e24: 0x1503e0  .word       0x001503E0                   # add         $zero, $zero, $s5 # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
            return;
        }
    }
label_1d7e28:
    // 0x1d7e28: 0x0  nop
    // NOP
label_1d7e2c:
    // 0x1d7e2c: 0x0  nop
    // NOP
label_1d7e30:
    // 0x1d7e30: 0x152060  .word       0x00152060                   # add         $a0, $zero, $s5 # 00000040 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 4, (s32)result);     } }
label_1d7e34:
    // 0x1d7e34: 0x150810  .word       0x00150810                   # mfhi        $at # 00150000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 1, ctx->hi);
label_1d7e38:
    // 0x1d7e38: 0x150d18  .word       0x00150D18                   # mult        $at, $zero, $s5 # 00000500 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 1, (s32)result); }
label_1d7e3c:
    // 0x1d7e3c: 0x151238  dsll        $v0, $s5, 8
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 21) << 8);
label_1d7e40:
    // 0x1d7e40: 0x151328  .word       0x00151328                   # mfsa        $v0 # 00150300 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 2, ctx->sa);
label_1d7e44:
    // 0x1d7e44: 0x151238  dsll        $v0, $s5, 8
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 21) << 8);
label_1d7e48:
    // 0x1d7e48: 0x0  nop
    // NOP
label_1d7e4c:
    // 0x1d7e4c: 0x0  nop
    // NOP
label_1d7e50:
    // 0x1d7e50: 0x152128  .word       0x00152128                   # mfsa        $a0 # 00150100 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 4, ctx->sa);
label_1d7e54:
    // 0x1d7e54: 0x152bd0  .word       0x00152BD0                   # mfhi        $a1 # 001503C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 5, ctx->hi);
label_1d7e58:
    // 0x1d7e58: 0x151538  dsll        $v0, $s5, 20
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 21) << 20);
label_1d7e5c:
    // 0x1d7e5c: 0x151618  .word       0x00151618                   # mult        $v0, $zero, $s5 # 00000600 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7e60:
    // 0x1d7e60: 0x1516a0  .word       0x001516A0                   # add         $v0, $zero, $s5 # 00000680 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 2, (s32)result);     } }
label_1d7e64:
    // 0x1d7e64: 0x151618  .word       0x00151618                   # mult        $v0, $zero, $s5 # 00000600 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7e68:
    // 0x1d7e68: 0x0  nop
    // NOP
label_1d7e6c:
    // 0x1d7e6c: 0x0  nop
    // NOP
label_1d7e70:
    // 0x1d7e70: 0x152388  .word       0x00152388                   # jr          $zero # 00152380 <InstrIdType: CPU_SPECIAL>
label_1d7e74:
    if (ctx->pc == 0x1D7E74u) {
        // 0x1d7e74: 0x1530f0  tge         $zero, $s5, 195 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
        goto label_1d7e78;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d7e74: 0x1530f0  tge         $zero, $s5, 195 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
            return;
        }
    }
label_1d7e78:
    // 0x1d7e78: 0x1533f0  tge         $zero, $s5, 207
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7e7c:
    // 0x1d7e7c: 0x151798  .word       0x00151798                   # mult        $v0, $zero, $s5 # 00000780 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7e80:
    // 0x1d7e80: 0x1519c0  sll         $v1, $s5, 7
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 21), 7));
label_1d7e84:
    // 0x1d7e84: 0x151798  .word       0x00151798                   # mult        $v0, $zero, $s5 # 00000780 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7e88:
    // 0x1d7e88: 0x0  nop
    // NOP
label_1d7e8c:
    // 0x1d7e8c: 0x0  nop
    // NOP
label_1d7e90:
    // 0x1d7e90: 0x1525b0  tge         $zero, $s5, 150
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7e94:
    // 0x1d7e94: 0x1531e0  .word       0x001531E0                   # add         $a2, $zero, $s5 # 000001C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 21);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 6, (s32)result);     } }
label_1d7e98:
    // 0x1d7e98: 0x153478  dsll        $a2, $s5, 17
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 21) << 17);
label_1d7e9c:
    // 0x1d7e9c: 0x153570  tge         $zero, $s5, 213
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7ea0:
    // 0x1d7ea0: 0x151ac8  .word       0x00151AC8                   # jr          $zero # 00151AC0 <InstrIdType: CPU_SPECIAL>
label_1d7ea4:
    if (ctx->pc == 0x1D7EA4u) {
        // 0x1d7ea4: 0x153570  tge         $zero, $s5, 213 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
        goto label_1d7ea8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d7ea4: 0x153570  tge         $zero, $s5, 213 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
            return;
        }
    }
label_1d7ea8:
    // 0x1d7ea8: 0x0  nop
    // NOP
label_1d7eac:
    // 0x1d7eac: 0x0  nop
    // NOP
label_1d7eb0:
    // 0x1d7eb0: 0x152388  .word       0x00152388                   # jr          $zero # 00152380 <InstrIdType: CPU_SPECIAL>
label_1d7eb4:
    if (ctx->pc == 0x1D7EB4u) {
        // 0x1d7eb4: 0x1530f0  tge         $zero, $s5, 195 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
        goto label_1d7eb8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d7eb4: 0x1530f0  tge         $zero, $s5, 195 (Delay Slot)
        if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
            return;
        }
    }
label_1d7eb8:
    // 0x1d7eb8: 0x1533f0  tge         $zero, $s5, 207
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 21)) { /* runtime call */ }
label_1d7ebc:
    // 0x1d7ebc: 0x151798  .word       0x00151798                   # mult        $v0, $zero, $s5 # 00000780 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7ec0:
    // 0x1d7ec0: 0x1519c0  sll         $v1, $s5, 7
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 21), 7));
label_1d7ec4:
    // 0x1d7ec4: 0x151798  .word       0x00151798                   # mult        $v0, $zero, $s5 # 00000780 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 2, (s32)result); }
label_1d7ec8:
    // 0x1d7ec8: 0x0  nop
    // NOP
label_1d7ecc:
    // 0x1d7ecc: 0x0  nop
    // NOP
label_1d7ed0:
    // 0x1d7ed0: 0x0  nop
    // NOP
label_1d7ed4:
    // 0x1d7ed4: 0x0  nop
    // NOP
label_1d7ed8:
    // 0x1d7ed8: 0x0  nop
    // NOP
label_1d7edc:
    // 0x1d7edc: 0x0  nop
    // NOP
label_1d7ee0:
    // 0x1d7ee0: 0x0  nop
    // NOP
label_1d7ee4:
    // 0x1d7ee4: 0x0  nop
    // NOP
label_1d7ee8:
    // 0x1d7ee8: 0x0  nop
    // NOP
label_1d7eec:
    // 0x1d7eec: 0x0  nop
    // NOP
label_1d7ef0:
    // 0x1d7ef0: 0x0  nop
    // NOP
label_1d7ef4:
    // 0x1d7ef4: 0x0  nop
    // NOP
label_1d7ef8:
    // 0x1d7ef8: 0x0  nop
    // NOP
label_1d7efc:
    // 0x1d7efc: 0x0  nop
    // NOP
label_1d7f00:
    // 0x1d7f00: 0x0  nop
    // NOP
label_1d7f04:
    // 0x1d7f04: 0x0  nop
    // NOP
label_1d7f08:
    // 0x1d7f08: 0x0  nop
    // NOP
label_1d7f0c:
    // 0x1d7f0c: 0x0  nop
    // NOP
label_1d7f10:
    // 0x1d7f10: 0x0  nop
    // NOP
label_1d7f14:
    // 0x1d7f14: 0x0  nop
    // NOP
label_1d7f18:
    // 0x1d7f18: 0x0  nop
    // NOP
label_1d7f1c:
    // 0x1d7f1c: 0x0  nop
    // NOP
label_1d7f20:
    // 0x1d7f20: 0x154fa8  .word       0x00154FA8                   # mfsa        $t1 # 00150780 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 9, ctx->sa);
label_1d7f24:
    // 0x1d7f24: 0x154858  .word       0x00154858                   # mult        $t1, $zero, $s5 # 00000040 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 21); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 9, (s32)result); }
label_1d7f28:
    // 0x1d7f28: 0x155038  dsll        $t2, $s5, 0
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 21) << 0);
label_1d7f2c:
    // 0x1d7f2c: 0x155038  dsll        $t2, $s5, 0
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 21) << 0);
label_1d7f30:
    // 0x1d7f30: 0x155038  dsll        $t2, $s5, 0
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 21) << 0);
label_1d7f34:
    // 0x1d7f34: 0x0  nop
    // NOP
label_1d7f38:
    // 0x1d7f38: 0x0  nop
    // NOP
label_1d7f3c:
    // 0x1d7f3c: 0x0  nop
    // NOP
label_1d7f40:
    // 0x1d7f40: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7f44:
    // 0x1d7f44: 0x0  nop
    // NOP
label_1d7f48:
    // 0x1d7f48: 0x0  nop
    // NOP
label_1d7f4c:
    // 0x1d7f4c: 0x0  nop
    // NOP
label_1d7f50:
    // 0x1d7f50: 0x0  nop
    // NOP
label_1d7f54:
    // 0x1d7f54: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7f58:
    // 0x1d7f58: 0x0  nop
    // NOP
label_1d7f5c:
    // 0x1d7f5c: 0x0  nop
    // NOP
label_1d7f60:
    // 0x1d7f60: 0x0  nop
    // NOP
label_1d7f64:
    // 0x1d7f64: 0x0  nop
    // NOP
label_1d7f68:
    // 0x1d7f68: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7f6c:
    // 0x1d7f6c: 0x0  nop
    // NOP
label_1d7f70:
    // 0x1d7f70: 0x0  nop
    // NOP
label_1d7f74:
    // 0x1d7f74: 0x0  nop
    // NOP
label_1d7f78:
    // 0x1d7f78: 0x0  nop
    // NOP
label_1d7f7c:
    // 0x1d7f7c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7f80:
    // 0x1d7f80: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f84:
    // 0x1d7f84: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f88:
    // 0x1d7f88: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f8c:
    // 0x1d7f8c: 0x0  nop
    // NOP
label_1d7f90:
    // 0x1d7f90: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f94:
    // 0x1d7f94: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f98:
    // 0x1d7f98: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7f9c:
    // 0x1d7f9c: 0x0  nop
    // NOP
label_1d7fa0:
    // 0x1d7fa0: 0x0  nop
    // NOP
label_1d7fa4:
    // 0x1d7fa4: 0x0  nop
    // NOP
label_1d7fa8:
    // 0x1d7fa8: 0x0  nop
    // NOP
label_1d7fac:
    // 0x1d7fac: 0x0  nop
    // NOP
label_1d7fb0:
    // 0x1d7fb0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7fb4:
    // 0x1d7fb4: 0x0  nop
    // NOP
label_1d7fb8:
    // 0x1d7fb8: 0x0  nop
    // NOP
label_1d7fbc:
    // 0x1d7fbc: 0x0  nop
    // NOP
label_1d7fc0:
    // 0x1d7fc0: 0x0  nop
    // NOP
label_1d7fc4:
    // 0x1d7fc4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7fc8:
    // 0x1d7fc8: 0x0  nop
    // NOP
label_1d7fcc:
    // 0x1d7fcc: 0x0  nop
    // NOP
label_1d7fd0:
    // 0x1d7fd0: 0x0  nop
    // NOP
label_1d7fd4:
    // 0x1d7fd4: 0x0  nop
    // NOP
label_1d7fd8:
    // 0x1d7fd8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7fdc:
    // 0x1d7fdc: 0x0  nop
    // NOP
label_1d7fe0:
    // 0x1d7fe0: 0x0  nop
    // NOP
label_1d7fe4:
    // 0x1d7fe4: 0x0  nop
    // NOP
label_1d7fe8:
    // 0x1d7fe8: 0x0  nop
    // NOP
label_1d7fec:
    // 0x1d7fec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d7ff0:
    // 0x1d7ff0: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7ff4:
    // 0x1d7ff4: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7ff8:
    // 0x1d7ff8: 0x3803126e  xori        $v1, $zero, 0x126E
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) ^ (u64)(u16)4718);
label_1d7ffc:
    // 0x1d7ffc: 0x0  nop
    // NOP
label_1d8000:
    // 0x1d8000: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d8004:
    // 0x1d8004: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d8008:
    // 0x1d8008: 0xc0400000  ll          $zero, 0x0($v0)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 2), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d800c:
    // 0x1d800c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d8010:
    // 0x1d8010: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d8014:
    // 0x1d8014: 0xc0c00000  ll          $zero, 0x0($a2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 6), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d8018:
    // 0x1d8018: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d801c:
    // 0x1d801c: 0x0  nop
    // NOP
label_1d8020:
    // 0x1d8020: 0xc0400000  ll          $zero, 0x0($v0)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 2), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d8024:
    // 0x1d8024: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d8028:
    // 0x1d8028: 0x0  nop
    // NOP
label_1d802c:
    // 0x1d802c: 0x0  nop
    // NOP
label_1d8030:
    // 0x1d8030: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d8034:
    // 0x1d8034: 0x0  nop
    // NOP
label_1d8038:
    // 0x1d8038: 0x0  nop
    // NOP
label_1d803c:
    // 0x1d803c: 0x0  nop
    // NOP
label_1d8040:
    // 0x1d8040: 0xc0400000  ll          $zero, 0x0($v0)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 2), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d8044:
    // 0x1d8044: 0x41100000  .word       0x41100000                   # INVALID     $t0, $s0, 0x0 # 00000000 <InstrIdType: CPU_COP0_BC0>
    // BC0 (Condition: 0x10) - Handled by branch logic
label_1d8048:
    // 0x1d8048: 0xc1100000  ll          $s0, 0x0($t0)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 8), 0); mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d804c:
    // 0x1d804c: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d8050:
    // 0x1d8050: 0x40c00000  ctc0        $zero, Index
    return; /* trap */
label_1d8054:
    // 0x1d8054: 0xc1400000  ll          $zero, 0x0($t2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 10), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d8058:
    // 0x1d8058: 0x40c00000  ctc0        $zero, Index
    return; /* trap */
label_1d805c:
    // 0x1d805c: 0x0  nop
    // NOP
label_1d8060:
    // 0x1d8060: 0xc0400000  ll          $zero, 0x0($v0)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 2), 0); mgs3_set_s32(ctx, 0, (s32)mgs3_r32(ctx, addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_1d8064:
    // 0x1d8064: 0x40400000  cfc0        $zero, Index
    return; /* trap */
label_1d8068:
    // 0x1d8068: 0x0  nop
    // NOP
label_1d806c:
    // 0x1d806c: 0x0  nop
    // NOP
label_1d8070:
    // 0x1d8070: 0x0  nop
    // NOP
label_1d8074:
    // 0x1d8074: 0x0  nop
    // NOP
label_1d8078:
    // 0x1d8078: 0x0  nop
    // NOP
label_1d807c:
    // 0x1d807c: 0x0  nop
    // NOP
label_1d8080:
    // 0x1d8080: 0x0  nop
    // NOP
label_1d8084:
    // 0x1d8084: 0x0  nop
    // NOP
label_1d8088:
    // 0x1d8088: 0x0  nop
    // NOP
label_1d808c:
    // 0x1d808c: 0x0  nop
    // NOP
label_1d8090:
    // 0x1d8090: 0x0  nop
    // NOP
label_1d8094:
    // 0x1d8094: 0x0  nop
    // NOP
label_1d8098:
    // 0x1d8098: 0x0  nop
    // NOP
label_1d809c:
    // 0x1d809c: 0x0  nop
    // NOP
label_1d80a0:
    // 0x1d80a0: 0x0  nop
    // NOP
label_1d80a4:
    // 0x1d80a4: 0x0  nop
    // NOP
label_1d80a8:
    // 0x1d80a8: 0x0  nop
    // NOP
label_1d80ac:
    // 0x1d80ac: 0x0  nop
    // NOP
label_1d80b0:
    // 0x1d80b0: 0x0  nop
    // NOP
label_1d80b4:
    // 0x1d80b4: 0x0  nop
    // NOP
label_1d80b8:
    // 0x1d80b8: 0x0  nop
    // NOP
label_1d80bc:
    // 0x1d80bc: 0x0  nop
    // NOP
label_1d80c0:
    // 0x1d80c0: 0x0  nop
    // NOP
label_1d80c4:
    // 0x1d80c4: 0x0  nop
    // NOP
label_1d80c8:
    // 0x1d80c8: 0x0  nop
    // NOP
label_1d80cc:
    // 0x1d80cc: 0x0  nop
    // NOP
label_1d80d0:
    // 0x1d80d0: 0x0  nop
    // NOP
label_1d80d4:
    // 0x1d80d4: 0x0  nop
    // NOP
label_1d80d8:
    // 0x1d80d8: 0x0  nop
    // NOP
label_1d80dc:
    // 0x1d80dc: 0x0  nop
    // NOP
label_1d80e0:
    // 0x1d80e0: 0x0  nop
    // NOP
label_1d80e4:
    // 0x1d80e4: 0x0  nop
    // NOP
label_1d80e8:
    // 0x1d80e8: 0x0  nop
    // NOP
label_1d80ec:
    // 0x1d80ec: 0x0  nop
    // NOP
label_1d80f0:
    // 0x1d80f0: 0x0  nop
    // NOP
label_1d80f4:
    // 0x1d80f4: 0x0  nop
    // NOP
label_1d80f8:
    // 0x1d80f8: 0x0  nop
    // NOP
label_1d80fc:
    // 0x1d80fc: 0x0  nop
    // NOP
label_1d8100:
    // 0x1d8100: 0x0  nop
    // NOP
label_1d8104:
    // 0x1d8104: 0x0  nop
    // NOP
label_1d8108:
    // 0x1d8108: 0x0  nop
    // NOP
label_1d810c:
    // 0x1d810c: 0x0  nop
    // NOP
label_1d8110:
    // 0x1d8110: 0x0  nop
    // NOP
label_1d8114:
    // 0x1d8114: 0x0  nop
    // NOP
label_1d8118:
    // 0x1d8118: 0x0  nop
    // NOP
label_1d811c:
    // 0x1d811c: 0x0  nop
    // NOP
label_1d8120:
    // 0x1d8120: 0x0  nop
    // NOP
label_1d8124:
    // 0x1d8124: 0x0  nop
    // NOP
label_1d8128:
    // 0x1d8128: 0x0  nop
    // NOP
label_1d812c:
    // 0x1d812c: 0x0  nop
    // NOP
label_1d8130:
    // 0x1d8130: 0x0  nop
    // NOP
label_1d8134:
    // 0x1d8134: 0x0  nop
    // NOP
label_1d8138:
    // 0x1d8138: 0x0  nop
    // NOP
label_1d813c:
    // 0x1d813c: 0x0  nop
    // NOP
label_1d8140:
    // 0x1d8140: 0x0  nop
    // NOP
label_1d8144:
    // 0x1d8144: 0x0  nop
    // NOP
label_1d8148:
    // 0x1d8148: 0x0  nop
    // NOP
label_1d814c:
    // 0x1d814c: 0x0  nop
    // NOP
label_1d8150:
    // 0x1d8150: 0x0  nop
    // NOP
label_1d8154:
    // 0x1d8154: 0x0  nop
    // NOP
label_1d8158:
    // 0x1d8158: 0x0  nop
    // NOP
label_1d815c:
    // 0x1d815c: 0x0  nop
    // NOP
label_1d8160:
    // 0x1d8160: 0x0  nop
    // NOP
label_1d8164:
    // 0x1d8164: 0x0  nop
    // NOP
label_1d8168:
    // 0x1d8168: 0x449c6000  mtc1        $gp, $f12
    { u32 bits = mgs3_get_u32(ctx, 28); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1d816c:
    // 0x1d816c: 0x443b8000  dmfc1       $k1, $f16
    return; /* trap */
label_1d8170:
    // 0x1d8170: 0x43480000  .word       0x43480000                   # INVALID     $k0, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    return; /* trap */
label_1d8174:
    // 0x1d8174: 0x0  nop
    // NOP
label_1d8178:
    // 0x1d8178: 0x0  nop
    // NOP
label_1d817c:
    // 0x1d817c: 0x0  nop
    // NOP
label_1d8180:
    // 0x1d8180: 0x0  nop
    // NOP
label_1d8184:
    // 0x1d8184: 0x0  nop
    // NOP
label_1d8188:
    // 0x1d8188: 0x0  nop
    // NOP
label_1d818c:
    // 0x1d818c: 0x0  nop
    // NOP
label_1d8190:
    // 0x1d8190: 0x3f3504f3  .word       0x3F3504F3                   # lui         $s5, 0x4F3 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 21, (s32)((u32)1267 << 16));
label_1d8194:
    // 0x1d8194: 0x0  nop
    // NOP
label_1d8198:
    // 0x1d8198: 0x3f3504f3  .word       0x3F3504F3                   # lui         $s5, 0x4F3 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 21, (s32)((u32)1267 << 16));
label_1d819c:
    // 0x1d819c: 0x0  nop
    // NOP
label_1d81a0:
    // 0x1d81a0: 0x3f3504f3  .word       0x3F3504F3                   # lui         $s5, 0x4F3 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 21, (s32)((u32)1267 << 16));
label_1d81a4:
    // 0x1d81a4: 0x0  nop
    // NOP
label_1d81a8:
    // 0x1d81a8: 0xbf3504f3  cache       0x15, 0x4F3($t9)
    // CACHE instruction (ignored)
label_1d81ac:
    // 0x1d81ac: 0x0  nop
    // NOP
label_1d81b0:
    // 0x1d81b0: 0xbf3504f3  cache       0x15, 0x4F3($t9)
    // CACHE instruction (ignored)
label_1d81b4:
    // 0x1d81b4: 0x0  nop
    // NOP
label_1d81b8:
    // 0x1d81b8: 0x3f3504f3  .word       0x3F3504F3                   # lui         $s5, 0x4F3 # 03200000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 21, (s32)((u32)1267 << 16));
label_1d81bc:
    // 0x1d81bc: 0x0  nop
    // NOP
label_1d81c0:
    // 0x1d81c0: 0xbf3504f3  cache       0x15, 0x4F3($t9)
    // CACHE instruction (ignored)
label_1d81c4:
    // 0x1d81c4: 0x0  nop
    // NOP
label_1d81c8:
    // 0x1d81c8: 0xbf3504f3  cache       0x15, 0x4F3($t9)
    // CACHE instruction (ignored)
label_1d81cc:
    // 0x1d81cc: 0x0  nop
    // NOP
label_1d81d0:
    // 0x1d81d0: 0x0  nop
    // NOP
label_1d81d4:
    // 0x1d81d4: 0xbf800000  cache       0x00, 0x0($gp)
    // CACHE instruction (ignored)
label_1d81d8:
    // 0x1d81d8: 0x0  nop
    // NOP
label_1d81dc:
    // 0x1d81dc: 0x0  nop
    // NOP
label_1d81e0:
    // 0x1d81e0: 0x0  nop
    // NOP
label_1d81e4:
    // 0x1d81e4: 0x0  nop
    // NOP
label_1d81e8:
    // 0x1d81e8: 0x0  nop
    // NOP
label_1d81ec:
    // 0x1d81ec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d81f0:
    // 0x1d81f0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d81f4:
    // 0x1d81f4: 0x0  nop
    // NOP
label_1d81f8:
    // 0x1d81f8: 0x0  nop
    // NOP
label_1d81fc:
    // 0x1d81fc: 0x0  nop
    // NOP
label_1d8200:
    // 0x1d8200: 0x0  nop
    // NOP
label_1d8204:
    // 0x1d8204: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d8208:
    // 0x1d8208: 0x0  nop
    // NOP
label_1d820c:
    // 0x1d820c: 0x0  nop
    // NOP
label_1d8210:
    // 0x1d8210: 0x0  nop
    // NOP
label_1d8214:
    // 0x1d8214: 0x0  nop
    // NOP
label_1d8218:
    // 0x1d8218: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d821c:
    // 0x1d821c: 0x0  nop
    // NOP
label_1d8220:
    // 0x1d8220: 0x0  nop
    // NOP
label_1d8224:
    // 0x1d8224: 0x0  nop
    // NOP
label_1d8228:
    // 0x1d8228: 0x0  nop
    // NOP
label_1d822c:
    // 0x1d822c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    mgs3_set_s32(ctx, 0, (s32)((u32)0 << 16));
label_1d8230:
    // 0x1d8230: 0x0  nop
    // NOP
label_1d8234:
    // 0x1d8234: 0x0  nop
    // NOP
label_1d8238:
    // 0x1d8238: 0x0  nop
    // NOP
label_1d823c:
    // 0x1d823c: 0x0  nop
    // NOP
label_1d8240:
    // 0x1d8240: 0x0  nop
    // NOP
label_1d8244:
    // 0x1d8244: 0x0  nop
    // NOP
label_1d8248:
    // 0x1d8248: 0x0  nop
    // NOP
label_1d824c:
    // 0x1d824c: 0x0  nop
    // NOP
label_1d8250:
    // 0x1d8250: 0x0  nop
    // NOP
label_1d8254:
    // 0x1d8254: 0x0  nop
    // NOP
label_1d8258:
    // 0x1d8258: 0x0  nop
    // NOP
label_1d825c:
    // 0x1d825c: 0x0  nop
    // NOP
label_1d8260:
    // 0x1d8260: 0x0  nop
    // NOP
label_1d8264:
    // 0x1d8264: 0x0  nop
    // NOP
label_1d8268:
    // 0x1d8268: 0x0  nop
    // NOP
label_1d826c:
    // 0x1d826c: 0x0  nop
    // NOP
label_1d8270:
    // 0x1d8270: 0x9  jalr        $zero, $zero
label_1d8274:
    if (ctx->pc == 0x1D8274u) {
        // 0x1d8274: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
        goto label_1d8278;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8274: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        return; /* trap */
            return;
        }
    }
label_1d8278:
    // 0x1d8278: 0x760  .word       0x00000760                   # add         $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d827c:
    // 0x1d827c: 0x100  sll         $zero, $zero, 4
    
label_1d8280:
    // 0x1d8280: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8284:
    // 0x1d8284: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8288:
    // 0x1d8288: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d828c:
    // 0x1d828c: 0x10  mfhi        $zero
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8290:
    // 0x1d8290: 0x854  .word       0x00000854                   # dsllv       $at, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 1, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8294:
    // 0x1d8294: 0x73  tltu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8298:
    // 0x1d8298: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d829c:
    // 0x1d829c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d82a0:
    // 0x1d82a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82a4:
    // 0x1d82a4: 0x70  tge         $zero, $zero, 1
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d82a8:
    // 0x1d82a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82ac:
    // 0x1d82ac: 0x30  tge         $zero, $zero, 0
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d82b0:
    // 0x1d82b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d82b4:
    // 0x1d82b4: 0xc0  sll         $zero, $zero, 3
    
label_1d82b8:
    // 0x1d82b8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d82bc:
    // 0x1d82bc: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d82c0:
    // 0x1d82c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82c4:
    // 0x1d82c4: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d82c8:
    // 0x1d82c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82cc:
    // 0x1d82cc: 0x20  add         $zero, $zero, $zero
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d82d0:
    // 0x1d82d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d82d4:
    // 0x1d82d4: 0xa0  .word       0x000000A0                   # add         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d82d8:
    // 0x1d82d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82dc:
    // 0x1d82dc: 0x0  nop
    // NOP
label_1d82e0:
    // 0x1d82e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82e4:
    // 0x1d82e4: 0x80  sll         $zero, $zero, 2
    
label_1d82e8:
    // 0x1d82e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d82ec:
    // 0x1d82ec: 0x40  sll         $zero, $zero, 1
    
label_1d82f0:
    // 0x1d82f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d82f4:
    // 0x1d82f4: 0xe0  .word       0x000000E0                   # add         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d82f8:
    // 0x1d82f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d82fc:
    // 0x1d82fc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8300:
    // 0x1d8300: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8304:
    // 0x1d8304: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8308:
    // 0x1d8308: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d830c:
    // 0x1d830c: 0x18  mult        $zero, $zero, $zero
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8310:
    // 0x1d8310: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8314:
    // 0x1d8314: 0x90  .word       0x00000090                   # mfhi        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8318:
    // 0x1d8318: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d831c:
    // 0x1d831c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d8320:
    // 0x1d8320: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8324:
    // 0x1d8324: 0x78  dsll        $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 1);
label_1d8328:
    // 0x1d8328: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d832c:
    // 0x1d832c: 0x38  dsll        $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 0);
label_1d8330:
    // 0x1d8330: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8334:
    // 0x1d8334: 0xd0  .word       0x000000D0                   # mfhi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8338:
    // 0x1d8338: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d833c:
    // 0x1d833c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8340:
    // 0x1d8340: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8344:
    // 0x1d8344: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d8348:
    // 0x1d8348: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d834c:
    // 0x1d834c: 0x28  mfsa        $zero
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d8350:
    // 0x1d8350: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8354:
    // 0x1d8354: 0xb0  tge         $zero, $zero, 2
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8358:
    // 0x1d8358: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d835c:
    // 0x1d835c: 0x8  jr          $zero
label_1d8360:
    if (ctx->pc == 0x1D8360u) {
        // 0x1d8360: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8364;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8360: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8364:
    // 0x1d8364: 0x88  .word       0x00000088                   # jr          $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_1d8368:
    if (ctx->pc == 0x1D8368u) {
        // 0x1d8368: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d836c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8368: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d836c:
    // 0x1d836c: 0x48  .word       0x00000048                   # jr          $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_1d8370:
    if (ctx->pc == 0x1D8370u) {
        // 0x1d8370: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
        goto label_1d8374;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8370: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
            return;
        }
    }
label_1d8374:
    // 0x1d8374: 0xf0  tge         $zero, $zero, 3
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8378:
    // 0x1d8378: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d837c:
    // 0x1d837c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8380:
    // 0x1d8380: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8384:
    // 0x1d8384: 0x54  .word       0x00000054                   # dsllv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8388:
    // 0x1d8388: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d838c:
    // 0x1d838c: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8390:
    // 0x1d8390: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8394:
    // 0x1d8394: 0xe3  .word       0x000000E3                   # negu        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8398:
    // 0x1d8398: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d839c:
    // 0x1d839c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d83a0:
    // 0x1d83a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83a4:
    // 0x1d83a4: 0x74  teq         $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d83a8:
    // 0x1d83a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83ac:
    // 0x1d83ac: 0x34  teq         $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d83b0:
    // 0x1d83b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d83b4:
    // 0x1d83b4: 0xc8  .word       0x000000C8                   # jr          $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
label_1d83b8:
    if (ctx->pc == 0x1D83B8u) {
        // 0x1d83b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = mgs3_get_u64(ctx, 0);
        goto label_1d83bc;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d83b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = mgs3_get_u64(ctx, 0);
            return;
        }
    }
label_1d83bc:
    // 0x1d83bc: 0xd  break       0
    /* runtime call */
label_1d83c0:
    // 0x1d83c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83c4:
    // 0x1d83c4: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d83c8:
    // 0x1d83c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83cc:
    // 0x1d83cc: 0x24  and         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d83d0:
    // 0x1d83d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d83d4:
    // 0x1d83d4: 0xa8  .word       0x000000A8                   # mfsa        $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d83d8:
    // 0x1d83d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83dc:
    // 0x1d83dc: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d83e0:
    // 0x1d83e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83e4:
    // 0x1d83e4: 0x84  .word       0x00000084                   # sllv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d83e8:
    // 0x1d83e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d83ec:
    // 0x1d83ec: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d83f0:
    // 0x1d83f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d83f4:
    // 0x1d83f4: 0xe8  .word       0x000000E8                   # mfsa        $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d83f8:
    // 0x1d83f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d83fc:
    // 0x1d83fc: 0x8  jr          $zero
label_1d8400:
    if (ctx->pc == 0x1D8400u) {
        // 0x1d8400: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8404;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8400: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8404:
    // 0x1d8404: 0x5c  .word       0x0000005C                   # dmult       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8408:
    // 0x1d8408: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d840c:
    // 0x1d840c: 0x1c  dmult       $zero, $zero
    return; /* trap */
label_1d8410:
    // 0x1d8410: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8414:
    // 0x1d8414: 0x98  .word       0x00000098                   # mult        $zero, $zero, $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8418:
    // 0x1d8418: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d841c:
    // 0x1d841c: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8420:
    // 0x1d8420: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8424:
    // 0x1d8424: 0x7c  dsll32      $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 1));
label_1d8428:
    // 0x1d8428: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d842c:
    // 0x1d842c: 0x3c  dsll32      $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 0));
label_1d8430:
    // 0x1d8430: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8434:
    // 0x1d8434: 0xd8  .word       0x000000D8                   # mult        $zero, $zero, $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8438:
    // 0x1d8438: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d843c:
    // 0x1d843c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8440:
    // 0x1d8440: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8444:
    // 0x1d8444: 0x6c  .word       0x0000006C                   # dadd        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8448:
    // 0x1d8448: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d844c:
    // 0x1d844c: 0x2c  dadd        $zero, $zero, $zero
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8450:
    // 0x1d8450: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8454:
    // 0x1d8454: 0xb8  dsll        $zero, $zero, 2
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 2);
label_1d8458:
    // 0x1d8458: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d845c:
    // 0x1d845c: 0xc  syscall     0
/* runtime call */
label_1d8460:
    // 0x1d8460: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8464:
    // 0x1d8464: 0x8c  syscall     2
/* runtime call */
label_1d8468:
    // 0x1d8468: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d846c:
    // 0x1d846c: 0x4c  syscall     1
/* runtime call */
label_1d8470:
    // 0x1d8470: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8474:
    // 0x1d8474: 0xf8  dsll        $zero, $zero, 3
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 3);
label_1d8478:
    // 0x1d8478: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d847c:
    // 0x1d847c: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d8480:
    // 0x1d8480: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8484:
    // 0x1d8484: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8488:
    // 0x1d8488: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d848c:
    // 0x1d848c: 0x12  mflo        $zero
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8490:
    // 0x1d8490: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8494:
    // 0x1d8494: 0xa3  .word       0x000000A3                   # negu        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8498:
    // 0x1d8498: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d849c:
    // 0x1d849c: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d84a0:
    // 0x1d84a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84a4:
    // 0x1d84a4: 0x72  tlt         $zero, $zero, 1
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d84a8:
    // 0x1d84a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84ac:
    // 0x1d84ac: 0x32  tlt         $zero, $zero, 0
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d84b0:
    // 0x1d84b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d84b4:
    // 0x1d84b4: 0xc4  .word       0x000000C4                   # sllv        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d84b8:
    // 0x1d84b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d84bc:
    // 0x1d84bc: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d84c0:
    // 0x1d84c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84c4:
    // 0x1d84c4: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d84c8:
    // 0x1d84c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84cc:
    // 0x1d84cc: 0x22  neg         $zero, $zero
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d84d0:
    // 0x1d84d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d84d4:
    // 0x1d84d4: 0xa4  .word       0x000000A4                   # and         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d84d8:
    // 0x1d84d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84dc:
    // 0x1d84dc: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d84e0:
    // 0x1d84e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84e4:
    // 0x1d84e4: 0x82  srl         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 2));
label_1d84e8:
    // 0x1d84e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d84ec:
    // 0x1d84ec: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d84f0:
    // 0x1d84f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d84f4:
    // 0x1d84f4: 0xe4  .word       0x000000E4                   # and         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d84f8:
    // 0x1d84f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d84fc:
    // 0x1d84fc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8500:
    // 0x1d8500: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8504:
    // 0x1d8504: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8508:
    // 0x1d8508: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d850c:
    // 0x1d850c: 0x1a  div         $zero, $zero, $zero
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8510:
    // 0x1d8510: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8514:
    // 0x1d8514: 0x94  .word       0x00000094                   # dsllv       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8518:
    // 0x1d8518: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d851c:
    // 0x1d851c: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d8520:
    // 0x1d8520: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8524:
    // 0x1d8524: 0x7a  dsrl        $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 1);
label_1d8528:
    // 0x1d8528: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d852c:
    // 0x1d852c: 0x3a  dsrl        $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 0);
label_1d8530:
    // 0x1d8530: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8534:
    // 0x1d8534: 0xd4  .word       0x000000D4                   # dsllv       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8538:
    // 0x1d8538: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d853c:
    // 0x1d853c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8540:
    // 0x1d8540: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8544:
    // 0x1d8544: 0x6a  .word       0x0000006A                   # slt         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d8548:
    // 0x1d8548: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d854c:
    // 0x1d854c: 0x2a  slt         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d8550:
    // 0x1d8550: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8554:
    // 0x1d8554: 0xb4  teq         $zero, $zero, 2
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8558:
    // 0x1d8558: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d855c:
    // 0x1d855c: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8560:
    // 0x1d8560: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8564:
    // 0x1d8564: 0x8a  .word       0x0000008A                   # movz        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8568:
    // 0x1d8568: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d856c:
    // 0x1d856c: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8570:
    // 0x1d8570: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8574:
    // 0x1d8574: 0xf4  teq         $zero, $zero, 3
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8578:
    // 0x1d8578: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d857c:
    // 0x1d857c: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8580:
    // 0x1d8580: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8584:
    // 0x1d8584: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8588:
    // 0x1d8588: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d858c:
    // 0x1d858c: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8590:
    // 0x1d8590: 0x8c0  sll         $at, $zero, 3
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 3));
label_1d8594:
    // 0x1d8594: 0x0  nop
    // NOP
label_1d8598:
    // 0x1d8598: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d859c:
    // 0x1d859c: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d85a0:
    // 0x1d85a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85a4:
    // 0x1d85a4: 0x76  tne         $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d85a8:
    // 0x1d85a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85ac:
    // 0x1d85ac: 0x36  tne         $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d85b0:
    // 0x1d85b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d85b4:
    // 0x1d85b4: 0xcc  syscall     3
/* runtime call */
label_1d85b8:
    // 0x1d85b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d85bc:
    // 0x1d85bc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d85c0:
    // 0x1d85c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85c4:
    // 0x1d85c4: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d85c8:
    // 0x1d85c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85cc:
    // 0x1d85cc: 0x26  xor         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d85d0:
    // 0x1d85d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d85d4:
    // 0x1d85d4: 0xac  .word       0x000000AC                   # dadd        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d85d8:
    // 0x1d85d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85dc:
    // 0x1d85dc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d85e0:
    // 0x1d85e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85e4:
    // 0x1d85e4: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d85e8:
    // 0x1d85e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d85ec:
    // 0x1d85ec: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d85f0:
    // 0x1d85f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d85f4:
    // 0x1d85f4: 0xec  .word       0x000000EC                   # dadd        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d85f8:
    // 0x1d85f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d85fc:
    // 0x1d85fc: 0x9  jalr        $zero, $zero
label_1d8600:
    if (ctx->pc == 0x1D8600u) {
        // 0x1d8600: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8604;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8600: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8604:
    // 0x1d8604: 0x5e  .word       0x0000005E                   # ddiv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8608:
    // 0x1d8608: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d860c:
    // 0x1d860c: 0x1e  ddiv        $zero, $zero, $zero
    return; /* trap */
label_1d8610:
    // 0x1d8610: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8614:
    // 0x1d8614: 0x9c  .word       0x0000009C                   # dmult       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8618:
    // 0x1d8618: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d861c:
    // 0x1d861c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8620:
    // 0x1d8620: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8624:
    // 0x1d8624: 0x7e  dsrl32      $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 1));
label_1d8628:
    // 0x1d8628: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d862c:
    // 0x1d862c: 0x3e  dsrl32      $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 0));
label_1d8630:
    // 0x1d8630: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8634:
    // 0x1d8634: 0xdc  .word       0x000000DC                   # dmult       $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8638:
    // 0x1d8638: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d863c:
    // 0x1d863c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d8640:
    // 0x1d8640: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8644:
    // 0x1d8644: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8648:
    // 0x1d8648: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d864c:
    // 0x1d864c: 0x2e  dsub        $zero, $zero, $zero
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8650:
    // 0x1d8650: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8654:
    // 0x1d8654: 0xbc  dsll32      $zero, $zero, 2
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 2));
label_1d8658:
    // 0x1d8658: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d865c:
    // 0x1d865c: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8660:
    // 0x1d8660: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8664:
    // 0x1d8664: 0x8e  .word       0x0000008E                   # INVALID     $zero, $zero, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8668:
    // 0x1d8668: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d866c:
    // 0x1d866c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8670:
    // 0x1d8670: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8674:
    // 0x1d8674: 0xfc  dsll32      $zero, $zero, 3
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 3));
label_1d8678:
    // 0x1d8678: 0x760  .word       0x00000760                   # add         $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d867c:
    // 0x1d867c: 0x100  sll         $zero, $zero, 4
    
label_1d8680:
    // 0x1d8680: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8684:
    // 0x1d8684: 0x51  .word       0x00000051                   # mthi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8688:
    // 0x1d8688: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d868c:
    // 0x1d868c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8690:
    // 0x1d8690: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8694:
    // 0x1d8694: 0x83  sra         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 2));
label_1d8698:
    // 0x1d8698: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d869c:
    // 0x1d869c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d86a0:
    // 0x1d86a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86a4:
    // 0x1d86a4: 0x71  tgeu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d86a8:
    // 0x1d86a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86ac:
    // 0x1d86ac: 0x31  tgeu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d86b0:
    // 0x1d86b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d86b4:
    // 0x1d86b4: 0xc2  srl         $zero, $zero, 3
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 3));
label_1d86b8:
    // 0x1d86b8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d86bc:
    // 0x1d86bc: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d86c0:
    // 0x1d86c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86c4:
    // 0x1d86c4: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d86c8:
    // 0x1d86c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86cc:
    // 0x1d86cc: 0x21  addu        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d86d0:
    // 0x1d86d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d86d4:
    // 0x1d86d4: 0xa2  .word       0x000000A2                   # neg         $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d86d8:
    // 0x1d86d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86dc:
    // 0x1d86dc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d86e0:
    // 0x1d86e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86e4:
    // 0x1d86e4: 0x81  .word       0x00000081                   # INVALID     $zero, $zero, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d86e8:
    // 0x1d86e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d86ec:
    // 0x1d86ec: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d86f0:
    // 0x1d86f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d86f4:
    // 0x1d86f4: 0xe2  .word       0x000000E2                   # neg         $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d86f8:
    // 0x1d86f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d86fc:
    // 0x1d86fc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8700:
    // 0x1d8700: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8704:
    // 0x1d8704: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8708:
    // 0x1d8708: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d870c:
    // 0x1d870c: 0x19  multu       $zero, $zero
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8710:
    // 0x1d8710: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8714:
    // 0x1d8714: 0x92  .word       0x00000092                   # mflo        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8718:
    // 0x1d8718: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d871c:
    // 0x1d871c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d8720:
    // 0x1d8720: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8724:
    // 0x1d8724: 0x79  .word       0x00000079                   # INVALID     $zero, $zero, 0x79 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8728:
    // 0x1d8728: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d872c:
    // 0x1d872c: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8730:
    // 0x1d8730: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8734:
    // 0x1d8734: 0xd2  .word       0x000000D2                   # mflo        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8738:
    // 0x1d8738: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d873c:
    // 0x1d873c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8740:
    // 0x1d8740: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8744:
    // 0x1d8744: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8748:
    // 0x1d8748: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d874c:
    // 0x1d874c: 0x29  mtsa        $zero
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8750:
    // 0x1d8750: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8754:
    // 0x1d8754: 0xb2  tlt         $zero, $zero, 2
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8758:
    // 0x1d8758: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d875c:
    // 0x1d875c: 0x9  jalr        $zero, $zero
label_1d8760:
    if (ctx->pc == 0x1D8760u) {
        // 0x1d8760: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8764;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8760: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8764:
    // 0x1d8764: 0x89  .word       0x00000089                   # jalr        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_1d8768:
    if (ctx->pc == 0x1D8768u) {
        // 0x1d8768: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d876c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8768: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d876c:
    // 0x1d876c: 0x49  .word       0x00000049                   # jalr        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_1d8770:
    if (ctx->pc == 0x1D8770u) {
        // 0x1d8770: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
        goto label_1d8774;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8770: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
            return;
        }
    }
label_1d8774:
    // 0x1d8774: 0xf2  tlt         $zero, $zero, 3
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8778:
    // 0x1d8778: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d877c:
    // 0x1d877c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8780:
    // 0x1d8780: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8784:
    // 0x1d8784: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8788:
    // 0x1d8788: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d878c:
    // 0x1d878c: 0x15  .word       0x00000015                   # INVALID     $zero, $zero, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8790:
    // 0x1d8790: 0x850  .word       0x00000850                   # mfhi        $at # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 1, ctx->hi);
label_1d8794:
    // 0x1d8794: 0x102  srl         $zero, $zero, 4
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 4));
label_1d8798:
    // 0x1d8798: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d879c:
    // 0x1d879c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d87a0:
    // 0x1d87a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87a4:
    // 0x1d87a4: 0x75  .word       0x00000075                   # INVALID     $zero, $zero, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d87a8:
    // 0x1d87a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87ac:
    // 0x1d87ac: 0x35  .word       0x00000035                   # INVALID     $zero, $zero, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d87b0:
    // 0x1d87b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d87b4:
    // 0x1d87b4: 0xca  .word       0x000000CA                   # movz        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d87b8:
    // 0x1d87b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d87bc:
    // 0x1d87bc: 0xd  break       0
    /* runtime call */
label_1d87c0:
    // 0x1d87c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87c4:
    // 0x1d87c4: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d87c8:
    // 0x1d87c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87cc:
    // 0x1d87cc: 0x25  move        $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d87d0:
    // 0x1d87d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d87d4:
    // 0x1d87d4: 0xaa  .word       0x000000AA                   # slt         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d87d8:
    // 0x1d87d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87dc:
    // 0x1d87dc: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d87e0:
    // 0x1d87e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87e4:
    // 0x1d87e4: 0x85  .word       0x00000085                   # INVALID     $zero, $zero, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d87e8:
    // 0x1d87e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d87ec:
    // 0x1d87ec: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d87f0:
    // 0x1d87f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d87f4:
    // 0x1d87f4: 0xea  .word       0x000000EA                   # slt         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d87f8:
    // 0x1d87f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d87fc:
    // 0x1d87fc: 0x8  jr          $zero
label_1d8800:
    if (ctx->pc == 0x1D8800u) {
        // 0x1d8800: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8804;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8800: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8804:
    // 0x1d8804: 0x5d  .word       0x0000005D                   # dmultu      $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8808:
    // 0x1d8808: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d880c:
    // 0x1d880c: 0x1d  dmultu      $zero, $zero
    return; /* trap */
label_1d8810:
    // 0x1d8810: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8814:
    // 0x1d8814: 0x9a  .word       0x0000009A                   # div         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8818:
    // 0x1d8818: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d881c:
    // 0x1d881c: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8820:
    // 0x1d8820: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8824:
    // 0x1d8824: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8828:
    // 0x1d8828: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d882c:
    // 0x1d882c: 0x3d  .word       0x0000003D                   # INVALID     $zero, $zero, 0x3D # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8830:
    // 0x1d8830: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8834:
    // 0x1d8834: 0xda  .word       0x000000DA                   # div         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8838:
    // 0x1d8838: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d883c:
    // 0x1d883c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8840:
    // 0x1d8840: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8844:
    // 0x1d8844: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d8848:
    // 0x1d8848: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d884c:
    // 0x1d884c: 0x2d  daddu       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d8850:
    // 0x1d8850: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8854:
    // 0x1d8854: 0xba  dsrl        $zero, $zero, 2
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 2);
label_1d8858:
    // 0x1d8858: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d885c:
    // 0x1d885c: 0xd  break       0
    /* runtime call */
label_1d8860:
    // 0x1d8860: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8864:
    // 0x1d8864: 0x8d  break       0, 2
    /* runtime call */
label_1d8868:
    // 0x1d8868: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d886c:
    // 0x1d886c: 0x4d  break       0, 1
    /* runtime call */
label_1d8870:
    // 0x1d8870: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8874:
    // 0x1d8874: 0xfa  dsrl        $zero, $zero, 3
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 3);
label_1d8878:
    // 0x1d8878: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d887c:
    // 0x1d887c: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d8880:
    // 0x1d8880: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8884:
    // 0x1d8884: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8888:
    // 0x1d8888: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d888c:
    // 0x1d888c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8890:
    // 0x1d8890: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8894:
    // 0x1d8894: 0xc3  sra         $zero, $zero, 3
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 3));
label_1d8898:
    // 0x1d8898: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d889c:
    // 0x1d889c: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d88a0:
    // 0x1d88a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88a4:
    // 0x1d88a4: 0x73  tltu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d88a8:
    // 0x1d88a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88ac:
    // 0x1d88ac: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d88b0:
    // 0x1d88b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d88b4:
    // 0x1d88b4: 0xc6  .word       0x000000C6                   # srlv        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d88b8:
    // 0x1d88b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d88bc:
    // 0x1d88bc: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d88c0:
    // 0x1d88c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88c4:
    // 0x1d88c4: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d88c8:
    // 0x1d88c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88cc:
    // 0x1d88cc: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d88d0:
    // 0x1d88d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d88d4:
    // 0x1d88d4: 0xa6  .word       0x000000A6                   # xor         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d88d8:
    // 0x1d88d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88dc:
    // 0x1d88dc: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d88e0:
    // 0x1d88e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88e4:
    // 0x1d88e4: 0x83  sra         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 2));
label_1d88e8:
    // 0x1d88e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d88ec:
    // 0x1d88ec: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d88f0:
    // 0x1d88f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d88f4:
    // 0x1d88f4: 0xe6  .word       0x000000E6                   # xor         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d88f8:
    // 0x1d88f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d88fc:
    // 0x1d88fc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8900:
    // 0x1d8900: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8904:
    // 0x1d8904: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d8908:
    // 0x1d8908: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d890c:
    // 0x1d890c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d8910:
    // 0x1d8910: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8914:
    // 0x1d8914: 0x96  .word       0x00000096                   # dsrlv       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8918:
    // 0x1d8918: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d891c:
    // 0x1d891c: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d8920:
    // 0x1d8920: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8924:
    // 0x1d8924: 0x7b  dsra        $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 1);
label_1d8928:
    // 0x1d8928: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d892c:
    // 0x1d892c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d8930:
    // 0x1d8930: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8934:
    // 0x1d8934: 0xd6  .word       0x000000D6                   # dsrlv       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8938:
    // 0x1d8938: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d893c:
    // 0x1d893c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8940:
    // 0x1d8940: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8944:
    // 0x1d8944: 0x6b  .word       0x0000006B                   # sltu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8948:
    // 0x1d8948: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d894c:
    // 0x1d894c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8950:
    // 0x1d8950: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8954:
    // 0x1d8954: 0xb6  tne         $zero, $zero, 2
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8958:
    // 0x1d8958: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d895c:
    // 0x1d895c: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8960:
    // 0x1d8960: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8964:
    // 0x1d8964: 0x8b  .word       0x0000008B                   # movn        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8968:
    // 0x1d8968: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d896c:
    // 0x1d896c: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8970:
    // 0x1d8970: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8974:
    // 0x1d8974: 0xf6  tne         $zero, $zero, 3
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8978:
    // 0x1d8978: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d897c:
    // 0x1d897c: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8980:
    // 0x1d8980: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8984:
    // 0x1d8984: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8988:
    // 0x1d8988: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d898c:
    // 0x1d898c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8990:
    // 0x1d8990: 0x8c0  sll         $at, $zero, 3
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 3));
label_1d8994:
    // 0x1d8994: 0x0  nop
    // NOP
label_1d8998:
    // 0x1d8998: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d899c:
    // 0x1d899c: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d89a0:
    // 0x1d89a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89a4:
    // 0x1d89a4: 0x77  .word       0x00000077                   # INVALID     $zero, $zero, 0x77 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d89a8:
    // 0x1d89a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89ac:
    // 0x1d89ac: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d89b0:
    // 0x1d89b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d89b4:
    // 0x1d89b4: 0xce  .word       0x000000CE                   # INVALID     $zero, $zero, 0xCE # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d89b8:
    // 0x1d89b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d89bc:
    // 0x1d89bc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d89c0:
    // 0x1d89c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89c4:
    // 0x1d89c4: 0x67  .word       0x00000067                   # not         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d89c8:
    // 0x1d89c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89cc:
    // 0x1d89cc: 0x27  not         $zero, $zero
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d89d0:
    // 0x1d89d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d89d4:
    // 0x1d89d4: 0xae  .word       0x000000AE                   # dsub        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d89d8:
    // 0x1d89d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89dc:
    // 0x1d89dc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d89e0:
    // 0x1d89e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89e4:
    // 0x1d89e4: 0x87  .word       0x00000087                   # srav        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d89e8:
    // 0x1d89e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d89ec:
    // 0x1d89ec: 0x47  .word       0x00000047                   # srav        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d89f0:
    // 0x1d89f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d89f4:
    // 0x1d89f4: 0xee  .word       0x000000EE                   # dsub        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d89f8:
    // 0x1d89f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d89fc:
    // 0x1d89fc: 0x9  jalr        $zero, $zero
label_1d8a00:
    if (ctx->pc == 0x1D8A00u) {
        // 0x1d8a00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8a04;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8a00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8a04:
    // 0x1d8a04: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8a08:
    // 0x1d8a08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a0c:
    // 0x1d8a0c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d8a10:
    // 0x1d8a10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8a14:
    // 0x1d8a14: 0x9e  .word       0x0000009E                   # ddiv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8a18:
    // 0x1d8a18: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8a1c:
    // 0x1d8a1c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8a20:
    // 0x1d8a20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a24:
    // 0x1d8a24: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d8a28:
    // 0x1d8a28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a2c:
    // 0x1d8a2c: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d8a30:
    // 0x1d8a30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8a34:
    // 0x1d8a34: 0xde  .word       0x000000DE                   # ddiv        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8a38:
    // 0x1d8a38: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8a3c:
    // 0x1d8a3c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d8a40:
    // 0x1d8a40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a44:
    // 0x1d8a44: 0x6f  .word       0x0000006F                   # dsubu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d8a48:
    // 0x1d8a48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a4c:
    // 0x1d8a4c: 0x2f  dsubu       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d8a50:
    // 0x1d8a50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8a54:
    // 0x1d8a54: 0xbe  dsrl32      $zero, $zero, 2
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 2));
label_1d8a58:
    // 0x1d8a58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a5c:
    // 0x1d8a5c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d8a60:
    // 0x1d8a60: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a64:
    // 0x1d8a64: 0x8f  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d8a68:
    // 0x1d8a68: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a6c:
    // 0x1d8a6c: 0x4f  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d8a70:
    // 0x1d8a70: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8a74:
    // 0x1d8a74: 0xfe  dsrl32      $zero, $zero, 3
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 3));
label_1d8a78:
    // 0x1d8a78: 0x760  .word       0x00000760                   # add         $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d8a7c:
    // 0x1d8a7c: 0x100  sll         $zero, $zero, 4
    
label_1d8a80:
    // 0x1d8a80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a84:
    // 0x1d8a84: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8a88:
    // 0x1d8a88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8a8c:
    // 0x1d8a8c: 0x10  mfhi        $zero
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8a90:
    // 0x1d8a90: 0x854  .word       0x00000854                   # dsllv       $at, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 1, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8a94:
    // 0x1d8a94: 0x73  tltu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8a98:
    // 0x1d8a98: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8a9c:
    // 0x1d8a9c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d8aa0:
    // 0x1d8aa0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8aa4:
    // 0x1d8aa4: 0x70  tge         $zero, $zero, 1
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8aa8:
    // 0x1d8aa8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8aac:
    // 0x1d8aac: 0x30  tge         $zero, $zero, 0
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8ab0:
    // 0x1d8ab0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8ab4:
    // 0x1d8ab4: 0xc1  .word       0x000000C1                   # INVALID     $zero, $zero, 0xC1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8ab8:
    // 0x1d8ab8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8abc:
    // 0x1d8abc: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8ac0:
    // 0x1d8ac0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ac4:
    // 0x1d8ac4: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d8ac8:
    // 0x1d8ac8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8acc:
    // 0x1d8acc: 0x20  add         $zero, $zero, $zero
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d8ad0:
    // 0x1d8ad0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8ad4:
    // 0x1d8ad4: 0xa1  .word       0x000000A1                   # addu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ad8:
    // 0x1d8ad8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8adc:
    // 0x1d8adc: 0x0  nop
    // NOP
label_1d8ae0:
    // 0x1d8ae0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ae4:
    // 0x1d8ae4: 0x80  sll         $zero, $zero, 2
    
label_1d8ae8:
    // 0x1d8ae8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8aec:
    // 0x1d8aec: 0x40  sll         $zero, $zero, 1
    
label_1d8af0:
    // 0x1d8af0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8af4:
    // 0x1d8af4: 0xe1  .word       0x000000E1                   # addu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8af8:
    // 0x1d8af8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8afc:
    // 0x1d8afc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8b00:
    // 0x1d8b00: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b04:
    // 0x1d8b04: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8b08:
    // 0x1d8b08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b0c:
    // 0x1d8b0c: 0x18  mult        $zero, $zero, $zero
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8b10:
    // 0x1d8b10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8b14:
    // 0x1d8b14: 0x91  .word       0x00000091                   # mthi        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8b18:
    // 0x1d8b18: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8b1c:
    // 0x1d8b1c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d8b20:
    // 0x1d8b20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b24:
    // 0x1d8b24: 0x78  dsll        $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 1);
label_1d8b28:
    // 0x1d8b28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b2c:
    // 0x1d8b2c: 0x38  dsll        $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << 0);
label_1d8b30:
    // 0x1d8b30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8b34:
    // 0x1d8b34: 0xd1  .word       0x000000D1                   # mthi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8b38:
    // 0x1d8b38: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8b3c:
    // 0x1d8b3c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8b40:
    // 0x1d8b40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b44:
    // 0x1d8b44: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d8b48:
    // 0x1d8b48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b4c:
    // 0x1d8b4c: 0x28  mfsa        $zero
    mgs3_set_u32(ctx, 0, ctx->sa);
label_1d8b50:
    // 0x1d8b50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8b54:
    // 0x1d8b54: 0xb1  tgeu        $zero, $zero, 2
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8b58:
    // 0x1d8b58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b5c:
    // 0x1d8b5c: 0x8  jr          $zero
label_1d8b60:
    if (ctx->pc == 0x1D8B60u) {
        // 0x1d8b60: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8b64;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8b60: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8b64:
    // 0x1d8b64: 0x88  .word       0x00000088                   # jr          $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_1d8b68:
    if (ctx->pc == 0x1D8B68u) {
        // 0x1d8b68: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8b6c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8b68: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8b6c:
    // 0x1d8b6c: 0x48  .word       0x00000048                   # jr          $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_1d8b70:
    if (ctx->pc == 0x1D8B70u) {
        // 0x1d8b70: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
        goto label_1d8b74;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8b70: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
            return;
        }
    }
label_1d8b74:
    // 0x1d8b74: 0xf1  tgeu        $zero, $zero, 3
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8b78:
    // 0x1d8b78: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8b7c:
    // 0x1d8b7c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8b80:
    // 0x1d8b80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b84:
    // 0x1d8b84: 0x54  .word       0x00000054                   # dsllv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8b88:
    // 0x1d8b88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8b8c:
    // 0x1d8b8c: 0x14  dsllv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8b90:
    // 0x1d8b90: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8b94:
    // 0x1d8b94: 0xe3  .word       0x000000E3                   # negu        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8b98:
    // 0x1d8b98: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8b9c:
    // 0x1d8b9c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8ba0:
    // 0x1d8ba0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ba4:
    // 0x1d8ba4: 0x74  teq         $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8ba8:
    // 0x1d8ba8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8bac:
    // 0x1d8bac: 0x34  teq         $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8bb0:
    // 0x1d8bb0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8bb4:
    // 0x1d8bb4: 0xc9  .word       0x000000C9                   # jalr        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
label_1d8bb8:
    if (ctx->pc == 0x1D8BB8u) {
        // 0x1d8bb8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = mgs3_get_u64(ctx, 0);
        goto label_1d8bbc;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8bb8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = mgs3_get_u64(ctx, 0);
            return;
        }
    }
label_1d8bbc:
    // 0x1d8bbc: 0xd  break       0
    /* runtime call */
label_1d8bc0:
    // 0x1d8bc0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8bc4:
    // 0x1d8bc4: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d8bc8:
    // 0x1d8bc8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8bcc:
    // 0x1d8bcc: 0x24  and         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 0));
label_1d8bd0:
    // 0x1d8bd0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8bd4:
    // 0x1d8bd4: 0xa9  .word       0x000000A9                   # mtsa        $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8bd8:
    // 0x1d8bd8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8bdc:
    // 0x1d8bdc: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8be0:
    // 0x1d8be0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8be4:
    // 0x1d8be4: 0x84  .word       0x00000084                   # sllv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8be8:
    // 0x1d8be8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8bec:
    // 0x1d8bec: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8bf0:
    // 0x1d8bf0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8bf4:
    // 0x1d8bf4: 0xe9  .word       0x000000E9                   # mtsa        $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8bf8:
    // 0x1d8bf8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8bfc:
    // 0x1d8bfc: 0x8  jr          $zero
label_1d8c00:
    if (ctx->pc == 0x1D8C00u) {
        // 0x1d8c00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8c04;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8c00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8c04:
    // 0x1d8c04: 0x5c  .word       0x0000005C                   # dmult       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8c08:
    // 0x1d8c08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c0c:
    // 0x1d8c0c: 0x1c  dmult       $zero, $zero
    return; /* trap */
label_1d8c10:
    // 0x1d8c10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8c14:
    // 0x1d8c14: 0x99  .word       0x00000099                   # multu       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8c18:
    // 0x1d8c18: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8c1c:
    // 0x1d8c1c: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8c20:
    // 0x1d8c20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c24:
    // 0x1d8c24: 0x7c  dsll32      $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 1));
label_1d8c28:
    // 0x1d8c28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c2c:
    // 0x1d8c2c: 0x3c  dsll32      $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (32 + 0));
label_1d8c30:
    // 0x1d8c30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8c34:
    // 0x1d8c34: 0xd9  .word       0x000000D9                   # multu       $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8c38:
    // 0x1d8c38: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8c3c:
    // 0x1d8c3c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8c40:
    // 0x1d8c40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c44:
    // 0x1d8c44: 0x6c  .word       0x0000006C                   # dadd        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8c48:
    // 0x1d8c48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c4c:
    // 0x1d8c4c: 0x2c  dadd        $zero, $zero, $zero
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8c50:
    // 0x1d8c50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8c54:
    // 0x1d8c54: 0xb9  .word       0x000000B9                   # INVALID     $zero, $zero, 0xB9 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8c58:
    // 0x1d8c58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c5c:
    // 0x1d8c5c: 0xc  syscall     0
/* runtime call */
label_1d8c60:
    // 0x1d8c60: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c64:
    // 0x1d8c64: 0x8c  syscall     2
/* runtime call */
label_1d8c68:
    // 0x1d8c68: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c6c:
    // 0x1d8c6c: 0x4c  syscall     1
/* runtime call */
label_1d8c70:
    // 0x1d8c70: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8c74:
    // 0x1d8c74: 0xf9  .word       0x000000F9                   # INVALID     $zero, $zero, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8c78:
    // 0x1d8c78: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8c7c:
    // 0x1d8c7c: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d8c80:
    // 0x1d8c80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c84:
    // 0x1d8c84: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8c88:
    // 0x1d8c88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8c8c:
    // 0x1d8c8c: 0x12  mflo        $zero
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8c90:
    // 0x1d8c90: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8c94:
    // 0x1d8c94: 0xa3  .word       0x000000A3                   # negu        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8c98:
    // 0x1d8c98: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8c9c:
    // 0x1d8c9c: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ca0:
    // 0x1d8ca0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ca4:
    // 0x1d8ca4: 0x72  tlt         $zero, $zero, 1
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8ca8:
    // 0x1d8ca8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8cac:
    // 0x1d8cac: 0x32  tlt         $zero, $zero, 0
    if (mgs3_get_s64(ctx, 0) < mgs3_get_s64(ctx, 0)) { /* runtime call */ }
label_1d8cb0:
    // 0x1d8cb0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8cb4:
    // 0x1d8cb4: 0xc5  .word       0x000000C5                   # INVALID     $zero, $zero, 0xC5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8cb8:
    // 0x1d8cb8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8cbc:
    // 0x1d8cbc: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8cc0:
    // 0x1d8cc0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8cc4:
    // 0x1d8cc4: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d8cc8:
    // 0x1d8cc8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ccc:
    // 0x1d8ccc: 0x22  neg         $zero, $zero
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1d8cd0:
    // 0x1d8cd0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8cd4:
    // 0x1d8cd4: 0xa5  .word       0x000000A5                   # move        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d8cd8:
    // 0x1d8cd8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8cdc:
    // 0x1d8cdc: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ce0:
    // 0x1d8ce0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ce4:
    // 0x1d8ce4: 0x82  srl         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 2));
label_1d8ce8:
    // 0x1d8ce8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8cec:
    // 0x1d8cec: 0x42  srl         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 1));
label_1d8cf0:
    // 0x1d8cf0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8cf4:
    // 0x1d8cf4: 0xe5  .word       0x000000E5                   # move        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d8cf8:
    // 0x1d8cf8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8cfc:
    // 0x1d8cfc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8d00:
    // 0x1d8d00: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d04:
    // 0x1d8d04: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8d08:
    // 0x1d8d08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d0c:
    // 0x1d8d0c: 0x1a  div         $zero, $zero, $zero
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d8d10:
    // 0x1d8d10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8d14:
    // 0x1d8d14: 0x95  .word       0x00000095                   # INVALID     $zero, $zero, 0x95 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8d18:
    // 0x1d8d18: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8d1c:
    // 0x1d8d1c: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d8d20:
    // 0x1d8d20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d24:
    // 0x1d8d24: 0x7a  dsrl        $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 1);
label_1d8d28:
    // 0x1d8d28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d2c:
    // 0x1d8d2c: 0x3a  dsrl        $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> 0);
label_1d8d30:
    // 0x1d8d30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8d34:
    // 0x1d8d34: 0xd5  .word       0x000000D5                   # INVALID     $zero, $zero, 0xD5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8d38:
    // 0x1d8d38: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8d3c:
    // 0x1d8d3c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8d40:
    // 0x1d8d40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d44:
    // 0x1d8d44: 0x6a  .word       0x0000006A                   # slt         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d8d48:
    // 0x1d8d48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d4c:
    // 0x1d8d4c: 0x2a  slt         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((s64)mgs3_get_s64(ctx, 0) < (s64)mgs3_get_s64(ctx, 0)) ? 1 : 0);
label_1d8d50:
    // 0x1d8d50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8d54:
    // 0x1d8d54: 0xb5  .word       0x000000B5                   # INVALID     $zero, $zero, 0xB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8d58:
    // 0x1d8d58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d5c:
    // 0x1d8d5c: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8d60:
    // 0x1d8d60: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d64:
    // 0x1d8d64: 0x8a  .word       0x0000008A                   # movz        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8d68:
    // 0x1d8d68: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d6c:
    // 0x1d8d6c: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8d70:
    // 0x1d8d70: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8d74:
    // 0x1d8d74: 0xf5  .word       0x000000F5                   # INVALID     $zero, $zero, 0xF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8d78:
    // 0x1d8d78: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8d7c:
    // 0x1d8d7c: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8d80:
    // 0x1d8d80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d84:
    // 0x1d8d84: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8d88:
    // 0x1d8d88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8d8c:
    // 0x1d8d8c: 0x16  dsrlv       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8d90:
    // 0x1d8d90: 0x8c0  sll         $at, $zero, 3
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 3));
label_1d8d94:
    // 0x1d8d94: 0x0  nop
    // NOP
label_1d8d98:
    // 0x1d8d98: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8d9c:
    // 0x1d8d9c: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8da0:
    // 0x1d8da0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8da4:
    // 0x1d8da4: 0x76  tne         $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8da8:
    // 0x1d8da8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8dac:
    // 0x1d8dac: 0x36  tne         $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) != mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8db0:
    // 0x1d8db0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8db4:
    // 0x1d8db4: 0xcd  break       0, 3
    /* runtime call */
label_1d8db8:
    // 0x1d8db8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8dbc:
    // 0x1d8dbc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d8dc0:
    // 0x1d8dc0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8dc4:
    // 0x1d8dc4: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d8dc8:
    // 0x1d8dc8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8dcc:
    // 0x1d8dcc: 0x26  xor         $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) ^ mgs3_get_u64(ctx, 0));
label_1d8dd0:
    // 0x1d8dd0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8dd4:
    // 0x1d8dd4: 0xad  .word       0x000000AD                   # daddu       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d8dd8:
    // 0x1d8dd8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ddc:
    // 0x1d8ddc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8de0:
    // 0x1d8de0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8de4:
    // 0x1d8de4: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8de8:
    // 0x1d8de8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8dec:
    // 0x1d8dec: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8df0:
    // 0x1d8df0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8df4:
    // 0x1d8df4: 0xed  .word       0x000000ED                   # daddu       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d8df8:
    // 0x1d8df8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8dfc:
    // 0x1d8dfc: 0x9  jalr        $zero, $zero
label_1d8e00:
    if (ctx->pc == 0x1D8E00u) {
        // 0x1d8e00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8e04;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8e00: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8e04:
    // 0x1d8e04: 0x5e  .word       0x0000005E                   # ddiv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e08:
    // 0x1d8e08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e0c:
    // 0x1d8e0c: 0x1e  ddiv        $zero, $zero, $zero
    return; /* trap */
label_1d8e10:
    // 0x1d8e10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8e14:
    // 0x1d8e14: 0x9d  .word       0x0000009D                   # dmultu      $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e18:
    // 0x1d8e18: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d8e1c:
    // 0x1d8e1c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8e20:
    // 0x1d8e20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e24:
    // 0x1d8e24: 0x7e  dsrl32      $zero, $zero, 1
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 1));
label_1d8e28:
    // 0x1d8e28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e2c:
    // 0x1d8e2c: 0x3e  dsrl32      $zero, $zero, 0
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (32 + 0));
label_1d8e30:
    // 0x1d8e30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8e34:
    // 0x1d8e34: 0xdd  .word       0x000000DD                   # dmultu      $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e38:
    // 0x1d8e38: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8e3c:
    // 0x1d8e3c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d8e40:
    // 0x1d8e40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e44:
    // 0x1d8e44: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8e48:
    // 0x1d8e48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e4c:
    // 0x1d8e4c: 0x2e  dsub        $zero, $zero, $zero
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 0); s64 r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 0, r); }
label_1d8e50:
    // 0x1d8e50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8e54:
    // 0x1d8e54: 0xbd  .word       0x000000BD                   # INVALID     $zero, $zero, 0xBD # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e58:
    // 0x1d8e58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e5c:
    // 0x1d8e5c: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e60:
    // 0x1d8e60: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e64:
    // 0x1d8e64: 0x8e  .word       0x0000008E                   # INVALID     $zero, $zero, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e68:
    // 0x1d8e68: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e6c:
    // 0x1d8e6c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e70:
    // 0x1d8e70: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8e74:
    // 0x1d8e74: 0xfd  .word       0x000000FD                   # INVALID     $zero, $zero, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e78:
    // 0x1d8e78: 0x760  .word       0x00000760                   # add         $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 0, (s32)result);     } }
label_1d8e7c:
    // 0x1d8e7c: 0x100  sll         $zero, $zero, 4
    
label_1d8e80:
    // 0x1d8e80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e84:
    // 0x1d8e84: 0x51  .word       0x00000051                   # mthi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8e88:
    // 0x1d8e88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8e8c:
    // 0x1d8e8c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8e90:
    // 0x1d8e90: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8e94:
    // 0x1d8e94: 0x83  sra         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 2));
label_1d8e98:
    // 0x1d8e98: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d8e9c:
    // 0x1d8e9c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d8ea0:
    // 0x1d8ea0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ea4:
    // 0x1d8ea4: 0x71  tgeu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8ea8:
    // 0x1d8ea8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8eac:
    // 0x1d8eac: 0x31  tgeu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8eb0:
    // 0x1d8eb0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8eb4:
    // 0x1d8eb4: 0xc3  sra         $zero, $zero, 3
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 3));
label_1d8eb8:
    // 0x1d8eb8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8ebc:
    // 0x1d8ebc: 0xa  movz        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) == 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8ec0:
    // 0x1d8ec0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ec4:
    // 0x1d8ec4: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ec8:
    // 0x1d8ec8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ecc:
    // 0x1d8ecc: 0x21  addu        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ed0:
    // 0x1d8ed0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8ed4:
    // 0x1d8ed4: 0xa3  .word       0x000000A3                   # negu        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ed8:
    // 0x1d8ed8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8edc:
    // 0x1d8edc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8ee0:
    // 0x1d8ee0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8ee4:
    // 0x1d8ee4: 0x81  .word       0x00000081                   # INVALID     $zero, $zero, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8ee8:
    // 0x1d8ee8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8eec:
    // 0x1d8eec: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8ef0:
    // 0x1d8ef0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8ef4:
    // 0x1d8ef4: 0xe3  .word       0x000000E3                   # negu        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d8ef8:
    // 0x1d8ef8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8efc:
    // 0x1d8efc: 0x6  srlv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8f00:
    // 0x1d8f00: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f04:
    // 0x1d8f04: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8f08:
    // 0x1d8f08: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f0c:
    // 0x1d8f0c: 0x19  multu       $zero, $zero
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d8f10:
    // 0x1d8f10: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8f14:
    // 0x1d8f14: 0x93  .word       0x00000093                   # mtlo        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8f18:
    // 0x1d8f18: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8f1c:
    // 0x1d8f1c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d8f20:
    // 0x1d8f20: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f24:
    // 0x1d8f24: 0x79  .word       0x00000079                   # INVALID     $zero, $zero, 0x79 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8f28:
    // 0x1d8f28: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f2c:
    // 0x1d8f2c: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8f30:
    // 0x1d8f30: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8f34:
    // 0x1d8f34: 0xd3  .word       0x000000D3                   # mtlo        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8f38:
    // 0x1d8f38: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8f3c:
    // 0x1d8f3c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8f40:
    // 0x1d8f40: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f44:
    // 0x1d8f44: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8f48:
    // 0x1d8f48: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f4c:
    // 0x1d8f4c: 0x29  mtsa        $zero
    ctx->sa = mgs3_get_u32(ctx, 0) & 0x7F;
label_1d8f50:
    // 0x1d8f50: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8f54:
    // 0x1d8f54: 0xb3  tltu        $zero, $zero, 2
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8f58:
    // 0x1d8f58: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f5c:
    // 0x1d8f5c: 0x9  jalr        $zero, $zero
label_1d8f60:
    if (ctx->pc == 0x1D8F60u) {
        // 0x1d8f60: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8f64;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8f60: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8f64:
    // 0x1d8f64: 0x89  .word       0x00000089                   # jalr        $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
label_1d8f68:
    if (ctx->pc == 0x1D8F68u) {
        // 0x1d8f68: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d8f6c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8f68: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d8f6c:
    // 0x1d8f6c: 0x49  .word       0x00000049                   # jalr        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_1d8f70:
    if (ctx->pc == 0x1D8F70u) {
        // 0x1d8f70: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
        goto label_1d8f74;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d8f70: 0x900  sll         $at, $zero, 4 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
            return;
        }
    }
label_1d8f74:
    // 0x1d8f74: 0xf3  tltu        $zero, $zero, 3
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d8f78:
    // 0x1d8f78: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8f7c:
    // 0x1d8f7c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d8f80:
    // 0x1d8f80: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f84:
    // 0x1d8f84: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8f88:
    // 0x1d8f88: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8f8c:
    // 0x1d8f8c: 0x15  .word       0x00000015                   # INVALID     $zero, $zero, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8f90:
    // 0x1d8f90: 0x850  .word       0x00000850                   # mfhi        $at # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 1, ctx->hi);
label_1d8f94:
    // 0x1d8f94: 0x102  srl         $zero, $zero, 4
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 4));
label_1d8f98:
    // 0x1d8f98: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d8f9c:
    // 0x1d8f9c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8fa0:
    // 0x1d8fa0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fa4:
    // 0x1d8fa4: 0x75  .word       0x00000075                   # INVALID     $zero, $zero, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8fa8:
    // 0x1d8fa8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fac:
    // 0x1d8fac: 0x35  .word       0x00000035                   # INVALID     $zero, $zero, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8fb0:
    // 0x1d8fb0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8fb4:
    // 0x1d8fb4: 0xcb  .word       0x000000CB                   # movn        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d8fb8:
    // 0x1d8fb8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d8fbc:
    // 0x1d8fbc: 0xd  break       0
    /* runtime call */
label_1d8fc0:
    // 0x1d8fc0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fc4:
    // 0x1d8fc4: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d8fc8:
    // 0x1d8fc8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fcc:
    // 0x1d8fcc: 0x25  move        $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0));
label_1d8fd0:
    // 0x1d8fd0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8fd4:
    // 0x1d8fd4: 0xab  .word       0x000000AB                   # sltu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8fd8:
    // 0x1d8fd8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fdc:
    // 0x1d8fdc: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8fe0:
    // 0x1d8fe0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fe4:
    // 0x1d8fe4: 0x85  .word       0x00000085                   # INVALID     $zero, $zero, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8fe8:
    // 0x1d8fe8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d8fec:
    // 0x1d8fec: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d8ff0:
    // 0x1d8ff0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d8ff4:
    // 0x1d8ff4: 0xeb  .word       0x000000EB                   # sltu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d8ff8:
    // 0x1d8ff8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d8ffc:
    // 0x1d8ffc: 0x8  jr          $zero
label_1d9000:
    if (ctx->pc == 0x1D9000u) {
        // 0x1d9000: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d9004;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d9000: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d9004:
    // 0x1d9004: 0x5d  .word       0x0000005D                   # dmultu      $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9008:
    // 0x1d9008: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d900c:
    // 0x1d900c: 0x1d  dmultu      $zero, $zero
    return; /* trap */
label_1d9010:
    // 0x1d9010: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9014:
    // 0x1d9014: 0x9b  .word       0x0000009B                   # divu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9018:
    // 0x1d9018: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d901c:
    // 0x1d901c: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d9020:
    // 0x1d9020: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9024:
    // 0x1d9024: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9028:
    // 0x1d9028: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d902c:
    // 0x1d902c: 0x3d  .word       0x0000003D                   # INVALID     $zero, $zero, 0x3D # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9030:
    // 0x1d9030: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9034:
    // 0x1d9034: 0xdb  .word       0x000000DB                   # divu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9038:
    // 0x1d9038: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d903c:
    // 0x1d903c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9040:
    // 0x1d9040: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9044:
    // 0x1d9044: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d9048:
    // 0x1d9048: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d904c:
    // 0x1d904c: 0x2d  daddu       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1d9050:
    // 0x1d9050: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9054:
    // 0x1d9054: 0xbb  dsra        $zero, $zero, 2
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 2);
label_1d9058:
    // 0x1d9058: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d905c:
    // 0x1d905c: 0xd  break       0
    /* runtime call */
label_1d9060:
    // 0x1d9060: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9064:
    // 0x1d9064: 0x8d  break       0, 2
    /* runtime call */
label_1d9068:
    // 0x1d9068: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d906c:
    // 0x1d906c: 0x4d  break       0, 1
    /* runtime call */
label_1d9070:
    // 0x1d9070: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9074:
    // 0x1d9074: 0xfb  dsra        $zero, $zero, 3
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 3);
label_1d9078:
    // 0x1d9078: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d907c:
    // 0x1d907c: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d9080:
    // 0x1d9080: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9084:
    // 0x1d9084: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d9088:
    // 0x1d9088: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d908c:
    // 0x1d908c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d9090:
    // 0x1d9090: 0x855  .word       0x00000855                   # INVALID     $zero, $zero, 0x855 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9094:
    // 0x1d9094: 0xc3  sra         $zero, $zero, 3
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 3));
label_1d9098:
    // 0x1d9098: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d909c:
    // 0x1d909c: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d90a0:
    // 0x1d90a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90a4:
    // 0x1d90a4: 0x73  tltu        $zero, $zero, 1
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d90a8:
    // 0x1d90a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90ac:
    // 0x1d90ac: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d90b0:
    // 0x1d90b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d90b4:
    // 0x1d90b4: 0xc7  .word       0x000000C7                   # srav        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d90b8:
    // 0x1d90b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d90bc:
    // 0x1d90bc: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d90c0:
    // 0x1d90c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90c4:
    // 0x1d90c4: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d90c8:
    // 0x1d90c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90cc:
    // 0x1d90cc: 0x23  negu        $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d90d0:
    // 0x1d90d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d90d4:
    // 0x1d90d4: 0xa7  .word       0x000000A7                   # not         $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d90d8:
    // 0x1d90d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90dc:
    // 0x1d90dc: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d90e0:
    // 0x1d90e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90e4:
    // 0x1d90e4: 0x83  sra         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 2));
label_1d90e8:
    // 0x1d90e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d90ec:
    // 0x1d90ec: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d90f0:
    // 0x1d90f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d90f4:
    // 0x1d90f4: 0xe7  .word       0x000000E7                   # not         $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d90f8:
    // 0x1d90f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d90fc:
    // 0x1d90fc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d9100:
    // 0x1d9100: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9104:
    // 0x1d9104: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9108:
    // 0x1d9108: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d910c:
    // 0x1d910c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9110:
    // 0x1d9110: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9114:
    // 0x1d9114: 0x97  .word       0x00000097                   # dsrav       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9118:
    // 0x1d9118: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d911c:
    // 0x1d911c: 0x43  sra         $zero, $zero, 1
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 1));
label_1d9120:
    // 0x1d9120: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9124:
    // 0x1d9124: 0x7b  dsra        $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 1);
label_1d9128:
    // 0x1d9128: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d912c:
    // 0x1d912c: 0x3b  dsra        $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> 0);
label_1d9130:
    // 0x1d9130: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9134:
    // 0x1d9134: 0xd7  .word       0x000000D7                   # dsrav       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9138:
    // 0x1d9138: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d913c:
    // 0x1d913c: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d9140:
    // 0x1d9140: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9144:
    // 0x1d9144: 0x6b  .word       0x0000006B                   # sltu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d9148:
    // 0x1d9148: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d914c:
    // 0x1d914c: 0x2b  sltu        $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 0)) ? 1 : 0);
label_1d9150:
    // 0x1d9150: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9154:
    // 0x1d9154: 0xb7  .word       0x000000B7                   # INVALID     $zero, $zero, 0xB7 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9158:
    // 0x1d9158: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d915c:
    // 0x1d915c: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d9160:
    // 0x1d9160: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9164:
    // 0x1d9164: 0x8b  .word       0x0000008B                   # movn        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d9168:
    // 0x1d9168: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d916c:
    // 0x1d916c: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1d9170:
    // 0x1d9170: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9174:
    // 0x1d9174: 0xf7  .word       0x000000F7                   # INVALID     $zero, $zero, 0xF7 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9178:
    // 0x1d9178: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d917c:
    // 0x1d917c: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9180:
    // 0x1d9180: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9184:
    // 0x1d9184: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9188:
    // 0x1d9188: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d918c:
    // 0x1d918c: 0x17  dsrav       $zero, $zero, $zero
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9190:
    // 0x1d9190: 0x8c0  sll         $at, $zero, 3
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 3));
label_1d9194:
    // 0x1d9194: 0x0  nop
    // NOP
label_1d9198:
    // 0x1d9198: 0x753  .word       0x00000753                   # mtlo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d919c:
    // 0x1d919c: 0x33  tltu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) < mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d91a0:
    // 0x1d91a0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91a4:
    // 0x1d91a4: 0x77  .word       0x00000077                   # INVALID     $zero, $zero, 0x77 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d91a8:
    // 0x1d91a8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91ac:
    // 0x1d91ac: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d91b0:
    // 0x1d91b0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d91b4:
    // 0x1d91b4: 0xcf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d91b8:
    // 0x1d91b8: 0x751  .word       0x00000751                   # mthi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d91bc:
    // 0x1d91bc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d91c0:
    // 0x1d91c0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91c4:
    // 0x1d91c4: 0x67  .word       0x00000067                   # not         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d91c8:
    // 0x1d91c8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91cc:
    // 0x1d91cc: 0x27  not         $zero, $zero
    mgs3_set_u64(ctx, 0, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 0)));
label_1d91d0:
    // 0x1d91d0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d91d4:
    // 0x1d91d4: 0xaf  .word       0x000000AF                   # dsubu       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d91d8:
    // 0x1d91d8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91dc:
    // 0x1d91dc: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d91e0:
    // 0x1d91e0: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91e4:
    // 0x1d91e4: 0x87  .word       0x00000087                   # srav        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d91e8:
    // 0x1d91e8: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d91ec:
    // 0x1d91ec: 0x47  .word       0x00000047                   # srav        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d91f0:
    // 0x1d91f0: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d91f4:
    // 0x1d91f4: 0xef  .word       0x000000EF                   # dsubu       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d91f8:
    // 0x1d91f8: 0x750  .word       0x00000750                   # mfhi        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d91fc:
    // 0x1d91fc: 0x9  jalr        $zero, $zero
label_1d9200:
    if (ctx->pc == 0x1D9200u) {
        // 0x1d9200: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
        goto label_1d9204;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d9200: 0x800  sll         $at, $zero, 0 (Delay Slot)
        mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
            return;
        }
    }
label_1d9204:
    // 0x1d9204: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9208:
    // 0x1d9208: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d920c:
    // 0x1d920c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d9210:
    // 0x1d9210: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9214:
    // 0x1d9214: 0x9f  .word       0x0000009F                   # ddivu       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9218:
    // 0x1d9218: 0x754  .word       0x00000754                   # dsllv       $zero, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d921c:
    // 0x1d921c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d9220:
    // 0x1d9220: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9224:
    // 0x1d9224: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d9228:
    // 0x1d9228: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d922c:
    // 0x1d922c: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d9230:
    // 0x1d9230: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9234:
    // 0x1d9234: 0xdf  .word       0x000000DF                   # ddivu       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9238:
    // 0x1d9238: 0x752  .word       0x00000752                   # mflo        $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d923c:
    // 0x1d923c: 0x1b  divu        $zero, $zero, $zero
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9240:
    // 0x1d9240: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9244:
    // 0x1d9244: 0x6f  .word       0x0000006F                   # dsubu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d9248:
    // 0x1d9248: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d924c:
    // 0x1d924c: 0x2f  dsubu       $zero, $zero, $zero
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) - mgs3_get_u64(ctx, 0));
label_1d9250:
    // 0x1d9250: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9254:
    // 0x1d9254: 0xbf  dsra32      $zero, $zero, 2
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 2));
label_1d9258:
    // 0x1d9258: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d925c:
    // 0x1d925c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d9260:
    // 0x1d9260: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d9264:
    // 0x1d9264: 0x8f  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d9268:
    // 0x1d9268: 0x800  sll         $at, $zero, 0
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 0));
label_1d926c:
    // 0x1d926c: 0x4f  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d9270:
    // 0x1d9270: 0x900  sll         $at, $zero, 4
    mgs3_set_s32(ctx, 1, (s32)SLL32(mgs3_get_u32(ctx, 0), 4));
label_1d9274:
    // 0x1d9274: 0xff  dsra32      $zero, $zero, 3
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 3));
label_1d9278:
    // 0x1d9278: 0x550  .word       0x00000550                   # mfhi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d927c:
    // 0x1d927c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9280:
    // 0x1d9280: 0x557  .word       0x00000557                   # dsrav       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9284:
    // 0x1d9284: 0x101  .word       0x00000101                   # INVALID     $zero, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9288:
    // 0x1d9288: 0x553  .word       0x00000553                   # mtlo        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d928c:
    // 0x1d928c: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d9290:
    // 0x1d9290: 0x55b  .word       0x0000055B                   # divu        $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9294:
    // 0x1d9294: 0x1001  .word       0x00001001                   # INVALID     $zero, $zero, 0x1001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9298:
    // 0x1d9298: 0x551  .word       0x00000551                   # mthi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d929c:
    // 0x1d929c: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92a0:
    // 0x1d92a0: 0x559  .word       0x00000559                   # multu       $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d92a4:
    // 0x1d92a4: 0x401  .word       0x00000401                   # INVALID     $zero, $zero, 0x401 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92a8:
    // 0x1d92a8: 0x555  .word       0x00000555                   # INVALID     $zero, $zero, 0x555 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92ac:
    // 0x1d92ac: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92b0:
    // 0x1d92b0: 0x55d  .word       0x0000055D                   # dmultu      $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92b4:
    // 0x1d92b4: 0x4001  .word       0x00004001                   # INVALID     $zero, $zero, 0x4001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92b8:
    // 0x1d92b8: 0x550  .word       0x00000550                   # mfhi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d92bc:
    // 0x1d92bc: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d92c0:
    // 0x1d92c0: 0x558  .word       0x00000558                   # mult        $zero, $zero, $zero # 00000540 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d92c4:
    // 0x1d92c4: 0x201  .word       0x00000201                   # INVALID     $zero, $zero, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92c8:
    // 0x1d92c8: 0x554  .word       0x00000554                   # dsllv       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d92cc:
    // 0x1d92cc: 0x21  addu        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d92d0:
    // 0x1d92d0: 0x55c  .word       0x0000055C                   # dmult       $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92d4:
    // 0x1d92d4: 0x2001  .word       0x00002001                   # INVALID     $zero, $zero, 0x2001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92d8:
    // 0x1d92d8: 0x552  .word       0x00000552                   # mflo        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d92dc:
    // 0x1d92dc: 0x9  jalr        $zero, $zero
label_1d92e0:
    if (ctx->pc == 0x1D92E0u) {
        // 0x1d92e0: 0x55a  .word       0x0000055A                   # div         $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
        goto label_1d92e4;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1d92e0: 0x55a  .word       0x0000055A                   # div         $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
            return;
        }
    }
label_1d92e4:
    // 0x1d92e4: 0x801  .word       0x00000801                   # INVALID     $zero, $zero, 0x801 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92e8:
    // 0x1d92e8: 0x556  .word       0x00000556                   # dsrlv       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d92ec:
    // 0x1d92ec: 0x81  .word       0x00000081                   # INVALID     $zero, $zero, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92f0:
    // 0x1d92f0: 0x5c0  sll         $zero, $zero, 23
    
label_1d92f4:
    // 0x1d92f4: 0x6001  .word       0x00006001                   # INVALID     $zero, $zero, 0x6001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d92f8:
    // 0x1d92f8: 0x550  .word       0x00000550                   # mfhi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d92fc:
    // 0x1d92fc: 0x2  srl         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, (s32)SRL32(mgs3_get_u32(ctx, 0), 0));
label_1d9300:
    // 0x1d9300: 0x557  .word       0x00000557                   # dsrav       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d9304:
    // 0x1d9304: 0x181  .word       0x00000181                   # INVALID     $zero, $zero, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9308:
    // 0x1d9308: 0x553  .word       0x00000553                   # mtlo        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1d930c:
    // 0x1d930c: 0x19  multu       $zero, $zero
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d9310:
    // 0x1d9310: 0x55b  .word       0x0000055B                   # divu        $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    { u32 divisor = mgs3_get_u32(ctx, 0); if (divisor != 0) { ctx->lo = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) / divisor); ctx->hi = (u64)(s64)(s32)(mgs3_get_u32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)(s32)mgs3_get_u32(ctx,0); } }
label_1d9314:
    // 0x1d9314: 0x1801  .word       0x00001801                   # INVALID     $zero, $zero, 0x1801 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9318:
    // 0x1d9318: 0x551  .word       0x00000551                   # mthi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->hi = mgs3_get_u64(ctx, 0);
label_1d931c:
    // 0x1d931c: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d9320:
    // 0x1d9320: 0x559  .word       0x00000559                   # multu       $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    { u64 result = (u64)mgs3_get_u32(ctx, 0) * (u64)mgs3_get_u32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d9324:
    // 0x1d9324: 0x601  .word       0x00000601                   # INVALID     $zero, $zero, 0x601 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9328:
    // 0x1d9328: 0x555  .word       0x00000555                   # INVALID     $zero, $zero, 0x555 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d932c:
    // 0x1d932c: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0)));
label_1d9330:
    // 0x1d9330: 0x55d  .word       0x0000055D                   # dmultu      $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9334:
    // 0x1d9334: 0x6001  .word       0x00006001                   # INVALID     $zero, $zero, 0x6001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9338:
    // 0x1d9338: 0x550  .word       0x00000550                   # mfhi        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->hi);
label_1d933c:
    // 0x1d933c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d9340:
    // 0x1d9340: 0x558  .word       0x00000558                   # mult        $zero, $zero, $zero # 00000540 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
label_1d9344:
    // 0x1d9344: 0x301  .word       0x00000301                   # INVALID     $zero, $zero, 0x301 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9348:
    // 0x1d9348: 0x554  .word       0x00000554                   # dsllv       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d934c:
    // 0x1d934c: 0x31  tgeu        $zero, $zero, 0
    if (mgs3_get_u64(ctx, 0) >= mgs3_get_u64(ctx, 0)) { /* runtime call */ }
label_1d9350:
    // 0x1d9350: 0x55c  .word       0x0000055C                   # dmult       $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9354:
    // 0x1d9354: 0x3001  .word       0x00003001                   # INVALID     $zero, $zero, 0x3001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9358:
    // 0x1d9358: 0x552  .word       0x00000552                   # mflo        $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, ctx->lo);
label_1d935c:
    // 0x1d935c: 0xd  break       0
    /* runtime call */
label_1d9360:
    // 0x1d9360: 0x55a  .word       0x0000055A                   # div         $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
label_1d9364:
    // 0x1d9364: 0xc01  .word       0x00000C01                   # INVALID     $zero, $zero, 0xC01 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9368:
    // 0x1d9368: 0x556  .word       0x00000556                   # dsrlv       $zero, $zero, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0) >> (mgs3_get_u32(ctx, 0) & 0x3F));
label_1d936c:
    // 0x1d936c: 0xc1  .word       0x000000C1                   # INVALID     $zero, $zero, 0xC1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9370:
    // 0x1d9370: 0x5c0  sll         $zero, $zero, 23
    
label_1d9374:
    // 0x1d9374: 0x6001  .word       0x00006001                   # INVALID     $zero, $zero, 0x6001 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9378:
    // 0x1d9378: 0x0  nop
    // NOP
label_1d937c:
    // 0x1d937c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9380:
    // 0x1d9380: 0x3  sra         $zero, $zero, 0
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 0));
label_1d9384:
    // 0x1d9384: 0x7  srav        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1d9388:
    // 0x1d9388: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1d938c:
    // 0x1d938c: 0x1f  ddivu       $zero, $zero, $zero
    return; /* trap */
label_1d9390:
    // 0x1d9390: 0x3f  dsra32      $zero, $zero, 0
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 0));
label_1d9394:
    // 0x1d9394: 0x7f  dsra32      $zero, $zero, 1
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 1));
label_1d9398:
    // 0x1d9398: 0xff  dsra32      $zero, $zero, 3
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 3));
label_1d939c:
    // 0x1d939c: 0x1ff  dsra32      $zero, $zero, 7
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 7));
label_1d93a0:
    // 0x1d93a0: 0x3ff  dsra32      $zero, $zero, 15
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 15));
label_1d93a4:
    // 0x1d93a4: 0x7ff  dsra32      $zero, $zero, 31
    mgs3_set_s64(ctx, 0, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93a8:
    // 0x1d93a8: 0xfff  dsra32      $at, $zero, 31
    mgs3_set_s64(ctx, 1, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93ac:
    // 0x1d93ac: 0x1fff  dsra32      $v1, $zero, 31
    mgs3_set_s64(ctx, 3, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93b0:
    // 0x1d93b0: 0x3fff  dsra32      $a3, $zero, 31
    mgs3_set_s64(ctx, 7, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93b4:
    // 0x1d93b4: 0x7fff  dsra32      $t7, $zero, 31
    mgs3_set_s64(ctx, 15, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93b8:
    // 0x1d93b8: 0xffff  dsra32      $ra, $zero, 31
    mgs3_set_s64(ctx, 31, mgs3_get_s64(ctx, 0) >> (32 + 31));
label_1d93bc:
    // 0x1d93bc: 0x0  nop
    // NOP
label_1d93c0:
    // 0x1d93c0: 0x0  nop
    // NOP
label_1d93c4:
    // 0x1d93c4: 0x0  nop
    // NOP
label_1d93c8:
    // 0x1d93c8: 0x0  nop
    // NOP
label_1d93cc:
    // 0x1d93cc: 0x0  nop
    // NOP
label_1d93d0:
    // 0x1d93d0: 0x0  nop
    // NOP
label_1d93d4:
    // 0x1d93d4: 0x0  nop
    // NOP
label_1d93d8:
    // 0x1d93d8: 0x0  nop
    // NOP
label_1d93dc:
    // 0x1d93dc: 0x0  nop
    // NOP
label_1d93e0:
    // 0x1d93e0: 0x0  nop
    // NOP
label_1d93e4:
    // 0x1d93e4: 0x0  nop
    // NOP
label_1d93e8:
    // 0x1d93e8: 0x0  nop
    // NOP
label_1d93ec:
    // 0x1d93ec: 0x0  nop
    // NOP
label_1d93f0:
    // 0x1d93f0: 0x0  nop
    // NOP
label_1d93f4:
    // 0x1d93f4: 0x0  nop
    // NOP
label_1d93f8:
    // 0x1d93f8: 0x0  nop
    // NOP
label_1d93fc:
    // 0x1d93fc: 0x0  nop
    // NOP
label_1d9400:
    // 0x1d9400: 0x0  nop
    // NOP
label_1d9404:
    // 0x1d9404: 0x0  nop
    // NOP
label_1d9408:
    // 0x1d9408: 0x0  nop
    // NOP
label_1d940c:
    // 0x1d940c: 0x0  nop
    // NOP
label_1d9410:
    // 0x1d9410: 0x0  nop
    // NOP
label_1d9414:
    // 0x1d9414: 0x0  nop
    // NOP
label_1d9418:
    // 0x1d9418: 0x0  nop
    // NOP
label_1d941c:
    // 0x1d941c: 0x0  nop
    // NOP
label_1d9420:
    // 0x1d9420: 0x0  nop
    // NOP
label_1d9424:
    // 0x1d9424: 0x0  nop
    // NOP
label_1d9428:
    // 0x1d9428: 0x0  nop
    // NOP
label_1d942c:
    // 0x1d942c: 0x0  nop
    // NOP
label_1d9430:
    // 0x1d9430: 0x0  nop
    // NOP
label_1d9434:
    // 0x1d9434: 0x0  nop
    // NOP
label_1d9438:
    // 0x1d9438: 0x0  nop
    // NOP
label_1d943c:
    // 0x1d943c: 0x0  nop
    // NOP
label_1d9440:
    // 0x1d9440: 0x0  nop
    // NOP
label_1d9444:
    // 0x1d9444: 0x0  nop
    // NOP
label_1d9448:
    // 0x1d9448: 0x0  nop
    // NOP
label_1d944c:
    // 0x1d944c: 0x0  nop
    // NOP
label_1d9450:
    // 0x1d9450: 0x0  nop
    // NOP
label_1d9454:
    // 0x1d9454: 0x0  nop
    // NOP
label_1d9458:
    // 0x1d9458: 0x0  nop
    // NOP
label_1d945c:
    // 0x1d945c: 0x0  nop
    // NOP
label_1d9460:
    // 0x1d9460: 0x0  nop
    // NOP
label_1d9464:
    // 0x1d9464: 0x0  nop
    // NOP
label_1d9468:
    // 0x1d9468: 0x0  nop
    // NOP
label_1d946c:
    // 0x1d946c: 0x0  nop
    // NOP
label_1d9470:
    // 0x1d9470: 0x0  nop
    // NOP
label_1d9474:
    // 0x1d9474: 0x0  nop
    // NOP
label_1d9478:
    // 0x1d9478: 0x0  nop
    // NOP
label_1d947c:
    // 0x1d947c: 0x0  nop
    // NOP
label_1d9480:
    // 0x1d9480: 0x0  nop
    // NOP
label_1d9484:
    // 0x1d9484: 0x0  nop
    // NOP
label_1d9488:
    // 0x1d9488: 0x0  nop
    // NOP
label_1d948c:
    // 0x1d948c: 0x0  nop
    // NOP
label_1d9490:
    // 0x1d9490: 0x0  nop
    // NOP
label_1d9494:
    // 0x1d9494: 0x0  nop
    // NOP
label_1d9498:
    // 0x1d9498: 0x0  nop
    // NOP
label_1d949c:
    // 0x1d949c: 0x0  nop
    // NOP
label_1d94a0:
    // 0x1d94a0: 0x0  nop
    // NOP
label_1d94a4:
    // 0x1d94a4: 0x0  nop
    // NOP
label_1d94a8:
    // 0x1d94a8: 0x0  nop
    // NOP
label_1d94ac:
    // 0x1d94ac: 0x0  nop
    // NOP
label_1d94b0:
    // 0x1d94b0: 0x0  nop
    // NOP
label_1d94b4:
    // 0x1d94b4: 0x0  nop
    // NOP
label_1d94b8:
    // 0x1d94b8: 0x0  nop
    // NOP
label_1d94bc:
    // 0x1d94bc: 0x0  nop
    // NOP
label_1d94c0:
    // 0x1d94c0: 0x0  nop
    // NOP
label_1d94c4:
    // 0x1d94c4: 0x0  nop
    // NOP
label_1d94c8:
    // 0x1d94c8: 0x0  nop
    // NOP
label_1d94cc:
    // 0x1d94cc: 0x0  nop
    // NOP
label_1d94d0:
    // 0x1d94d0: 0x0  nop
    // NOP
label_1d94d4:
    // 0x1d94d4: 0x0  nop
    // NOP
label_1d94d8:
    // 0x1d94d8: 0x0  nop
    // NOP
label_1d94dc:
    // 0x1d94dc: 0x0  nop
    // NOP
label_1d94e0:
    // 0x1d94e0: 0x0  nop
    // NOP
label_1d94e4:
    // 0x1d94e4: 0x0  nop
    // NOP
label_1d94e8:
    // 0x1d94e8: 0x0  nop
    // NOP
label_1d94ec:
    // 0x1d94ec: 0x0  nop
    // NOP
label_1d94f0:
    // 0x1d94f0: 0x0  nop
    // NOP
label_1d94f4:
    // 0x1d94f4: 0x0  nop
    // NOP
label_1d94f8:
    // 0x1d94f8: 0x0  nop
    // NOP
label_1d94fc:
    // 0x1d94fc: 0x0  nop
    // NOP
label_1d9500:
    // 0x1d9500: 0x0  nop
    // NOP
label_1d9504:
    // 0x1d9504: 0x0  nop
    // NOP
label_1d9508:
    // 0x1d9508: 0x0  nop
    // NOP
label_1d950c:
    // 0x1d950c: 0x0  nop
    // NOP
label_1d9510:
    // 0x1d9510: 0x0  nop
    // NOP
label_1d9514:
    // 0x1d9514: 0x0  nop
    // NOP
label_1d9518:
    // 0x1d9518: 0x0  nop
    // NOP
label_1d951c:
    // 0x1d951c: 0x0  nop
    // NOP
label_1d9520:
    // 0x1d9520: 0x0  nop
    // NOP
label_1d9524:
    // 0x1d9524: 0x0  nop
    // NOP
label_1d9528:
    // 0x1d9528: 0x0  nop
    // NOP
label_1d952c:
    // 0x1d952c: 0x0  nop
    // NOP
label_1d9530:
    // 0x1d9530: 0x0  nop
    // NOP
label_1d9534:
    // 0x1d9534: 0x0  nop
    // NOP
label_1d9538:
    // 0x1d9538: 0x0  nop
    // NOP
label_1d953c:
    // 0x1d953c: 0x0  nop
    // NOP
label_1d9540:
    // 0x1d9540: 0x0  nop
    // NOP
label_1d9544:
    // 0x1d9544: 0x0  nop
    // NOP
label_1d9548:
    // 0x1d9548: 0x0  nop
    // NOP
label_1d954c:
    // 0x1d954c: 0x0  nop
    // NOP
label_1d9550:
    // 0x1d9550: 0x0  nop
    // NOP
label_1d9554:
    // 0x1d9554: 0x0  nop
    // NOP
label_1d9558:
    // 0x1d9558: 0x0  nop
    // NOP
label_1d955c:
    // 0x1d955c: 0x0  nop
    // NOP
label_1d9560:
    // 0x1d9560: 0x0  nop
    // NOP
label_1d9564:
    // 0x1d9564: 0x0  nop
    // NOP
label_1d9568:
    // 0x1d9568: 0x0  nop
    // NOP
label_1d956c:
    // 0x1d956c: 0x0  nop
    // NOP
label_1d9570:
    // 0x1d9570: 0x0  nop
    // NOP
label_1d9574:
    // 0x1d9574: 0x0  nop
    // NOP
label_1d9578:
    // 0x1d9578: 0x0  nop
    // NOP
label_1d957c:
    // 0x1d957c: 0x0  nop
    // NOP
label_1d9580:
    // 0x1d9580: 0x0  nop
    // NOP
label_1d9584:
    // 0x1d9584: 0x0  nop
    // NOP
label_1d9588:
    // 0x1d9588: 0x0  nop
    // NOP
label_1d958c:
    // 0x1d958c: 0x0  nop
    // NOP
label_1d9590:
    // 0x1d9590: 0x0  nop
    // NOP
label_1d9594:
    // 0x1d9594: 0x0  nop
    // NOP
label_1d9598:
    // 0x1d9598: 0x0  nop
    // NOP
label_1d959c:
    // 0x1d959c: 0x0  nop
    // NOP
label_1d95a0:
    // 0x1d95a0: 0x0  nop
    // NOP
label_1d95a4:
    // 0x1d95a4: 0x0  nop
    // NOP
label_1d95a8:
    // 0x1d95a8: 0x0  nop
    // NOP
label_1d95ac:
    // 0x1d95ac: 0x0  nop
    // NOP
label_1d95b0:
    // 0x1d95b0: 0x0  nop
    // NOP
label_1d95b4:
    // 0x1d95b4: 0x0  nop
    // NOP
label_1d95b8:
    // 0x1d95b8: 0x0  nop
    // NOP
label_1d95bc:
    // 0x1d95bc: 0x0  nop
    // NOP
label_1d95c0:
    // 0x1d95c0: 0x0  nop
    // NOP
label_1d95c4:
    // 0x1d95c4: 0x0  nop
    // NOP
label_1d95c8:
    // 0x1d95c8: 0x0  nop
    // NOP
label_1d95cc:
    // 0x1d95cc: 0x0  nop
    // NOP
label_1d95d0:
    // 0x1d95d0: 0x0  nop
    // NOP
label_1d95d4:
    // 0x1d95d4: 0x0  nop
    // NOP
label_1d95d8:
    // 0x1d95d8: 0x0  nop
    // NOP
label_1d95dc:
    // 0x1d95dc: 0x0  nop
    // NOP
label_1d95e0:
    // 0x1d95e0: 0x0  nop
    // NOP
label_1d95e4:
    // 0x1d95e4: 0x0  nop
    // NOP
label_1d95e8:
    // 0x1d95e8: 0x0  nop
    // NOP
label_1d95ec:
    // 0x1d95ec: 0x0  nop
    // NOP
label_1d95f0:
    // 0x1d95f0: 0x0  nop
    // NOP
label_1d95f4:
    // 0x1d95f4: 0x0  nop
    // NOP
label_1d95f8:
    // 0x1d95f8: 0x0  nop
    // NOP
label_1d95fc:
    // 0x1d95fc: 0x0  nop
    // NOP
label_1d9600:
    // 0x1d9600: 0x0  nop
    // NOP
label_1d9604:
    // 0x1d9604: 0x0  nop
    // NOP
label_1d9608:
    // 0x1d9608: 0x0  nop
    // NOP
label_1d960c:
    // 0x1d960c: 0x0  nop
    // NOP
label_1d9610:
    // 0x1d9610: 0x0  nop
    // NOP
label_1d9614:
    // 0x1d9614: 0x0  nop
    // NOP
label_1d9618:
    // 0x1d9618: 0x0  nop
    // NOP
label_1d961c:
    // 0x1d961c: 0x0  nop
    // NOP
label_1d9620:
    // 0x1d9620: 0x0  nop
    // NOP
label_1d9624:
    // 0x1d9624: 0x0  nop
    // NOP
label_1d9628:
    // 0x1d9628: 0x0  nop
    // NOP
label_1d962c:
    // 0x1d962c: 0x0  nop
    // NOP
label_1d9630:
    // 0x1d9630: 0x0  nop
    // NOP
label_1d9634:
    // 0x1d9634: 0x0  nop
    // NOP
label_1d9638:
    // 0x1d9638: 0x0  nop
    // NOP
label_1d963c:
    // 0x1d963c: 0x0  nop
    // NOP
label_1d9640:
    // 0x1d9640: 0x0  nop
    // NOP
label_1d9644:
    // 0x1d9644: 0x0  nop
    // NOP
label_1d9648:
    // 0x1d9648: 0x0  nop
    // NOP
label_1d964c:
    // 0x1d964c: 0x0  nop
    // NOP
label_1d9650:
    // 0x1d9650: 0x0  nop
    // NOP
label_1d9654:
    // 0x1d9654: 0x0  nop
    // NOP
label_1d9658:
    // 0x1d9658: 0x0  nop
    // NOP
label_1d965c:
    // 0x1d965c: 0x0  nop
    // NOP
label_1d9660:
    // 0x1d9660: 0x0  nop
    // NOP
label_1d9664:
    // 0x1d9664: 0x0  nop
    // NOP
label_1d9668:
    // 0x1d9668: 0x0  nop
    // NOP
label_1d966c:
    // 0x1d966c: 0x0  nop
    // NOP
label_1d9670:
    // 0x1d9670: 0x0  nop
    // NOP
label_1d9674:
    // 0x1d9674: 0x0  nop
    // NOP
label_1d9678:
    // 0x1d9678: 0x0  nop
    // NOP
label_1d967c:
    // 0x1d967c: 0x0  nop
    // NOP
label_1d9680:
    // 0x1d9680: 0x0  nop
    // NOP
label_1d9684:
    // 0x1d9684: 0x0  nop
    // NOP
label_1d9688:
    // 0x1d9688: 0x0  nop
    // NOP
label_1d968c:
    // 0x1d968c: 0x0  nop
    // NOP
label_1d9690:
    // 0x1d9690: 0x0  nop
    // NOP
label_1d9694:
    // 0x1d9694: 0x0  nop
    // NOP
label_1d9698:
    // 0x1d9698: 0x0  nop
    // NOP
label_1d969c:
    // 0x1d969c: 0x0  nop
    // NOP
label_1d96a0:
    // 0x1d96a0: 0x0  nop
    // NOP
label_1d96a4:
    // 0x1d96a4: 0x0  nop
    // NOP
label_1d96a8:
    // 0x1d96a8: 0x0  nop
    // NOP
label_1d96ac:
    // 0x1d96ac: 0x0  nop
    // NOP
label_1d96b0:
    // 0x1d96b0: 0x0  nop
    // NOP
label_1d96b4:
    // 0x1d96b4: 0x0  nop
    // NOP
label_1d96b8:
    // 0x1d96b8: 0x0  nop
    // NOP
label_1d96bc:
    // 0x1d96bc: 0x0  nop
    // NOP
label_1d96c0:
    // 0x1d96c0: 0x0  nop
    // NOP
label_1d96c4:
    // 0x1d96c4: 0x0  nop
    // NOP
label_1d96c8:
    // 0x1d96c8: 0x0  nop
    // NOP
label_1d96cc:
    // 0x1d96cc: 0x0  nop
    // NOP
label_1d96d0:
    // 0x1d96d0: 0x0  nop
    // NOP
label_1d96d4:
    // 0x1d96d4: 0x0  nop
    // NOP
label_1d96d8:
    // 0x1d96d8: 0x0  nop
    // NOP
label_1d96dc:
    // 0x1d96dc: 0x0  nop
    // NOP
label_1d96e0:
    // 0x1d96e0: 0x0  nop
    // NOP
label_1d96e4:
    // 0x1d96e4: 0x0  nop
    // NOP
label_1d96e8:
    // 0x1d96e8: 0x0  nop
    // NOP
label_1d96ec:
    // 0x1d96ec: 0x0  nop
    // NOP
label_1d96f0:
    // 0x1d96f0: 0x0  nop
    // NOP
label_1d96f4:
    // 0x1d96f4: 0x0  nop
    // NOP
label_1d96f8:
    // 0x1d96f8: 0x0  nop
    // NOP
label_1d96fc:
    // 0x1d96fc: 0x0  nop
    // NOP
label_1d9700:
    // 0x1d9700: 0x0  nop
    // NOP
label_1d9704:
    // 0x1d9704: 0x0  nop
    // NOP
label_1d9708:
    // 0x1d9708: 0x0  nop
    // NOP
label_1d970c:
    // 0x1d970c: 0x0  nop
    // NOP
label_1d9710:
    // 0x1d9710: 0x0  nop
    // NOP
label_1d9714:
    // 0x1d9714: 0x0  nop
    // NOP
label_1d9718:
    // 0x1d9718: 0x0  nop
    // NOP
label_1d971c:
    // 0x1d971c: 0x0  nop
    // NOP
label_1d9720:
    // 0x1d9720: 0x0  nop
    // NOP
label_1d9724:
    // 0x1d9724: 0x0  nop
    // NOP
label_1d9728:
    // 0x1d9728: 0x0  nop
    // NOP
label_1d972c:
    // 0x1d972c: 0x0  nop
    // NOP
label_1d9730:
    // 0x1d9730: 0x0  nop
    // NOP
label_1d9734:
    // 0x1d9734: 0x0  nop
    // NOP
label_1d9738:
    // 0x1d9738: 0x0  nop
    // NOP
label_1d973c:
    // 0x1d973c: 0x0  nop
    // NOP
label_1d9740:
    // 0x1d9740: 0x0  nop
    // NOP
label_1d9744:
    // 0x1d9744: 0x0  nop
    // NOP
label_1d9748:
    // 0x1d9748: 0x0  nop
    // NOP
label_1d974c:
    // 0x1d974c: 0x0  nop
    // NOP
label_1d9750:
    // 0x1d9750: 0x0  nop
    // NOP
label_1d9754:
    // 0x1d9754: 0x0  nop
    // NOP
label_1d9758:
    // 0x1d9758: 0x0  nop
    // NOP
label_1d975c:
    // 0x1d975c: 0x0  nop
    // NOP
label_1d9760:
    // 0x1d9760: 0x0  nop
    // NOP
label_1d9764:
    // 0x1d9764: 0x0  nop
    // NOP
label_1d9768:
    // 0x1d9768: 0x0  nop
    // NOP
label_1d976c:
    // 0x1d976c: 0x0  nop
    // NOP
label_1d9770:
    // 0x1d9770: 0x0  nop
    // NOP
label_1d9774:
    // 0x1d9774: 0x0  nop
    // NOP
label_1d9778:
    // 0x1d9778: 0x0  nop
    // NOP
label_1d977c:
    // 0x1d977c: 0x0  nop
    // NOP
label_1d9780:
    // 0x1d9780: 0x0  nop
    // NOP
label_1d9784:
    // 0x1d9784: 0x0  nop
    // NOP
label_1d9788:
    // 0x1d9788: 0x0  nop
    // NOP
label_1d978c:
    // 0x1d978c: 0x0  nop
    // NOP
label_1d9790:
    // 0x1d9790: 0x0  nop
    // NOP
label_1d9794:
    // 0x1d9794: 0x0  nop
    // NOP
label_1d9798:
    // 0x1d9798: 0x0  nop
    // NOP
label_1d979c:
    // 0x1d979c: 0x0  nop
    // NOP
label_1d97a0:
    // 0x1d97a0: 0x0  nop
    // NOP
label_1d97a4:
    // 0x1d97a4: 0x0  nop
    // NOP
label_1d97a8:
    // 0x1d97a8: 0x0  nop
    // NOP
label_1d97ac:
    // 0x1d97ac: 0x0  nop
    // NOP
label_1d97b0:
    // 0x1d97b0: 0x0  nop
    // NOP
label_1d97b4:
    // 0x1d97b4: 0x0  nop
    // NOP
label_1d97b8:
    // 0x1d97b8: 0x0  nop
    // NOP
label_1d97bc:
    // 0x1d97bc: 0x0  nop
    // NOP
label_1d97c0:
    // 0x1d97c0: 0x0  nop
    // NOP
label_1d97c4:
    // 0x1d97c4: 0x0  nop
    // NOP
label_1d97c8:
    // 0x1d97c8: 0x0  nop
    // NOP
label_1d97cc:
    // 0x1d97cc: 0x0  nop
    // NOP
label_1d97d0:
    // 0x1d97d0: 0x0  nop
    // NOP
label_1d97d4:
    // 0x1d97d4: 0x0  nop
    // NOP
label_1d97d8:
    // 0x1d97d8: 0x0  nop
    // NOP
label_1d97dc:
    // 0x1d97dc: 0x0  nop
    // NOP
label_1d97e0:
    // 0x1d97e0: 0x0  nop
    // NOP
label_1d97e4:
    // 0x1d97e4: 0x0  nop
    // NOP
label_1d97e8:
    // 0x1d97e8: 0x0  nop
    // NOP
label_1d97ec:
    // 0x1d97ec: 0x0  nop
    // NOP
label_1d97f0:
    // 0x1d97f0: 0x0  nop
    // NOP
label_1d97f4:
    // 0x1d97f4: 0x0  nop
    // NOP
label_1d97f8:
    // 0x1d97f8: 0x0  nop
    // NOP
label_1d97fc:
    // 0x1d97fc: 0x0  nop
    // NOP
label_1d9800:
    // 0x1d9800: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1d9804:
    // 0x1d9804: 0x6762696c  daddiu      $v0, $k1, 0x696C
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 27) + (s64)(s32)26988);
label_1d9808:
    // 0x1d9808: 0x68706172  ldl         $s0, 0x6172($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 24946); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 16, (mgs3_get_u64(ctx, 16) & keepMask) | (mem << shift)); }
label_1d980c:
    // 0x1d980c: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1d9810:
    // 0x1d9810: 0x20001  .word       0x00020001                   # INVALID     $zero, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9814:
    // 0x1d9814: 0x30001  .word       0x00030001                   # INVALID     $zero, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9818:
    // 0x1d9818: 0x0  nop
    // NOP
label_1d981c:
    // 0x1d981c: 0x0  nop
    // NOP
label_1d9820:
    // 0x1d9820: 0x1000404  .word       0x01000404                   # sllv        $zero, $zero, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 8) & 0x1F));
label_1d9824:
    // 0x1d9824: 0x20000000  addi        $zero, $zero, 0x0
    // NOP (addi to $zero)
label_1d9828:
    // 0x1d9828: 0x0  nop
    // NOP
label_1d982c:
    // 0x1d982c: 0x5000000  bltz        $t0, . + 4 + (0x0 << 2)
label_1d9830:
    if (ctx->pc == 0x1D9830u) {
        // 0x1d9830: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1D9834 - Handled by branch logic
        goto label_1d9834;
    }
    {
        const int branch_taken_0x1d982c = (mgs3_get_s64(ctx, 8) < 0);
        // 0x1d9830: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1D9834 - Handled by branch logic
        if (branch_taken_0x1d982c) {
            goto label_1d9830;
        }
    }
label_1d9834:
    // 0x1d9834: 0x3000000  .word       0x03000000                   # sll         $zero, $zero, 0 # 03000000 <InstrIdType: CPU_SPECIAL>
    // NOP
label_1d9838:
    // 0x1d9838: 0x2000000  .word       0x02000000                   # sll         $zero, $zero, 0 # 02000000 <InstrIdType: CPU_SPECIAL>
    // NOP
label_1d983c:
    // 0x1d983c: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2)
label_1d9840:
    if (ctx->pc == 0x1D9840u) {
        // 0x1d9840: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1D9844 - Handled by branch logic
        goto label_1d9844;
    }
    {
        const int branch_taken_0x1d983c = (mgs3_get_s64(ctx, 0) < 0);
        // 0x1d9840: 0x6000000  bltz        $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1D9844 - Handled by branch logic
        if (branch_taken_0x1d983c) {
            goto label_1d9840;
        }
    }
label_1d9844:
    // 0x1d9844: 0x0  nop
    // NOP
label_1d9848:
    // 0x1d9848: 0x0  nop
    // NOP
label_1d984c:
    // 0x1d984c: 0x0  nop
    // NOP
label_1d9850:
    // 0x1d9850: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1d9854:
    // 0x1d9854: 0x6462696c  daddiu      $v0, $v1, 0x696C
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 3) + (s64)(s32)26988);
label_1d9858:
    // 0x1d9858: 0x2020616d  addi        $zero, $at, 0x616D
    // NOP (addi to $zero)
label_1d985c:
    // 0x1d985c: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1d9860:
    // 0x1d9860: 0x10008000  b           . + 4 + (-0x8000 << 2)
label_1d9864:
    if (ctx->pc == 0x1D9864u) {
        // 0x1d9864: 0x10009000  b           . + 4 + (-0x7000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9864 - Handled by branch logic
        goto label_1d9868;
    }
    {
        const int branch_taken_0x1d9860 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d9864: 0x10009000  b           . + 4 + (-0x7000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9864 - Handled by branch logic
        if (branch_taken_0x1d9860) {
            return;
        }
    }
label_1d9868:
    // 0x1d9868: 0x1000a000  b           . + 4 + (-0x6000 << 2)
label_1d986c:
    if (ctx->pc == 0x1D986Cu) {
        // 0x1d986c: 0x1000b000  b           . + 4 + (-0x5000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D986C - Handled by branch logic
        goto label_1d9870;
    }
    {
        const int branch_taken_0x1d9868 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d986c: 0x1000b000  b           . + 4 + (-0x5000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D986C - Handled by branch logic
        if (branch_taken_0x1d9868) {
            return;
        }
    }
label_1d9870:
    // 0x1d9870: 0x1000b400  b           . + 4 + (-0x4C00 << 2)
label_1d9874:
    if (ctx->pc == 0x1D9874u) {
        // 0x1d9874: 0x1000c000  b           . + 4 + (-0x4000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9874 - Handled by branch logic
        goto label_1d9878;
    }
    {
        const int branch_taken_0x1d9870 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d9874: 0x1000c000  b           . + 4 + (-0x4000 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9874 - Handled by branch logic
        if (branch_taken_0x1d9870) {
            return;
        }
    }
label_1d9878:
    // 0x1d9878: 0x1000c400  b           . + 4 + (-0x3C00 << 2)
label_1d987c:
    if (ctx->pc == 0x1D987Cu) {
        // 0x1d987c: 0x1000c800  b           . + 4 + (-0x3800 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D987C - Handled by branch logic
        goto label_1d9880;
    }
    {
        const int branch_taken_0x1d9878 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d987c: 0x1000c800  b           . + 4 + (-0x3800 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D987C - Handled by branch logic
        if (branch_taken_0x1d9878) {
            return;
        }
    }
label_1d9880:
    // 0x1d9880: 0x1000d000  b           . + 4 + (-0x3000 << 2)
label_1d9884:
    if (ctx->pc == 0x1D9884u) {
        // 0x1d9884: 0x1000d400  b           . + 4 + (-0x2C00 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9884 - Handled by branch logic
        goto label_1d9888;
    }
    {
        const int branch_taken_0x1d9880 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1d9884: 0x1000d400  b           . + 4 + (-0x2C00 << 2) (Delay Slot)
        // Likely branch instruction at 0x1D9884 - Handled by branch logic
        if (branch_taken_0x1d9880) {
            return;
        }
    }
label_1d9888:
    // 0x1d9888: 0x0  nop
    // NOP
label_1d988c:
    // 0x1d988c: 0x0  nop
    // NOP
label_1d9890:
    // 0x1d9890: 0x0  nop
    // NOP
label_1d9894:
    // 0x1d9894: 0x0  nop
    // NOP
label_1d9898:
    // 0x1d9898: 0x0  nop
    // NOP
label_1d989c:
    // 0x1d989c: 0x0  nop
    // NOP
label_1d98a0:
    // 0x1d98a0: 0x0  nop
    // NOP
label_1d98a4:
    // 0x1d98a4: 0x0  nop
    // NOP
label_1d98a8:
    // 0x1d98a8: 0x0  nop
    // NOP
label_1d98ac:
    // 0x1d98ac: 0x0  nop
    // NOP
label_1d98b0:
    // 0x1d98b0: 0x0  nop
    // NOP
label_1d98b4:
    // 0x1d98b4: 0x0  nop
    // NOP
label_1d98b8:
    // 0x1d98b8: 0x0  nop
    // NOP
label_1d98bc:
    // 0x1d98bc: 0x0  nop
    // NOP
label_1d98c0:
    // 0x1d98c0: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1d98c4:
    // 0x1d98c4: 0x6362696c  daddi       $v0, $k1, 0x696C
    { s64 src = (s64)mgs3_get_s64(ctx, 27); s64 imm = (s64)(s32)26988; s64 res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     /* runtime call */ else mgs3_set_s64(ctx, 2, res); }
label_1d98c8:
    // 0x1d98c8: 0x20647664  addi        $a0, $v1, 0x7664
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 3), (s32)30308, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 4, (s32)tmp); }
label_1d98cc:
    // 0x1d98cc: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1d98d0:
    // 0x1d98d0: 0x0  nop
    // NOP
label_1d98d4:
    // 0x1d98d4: 0x0  nop
    // NOP
label_1d98d8:
    // 0x1d98d8: 0x0  nop
    // NOP
label_1d98dc:
    // 0x1d98dc: 0x0  nop
    // NOP
label_1d98e0:
    // 0x1d98e0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d98e4:
    // 0x1d98e4: 0x0  nop
    // NOP
label_1d98e8:
    // 0x1d98e8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d98ec:
    // 0x1d98ec: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d98f0:
    // 0x1d98f0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d98f4:
    // 0x1d98f4: 0x0  nop
    // NOP
label_1d98f8:
    // 0x1d98f8: 0x0  nop
    // NOP
label_1d98fc:
    // 0x1d98fc: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d9900:
    // 0x1d9900: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1d9904:
    // 0x1d9904: 0x0  nop
    // NOP
label_1d9908:
    // 0x1d9908: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d990c:
    // 0x1d990c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d9910:
    // 0x1d9910: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d9914:
    // 0x1d9914: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d9918:
    // 0x1d9918: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1d991c:
    // 0x1d991c: 0x0  nop
    // NOP
label_1d9920:
    // 0x1d9920: 0x0  nop
    // NOP
label_1d9924:
    // 0x1d9924: 0x0  nop
    // NOP
label_1d9928:
    // 0x1d9928: 0x0  nop
    // NOP
label_1d992c:
    // 0x1d992c: 0x0  nop
    // NOP
label_1d9930:
    // 0x1d9930: 0x0  nop
    // NOP
label_1d9934:
    // 0x1d9934: 0x0  nop
    // NOP
label_1d9938:
    // 0x1d9938: 0x0  nop
    // NOP
label_1d993c:
    // 0x1d993c: 0x0  nop
    // NOP
label_1d9940:
    // 0x1d9940: 0x0  nop
    // NOP
label_1d9944:
    // 0x1d9944: 0x0  nop
    // NOP
label_1d9948:
    // 0x1d9948: 0x0  nop
    // NOP
label_1d994c:
    // 0x1d994c: 0x0  nop
    // NOP
label_1d9950:
    // 0x1d9950: 0x0  nop
    // NOP
label_1d9954:
    // 0x1d9954: 0x0  nop
    // NOP
label_1d9958:
    // 0x1d9958: 0x0  nop
    // NOP
label_1d995c:
    // 0x1d995c: 0x0  nop
    // NOP
label_1d9960:
    // 0x1d9960: 0x0  nop
    // NOP
label_1d9964:
    // 0x1d9964: 0x0  nop
    // NOP
label_1d9968:
    // 0x1d9968: 0x0  nop
    // NOP
label_1d996c:
    // 0x1d996c: 0x0  nop
    // NOP
label_1d9970:
    // 0x1d9970: 0x0  nop
    // NOP
label_1d9974:
    // 0x1d9974: 0x0  nop
    // NOP
label_1d9978:
    // 0x1d9978: 0x0  nop
    // NOP
label_1d997c:
    // 0x1d997c: 0x0  nop
    // NOP
label_1d9980:
    // 0x1d9980: 0x0  nop
    // NOP
label_1d9984:
    // 0x1d9984: 0x0  nop
    // NOP
label_1d9988:
    // 0x1d9988: 0x0  nop
    // NOP
label_1d998c:
    // 0x1d998c: 0x0  nop
    // NOP
label_1d9990:
    // 0x1d9990: 0x0  nop
    // NOP
label_1d9994:
    // 0x1d9994: 0x0  nop
    // NOP
label_1d9998:
    // 0x1d9998: 0x0  nop
    // NOP
label_1d999c:
    // 0x1d999c: 0x0  nop
    // NOP
label_1d99a0:
    // 0x1d99a0: 0x0  nop
    // NOP
label_1d99a4:
    // 0x1d99a4: 0x0  nop
    // NOP
label_1d99a8:
    // 0x1d99a8: 0x0  nop
    // NOP
label_1d99ac:
    // 0x1d99ac: 0x0  nop
    // NOP
label_1d99b0:
    // 0x1d99b0: 0x0  nop
    // NOP
label_1d99b4:
    // 0x1d99b4: 0x0  nop
    // NOP
label_1d99b8:
    // 0x1d99b8: 0x0  nop
    // NOP
label_1d99bc:
    // 0x1d99bc: 0x0  nop
    // NOP
label_1d99c0:
    // 0x1d99c0: 0x0  nop
    // NOP
label_1d99c4:
    // 0x1d99c4: 0x0  nop
    // NOP
label_1d99c8:
    // 0x1d99c8: 0x0  nop
    // NOP
label_1d99cc:
    // 0x1d99cc: 0x0  nop
    // NOP
label_1d99d0:
    // 0x1d99d0: 0x0  nop
    // NOP
label_1d99d4:
    // 0x1d99d4: 0x0  nop
    // NOP
label_1d99d8:
    // 0x1d99d8: 0x0  nop
    // NOP
label_1d99dc:
    // 0x1d99dc: 0x0  nop
    // NOP
label_1d99e0:
    // 0x1d99e0: 0x0  nop
    // NOP
label_1d99e4:
    // 0x1d99e4: 0x0  nop
    // NOP
label_1d99e8:
    // 0x1d99e8: 0x0  nop
    // NOP
label_1d99ec:
    // 0x1d99ec: 0x0  nop
    // NOP
label_1d99f0:
    // 0x1d99f0: 0x0  nop
    // NOP
label_1d99f4:
    // 0x1d99f4: 0x0  nop
    // NOP
label_1d99f8:
    // 0x1d99f8: 0x0  nop
    // NOP
label_1d99fc:
    // 0x1d99fc: 0x0  nop
    // NOP
label_1d9a00:
    // 0x1d9a00: 0x0  nop
    // NOP
label_1d9a04:
    // 0x1d9a04: 0x0  nop
    // NOP
label_1d9a08:
    // 0x1d9a08: 0x0  nop
    // NOP
label_1d9a0c:
    // 0x1d9a0c: 0x0  nop
    // NOP
label_1d9a10:
    // 0x1d9a10: 0x0  nop
    // NOP
label_1d9a14:
    // 0x1d9a14: 0x0  nop
    // NOP
label_1d9a18:
    // 0x1d9a18: 0x0  nop
    // NOP
label_1d9a1c:
    // 0x1d9a1c: 0x0  nop
    // NOP
label_1d9a20:
    // 0x1d9a20: 0x0  nop
    // NOP
label_1d9a24:
    // 0x1d9a24: 0x0  nop
    // NOP
label_1d9a28:
    // 0x1d9a28: 0x0  nop
    // NOP
label_1d9a2c:
    // 0x1d9a2c: 0x0  nop
    // NOP
label_1d9a30:
    // 0x1d9a30: 0x0  nop
    // NOP
label_1d9a34:
    // 0x1d9a34: 0x0  nop
    // NOP
label_1d9a38:
    // 0x1d9a38: 0x0  nop
    // NOP
label_1d9a3c:
    // 0x1d9a3c: 0x0  nop
    // NOP
label_1d9a40:
    // 0x1d9a40: 0x0  nop
    // NOP
label_1d9a44:
    // 0x1d9a44: 0x0  nop
    // NOP
label_1d9a48:
    // 0x1d9a48: 0x0  nop
    // NOP
label_1d9a4c:
    // 0x1d9a4c: 0x0  nop
    // NOP
label_1d9a50:
    // 0x1d9a50: 0x0  nop
    // NOP
label_1d9a54:
    // 0x1d9a54: 0x0  nop
    // NOP
label_1d9a58:
    // 0x1d9a58: 0x0  nop
    // NOP
label_1d9a5c:
    // 0x1d9a5c: 0x0  nop
    // NOP
label_1d9a60:
    // 0x1d9a60: 0x0  nop
    // NOP
label_1d9a64:
    // 0x1d9a64: 0x0  nop
    // NOP
label_1d9a68:
    // 0x1d9a68: 0x0  nop
    // NOP
label_1d9a6c:
    // 0x1d9a6c: 0x0  nop
    // NOP
label_1d9a70:
    // 0x1d9a70: 0x0  nop
    // NOP
label_1d9a74:
    // 0x1d9a74: 0x0  nop
    // NOP
label_1d9a78:
    // 0x1d9a78: 0x0  nop
    // NOP
label_1d9a7c:
    // 0x1d9a7c: 0x0  nop
    // NOP
label_1d9a80:
    // 0x1d9a80: 0x0  nop
    // NOP
label_1d9a84:
    // 0x1d9a84: 0x0  nop
    // NOP
label_1d9a88:
    // 0x1d9a88: 0x0  nop
    // NOP
label_1d9a8c:
    // 0x1d9a8c: 0x0  nop
    // NOP
label_1d9a90:
    // 0x1d9a90: 0x0  nop
    // NOP
label_1d9a94:
    // 0x1d9a94: 0x0  nop
    // NOP
label_1d9a98:
    // 0x1d9a98: 0x0  nop
    // NOP
label_1d9a9c:
    // 0x1d9a9c: 0x0  nop
    // NOP
label_1d9aa0:
    // 0x1d9aa0: 0x0  nop
    // NOP
label_1d9aa4:
    // 0x1d9aa4: 0x0  nop
    // NOP
label_1d9aa8:
    // 0x1d9aa8: 0x0  nop
    // NOP
label_1d9aac:
    // 0x1d9aac: 0x0  nop
    // NOP
label_1d9ab0:
    // 0x1d9ab0: 0x0  nop
    // NOP
label_1d9ab4:
    // 0x1d9ab4: 0x0  nop
    // NOP
label_1d9ab8:
    // 0x1d9ab8: 0x0  nop
    // NOP
label_1d9abc:
    // 0x1d9abc: 0x0  nop
    // NOP
label_1d9ac0:
    // 0x1d9ac0: 0x0  nop
    // NOP
label_1d9ac4:
    // 0x1d9ac4: 0x0  nop
    // NOP
label_1d9ac8:
    // 0x1d9ac8: 0x0  nop
    // NOP
label_1d9acc:
    // 0x1d9acc: 0x0  nop
    // NOP
label_1d9ad0:
    // 0x1d9ad0: 0x0  nop
    // NOP
label_1d9ad4:
    // 0x1d9ad4: 0x0  nop
    // NOP
label_1d9ad8:
    // 0x1d9ad8: 0x0  nop
    // NOP
label_1d9adc:
    // 0x1d9adc: 0x0  nop
    // NOP
label_1d9ae0:
    // 0x1d9ae0: 0x0  nop
    // NOP
label_1d9ae4:
    // 0x1d9ae4: 0x0  nop
    // NOP
label_1d9ae8:
    // 0x1d9ae8: 0x0  nop
    // NOP
label_1d9aec:
    // 0x1d9aec: 0x0  nop
    // NOP
label_1d9af0:
    // 0x1d9af0: 0x0  nop
    // NOP
label_1d9af4:
    // 0x1d9af4: 0x0  nop
    // NOP
label_1d9af8:
    // 0x1d9af8: 0x0  nop
    // NOP
label_1d9afc:
    // 0x1d9afc: 0x0  nop
    // NOP
label_1d9b00:
    // 0x1d9b00: 0x0  nop
    // NOP
label_1d9b04:
    // 0x1d9b04: 0x0  nop
    // NOP
label_1d9b08:
    // 0x1d9b08: 0x0  nop
    // NOP
label_1d9b0c:
    // 0x1d9b0c: 0x0  nop
    // NOP
label_1d9b10:
    // 0x1d9b10: 0x0  nop
    // NOP
label_1d9b14:
    // 0x1d9b14: 0x0  nop
    // NOP
label_1d9b18:
    // 0x1d9b18: 0x0  nop
    // NOP
label_1d9b1c:
    // 0x1d9b1c: 0x0  nop
    // NOP
label_1d9b20:
    // 0x1d9b20: 0x0  nop
    // NOP
label_1d9b24:
    // 0x1d9b24: 0x0  nop
    // NOP
label_1d9b28:
    // 0x1d9b28: 0x0  nop
    // NOP
label_1d9b2c:
    // 0x1d9b2c: 0x0  nop
    // NOP
label_1d9b30:
    // 0x1d9b30: 0x0  nop
    // NOP
label_1d9b34:
    // 0x1d9b34: 0x0  nop
    // NOP
label_1d9b38:
    // 0x1d9b38: 0x0  nop
    // NOP
label_1d9b3c:
    // 0x1d9b3c: 0x0  nop
    // NOP
label_1d9b40:
    // 0x1d9b40: 0x0  nop
    // NOP
label_1d9b44:
    // 0x1d9b44: 0x0  nop
    // NOP
label_1d9b48:
    // 0x1d9b48: 0x0  nop
    // NOP
label_1d9b4c:
    // 0x1d9b4c: 0x0  nop
    // NOP
label_1d9b50:
    // 0x1d9b50: 0x0  nop
    // NOP
label_1d9b54:
    // 0x1d9b54: 0x0  nop
    // NOP
label_1d9b58:
    // 0x1d9b58: 0x0  nop
    // NOP
label_1d9b5c:
    // 0x1d9b5c: 0x0  nop
    // NOP
label_1d9b60:
    // 0x1d9b60: 0x0  nop
    // NOP
label_1d9b64:
    // 0x1d9b64: 0x0  nop
    // NOP
label_1d9b68:
    // 0x1d9b68: 0x0  nop
    // NOP
label_1d9b6c:
    // 0x1d9b6c: 0x0  nop
    // NOP
label_1d9b70:
    // 0x1d9b70: 0x0  nop
    // NOP
label_1d9b74:
    // 0x1d9b74: 0x0  nop
    // NOP
label_1d9b78:
    // 0x1d9b78: 0x0  nop
    // NOP
label_1d9b7c:
    // 0x1d9b7c: 0x0  nop
    // NOP
label_1d9b80:
    // 0x1d9b80: 0x0  nop
    // NOP
label_1d9b84:
    // 0x1d9b84: 0x0  nop
    // NOP
label_1d9b88:
    // 0x1d9b88: 0x0  nop
    // NOP
label_1d9b8c:
    // 0x1d9b8c: 0x0  nop
    // NOP
label_1d9b90:
    // 0x1d9b90: 0x0  nop
    // NOP
label_1d9b94:
    // 0x1d9b94: 0x0  nop
    // NOP
label_1d9b98:
    // 0x1d9b98: 0x0  nop
    // NOP
label_1d9b9c:
    // 0x1d9b9c: 0x0  nop
    // NOP
label_1d9ba0:
    // 0x1d9ba0: 0x0  nop
    // NOP
label_1d9ba4:
    // 0x1d9ba4: 0x0  nop
    // NOP
label_1d9ba8:
    // 0x1d9ba8: 0x0  nop
    // NOP
label_1d9bac:
    // 0x1d9bac: 0x0  nop
    // NOP
label_1d9bb0:
    // 0x1d9bb0: 0x0  nop
    // NOP
label_1d9bb4:
    // 0x1d9bb4: 0x0  nop
    // NOP
label_1d9bb8:
    // 0x1d9bb8: 0x0  nop
    // NOP
label_1d9bbc:
    // 0x1d9bbc: 0x0  nop
    // NOP
label_1d9bc0:
    // 0x1d9bc0: 0x0  nop
    // NOP
label_1d9bc4:
    // 0x1d9bc4: 0x0  nop
    // NOP
label_1d9bc8:
    // 0x1d9bc8: 0x0  nop
    // NOP
label_1d9bcc:
    // 0x1d9bcc: 0x0  nop
    // NOP
label_1d9bd0:
    // 0x1d9bd0: 0x0  nop
    // NOP
label_1d9bd4:
    // 0x1d9bd4: 0x0  nop
    // NOP
label_1d9bd8:
    // 0x1d9bd8: 0x0  nop
    // NOP
label_1d9bdc:
    // 0x1d9bdc: 0x0  nop
    // NOP
label_1d9be0:
    // 0x1d9be0: 0x0  nop
    // NOP
label_1d9be4:
    // 0x1d9be4: 0x0  nop
    // NOP
label_1d9be8:
    // 0x1d9be8: 0x0  nop
    // NOP
label_1d9bec:
    // 0x1d9bec: 0x0  nop
    // NOP
label_1d9bf0:
    // 0x1d9bf0: 0x0  nop
    // NOP
label_1d9bf4:
    // 0x1d9bf4: 0x0  nop
    // NOP
label_1d9bf8:
    // 0x1d9bf8: 0x0  nop
    // NOP
label_1d9bfc:
    // 0x1d9bfc: 0x0  nop
    // NOP
label_1d9c00:
    // 0x1d9c00: 0x0  nop
    // NOP
label_1d9c04:
    // 0x1d9c04: 0x0  nop
    // NOP
label_1d9c08:
    // 0x1d9c08: 0x0  nop
    // NOP
label_1d9c0c:
    // 0x1d9c0c: 0x0  nop
    // NOP
label_1d9c10:
    // 0x1d9c10: 0x0  nop
    // NOP
label_1d9c14:
    // 0x1d9c14: 0x0  nop
    // NOP
label_1d9c18:
    // 0x1d9c18: 0x0  nop
    // NOP
label_1d9c1c:
    // 0x1d9c1c: 0x0  nop
    // NOP
label_1d9c20:
    // 0x1d9c20: 0x0  nop
    // NOP
label_1d9c24:
    // 0x1d9c24: 0x0  nop
    // NOP
label_1d9c28:
    // 0x1d9c28: 0x0  nop
    // NOP
label_1d9c2c:
    // 0x1d9c2c: 0x0  nop
    // NOP
label_1d9c30:
    // 0x1d9c30: 0x0  nop
    // NOP
label_1d9c34:
    // 0x1d9c34: 0x0  nop
    // NOP
label_1d9c38:
    // 0x1d9c38: 0x0  nop
    // NOP
label_1d9c3c:
    // 0x1d9c3c: 0x0  nop
    // NOP
label_1d9c40:
    // 0x1d9c40: 0x0  nop
    // NOP
label_1d9c44:
    // 0x1d9c44: 0x0  nop
    // NOP
label_1d9c48:
    // 0x1d9c48: 0x0  nop
    // NOP
label_1d9c4c:
    // 0x1d9c4c: 0x0  nop
    // NOP
label_1d9c50:
    // 0x1d9c50: 0x0  nop
    // NOP
label_1d9c54:
    // 0x1d9c54: 0x0  nop
    // NOP
label_1d9c58:
    // 0x1d9c58: 0x0  nop
    // NOP
label_1d9c5c:
    // 0x1d9c5c: 0x0  nop
    // NOP
label_1d9c60:
    // 0x1d9c60: 0x0  nop
    // NOP
label_1d9c64:
    // 0x1d9c64: 0x0  nop
    // NOP
label_1d9c68:
    // 0x1d9c68: 0x0  nop
    // NOP
label_1d9c6c:
    // 0x1d9c6c: 0x0  nop
    // NOP
label_1d9c70:
    // 0x1d9c70: 0x0  nop
    // NOP
label_1d9c74:
    // 0x1d9c74: 0x0  nop
    // NOP
label_1d9c78:
    // 0x1d9c78: 0x0  nop
    // NOP
label_1d9c7c:
    // 0x1d9c7c: 0x0  nop
    // NOP
label_1d9c80:
    // 0x1d9c80: 0x0  nop
    // NOP
label_1d9c84:
    // 0x1d9c84: 0x0  nop
    // NOP
label_1d9c88:
    // 0x1d9c88: 0x0  nop
    // NOP
label_1d9c8c:
    // 0x1d9c8c: 0x0  nop
    // NOP
label_1d9c90:
    // 0x1d9c90: 0x0  nop
    // NOP
label_1d9c94:
    // 0x1d9c94: 0x0  nop
    // NOP
label_1d9c98:
    // 0x1d9c98: 0x0  nop
    // NOP
label_1d9c9c:
    // 0x1d9c9c: 0x0  nop
    // NOP
label_1d9ca0:
    // 0x1d9ca0: 0x0  nop
    // NOP
label_1d9ca4:
    // 0x1d9ca4: 0x0  nop
    // NOP
label_1d9ca8:
    // 0x1d9ca8: 0x0  nop
    // NOP
label_1d9cac:
    // 0x1d9cac: 0x0  nop
    // NOP
label_1d9cb0:
    // 0x1d9cb0: 0x0  nop
    // NOP
label_1d9cb4:
    // 0x1d9cb4: 0x0  nop
    // NOP
label_1d9cb8:
    // 0x1d9cb8: 0x0  nop
    // NOP
label_1d9cbc:
    // 0x1d9cbc: 0x0  nop
    // NOP
label_1d9cc0:
    // 0x1d9cc0: 0x0  nop
    // NOP
label_1d9cc4:
    // 0x1d9cc4: 0x0  nop
    // NOP
label_1d9cc8:
    // 0x1d9cc8: 0x0  nop
    // NOP
label_1d9ccc:
    // 0x1d9ccc: 0x0  nop
    // NOP
label_1d9cd0:
    // 0x1d9cd0: 0x0  nop
    // NOP
label_1d9cd4:
    // 0x1d9cd4: 0x0  nop
    // NOP
label_1d9cd8:
    // 0x1d9cd8: 0x0  nop
    // NOP
label_1d9cdc:
    // 0x1d9cdc: 0x0  nop
    // NOP
label_1d9ce0:
    // 0x1d9ce0: 0x0  nop
    // NOP
label_1d9ce4:
    // 0x1d9ce4: 0x0  nop
    // NOP
label_1d9ce8:
    // 0x1d9ce8: 0x0  nop
    // NOP
label_1d9cec:
    // 0x1d9cec: 0x0  nop
    // NOP
label_1d9cf0:
    // 0x1d9cf0: 0x0  nop
    // NOP
label_1d9cf4:
    // 0x1d9cf4: 0x0  nop
    // NOP
label_1d9cf8:
    // 0x1d9cf8: 0x0  nop
    // NOP
label_1d9cfc:
    // 0x1d9cfc: 0x0  nop
    // NOP
label_1d9d00:
    // 0x1d9d00: 0x0  nop
    // NOP
label_1d9d04:
    // 0x1d9d04: 0x0  nop
    // NOP
label_1d9d08:
    // 0x1d9d08: 0x0  nop
    // NOP
label_1d9d0c:
    // 0x1d9d0c: 0x0  nop
    // NOP
label_1d9d10:
    // 0x1d9d10: 0x0  nop
    // NOP
label_1d9d14:
    // 0x1d9d14: 0x0  nop
    // NOP
label_1d9d18:
    // 0x1d9d18: 0x0  nop
    // NOP
label_1d9d1c:
    // 0x1d9d1c: 0x0  nop
    // NOP
label_1d9d20:
    // 0x1d9d20: 0x0  nop
    // NOP
label_1d9d24:
    // 0x1d9d24: 0x0  nop
    // NOP
label_1d9d28:
    // 0x1d9d28: 0x0  nop
    // NOP
label_1d9d2c:
    // 0x1d9d2c: 0x0  nop
    // NOP
label_1d9d30:
    // 0x1d9d30: 0x0  nop
    // NOP
label_1d9d34:
    // 0x1d9d34: 0x0  nop
    // NOP
label_1d9d38:
    // 0x1d9d38: 0x0  nop
    // NOP
label_1d9d3c:
    // 0x1d9d3c: 0x0  nop
    // NOP
label_1d9d40:
    // 0x1d9d40: 0x0  nop
    // NOP
label_1d9d44:
    // 0x1d9d44: 0x0  nop
    // NOP
label_1d9d48:
    // 0x1d9d48: 0x0  nop
    // NOP
label_1d9d4c:
    // 0x1d9d4c: 0x0  nop
    // NOP
label_1d9d50:
    // 0x1d9d50: 0x0  nop
    // NOP
label_1d9d54:
    // 0x1d9d54: 0x0  nop
    // NOP
label_1d9d58:
    // 0x1d9d58: 0x0  nop
    // NOP
label_1d9d5c:
    // 0x1d9d5c: 0x0  nop
    // NOP
label_1d9d60:
    // 0x1d9d60: 0x0  nop
    // NOP
label_1d9d64:
    // 0x1d9d64: 0x0  nop
    // NOP
label_1d9d68:
    // 0x1d9d68: 0x0  nop
    // NOP
label_1d9d6c:
    // 0x1d9d6c: 0x0  nop
    // NOP
label_1d9d70:
    // 0x1d9d70: 0x0  nop
    // NOP
label_1d9d74:
    // 0x1d9d74: 0x0  nop
    // NOP
label_1d9d78:
    // 0x1d9d78: 0x0  nop
    // NOP
label_1d9d7c:
    // 0x1d9d7c: 0x0  nop
    // NOP
label_1d9d80:
    // 0x1d9d80: 0x0  nop
    // NOP
label_1d9d84:
    // 0x1d9d84: 0x0  nop
    // NOP
label_1d9d88:
    // 0x1d9d88: 0x0  nop
    // NOP
label_1d9d8c:
    // 0x1d9d8c: 0x0  nop
    // NOP
label_1d9d90:
    // 0x1d9d90: 0x0  nop
    // NOP
label_1d9d94:
    // 0x1d9d94: 0x0  nop
    // NOP
label_1d9d98:
    // 0x1d9d98: 0x0  nop
    // NOP
label_1d9d9c:
    // 0x1d9d9c: 0x0  nop
    // NOP
label_1d9da0:
    // 0x1d9da0: 0x0  nop
    // NOP
label_1d9da4:
    // 0x1d9da4: 0x0  nop
    // NOP
label_1d9da8:
    // 0x1d9da8: 0x0  nop
    // NOP
label_1d9dac:
    // 0x1d9dac: 0x0  nop
    // NOP
label_1d9db0:
    // 0x1d9db0: 0x0  nop
    // NOP
label_1d9db4:
    // 0x1d9db4: 0x0  nop
    // NOP
label_1d9db8:
    // 0x1d9db8: 0x0  nop
    // NOP
label_1d9dbc:
    // 0x1d9dbc: 0x0  nop
    // NOP
label_1d9dc0:
    // 0x1d9dc0: 0x0  nop
    // NOP
label_1d9dc4:
    // 0x1d9dc4: 0x0  nop
    // NOP
label_1d9dc8:
    // 0x1d9dc8: 0x0  nop
    // NOP
label_1d9dcc:
    // 0x1d9dcc: 0x0  nop
    // NOP
label_1d9dd0:
    // 0x1d9dd0: 0x0  nop
    // NOP
label_1d9dd4:
    // 0x1d9dd4: 0x0  nop
    // NOP
label_1d9dd8:
    // 0x1d9dd8: 0x0  nop
    // NOP
label_1d9ddc:
    // 0x1d9ddc: 0x0  nop
    // NOP
label_1d9de0:
    // 0x1d9de0: 0x0  nop
    // NOP
label_1d9de4:
    // 0x1d9de4: 0x0  nop
    // NOP
label_1d9de8:
    // 0x1d9de8: 0x0  nop
    // NOP
label_1d9dec:
    // 0x1d9dec: 0x0  nop
    // NOP
label_1d9df0:
    // 0x1d9df0: 0x0  nop
    // NOP
label_1d9df4:
    // 0x1d9df4: 0x0  nop
    // NOP
label_1d9df8:
    // 0x1d9df8: 0x0  nop
    // NOP
label_1d9dfc:
    // 0x1d9dfc: 0x0  nop
    // NOP
label_1d9e00:
    // 0x1d9e00: 0x0  nop
    // NOP
label_1d9e04:
    // 0x1d9e04: 0x0  nop
    // NOP
label_1d9e08:
    // 0x1d9e08: 0x0  nop
    // NOP
label_1d9e0c:
    // 0x1d9e0c: 0x0  nop
    // NOP
label_1d9e10:
    // 0x1d9e10: 0x0  nop
    // NOP
label_1d9e14:
    // 0x1d9e14: 0x0  nop
    // NOP
label_1d9e18:
    // 0x1d9e18: 0x0  nop
    // NOP
label_1d9e1c:
    // 0x1d9e1c: 0x0  nop
    // NOP
label_1d9e20:
    // 0x1d9e20: 0x0  nop
    // NOP
label_1d9e24:
    // 0x1d9e24: 0x0  nop
    // NOP
label_1d9e28:
    // 0x1d9e28: 0x0  nop
    // NOP
label_1d9e2c:
    // 0x1d9e2c: 0x0  nop
    // NOP
label_1d9e30:
    // 0x1d9e30: 0x0  nop
    // NOP
label_1d9e34:
    // 0x1d9e34: 0x0  nop
    // NOP
label_1d9e38:
    // 0x1d9e38: 0x0  nop
    // NOP
label_1d9e3c:
    // 0x1d9e3c: 0x0  nop
    // NOP
label_1d9e40:
    // 0x1d9e40: 0x0  nop
    // NOP
label_1d9e44:
    // 0x1d9e44: 0x0  nop
    // NOP
label_1d9e48:
    // 0x1d9e48: 0x0  nop
    // NOP
label_1d9e4c:
    // 0x1d9e4c: 0x0  nop
    // NOP
label_1d9e50:
    // 0x1d9e50: 0x0  nop
    // NOP
label_1d9e54:
    // 0x1d9e54: 0x0  nop
    // NOP
label_1d9e58:
    // 0x1d9e58: 0x0  nop
    // NOP
label_1d9e5c:
    // 0x1d9e5c: 0x0  nop
    // NOP
label_1d9e60:
    // 0x1d9e60: 0x0  nop
    // NOP
label_1d9e64:
    // 0x1d9e64: 0x0  nop
    // NOP
label_1d9e68:
    // 0x1d9e68: 0x0  nop
    // NOP
label_1d9e6c:
    // 0x1d9e6c: 0x0  nop
    // NOP
label_1d9e70:
    // 0x1d9e70: 0x0  nop
    // NOP
label_1d9e74:
    // 0x1d9e74: 0x0  nop
    // NOP
label_1d9e78:
    // 0x1d9e78: 0x0  nop
    // NOP
label_1d9e7c:
    // 0x1d9e7c: 0x0  nop
    // NOP
label_1d9e80:
    // 0x1d9e80: 0x0  nop
    // NOP
label_1d9e84:
    // 0x1d9e84: 0x0  nop
    // NOP
label_1d9e88:
    // 0x1d9e88: 0x0  nop
    // NOP
label_1d9e8c:
    // 0x1d9e8c: 0x0  nop
    // NOP
label_1d9e90:
    // 0x1d9e90: 0x0  nop
    // NOP
label_1d9e94:
    // 0x1d9e94: 0x0  nop
    // NOP
label_1d9e98:
    // 0x1d9e98: 0x0  nop
    // NOP
label_1d9e9c:
    // 0x1d9e9c: 0x0  nop
    // NOP
label_1d9ea0:
    // 0x1d9ea0: 0x0  nop
    // NOP
label_1d9ea4:
    // 0x1d9ea4: 0x0  nop
    // NOP
label_1d9ea8:
    // 0x1d9ea8: 0x0  nop
    // NOP
label_1d9eac:
    // 0x1d9eac: 0x0  nop
    // NOP
label_1d9eb0:
    // 0x1d9eb0: 0x0  nop
    // NOP
label_1d9eb4:
    // 0x1d9eb4: 0x0  nop
    // NOP
label_1d9eb8:
    // 0x1d9eb8: 0x0  nop
    // NOP
label_1d9ebc:
    // 0x1d9ebc: 0x0  nop
    // NOP
label_1d9ec0:
    // 0x1d9ec0: 0x0  nop
    // NOP
label_1d9ec4:
    // 0x1d9ec4: 0x0  nop
    // NOP
label_1d9ec8:
    // 0x1d9ec8: 0x0  nop
    // NOP
label_1d9ecc:
    // 0x1d9ecc: 0x0  nop
    // NOP
label_1d9ed0:
    // 0x1d9ed0: 0x0  nop
    // NOP
label_1d9ed4:
    // 0x1d9ed4: 0x0  nop
    // NOP
label_1d9ed8:
    // 0x1d9ed8: 0x0  nop
    // NOP
label_1d9edc:
    // 0x1d9edc: 0x0  nop
    // NOP
label_1d9ee0:
    // 0x1d9ee0: 0x0  nop
    // NOP
label_1d9ee4:
    // 0x1d9ee4: 0x0  nop
    // NOP
label_1d9ee8:
    // 0x1d9ee8: 0x0  nop
    // NOP
label_1d9eec:
    // 0x1d9eec: 0x0  nop
    // NOP
label_1d9ef0:
    // 0x1d9ef0: 0x0  nop
    // NOP
label_1d9ef4:
    // 0x1d9ef4: 0x0  nop
    // NOP
label_1d9ef8:
    // 0x1d9ef8: 0x0  nop
    // NOP
label_1d9efc:
    // 0x1d9efc: 0x0  nop
    // NOP
label_1d9f00:
    // 0x1d9f00: 0x0  nop
    // NOP
label_1d9f04:
    // 0x1d9f04: 0x0  nop
    // NOP
label_1d9f08:
    // 0x1d9f08: 0x0  nop
    // NOP
label_1d9f0c:
    // 0x1d9f0c: 0x0  nop
    // NOP
label_1d9f10:
    // 0x1d9f10: 0x0  nop
    // NOP
label_1d9f14:
    // 0x1d9f14: 0x0  nop
    // NOP
label_1d9f18:
    // 0x1d9f18: 0x0  nop
    // NOP
label_1d9f1c:
    // 0x1d9f1c: 0x0  nop
    // NOP
label_1d9f20:
    // 0x1d9f20: 0x0  nop
    // NOP
label_1d9f24:
    // 0x1d9f24: 0x0  nop
    // NOP
label_1d9f28:
    // 0x1d9f28: 0x0  nop
    // NOP
label_1d9f2c:
    // 0x1d9f2c: 0x0  nop
    // NOP
label_1d9f30:
    // 0x1d9f30: 0x0  nop
    // NOP
label_1d9f34:
    // 0x1d9f34: 0x0  nop
    // NOP
label_1d9f38:
    // 0x1d9f38: 0x0  nop
    // NOP
label_1d9f3c:
    // 0x1d9f3c: 0x0  nop
    // NOP
label_1d9f40:
    // 0x1d9f40: 0x0  nop
    // NOP
label_1d9f44:
    // 0x1d9f44: 0x0  nop
    // NOP
label_1d9f48:
    // 0x1d9f48: 0x0  nop
    // NOP
label_1d9f4c:
    // 0x1d9f4c: 0x0  nop
    // NOP
label_1d9f50:
    // 0x1d9f50: 0x0  nop
    // NOP
label_1d9f54:
    // 0x1d9f54: 0x0  nop
    // NOP
label_1d9f58:
    // 0x1d9f58: 0x0  nop
    // NOP
label_1d9f5c:
    // 0x1d9f5c: 0x0  nop
    // NOP
label_1d9f60:
    // 0x1d9f60: 0x0  nop
    // NOP
label_1d9f64:
    // 0x1d9f64: 0x0  nop
    // NOP
label_1d9f68:
    // 0x1d9f68: 0x0  nop
    // NOP
label_1d9f6c:
    // 0x1d9f6c: 0x0  nop
    // NOP
label_1d9f70:
    // 0x1d9f70: 0x0  nop
    // NOP
label_1d9f74:
    // 0x1d9f74: 0x0  nop
    // NOP
label_1d9f78:
    // 0x1d9f78: 0x0  nop
    // NOP
label_1d9f7c:
    // 0x1d9f7c: 0x0  nop
    // NOP
label_1d9f80:
    // 0x1d9f80: 0x0  nop
    // NOP
label_1d9f84:
    // 0x1d9f84: 0x0  nop
    // NOP
label_1d9f88:
    // 0x1d9f88: 0x0  nop
    // NOP
label_1d9f8c:
    // 0x1d9f8c: 0x0  nop
    // NOP
label_1d9f90:
    // 0x1d9f90: 0x0  nop
    // NOP
label_1d9f94:
    // 0x1d9f94: 0x0  nop
    // NOP
label_1d9f98:
    // 0x1d9f98: 0x0  nop
    // NOP
label_1d9f9c:
    // 0x1d9f9c: 0x0  nop
    // NOP
label_1d9fa0:
    // 0x1d9fa0: 0x0  nop
    // NOP
label_1d9fa4:
    // 0x1d9fa4: 0x0  nop
    // NOP
label_1d9fa8:
    // 0x1d9fa8: 0x0  nop
    // NOP
label_1d9fac:
    // 0x1d9fac: 0x0  nop
    // NOP
label_1d9fb0:
    // 0x1d9fb0: 0x0  nop
    // NOP
label_1d9fb4:
    // 0x1d9fb4: 0x0  nop
    // NOP
label_1d9fb8:
    // 0x1d9fb8: 0x0  nop
    // NOP
label_1d9fbc:
    // 0x1d9fbc: 0x0  nop
    // NOP
label_1d9fc0:
    // 0x1d9fc0: 0x0  nop
    // NOP
label_1d9fc4:
    // 0x1d9fc4: 0x0  nop
    // NOP
label_1d9fc8:
    // 0x1d9fc8: 0x0  nop
    // NOP
label_1d9fcc:
    // 0x1d9fcc: 0x0  nop
    // NOP
label_1d9fd0:
    // 0x1d9fd0: 0x0  nop
    // NOP
label_1d9fd4:
    // 0x1d9fd4: 0x0  nop
    // NOP
label_1d9fd8:
    // 0x1d9fd8: 0x0  nop
    // NOP
label_1d9fdc:
    // 0x1d9fdc: 0x0  nop
    // NOP
label_1d9fe0:
    // 0x1d9fe0: 0x0  nop
    // NOP
label_1d9fe4:
    // 0x1d9fe4: 0x0  nop
    // NOP
label_1d9fe8:
    // 0x1d9fe8: 0x0  nop
    // NOP
label_1d9fec:
    // 0x1d9fec: 0x0  nop
    // NOP
label_1d9ff0:
    // 0x1d9ff0: 0x0  nop
    // NOP
label_1d9ff4:
    // 0x1d9ff4: 0x0  nop
    // NOP
label_1d9ff8:
    // 0x1d9ff8: 0x0  nop
    // NOP
label_1d9ffc:
    // 0x1d9ffc: 0x0  nop
    // NOP
label_1da000:
    // 0x1da000: 0x0  nop
    // NOP
label_1da004:
    // 0x1da004: 0x0  nop
    // NOP
label_1da008:
    // 0x1da008: 0x0  nop
    // NOP
label_1da00c:
    // 0x1da00c: 0x0  nop
    // NOP
label_1da010:
    // 0x1da010: 0x0  nop
    // NOP
label_1da014:
    // 0x1da014: 0x0  nop
    // NOP
label_1da018:
    // 0x1da018: 0x0  nop
    // NOP
label_1da01c:
    // 0x1da01c: 0x0  nop
    // NOP
label_1da020:
    // 0x1da020: 0x0  nop
    // NOP
label_1da024:
    // 0x1da024: 0x0  nop
    // NOP
label_1da028:
    // 0x1da028: 0x0  nop
    // NOP
label_1da02c:
    // 0x1da02c: 0x0  nop
    // NOP
label_1da030:
    // 0x1da030: 0x0  nop
    // NOP
label_1da034:
    // 0x1da034: 0x0  nop
    // NOP
label_1da038:
    // 0x1da038: 0x0  nop
    // NOP
label_1da03c:
    // 0x1da03c: 0x0  nop
    // NOP
label_1da040:
    // 0x1da040: 0x0  nop
    // NOP
label_1da044:
    // 0x1da044: 0x0  nop
    // NOP
label_1da048:
    // 0x1da048: 0x0  nop
    // NOP
label_1da04c:
    // 0x1da04c: 0x0  nop
    // NOP
label_1da050:
    // 0x1da050: 0x0  nop
    // NOP
label_1da054:
    // 0x1da054: 0x0  nop
    // NOP
label_1da058:
    // 0x1da058: 0x0  nop
    // NOP
label_1da05c:
    // 0x1da05c: 0x0  nop
    // NOP
label_1da060:
    // 0x1da060: 0x0  nop
    // NOP
label_1da064:
    // 0x1da064: 0x0  nop
    // NOP
label_1da068:
    // 0x1da068: 0x0  nop
    // NOP
label_1da06c:
    // 0x1da06c: 0x0  nop
    // NOP
label_1da070:
    // 0x1da070: 0x0  nop
    // NOP
label_1da074:
    // 0x1da074: 0x0  nop
    // NOP
label_1da078:
    // 0x1da078: 0x0  nop
    // NOP
label_1da07c:
    // 0x1da07c: 0x0  nop
    // NOP
label_1da080:
    // 0x1da080: 0x0  nop
    // NOP
label_1da084:
    // 0x1da084: 0x0  nop
    // NOP
label_1da088:
    // 0x1da088: 0x0  nop
    // NOP
label_1da08c:
    // 0x1da08c: 0x0  nop
    // NOP
label_1da090:
    // 0x1da090: 0x0  nop
    // NOP
label_1da094:
    // 0x1da094: 0x0  nop
    // NOP
label_1da098:
    // 0x1da098: 0x0  nop
    // NOP
label_1da09c:
    // 0x1da09c: 0x0  nop
    // NOP
label_1da0a0:
    // 0x1da0a0: 0x0  nop
    // NOP
label_1da0a4:
    // 0x1da0a4: 0x0  nop
    // NOP
label_1da0a8:
    // 0x1da0a8: 0x0  nop
    // NOP
label_1da0ac:
    // 0x1da0ac: 0x0  nop
    // NOP
label_1da0b0:
    // 0x1da0b0: 0x0  nop
    // NOP
label_1da0b4:
    // 0x1da0b4: 0x0  nop
    // NOP
label_1da0b8:
    // 0x1da0b8: 0x0  nop
    // NOP
label_1da0bc:
    // 0x1da0bc: 0x0  nop
    // NOP
label_1da0c0:
    // 0x1da0c0: 0x0  nop
    // NOP
label_1da0c4:
    // 0x1da0c4: 0x0  nop
    // NOP
label_1da0c8:
    // 0x1da0c8: 0x0  nop
    // NOP
label_1da0cc:
    // 0x1da0cc: 0x0  nop
    // NOP
label_1da0d0:
    // 0x1da0d0: 0x0  nop
    // NOP
label_1da0d4:
    // 0x1da0d4: 0x0  nop
    // NOP
label_1da0d8:
    // 0x1da0d8: 0x0  nop
    // NOP
label_1da0dc:
    // 0x1da0dc: 0x0  nop
    // NOP
label_1da0e0:
    // 0x1da0e0: 0x0  nop
    // NOP
label_1da0e4:
    // 0x1da0e4: 0x0  nop
    // NOP
label_1da0e8:
    // 0x1da0e8: 0x0  nop
    // NOP
label_1da0ec:
    // 0x1da0ec: 0x0  nop
    // NOP
label_1da0f0:
    // 0x1da0f0: 0x0  nop
    // NOP
label_1da0f4:
    // 0x1da0f4: 0x0  nop
    // NOP
label_1da0f8:
    // 0x1da0f8: 0x0  nop
    // NOP
label_1da0fc:
    // 0x1da0fc: 0x0  nop
    // NOP
label_1da100:
    // 0x1da100: 0x0  nop
    // NOP
label_1da104:
    // 0x1da104: 0x0  nop
    // NOP
label_1da108:
    // 0x1da108: 0x0  nop
    // NOP
label_1da10c:
    // 0x1da10c: 0x0  nop
    // NOP
label_1da110:
    // 0x1da110: 0x0  nop
    // NOP
label_1da114:
    // 0x1da114: 0x0  nop
    // NOP
label_1da118:
    // 0x1da118: 0x0  nop
    // NOP
label_1da11c:
    // 0x1da11c: 0x0  nop
    // NOP
label_1da120:
    // 0x1da120: 0x0  nop
    // NOP
label_1da124:
    // 0x1da124: 0x0  nop
    // NOP
label_1da128:
    // 0x1da128: 0x0  nop
    // NOP
label_1da12c:
    // 0x1da12c: 0x0  nop
    // NOP
label_1da130:
    // 0x1da130: 0x0  nop
    // NOP
label_1da134:
    // 0x1da134: 0x0  nop
    // NOP
label_1da138:
    // 0x1da138: 0x0  nop
    // NOP
label_1da13c:
    // 0x1da13c: 0x0  nop
    // NOP
label_1da140:
    // 0x1da140: 0x0  nop
    // NOP
label_1da144:
    // 0x1da144: 0x0  nop
    // NOP
label_1da148:
    // 0x1da148: 0x0  nop
    // NOP
label_1da14c:
    // 0x1da14c: 0x0  nop
    // NOP
label_1da150:
    // 0x1da150: 0x0  nop
    // NOP
label_1da154:
    // 0x1da154: 0x0  nop
    // NOP
label_1da158:
    // 0x1da158: 0x0  nop
    // NOP
label_1da15c:
    // 0x1da15c: 0x0  nop
    // NOP
label_1da160:
    // 0x1da160: 0x0  nop
    // NOP
label_1da164:
    // 0x1da164: 0x0  nop
    // NOP
label_1da168:
    // 0x1da168: 0x0  nop
    // NOP
label_1da16c:
    // 0x1da16c: 0x0  nop
    // NOP
label_1da170:
    // 0x1da170: 0x0  nop
    // NOP
label_1da174:
    // 0x1da174: 0x0  nop
    // NOP
label_1da178:
    // 0x1da178: 0x0  nop
    // NOP
label_1da17c:
    // 0x1da17c: 0x0  nop
    // NOP
label_1da180:
    // 0x1da180: 0x0  nop
    // NOP
label_1da184:
    // 0x1da184: 0x0  nop
    // NOP
label_1da188:
    // 0x1da188: 0x0  nop
    // NOP
label_1da18c:
    // 0x1da18c: 0x0  nop
    // NOP
label_1da190:
    // 0x1da190: 0x0  nop
    // NOP
label_1da194:
    // 0x1da194: 0x0  nop
    // NOP
label_1da198:
    // 0x1da198: 0x0  nop
    // NOP
label_1da19c:
    // 0x1da19c: 0x0  nop
    // NOP
label_1da1a0:
    // 0x1da1a0: 0x0  nop
    // NOP
label_1da1a4:
    // 0x1da1a4: 0x0  nop
    // NOP
label_1da1a8:
    // 0x1da1a8: 0x0  nop
    // NOP
label_1da1ac:
    // 0x1da1ac: 0x0  nop
    // NOP
label_1da1b0:
    // 0x1da1b0: 0x0  nop
    // NOP
label_1da1b4:
    // 0x1da1b4: 0x0  nop
    // NOP
label_1da1b8:
    // 0x1da1b8: 0x0  nop
    // NOP
label_1da1bc:
    // 0x1da1bc: 0x0  nop
    // NOP
label_1da1c0:
    // 0x1da1c0: 0x0  nop
    // NOP
label_1da1c4:
    // 0x1da1c4: 0x0  nop
    // NOP
label_1da1c8:
    // 0x1da1c8: 0x0  nop
    // NOP
label_1da1cc:
    // 0x1da1cc: 0x0  nop
    // NOP
label_1da1d0:
    // 0x1da1d0: 0x0  nop
    // NOP
label_1da1d4:
    // 0x1da1d4: 0x0  nop
    // NOP
label_1da1d8:
    // 0x1da1d8: 0x0  nop
    // NOP
label_1da1dc:
    // 0x1da1dc: 0x0  nop
    // NOP
label_1da1e0:
    // 0x1da1e0: 0x0  nop
    // NOP
label_1da1e4:
    // 0x1da1e4: 0x0  nop
    // NOP
label_1da1e8:
    // 0x1da1e8: 0x0  nop
    // NOP
label_1da1ec:
    // 0x1da1ec: 0x0  nop
    // NOP
label_1da1f0:
    // 0x1da1f0: 0x0  nop
    // NOP
label_1da1f4:
    // 0x1da1f4: 0x0  nop
    // NOP
label_1da1f8:
    // 0x1da1f8: 0x0  nop
    // NOP
label_1da1fc:
    // 0x1da1fc: 0x0  nop
    // NOP
label_1da200:
    // 0x1da200: 0x0  nop
    // NOP
label_1da204:
    // 0x1da204: 0x0  nop
    // NOP
label_1da208:
    // 0x1da208: 0x0  nop
    // NOP
label_1da20c:
    // 0x1da20c: 0x0  nop
    // NOP
label_1da210:
    // 0x1da210: 0x0  nop
    // NOP
label_1da214:
    // 0x1da214: 0x0  nop
    // NOP
label_1da218:
    // 0x1da218: 0x0  nop
    // NOP
label_1da21c:
    // 0x1da21c: 0x0  nop
    // NOP
label_1da220:
    // 0x1da220: 0x0  nop
    // NOP
label_1da224:
    // 0x1da224: 0x0  nop
    // NOP
label_1da228:
    // 0x1da228: 0x0  nop
    // NOP
label_1da22c:
    // 0x1da22c: 0x0  nop
    // NOP
label_1da230:
    // 0x1da230: 0x0  nop
    // NOP
label_1da234:
    // 0x1da234: 0x0  nop
    // NOP
label_1da238:
    // 0x1da238: 0x0  nop
    // NOP
label_1da23c:
    // 0x1da23c: 0x0  nop
    // NOP
label_1da240:
    // 0x1da240: 0x0  nop
    // NOP
label_1da244:
    // 0x1da244: 0x0  nop
    // NOP
label_1da248:
    // 0x1da248: 0x0  nop
    // NOP
label_1da24c:
    // 0x1da24c: 0x0  nop
    // NOP
label_1da250:
    // 0x1da250: 0x0  nop
    // NOP
label_1da254:
    // 0x1da254: 0x0  nop
    // NOP
label_1da258:
    // 0x1da258: 0x0  nop
    // NOP
label_1da25c:
    // 0x1da25c: 0x0  nop
    // NOP
label_1da260:
    // 0x1da260: 0x0  nop
    // NOP
label_1da264:
    // 0x1da264: 0x0  nop
    // NOP
label_1da268:
    // 0x1da268: 0x0  nop
    // NOP
label_1da26c:
    // 0x1da26c: 0x0  nop
    // NOP
label_1da270:
    // 0x1da270: 0x0  nop
    // NOP
label_1da274:
    // 0x1da274: 0x0  nop
    // NOP
label_1da278:
    // 0x1da278: 0x0  nop
    // NOP
label_1da27c:
    // 0x1da27c: 0x0  nop
    // NOP
label_1da280:
    // 0x1da280: 0x0  nop
    // NOP
label_1da284:
    // 0x1da284: 0x0  nop
    // NOP
label_1da288:
    // 0x1da288: 0x0  nop
    // NOP
label_1da28c:
    // 0x1da28c: 0x0  nop
    // NOP
label_1da290:
    // 0x1da290: 0x0  nop
    // NOP
label_1da294:
    // 0x1da294: 0x0  nop
    // NOP
label_1da298:
    // 0x1da298: 0x0  nop
    // NOP
label_1da29c:
    // 0x1da29c: 0x0  nop
    // NOP
label_1da2a0:
    // 0x1da2a0: 0x0  nop
    // NOP
label_1da2a4:
    // 0x1da2a4: 0x0  nop
    // NOP
label_1da2a8:
    // 0x1da2a8: 0x0  nop
    // NOP
label_1da2ac:
    // 0x1da2ac: 0x0  nop
    // NOP
label_1da2b0:
    // 0x1da2b0: 0x0  nop
    // NOP
label_1da2b4:
    // 0x1da2b4: 0x0  nop
    // NOP
label_1da2b8:
    // 0x1da2b8: 0x0  nop
    // NOP
label_1da2bc:
    // 0x1da2bc: 0x0  nop
    // NOP
label_1da2c0:
    // 0x1da2c0: 0x0  nop
    // NOP
label_1da2c4:
    // 0x1da2c4: 0x0  nop
    // NOP
label_1da2c8:
    // 0x1da2c8: 0x0  nop
    // NOP
label_1da2cc:
    // 0x1da2cc: 0x0  nop
    // NOP
label_1da2d0:
    // 0x1da2d0: 0x0  nop
    // NOP
label_1da2d4:
    // 0x1da2d4: 0x0  nop
    // NOP
label_1da2d8:
    // 0x1da2d8: 0x0  nop
    // NOP
label_1da2dc:
    // 0x1da2dc: 0x0  nop
    // NOP
label_1da2e0:
    // 0x1da2e0: 0x0  nop
    // NOP
label_1da2e4:
    // 0x1da2e4: 0x0  nop
    // NOP
label_1da2e8:
    // 0x1da2e8: 0x0  nop
    // NOP
label_1da2ec:
    // 0x1da2ec: 0x0  nop
    // NOP
label_1da2f0:
    // 0x1da2f0: 0x0  nop
    // NOP
label_1da2f4:
    // 0x1da2f4: 0x0  nop
    // NOP
label_1da2f8:
    // 0x1da2f8: 0x0  nop
    // NOP
label_1da2fc:
    // 0x1da2fc: 0x0  nop
    // NOP
label_1da300:
    // 0x1da300: 0x0  nop
    // NOP
label_1da304:
    // 0x1da304: 0x0  nop
    // NOP
label_1da308:
    // 0x1da308: 0x0  nop
    // NOP
label_1da30c:
    // 0x1da30c: 0x0  nop
    // NOP
label_1da310:
    // 0x1da310: 0x0  nop
    // NOP
label_1da314:
    // 0x1da314: 0x0  nop
    // NOP
label_1da318:
    // 0x1da318: 0x0  nop
    // NOP
label_1da31c:
    // 0x1da31c: 0x0  nop
    // NOP
label_1da320:
    // 0x1da320: 0x0  nop
    // NOP
label_1da324:
    // 0x1da324: 0x0  nop
    // NOP
label_1da328:
    // 0x1da328: 0x0  nop
    // NOP
label_1da32c:
    // 0x1da32c: 0x0  nop
    // NOP
label_1da330:
    // 0x1da330: 0x0  nop
    // NOP
label_1da334:
    // 0x1da334: 0x0  nop
    // NOP
label_1da338:
    // 0x1da338: 0x0  nop
    // NOP
label_1da33c:
    // 0x1da33c: 0x0  nop
    // NOP
label_1da340:
    // 0x1da340: 0x0  nop
    // NOP
label_1da344:
    // 0x1da344: 0x0  nop
    // NOP
label_1da348:
    // 0x1da348: 0x0  nop
    // NOP
label_1da34c:
    // 0x1da34c: 0x0  nop
    // NOP
label_1da350:
    // 0x1da350: 0x0  nop
    // NOP
label_1da354:
    // 0x1da354: 0x0  nop
    // NOP
label_1da358:
    // 0x1da358: 0x0  nop
    // NOP
label_1da35c:
    // 0x1da35c: 0x0  nop
    // NOP
label_1da360:
    // 0x1da360: 0x0  nop
    // NOP
label_1da364:
    // 0x1da364: 0x0  nop
    // NOP
label_1da368:
    // 0x1da368: 0x0  nop
    // NOP
label_1da36c:
    // 0x1da36c: 0x0  nop
    // NOP
label_1da370:
    // 0x1da370: 0x0  nop
    // NOP
label_1da374:
    // 0x1da374: 0x0  nop
    // NOP
label_1da378:
    // 0x1da378: 0x0  nop
    // NOP
label_1da37c:
    // 0x1da37c: 0x0  nop
    // NOP
label_1da380:
    // 0x1da380: 0x0  nop
    // NOP
label_1da384:
    // 0x1da384: 0x0  nop
    // NOP
label_1da388:
    // 0x1da388: 0x0  nop
    // NOP
label_1da38c:
    // 0x1da38c: 0x0  nop
    // NOP
label_1da390:
    // 0x1da390: 0x0  nop
    // NOP
label_1da394:
    // 0x1da394: 0x0  nop
    // NOP
label_1da398:
    // 0x1da398: 0x0  nop
    // NOP
label_1da39c:
    // 0x1da39c: 0x0  nop
    // NOP
label_1da3a0:
    // 0x1da3a0: 0x0  nop
    // NOP
label_1da3a4:
    // 0x1da3a4: 0x0  nop
    // NOP
label_1da3a8:
    // 0x1da3a8: 0x0  nop
    // NOP
label_1da3ac:
    // 0x1da3ac: 0x0  nop
    // NOP
label_1da3b0:
    // 0x1da3b0: 0x0  nop
    // NOP
label_1da3b4:
    // 0x1da3b4: 0x0  nop
    // NOP
label_1da3b8:
    // 0x1da3b8: 0x0  nop
    // NOP
label_1da3bc:
    // 0x1da3bc: 0x0  nop
    // NOP
label_1da3c0:
    // 0x1da3c0: 0x0  nop
    // NOP
label_1da3c4:
    // 0x1da3c4: 0x0  nop
    // NOP
label_1da3c8:
    // 0x1da3c8: 0x0  nop
    // NOP
label_1da3cc:
    // 0x1da3cc: 0x0  nop
    // NOP
label_1da3d0:
    // 0x1da3d0: 0x0  nop
    // NOP
label_1da3d4:
    // 0x1da3d4: 0x0  nop
    // NOP
label_1da3d8:
    // 0x1da3d8: 0x0  nop
    // NOP
label_1da3dc:
    // 0x1da3dc: 0x0  nop
    // NOP
label_1da3e0:
    // 0x1da3e0: 0x0  nop
    // NOP
label_1da3e4:
    // 0x1da3e4: 0x0  nop
    // NOP
label_1da3e8:
    // 0x1da3e8: 0x0  nop
    // NOP
label_1da3ec:
    // 0x1da3ec: 0x0  nop
    // NOP
label_1da3f0:
    // 0x1da3f0: 0x0  nop
    // NOP
label_1da3f4:
    // 0x1da3f4: 0x0  nop
    // NOP
label_1da3f8:
    // 0x1da3f8: 0x0  nop
    // NOP
label_1da3fc:
    // 0x1da3fc: 0x0  nop
    // NOP
label_1da400:
    // 0x1da400: 0x0  nop
    // NOP
label_1da404:
    // 0x1da404: 0x0  nop
    // NOP
label_1da408:
    // 0x1da408: 0x0  nop
    // NOP
label_1da40c:
    // 0x1da40c: 0x0  nop
    // NOP
label_1da410:
    // 0x1da410: 0x0  nop
    // NOP
label_1da414:
    // 0x1da414: 0x0  nop
    // NOP
label_1da418:
    // 0x1da418: 0x0  nop
    // NOP
label_1da41c:
    // 0x1da41c: 0x0  nop
    // NOP
label_1da420:
    // 0x1da420: 0x0  nop
    // NOP
label_1da424:
    // 0x1da424: 0x0  nop
    // NOP
label_1da428:
    // 0x1da428: 0x0  nop
    // NOP
label_1da42c:
    // 0x1da42c: 0x0  nop
    // NOP
label_1da430:
    // 0x1da430: 0x0  nop
    // NOP
label_1da434:
    // 0x1da434: 0x0  nop
    // NOP
label_1da438:
    // 0x1da438: 0x0  nop
    // NOP
label_1da43c:
    // 0x1da43c: 0x0  nop
    // NOP
label_1da440:
    // 0x1da440: 0x0  nop
    // NOP
label_1da444:
    // 0x1da444: 0x0  nop
    // NOP
label_1da448:
    // 0x1da448: 0x0  nop
    // NOP
label_1da44c:
    // 0x1da44c: 0x0  nop
    // NOP
label_1da450:
    // 0x1da450: 0x0  nop
    // NOP
label_1da454:
    // 0x1da454: 0x0  nop
    // NOP
label_1da458:
    // 0x1da458: 0x0  nop
    // NOP
label_1da45c:
    // 0x1da45c: 0x0  nop
    // NOP
label_1da460:
    // 0x1da460: 0x0  nop
    // NOP
label_1da464:
    // 0x1da464: 0x0  nop
    // NOP
label_1da468:
    // 0x1da468: 0x0  nop
    // NOP
label_1da46c:
    // 0x1da46c: 0x0  nop
    // NOP
label_1da470:
    // 0x1da470: 0x0  nop
    // NOP
label_1da474:
    // 0x1da474: 0x0  nop
    // NOP
label_1da478:
    // 0x1da478: 0x0  nop
    // NOP
label_1da47c:
    // 0x1da47c: 0x0  nop
    // NOP
label_1da480:
    // 0x1da480: 0x0  nop
    // NOP
label_1da484:
    // 0x1da484: 0x0  nop
    // NOP
label_1da488:
    // 0x1da488: 0x0  nop
    // NOP
label_1da48c:
    // 0x1da48c: 0x0  nop
    // NOP
label_1da490:
    // 0x1da490: 0x0  nop
    // NOP
label_1da494:
    // 0x1da494: 0x0  nop
    // NOP
label_1da498:
    // 0x1da498: 0x0  nop
    // NOP
label_1da49c:
    // 0x1da49c: 0x0  nop
    // NOP
label_1da4a0:
    // 0x1da4a0: 0x0  nop
    // NOP
label_1da4a4:
    // 0x1da4a4: 0x0  nop
    // NOP
label_1da4a8:
    // 0x1da4a8: 0x0  nop
    // NOP
label_1da4ac:
    // 0x1da4ac: 0x0  nop
    // NOP
label_1da4b0:
    // 0x1da4b0: 0x0  nop
    // NOP
label_1da4b4:
    // 0x1da4b4: 0x0  nop
    // NOP
label_1da4b8:
    // 0x1da4b8: 0x0  nop
    // NOP
label_1da4bc:
    // 0x1da4bc: 0x0  nop
    // NOP
label_1da4c0:
    // 0x1da4c0: 0x0  nop
    // NOP
label_1da4c4:
    // 0x1da4c4: 0x0  nop
    // NOP
label_1da4c8:
    // 0x1da4c8: 0x0  nop
    // NOP
label_1da4cc:
    // 0x1da4cc: 0x0  nop
    // NOP
label_1da4d0:
    // 0x1da4d0: 0x0  nop
    // NOP
label_1da4d4:
    // 0x1da4d4: 0x0  nop
    // NOP
label_1da4d8:
    // 0x1da4d8: 0x0  nop
    // NOP
label_1da4dc:
    // 0x1da4dc: 0x0  nop
    // NOP
label_1da4e0:
    // 0x1da4e0: 0x0  nop
    // NOP
label_1da4e4:
    // 0x1da4e4: 0x0  nop
    // NOP
label_1da4e8:
    // 0x1da4e8: 0x0  nop
    // NOP
label_1da4ec:
    // 0x1da4ec: 0x0  nop
    // NOP
label_1da4f0:
    // 0x1da4f0: 0x0  nop
    // NOP
label_1da4f4:
    // 0x1da4f4: 0x0  nop
    // NOP
label_1da4f8:
    // 0x1da4f8: 0x0  nop
    // NOP
label_1da4fc:
    // 0x1da4fc: 0x0  nop
    // NOP
label_1da500:
    // 0x1da500: 0x0  nop
    // NOP
label_1da504:
    // 0x1da504: 0x0  nop
    // NOP
label_1da508:
    // 0x1da508: 0x0  nop
    // NOP
label_1da50c:
    // 0x1da50c: 0x0  nop
    // NOP
label_1da510:
    // 0x1da510: 0x0  nop
    // NOP
label_1da514:
    // 0x1da514: 0x0  nop
    // NOP
label_1da518:
    // 0x1da518: 0x0  nop
    // NOP
label_1da51c:
    // 0x1da51c: 0x0  nop
    // NOP
label_1da520:
    // 0x1da520: 0x0  nop
    // NOP
label_1da524:
    // 0x1da524: 0x0  nop
    // NOP
label_1da528:
    // 0x1da528: 0x0  nop
    // NOP
label_1da52c:
    // 0x1da52c: 0x0  nop
    // NOP
label_1da530:
    // 0x1da530: 0x0  nop
    // NOP
label_1da534:
    // 0x1da534: 0x0  nop
    // NOP
label_1da538:
    // 0x1da538: 0x0  nop
    // NOP
label_1da53c:
    // 0x1da53c: 0x0  nop
    // NOP
label_1da540:
    // 0x1da540: 0x0  nop
    // NOP
label_1da544:
    // 0x1da544: 0x0  nop
    // NOP
label_1da548:
    // 0x1da548: 0x0  nop
    // NOP
label_1da54c:
    // 0x1da54c: 0x0  nop
    // NOP
label_1da550:
    // 0x1da550: 0x0  nop
    // NOP
label_1da554:
    // 0x1da554: 0x0  nop
    // NOP
label_1da558:
    // 0x1da558: 0x0  nop
    // NOP
label_1da55c:
    // 0x1da55c: 0x0  nop
    // NOP
label_1da560:
    // 0x1da560: 0x0  nop
    // NOP
label_1da564:
    // 0x1da564: 0x0  nop
    // NOP
label_1da568:
    // 0x1da568: 0x0  nop
    // NOP
label_1da56c:
    // 0x1da56c: 0x0  nop
    // NOP
label_1da570:
    // 0x1da570: 0x0  nop
    // NOP
label_1da574:
    // 0x1da574: 0x0  nop
    // NOP
label_1da578:
    // 0x1da578: 0x0  nop
    // NOP
label_1da57c:
    // 0x1da57c: 0x0  nop
    // NOP
label_1da580:
    // 0x1da580: 0x0  nop
    // NOP
label_1da584:
    // 0x1da584: 0x0  nop
    // NOP
label_1da588:
    // 0x1da588: 0x0  nop
    // NOP
label_1da58c:
    // 0x1da58c: 0x0  nop
    // NOP
label_1da590:
    // 0x1da590: 0x0  nop
    // NOP
label_1da594:
    // 0x1da594: 0x0  nop
    // NOP
label_1da598:
    // 0x1da598: 0x0  nop
    // NOP
label_1da59c:
    // 0x1da59c: 0x0  nop
    // NOP
label_1da5a0:
    // 0x1da5a0: 0x0  nop
    // NOP
label_1da5a4:
    // 0x1da5a4: 0x0  nop
    // NOP
label_1da5a8:
    // 0x1da5a8: 0x0  nop
    // NOP
label_1da5ac:
    // 0x1da5ac: 0x0  nop
    // NOP
label_1da5b0:
    // 0x1da5b0: 0x0  nop
    // NOP
label_1da5b4:
    // 0x1da5b4: 0x0  nop
    // NOP
label_1da5b8:
    // 0x1da5b8: 0x0  nop
    // NOP
label_1da5bc:
    // 0x1da5bc: 0x0  nop
    // NOP
label_1da5c0:
    // 0x1da5c0: 0x0  nop
    // NOP
label_1da5c4:
    // 0x1da5c4: 0x0  nop
    // NOP
label_1da5c8:
    // 0x1da5c8: 0x0  nop
    // NOP
label_1da5cc:
    // 0x1da5cc: 0x0  nop
    // NOP
label_1da5d0:
    // 0x1da5d0: 0x0  nop
    // NOP
label_1da5d4:
    // 0x1da5d4: 0x0  nop
    // NOP
label_1da5d8:
    // 0x1da5d8: 0x0  nop
    // NOP
label_1da5dc:
    // 0x1da5dc: 0x0  nop
    // NOP
label_1da5e0:
    // 0x1da5e0: 0x0  nop
    // NOP
label_1da5e4:
    // 0x1da5e4: 0x0  nop
    // NOP
label_1da5e8:
    // 0x1da5e8: 0x0  nop
    // NOP
label_1da5ec:
    // 0x1da5ec: 0x0  nop
    // NOP
label_1da5f0:
    // 0x1da5f0: 0x0  nop
    // NOP
label_1da5f4:
    // 0x1da5f4: 0x0  nop
    // NOP
label_1da5f8:
    // 0x1da5f8: 0x0  nop
    // NOP
label_1da5fc:
    // 0x1da5fc: 0x0  nop
    // NOP
label_1da600:
    // 0x1da600: 0x0  nop
    // NOP
label_1da604:
    // 0x1da604: 0x0  nop
    // NOP
label_1da608:
    // 0x1da608: 0x0  nop
    // NOP
label_1da60c:
    // 0x1da60c: 0x0  nop
    // NOP
label_1da610:
    // 0x1da610: 0x0  nop
    // NOP
label_1da614:
    // 0x1da614: 0x0  nop
    // NOP
label_1da618:
    // 0x1da618: 0x0  nop
    // NOP
label_1da61c:
    // 0x1da61c: 0x0  nop
    // NOP
label_1da620:
    // 0x1da620: 0x0  nop
    // NOP
label_1da624:
    // 0x1da624: 0x0  nop
    // NOP
label_1da628:
    // 0x1da628: 0x0  nop
    // NOP
label_1da62c:
    // 0x1da62c: 0x0  nop
    // NOP
label_1da630:
    // 0x1da630: 0x0  nop
    // NOP
label_1da634:
    // 0x1da634: 0x0  nop
    // NOP
label_1da638:
    // 0x1da638: 0x0  nop
    // NOP
label_1da63c:
    // 0x1da63c: 0x0  nop
    // NOP
label_1da640:
    // 0x1da640: 0x0  nop
    // NOP
label_1da644:
    // 0x1da644: 0x0  nop
    // NOP
label_1da648:
    // 0x1da648: 0x0  nop
    // NOP
label_1da64c:
    // 0x1da64c: 0x0  nop
    // NOP
label_1da650:
    // 0x1da650: 0x0  nop
    // NOP
label_1da654:
    // 0x1da654: 0x0  nop
    // NOP
label_1da658:
    // 0x1da658: 0x0  nop
    // NOP
label_1da65c:
    // 0x1da65c: 0x0  nop
    // NOP
label_1da660:
    // 0x1da660: 0x0  nop
    // NOP
label_1da664:
    // 0x1da664: 0x0  nop
    // NOP
label_1da668:
    // 0x1da668: 0x0  nop
    // NOP
label_1da66c:
    // 0x1da66c: 0x0  nop
    // NOP
label_1da670:
    // 0x1da670: 0x0  nop
    // NOP
label_1da674:
    // 0x1da674: 0x0  nop
    // NOP
label_1da678:
    // 0x1da678: 0x0  nop
    // NOP
label_1da67c:
    // 0x1da67c: 0x0  nop
    // NOP
label_1da680:
    // 0x1da680: 0x0  nop
    // NOP
label_1da684:
    // 0x1da684: 0x0  nop
    // NOP
label_1da688:
    // 0x1da688: 0x0  nop
    // NOP
label_1da68c:
    // 0x1da68c: 0x0  nop
    // NOP
label_1da690:
    // 0x1da690: 0x0  nop
    // NOP
label_1da694:
    // 0x1da694: 0x0  nop
    // NOP
label_1da698:
    // 0x1da698: 0x0  nop
    // NOP
label_1da69c:
    // 0x1da69c: 0x0  nop
    // NOP
label_1da6a0:
    // 0x1da6a0: 0x0  nop
    // NOP
label_1da6a4:
    // 0x1da6a4: 0x0  nop
    // NOP
label_1da6a8:
    // 0x1da6a8: 0x0  nop
    // NOP
label_1da6ac:
    // 0x1da6ac: 0x0  nop
    // NOP
label_1da6b0:
    // 0x1da6b0: 0x0  nop
    // NOP
label_1da6b4:
    // 0x1da6b4: 0x0  nop
    // NOP
label_1da6b8:
    // 0x1da6b8: 0x0  nop
    // NOP
label_1da6bc:
    // 0x1da6bc: 0x0  nop
    // NOP
label_1da6c0:
    // 0x1da6c0: 0x0  nop
    // NOP
label_1da6c4:
    // 0x1da6c4: 0x0  nop
    // NOP
label_1da6c8:
    // 0x1da6c8: 0x0  nop
    // NOP
label_1da6cc:
    // 0x1da6cc: 0x0  nop
    // NOP
label_1da6d0:
    // 0x1da6d0: 0x0  nop
    // NOP
label_1da6d4:
    // 0x1da6d4: 0x0  nop
    // NOP
label_1da6d8:
    // 0x1da6d8: 0x0  nop
    // NOP
label_1da6dc:
    // 0x1da6dc: 0x0  nop
    // NOP
label_1da6e0:
    // 0x1da6e0: 0x0  nop
    // NOP
label_1da6e4:
    // 0x1da6e4: 0x0  nop
    // NOP
label_1da6e8:
    // 0x1da6e8: 0x0  nop
    // NOP
label_1da6ec:
    // 0x1da6ec: 0x0  nop
    // NOP
label_1da6f0:
    // 0x1da6f0: 0x0  nop
    // NOP
label_1da6f4:
    // 0x1da6f4: 0x0  nop
    // NOP
label_1da6f8:
    // 0x1da6f8: 0x0  nop
    // NOP
label_1da6fc:
    // 0x1da6fc: 0x0  nop
    // NOP
label_1da700:
    // 0x1da700: 0x0  nop
    // NOP
label_1da704:
    // 0x1da704: 0x0  nop
    // NOP
label_1da708:
    // 0x1da708: 0x0  nop
    // NOP
label_1da70c:
    // 0x1da70c: 0x0  nop
    // NOP
label_1da710:
    // 0x1da710: 0x0  nop
    // NOP
label_1da714:
    // 0x1da714: 0x0  nop
    // NOP
label_1da718:
    // 0x1da718: 0x0  nop
    // NOP
label_1da71c:
    // 0x1da71c: 0x0  nop
    // NOP
label_1da720:
    // 0x1da720: 0x0  nop
    // NOP
label_1da724:
    // 0x1da724: 0x0  nop
    // NOP
label_1da728:
    // 0x1da728: 0x0  nop
    // NOP
label_1da72c:
    // 0x1da72c: 0x0  nop
    // NOP
label_1da730:
    // 0x1da730: 0x0  nop
    // NOP
label_1da734:
    // 0x1da734: 0x0  nop
    // NOP
label_1da738:
    // 0x1da738: 0x0  nop
    // NOP
label_1da73c:
    // 0x1da73c: 0x0  nop
    // NOP
label_1da740:
    // 0x1da740: 0x0  nop
    // NOP
label_1da744:
    // 0x1da744: 0x0  nop
    // NOP
label_1da748:
    // 0x1da748: 0x0  nop
    // NOP
label_1da74c:
    // 0x1da74c: 0x0  nop
    // NOP
label_1da750:
    // 0x1da750: 0x0  nop
    // NOP
label_1da754:
    // 0x1da754: 0x0  nop
    // NOP
label_1da758:
    // 0x1da758: 0x0  nop
    // NOP
label_1da75c:
    // 0x1da75c: 0x0  nop
    // NOP
label_1da760:
    // 0x1da760: 0x0  nop
    // NOP
label_1da764:
    // 0x1da764: 0x0  nop
    // NOP
label_1da768:
    // 0x1da768: 0x0  nop
    // NOP
label_1da76c:
    // 0x1da76c: 0x0  nop
    // NOP
label_1da770:
    // 0x1da770: 0x0  nop
    // NOP
label_1da774:
    // 0x1da774: 0x0  nop
    // NOP
label_1da778:
    // 0x1da778: 0x0  nop
    // NOP
label_1da77c:
    // 0x1da77c: 0x0  nop
    // NOP
label_1da780:
    // 0x1da780: 0x0  nop
    // NOP
label_1da784:
    // 0x1da784: 0x0  nop
    // NOP
label_1da788:
    // 0x1da788: 0x0  nop
    // NOP
label_1da78c:
    // 0x1da78c: 0x0  nop
    // NOP
label_1da790:
    // 0x1da790: 0x0  nop
    // NOP
label_1da794:
    // 0x1da794: 0x0  nop
    // NOP
label_1da798:
    // 0x1da798: 0x0  nop
    // NOP
label_1da79c:
    // 0x1da79c: 0x0  nop
    // NOP
label_1da7a0:
    // 0x1da7a0: 0x0  nop
    // NOP
label_1da7a4:
    // 0x1da7a4: 0x0  nop
    // NOP
label_1da7a8:
    // 0x1da7a8: 0x0  nop
    // NOP
label_1da7ac:
    // 0x1da7ac: 0x0  nop
    // NOP
label_1da7b0:
    // 0x1da7b0: 0x0  nop
    // NOP
label_1da7b4:
    // 0x1da7b4: 0x0  nop
    // NOP
label_1da7b8:
    // 0x1da7b8: 0x0  nop
    // NOP
label_1da7bc:
    // 0x1da7bc: 0x0  nop
    // NOP
label_1da7c0:
    // 0x1da7c0: 0x0  nop
    // NOP
label_1da7c4:
    // 0x1da7c4: 0x0  nop
    // NOP
label_1da7c8:
    // 0x1da7c8: 0x0  nop
    // NOP
label_1da7cc:
    // 0x1da7cc: 0x0  nop
    // NOP
label_1da7d0:
    // 0x1da7d0: 0x0  nop
    // NOP
label_1da7d4:
    // 0x1da7d4: 0x0  nop
    // NOP
label_1da7d8:
    // 0x1da7d8: 0x0  nop
    // NOP
label_1da7dc:
    // 0x1da7dc: 0x0  nop
    // NOP
label_1da7e0:
    // 0x1da7e0: 0x0  nop
    // NOP
label_1da7e4:
    // 0x1da7e4: 0x0  nop
    // NOP
label_1da7e8:
    // 0x1da7e8: 0x0  nop
    // NOP
label_1da7ec:
    // 0x1da7ec: 0x0  nop
    // NOP
label_1da7f0:
    // 0x1da7f0: 0x0  nop
    // NOP
label_1da7f4:
    // 0x1da7f4: 0x0  nop
    // NOP
label_1da7f8:
    // 0x1da7f8: 0x0  nop
    // NOP
label_1da7fc:
    // 0x1da7fc: 0x0  nop
    // NOP
label_1da800:
    // 0x1da800: 0x0  nop
    // NOP
label_1da804:
    // 0x1da804: 0x0  nop
    // NOP
label_1da808:
    // 0x1da808: 0x0  nop
    // NOP
label_1da80c:
    // 0x1da80c: 0x0  nop
    // NOP
label_1da810:
    // 0x1da810: 0x0  nop
    // NOP
label_1da814:
    // 0x1da814: 0x0  nop
    // NOP
label_1da818:
    // 0x1da818: 0x0  nop
    // NOP
label_1da81c:
    // 0x1da81c: 0x0  nop
    // NOP
label_1da820:
    // 0x1da820: 0x0  nop
    // NOP
label_1da824:
    // 0x1da824: 0x0  nop
    // NOP
label_1da828:
    // 0x1da828: 0x0  nop
    // NOP
label_1da82c:
    // 0x1da82c: 0x0  nop
    // NOP
label_1da830:
    // 0x1da830: 0x0  nop
    // NOP
label_1da834:
    // 0x1da834: 0x0  nop
    // NOP
label_1da838:
    // 0x1da838: 0x0  nop
    // NOP
label_1da83c:
    // 0x1da83c: 0x0  nop
    // NOP
label_1da840:
    // 0x1da840: 0x0  nop
    // NOP
label_1da844:
    // 0x1da844: 0x0  nop
    // NOP
label_1da848:
    // 0x1da848: 0x0  nop
    // NOP
label_1da84c:
    // 0x1da84c: 0x0  nop
    // NOP
label_1da850:
    // 0x1da850: 0x0  nop
    // NOP
label_1da854:
    // 0x1da854: 0x0  nop
    // NOP
label_1da858:
    // 0x1da858: 0x0  nop
    // NOP
label_1da85c:
    // 0x1da85c: 0x0  nop
    // NOP
label_1da860:
    // 0x1da860: 0x0  nop
    // NOP
label_1da864:
    // 0x1da864: 0x0  nop
    // NOP
label_1da868:
    // 0x1da868: 0x0  nop
    // NOP
label_1da86c:
    // 0x1da86c: 0x0  nop
    // NOP
label_1da870:
    // 0x1da870: 0x0  nop
    // NOP
label_1da874:
    // 0x1da874: 0x0  nop
    // NOP
label_1da878:
    // 0x1da878: 0x0  nop
    // NOP
label_1da87c:
    // 0x1da87c: 0x0  nop
    // NOP
label_1da880:
    // 0x1da880: 0x0  nop
    // NOP
label_1da884:
    // 0x1da884: 0x0  nop
    // NOP
label_1da888:
    // 0x1da888: 0x0  nop
    // NOP
label_1da88c:
    // 0x1da88c: 0x0  nop
    // NOP
label_1da890:
    // 0x1da890: 0x0  nop
    // NOP
label_1da894:
    // 0x1da894: 0x0  nop
    // NOP
label_1da898:
    // 0x1da898: 0x0  nop
    // NOP
label_1da89c:
    // 0x1da89c: 0x0  nop
    // NOP
label_1da8a0:
    // 0x1da8a0: 0x0  nop
    // NOP
label_1da8a4:
    // 0x1da8a4: 0x0  nop
    // NOP
label_1da8a8:
    // 0x1da8a8: 0x0  nop
    // NOP
label_1da8ac:
    // 0x1da8ac: 0x0  nop
    // NOP
label_1da8b0:
    // 0x1da8b0: 0x0  nop
    // NOP
label_1da8b4:
    // 0x1da8b4: 0x0  nop
    // NOP
label_1da8b8:
    // 0x1da8b8: 0x0  nop
    // NOP
label_1da8bc:
    // 0x1da8bc: 0x0  nop
    // NOP
label_1da8c0:
    // 0x1da8c0: 0x0  nop
    // NOP
label_1da8c4:
    // 0x1da8c4: 0x0  nop
    // NOP
label_1da8c8:
    // 0x1da8c8: 0x0  nop
    // NOP
label_1da8cc:
    // 0x1da8cc: 0x0  nop
    // NOP
label_1da8d0:
    // 0x1da8d0: 0x0  nop
    // NOP
label_1da8d4:
    // 0x1da8d4: 0x0  nop
    // NOP
label_1da8d8:
    // 0x1da8d8: 0x0  nop
    // NOP
label_1da8dc:
    // 0x1da8dc: 0x0  nop
    // NOP
label_1da8e0:
    // 0x1da8e0: 0x0  nop
    // NOP
label_1da8e4:
    // 0x1da8e4: 0x0  nop
    // NOP
label_1da8e8:
    // 0x1da8e8: 0x0  nop
    // NOP
label_1da8ec:
    // 0x1da8ec: 0x0  nop
    // NOP
label_1da8f0:
    // 0x1da8f0: 0x0  nop
    // NOP
label_1da8f4:
    // 0x1da8f4: 0x0  nop
    // NOP
label_1da8f8:
    // 0x1da8f8: 0x0  nop
    // NOP
label_1da8fc:
    // 0x1da8fc: 0x0  nop
    // NOP
label_1da900:
    // 0x1da900: 0x0  nop
    // NOP
label_1da904:
    // 0x1da904: 0x0  nop
    // NOP
label_1da908:
    // 0x1da908: 0x0  nop
    // NOP
label_1da90c:
    // 0x1da90c: 0x0  nop
    // NOP
label_1da910:
    // 0x1da910: 0x0  nop
    // NOP
label_1da914:
    // 0x1da914: 0x0  nop
    // NOP
label_1da918:
    // 0x1da918: 0x0  nop
    // NOP
label_1da91c:
    // 0x1da91c: 0x0  nop
    // NOP
label_1da920:
    // 0x1da920: 0x0  nop
    // NOP
label_1da924:
    // 0x1da924: 0x0  nop
    // NOP
label_1da928:
    // 0x1da928: 0x0  nop
    // NOP
label_1da92c:
    // 0x1da92c: 0x0  nop
    // NOP
label_1da930:
    // 0x1da930: 0x0  nop
    // NOP
label_1da934:
    // 0x1da934: 0x0  nop
    // NOP
label_1da938:
    // 0x1da938: 0x0  nop
    // NOP
label_1da93c:
    // 0x1da93c: 0x0  nop
    // NOP
label_1da940:
    // 0x1da940: 0x0  nop
    // NOP
label_1da944:
    // 0x1da944: 0x0  nop
    // NOP
label_1da948:
    // 0x1da948: 0x0  nop
    // NOP
label_1da94c:
    // 0x1da94c: 0x0  nop
    // NOP
label_1da950:
    // 0x1da950: 0x0  nop
    // NOP
label_1da954:
    // 0x1da954: 0x0  nop
    // NOP
label_1da958:
    // 0x1da958: 0x0  nop
    // NOP
label_1da95c:
    // 0x1da95c: 0x0  nop
    // NOP
label_1da960:
    // 0x1da960: 0x0  nop
    // NOP
label_1da964:
    // 0x1da964: 0x0  nop
    // NOP
label_1da968:
    // 0x1da968: 0x0  nop
    // NOP
label_1da96c:
    // 0x1da96c: 0x0  nop
    // NOP
label_1da970:
    // 0x1da970: 0x0  nop
    // NOP
label_1da974:
    // 0x1da974: 0x0  nop
    // NOP
label_1da978:
    // 0x1da978: 0x0  nop
    // NOP
label_1da97c:
    // 0x1da97c: 0x0  nop
    // NOP
label_1da980:
    // 0x1da980: 0x0  nop
    // NOP
label_1da984:
    // 0x1da984: 0x0  nop
    // NOP
label_1da988:
    // 0x1da988: 0x0  nop
    // NOP
label_1da98c:
    // 0x1da98c: 0x0  nop
    // NOP
label_1da990:
    // 0x1da990: 0x0  nop
    // NOP
label_1da994:
    // 0x1da994: 0x0  nop
    // NOP
label_1da998:
    // 0x1da998: 0x0  nop
    // NOP
label_1da99c:
    // 0x1da99c: 0x0  nop
    // NOP
label_1da9a0:
    // 0x1da9a0: 0x0  nop
    // NOP
label_1da9a4:
    // 0x1da9a4: 0x0  nop
    // NOP
label_1da9a8:
    // 0x1da9a8: 0x0  nop
    // NOP
label_1da9ac:
    // 0x1da9ac: 0x0  nop
    // NOP
label_1da9b0:
    // 0x1da9b0: 0x0  nop
    // NOP
label_1da9b4:
    // 0x1da9b4: 0x0  nop
    // NOP
label_1da9b8:
    // 0x1da9b8: 0x0  nop
    // NOP
label_1da9bc:
    // 0x1da9bc: 0x0  nop
    // NOP
label_1da9c0:
    // 0x1da9c0: 0x0  nop
    // NOP
label_1da9c4:
    // 0x1da9c4: 0x0  nop
    // NOP
label_1da9c8:
    // 0x1da9c8: 0x0  nop
    // NOP
label_1da9cc:
    // 0x1da9cc: 0x0  nop
    // NOP
label_1da9d0:
    // 0x1da9d0: 0x0  nop
    // NOP
label_1da9d4:
    // 0x1da9d4: 0x0  nop
    // NOP
label_1da9d8:
    // 0x1da9d8: 0x0  nop
    // NOP
label_1da9dc:
    // 0x1da9dc: 0x0  nop
    // NOP
label_1da9e0:
    // 0x1da9e0: 0x0  nop
    // NOP
label_1da9e4:
    // 0x1da9e4: 0x0  nop
    // NOP
label_1da9e8:
    // 0x1da9e8: 0x0  nop
    // NOP
label_1da9ec:
    // 0x1da9ec: 0x0  nop
    // NOP
label_1da9f0:
    // 0x1da9f0: 0x0  nop
    // NOP
label_1da9f4:
    // 0x1da9f4: 0x0  nop
    // NOP
label_1da9f8:
    // 0x1da9f8: 0x0  nop
    // NOP
label_1da9fc:
    // 0x1da9fc: 0x0  nop
    // NOP
label_1daa00:
    // 0x1daa00: 0x0  nop
    // NOP
label_1daa04:
    // 0x1daa04: 0x0  nop
    // NOP
label_1daa08:
    // 0x1daa08: 0x0  nop
    // NOP
label_1daa0c:
    // 0x1daa0c: 0x0  nop
    // NOP
label_1daa10:
    // 0x1daa10: 0x0  nop
    // NOP
label_1daa14:
    // 0x1daa14: 0x0  nop
    // NOP
label_1daa18:
    // 0x1daa18: 0x0  nop
    // NOP
label_1daa1c:
    // 0x1daa1c: 0x0  nop
    // NOP
label_1daa20:
    // 0x1daa20: 0x0  nop
    // NOP
label_1daa24:
    // 0x1daa24: 0x0  nop
    // NOP
label_1daa28:
    // 0x1daa28: 0x0  nop
    // NOP
label_1daa2c:
    // 0x1daa2c: 0x0  nop
    // NOP
label_1daa30:
    // 0x1daa30: 0x0  nop
    // NOP
label_1daa34:
    // 0x1daa34: 0x0  nop
    // NOP
label_1daa38:
    // 0x1daa38: 0x0  nop
    // NOP
label_1daa3c:
    // 0x1daa3c: 0x0  nop
    // NOP
label_1daa40:
    // 0x1daa40: 0x0  nop
    // NOP
label_1daa44:
    // 0x1daa44: 0x0  nop
    // NOP
label_1daa48:
    // 0x1daa48: 0x0  nop
    // NOP
label_1daa4c:
    // 0x1daa4c: 0x0  nop
    // NOP
label_1daa50:
    // 0x1daa50: 0x0  nop
    // NOP
label_1daa54:
    // 0x1daa54: 0x0  nop
    // NOP
label_1daa58:
    // 0x1daa58: 0x0  nop
    // NOP
label_1daa5c:
    // 0x1daa5c: 0x0  nop
    // NOP
label_1daa60:
    // 0x1daa60: 0x0  nop
    // NOP
label_1daa64:
    // 0x1daa64: 0x0  nop
    // NOP
label_1daa68:
    // 0x1daa68: 0x0  nop
    // NOP
label_1daa6c:
    // 0x1daa6c: 0x0  nop
    // NOP
label_1daa70:
    // 0x1daa70: 0x0  nop
    // NOP
label_1daa74:
    // 0x1daa74: 0x0  nop
    // NOP
label_1daa78:
    // 0x1daa78: 0x0  nop
    // NOP
label_1daa7c:
    // 0x1daa7c: 0x0  nop
    // NOP
label_1daa80:
    // 0x1daa80: 0x0  nop
    // NOP
label_1daa84:
    // 0x1daa84: 0x0  nop
    // NOP
label_1daa88:
    // 0x1daa88: 0x0  nop
    // NOP
label_1daa8c:
    // 0x1daa8c: 0x0  nop
    // NOP
label_1daa90:
    // 0x1daa90: 0x0  nop
    // NOP
label_1daa94:
    // 0x1daa94: 0x0  nop
    // NOP
label_1daa98:
    // 0x1daa98: 0x0  nop
    // NOP
label_1daa9c:
    // 0x1daa9c: 0x0  nop
    // NOP
label_1daaa0:
    // 0x1daaa0: 0x0  nop
    // NOP
label_1daaa4:
    // 0x1daaa4: 0x0  nop
    // NOP
label_1daaa8:
    // 0x1daaa8: 0x0  nop
    // NOP
label_1daaac:
    // 0x1daaac: 0x0  nop
    // NOP
label_1daab0:
    // 0x1daab0: 0x0  nop
    // NOP
label_1daab4:
    // 0x1daab4: 0x0  nop
    // NOP
label_1daab8:
    // 0x1daab8: 0x0  nop
    // NOP
label_1daabc:
    // 0x1daabc: 0x0  nop
    // NOP
label_1daac0:
    // 0x1daac0: 0x0  nop
    // NOP
label_1daac4:
    // 0x1daac4: 0x0  nop
    // NOP
label_1daac8:
    // 0x1daac8: 0x0  nop
    // NOP
label_1daacc:
    // 0x1daacc: 0x0  nop
    // NOP
label_1daad0:
    // 0x1daad0: 0x0  nop
    // NOP
label_1daad4:
    // 0x1daad4: 0x0  nop
    // NOP
label_1daad8:
    // 0x1daad8: 0x0  nop
    // NOP
label_1daadc:
    // 0x1daadc: 0x0  nop
    // NOP
label_1daae0:
    // 0x1daae0: 0x0  nop
    // NOP
label_1daae4:
    // 0x1daae4: 0x0  nop
    // NOP
label_1daae8:
    // 0x1daae8: 0x0  nop
    // NOP
label_1daaec:
    // 0x1daaec: 0x0  nop
    // NOP
label_1daaf0:
    // 0x1daaf0: 0x0  nop
    // NOP
label_1daaf4:
    // 0x1daaf4: 0x0  nop
    // NOP
label_1daaf8:
    // 0x1daaf8: 0x0  nop
    // NOP
label_1daafc:
    // 0x1daafc: 0x0  nop
    // NOP
label_1dab00:
    // 0x1dab00: 0x0  nop
    // NOP
label_1dab04:
    // 0x1dab04: 0x0  nop
    // NOP
label_1dab08:
    // 0x1dab08: 0x0  nop
    // NOP
label_1dab0c:
    // 0x1dab0c: 0x0  nop
    // NOP
label_1dab10:
    // 0x1dab10: 0x0  nop
    // NOP
label_1dab14:
    // 0x1dab14: 0x0  nop
    // NOP
label_1dab18:
    // 0x1dab18: 0x0  nop
    // NOP
label_1dab1c:
    // 0x1dab1c: 0x0  nop
    // NOP
label_1dab20:
    // 0x1dab20: 0x0  nop
    // NOP
label_1dab24:
    // 0x1dab24: 0x0  nop
    // NOP
label_1dab28:
    // 0x1dab28: 0x0  nop
    // NOP
label_1dab2c:
    // 0x1dab2c: 0x0  nop
    // NOP
label_1dab30:
    // 0x1dab30: 0x0  nop
    // NOP
label_1dab34:
    // 0x1dab34: 0x0  nop
    // NOP
label_1dab38:
    // 0x1dab38: 0x0  nop
    // NOP
label_1dab3c:
    // 0x1dab3c: 0x0  nop
    // NOP
label_1dab40:
    // 0x1dab40: 0x0  nop
    // NOP
label_1dab44:
    // 0x1dab44: 0x0  nop
    // NOP
label_1dab48:
    // 0x1dab48: 0x0  nop
    // NOP
label_1dab4c:
    // 0x1dab4c: 0x0  nop
    // NOP
label_1dab50:
    // 0x1dab50: 0x0  nop
    // NOP
label_1dab54:
    // 0x1dab54: 0x0  nop
    // NOP
label_1dab58:
    // 0x1dab58: 0x0  nop
    // NOP
label_1dab5c:
    // 0x1dab5c: 0x0  nop
    // NOP
label_1dab60:
    // 0x1dab60: 0x0  nop
    // NOP
label_1dab64:
    // 0x1dab64: 0x0  nop
    // NOP
label_1dab68:
    // 0x1dab68: 0x0  nop
    // NOP
label_1dab6c:
    // 0x1dab6c: 0x0  nop
    // NOP
label_1dab70:
    // 0x1dab70: 0x0  nop
    // NOP
label_1dab74:
    // 0x1dab74: 0x0  nop
    // NOP
label_1dab78:
    // 0x1dab78: 0x0  nop
    // NOP
label_1dab7c:
    // 0x1dab7c: 0x0  nop
    // NOP
label_1dab80:
    // 0x1dab80: 0x0  nop
    // NOP
label_1dab84:
    // 0x1dab84: 0x0  nop
    // NOP
label_1dab88:
    // 0x1dab88: 0x0  nop
    // NOP
label_1dab8c:
    // 0x1dab8c: 0x0  nop
    // NOP
label_1dab90:
    // 0x1dab90: 0x0  nop
    // NOP
label_1dab94:
    // 0x1dab94: 0x0  nop
    // NOP
label_1dab98:
    // 0x1dab98: 0x0  nop
    // NOP
label_1dab9c:
    // 0x1dab9c: 0x0  nop
    // NOP
label_1daba0:
    // 0x1daba0: 0x0  nop
    // NOP
label_1daba4:
    // 0x1daba4: 0x0  nop
    // NOP
label_1daba8:
    // 0x1daba8: 0x0  nop
    // NOP
label_1dabac:
    // 0x1dabac: 0x0  nop
    // NOP
label_1dabb0:
    // 0x1dabb0: 0x0  nop
    // NOP
label_1dabb4:
    // 0x1dabb4: 0x0  nop
    // NOP
label_1dabb8:
    // 0x1dabb8: 0x0  nop
    // NOP
label_1dabbc:
    // 0x1dabbc: 0x0  nop
    // NOP
label_1dabc0:
    // 0x1dabc0: 0x0  nop
    // NOP
label_1dabc4:
    // 0x1dabc4: 0x0  nop
    // NOP
label_1dabc8:
    // 0x1dabc8: 0x0  nop
    // NOP
label_1dabcc:
    // 0x1dabcc: 0x0  nop
    // NOP
label_1dabd0:
    // 0x1dabd0: 0x0  nop
    // NOP
label_1dabd4:
    // 0x1dabd4: 0x0  nop
    // NOP
label_1dabd8:
    // 0x1dabd8: 0x0  nop
    // NOP
label_1dabdc:
    // 0x1dabdc: 0x0  nop
    // NOP
label_1dabe0:
    // 0x1dabe0: 0x0  nop
    // NOP
label_1dabe4:
    // 0x1dabe4: 0x0  nop
    // NOP
label_1dabe8:
    // 0x1dabe8: 0x0  nop
    // NOP
label_1dabec:
    // 0x1dabec: 0x0  nop
    // NOP
label_1dabf0:
    // 0x1dabf0: 0x0  nop
    // NOP
label_1dabf4:
    // 0x1dabf4: 0x0  nop
    // NOP
label_1dabf8:
    // 0x1dabf8: 0x0  nop
    // NOP
label_1dabfc:
    // 0x1dabfc: 0x0  nop
    // NOP
label_1dac00:
    // 0x1dac00: 0x0  nop
    // NOP
label_1dac04:
    // 0x1dac04: 0x0  nop
    // NOP
label_1dac08:
    // 0x1dac08: 0x0  nop
    // NOP
label_1dac0c:
    // 0x1dac0c: 0x0  nop
    // NOP
label_1dac10:
    // 0x1dac10: 0x0  nop
    // NOP
label_1dac14:
    // 0x1dac14: 0x0  nop
    // NOP
label_1dac18:
    // 0x1dac18: 0x0  nop
    // NOP
label_1dac1c:
    // 0x1dac1c: 0x0  nop
    // NOP
label_1dac20:
    // 0x1dac20: 0x0  nop
    // NOP
label_1dac24:
    // 0x1dac24: 0x0  nop
    // NOP
label_1dac28:
    // 0x1dac28: 0x0  nop
    // NOP
label_1dac2c:
    // 0x1dac2c: 0x0  nop
    // NOP
label_1dac30:
    // 0x1dac30: 0x0  nop
    // NOP
label_1dac34:
    // 0x1dac34: 0x0  nop
    // NOP
label_1dac38:
    // 0x1dac38: 0x0  nop
    // NOP
label_1dac3c:
    // 0x1dac3c: 0x0  nop
    // NOP
label_1dac40:
    // 0x1dac40: 0x0  nop
    // NOP
label_1dac44:
    // 0x1dac44: 0x0  nop
    // NOP
label_1dac48:
    // 0x1dac48: 0x0  nop
    // NOP
label_1dac4c:
    // 0x1dac4c: 0x0  nop
    // NOP
label_1dac50:
    // 0x1dac50: 0x0  nop
    // NOP
label_1dac54:
    // 0x1dac54: 0x0  nop
    // NOP
label_1dac58:
    // 0x1dac58: 0x0  nop
    // NOP
label_1dac5c:
    // 0x1dac5c: 0x0  nop
    // NOP
label_1dac60:
    // 0x1dac60: 0x0  nop
    // NOP
label_1dac64:
    // 0x1dac64: 0x0  nop
    // NOP
label_1dac68:
    // 0x1dac68: 0x0  nop
    // NOP
label_1dac6c:
    // 0x1dac6c: 0x0  nop
    // NOP
label_1dac70:
    // 0x1dac70: 0x0  nop
    // NOP
label_1dac74:
    // 0x1dac74: 0x0  nop
    // NOP
label_1dac78:
    // 0x1dac78: 0x0  nop
    // NOP
label_1dac7c:
    // 0x1dac7c: 0x0  nop
    // NOP
label_1dac80:
    // 0x1dac80: 0x0  nop
    // NOP
label_1dac84:
    // 0x1dac84: 0x0  nop
    // NOP
label_1dac88:
    // 0x1dac88: 0x0  nop
    // NOP
label_1dac8c:
    // 0x1dac8c: 0x0  nop
    // NOP
label_1dac90:
    // 0x1dac90: 0x0  nop
    // NOP
label_1dac94:
    // 0x1dac94: 0x0  nop
    // NOP
label_1dac98:
    // 0x1dac98: 0x0  nop
    // NOP
label_1dac9c:
    // 0x1dac9c: 0x0  nop
    // NOP
label_1daca0:
    // 0x1daca0: 0x0  nop
    // NOP
label_1daca4:
    // 0x1daca4: 0x0  nop
    // NOP
label_1daca8:
    // 0x1daca8: 0x0  nop
    // NOP
label_1dacac:
    // 0x1dacac: 0x0  nop
    // NOP
label_1dacb0:
    // 0x1dacb0: 0x0  nop
    // NOP
label_1dacb4:
    // 0x1dacb4: 0x0  nop
    // NOP
label_1dacb8:
    // 0x1dacb8: 0x0  nop
    // NOP
label_1dacbc:
    // 0x1dacbc: 0x0  nop
    // NOP
label_1dacc0:
    // 0x1dacc0: 0x0  nop
    // NOP
label_1dacc4:
    // 0x1dacc4: 0x0  nop
    // NOP
label_1dacc8:
    // 0x1dacc8: 0x0  nop
    // NOP
label_1daccc:
    // 0x1daccc: 0x0  nop
    // NOP
label_1dacd0:
    // 0x1dacd0: 0x0  nop
    // NOP
label_1dacd4:
    // 0x1dacd4: 0x0  nop
    // NOP
label_1dacd8:
    // 0x1dacd8: 0x0  nop
    // NOP
label_1dacdc:
    // 0x1dacdc: 0x0  nop
    // NOP
label_1dace0:
    // 0x1dace0: 0x0  nop
    // NOP
label_1dace4:
    // 0x1dace4: 0x0  nop
    // NOP
label_1dace8:
    // 0x1dace8: 0x0  nop
    // NOP
label_1dacec:
    // 0x1dacec: 0x0  nop
    // NOP
label_1dacf0:
    // 0x1dacf0: 0x0  nop
    // NOP
label_1dacf4:
    // 0x1dacf4: 0x0  nop
    // NOP
label_1dacf8:
    // 0x1dacf8: 0x0  nop
    // NOP
label_1dacfc:
    // 0x1dacfc: 0x0  nop
    // NOP
label_1dad00:
    // 0x1dad00: 0x0  nop
    // NOP
label_1dad04:
    // 0x1dad04: 0x0  nop
    // NOP
label_1dad08:
    // 0x1dad08: 0x0  nop
    // NOP
label_1dad0c:
    // 0x1dad0c: 0x0  nop
    // NOP
label_1dad10:
    // 0x1dad10: 0x0  nop
    // NOP
label_1dad14:
    // 0x1dad14: 0x0  nop
    // NOP
label_1dad18:
    // 0x1dad18: 0x0  nop
    // NOP
label_1dad1c:
    // 0x1dad1c: 0x0  nop
    // NOP
label_1dad20:
    // 0x1dad20: 0x0  nop
    // NOP
label_1dad24:
    // 0x1dad24: 0x0  nop
    // NOP
label_1dad28:
    // 0x1dad28: 0x0  nop
    // NOP
label_1dad2c:
    // 0x1dad2c: 0x0  nop
    // NOP
label_1dad30:
    // 0x1dad30: 0x0  nop
    // NOP
label_1dad34:
    // 0x1dad34: 0x0  nop
    // NOP
label_1dad38:
    // 0x1dad38: 0x0  nop
    // NOP
label_1dad3c:
    // 0x1dad3c: 0x0  nop
    // NOP
label_1dad40:
    // 0x1dad40: 0x0  nop
    // NOP
label_1dad44:
    // 0x1dad44: 0x0  nop
    // NOP
label_1dad48:
    // 0x1dad48: 0x0  nop
    // NOP
label_1dad4c:
    // 0x1dad4c: 0x0  nop
    // NOP
label_1dad50:
    // 0x1dad50: 0x0  nop
    // NOP
label_1dad54:
    // 0x1dad54: 0x0  nop
    // NOP
label_1dad58:
    // 0x1dad58: 0x0  nop
    // NOP
label_1dad5c:
    // 0x1dad5c: 0x0  nop
    // NOP
label_1dad60:
    // 0x1dad60: 0x0  nop
    // NOP
label_1dad64:
    // 0x1dad64: 0x0  nop
    // NOP
label_1dad68:
    // 0x1dad68: 0x0  nop
    // NOP
label_1dad6c:
    // 0x1dad6c: 0x0  nop
    // NOP
label_1dad70:
    // 0x1dad70: 0x0  nop
    // NOP
label_1dad74:
    // 0x1dad74: 0x0  nop
    // NOP
label_1dad78:
    // 0x1dad78: 0x0  nop
    // NOP
label_1dad7c:
    // 0x1dad7c: 0x0  nop
    // NOP
label_1dad80:
    // 0x1dad80: 0x0  nop
    // NOP
label_1dad84:
    // 0x1dad84: 0x0  nop
    // NOP
label_1dad88:
    // 0x1dad88: 0x0  nop
    // NOP
label_1dad8c:
    // 0x1dad8c: 0x0  nop
    // NOP
label_1dad90:
    // 0x1dad90: 0x0  nop
    // NOP
label_1dad94:
    // 0x1dad94: 0x0  nop
    // NOP
label_1dad98:
    // 0x1dad98: 0x0  nop
    // NOP
label_1dad9c:
    // 0x1dad9c: 0x0  nop
    // NOP
label_1dada0:
    // 0x1dada0: 0x0  nop
    // NOP
label_1dada4:
    // 0x1dada4: 0x0  nop
    // NOP
label_1dada8:
    // 0x1dada8: 0x0  nop
    // NOP
label_1dadac:
    // 0x1dadac: 0x0  nop
    // NOP
label_1dadb0:
    // 0x1dadb0: 0x0  nop
    // NOP
label_1dadb4:
    // 0x1dadb4: 0x0  nop
    // NOP
label_1dadb8:
    // 0x1dadb8: 0x0  nop
    // NOP
label_1dadbc:
    // 0x1dadbc: 0x0  nop
    // NOP
label_1dadc0:
    // 0x1dadc0: 0x0  nop
    // NOP
label_1dadc4:
    // 0x1dadc4: 0x0  nop
    // NOP
label_1dadc8:
    // 0x1dadc8: 0x0  nop
    // NOP
label_1dadcc:
    // 0x1dadcc: 0x0  nop
    // NOP
label_1dadd0:
    // 0x1dadd0: 0x0  nop
    // NOP
label_1dadd4:
    // 0x1dadd4: 0x0  nop
    // NOP
label_1dadd8:
    // 0x1dadd8: 0x0  nop
    // NOP
label_1daddc:
    // 0x1daddc: 0x0  nop
    // NOP
label_1dade0:
    // 0x1dade0: 0x0  nop
    // NOP
label_1dade4:
    // 0x1dade4: 0x0  nop
    // NOP
label_1dade8:
    // 0x1dade8: 0x0  nop
    // NOP
label_1dadec:
    // 0x1dadec: 0x0  nop
    // NOP
label_1dadf0:
    // 0x1dadf0: 0x0  nop
    // NOP
label_1dadf4:
    // 0x1dadf4: 0x0  nop
    // NOP
label_1dadf8:
    // 0x1dadf8: 0x0  nop
    // NOP
label_1dadfc:
    // 0x1dadfc: 0x0  nop
    // NOP
label_1dae00:
    // 0x1dae00: 0x0  nop
    // NOP
label_1dae04:
    // 0x1dae04: 0x0  nop
    // NOP
label_1dae08:
    // 0x1dae08: 0x0  nop
    // NOP
label_1dae0c:
    // 0x1dae0c: 0x0  nop
    // NOP
label_1dae10:
    // 0x1dae10: 0x0  nop
    // NOP
label_1dae14:
    // 0x1dae14: 0x0  nop
    // NOP
label_1dae18:
    // 0x1dae18: 0x0  nop
    // NOP
label_1dae1c:
    // 0x1dae1c: 0x0  nop
    // NOP
label_1dae20:
    // 0x1dae20: 0x0  nop
    // NOP
label_1dae24:
    // 0x1dae24: 0x0  nop
    // NOP
label_1dae28:
    // 0x1dae28: 0x0  nop
    // NOP
label_1dae2c:
    // 0x1dae2c: 0x0  nop
    // NOP
label_1dae30:
    // 0x1dae30: 0x0  nop
    // NOP
label_1dae34:
    // 0x1dae34: 0x0  nop
    // NOP
label_1dae38:
    // 0x1dae38: 0x0  nop
    // NOP
label_1dae3c:
    // 0x1dae3c: 0x0  nop
    // NOP
label_1dae40:
    // 0x1dae40: 0x0  nop
    // NOP
label_1dae44:
    // 0x1dae44: 0x0  nop
    // NOP
label_1dae48:
    // 0x1dae48: 0x0  nop
    // NOP
label_1dae4c:
    // 0x1dae4c: 0x0  nop
    // NOP
label_1dae50:
    // 0x1dae50: 0x0  nop
    // NOP
label_1dae54:
    // 0x1dae54: 0x0  nop
    // NOP
label_1dae58:
    // 0x1dae58: 0x0  nop
    // NOP
label_1dae5c:
    // 0x1dae5c: 0x0  nop
    // NOP
label_1dae60:
    // 0x1dae60: 0x0  nop
    // NOP
label_1dae64:
    // 0x1dae64: 0x0  nop
    // NOP
label_1dae68:
    // 0x1dae68: 0x0  nop
    // NOP
label_1dae6c:
    // 0x1dae6c: 0x0  nop
    // NOP
label_1dae70:
    // 0x1dae70: 0x0  nop
    // NOP
label_1dae74:
    // 0x1dae74: 0x0  nop
    // NOP
label_1dae78:
    // 0x1dae78: 0x0  nop
    // NOP
label_1dae7c:
    // 0x1dae7c: 0x0  nop
    // NOP
label_1dae80:
    // 0x1dae80: 0x0  nop
    // NOP
label_1dae84:
    // 0x1dae84: 0x0  nop
    // NOP
label_1dae88:
    // 0x1dae88: 0x0  nop
    // NOP
label_1dae8c:
    // 0x1dae8c: 0x0  nop
    // NOP
label_1dae90:
    // 0x1dae90: 0x0  nop
    // NOP
label_1dae94:
    // 0x1dae94: 0x0  nop
    // NOP
label_1dae98:
    // 0x1dae98: 0x0  nop
    // NOP
label_1dae9c:
    // 0x1dae9c: 0x0  nop
    // NOP
label_1daea0:
    // 0x1daea0: 0x0  nop
    // NOP
label_1daea4:
    // 0x1daea4: 0x0  nop
    // NOP
label_1daea8:
    // 0x1daea8: 0x0  nop
    // NOP
label_1daeac:
    // 0x1daeac: 0x0  nop
    // NOP
label_1daeb0:
    // 0x1daeb0: 0x0  nop
    // NOP
label_1daeb4:
    // 0x1daeb4: 0x0  nop
    // NOP
label_1daeb8:
    // 0x1daeb8: 0x0  nop
    // NOP
label_1daebc:
    // 0x1daebc: 0x0  nop
    // NOP
label_1daec0:
    // 0x1daec0: 0x0  nop
    // NOP
label_1daec4:
    // 0x1daec4: 0x0  nop
    // NOP
label_1daec8:
    // 0x1daec8: 0x0  nop
    // NOP
label_1daecc:
    // 0x1daecc: 0x0  nop
    // NOP
label_1daed0:
    // 0x1daed0: 0x0  nop
    // NOP
label_1daed4:
    // 0x1daed4: 0x0  nop
    // NOP
label_1daed8:
    // 0x1daed8: 0x0  nop
    // NOP
label_1daedc:
    // 0x1daedc: 0x0  nop
    // NOP
label_1daee0:
    // 0x1daee0: 0x0  nop
    // NOP
label_1daee4:
    // 0x1daee4: 0x0  nop
    // NOP
label_1daee8:
    // 0x1daee8: 0x0  nop
    // NOP
label_1daeec:
    // 0x1daeec: 0x0  nop
    // NOP
label_1daef0:
    // 0x1daef0: 0x0  nop
    // NOP
label_1daef4:
    // 0x1daef4: 0x0  nop
    // NOP
label_1daef8:
    // 0x1daef8: 0x0  nop
    // NOP
label_1daefc:
    // 0x1daefc: 0x0  nop
    // NOP
label_1daf00:
    // 0x1daf00: 0x0  nop
    // NOP
label_1daf04:
    // 0x1daf04: 0x0  nop
    // NOP
label_1daf08:
    // 0x1daf08: 0x0  nop
    // NOP
label_1daf0c:
    // 0x1daf0c: 0x0  nop
    // NOP
label_1daf10:
    // 0x1daf10: 0x0  nop
    // NOP
label_1daf14:
    // 0x1daf14: 0x0  nop
    // NOP
label_1daf18:
    // 0x1daf18: 0x0  nop
    // NOP
label_1daf1c:
    // 0x1daf1c: 0x0  nop
    // NOP
label_1daf20:
    // 0x1daf20: 0x0  nop
    // NOP
label_1daf24:
    // 0x1daf24: 0x0  nop
    // NOP
label_1daf28:
    // 0x1daf28: 0x0  nop
    // NOP
label_1daf2c:
    // 0x1daf2c: 0x0  nop
    // NOP
label_1daf30:
    // 0x1daf30: 0x0  nop
    // NOP
label_1daf34:
    // 0x1daf34: 0x0  nop
    // NOP
label_1daf38:
    // 0x1daf38: 0x0  nop
    // NOP
label_1daf3c:
    // 0x1daf3c: 0x0  nop
    // NOP
label_1daf40:
    // 0x1daf40: 0x0  nop
    // NOP
label_1daf44:
    // 0x1daf44: 0x0  nop
    // NOP
label_1daf48:
    // 0x1daf48: 0x0  nop
    // NOP
label_1daf4c:
    // 0x1daf4c: 0x0  nop
    // NOP
label_1daf50:
    // 0x1daf50: 0x0  nop
    // NOP
label_1daf54:
    // 0x1daf54: 0x0  nop
    // NOP
label_1daf58:
    // 0x1daf58: 0x0  nop
    // NOP
label_1daf5c:
    // 0x1daf5c: 0x0  nop
    // NOP
label_1daf60:
    // 0x1daf60: 0x0  nop
    // NOP
label_1daf64:
    // 0x1daf64: 0x0  nop
    // NOP
label_1daf68:
    // 0x1daf68: 0x0  nop
    // NOP
label_1daf6c:
    // 0x1daf6c: 0x0  nop
    // NOP
label_1daf70:
    // 0x1daf70: 0x0  nop
    // NOP
label_1daf74:
    // 0x1daf74: 0x0  nop
    // NOP
label_1daf78:
    // 0x1daf78: 0x0  nop
    // NOP
label_1daf7c:
    // 0x1daf7c: 0x0  nop
    // NOP
label_1daf80:
    // 0x1daf80: 0x0  nop
    // NOP
label_1daf84:
    // 0x1daf84: 0x0  nop
    // NOP
label_1daf88:
    // 0x1daf88: 0x0  nop
    // NOP
label_1daf8c:
    // 0x1daf8c: 0x0  nop
    // NOP
label_1daf90:
    // 0x1daf90: 0x0  nop
    // NOP
label_1daf94:
    // 0x1daf94: 0x0  nop
    // NOP
label_1daf98:
    // 0x1daf98: 0x0  nop
    // NOP
label_1daf9c:
    // 0x1daf9c: 0x0  nop
    // NOP
label_1dafa0:
    // 0x1dafa0: 0x0  nop
    // NOP
label_1dafa4:
    // 0x1dafa4: 0x0  nop
    // NOP
label_1dafa8:
    // 0x1dafa8: 0x0  nop
    // NOP
label_1dafac:
    // 0x1dafac: 0x0  nop
    // NOP
label_1dafb0:
    // 0x1dafb0: 0x0  nop
    // NOP
label_1dafb4:
    // 0x1dafb4: 0x0  nop
    // NOP
label_1dafb8:
    // 0x1dafb8: 0x0  nop
    // NOP
label_1dafbc:
    // 0x1dafbc: 0x0  nop
    // NOP
label_1dafc0:
    // 0x1dafc0: 0x0  nop
    // NOP
label_1dafc4:
    // 0x1dafc4: 0x0  nop
    // NOP
label_1dafc8:
    // 0x1dafc8: 0x0  nop
    // NOP
label_1dafcc:
    // 0x1dafcc: 0x0  nop
    // NOP
label_1dafd0:
    // 0x1dafd0: 0x0  nop
    // NOP
label_1dafd4:
    // 0x1dafd4: 0x0  nop
    // NOP
label_1dafd8:
    // 0x1dafd8: 0x0  nop
    // NOP
label_1dafdc:
    // 0x1dafdc: 0x0  nop
    // NOP
label_1dafe0:
    // 0x1dafe0: 0x0  nop
    // NOP
label_1dafe4:
    // 0x1dafe4: 0x0  nop
    // NOP
label_1dafe8:
    // 0x1dafe8: 0x0  nop
    // NOP
label_1dafec:
    // 0x1dafec: 0x0  nop
    // NOP
label_1daff0:
    // 0x1daff0: 0x0  nop
    // NOP
label_1daff4:
    // 0x1daff4: 0x0  nop
    // NOP
label_1daff8:
    // 0x1daff8: 0x0  nop
    // NOP
label_1daffc:
    // 0x1daffc: 0x0  nop
    // NOP
label_1db000:
    // 0x1db000: 0x0  nop
    // NOP
label_1db004:
    // 0x1db004: 0x0  nop
    // NOP
label_1db008:
    // 0x1db008: 0x0  nop
    // NOP
label_1db00c:
    // 0x1db00c: 0x0  nop
    // NOP
label_1db010:
    // 0x1db010: 0x0  nop
    // NOP
label_1db014:
    // 0x1db014: 0x0  nop
    // NOP
label_1db018:
    // 0x1db018: 0x0  nop
    // NOP
label_1db01c:
    // 0x1db01c: 0x0  nop
    // NOP
label_1db020:
    // 0x1db020: 0x0  nop
    // NOP
label_1db024:
    // 0x1db024: 0x0  nop
    // NOP
label_1db028:
    // 0x1db028: 0x0  nop
    // NOP
label_1db02c:
    // 0x1db02c: 0x0  nop
    // NOP
label_1db030:
    // 0x1db030: 0x0  nop
    // NOP
label_1db034:
    // 0x1db034: 0x0  nop
    // NOP
label_1db038:
    // 0x1db038: 0x0  nop
    // NOP
label_1db03c:
    // 0x1db03c: 0x0  nop
    // NOP
label_1db040:
    // 0x1db040: 0x0  nop
    // NOP
label_1db044:
    // 0x1db044: 0x0  nop
    // NOP
label_1db048:
    // 0x1db048: 0x0  nop
    // NOP
label_1db04c:
    // 0x1db04c: 0x0  nop
    // NOP
label_1db050:
    // 0x1db050: 0x0  nop
    // NOP
label_1db054:
    // 0x1db054: 0x0  nop
    // NOP
label_1db058:
    // 0x1db058: 0x0  nop
    // NOP
label_1db05c:
    // 0x1db05c: 0x0  nop
    // NOP
label_1db060:
    // 0x1db060: 0x0  nop
    // NOP
label_1db064:
    // 0x1db064: 0x0  nop
    // NOP
label_1db068:
    // 0x1db068: 0x0  nop
    // NOP
label_1db06c:
    // 0x1db06c: 0x0  nop
    // NOP
label_1db070:
    // 0x1db070: 0x0  nop
    // NOP
label_1db074:
    // 0x1db074: 0x0  nop
    // NOP
label_1db078:
    // 0x1db078: 0x0  nop
    // NOP
label_1db07c:
    // 0x1db07c: 0x0  nop
    // NOP
label_1db080:
    // 0x1db080: 0x0  nop
    // NOP
label_1db084:
    // 0x1db084: 0x0  nop
    // NOP
label_1db088:
    // 0x1db088: 0x0  nop
    // NOP
label_1db08c:
    // 0x1db08c: 0x0  nop
    // NOP
label_1db090:
    // 0x1db090: 0x0  nop
    // NOP
label_1db094:
    // 0x1db094: 0x0  nop
    // NOP
label_1db098:
    // 0x1db098: 0x0  nop
    // NOP
label_1db09c:
    // 0x1db09c: 0x0  nop
    // NOP
label_1db0a0:
    // 0x1db0a0: 0x0  nop
    // NOP
label_1db0a4:
    // 0x1db0a4: 0x0  nop
    // NOP
label_1db0a8:
    // 0x1db0a8: 0x0  nop
    // NOP
label_1db0ac:
    // 0x1db0ac: 0x0  nop
    // NOP
label_1db0b0:
    // 0x1db0b0: 0x0  nop
    // NOP
label_1db0b4:
    // 0x1db0b4: 0x0  nop
    // NOP
label_1db0b8:
    // 0x1db0b8: 0x0  nop
    // NOP
label_1db0bc:
    // 0x1db0bc: 0x0  nop
    // NOP
label_1db0c0:
    // 0x1db0c0: 0x0  nop
    // NOP
label_1db0c4:
    // 0x1db0c4: 0x0  nop
    // NOP
label_1db0c8:
    // 0x1db0c8: 0x0  nop
    // NOP
label_1db0cc:
    // 0x1db0cc: 0x0  nop
    // NOP
label_1db0d0:
    // 0x1db0d0: 0x0  nop
    // NOP
label_1db0d4:
    // 0x1db0d4: 0x0  nop
    // NOP
label_1db0d8:
    // 0x1db0d8: 0x0  nop
    // NOP
label_1db0dc:
    // 0x1db0dc: 0x0  nop
    // NOP
label_1db0e0:
    // 0x1db0e0: 0x0  nop
    // NOP
label_1db0e4:
    // 0x1db0e4: 0x0  nop
    // NOP
label_1db0e8:
    // 0x1db0e8: 0x0  nop
    // NOP
label_1db0ec:
    // 0x1db0ec: 0x0  nop
    // NOP
label_1db0f0:
    // 0x1db0f0: 0x0  nop
    // NOP
label_1db0f4:
    // 0x1db0f4: 0x0  nop
    // NOP
label_1db0f8:
    // 0x1db0f8: 0x0  nop
    // NOP
label_1db0fc:
    // 0x1db0fc: 0x0  nop
    // NOP
label_1db100:
    // 0x1db100: 0x0  nop
    // NOP
label_1db104:
    // 0x1db104: 0x0  nop
    // NOP
label_1db108:
    // 0x1db108: 0x0  nop
    // NOP
label_1db10c:
    // 0x1db10c: 0x0  nop
    // NOP
label_1db110:
    // 0x1db110: 0x0  nop
    // NOP
label_1db114:
    // 0x1db114: 0x0  nop
    // NOP
label_1db118:
    // 0x1db118: 0x0  nop
    // NOP
label_1db11c:
    // 0x1db11c: 0x0  nop
    // NOP
label_1db120:
    // 0x1db120: 0x0  nop
    // NOP
label_1db124:
    // 0x1db124: 0x0  nop
    // NOP
label_1db128:
    // 0x1db128: 0x0  nop
    // NOP
label_1db12c:
    // 0x1db12c: 0x0  nop
    // NOP
label_1db130:
    // 0x1db130: 0x0  nop
    // NOP
label_1db134:
    // 0x1db134: 0x0  nop
    // NOP
label_1db138:
    // 0x1db138: 0x0  nop
    // NOP
label_1db13c:
    // 0x1db13c: 0x0  nop
    // NOP
label_1db140:
    // 0x1db140: 0x0  nop
    // NOP
label_1db144:
    // 0x1db144: 0x0  nop
    // NOP
label_1db148:
    // 0x1db148: 0x0  nop
    // NOP
label_1db14c:
    // 0x1db14c: 0x0  nop
    // NOP
label_1db150:
    // 0x1db150: 0x0  nop
    // NOP
label_1db154:
    // 0x1db154: 0x0  nop
    // NOP
label_1db158:
    // 0x1db158: 0x0  nop
    // NOP
label_1db15c:
    // 0x1db15c: 0x0  nop
    // NOP
label_1db160:
    // 0x1db160: 0x0  nop
    // NOP
label_1db164:
    // 0x1db164: 0x0  nop
    // NOP
label_1db168:
    // 0x1db168: 0x0  nop
    // NOP
label_1db16c:
    // 0x1db16c: 0x0  nop
    // NOP
label_1db170:
    // 0x1db170: 0x0  nop
    // NOP
label_1db174:
    // 0x1db174: 0x0  nop
    // NOP
label_1db178:
    // 0x1db178: 0x0  nop
    // NOP
label_1db17c:
    // 0x1db17c: 0x0  nop
    // NOP
label_1db180:
    // 0x1db180: 0x0  nop
    // NOP
label_1db184:
    // 0x1db184: 0x0  nop
    // NOP
label_1db188:
    // 0x1db188: 0x0  nop
    // NOP
label_1db18c:
    // 0x1db18c: 0x0  nop
    // NOP
label_1db190:
    // 0x1db190: 0x0  nop
    // NOP
label_1db194:
    // 0x1db194: 0x0  nop
    // NOP
label_1db198:
    // 0x1db198: 0x0  nop
    // NOP
label_1db19c:
    // 0x1db19c: 0x0  nop
    // NOP
label_1db1a0:
    // 0x1db1a0: 0x0  nop
    // NOP
label_1db1a4:
    // 0x1db1a4: 0x0  nop
    // NOP
label_1db1a8:
    // 0x1db1a8: 0x0  nop
    // NOP
label_1db1ac:
    // 0x1db1ac: 0x0  nop
    // NOP
label_1db1b0:
    // 0x1db1b0: 0x0  nop
    // NOP
label_1db1b4:
    // 0x1db1b4: 0x0  nop
    // NOP
label_1db1b8:
    // 0x1db1b8: 0x0  nop
    // NOP
label_1db1bc:
    // 0x1db1bc: 0x0  nop
    // NOP
label_1db1c0:
    // 0x1db1c0: 0x0  nop
    // NOP
label_1db1c4:
    // 0x1db1c4: 0x0  nop
    // NOP
label_1db1c8:
    // 0x1db1c8: 0x0  nop
    // NOP
label_1db1cc:
    // 0x1db1cc: 0x0  nop
    // NOP
label_1db1d0:
    // 0x1db1d0: 0x0  nop
    // NOP
label_1db1d4:
    // 0x1db1d4: 0x0  nop
    // NOP
label_1db1d8:
    // 0x1db1d8: 0x0  nop
    // NOP
label_1db1dc:
    // 0x1db1dc: 0x0  nop
    // NOP
label_1db1e0:
    // 0x1db1e0: 0x0  nop
    // NOP
label_1db1e4:
    // 0x1db1e4: 0x0  nop
    // NOP
label_1db1e8:
    // 0x1db1e8: 0x0  nop
    // NOP
label_1db1ec:
    // 0x1db1ec: 0x0  nop
    // NOP
label_1db1f0:
    // 0x1db1f0: 0x0  nop
    // NOP
label_1db1f4:
    // 0x1db1f4: 0x0  nop
    // NOP
label_1db1f8:
    // 0x1db1f8: 0x0  nop
    // NOP
label_1db1fc:
    // 0x1db1fc: 0x0  nop
    // NOP
label_1db200:
    // 0x1db200: 0x0  nop
    // NOP
label_1db204:
    // 0x1db204: 0x0  nop
    // NOP
label_1db208:
    // 0x1db208: 0x0  nop
    // NOP
label_1db20c:
    // 0x1db20c: 0x0  nop
    // NOP
label_1db210:
    // 0x1db210: 0x0  nop
    // NOP
label_1db214:
    // 0x1db214: 0x0  nop
    // NOP
label_1db218:
    // 0x1db218: 0x0  nop
    // NOP
label_1db21c:
    // 0x1db21c: 0x0  nop
    // NOP
label_1db220:
    // 0x1db220: 0x0  nop
    // NOP
label_1db224:
    // 0x1db224: 0x0  nop
    // NOP
label_1db228:
    // 0x1db228: 0x0  nop
    // NOP
label_1db22c:
    // 0x1db22c: 0x0  nop
    // NOP
label_1db230:
    // 0x1db230: 0x0  nop
    // NOP
label_1db234:
    // 0x1db234: 0x0  nop
    // NOP
label_1db238:
    // 0x1db238: 0x0  nop
    // NOP
label_1db23c:
    // 0x1db23c: 0x0  nop
    // NOP
label_1db240:
    // 0x1db240: 0x0  nop
    // NOP
label_1db244:
    // 0x1db244: 0x0  nop
    // NOP
label_1db248:
    // 0x1db248: 0x0  nop
    // NOP
label_1db24c:
    // 0x1db24c: 0x0  nop
    // NOP
label_1db250:
    // 0x1db250: 0x0  nop
    // NOP
label_1db254:
    // 0x1db254: 0x0  nop
    // NOP
label_1db258:
    // 0x1db258: 0x0  nop
    // NOP
label_1db25c:
    // 0x1db25c: 0x0  nop
    // NOP
label_1db260:
    // 0x1db260: 0x0  nop
    // NOP
label_1db264:
    // 0x1db264: 0x0  nop
    // NOP
label_1db268:
    // 0x1db268: 0x0  nop
    // NOP
label_1db26c:
    // 0x1db26c: 0x0  nop
    // NOP
label_1db270:
    // 0x1db270: 0x0  nop
    // NOP
label_1db274:
    // 0x1db274: 0x0  nop
    // NOP
label_1db278:
    // 0x1db278: 0x0  nop
    // NOP
label_1db27c:
    // 0x1db27c: 0x0  nop
    // NOP
label_1db280:
    // 0x1db280: 0x0  nop
    // NOP
label_1db284:
    // 0x1db284: 0x0  nop
    // NOP
label_1db288:
    // 0x1db288: 0x0  nop
    // NOP
label_1db28c:
    // 0x1db28c: 0x0  nop
    // NOP
label_1db290:
    // 0x1db290: 0x0  nop
    // NOP
label_1db294:
    // 0x1db294: 0x0  nop
    // NOP
label_1db298:
    // 0x1db298: 0x0  nop
    // NOP
label_1db29c:
    // 0x1db29c: 0x0  nop
    // NOP
label_1db2a0:
    // 0x1db2a0: 0x0  nop
    // NOP
label_1db2a4:
    // 0x1db2a4: 0x0  nop
    // NOP
label_1db2a8:
    // 0x1db2a8: 0x0  nop
    // NOP
label_1db2ac:
    // 0x1db2ac: 0x0  nop
    // NOP
label_1db2b0:
    // 0x1db2b0: 0x0  nop
    // NOP
label_1db2b4:
    // 0x1db2b4: 0x0  nop
    // NOP
label_1db2b8:
    // 0x1db2b8: 0x0  nop
    // NOP
label_1db2bc:
    // 0x1db2bc: 0x0  nop
    // NOP
label_1db2c0:
    // 0x1db2c0: 0x0  nop
    // NOP
label_1db2c4:
    // 0x1db2c4: 0x0  nop
    // NOP
label_1db2c8:
    // 0x1db2c8: 0x0  nop
    // NOP
label_1db2cc:
    // 0x1db2cc: 0x0  nop
    // NOP
label_1db2d0:
    // 0x1db2d0: 0x0  nop
    // NOP
label_1db2d4:
    // 0x1db2d4: 0x0  nop
    // NOP
label_1db2d8:
    // 0x1db2d8: 0x0  nop
    // NOP
label_1db2dc:
    // 0x1db2dc: 0x0  nop
    // NOP
label_1db2e0:
    // 0x1db2e0: 0x0  nop
    // NOP
label_1db2e4:
    // 0x1db2e4: 0x0  nop
    // NOP
label_1db2e8:
    // 0x1db2e8: 0x0  nop
    // NOP
label_1db2ec:
    // 0x1db2ec: 0x0  nop
    // NOP
label_1db2f0:
    // 0x1db2f0: 0x0  nop
    // NOP
label_1db2f4:
    // 0x1db2f4: 0x0  nop
    // NOP
label_1db2f8:
    // 0x1db2f8: 0x0  nop
    // NOP
label_1db2fc:
    // 0x1db2fc: 0x0  nop
    // NOP
label_1db300:
    // 0x1db300: 0x0  nop
    // NOP
label_1db304:
    // 0x1db304: 0x0  nop
    // NOP
label_1db308:
    // 0x1db308: 0x0  nop
    // NOP
label_1db30c:
    // 0x1db30c: 0x0  nop
    // NOP
label_1db310:
    // 0x1db310: 0x0  nop
    // NOP
label_1db314:
    // 0x1db314: 0x0  nop
    // NOP
label_1db318:
    // 0x1db318: 0x0  nop
    // NOP
label_1db31c:
    // 0x1db31c: 0x0  nop
    // NOP
label_1db320:
    // 0x1db320: 0x0  nop
    // NOP
label_1db324:
    // 0x1db324: 0x0  nop
    // NOP
label_1db328:
    // 0x1db328: 0x0  nop
    // NOP
label_1db32c:
    // 0x1db32c: 0x0  nop
    // NOP
label_1db330:
    // 0x1db330: 0x0  nop
    // NOP
label_1db334:
    // 0x1db334: 0x0  nop
    // NOP
label_1db338:
    // 0x1db338: 0x0  nop
    // NOP
label_1db33c:
    // 0x1db33c: 0x0  nop
    // NOP
label_1db340:
    // 0x1db340: 0x0  nop
    // NOP
label_1db344:
    // 0x1db344: 0x0  nop
    // NOP
label_1db348:
    // 0x1db348: 0x0  nop
    // NOP
label_1db34c:
    // 0x1db34c: 0x0  nop
    // NOP
label_1db350:
    // 0x1db350: 0x0  nop
    // NOP
label_1db354:
    // 0x1db354: 0x0  nop
    // NOP
label_1db358:
    // 0x1db358: 0x0  nop
    // NOP
label_1db35c:
    // 0x1db35c: 0x0  nop
    // NOP
label_1db360:
    // 0x1db360: 0x0  nop
    // NOP
label_1db364:
    // 0x1db364: 0x0  nop
    // NOP
label_1db368:
    // 0x1db368: 0x0  nop
    // NOP
label_1db36c:
    // 0x1db36c: 0x0  nop
    // NOP
label_1db370:
    // 0x1db370: 0x0  nop
    // NOP
label_1db374:
    // 0x1db374: 0x0  nop
    // NOP
label_1db378:
    // 0x1db378: 0x0  nop
    // NOP
label_1db37c:
    // 0x1db37c: 0x0  nop
    // NOP
label_1db380:
    // 0x1db380: 0x0  nop
    // NOP
label_1db384:
    // 0x1db384: 0x0  nop
    // NOP
label_1db388:
    // 0x1db388: 0x0  nop
    // NOP
label_1db38c:
    // 0x1db38c: 0x0  nop
    // NOP
label_1db390:
    // 0x1db390: 0x0  nop
    // NOP
label_1db394:
    // 0x1db394: 0x0  nop
    // NOP
label_1db398:
    // 0x1db398: 0x0  nop
    // NOP
label_1db39c:
    // 0x1db39c: 0x0  nop
    // NOP
label_1db3a0:
    // 0x1db3a0: 0x0  nop
    // NOP
label_1db3a4:
    // 0x1db3a4: 0x0  nop
    // NOP
label_1db3a8:
    // 0x1db3a8: 0x0  nop
    // NOP
label_1db3ac:
    // 0x1db3ac: 0x0  nop
    // NOP
label_1db3b0:
    // 0x1db3b0: 0x0  nop
    // NOP
label_1db3b4:
    // 0x1db3b4: 0x0  nop
    // NOP
label_1db3b8:
    // 0x1db3b8: 0x0  nop
    // NOP
label_1db3bc:
    // 0x1db3bc: 0x0  nop
    // NOP
label_1db3c0:
    // 0x1db3c0: 0x0  nop
    // NOP
label_1db3c4:
    // 0x1db3c4: 0x0  nop
    // NOP
label_1db3c8:
    // 0x1db3c8: 0x0  nop
    // NOP
label_1db3cc:
    // 0x1db3cc: 0x0  nop
    // NOP
label_1db3d0:
    // 0x1db3d0: 0x0  nop
    // NOP
label_1db3d4:
    // 0x1db3d4: 0x0  nop
    // NOP
label_1db3d8:
    // 0x1db3d8: 0x0  nop
    // NOP
label_1db3dc:
    // 0x1db3dc: 0x0  nop
    // NOP
label_1db3e0:
    // 0x1db3e0: 0x0  nop
    // NOP
label_1db3e4:
    // 0x1db3e4: 0x0  nop
    // NOP
label_1db3e8:
    // 0x1db3e8: 0x0  nop
    // NOP
label_1db3ec:
    // 0x1db3ec: 0x0  nop
    // NOP
label_1db3f0:
    // 0x1db3f0: 0x0  nop
    // NOP
label_1db3f4:
    // 0x1db3f4: 0x0  nop
    // NOP
label_1db3f8:
    // 0x1db3f8: 0x0  nop
    // NOP
label_1db3fc:
    // 0x1db3fc: 0x0  nop
    // NOP
label_1db400:
    // 0x1db400: 0x0  nop
    // NOP
label_1db404:
    // 0x1db404: 0x0  nop
    // NOP
label_1db408:
    // 0x1db408: 0x0  nop
    // NOP
label_1db40c:
    // 0x1db40c: 0x0  nop
    // NOP
label_1db410:
    // 0x1db410: 0x0  nop
    // NOP
label_1db414:
    // 0x1db414: 0x0  nop
    // NOP
label_1db418:
    // 0x1db418: 0x0  nop
    // NOP
label_1db41c:
    // 0x1db41c: 0x0  nop
    // NOP
label_1db420:
    // 0x1db420: 0x0  nop
    // NOP
label_1db424:
    // 0x1db424: 0x0  nop
    // NOP
label_1db428:
    // 0x1db428: 0x0  nop
    // NOP
label_1db42c:
    // 0x1db42c: 0x0  nop
    // NOP
label_1db430:
    // 0x1db430: 0x0  nop
    // NOP
label_1db434:
    // 0x1db434: 0x0  nop
    // NOP
label_1db438:
    // 0x1db438: 0x0  nop
    // NOP
label_1db43c:
    // 0x1db43c: 0x0  nop
    // NOP
label_1db440:
    // 0x1db440: 0x0  nop
    // NOP
label_1db444:
    // 0x1db444: 0x0  nop
    // NOP
label_1db448:
    // 0x1db448: 0x0  nop
    // NOP
label_1db44c:
    // 0x1db44c: 0x0  nop
    // NOP
label_1db450:
    // 0x1db450: 0x0  nop
    // NOP
label_1db454:
    // 0x1db454: 0x0  nop
    // NOP
label_1db458:
    // 0x1db458: 0x0  nop
    // NOP
label_1db45c:
    // 0x1db45c: 0x0  nop
    // NOP
label_1db460:
    // 0x1db460: 0x0  nop
    // NOP
label_1db464:
    // 0x1db464: 0x0  nop
    // NOP
label_1db468:
    // 0x1db468: 0x22  neg         $zero, $zero
    { u32 tmp; int ov; SUB32_OV(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0), tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 0, (s32)tmp); }
label_1db46c:
    // 0x1db46c: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1db470:
    // 0x1db470: 0x4  sllv        $zero, $zero, $zero
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 0) & 0x1F));
label_1db474:
    // 0x1db474: 0x0  nop
    // NOP
label_1db478:
    // 0x1db478: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1db47c:
    // 0x1db47c: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    return; /* trap */
label_1db480:
    // 0x1db480: 0x20326461  addi        $s2, $at, 0x6461
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 1), (s32)25697, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 18, (s32)tmp); }
label_1db484:
    // 0x1db484: 0x30323033  andi        $s2, $at, 0x3033
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1db488:
    // 0x1db488: 0x0  nop
    // NOP
label_1db48c:
    // 0x1db48c: 0x0  nop
    // NOP
label_1db490:
    // 0x1db490: 0x0  nop
    // NOP
label_1db494:
    // 0x1db494: 0x0  nop
    // NOP
label_1db498:
    // 0x1db498: 0x207468  .word       0x00207468                   # mfsa        $t6 # 00200440 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 14, ctx->sa);
label_1db49c:
    // 0x1db49c: 0x207460  .word       0x00207460                   # add         $t6, $at, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 1);     s32 rt_val = mgs3_get_s32(ctx, 0);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 14, (s32)result);     } }
label_1db4a0:
    // 0x1db4a0: 0x207458  .word       0x00207458                   # mult        $t6, $at, $zero # 00000440 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 1) * (s64)mgs3_get_s32(ctx, 0); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
label_1db4a4:
    // 0x1db4a4: 0x207450  .word       0x00207450                   # mfhi        $t6 # 00200440 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 14, ctx->hi);
label_1db4a8:
    // 0x1db4a8: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1db4ac:
    // 0x1db4ac: 0x7662696c  .word       0x7662696C                   # INVALID     $s3, $v0, 0x696C # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1db4b0:
    // 0x1db4b0: 0x20206269  addi        $zero, $at, 0x6269
    // NOP (addi to $zero)
label_1db4b4:
    // 0x1db4b4: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1db4b8:
    // 0x1db4b8: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1db4bc:
    // 0x1db4bc: 0x6462696c  daddiu      $v0, $v1, 0x696C
    mgs3_set_s64(ctx, 2, (s64)mgs3_get_s64(ctx, 3) + (s64)(s32)26988);
label_1db4c0:
    // 0x1db4c0: 0x20206362  addi        $zero, $at, 0x6362
    // NOP (addi to $zero)
label_1db4c4:
    // 0x1db4c4: 0x30333033  andi        $s3, $at, 0x3033
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1db4c8:
    // 0x1db4c8: 0x0  nop
    // NOP
label_1db4cc:
    // 0x1db4cc: 0x0  nop
    // NOP
label_1db4d0:
    // 0x1db4d0: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1db4d4:
    // 0x1db4d4: 0x7662696c  .word       0x7662696C                   # INVALID     $s3, $v0, 0x696C # 00000000 <InstrIdType: CPU_NORMAL>
    return; /* trap */
label_1db4d8:
    // 0x1db4d8: 0x20203075  addi        $zero, $at, 0x3075
    // NOP (addi to $zero)
label_1db4dc:
    // 0x1db4dc: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1db4e0:
    // 0x1db4e0: 0x362e9c14  ori         $t6, $s1, 0x9C14
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 17) | (u64)(u16)39956);
label_1db4e4:
    // 0x1db4e4: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 10), 4294947359); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = offset << 3; u32 mask = 0xFFFFFFFFu << shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 15); u32 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1db4e8:
    // 0x1db4e8: 0x3c08873e  lui         $t0, 0x873E
    mgs3_set_s32(ctx, 8, (s32)((u32)34622 << 16));
label_1db4ec:
    // 0x1db4ec: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    // CACHE instruction (ignored)
label_1db4f0:
    // 0x1db4f0: 0x1000404  .word       0x01000404                   # sllv        $zero, $zero, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_s32(ctx, 0, (s32)SLL32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 8) & 0x1F));
label_1db4f4:
    // 0x1db4f4: 0x20000000  addi        $zero, $zero, 0x0
    // NOP (addi to $zero)
label_1db4f8:
    // 0x1db4f8: 0x0  nop
    // NOP
label_1db4fc:
    // 0x1db4fc: 0x5000000  bltz        $t0, . + 4 + (0x0 << 2)
label_1db500:
    if (ctx->pc == 0x1DB500u) {
        // 0x1db500: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1DB504 - Handled by branch logic
        goto label_1db504;
    }
    {
        const int branch_taken_0x1db4fc = (mgs3_get_s64(ctx, 8) < 0);
        // 0x1db500: 0x4000000  bltz        $zero, . + 4 + (0x0 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x1DB504 - Handled by branch logic
        if (branch_taken_0x1db4fc) {
            goto label_1db500;
        }
    }
label_1db504:
    // 0x1db504: 0x0  nop
    // NOP
label_1db508:
    // 0x1db508: 0x0  nop
    // NOP
label_1db50c:
    // 0x1db50c: 0x0  nop
    // NOP
label_1db510:
    // 0x1db510: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1db514:
    // 0x1db514: 0x6d62696c  ldr         $v0, 0x696C($t3)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 11), 26988); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 2, (mgs3_get_u64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1db518:
    // 0x1db518: 0x20203263  addi        $zero, $at, 0x3263
    // NOP (addi to $zero)
label_1db51c:
    // 0x1db51c: 0x30333033  andi        $s3, $at, 0x3033
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
label_1db520:
    // 0x1db520: 0x0  nop
    // NOP
label_1db524:
    // 0x1db524: 0x0  nop
    // NOP
label_1db528:
    // 0x1db528: 0x0  nop
    // NOP
label_1db52c:
    // 0x1db52c: 0x0  nop
    // NOP
label_1db530:
    // 0x1db530: 0x0  nop
    // NOP
label_1db534:
    // 0x1db534: 0x0  nop
    // NOP
label_1db538:
    // 0x1db538: 0x0  nop
    // NOP
label_1db53c:
    // 0x1db53c: 0x0  nop
    // NOP
label_1db540:
    // 0x1db540: 0x0  nop
    // NOP
label_1db544:
    // 0x1db544: 0x0  nop
    // NOP
label_1db548:
    // 0x1db548: 0x0  nop
    // NOP
label_1db54c:
    // 0x1db54c: 0x0  nop
    // NOP
label_1db550:
    // 0x1db550: 0x0  nop
    // NOP
label_1db554:
    // 0x1db554: 0x0  nop
    // NOP
label_1db558:
    // 0x1db558: 0x0  nop
    // NOP
label_1db55c:
    // 0x1db55c: 0x0  nop
    // NOP
label_1db560:
    // 0x1db560: 0x0  nop
    // NOP
label_1db564:
    // 0x1db564: 0x0  nop
    // NOP
label_1db568:
    // 0x1db568: 0x0  nop
    // NOP
label_1db56c:
    // 0x1db56c: 0x0  nop
    // NOP
label_1db570:
    // 0x1db570: 0x0  nop
    // NOP
label_1db574:
    // 0x1db574: 0x0  nop
    // NOP
label_1db578:
    // 0x1db578: 0x0  nop
    // NOP
label_1db57c:
    // 0x1db57c: 0x0  nop
    // NOP
label_1db580:
    // 0x1db580: 0x0  nop
    // NOP
label_1db584:
    // 0x1db584: 0x0  nop
    // NOP
label_1db588:
    // 0x1db588: 0x0  nop
    // NOP
label_1db58c:
    // 0x1db58c: 0x0  nop
    // NOP
label_1db590:
    // 0x1db590: 0x0  nop
    // NOP
label_1db594:
    // 0x1db594: 0x0  nop
    // NOP
label_1db598:
    // 0x1db598: 0x0  nop
    // NOP
label_1db59c:
    // 0x1db59c: 0x0  nop
    // NOP
label_1db5a0:
    // 0x1db5a0: 0x0  nop
    // NOP
label_1db5a4:
    // 0x1db5a4: 0x0  nop
    // NOP
label_1db5a8:
    // 0x1db5a8: 0x0  nop
    // NOP
label_1db5ac:
    // 0x1db5ac: 0x0  nop
    // NOP
label_1db5b0:
    // 0x1db5b0: 0x0  nop
    // NOP
label_1db5b4:
    // 0x1db5b4: 0x0  nop
    // NOP
label_1db5b8:
    // 0x1db5b8: 0x0  nop
    // NOP
label_1db5bc:
    // 0x1db5bc: 0x0  nop
    // NOP
label_1db5c0:
    // 0x1db5c0: 0x0  nop
    // NOP
label_1db5c4:
    // 0x1db5c4: 0x0  nop
    // NOP
label_1db5c8:
    // 0x1db5c8: 0x0  nop
    // NOP
label_1db5cc:
    // 0x1db5cc: 0x0  nop
    // NOP
label_1db5d0:
    // 0x1db5d0: 0x0  nop
    // NOP
label_1db5d4:
    // 0x1db5d4: 0x0  nop
    // NOP
label_1db5d8:
    // 0x1db5d8: 0x0  nop
    // NOP
label_1db5dc:
    // 0x1db5dc: 0x0  nop
    // NOP
label_1db5e0:
    // 0x1db5e0: 0x0  nop
    // NOP
label_1db5e4:
    // 0x1db5e4: 0x0  nop
    // NOP
label_1db5e8:
    // 0x1db5e8: 0x0  nop
    // NOP
label_1db5ec:
    // 0x1db5ec: 0x0  nop
    // NOP
label_1db5f0:
    // 0x1db5f0: 0x0  nop
    // NOP
label_1db5f4:
    // 0x1db5f4: 0x0  nop
    // NOP
label_1db5f8:
    // 0x1db5f8: 0x0  nop
    // NOP
label_1db5fc:
    // 0x1db5fc: 0x0  nop
    // NOP
label_1db600:
    // 0x1db600: 0x0  nop
    // NOP
label_1db604:
    // 0x1db604: 0x0  nop
    // NOP
label_1db608:
    // 0x1db608: 0x0  nop
    // NOP
label_1db60c:
    // 0x1db60c: 0x0  nop
    // NOP
label_1db610:
    // 0x1db610: 0x0  nop
    // NOP
label_1db614:
    // 0x1db614: 0x0  nop
    // NOP
label_1db618:
    // 0x1db618: 0x0  nop
    // NOP
label_1db61c:
    // 0x1db61c: 0x0  nop
    // NOP
label_1db620:
    // 0x1db620: 0x0  nop
    // NOP
label_1db624:
    // 0x1db624: 0x0  nop
    // NOP
label_1db628:
    // 0x1db628: 0x0  nop
    // NOP
label_1db62c:
    // 0x1db62c: 0x0  nop
    // NOP
label_1db630:
    // 0x1db630: 0x0  nop
    // NOP
label_1db634:
    // 0x1db634: 0x0  nop
    // NOP
label_1db638:
    // 0x1db638: 0x0  nop
    // NOP
label_1db63c:
    // 0x1db63c: 0x0  nop
    // NOP
label_1db640:
    // 0x1db640: 0x0  nop
    // NOP
label_1db644:
    // 0x1db644: 0x0  nop
    // NOP
label_1db648:
    // 0x1db648: 0x0  nop
    // NOP
label_1db64c:
    // 0x1db64c: 0x0  nop
    // NOP
label_1db650:
    // 0x1db650: 0x0  nop
    // NOP
label_1db654:
    // 0x1db654: 0x0  nop
    // NOP
label_1db658:
    // 0x1db658: 0x0  nop
    // NOP
label_1db65c:
    // 0x1db65c: 0x0  nop
    // NOP
label_1db660:
    // 0x1db660: 0x0  nop
    // NOP
label_1db664:
    // 0x1db664: 0x0  nop
    // NOP
label_1db668:
    // 0x1db668: 0x0  nop
    // NOP
label_1db66c:
    // 0x1db66c: 0x0  nop
    // NOP
label_1db670:
    // 0x1db670: 0x0  nop
    // NOP
label_1db674:
    // 0x1db674: 0x0  nop
    // NOP
label_1db678:
    // 0x1db678: 0x0  nop
    // NOP
label_1db67c:
    // 0x1db67c: 0x0  nop
    // NOP
label_1db680:
    // 0x1db680: 0x0  nop
    // NOP
label_1db684:
    // 0x1db684: 0x0  nop
    // NOP
label_1db688:
    // 0x1db688: 0x0  nop
    // NOP
label_1db68c:
    // 0x1db68c: 0x0  nop
    // NOP
label_1db690:
    // 0x1db690: 0x0  nop
    // NOP
label_1db694:
    // 0x1db694: 0x0  nop
    // NOP
label_1db698:
    // 0x1db698: 0x0  nop
    // NOP
label_1db69c:
    // 0x1db69c: 0x0  nop
    // NOP
label_1db6a0:
    // 0x1db6a0: 0x0  nop
    // NOP
label_1db6a4:
    // 0x1db6a4: 0x0  nop
    // NOP
label_1db6a8:
    // 0x1db6a8: 0x0  nop
    // NOP
label_1db6ac:
    // 0x1db6ac: 0x0  nop
    // NOP
label_1db6b0:
    // 0x1db6b0: 0x0  nop
    // NOP
label_1db6b4:
    // 0x1db6b4: 0x0  nop
    // NOP
label_1db6b8:
    // 0x1db6b8: 0x0  nop
    // NOP
label_1db6bc:
    // 0x1db6bc: 0x0  nop
    // NOP
label_1db6c0:
    // 0x1db6c0: 0x0  nop
    // NOP
label_1db6c4:
    // 0x1db6c4: 0x0  nop
    // NOP
label_1db6c8:
    // 0x1db6c8: 0x0  nop
    // NOP
label_1db6cc:
    // 0x1db6cc: 0x0  nop
    // NOP
label_1db6d0:
    // 0x1db6d0: 0x0  nop
    // NOP
label_1db6d4:
    // 0x1db6d4: 0x0  nop
    // NOP
label_1db6d8:
    // 0x1db6d8: 0x0  nop
    // NOP
label_1db6dc:
    // 0x1db6dc: 0x0  nop
    // NOP
label_1db6e0:
    // 0x1db6e0: 0x0  nop
    // NOP
label_1db6e4:
    // 0x1db6e4: 0x0  nop
    // NOP
label_1db6e8:
    // 0x1db6e8: 0x0  nop
    // NOP
label_1db6ec:
    // 0x1db6ec: 0x0  nop
    // NOP
label_1db6f0:
    // 0x1db6f0: 0x0  nop
    // NOP
label_1db6f4:
    // 0x1db6f4: 0x0  nop
    // NOP
label_1db6f8:
    // 0x1db6f8: 0x0  nop
    // NOP
label_1db6fc:
    // 0x1db6fc: 0x0  nop
    // NOP
label_1db700:
    // 0x1db700: 0x0  nop
    // NOP
label_1db704:
    // 0x1db704: 0x0  nop
    // NOP
label_1db708:
    // 0x1db708: 0x0  nop
    // NOP
label_1db70c:
    // 0x1db70c: 0x0  nop
    // NOP
label_1db710:
    // 0x1db710: 0x0  nop
    // NOP
label_1db714:
    // 0x1db714: 0x0  nop
    // NOP
label_1db718:
    // 0x1db718: 0x0  nop
    // NOP
label_1db71c:
    // 0x1db71c: 0x0  nop
    // NOP
label_1db720:
    // 0x1db720: 0x0  nop
    // NOP
label_1db724:
    // 0x1db724: 0x0  nop
    // NOP
label_1db728:
    // 0x1db728: 0x0  nop
    // NOP
label_1db72c:
    // 0x1db72c: 0x0  nop
    // NOP
label_1db730:
    // 0x1db730: 0x0  nop
    // NOP
label_1db734:
    // 0x1db734: 0x0  nop
    // NOP
label_1db738:
    // 0x1db738: 0x0  nop
    // NOP
label_1db73c:
    // 0x1db73c: 0x0  nop
    // NOP
label_1db740:
    // 0x1db740: 0x0  nop
    // NOP
label_1db744:
    // 0x1db744: 0x0  nop
    // NOP
label_1db748:
    // 0x1db748: 0x0  nop
    // NOP
label_1db74c:
    // 0x1db74c: 0x0  nop
    // NOP
label_1db750:
    // 0x1db750: 0x0  nop
    // NOP
label_1db754:
    // 0x1db754: 0x0  nop
    // NOP
label_1db758:
    // 0x1db758: 0x0  nop
    // NOP
label_1db75c:
    // 0x1db75c: 0x0  nop
    // NOP
label_1db760:
    // 0x1db760: 0x0  nop
    // NOP
label_1db764:
    // 0x1db764: 0x0  nop
    // NOP
label_1db768:
    // 0x1db768: 0x0  nop
    // NOP
label_1db76c:
    // 0x1db76c: 0x0  nop
    // NOP
label_1db770:
    // 0x1db770: 0x0  nop
    // NOP
label_1db774:
    // 0x1db774: 0x0  nop
    // NOP
label_1db778:
    // 0x1db778: 0x0  nop
    // NOP
label_1db77c:
    // 0x1db77c: 0x0  nop
    // NOP
label_1db780:
    // 0x1db780: 0x0  nop
    // NOP
label_1db784:
    // 0x1db784: 0x0  nop
    // NOP
label_1db788:
    // 0x1db788: 0x0  nop
    // NOP
label_1db78c:
    // 0x1db78c: 0x0  nop
    // NOP
label_1db790:
    // 0x1db790: 0x0  nop
    // NOP
label_1db794:
    // 0x1db794: 0x0  nop
    // NOP
label_1db798:
    // 0x1db798: 0x0  nop
    // NOP
label_1db79c:
    // 0x1db79c: 0x0  nop
    // NOP
label_1db7a0:
    // 0x1db7a0: 0x0  nop
    // NOP
label_1db7a4:
    // 0x1db7a4: 0x0  nop
    // NOP
label_1db7a8:
    // 0x1db7a8: 0x0  nop
    // NOP
label_1db7ac:
    // 0x1db7ac: 0x0  nop
    // NOP
label_1db7b0:
    // 0x1db7b0: 0x0  nop
    // NOP
label_1db7b4:
    // 0x1db7b4: 0x0  nop
    // NOP
label_1db7b8:
    // 0x1db7b8: 0x0  nop
    // NOP
label_1db7bc:
    // 0x1db7bc: 0x0  nop
    // NOP
label_1db7c0:
    // 0x1db7c0: 0x0  nop
    // NOP
label_1db7c4:
    // 0x1db7c4: 0x0  nop
    // NOP
label_1db7c8:
    // 0x1db7c8: 0x0  nop
    // NOP
label_1db7cc:
    // 0x1db7cc: 0x0  nop
    // NOP
label_1db7d0:
    // 0x1db7d0: 0x0  nop
    // NOP
label_1db7d4:
    // 0x1db7d4: 0x0  nop
    // NOP
label_1db7d8:
    // 0x1db7d8: 0x0  nop
    // NOP
label_1db7dc:
    // 0x1db7dc: 0x0  nop
    // NOP
label_1db7e0:
    // 0x1db7e0: 0x0  nop
    // NOP
label_1db7e4:
    // 0x1db7e4: 0x0  nop
    // NOP
label_1db7e8:
    // 0x1db7e8: 0x0  nop
    // NOP
label_1db7ec:
    // 0x1db7ec: 0x0  nop
    // NOP
label_1db7f0:
    // 0x1db7f0: 0x0  nop
    // NOP
label_1db7f4:
    // 0x1db7f4: 0x0  nop
    // NOP
label_1db7f8:
    // 0x1db7f8: 0x0  nop
    // NOP
label_1db7fc:
    // 0x1db7fc: 0x0  nop
    // NOP
label_1db800:
    // 0x1db800: 0x0  nop
    // NOP
label_1db804:
    // 0x1db804: 0x0  nop
    // NOP
label_1db808:
    // 0x1db808: 0x0  nop
    // NOP
label_1db80c:
    // 0x1db80c: 0x0  nop
    // NOP
label_1db810:
    // 0x1db810: 0x0  nop
    // NOP
label_1db814:
    // 0x1db814: 0x0  nop
    // NOP
label_1db818:
    // 0x1db818: 0x0  nop
    // NOP
label_1db81c:
    // 0x1db81c: 0x0  nop
    // NOP
label_1db820:
    // 0x1db820: 0x0  nop
    // NOP
label_1db824:
    // 0x1db824: 0x0  nop
    // NOP
label_1db828:
    // 0x1db828: 0x0  nop
    // NOP
label_1db82c:
    // 0x1db82c: 0x0  nop
    // NOP
label_1db830:
    // 0x1db830: 0x0  nop
    // NOP
label_1db834:
    // 0x1db834: 0x0  nop
    // NOP
label_1db838:
    // 0x1db838: 0x0  nop
    // NOP
label_1db83c:
    // 0x1db83c: 0x208088  .word       0x00208088                   # jr          $at # 00008080 <InstrIdType: CPU_SPECIAL>
label_1db840:
    if (ctx->pc == 0x1DB840u) {
        goto label_1db844;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 1);
            return;
        }
    }
label_1db844:
    // 0x1db844: 0x1dba24  .word       0x001DBA24                   # and         $s7, $zero, $sp # 00000200 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 0) & mgs3_get_u64(ctx, 29));
label_1db848:
    // 0x1db848: 0x1dba7c  dsll32      $s7, $sp, 9
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << (32 + 9));
label_1db84c:
    // 0x1db84c: 0x1dbad4  .word       0x001DBAD4                   # dsllv       $s7, $sp, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << (mgs3_get_u32(ctx, 0) & 0x3F));
label_1db850:
    // 0x1db850: 0x0  nop
    // NOP
label_1db854:
    // 0x1db854: 0x0  nop
    // NOP
label_1db858:
    // 0x1db858: 0x0  nop
    // NOP
label_1db85c:
    // 0x1db85c: 0x0  nop
    // NOP
label_1db860:
    // 0x1db860: 0x0  nop
    // NOP
label_1db864:
    // 0x1db864: 0x0  nop
    // NOP
label_1db868:
    // 0x1db868: 0x0  nop
    // NOP
label_1db86c:
    // 0x1db86c: 0x0  nop
    // NOP
label_1db870:
    // 0x1db870: 0x0  nop
    // NOP
label_1db874:
    // 0x1db874: 0x208188  .word       0x00208188                   # jr          $at # 00008180 <InstrIdType: CPU_SPECIAL>
label_1db878:
    if (ctx->pc == 0x1DB878u) {
        goto label_1db87c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 1);
            return;
        }
    }
label_1db87c:
    // 0x1db87c: 0x0  nop
    // NOP
label_1db880:
    // 0x1db880: 0x0  nop
    // NOP
label_1db884:
    // 0x1db884: 0x0  nop
    // NOP
label_1db888:
    // 0x1db888: 0x0  nop
    // NOP
label_1db88c:
    // 0x1db88c: 0x0  nop
    // NOP
label_1db890:
    // 0x1db890: 0x0  nop
    // NOP
label_1db894:
    // 0x1db894: 0x0  nop
    // NOP
label_1db898:
    // 0x1db898: 0x0  nop
    // NOP
label_1db89c:
    // 0x1db89c: 0x0  nop
    // NOP
label_1db8a0:
    // 0x1db8a0: 0x0  nop
    // NOP
label_1db8a4:
    // 0x1db8a4: 0x0  nop
    // NOP
label_1db8a8:
    // 0x1db8a8: 0x0  nop
    // NOP
label_1db8ac:
    // 0x1db8ac: 0x0  nop
    // NOP
label_1db8b0:
    // 0x1db8b0: 0x0  nop
    // NOP
label_1db8b4:
    // 0x1db8b4: 0x0  nop
    // NOP
label_1db8b8:
    // 0x1db8b8: 0x0  nop
    // NOP
label_1db8bc:
    // 0x1db8bc: 0x0  nop
    // NOP
label_1db8c0:
    // 0x1db8c0: 0x0  nop
    // NOP
label_1db8c4:
    // 0x1db8c4: 0x0  nop
    // NOP
label_1db8c8:
    // 0x1db8c8: 0x0  nop
    // NOP
label_1db8cc:
    // 0x1db8cc: 0x0  nop
    // NOP
label_1db8d0:
    // 0x1db8d0: 0x0  nop
    // NOP
label_1db8d4:
    // 0x1db8d4: 0x0  nop
    // NOP
label_1db8d8:
    // 0x1db8d8: 0x0  nop
    // NOP
label_1db8dc:
    // 0x1db8dc: 0x0  nop
    // NOP
label_1db8e0:
    // 0x1db8e0: 0x0  nop
    // NOP
label_1db8e4:
    // 0x1db8e4: 0x0  nop
    // NOP
label_1db8e8:
    // 0x1db8e8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1db8ec:
    // 0x1db8ec: 0x0  nop
    // NOP
label_1db8f0:
    // 0x1db8f0: 0xabcd330e  swl         $t5, 0x330E($fp)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 30), 13070); u32 aligned_addr = addr & ~3u; u32 offset = addr & 3u; u32 shift = (3u - offset) << 3; u32 mask = 0xFFFFFFFFu >> shift; u32 old_data = mgs3_r32(ctx, aligned_addr); u32 val = mgs3_get_u32(ctx, 13); u32 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w32(ctx, aligned_addr, new_data); }
label_1db8f4:
    // 0x1db8f4: 0xe66d1234  swc1        $f13, 0x1234($s3)
    { f32 f = ctx->f[13]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4660), bits); }
label_1db8f8:
    // 0x1db8f8: 0x5deec  .word       0x0005DEEC                   # dadd        $k1, $zero, $a1 # 000006C0 <InstrIdType: CPU_SPECIAL>
    { s64 a = (s64)mgs3_get_s64(ctx, 0); s64 b = (s64)mgs3_get_s64(ctx, 5); s64 r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) /* runtime call */ else mgs3_set_s64(ctx, 27, r); }
label_1db8fc:
    // 0x1db8fc: 0xb  movn        $zero, $zero, $zero
    if (mgs3_get_u64(ctx, 0) != 0) mgs3_set_u64(ctx, 0, mgs3_get_u64(ctx, 0));
label_1db900:
    // 0x1db900: 0x0  nop
    // NOP
label_1db904:
    // 0x1db904: 0x0  nop
    // NOP
label_1db908:
    // 0x1db908: 0x0  nop
    // NOP
label_1db90c:
    // 0x1db90c: 0x0  nop
    // NOP
label_1db910:
    // 0x1db910: 0x0  nop
    // NOP
label_1db914:
    // 0x1db914: 0x0  nop
    // NOP
label_1db918:
    // 0x1db918: 0x0  nop
    // NOP
label_1db91c:
    // 0x1db91c: 0x0  nop
    // NOP
label_1db920:
    // 0x1db920: 0x0  nop
    // NOP
label_1db924:
    // 0x1db924: 0x0  nop
    // NOP
label_1db928:
    // 0x1db928: 0x0  nop
    // NOP
label_1db92c:
    // 0x1db92c: 0x0  nop
    // NOP
label_1db930:
    // 0x1db930: 0x0  nop
    // NOP
label_1db934:
    // 0x1db934: 0x0  nop
    // NOP
label_1db938:
    // 0x1db938: 0x0  nop
    // NOP
label_1db93c:
    // 0x1db93c: 0x0  nop
    // NOP
label_1db940:
    // 0x1db940: 0x0  nop
    // NOP
label_1db944:
    // 0x1db944: 0x0  nop
    // NOP
label_1db948:
    // 0x1db948: 0x0  nop
    // NOP
label_1db94c:
    // 0x1db94c: 0x0  nop
    // NOP
label_1db950:
    // 0x1db950: 0x0  nop
    // NOP
label_1db954:
    // 0x1db954: 0x0  nop
    // NOP
label_1db958:
    // 0x1db958: 0x0  nop
    // NOP
label_1db95c:
    // 0x1db95c: 0x0  nop
    // NOP
label_1db960:
    // 0x1db960: 0x0  nop
    // NOP
label_1db964:
    // 0x1db964: 0x0  nop
    // NOP
label_1db968:
    // 0x1db968: 0x0  nop
    // NOP
label_1db96c:
    // 0x1db96c: 0x0  nop
    // NOP
label_1db970:
    // 0x1db970: 0x0  nop
    // NOP
label_1db974:
    // 0x1db974: 0x0  nop
    // NOP
label_1db978:
    // 0x1db978: 0x0  nop
    // NOP
label_1db97c:
    // 0x1db97c: 0x0  nop
    // NOP
label_1db980:
    // 0x1db980: 0x0  nop
    // NOP
label_1db984:
    // 0x1db984: 0x0  nop
    // NOP
label_1db988:
    // 0x1db988: 0x0  nop
    // NOP
label_1db98c:
    // 0x1db98c: 0x0  nop
    // NOP
label_1db990:
    // 0x1db990: 0x0  nop
    // NOP
label_1db994:
    // 0x1db994: 0x0  nop
    // NOP
label_1db998:
    // 0x1db998: 0x0  nop
    // NOP
label_1db99c:
    // 0x1db99c: 0x0  nop
    // NOP
label_1db9a0:
    // 0x1db9a0: 0x0  nop
    // NOP
label_1db9a4:
    // 0x1db9a4: 0x0  nop
    // NOP
label_1db9a8:
    // 0x1db9a8: 0x0  nop
    // NOP
label_1db9ac:
    // 0x1db9ac: 0x0  nop
    // NOP
label_1db9b0:
    // 0x1db9b0: 0x0  nop
    // NOP
label_1db9b4:
    // 0x1db9b4: 0x0  nop
    // NOP
label_1db9b8:
    // 0x1db9b8: 0x0  nop
    // NOP
label_1db9bc:
    // 0x1db9bc: 0x0  nop
    // NOP
label_1db9c0:
    // 0x1db9c0: 0x0  nop
    // NOP
label_1db9c4:
    // 0x1db9c4: 0x0  nop
    // NOP
label_1db9c8:
    // 0x1db9c8: 0x0  nop
    // NOP
label_1db9cc:
    // 0x1db9cc: 0x0  nop
    // NOP
label_1db9d0:
    // 0x1db9d0: 0x0  nop
    // NOP
label_1db9d4:
    // 0x1db9d4: 0x0  nop
    // NOP
label_1db9d8:
    // 0x1db9d8: 0x0  nop
    // NOP
label_1db9dc:
    // 0x1db9dc: 0x0  nop
    // NOP
label_1db9e0:
    // 0x1db9e0: 0x0  nop
    // NOP
label_1db9e4:
    // 0x1db9e4: 0x0  nop
    // NOP
label_1db9e8:
    // 0x1db9e8: 0x0  nop
    // NOP
label_1db9ec:
    // 0x1db9ec: 0x0  nop
    // NOP
label_1db9f0:
    // 0x1db9f0: 0x0  nop
    // NOP
label_1db9f4:
    // 0x1db9f4: 0x0  nop
    // NOP
label_1db9f8:
    // 0x1db9f8: 0x0  nop
    // NOP
label_1db9fc:
    // 0x1db9fc: 0x0  nop
    // NOP
label_1dba00:
    // 0x1dba00: 0x0  nop
    // NOP
label_1dba04:
    // 0x1dba04: 0x0  nop
    // NOP
label_1dba08:
    // 0x1dba08: 0x0  nop
    // NOP
label_1dba0c:
    // 0x1dba0c: 0x0  nop
    // NOP
label_1dba10:
    // 0x1dba10: 0x0  nop
    // NOP
label_1dba14:
    // 0x1dba14: 0x0  nop
    // NOP
label_1dba18:
    // 0x1dba18: 0x0  nop
    // NOP
label_1dba1c:
    // 0x1dba1c: 0x0  nop
    // NOP
label_1dba20:
    // 0x1dba20: 0x0  nop
    // NOP
label_1dba24:
    // 0x1dba24: 0x0  nop
    // NOP
label_1dba28:
    // 0x1dba28: 0x0  nop
    // NOP
label_1dba2c:
    // 0x1dba2c: 0x0  nop
    // NOP
label_1dba30:
    // 0x1dba30: 0x0  nop
    // NOP
label_1dba34:
    // 0x1dba34: 0x0  nop
    // NOP
label_1dba38:
    // 0x1dba38: 0x0  nop
    // NOP
label_1dba3c:
    // 0x1dba3c: 0x0  nop
    // NOP
label_1dba40:
    // 0x1dba40: 0x0  nop
    // NOP
label_1dba44:
    // 0x1dba44: 0x0  nop
    // NOP
label_1dba48:
    // 0x1dba48: 0x0  nop
    // NOP
label_1dba4c:
    // 0x1dba4c: 0x0  nop
    // NOP
label_1dba50:
    // 0x1dba50: 0x0  nop
    // NOP
label_1dba54:
    // 0x1dba54: 0x0  nop
    // NOP
label_1dba58:
    // 0x1dba58: 0x0  nop
    // NOP
label_1dba5c:
    // 0x1dba5c: 0x0  nop
    // NOP
label_1dba60:
    // 0x1dba60: 0x0  nop
    // NOP
label_1dba64:
    // 0x1dba64: 0x0  nop
    // NOP
label_1dba68:
    // 0x1dba68: 0x0  nop
    // NOP
label_1dba6c:
    // 0x1dba6c: 0x0  nop
    // NOP
label_1dba70:
    // 0x1dba70: 0x0  nop
    // NOP
label_1dba74:
    // 0x1dba74: 0x0  nop
    // NOP
label_1dba78:
    // 0x1dba78: 0x0  nop
    // NOP
label_1dba7c:
    // 0x1dba7c: 0x0  nop
    // NOP
label_1dba80:
    // 0x1dba80: 0x0  nop
    // NOP
label_1dba84:
    // 0x1dba84: 0x0  nop
    // NOP
label_1dba88:
    // 0x1dba88: 0x0  nop
    // NOP
label_1dba8c:
    // 0x1dba8c: 0x0  nop
    // NOP
label_1dba90:
    // 0x1dba90: 0x0  nop
    // NOP
label_1dba94:
    // 0x1dba94: 0x0  nop
    // NOP
label_1dba98:
    // 0x1dba98: 0x0  nop
    // NOP
label_1dba9c:
    // 0x1dba9c: 0x0  nop
    // NOP
label_1dbaa0:
    // 0x1dbaa0: 0x0  nop
    // NOP
label_1dbaa4:
    // 0x1dbaa4: 0x0  nop
    // NOP
label_1dbaa8:
    // 0x1dbaa8: 0x0  nop
    // NOP
label_1dbaac:
    // 0x1dbaac: 0x0  nop
    // NOP
label_1dbab0:
    // 0x1dbab0: 0x0  nop
    // NOP
label_1dbab4:
    // 0x1dbab4: 0x0  nop
    // NOP
label_1dbab8:
    // 0x1dbab8: 0x0  nop
    // NOP
label_1dbabc:
    // 0x1dbabc: 0x0  nop
    // NOP
label_1dbac0:
    // 0x1dbac0: 0x0  nop
    // NOP
label_1dbac4:
    // 0x1dbac4: 0x0  nop
    // NOP
label_1dbac8:
    // 0x1dbac8: 0x0  nop
    // NOP
label_1dbacc:
    // 0x1dbacc: 0x0  nop
    // NOP
label_1dbad0:
    // 0x1dbad0: 0x0  nop
    // NOP
label_1dbad4:
    // 0x1dbad4: 0x0  nop
    // NOP
label_1dbad8:
    // 0x1dbad8: 0x0  nop
    // NOP
label_1dbadc:
    // 0x1dbadc: 0x0  nop
    // NOP
label_1dbae0:
    // 0x1dbae0: 0x0  nop
    // NOP
label_1dbae4:
    // 0x1dbae4: 0x0  nop
    // NOP
label_1dbae8:
    // 0x1dbae8: 0x0  nop
    // NOP
label_1dbaec:
    // 0x1dbaec: 0x0  nop
    // NOP
label_1dbaf0:
    // 0x1dbaf0: 0x0  nop
    // NOP
label_1dbaf4:
    // 0x1dbaf4: 0x0  nop
    // NOP
label_1dbaf8:
    // 0x1dbaf8: 0x0  nop
    // NOP
label_1dbafc:
    // 0x1dbafc: 0x0  nop
    // NOP
label_1dbb00:
    // 0x1dbb00: 0x0  nop
    // NOP
label_1dbb04:
    // 0x1dbb04: 0x0  nop
    // NOP
label_1dbb08:
    // 0x1dbb08: 0x0  nop
    // NOP
label_1dbb0c:
    // 0x1dbb0c: 0x0  nop
    // NOP
label_1dbb10:
    // 0x1dbb10: 0x0  nop
    // NOP
label_1dbb14:
    // 0x1dbb14: 0x0  nop
    // NOP
label_1dbb18:
    // 0x1dbb18: 0x0  nop
    // NOP
label_1dbb1c:
    // 0x1dbb1c: 0x0  nop
    // NOP
label_1dbb20:
    // 0x1dbb20: 0x0  nop
    // NOP
label_1dbb24:
    // 0x1dbb24: 0x0  nop
    // NOP
label_1dbb28:
    // 0x1dbb28: 0x0  nop
    // NOP
label_1dbb2c:
    // 0x1dbb2c: 0x0  nop
    // NOP
label_1dbb30:
    // 0x1dbb30: 0x1db840  sll         $s7, $sp, 1
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 1));
label_1dbb34:
    // 0x1dbb34: 0x0  nop
    // NOP
label_1dbb38:
    // 0x1dbb38: 0x0  nop
    // NOP
label_1dbb3c:
    // 0x1dbb3c: 0x0  nop
    // NOP
label_1dbb40:
    // 0x1dbb40: 0x1dbb38  dsll        $s7, $sp, 12
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 12);
label_1dbb44:
    // 0x1dbb44: 0x1dbb38  dsll        $s7, $sp, 12
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 12);
label_1dbb48:
    // 0x1dbb48: 0x1dbb40  sll         $s7, $sp, 13
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 13));
label_1dbb4c:
    // 0x1dbb4c: 0x1dbb40  sll         $s7, $sp, 13
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 13));
label_1dbb50:
    // 0x1dbb50: 0x1dbb48  .word       0x001DBB48                   # jr          $zero # 001DBB40 <InstrIdType: CPU_SPECIAL>
label_1dbb54:
    if (ctx->pc == 0x1DBB54u) {
        // 0x1dbb54: 0x1dbb48  .word       0x001DBB48                   # jr          $zero # 001DBB40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbb58;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbb54: 0x1dbb48  .word       0x001DBB48                   # jr          $zero # 001DBB40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbb58:
    // 0x1dbb58: 0x1dbb50  .word       0x001DBB50                   # mfhi        $s7 # 001D0340 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbb5c:
    // 0x1dbb5c: 0x1dbb50  .word       0x001DBB50                   # mfhi        $s7 # 001D0340 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbb60:
    // 0x1dbb60: 0x1dbb58  .word       0x001DBB58                   # mult        $s7, $zero, $sp # 00000340 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbb64:
    // 0x1dbb64: 0x1dbb58  .word       0x001DBB58                   # mult        $s7, $zero, $sp # 00000340 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbb68:
    // 0x1dbb68: 0x1dbb60  .word       0x001DBB60                   # add         $s7, $zero, $sp # 00000340 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbb6c:
    // 0x1dbb6c: 0x1dbb60  .word       0x001DBB60                   # add         $s7, $zero, $sp # 00000340 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbb70:
    // 0x1dbb70: 0x1dbb68  .word       0x001DBB68                   # mfsa        $s7 # 001D0340 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbb74:
    // 0x1dbb74: 0x1dbb68  .word       0x001DBB68                   # mfsa        $s7 # 001D0340 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbb78:
    // 0x1dbb78: 0x1dbb70  tge         $zero, $sp, 749
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbb7c:
    // 0x1dbb7c: 0x1dbb70  tge         $zero, $sp, 749
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbb80:
    // 0x1dbb80: 0x1dbb78  dsll        $s7, $sp, 13
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 13);
label_1dbb84:
    // 0x1dbb84: 0x1dbb78  dsll        $s7, $sp, 13
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 13);
label_1dbb88:
    // 0x1dbb88: 0x1dbb80  sll         $s7, $sp, 14
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 14));
label_1dbb8c:
    // 0x1dbb8c: 0x1dbb80  sll         $s7, $sp, 14
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 14));
label_1dbb90:
    // 0x1dbb90: 0x1dbb88  .word       0x001DBB88                   # jr          $zero # 001DBB80 <InstrIdType: CPU_SPECIAL>
label_1dbb94:
    if (ctx->pc == 0x1DBB94u) {
        // 0x1dbb94: 0x1dbb88  .word       0x001DBB88                   # jr          $zero # 001DBB80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbb98;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbb94: 0x1dbb88  .word       0x001DBB88                   # jr          $zero # 001DBB80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbb98:
    // 0x1dbb98: 0x1dbb90  .word       0x001DBB90                   # mfhi        $s7 # 001D0380 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbb9c:
    // 0x1dbb9c: 0x1dbb90  .word       0x001DBB90                   # mfhi        $s7 # 001D0380 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbba0:
    // 0x1dbba0: 0x1dbb98  .word       0x001DBB98                   # mult        $s7, $zero, $sp # 00000380 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbba4:
    // 0x1dbba4: 0x1dbb98  .word       0x001DBB98                   # mult        $s7, $zero, $sp # 00000380 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbba8:
    // 0x1dbba8: 0x1dbba0  .word       0x001DBBA0                   # add         $s7, $zero, $sp # 00000380 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbbac:
    // 0x1dbbac: 0x1dbba0  .word       0x001DBBA0                   # add         $s7, $zero, $sp # 00000380 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbbb0:
    // 0x1dbbb0: 0x1dbba8  .word       0x001DBBA8                   # mfsa        $s7 # 001D0380 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbbb4:
    // 0x1dbbb4: 0x1dbba8  .word       0x001DBBA8                   # mfsa        $s7 # 001D0380 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbbb8:
    // 0x1dbbb8: 0x1dbbb0  tge         $zero, $sp, 750
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbbbc:
    // 0x1dbbbc: 0x1dbbb0  tge         $zero, $sp, 750
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbbc0:
    // 0x1dbbc0: 0x1dbbb8  dsll        $s7, $sp, 14
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 14);
label_1dbbc4:
    // 0x1dbbc4: 0x1dbbb8  dsll        $s7, $sp, 14
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 14);
label_1dbbc8:
    // 0x1dbbc8: 0x1dbbc0  sll         $s7, $sp, 15
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 15));
label_1dbbcc:
    // 0x1dbbcc: 0x1dbbc0  sll         $s7, $sp, 15
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 15));
label_1dbbd0:
    // 0x1dbbd0: 0x1dbbc8  .word       0x001DBBC8                   # jr          $zero # 001DBBC0 <InstrIdType: CPU_SPECIAL>
label_1dbbd4:
    if (ctx->pc == 0x1DBBD4u) {
        // 0x1dbbd4: 0x1dbbc8  .word       0x001DBBC8                   # jr          $zero # 001DBBC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbbd8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbbd4: 0x1dbbc8  .word       0x001DBBC8                   # jr          $zero # 001DBBC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbbd8:
    // 0x1dbbd8: 0x1dbbd0  .word       0x001DBBD0                   # mfhi        $s7 # 001D03C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbbdc:
    // 0x1dbbdc: 0x1dbbd0  .word       0x001DBBD0                   # mfhi        $s7 # 001D03C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbbe0:
    // 0x1dbbe0: 0x1dbbd8  .word       0x001DBBD8                   # mult        $s7, $zero, $sp # 000003C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbbe4:
    // 0x1dbbe4: 0x1dbbd8  .word       0x001DBBD8                   # mult        $s7, $zero, $sp # 000003C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbbe8:
    // 0x1dbbe8: 0x1dbbe0  .word       0x001DBBE0                   # add         $s7, $zero, $sp # 000003C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbbec:
    // 0x1dbbec: 0x1dbbe0  .word       0x001DBBE0                   # add         $s7, $zero, $sp # 000003C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbbf0:
    // 0x1dbbf0: 0x1dbbe8  .word       0x001DBBE8                   # mfsa        $s7 # 001D03C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbbf4:
    // 0x1dbbf4: 0x1dbbe8  .word       0x001DBBE8                   # mfsa        $s7 # 001D03C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbbf8:
    // 0x1dbbf8: 0x1dbbf0  tge         $zero, $sp, 751
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbbfc:
    // 0x1dbbfc: 0x1dbbf0  tge         $zero, $sp, 751
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbc00:
    // 0x1dbc00: 0x1dbbf8  dsll        $s7, $sp, 15
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 15);
label_1dbc04:
    // 0x1dbc04: 0x1dbbf8  dsll        $s7, $sp, 15
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 15);
label_1dbc08:
    // 0x1dbc08: 0x1dbc00  sll         $s7, $sp, 16
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 16));
label_1dbc0c:
    // 0x1dbc0c: 0x1dbc00  sll         $s7, $sp, 16
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 16));
label_1dbc10:
    // 0x1dbc10: 0x1dbc08  .word       0x001DBC08                   # jr          $zero # 001DBC00 <InstrIdType: CPU_SPECIAL>
label_1dbc14:
    if (ctx->pc == 0x1DBC14u) {
        // 0x1dbc14: 0x1dbc08  .word       0x001DBC08                   # jr          $zero # 001DBC00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbc18;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbc14: 0x1dbc08  .word       0x001DBC08                   # jr          $zero # 001DBC00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbc18:
    // 0x1dbc18: 0x1dbc10  .word       0x001DBC10                   # mfhi        $s7 # 001D0400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbc1c:
    // 0x1dbc1c: 0x1dbc10  .word       0x001DBC10                   # mfhi        $s7 # 001D0400 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbc20:
    // 0x1dbc20: 0x1dbc18  .word       0x001DBC18                   # mult        $s7, $zero, $sp # 00000400 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbc24:
    // 0x1dbc24: 0x1dbc18  .word       0x001DBC18                   # mult        $s7, $zero, $sp # 00000400 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbc28:
    // 0x1dbc28: 0x1dbc20  .word       0x001DBC20                   # add         $s7, $zero, $sp # 00000400 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbc2c:
    // 0x1dbc2c: 0x1dbc20  .word       0x001DBC20                   # add         $s7, $zero, $sp # 00000400 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbc30:
    // 0x1dbc30: 0x1dbc28  .word       0x001DBC28                   # mfsa        $s7 # 001D0400 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbc34:
    // 0x1dbc34: 0x1dbc28  .word       0x001DBC28                   # mfsa        $s7 # 001D0400 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbc38:
    // 0x1dbc38: 0x1dbc30  tge         $zero, $sp, 752
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbc3c:
    // 0x1dbc3c: 0x1dbc30  tge         $zero, $sp, 752
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbc40:
    // 0x1dbc40: 0x1dbc38  dsll        $s7, $sp, 16
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 16);
label_1dbc44:
    // 0x1dbc44: 0x1dbc38  dsll        $s7, $sp, 16
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 16);
label_1dbc48:
    // 0x1dbc48: 0x1dbc40  sll         $s7, $sp, 17
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 17));
label_1dbc4c:
    // 0x1dbc4c: 0x1dbc40  sll         $s7, $sp, 17
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 17));
label_1dbc50:
    // 0x1dbc50: 0x1dbc48  .word       0x001DBC48                   # jr          $zero # 001DBC40 <InstrIdType: CPU_SPECIAL>
label_1dbc54:
    if (ctx->pc == 0x1DBC54u) {
        // 0x1dbc54: 0x1dbc48  .word       0x001DBC48                   # jr          $zero # 001DBC40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbc58;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbc54: 0x1dbc48  .word       0x001DBC48                   # jr          $zero # 001DBC40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbc58:
    // 0x1dbc58: 0x1dbc50  .word       0x001DBC50                   # mfhi        $s7 # 001D0440 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbc5c:
    // 0x1dbc5c: 0x1dbc50  .word       0x001DBC50                   # mfhi        $s7 # 001D0440 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbc60:
    // 0x1dbc60: 0x1dbc58  .word       0x001DBC58                   # mult        $s7, $zero, $sp # 00000440 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbc64:
    // 0x1dbc64: 0x1dbc58  .word       0x001DBC58                   # mult        $s7, $zero, $sp # 00000440 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbc68:
    // 0x1dbc68: 0x1dbc60  .word       0x001DBC60                   # add         $s7, $zero, $sp # 00000440 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbc6c:
    // 0x1dbc6c: 0x1dbc60  .word       0x001DBC60                   # add         $s7, $zero, $sp # 00000440 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbc70:
    // 0x1dbc70: 0x1dbc68  .word       0x001DBC68                   # mfsa        $s7 # 001D0440 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbc74:
    // 0x1dbc74: 0x1dbc68  .word       0x001DBC68                   # mfsa        $s7 # 001D0440 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbc78:
    // 0x1dbc78: 0x1dbc70  tge         $zero, $sp, 753
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbc7c:
    // 0x1dbc7c: 0x1dbc70  tge         $zero, $sp, 753
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbc80:
    // 0x1dbc80: 0x1dbc78  dsll        $s7, $sp, 17
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 17);
label_1dbc84:
    // 0x1dbc84: 0x1dbc78  dsll        $s7, $sp, 17
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 17);
label_1dbc88:
    // 0x1dbc88: 0x1dbc80  sll         $s7, $sp, 18
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 18));
label_1dbc8c:
    // 0x1dbc8c: 0x1dbc80  sll         $s7, $sp, 18
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 18));
label_1dbc90:
    // 0x1dbc90: 0x1dbc88  .word       0x001DBC88                   # jr          $zero # 001DBC80 <InstrIdType: CPU_SPECIAL>
label_1dbc94:
    if (ctx->pc == 0x1DBC94u) {
        // 0x1dbc94: 0x1dbc88  .word       0x001DBC88                   # jr          $zero # 001DBC80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbc98;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbc94: 0x1dbc88  .word       0x001DBC88                   # jr          $zero # 001DBC80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbc98:
    // 0x1dbc98: 0x1dbc90  .word       0x001DBC90                   # mfhi        $s7 # 001D0480 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbc9c:
    // 0x1dbc9c: 0x1dbc90  .word       0x001DBC90                   # mfhi        $s7 # 001D0480 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbca0:
    // 0x1dbca0: 0x1dbc98  .word       0x001DBC98                   # mult        $s7, $zero, $sp # 00000480 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbca4:
    // 0x1dbca4: 0x1dbc98  .word       0x001DBC98                   # mult        $s7, $zero, $sp # 00000480 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbca8:
    // 0x1dbca8: 0x1dbca0  .word       0x001DBCA0                   # add         $s7, $zero, $sp # 00000480 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbcac:
    // 0x1dbcac: 0x1dbca0  .word       0x001DBCA0                   # add         $s7, $zero, $sp # 00000480 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbcb0:
    // 0x1dbcb0: 0x1dbca8  .word       0x001DBCA8                   # mfsa        $s7 # 001D0480 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbcb4:
    // 0x1dbcb4: 0x1dbca8  .word       0x001DBCA8                   # mfsa        $s7 # 001D0480 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbcb8:
    // 0x1dbcb8: 0x1dbcb0  tge         $zero, $sp, 754
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbcbc:
    // 0x1dbcbc: 0x1dbcb0  tge         $zero, $sp, 754
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbcc0:
    // 0x1dbcc0: 0x1dbcb8  dsll        $s7, $sp, 18
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 18);
label_1dbcc4:
    // 0x1dbcc4: 0x1dbcb8  dsll        $s7, $sp, 18
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 18);
label_1dbcc8:
    // 0x1dbcc8: 0x1dbcc0  sll         $s7, $sp, 19
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 19));
label_1dbccc:
    // 0x1dbccc: 0x1dbcc0  sll         $s7, $sp, 19
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 19));
label_1dbcd0:
    // 0x1dbcd0: 0x1dbcc8  .word       0x001DBCC8                   # jr          $zero # 001DBCC0 <InstrIdType: CPU_SPECIAL>
label_1dbcd4:
    if (ctx->pc == 0x1DBCD4u) {
        // 0x1dbcd4: 0x1dbcc8  .word       0x001DBCC8                   # jr          $zero # 001DBCC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbcd8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbcd4: 0x1dbcc8  .word       0x001DBCC8                   # jr          $zero # 001DBCC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbcd8:
    // 0x1dbcd8: 0x1dbcd0  .word       0x001DBCD0                   # mfhi        $s7 # 001D04C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbcdc:
    // 0x1dbcdc: 0x1dbcd0  .word       0x001DBCD0                   # mfhi        $s7 # 001D04C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbce0:
    // 0x1dbce0: 0x1dbcd8  .word       0x001DBCD8                   # mult        $s7, $zero, $sp # 000004C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbce4:
    // 0x1dbce4: 0x1dbcd8  .word       0x001DBCD8                   # mult        $s7, $zero, $sp # 000004C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbce8:
    // 0x1dbce8: 0x1dbce0  .word       0x001DBCE0                   # add         $s7, $zero, $sp # 000004C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbcec:
    // 0x1dbcec: 0x1dbce0  .word       0x001DBCE0                   # add         $s7, $zero, $sp # 000004C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbcf0:
    // 0x1dbcf0: 0x1dbce8  .word       0x001DBCE8                   # mfsa        $s7 # 001D04C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbcf4:
    // 0x1dbcf4: 0x1dbce8  .word       0x001DBCE8                   # mfsa        $s7 # 001D04C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbcf8:
    // 0x1dbcf8: 0x1dbcf0  tge         $zero, $sp, 755
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbcfc:
    // 0x1dbcfc: 0x1dbcf0  tge         $zero, $sp, 755
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbd00:
    // 0x1dbd00: 0x1dbcf8  dsll        $s7, $sp, 19
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 19);
label_1dbd04:
    // 0x1dbd04: 0x1dbcf8  dsll        $s7, $sp, 19
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 19);
label_1dbd08:
    // 0x1dbd08: 0x1dbd00  sll         $s7, $sp, 20
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 20));
label_1dbd0c:
    // 0x1dbd0c: 0x1dbd00  sll         $s7, $sp, 20
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 20));
label_1dbd10:
    // 0x1dbd10: 0x1dbd08  .word       0x001DBD08                   # jr          $zero # 001DBD00 <InstrIdType: CPU_SPECIAL>
label_1dbd14:
    if (ctx->pc == 0x1DBD14u) {
        // 0x1dbd14: 0x1dbd08  .word       0x001DBD08                   # jr          $zero # 001DBD00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbd18;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbd14: 0x1dbd08  .word       0x001DBD08                   # jr          $zero # 001DBD00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbd18:
    // 0x1dbd18: 0x1dbd10  .word       0x001DBD10                   # mfhi        $s7 # 001D0500 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbd1c:
    // 0x1dbd1c: 0x1dbd10  .word       0x001DBD10                   # mfhi        $s7 # 001D0500 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbd20:
    // 0x1dbd20: 0x1dbd18  .word       0x001DBD18                   # mult        $s7, $zero, $sp # 00000500 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbd24:
    // 0x1dbd24: 0x1dbd18  .word       0x001DBD18                   # mult        $s7, $zero, $sp # 00000500 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbd28:
    // 0x1dbd28: 0x1dbd20  .word       0x001DBD20                   # add         $s7, $zero, $sp # 00000500 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbd2c:
    // 0x1dbd2c: 0x1dbd20  .word       0x001DBD20                   # add         $s7, $zero, $sp # 00000500 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbd30:
    // 0x1dbd30: 0x1dbd28  .word       0x001DBD28                   # mfsa        $s7 # 001D0500 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbd34:
    // 0x1dbd34: 0x1dbd28  .word       0x001DBD28                   # mfsa        $s7 # 001D0500 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbd38:
    // 0x1dbd38: 0x1dbd30  tge         $zero, $sp, 756
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbd3c:
    // 0x1dbd3c: 0x1dbd30  tge         $zero, $sp, 756
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbd40:
    // 0x1dbd40: 0x1dbd38  dsll        $s7, $sp, 20
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 20);
label_1dbd44:
    // 0x1dbd44: 0x1dbd38  dsll        $s7, $sp, 20
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 20);
label_1dbd48:
    // 0x1dbd48: 0x1dbd40  sll         $s7, $sp, 21
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 21));
label_1dbd4c:
    // 0x1dbd4c: 0x1dbd40  sll         $s7, $sp, 21
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 21));
label_1dbd50:
    // 0x1dbd50: 0x1dbd48  .word       0x001DBD48                   # jr          $zero # 001DBD40 <InstrIdType: CPU_SPECIAL>
label_1dbd54:
    if (ctx->pc == 0x1DBD54u) {
        // 0x1dbd54: 0x1dbd48  .word       0x001DBD48                   # jr          $zero # 001DBD40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbd58;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbd54: 0x1dbd48  .word       0x001DBD48                   # jr          $zero # 001DBD40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbd58:
    // 0x1dbd58: 0x1dbd50  .word       0x001DBD50                   # mfhi        $s7 # 001D0540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbd5c:
    // 0x1dbd5c: 0x1dbd50  .word       0x001DBD50                   # mfhi        $s7 # 001D0540 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbd60:
    // 0x1dbd60: 0x1dbd58  .word       0x001DBD58                   # mult        $s7, $zero, $sp # 00000540 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbd64:
    // 0x1dbd64: 0x1dbd58  .word       0x001DBD58                   # mult        $s7, $zero, $sp # 00000540 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbd68:
    // 0x1dbd68: 0x1dbd60  .word       0x001DBD60                   # add         $s7, $zero, $sp # 00000540 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbd6c:
    // 0x1dbd6c: 0x1dbd60  .word       0x001DBD60                   # add         $s7, $zero, $sp # 00000540 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbd70:
    // 0x1dbd70: 0x1dbd68  .word       0x001DBD68                   # mfsa        $s7 # 001D0540 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbd74:
    // 0x1dbd74: 0x1dbd68  .word       0x001DBD68                   # mfsa        $s7 # 001D0540 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbd78:
    // 0x1dbd78: 0x1dbd70  tge         $zero, $sp, 757
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbd7c:
    // 0x1dbd7c: 0x1dbd70  tge         $zero, $sp, 757
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbd80:
    // 0x1dbd80: 0x1dbd78  dsll        $s7, $sp, 21
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 21);
label_1dbd84:
    // 0x1dbd84: 0x1dbd78  dsll        $s7, $sp, 21
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 21);
label_1dbd88:
    // 0x1dbd88: 0x1dbd80  sll         $s7, $sp, 22
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 22));
label_1dbd8c:
    // 0x1dbd8c: 0x1dbd80  sll         $s7, $sp, 22
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 22));
label_1dbd90:
    // 0x1dbd90: 0x1dbd88  .word       0x001DBD88                   # jr          $zero # 001DBD80 <InstrIdType: CPU_SPECIAL>
label_1dbd94:
    if (ctx->pc == 0x1DBD94u) {
        // 0x1dbd94: 0x1dbd88  .word       0x001DBD88                   # jr          $zero # 001DBD80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbd98;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbd94: 0x1dbd88  .word       0x001DBD88                   # jr          $zero # 001DBD80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbd98:
    // 0x1dbd98: 0x1dbd90  .word       0x001DBD90                   # mfhi        $s7 # 001D0580 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbd9c:
    // 0x1dbd9c: 0x1dbd90  .word       0x001DBD90                   # mfhi        $s7 # 001D0580 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbda0:
    // 0x1dbda0: 0x1dbd98  .word       0x001DBD98                   # mult        $s7, $zero, $sp # 00000580 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbda4:
    // 0x1dbda4: 0x1dbd98  .word       0x001DBD98                   # mult        $s7, $zero, $sp # 00000580 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbda8:
    // 0x1dbda8: 0x1dbda0  .word       0x001DBDA0                   # add         $s7, $zero, $sp # 00000580 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbdac:
    // 0x1dbdac: 0x1dbda0  .word       0x001DBDA0                   # add         $s7, $zero, $sp # 00000580 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbdb0:
    // 0x1dbdb0: 0x1dbda8  .word       0x001DBDA8                   # mfsa        $s7 # 001D0580 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbdb4:
    // 0x1dbdb4: 0x1dbda8  .word       0x001DBDA8                   # mfsa        $s7 # 001D0580 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbdb8:
    // 0x1dbdb8: 0x1dbdb0  tge         $zero, $sp, 758
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbdbc:
    // 0x1dbdbc: 0x1dbdb0  tge         $zero, $sp, 758
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbdc0:
    // 0x1dbdc0: 0x1dbdb8  dsll        $s7, $sp, 22
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 22);
label_1dbdc4:
    // 0x1dbdc4: 0x1dbdb8  dsll        $s7, $sp, 22
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 22);
label_1dbdc8:
    // 0x1dbdc8: 0x1dbdc0  sll         $s7, $sp, 23
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 23));
label_1dbdcc:
    // 0x1dbdcc: 0x1dbdc0  sll         $s7, $sp, 23
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 23));
label_1dbdd0:
    // 0x1dbdd0: 0x1dbdc8  .word       0x001DBDC8                   # jr          $zero # 001DBDC0 <InstrIdType: CPU_SPECIAL>
label_1dbdd4:
    if (ctx->pc == 0x1DBDD4u) {
        // 0x1dbdd4: 0x1dbdc8  .word       0x001DBDC8                   # jr          $zero # 001DBDC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbdd8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbdd4: 0x1dbdc8  .word       0x001DBDC8                   # jr          $zero # 001DBDC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbdd8:
    // 0x1dbdd8: 0x1dbdd0  .word       0x001DBDD0                   # mfhi        $s7 # 001D05C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbddc:
    // 0x1dbddc: 0x1dbdd0  .word       0x001DBDD0                   # mfhi        $s7 # 001D05C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbde0:
    // 0x1dbde0: 0x1dbdd8  .word       0x001DBDD8                   # mult        $s7, $zero, $sp # 000005C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbde4:
    // 0x1dbde4: 0x1dbdd8  .word       0x001DBDD8                   # mult        $s7, $zero, $sp # 000005C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbde8:
    // 0x1dbde8: 0x1dbde0  .word       0x001DBDE0                   # add         $s7, $zero, $sp # 000005C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbdec:
    // 0x1dbdec: 0x1dbde0  .word       0x001DBDE0                   # add         $s7, $zero, $sp # 000005C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbdf0:
    // 0x1dbdf0: 0x1dbde8  .word       0x001DBDE8                   # mfsa        $s7 # 001D05C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbdf4:
    // 0x1dbdf4: 0x1dbde8  .word       0x001DBDE8                   # mfsa        $s7 # 001D05C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbdf8:
    // 0x1dbdf8: 0x1dbdf0  tge         $zero, $sp, 759
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbdfc:
    // 0x1dbdfc: 0x1dbdf0  tge         $zero, $sp, 759
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbe00:
    // 0x1dbe00: 0x1dbdf8  dsll        $s7, $sp, 23
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 23);
label_1dbe04:
    // 0x1dbe04: 0x1dbdf8  dsll        $s7, $sp, 23
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 23);
label_1dbe08:
    // 0x1dbe08: 0x1dbe00  sll         $s7, $sp, 24
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 24));
label_1dbe0c:
    // 0x1dbe0c: 0x1dbe00  sll         $s7, $sp, 24
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 24));
label_1dbe10:
    // 0x1dbe10: 0x1dbe08  .word       0x001DBE08                   # jr          $zero # 001DBE00 <InstrIdType: CPU_SPECIAL>
label_1dbe14:
    if (ctx->pc == 0x1DBE14u) {
        // 0x1dbe14: 0x1dbe08  .word       0x001DBE08                   # jr          $zero # 001DBE00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbe18;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbe14: 0x1dbe08  .word       0x001DBE08                   # jr          $zero # 001DBE00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbe18:
    // 0x1dbe18: 0x1dbe10  .word       0x001DBE10                   # mfhi        $s7 # 001D0600 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbe1c:
    // 0x1dbe1c: 0x1dbe10  .word       0x001DBE10                   # mfhi        $s7 # 001D0600 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbe20:
    // 0x1dbe20: 0x1dbe18  .word       0x001DBE18                   # mult        $s7, $zero, $sp # 00000600 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbe24:
    // 0x1dbe24: 0x1dbe18  .word       0x001DBE18                   # mult        $s7, $zero, $sp # 00000600 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbe28:
    // 0x1dbe28: 0x1dbe20  .word       0x001DBE20                   # add         $s7, $zero, $sp # 00000600 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbe2c:
    // 0x1dbe2c: 0x1dbe20  .word       0x001DBE20                   # add         $s7, $zero, $sp # 00000600 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbe30:
    // 0x1dbe30: 0x1dbe28  .word       0x001DBE28                   # mfsa        $s7 # 001D0600 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbe34:
    // 0x1dbe34: 0x1dbe28  .word       0x001DBE28                   # mfsa        $s7 # 001D0600 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbe38:
    // 0x1dbe38: 0x1dbe30  tge         $zero, $sp, 760
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbe3c:
    // 0x1dbe3c: 0x1dbe30  tge         $zero, $sp, 760
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbe40:
    // 0x1dbe40: 0x1dbe38  dsll        $s7, $sp, 24
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 24);
label_1dbe44:
    // 0x1dbe44: 0x1dbe38  dsll        $s7, $sp, 24
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 24);
label_1dbe48:
    // 0x1dbe48: 0x1dbe40  sll         $s7, $sp, 25
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 25));
label_1dbe4c:
    // 0x1dbe4c: 0x1dbe40  sll         $s7, $sp, 25
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 25));
label_1dbe50:
    // 0x1dbe50: 0x1dbe48  .word       0x001DBE48                   # jr          $zero # 001DBE40 <InstrIdType: CPU_SPECIAL>
label_1dbe54:
    if (ctx->pc == 0x1DBE54u) {
        // 0x1dbe54: 0x1dbe48  .word       0x001DBE48                   # jr          $zero # 001DBE40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbe58;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbe54: 0x1dbe48  .word       0x001DBE48                   # jr          $zero # 001DBE40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbe58:
    // 0x1dbe58: 0x1dbe50  .word       0x001DBE50                   # mfhi        $s7 # 001D0640 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbe5c:
    // 0x1dbe5c: 0x1dbe50  .word       0x001DBE50                   # mfhi        $s7 # 001D0640 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbe60:
    // 0x1dbe60: 0x1dbe58  .word       0x001DBE58                   # mult        $s7, $zero, $sp # 00000640 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbe64:
    // 0x1dbe64: 0x1dbe58  .word       0x001DBE58                   # mult        $s7, $zero, $sp # 00000640 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbe68:
    // 0x1dbe68: 0x1dbe60  .word       0x001DBE60                   # add         $s7, $zero, $sp # 00000640 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbe6c:
    // 0x1dbe6c: 0x1dbe60  .word       0x001DBE60                   # add         $s7, $zero, $sp # 00000640 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbe70:
    // 0x1dbe70: 0x1dbe68  .word       0x001DBE68                   # mfsa        $s7 # 001D0640 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbe74:
    // 0x1dbe74: 0x1dbe68  .word       0x001DBE68                   # mfsa        $s7 # 001D0640 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbe78:
    // 0x1dbe78: 0x1dbe70  tge         $zero, $sp, 761
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbe7c:
    // 0x1dbe7c: 0x1dbe70  tge         $zero, $sp, 761
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbe80:
    // 0x1dbe80: 0x1dbe78  dsll        $s7, $sp, 25
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 25);
label_1dbe84:
    // 0x1dbe84: 0x1dbe78  dsll        $s7, $sp, 25
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 25);
label_1dbe88:
    // 0x1dbe88: 0x1dbe80  sll         $s7, $sp, 26
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 26));
label_1dbe8c:
    // 0x1dbe8c: 0x1dbe80  sll         $s7, $sp, 26
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 26));
label_1dbe90:
    // 0x1dbe90: 0x1dbe88  .word       0x001DBE88                   # jr          $zero # 001DBE80 <InstrIdType: CPU_SPECIAL>
label_1dbe94:
    if (ctx->pc == 0x1DBE94u) {
        // 0x1dbe94: 0x1dbe88  .word       0x001DBE88                   # jr          $zero # 001DBE80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbe98;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbe94: 0x1dbe88  .word       0x001DBE88                   # jr          $zero # 001DBE80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbe98:
    // 0x1dbe98: 0x1dbe90  .word       0x001DBE90                   # mfhi        $s7 # 001D0680 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbe9c:
    // 0x1dbe9c: 0x1dbe90  .word       0x001DBE90                   # mfhi        $s7 # 001D0680 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbea0:
    // 0x1dbea0: 0x1dbe98  .word       0x001DBE98                   # mult        $s7, $zero, $sp # 00000680 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbea4:
    // 0x1dbea4: 0x1dbe98  .word       0x001DBE98                   # mult        $s7, $zero, $sp # 00000680 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbea8:
    // 0x1dbea8: 0x1dbea0  .word       0x001DBEA0                   # add         $s7, $zero, $sp # 00000680 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbeac:
    // 0x1dbeac: 0x1dbea0  .word       0x001DBEA0                   # add         $s7, $zero, $sp # 00000680 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbeb0:
    // 0x1dbeb0: 0x1dbea8  .word       0x001DBEA8                   # mfsa        $s7 # 001D0680 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbeb4:
    // 0x1dbeb4: 0x1dbea8  .word       0x001DBEA8                   # mfsa        $s7 # 001D0680 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbeb8:
    // 0x1dbeb8: 0x1dbeb0  tge         $zero, $sp, 762
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbebc:
    // 0x1dbebc: 0x1dbeb0  tge         $zero, $sp, 762
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbec0:
    // 0x1dbec0: 0x1dbeb8  dsll        $s7, $sp, 26
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 26);
label_1dbec4:
    // 0x1dbec4: 0x1dbeb8  dsll        $s7, $sp, 26
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 26);
label_1dbec8:
    // 0x1dbec8: 0x1dbec0  sll         $s7, $sp, 27
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 27));
label_1dbecc:
    // 0x1dbecc: 0x1dbec0  sll         $s7, $sp, 27
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 27));
label_1dbed0:
    // 0x1dbed0: 0x1dbec8  .word       0x001DBEC8                   # jr          $zero # 001DBEC0 <InstrIdType: CPU_SPECIAL>
label_1dbed4:
    if (ctx->pc == 0x1DBED4u) {
        // 0x1dbed4: 0x1dbec8  .word       0x001DBEC8                   # jr          $zero # 001DBEC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbed8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbed4: 0x1dbec8  .word       0x001DBEC8                   # jr          $zero # 001DBEC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbed8:
    // 0x1dbed8: 0x1dbed0  .word       0x001DBED0                   # mfhi        $s7 # 001D06C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbedc:
    // 0x1dbedc: 0x1dbed0  .word       0x001DBED0                   # mfhi        $s7 # 001D06C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbee0:
    // 0x1dbee0: 0x1dbed8  .word       0x001DBED8                   # mult        $s7, $zero, $sp # 000006C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbee4:
    // 0x1dbee4: 0x1dbed8  .word       0x001DBED8                   # mult        $s7, $zero, $sp # 000006C0 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbee8:
    // 0x1dbee8: 0x1dbee0  .word       0x001DBEE0                   # add         $s7, $zero, $sp # 000006C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbeec:
    // 0x1dbeec: 0x1dbee0  .word       0x001DBEE0                   # add         $s7, $zero, $sp # 000006C0 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbef0:
    // 0x1dbef0: 0x1dbee8  .word       0x001DBEE8                   # mfsa        $s7 # 001D06C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbef4:
    // 0x1dbef4: 0x1dbee8  .word       0x001DBEE8                   # mfsa        $s7 # 001D06C0 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbef8:
    // 0x1dbef8: 0x1dbef0  tge         $zero, $sp, 763
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbefc:
    // 0x1dbefc: 0x1dbef0  tge         $zero, $sp, 763
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbf00:
    // 0x1dbf00: 0x1dbef8  dsll        $s7, $sp, 27
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 27);
label_1dbf04:
    // 0x1dbf04: 0x1dbef8  dsll        $s7, $sp, 27
    mgs3_set_u64(ctx, 23, mgs3_get_u64(ctx, 29) << 27);
label_1dbf08:
    // 0x1dbf08: 0x1dbf00  sll         $s7, $sp, 28
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 28));
label_1dbf0c:
    // 0x1dbf0c: 0x1dbf00  sll         $s7, $sp, 28
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 29), 28));
label_1dbf10:
    // 0x1dbf10: 0x1dbf08  .word       0x001DBF08                   # jr          $zero # 001DBF00 <InstrIdType: CPU_SPECIAL>
label_1dbf14:
    if (ctx->pc == 0x1DBF14u) {
        // 0x1dbf14: 0x1dbf08  .word       0x001DBF08                   # jr          $zero # 001DBF00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        goto label_1dbf18;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 0);
        // 0x1dbf14: 0x1dbf08  .word       0x001DBF08                   # jr          $zero # 001DBF00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
            return;
        }
    }
label_1dbf18:
    // 0x1dbf18: 0x1dbf10  .word       0x001DBF10                   # mfhi        $s7 # 001D0700 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbf1c:
    // 0x1dbf1c: 0x1dbf10  .word       0x001DBF10                   # mfhi        $s7 # 001D0700 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 23, ctx->hi);
label_1dbf20:
    // 0x1dbf20: 0x1dbf18  .word       0x001DBF18                   # mult        $s7, $zero, $sp # 00000700 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbf24:
    // 0x1dbf24: 0x1dbf18  .word       0x001DBF18                   # mult        $s7, $zero, $sp # 00000700 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 0) * (s64)mgs3_get_s32(ctx, 29); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 23, (s32)result); }
label_1dbf28:
    // 0x1dbf28: 0x1dbf20  .word       0x001DBF20                   # add         $s7, $zero, $sp # 00000700 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbf2c:
    // 0x1dbf2c: 0x1dbf20  .word       0x001DBF20                   # add         $s7, $zero, $sp # 00000700 <InstrIdType: CPU_SPECIAL>
    {     s32 rs_val = mgs3_get_s32(ctx, 0);     s32 rt_val = mgs3_get_s32(ctx, 29);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 23, (s32)result);     } }
label_1dbf30:
    // 0x1dbf30: 0x1dbf28  .word       0x001DBF28                   # mfsa        $s7 # 001D0700 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbf34:
    // 0x1dbf34: 0x1dbf28  .word       0x001DBF28                   # mfsa        $s7 # 001D0700 <InstrIdType: R5900_SPECIAL>
    mgs3_set_u32(ctx, 23, ctx->sa);
label_1dbf38:
    // 0x1dbf38: 0x1dbf30  tge         $zero, $sp, 764
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbf3c:
    // 0x1dbf3c: 0x1dbf30  tge         $zero, $sp, 764
    if (mgs3_get_s64(ctx, 0) >= mgs3_get_s64(ctx, 29)) { /* runtime call */ }
label_1dbf40:
    // 0x1dbf40: 0x20000  sll         $zero, $v0, 0
    
label_1dbf44:
    // 0x1dbf44: 0x0  nop
    // NOP
label_1dbf48:
    // 0x1dbf48: 0x0  nop
    // NOP
label_1dbf4c:
    // 0x1dbf4c: 0x0  nop
    // NOP
label_1dbf50:
    // 0x1dbf50: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
label_1dbf54:
    // 0x1dbf54: 0x0  nop
    // NOP
label_1dbf58:
    // 0x1dbf58: 0x0  nop
    // NOP
label_1dbf5c:
    // 0x1dbf5c: 0x0  nop
    // NOP
label_1dbf60:
    // 0x1dbf60: 0x0  nop
    // NOP
label_1dbf64:
    // 0x1dbf64: 0x0  nop
    // NOP
label_1dbf68:
    // 0x1dbf68: 0x0  nop
    // NOP
label_1dbf6c:
    // 0x1dbf6c: 0x0  nop
    // NOP
label_1dbf70:
    // 0x1dbf70: 0x0  nop
    // NOP
label_1dbf74:
    // 0x1dbf74: 0x0  nop
    // NOP
label_1dbf78:
    // 0x1dbf78: 0x0  nop
    // NOP
label_1dbf7c:
    // 0x1dbf7c: 0x0  nop
    // NOP
label_1dbf80:
    // 0x1dbf80: 0x0  nop
    // NOP
label_1dbf84:
    // 0x1dbf84: 0x0  nop
    // NOP
label_1dbf88:
    // 0x1dbf88: 0x0  nop
    // NOP
label_1dbf8c:
    // 0x1dbf8c: 0x0  nop
    // NOP
label_1dbf90:
    // 0x1dbf90: 0x0  nop
    // NOP
label_1dbf94:
    // 0x1dbf94: 0x0  nop
    // NOP
label_1dbf98:
    // 0x1dbf98: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    return; /* trap */
label_1dbf9c:
    // 0x1dbf9c: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    return; /* trap */
label_1dbfa0:
    // 0x1dbfa0: 0x6b62696c  ldl         $v0, 0x696C($k1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 27), 26988); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 2, (mgs3_get_u64(ctx, 2) & keepMask) | (mem << shift)); }
label_1dbfa4:
    // 0x1dbfa4: 0x6c6e7265  ldr         $t6, 0x7265($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 29285); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 14, (mgs3_get_u64(ctx, 14) & keepMask) | (mem >> shift)); }
}

// @addr 0x001dbfa8
/* Lifted from PS2Recomp (sub_001DBFA8_0x1dbfa8.cpp, range 0x1dbfa8 - 0x1dc090) */
void sub_001DBFA8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1dbfa8: 0x30303033  andi        $s0, $at, 0x3033
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 1) & (u64)(u16)12339);
    // 0x1dbfac: 0x0  nop
    // NOP
    // 0x1dbfb0: 0x262b98  .word       0x00262B98                   # mult        $a1, $at, $a2 # 00000380 <InstrIdType: R5900_SPECIAL>
    { s64 result = (s64)mgs3_get_s32(ctx, 1) * (s64)mgs3_get_s32(ctx, 6); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 5, (s32)result); }
    // 0x1dbfb4: 0x0  nop
    // NOP
    // 0x1dbfb8: 0x0  nop
    // NOP
    // 0x1dbfbc: 0x0  nop
    // NOP
    // 0x1dbfc0: 0x0  nop
    // NOP
    // 0x1dbfc4: 0x0  nop
    // NOP
    // 0x1dbfc8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfcc: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfd0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfd4: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfd8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfdc: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfe0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfe4: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfe8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbfec: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbff0: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbff4: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbff8: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dbffc: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc000: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc004: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc008: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc00c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc010: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc014: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc018: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc01c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc020: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc024: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc028: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc02c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc030: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc034: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc038: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc03c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc040: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc044: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc048: 0x0  nop
    // NOP
    // 0x1dc04c: 0x0  nop
    // NOP
    // 0x1dc050: 0x0  nop
    // NOP
    // 0x1dc054: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc058: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc05c: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc060: 0x2088b8  .word       0x002088B8                   # dsll        $s1, $zero, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 0) << 2);
    // 0x1dc064: 0xffffffff  sd          $ra, -0x1($ra)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 31), 4294967295), mgs3_get_u64(ctx, 31));
    // 0x1dc068: 0x208ad0  .word       0x00208AD0                   # mfhi        $s1 # 002002C0 <InstrIdType: CPU_SPECIAL>
    mgs3_set_u64(ctx, 17, ctx->hi);
    // 0x1dc06c: 0x0  nop
    // NOP
    // 0x1dc070: 0x0  nop
    // NOP
    // 0x1dc074: 0x0  nop
    // NOP
    // 0x1dc078: 0x83  sra         $zero, $zero, 2
    mgs3_set_s32(ctx, 0, SRA32(mgs3_get_s32(ctx, 0), 2));
    // 0x1dc07c: 0x1999f8  dsll        $s3, $t9, 7
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 25) << 7);
    // 0x1dc080: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
    // 0x1dc084: 0x1999c0  sll         $s3, $t9, 7
    mgs3_set_s32(ctx, 19, (s32)SLL32(mgs3_get_u32(ctx, 25), 7));
    // 0x1dc088: 0x0  nop
    // NOP
    // 0x1dc08c: 0x0  nop
    // NOP
}

// @addr 0x001dc850
/* Lifted from PS2Recomp (sub_001DC850_0x1dc850.cpp, range 0x1dc850 - 0x1dc858) */
void sub_001DC850(mgs3_r5900_ctx_t *ctx)
{
    // 0x1dc850: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    { s32 divisor = mgs3_get_s32(ctx, 0);    s32 dividend = mgs3_get_s32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (u64)(s64)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (u64)(s64)(dividend / divisor);            ctx->hi = (u64)(s64)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (u64)(s64)dividend;    } }
    // 0x1dc854: 0x199d78  dsll        $s3, $t9, 21
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 25) << 21);
}
