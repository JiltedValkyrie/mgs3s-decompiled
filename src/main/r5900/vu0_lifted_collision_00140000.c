/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_collision_00140000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00140618
/* Lifted from PS2Recomp (sub_00140618_0x140618.cpp, range 0x140618 - 0x140660) */
void sub_00140618(mgs3_r5900_ctx_t *ctx)
{
    // 0x140618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x14061c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x140620: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x140624: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x140628: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14062c: 0xc04f970  jal         func_13E5C0
    mgs3_set_u32(ctx, 31, 0x140634u);
    // 0x140630: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x13E5C0u);
label_140634:
    // 0x140634: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x140638: 0xc04fcb4  jal         func_13F2D0
    mgs3_set_u32(ctx, 31, 0x140640u);
    // 0x14063c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x13F2D0u);
label_140640:
    // 0x140640: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x140644: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x140648: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14064c: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x140650: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x140654: 0x804ffba  j           func_13FEE8
    // 0x140658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    mgs3_call_addr(ctx, 0x13FEE8u);
    // 0x14065c: 0x0  nop
    // NOP
}

// @addr 0x00140bc0
/* Lifted from PS2Recomp (sub_00140BC0_0x140bc0.cpp, range 0x140bc0 - 0x140e28) */
void sub_00140BC0(mgs3_r5900_ctx_t *ctx)
{
    // 0x140bc0: 0x8c8c0010  lw          $t4, 0x10($a0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x140bc4: 0x8c8d0004  lw          $t5, 0x4($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x140bc8: 0x8c8f0014  lw          $t7, 0x14($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
    // 0x140bcc: 0x18d7021  addu        $t6, $t4, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
    // 0x140bd0: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x140bd4: 0x15e00060  bnez        $t7, . + 4 + (0x60 << 2)
    {
        const int branch_taken_0x140bd4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x140bd8: 0x1a67021  addu        $t6, $t5, $a2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 6)));
        if (branch_taken_0x140bd4) {
            goto label_140d58;
        }
    }
    // 0x140bdc: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x140be0: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x140be4: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x140be4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x140be8: 0x3c0d1000  lui         $t5, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
        if (branch_taken_0x140be4) {
            goto label_140cd4;
        }
    }
    // 0x140bec: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x140bf0: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x140bf4: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x140bf8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x140bfc: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x140c00: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x140c04: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_140c08:
    // 0x140c08: 0x0  nop
    // NOP
    // 0x140c0c: 0x0  nop
    // NOP
    // 0x140c10: 0x0  nop
    // NOP
    // 0x140c14: 0x0  nop
    // NOP
    // 0x140c18: 0x0  nop
    // NOP
    // 0x140c1c: 0x0  nop
    // NOP
    // 0x140c20: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x140c20 = (false);
        if (branch_taken_0x140c20) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c08;
        }
    }
    // 0x140c28: 0x0  nop
    // NOP
    // 0x140c2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x140c30: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x140c30 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x140c34: 0x248a0020  addiu       $t2, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
        if (branch_taken_0x140c30) {
            goto label_140c48;
        }
    }
    // 0x140c38: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x140c3c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x140c40: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x140c44: 0x25ea0020  addiu       $t2, $t7, 0x20
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_140c48:
    // 0x140c48: 0x8c8b0004  lw          $t3, 0x4($a0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x140c4c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x140c50: 0x240d0100  addiu       $t5, $zero, 0x100
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x140c54: 0x35efe010  ori         $t7, $t7, 0xE010
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57360);
    // 0x140c58: 0xaded0000  sw          $t5, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x140c5c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x140c60: 0x35ced010  ori         $t6, $t6, 0xD010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53264);
    // 0x140c64: 0xadcc0000  sw          $t4, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x140c68: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x140c6c: 0x35efd080  ori         $t7, $t7, 0xD080
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53376);
    // 0x140c70: 0xadea0000  sw          $t2, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x140c74: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
    // 0x140c78: 0x358cd020  ori         $t4, $t4, 0xD020
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)53280);
    // 0x140c7c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x140c80: 0x35ced000  ori         $t6, $t6, 0xD000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53248);
    // 0x140c84: 0xad8b0000  sw          $t3, 0x0($t4)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x140c88: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x140c8c: 0xadcd0000  sw          $t5, 0x0($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_u32(ctx, 13));
    // 0x140c90: 0x8c8f0004  lw          $t7, 0x4($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x140c94: 0x248c0020  addiu       $t4, $a0, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x140c98: 0x8c8e0010  lw          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x140c9c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x140ca0: 0x8c8d0000  lw          $t5, 0x0($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x140ca4: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x140ca8: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x140cac: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x140cb0: 0xac8e0010  sw          $t6, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 14));
    // 0x140cb4: 0x1ed7823  subu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x140cb8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x140cb8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x140cbc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x140cb8) {
            goto label_140cd0;
        }
    }
    // 0x140cc0: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x140cc4: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x140cc8: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x140ccc: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_140cd0:
    // 0x140cd0: 0xac8c000c  sw          $t4, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 12));
label_140cd4:
    // 0x140cd4: 0x8c8a000c  lw          $t2, 0xC($a0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x140cd8: 0xc0582d  daddu       $t3, $a2, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x140cdc: 0x28cf0005  slti        $t7, $a2, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)5) ? 1 : 0);
    // 0x140ce0: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x140ce0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x140ce4: 0x140602d  daddu       $t4, $t2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x140ce0) {
            goto label_140d1c;
        }
    }
label_140ce8:
    // 0x140ce8: 0x78ae0000  lq          $t6, 0x0($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x140cec: 0x256bfffc  addiu       $t3, $t3, -0x4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967292));
    // 0x140cf0: 0x296d0005  slti        $t5, $t3, 0x5
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 11) < (s64)(s32)5) ? 1 : 0);
    // 0x140cf4: 0x7d8e0000  sq          $t6, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 14));
    // 0x140cf8: 0x78af0010  lq          $t7, 0x10($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x140cfc: 0x7d8f0010  sq          $t7, 0x10($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16), mgs3_get_vec(ctx, 15));
    // 0x140d00: 0x78ae0020  lq          $t6, 0x20($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x140d04: 0x7d8e0020  sq          $t6, 0x20($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32), mgs3_get_vec(ctx, 14));
    // 0x140d08: 0x78af0030  lq          $t7, 0x30($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x140d0c: 0x7d8f0030  sq          $t7, 0x30($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48), mgs3_get_vec(ctx, 15));
    // 0x140d10: 0x24a50040  addiu       $a1, $a1, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x140d14: 0x11a0fff4  beqz        $t5, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x140d14 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x140d18: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
        if (branch_taken_0x140d14) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140ce8;
        }
    }
label_140d1c:
    // 0x140d1c: 0x59600009  blezl       $t3, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x140d1c = (mgs3_get_s64(ctx, 11) <= 0);
        if (branch_taken_0x140d1c) {
            // 0x140d20: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
            goto label_140d44;
        }
    }
label_140d24:
    // 0x140d24: 0x78af0000  lq          $t7, 0x0($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x140d28: 0x256bffff  addiu       $t3, $t3, -0x1
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967295));
    // 0x140d2c: 0x7d8f0000  sq          $t7, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 15));
    // 0x140d30: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x140d34: 0x0  nop
    // NOP
    // 0x140d38: 0x1d60fffa  bgtz        $t3, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x140d38 = (mgs3_get_s64(ctx, 11) > 0);
        // 0x140d3c: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
        if (branch_taken_0x140d38) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140d24;
        }
    }
    // 0x140d40: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
label_140d44:
    // 0x140d44: 0x67900  sll         $t7, $a2, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 6), 4));
    // 0x140d48: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x140d4c: 0x1c67021  addu        $t6, $t6, $a2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 6)));
    // 0x140d50: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x140d54: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
label_140d58:
    // 0x140d58: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_140d60:
    // 0x140d60: 0x3c0b7000  lui         $t3, 0x7000
    mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
    // 0x140d64: 0x78ae02f0  lq          $t6, 0x2F0($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 752)));
    // 0x140d68: 0x796f0040  lq          $t7, 0x40($t3)
    mgs3_set_vec(ctx, 15, /* runtime call */
    // 0x140d6c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x140d70: 0x7c8e0060  sq          $t6, 0x60($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 96), mgs3_get_vec(ctx, 14));
    // 0x140d74: 0x3c0c0100  lui         $t4, 0x100
    mgs3_set_s32(ctx, 12, (s32)((u32)256 << 16));
    // 0x140d78: 0x7c8f00a0  sq          $t7, 0xA0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 160), mgs3_get_vec(ctx, 15));
    // 0x140d7c: 0x35ad000c  ori         $t5, $t5, 0xC
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)12);
    // 0x140d80: 0x358c0101  ori         $t4, $t4, 0x101
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)257);
    // 0x140d84: 0xac8d0010  sw          $t5, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 13));
    // 0x140d88: 0x796e0050  lq          $t6, 0x50($t3)
    mgs3_set_vec(ctx, 14, /* runtime call */
    // 0x140d8c: 0x2402000e  addiu       $v0, $zero, 0xE
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14));
    // 0x140d90: 0x78af0300  lq          $t7, 0x300($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 768)));
    // 0x140d94: 0x7c8e00b0  sq          $t6, 0xB0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 176), mgs3_get_vec(ctx, 14));
    // 0x140d98: 0x7c8f0070  sq          $t7, 0x70($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 112), mgs3_get_vec(ctx, 15));
    // 0x140d9c: 0x3c0e6c0c  lui         $t6, 0x6C0C
    mgs3_set_s32(ctx, 14, (s32)((u32)27660 << 16));
    // 0x140da0: 0xac8c0018  sw          $t4, 0x18($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24), mgs3_get_u32(ctx, 12));
    // 0x140da4: 0x796f0060  lq          $t7, 0x60($t3)
    mgs3_set_vec(ctx, 15, /* runtime call */
    // 0x140da8: 0xac8e001c  sw          $t6, 0x1C($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28), mgs3_get_u32(ctx, 14));
    // 0x140dac: 0x7c8f00c0  sq          $t7, 0xC0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192), mgs3_get_vec(ctx, 15));
    // 0x140db0: 0xc4a20320  lwc1        $f2, 0x320($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 800)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x140db4: 0x796f0070  lq          $t7, 0x70($t3)
    mgs3_set_vec(ctx, 15, /* runtime call */
    // 0x140db8: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x140dbc: 0x7c8f00d0  sq          $t7, 0xD0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 208), mgs3_get_vec(ctx, 15));
    // 0x140dc0: 0xc4a30324  lwc1        $f3, 0x324($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 804)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x140dc4: 0x3c0f001a  lui         $t7, 0x1A
    mgs3_set_s32(ctx, 15, (s32)((u32)26 << 16));
    // 0x140dc8: 0xc4a00338  lwc1        $f0, 0x338($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 824)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x140dcc: 0x79eee0c0  lq          $t6, -0x1F40($t7)
    mgs3_set_vec(ctx, 14, FAST_READ128(0x19E0C0u));
    // 0x140dd0: 0x468018e0  cvt.s.w     $f3, $f3
    { s32 tmp; memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x140dd4: 0xe4800090  swc1        $f0, 0x90($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 144), bits); }
    // 0x140dd8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x140ddc: 0x7c8e0000  sq          $t6, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_vec(ctx, 14));
    // 0x140de0: 0x25ef6060  addiu       $t7, $t7, 0x6060
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24672));
    // 0x140de4: 0xc4a00338  lwc1        $f0, 0x338($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 824)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x140de8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206060u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x140dec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x140df0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x140df4: 0x0  nop
    // NOP
    // 0x140df8: 0x0  nop
    // NOP
    // 0x140dfc: 0x46030003  div.s       $f0, $f0, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x140e00: 0xe4800094  swc1        $f0, 0x94($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 148), bits); }
    // 0x140e04: 0xc4a10368  lwc1        $f1, 0x368($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 872)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x140e08: 0xe4810040  swc1        $f1, 0x40($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 64), bits); }
    // 0x140e0c: 0xc4a0036c  lwc1        $f0, 0x36C($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 876)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x140e10: 0xe4800044  swc1        $f0, 0x44($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 68), bits); }
    // 0x140e14: 0xc4a10370  lwc1        $f1, 0x370($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 880)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x140e18: 0xe4810048  swc1        $f1, 0x48($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 72), bits); }
    // 0x140e1c: 0xc4a00374  lwc1        $f0, 0x374($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 884)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x140e20: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x140e24: 0xe480004c  swc1        $f0, 0x4C($a0) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 76), bits); }
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00140e28
/* Lifted from PS2Recomp (sub_00140E28_0x140e28.cpp, range 0x140e28 - 0x141168) */
void sub_00140E28(mgs3_r5900_ctx_t *ctx)
{
    // 0x140e28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x140e2c: 0x3c197000  lui         $t9, 0x7000
    mgs3_set_s32(ctx, 25, (s32)((u32)28672 << 16));
    // 0x140e30: 0xffb40038  sd          $s4, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 20));
    // 0x140e34: 0x3c187000  lui         $t8, 0x7000
    mgs3_set_s32(ctx, 24, (s32)((u32)28672 << 16));
    // 0x140e38: 0x7fb10010  sq          $s1, 0x10($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_vec(ctx, 17));
    // 0x140e3c: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
    // 0x140e40: 0x7fb20020  sq          $s2, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 18));
    // 0x140e44: 0x80a02d  daddu       $s4, $a0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x140e48: 0xffb50040  sd          $s5, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 21));
    // 0x140e4c: 0x3c0e0100  lui         $t6, 0x100
    mgs3_set_s32(ctx, 14, (s32)((u32)256 << 16));
    // 0x140e50: 0x7fb00000  sq          $s0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 16));
    // 0x140e54: 0x3c0f6c04  lui         $t7, 0x6C04
    mgs3_set_s32(ctx, 15, (s32)((u32)27652 << 16));
    // 0x140e58: 0xffb30030  sd          $s3, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 19));
    // 0x140e5c: 0x3c0d6c04  lui         $t5, 0x6C04
    mgs3_set_s32(ctx, 13, (s32)((u32)27652 << 16));
    // 0x140e60: 0xffbf0048  sd          $ra, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 31));
    // 0x140e64: 0x3c096c04  lui         $t1, 0x6C04
    mgs3_set_s32(ctx, 9, (s32)((u32)27652 << 16));
    // 0x140e68: 0x3c0b1000  lui         $t3, 0x1000
    mgs3_set_s32(ctx, 11, (s32)((u32)4096 << 16));
    // 0x140e6c: 0x3c0a6c08  lui         $t2, 0x6C08
    mgs3_set_s32(ctx, 10, (s32)((u32)27656 << 16));
    // 0x140e70: 0x7b280060  lq          $t0, 0x60($t9)
    mgs3_set_vec(ctx, 8, /* runtime call */
    // 0x140e74: 0x37180350  ori         $t8, $t8, 0x350
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)848);
    // 0x140e78: 0x7b260040  lq          $a2, 0x40($t9)
    mgs3_set_vec(ctx, 6, /* runtime call */
    // 0x140e7c: 0x35ce0101  ori         $t6, $t6, 0x101
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)257);
    // 0x140e80: 0x7b250050  lq          $a1, 0x50($t9)
    mgs3_set_vec(ctx, 5, /* runtime call */
    // 0x140e84: 0x358c0004  ori         $t4, $t4, 0x4
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)4);
    // 0x140e88: 0x7b220070  lq          $v0, 0x70($t9)
    mgs3_set_vec(ctx, 2, /* runtime call */
    // 0x140e8c: 0x3c111000  lui         $s1, 0x1000
    mgs3_set_s32(ctx, 17, (s32)((u32)4096 << 16));
    // 0x140e90: 0x7b300080  lq          $s0, 0x80($t9)
    mgs3_set_vec(ctx, 16, /* runtime call */
    // 0x140e94: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x140e98: 0x7b230090  lq          $v1, 0x90($t9)
    mgs3_set_vec(ctx, 3, /* runtime call */
    // 0x140e9c: 0x35ad0010  ori         $t5, $t5, 0x10
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)16);
    // 0x140ea0: 0x7b2400a0  lq          $a0, 0xA0($t9)
    mgs3_set_vec(ctx, 4, /* runtime call */
    // 0x140ea4: 0x35290040  ori         $t1, $t1, 0x40
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) | (u64)(u16)64);
    // 0x140ea8: 0x7b2700b0  lq          $a3, 0xB0($t9)
    mgs3_set_vec(ctx, 7, /* runtime call */
    // 0x140eac: 0x356b0008  ori         $t3, $t3, 0x8
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)8);
    // 0x140eb0: 0x354a0018  ori         $t2, $t2, 0x18
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)24);
    // 0x140eb4: 0x8e930054  lw          $s3, 0x54($s4)
    mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 84)));
    // 0x140eb8: 0xaf0f001c  sw          $t7, 0x1C($t8)
    /* runtime call */ // MMIO: 0x7000036c
    // 0x140ebc: 0x3c127000  lui         $s2, 0x7000
    mgs3_set_s32(ctx, 18, (s32)((u32)28672 << 16));
    // 0x140ec0: 0x7f080040  sq          $t0, 0x40($t8)
    /* runtime call */
    // 0x140ec4: 0x24150078  addiu       $s5, $zero, 0x78
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 120));
    // 0x140ec8: 0xaf11000c  sw          $s1, 0xC($t8)
    /* runtime call */ // MMIO: 0x7000035c
    // 0x140ecc: 0x365201d0  ori         $s2, $s2, 0x1D0
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) | (u64)(u16)464);
    // 0x140ed0: 0x7f060020  sq          $a2, 0x20($t8)
    /* runtime call */
    // 0x140ed4: 0x260782d  daddu       $t7, $s3, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x140ed8: 0x7f050030  sq          $a1, 0x30($t8)
    /* runtime call */
    // 0x140edc: 0x26680040  addiu       $t0, $s3, 0x40
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 64));
    // 0x140ee0: 0x7f020050  sq          $v0, 0x50($t8)
    /* runtime call */
    // 0x140ee4: 0xaf0d006c  sw          $t5, 0x6C($t8)
    /* runtime call */ // MMIO: 0x700003bc
    // 0x140ee8: 0x7f100070  sq          $s0, 0x70($t8)
    /* runtime call */
    // 0x140eec: 0x7f030080  sq          $v1, 0x80($t8)
    /* runtime call */
    // 0x140ef0: 0x7f040090  sq          $a0, 0x90($t8)
    /* runtime call */
    // 0x140ef4: 0x7f0700a0  sq          $a3, 0xA0($t8)
    /* runtime call */
    // 0x140ef8: 0xaf0c00b0  sw          $t4, 0xB0($t8)
    /* runtime call */ // MMIO: 0x70000400
    // 0x140efc: 0xaf0900bc  sw          $t1, 0xBC($t8)
    /* runtime call */ // MMIO: 0x7000040c
    // 0x140f00: 0xaf0b0100  sw          $t3, 0x100($t8)
    /* runtime call */ // MMIO: 0x70000450
    // 0x140f04: 0xaf0e0108  sw          $t6, 0x108($t8)
    /* runtime call */ // MMIO: 0x70000458
    // 0x140f08: 0xaf0a010c  sw          $t2, 0x10C($t8)
    /* runtime call */ // MMIO: 0x7000045c
    // 0x140f0c: 0xaf110000  sw          $s1, 0x0($t8)
    /* runtime call */ // MMIO: 0x70000350
    // 0x140f10: 0xaf000008  sw          $zero, 0x8($t8)
    /* runtime call */ // MMIO: 0x70000358
    // 0x140f14: 0xaf0c0010  sw          $t4, 0x10($t8)
    /* runtime call */ // MMIO: 0x70000360
    // 0x140f18: 0xaf0e0018  sw          $t6, 0x18($t8)
    /* runtime call */ // MMIO: 0x70000368
    // 0x140f1c: 0xaf0c0060  sw          $t4, 0x60($t8)
    /* runtime call */ // MMIO: 0x700003b0
    // 0x140f20: 0xaf0e0068  sw          $t6, 0x68($t8)
    /* runtime call */ // MMIO: 0x700003b8
    // 0x140f24: 0xaf0e00b8  sw          $t6, 0xB8($t8)
    /* runtime call */ // MMIO: 0x70000408
label_140f28:
    // 0x140f28: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x140f2c: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x140f30: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x140f34: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x140f38: 0xb2490007  sdl         $t1, 0x7($s2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 18), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f3c: 0xb6490000  sdr         $t1, 0x0($s2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 18), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f40: 0xb24a000f  sdl         $t2, 0xF($s2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 18), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f44: 0xb64a0008  sdr         $t2, 0x8($s2)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 18), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f48: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x140f4c: 0x15e8fff6  bne         $t7, $t0, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x140f4c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 8));
        // 0x140f50: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 16));
        if (branch_taken_0x140f4c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140f28;
        }
    }
    // 0x140f54: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x140f58: 0x266d0080  addiu       $t5, $s3, 0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 128));
    // 0x140f5c: 0x35ce0210  ori         $t6, $t6, 0x210
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)528);
    // 0x140f60: 0x266f0040  addiu       $t7, $s3, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 64));
label_140f64:
    // 0x140f64: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x140f68: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x140f6c: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x140f70: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x140f74: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f78: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f7c: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f80: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x140f84: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x140f88: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x140f88 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x140f8c: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x140f88) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140f64;
        }
    }
    // 0x140f90: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x140f94: 0x7b290110  lq          $t1, 0x110($t9)
    mgs3_set_vec(ctx, 9, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 272)));
    // 0x140f98: 0x7b280120  lq          $t0, 0x120($t9)
    mgs3_set_vec(ctx, 8, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 288)));
    // 0x140f9c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x140fa0: 0x7b270130  lq          $a3, 0x130($t9)
    mgs3_set_vec(ctx, 7, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 304)));
    // 0x140fa4: 0x3c0c0100  lui         $t4, 0x100
    mgs3_set_s32(ctx, 12, (s32)((u32)256 << 16));
    // 0x140fa8: 0x7b2a0140  lq          $t2, 0x140($t9)
    mgs3_set_vec(ctx, 10, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 320)));
    // 0x140fac: 0x3c0b6c04  lui         $t3, 0x6C04
    mgs3_set_s32(ctx, 11, (s32)((u32)27652 << 16));
    // 0x140fb0: 0x8dee7154  lw          $t6, 0x7154($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7154u));
    // 0x140fb4: 0x35ad0004  ori         $t5, $t5, 0x4
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)4);
    // 0x140fb8: 0x358c0101  ori         $t4, $t4, 0x101
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)257);
    // 0x140fbc: 0x7f0901a0  sq          $t1, 0x1A0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 416), mgs3_get_vec(ctx, 9));
    // 0x140fc0: 0x356b0020  ori         $t3, $t3, 0x20
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)32);
    // 0x140fc4: 0xaf0d0190  sw          $t5, 0x190($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 400), mgs3_get_u32(ctx, 13));
    // 0x140fc8: 0xaf0c0198  sw          $t4, 0x198($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 408), mgs3_get_u32(ctx, 12));
    // 0x140fcc: 0x31ce0001  andi        $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
    // 0x140fd0: 0xaf0b019c  sw          $t3, 0x19C($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 412), mgs3_get_u32(ctx, 11));
    // 0x140fd4: 0x7f0801b0  sq          $t0, 0x1B0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 432), mgs3_get_vec(ctx, 8));
    // 0x140fd8: 0x7f0701c0  sq          $a3, 0x1C0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 448), mgs3_get_vec(ctx, 7));
    // 0x140fdc: 0x11c0001d  beqz        $t6, . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x140fdc = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x140fe0: 0x7f0a01d0  sq          $t2, 0x1D0($t8) (Delay Slot)
        mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 464), mgs3_get_vec(ctx, 10));
        if (branch_taken_0x140fdc) {
            goto label_141054;
        }
    }
    // 0x140fe4: 0x8e8f0064  lw          $t7, 0x64($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
    // 0x140fe8: 0x31ef0010  andi        $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)16);
    // 0x140fec: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x140fec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x140ff0: 0x3c0e001d  lui         $t6, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
        if (branch_taken_0x140fec) {
            goto label_141054;
        }
    }
    // 0x140ff4: 0xc72200e0  lwc1        $f2, 0xE0($t9)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 224)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x140ff8: 0x79cd7840  lq          $t5, 0x7840($t6)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 30784)));
    // 0x140ffc: 0x25cf7840  addiu       $t7, $t6, 0x7840
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 30784));
    // 0x141000: 0x79ec0010  lq          $t4, 0x10($t7)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x141004: 0x24150028  addiu       $s5, $zero, 0x28
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x141008: 0x79ee0020  lq          $t6, 0x20($t7)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x14100c: 0xc72000e4  lwc1        $f0, 0xE4($t9)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 228)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x141010: 0x7f2d01d0  sq          $t5, 0x1D0($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 464), mgs3_get_vec(ctx, 13));
    // 0x141014: 0x7f2c01e0  sq          $t4, 0x1E0($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 480), mgs3_get_vec(ctx, 12));
    // 0x141018: 0x7f2e01f0  sq          $t6, 0x1F0($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 496), mgs3_get_vec(ctx, 14));
    // 0x14101c: 0xc72100e8  lwc1        $f1, 0xE8($t9)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 232)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x141020: 0x79ea0070  lq          $t2, 0x70($t7)
    mgs3_set_vec(ctx, 10, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 112)));
    // 0x141024: 0x79ee0030  lq          $t6, 0x30($t7)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x141028: 0x79ed0040  lq          $t5, 0x40($t7)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 64)));
    // 0x14102c: 0x79ec0050  lq          $t4, 0x50($t7)
    mgs3_set_vec(ctx, 12, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 80)));
    // 0x141030: 0x79eb0060  lq          $t3, 0x60($t7)
    mgs3_set_vec(ctx, 11, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 96)));
    // 0x141034: 0x7f2e0200  sq          $t6, 0x200($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 512), mgs3_get_vec(ctx, 14));
    // 0x141038: 0x7f2d0210  sq          $t5, 0x210($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 528), mgs3_get_vec(ctx, 13));
    // 0x14103c: 0x7f2c0220  sq          $t4, 0x220($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 544), mgs3_get_vec(ctx, 12));
    // 0x141040: 0x7f2b0230  sq          $t3, 0x230($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 560), mgs3_get_vec(ctx, 11));
    // 0x141044: 0x7f2a0240  sq          $t2, 0x240($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 576), mgs3_get_vec(ctx, 10));
    // 0x141048: 0xe72201d0  swc1        $f2, 0x1D0($t9)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 464), bits); }
    // 0x14104c: 0xe72001e0  swc1        $f0, 0x1E0($t9)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 480), bits); }
    // 0x141050: 0xe72101f0  swc1        $f1, 0x1F0($t9)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 496), bits); }
label_141054:
    // 0x141054: 0xc6800094  lwc1        $f0, 0x94($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 148)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x141058: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14105c: 0xdde86068  ld          $t0, 0x6068($t7)
    mgs3_set_u64(ctx, 8, FAST_READ64(0x206068u));
    // 0x141060: 0x36ae0004  ori         $t6, $s5, 0x4
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 21) | (u64)(u16)4);
    // 0x141064: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x141068: 0x36ad0005  ori         $t5, $s5, 0x5
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 21) | (u64)(u16)5);
    // 0x14106c: 0xe703c  dsll32      $t6, $t6, 0
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 0));
    // 0x141070: 0x7b3101d0  lq          $s1, 0x1D0($t9)
    mgs3_set_vec(ctx, 17, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 464)));
    // 0x141074: 0x340fc001  ori         $t7, $zero, 0xC001
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)49153);
    // 0x141078: 0x7b3201e0  lq          $s2, 0x1E0($t9)
    mgs3_set_vec(ctx, 18, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 480)));
    // 0x14107c: 0xd683c  dsll32      $t5, $t5, 0
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) << (32 + 0));
    // 0x141080: 0x7b3001f0  lq          $s0, 0x1F0($t9)
    mgs3_set_vec(ctx, 16, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 496)));
    // 0x141084: 0xe703e  dsrl32      $t6, $t6, 0
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) >> (32 + 0));
    // 0x141088: 0xe720024c  swc1        $f0, 0x24C($t9)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 588), bits); }
    // 0x14108c: 0xf7bbc  dsll32      $t7, $t7, 14
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << (32 + 14));
    // 0x141090: 0x7b220200  lq          $v0, 0x200($t9)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 512)));
    // 0x141094: 0xe73fc  dsll32      $t6, $t6, 15
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 15));
    // 0x141098: 0x7b290240  lq          $t1, 0x240($t9)
    mgs3_set_vec(ctx, 9, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 576)));
    // 0x14109c: 0xd683e  dsrl32      $t5, $t5, 0
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) >> (32 + 0));
    // 0x1410a0: 0x7b230210  lq          $v1, 0x210($t9)
    mgs3_set_vec(ctx, 3, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 528)));
    // 0x1410a4: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x1410a8: 0x7b270230  lq          $a3, 0x230($t9)
    mgs3_set_vec(ctx, 7, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 560)));
    // 0x1410ac: 0x1cf7825  or          $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) | mgs3_get_u64(ctx, 15));
    // 0x1410b0: 0xaf0000f0  sw          $zero, 0xF0($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 240), mgs3_get_u32(ctx, 0));
    // 0x1410b4: 0xd6bfc  dsll32      $t5, $t5, 15
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) << (32 + 15));
    // 0x1410b8: 0xff0f00c0  sd          $t7, 0xC0($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 192), mgs3_get_u64(ctx, 15));
    // 0x1410bc: 0x1a86825  or          $t5, $t5, $t0
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | mgs3_get_u64(ctx, 8));
    // 0x1410c0: 0xdfb40038  ld          $s4, 0x38($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x1410c4: 0x1c87025  or          $t6, $t6, $t0
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | mgs3_get_u64(ctx, 8));
    // 0x1410c8: 0xff0d00e0  sd          $t5, 0xE0($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 224), mgs3_get_u64(ctx, 13));
    // 0x1410cc: 0x7b280220  lq          $t0, 0x220($t9)
    mgs3_set_vec(ctx, 8, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 544)));
    // 0x1410d0: 0x3c130004  lui         $s3, 0x4
    mgs3_set_s32(ctx, 19, (s32)((u32)4 << 16));
    // 0x1410d4: 0x36731ff2  ori         $s3, $s3, 0x1FF2
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 19) | (u64)(u16)8178);
    // 0x1410d8: 0xff0e00d0  sd          $t6, 0xD0($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 208), mgs3_get_u64(ctx, 14));
    // 0x1410dc: 0xff1300e8  sd          $s3, 0xE8($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 232), mgs3_get_u64(ctx, 19));
    // 0x1410e0: 0x3c0c0004  lui         $t4, 0x4
    mgs3_set_s32(ctx, 12, (s32)((u32)4 << 16));
    // 0x1410e4: 0x7f110110  sq          $s1, 0x110($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 272), mgs3_get_vec(ctx, 17));
    // 0x1410e8: 0x3c0b0004  lui         $t3, 0x4
    mgs3_set_s32(ctx, 11, (s32)((u32)4 << 16));
    // 0x1410ec: 0x7f120120  sq          $s2, 0x120($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 288), mgs3_get_vec(ctx, 18));
    // 0x1410f0: 0x3c0a0004  lui         $t2, 0x4
    mgs3_set_s32(ctx, 10, (s32)((u32)4 << 16));
    // 0x1410f4: 0x7f100130  sq          $s0, 0x130($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 304), mgs3_get_vec(ctx, 16));
    // 0x1410f8: 0x358c1ff2  ori         $t4, $t4, 0x1FF2
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)8178);
    // 0x1410fc: 0xff1300d8  sd          $s3, 0xD8($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 216), mgs3_get_u64(ctx, 19));
    // 0x141100: 0x356b1f2f  ori         $t3, $t3, 0x1F2F
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)7983);
    // 0x141104: 0x354a12ff  ori         $t2, $t2, 0x12FF
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)4863);
    // 0x141108: 0x7f090180  sq          $t1, 0x180($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 384), mgs3_get_vec(ctx, 9));
    // 0x14110c: 0x240f0412  addiu       $t7, $zero, 0x412
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1042));
    // 0x141110: 0xaf0c00f4  sw          $t4, 0xF4($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 244), mgs3_get_u32(ctx, 12));
    // 0x141114: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141118: 0xff0f00c8  sd          $t7, 0xC8($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 200), mgs3_get_u64(ctx, 15));
    // 0x14111c: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x141120: 0xaf0b00f8  sw          $t3, 0xF8($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 248), mgs3_get_u32(ctx, 11));
    // 0x141124: 0xaf0a00fc  sw          $t2, 0xFC($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 252), mgs3_get_u32(ctx, 10));
    // 0x141128: 0x34840a40  ori         $a0, $a0, 0xA40
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2624);
    // 0x14112c: 0x7f020140  sq          $v0, 0x140($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 320), mgs3_get_vec(ctx, 2));
    // 0x141130: 0x34a50350  ori         $a1, $a1, 0x350
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    // 0x141134: 0x7f030150  sq          $v1, 0x150($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 336), mgs3_get_vec(ctx, 3));
    // 0x141138: 0x2406001e  addiu       $a2, $zero, 0x1E
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 30));
    // 0x14113c: 0x7f080160  sq          $t0, 0x160($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 352), mgs3_get_vec(ctx, 8));
    // 0x141140: 0x7f070170  sq          $a3, 0x170($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 368), mgs3_get_vec(ctx, 7));
    // 0x141144: 0x7bb00000  lq          $s0, 0x0($sp)
    mgs3_set_vec(ctx, 16, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x141148: 0x7bb10010  lq          $s1, 0x10($sp)
    mgs3_set_vec(ctx, 17, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x14114c: 0x7bb20020  lq          $s2, 0x20($sp)
    mgs3_set_vec(ctx, 18, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x141150: 0xdfb30030  ld          $s3, 0x30($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x141154: 0xdfb50040  ld          $s5, 0x40($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x141158: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x14115c: 0x80506fe  j           func_141BF8
    // 0x141160: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    sub_00141BF8_0x141bf8(ctx, runtime); return;
    // 0x141164: 0x0  nop
    // NOP
}

// @addr 0x001415c0
/* Lifted from PS2Recomp (sub_001415C0_0x1415c0.cpp, range 0x1415c0 - 0x141bf8) */
void sub_001415C0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1415c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x1415c4: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x1415c8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1415cc: 0x358c0764  ori         $t4, $t4, 0x764
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)1892);
    // 0x1415d0: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x1415d4: 0x240a0009  addiu       $t2, $zero, 0x9
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 9));
    // 0x1415d8: 0xffb50028  sd          $s5, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 21));
    // 0x1415dc: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1415e0: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1415e4: 0x3c137000  lui         $s3, 0x7000
    mgs3_set_s32(ctx, 19, (s32)((u32)28672 << 16));
    // 0x1415e8: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x1415ec: 0xa0a82d  daddu       $s5, $a1, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1415f0: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x1415f4: 0xffb60030  sd          $s6, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 22));
    // 0x1415f8: 0xffb70038  sd          $s7, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 23));
    // 0x1415fc: 0xffbe0040  sd          $fp, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 30));
    // 0x141600: 0xffbf0048  sd          $ra, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 31));
    // 0x141604: 0x788f0080  lq          $t7, 0x80($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 128)));
    // 0x141608: 0x8c8e0320  lw          $t6, 0x320($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 800)));
    // 0x14160c: 0x7e6f0000  sq          $t7, 0x0($s3)
    /* runtime call */
    // 0x141610: 0xe6fc2  srl         $t5, $t6, 31
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 31));
    // 0x141614: 0x8c9203a0  lw          $s2, 0x3A0($a0)
    mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 928)));
    // 0x141618: 0x788f0090  lq          $t7, 0x90($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 144)));
    // 0x14161c: 0x1cd7021  addu        $t6, $t6, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x141620: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x141624: 0x7e6f0010  sq          $t7, 0x10($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 16), mgs3_get_vec(ctx, 15));
    // 0x141628: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14162c: 0x3c0f001a  lui         $t7, 0x1A
    mgs3_set_s32(ctx, 15, (s32)((u32)26 << 16));
    // 0x141630: 0x788e00a0  lq          $t6, 0xA0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 160)));
    // 0x141634: 0x25ebe090  addiu       $t3, $t7, -0x1F70
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294959248));
    // 0x141638: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14163c: 0x7e6e0020  sq          $t6, 0x20($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 32), mgs3_get_vec(ctx, 14));
    // 0x141640: 0x788f00b0  lq          $t7, 0xB0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 176)));
    // 0x141644: 0x7e6f0030  sq          $t7, 0x30($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 48), mgs3_get_vec(ctx, 15));
    // 0x141648: 0x788e0040  lq          $t6, 0x40($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 64)));
    // 0x14164c: 0x7e6e0080  sq          $t6, 0x80($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 128), mgs3_get_vec(ctx, 14));
    // 0x141650: 0x788f0050  lq          $t7, 0x50($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 80)));
    // 0x141654: 0x7e6f0090  sq          $t7, 0x90($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 144), mgs3_get_vec(ctx, 15));
    // 0x141658: 0x788e0060  lq          $t6, 0x60($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 96)));
    // 0x14165c: 0x7e6e00a0  sq          $t6, 0xA0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 160), mgs3_get_vec(ctx, 14));
    // 0x141660: 0x788f0070  lq          $t7, 0x70($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 112)));
    // 0x141664: 0x7e6f00b0  sq          $t7, 0xB0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 176), mgs3_get_vec(ctx, 15));
    // 0x141668: 0x788e0000  lq          $t6, 0x0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x14166c: 0x7e6e00c0  sq          $t6, 0xC0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 192), mgs3_get_vec(ctx, 14));
    // 0x141670: 0x788f0010  lq          $t7, 0x10($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x141674: 0x7e6f00d0  sq          $t7, 0xD0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 208), mgs3_get_vec(ctx, 15));
    // 0x141678: 0x788e0020  lq          $t6, 0x20($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)));
    // 0x14167c: 0x7e6e00e0  sq          $t6, 0xE0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 224), mgs3_get_vec(ctx, 14));
    // 0x141680: 0x788f0030  lq          $t7, 0x30($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48)));
    // 0x141684: 0x7e6f00f0  sq          $t7, 0xF0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 240), mgs3_get_vec(ctx, 15));
    // 0x141688: 0x788e00c0  lq          $t6, 0xC0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192)));
    // 0x14168c: 0x7e6e0040  sq          $t6, 0x40($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 64), mgs3_get_vec(ctx, 14));
    // 0x141690: 0x788f00d0  lq          $t7, 0xD0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 208)));
    // 0x141694: 0x7e6f0050  sq          $t7, 0x50($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 80), mgs3_get_vec(ctx, 15));
    // 0x141698: 0x788e00e0  lq          $t6, 0xE0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 224)));
    // 0x14169c: 0x7e6e0060  sq          $t6, 0x60($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 96), mgs3_get_vec(ctx, 14));
    // 0x1416a0: 0x8c8e0324  lw          $t6, 0x324($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 804)));
    // 0x1416a4: 0x788f00f0  lq          $t7, 0xF0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 240)));
    // 0x1416a8: 0xe6fc2  srl         $t5, $t6, 31
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 31));
    // 0x1416ac: 0xae600778  sw          $zero, 0x778($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1912), mgs3_get_u32(ctx, 0));
    // 0x1416b0: 0xe6600100  swc1        $f0, 0x100($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 256), bits); }
    // 0x1416b4: 0x1cd7021  addu        $t6, $t6, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x1416b8: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x1416bc: 0x7e6f0070  sq          $t7, 0x70($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 112), mgs3_get_vec(ctx, 15));
    // 0x1416c0: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1416c4: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x1416c8: 0xae600760  sw          $zero, 0x760($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888), mgs3_get_u32(ctx, 0));
    // 0x1416cc: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1416d0: 0xae6f0758  sw          $t7, 0x758($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1880), mgs3_get_u32(ctx, 15));
    // 0x1416d4: 0xae60077c  sw          $zero, 0x77C($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1916), mgs3_get_u32(ctx, 0));
    // 0x1416d8: 0xe6600104  swc1        $f0, 0x104($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 260), bits); }
label_1416dc:
    // 0x1416dc: 0x956f0000  lhu         $t7, 0x0($t3)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x1416e0: 0x254affff  addiu       $t2, $t2, -0x1
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 4294967295));
    // 0x1416e4: 0xa58f0000  sh          $t7, 0x0($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), (u16)mgs3_get_u32(ctx, 15));
    // 0x1416e8: 0x256b0004  addiu       $t3, $t3, 0x4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4));
    // 0x1416ec: 0x0  nop
    // NOP
    // 0x1416f0: 0x541fffa  bgez        $t2, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x1416f0 = (mgs3_get_s64(ctx, 10) >= 0);
        // 0x1416f4: 0x258c0002  addiu       $t4, $t4, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 2));
        if (branch_taken_0x1416f0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1416dc;
        }
    }
    // 0x1416f8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1416fc: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141700: 0x348409e0  ori         $a0, $a0, 0x9E0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2528);
    // 0x141704: 0xc051b12  jal         func_146C48
    mgs3_set_u32(ctx, 31, 0x14170Cu);
    // 0x141708: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
    mgs3_call_addr(ctx, 0x146C48u);
label_14170c:
    // 0x14170c: 0x8e250344  lw          $a1, 0x344($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 836)));
    // 0x141710: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141714: 0xc051b12  jal         func_146C48
    mgs3_set_u32(ctx, 31, 0x14171Cu);
    // 0x141718: 0x34840a10  ori         $a0, $a0, 0xA10 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2576);
    mgs3_call_addr(ctx, 0x146C48u);
label_14171c:
    // 0x14171c: 0xc05052e  jal         func_1414B8
    mgs3_set_u32(ctx, 31, 0x141724u);
    mgs3_call_addr(ctx, 0x1414B8u);
label_141724:
    // 0x141724: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x141728: 0x25ef0cb8  addiu       $t7, $t7, 0xCB8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 3256));
label_14172c:
    // 0x14172c: 0xade00000  sw          $zero, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 0));
    // 0x141730: 0x2610ffff  addiu       $s0, $s0, -0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 4294967295));
    // 0x141734: 0x0  nop
    // NOP
    // 0x141738: 0x0  nop
    // NOP
    // 0x14173c: 0x0  nop
    // NOP
    // 0x141740: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x141740 = (mgs3_get_s64(ctx, 16) >= 0);
        // 0x141744: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4));
        if (branch_taken_0x141740) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14172c;
        }
    }
    // 0x141748: 0x8e4f0164  lw          $t7, 0x164($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 356)));
    // 0x14174c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x14174c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14174c) {
            goto label_14175c;
        }
    }
    // 0x141754: 0x5040011c  beql        $v0, $zero, . + 4 + (0x11C << 2)
    {
        const int branch_taken_0x141754 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141754) {
            // 0x141758: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
            goto label_141bc8;
        }
    }
label_14175c:
    // 0x14175c: 0xc04dc0e  jal         func_137038
    mgs3_set_u32(ctx, 31, 0x141764u);
    mgs3_call_addr(ctx, 0x137038u);
label_141764:
    // 0x141764: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141768: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14176c: 0xc049a9e  jal         func_126A78
    mgs3_set_u32(ctx, 31, 0x141774u);
    // 0x141770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x126A78u);
label_141774:
    // 0x141774: 0xc0642a8  jal         func_190AA0
    mgs3_set_u32(ctx, 31, 0x14177Cu);
    // 0x141778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x190AA0u);
label_14177c:
    // 0x14177c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x141780: 0xae600a40  sw          $zero, 0xA40($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2624), mgs3_get_u32(ctx, 0));
    // 0x141784: 0x8debbe10  lw          $t3, -0x41F0($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x141788: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x14178c: 0x3c0d7000  lui         $t5, 0x7000
    mgs3_set_s32(ctx, 13, (s32)((u32)28672 << 16));
    // 0x141790: 0x35ce0a40  ori         $t6, $t6, 0xA40
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)2624);
    // 0x141794: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x141798: 0xadc00004  sw          $zero, 0x4($t6)
    /* runtime call */ // MMIO: 0x70000a44
    // 0x14179c: 0x8decbe00  lw          $t4, -0x4200($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x25BE00u));
    // 0x1417a0: 0x35ad0a60  ori         $t5, $t5, 0xA60
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)2656);
    // 0x1417a4: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1417a8: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1417ac: 0x240f01ad  addiu       $t7, $zero, 0x1AD
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 429));
    // 0x1417b0: 0xadcc0014  sw          $t4, 0x14($t6)
    /* runtime call */ // MMIO: 0x70000a54
    // 0x1417b4: 0xadcf0008  sw          $t7, 0x8($t6)
    /* runtime call */ // MMIO: 0x70000a48
    // 0x1417b8: 0x34840350  ori         $a0, $a0, 0x350
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)848);
    // 0x1417bc: 0xadcd000c  sw          $t5, 0xC($t6)
    /* runtime call */ // MMIO: 0x70000a4c
    // 0x1417c0: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1417c4: 0xc0518da  jal         func_146368
    mgs3_set_u32(ctx, 31, 0x1417CCu);
    // 0x1417c8: 0xadcb0010  sw          $t3, 0x10($t6) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16), mgs3_get_u32(ctx, 11));
    mgs3_call_addr(ctx, 0x146368u);
label_1417cc:
    // 0x1417cc: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1417d0: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x1417d4: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1417d8: 0x34840a40  ori         $a0, $a0, 0xA40
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2624);
    // 0x1417dc: 0xc0506fe  jal         func_141BF8
    mgs3_set_u32(ctx, 31, 0x1417E4u);
    // 0x1417e0: 0x34a50350  ori         $a1, $a1, 0x350 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    mgs3_call_addr(ctx, 0x141BF8u);
label_1417e4:
    // 0x1417e4: 0x8e2f0354  lw          $t7, 0x354($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 852)));
    // 0x1417e8: 0x29ef0004  slti        $t7, $t7, 0x4
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)(s32)4) ? 1 : 0);
    // 0x1417ec: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x1417ec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1417f0: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1417ec) {
            goto label_141850;
        }
    }
    // 0x1417f4: 0x3c0e0026  lui         $t6, 0x26
    mgs3_set_s32(ctx, 14, (s32)((u32)38 << 16));
    // 0x1417f8: 0x8df06880  lw          $s0, 0x6880($t7)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 26752)));
    // 0x1417fc: 0x25d1be20  addiu       $s1, $t6, -0x41E0
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294950432));
label_141800:
    // 0x141800: 0x1a000014  blez        $s0, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x141800 = (mgs3_get_s64(ctx, 16) <= 0);
        // 0x141804: 0x3c0f0026  lui         $t7, 0x26 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
        if (branch_taken_0x141800) {
            goto label_141854;
        }
    }
    // 0x141808: 0x8e250000  lw          $a1, 0x0($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x14180c: 0x8cae0334  lw          $t6, 0x334($a1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 820)));
    // 0x141810: 0x8dcf0014  lw          $t7, 0x14($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 20)));
    // 0x141814: 0x31ef0002  andi        $t7, $t7, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)2);
    // 0x141818: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x141818 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x14181c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4));
        if (branch_taken_0x141818) {
            goto label_141848;
        }
    }
    // 0x141820: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141824: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141828: 0xc051ac6  jal         func_146B18
    mgs3_set_u32(ctx, 31, 0x141830u);
    // 0x14182c: 0x34840350  ori         $a0, $a0, 0x350 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)848);
    mgs3_call_addr(ctx, 0x146B18u);
label_141830:
    // 0x141830: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141834: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x141838: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14183c: 0x34840a40  ori         $a0, $a0, 0xA40
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2624);
    // 0x141840: 0xc0506fe  jal         func_141BF8
    mgs3_set_u32(ctx, 31, 0x141848u);
    // 0x141844: 0x34a50350  ori         $a1, $a1, 0x350 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    mgs3_call_addr(ctx, 0x141BF8u);
label_141848:
    // 0x141848: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x141848 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14184c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 4294967295));
        if (branch_taken_0x141848) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141800;
        }
    }
label_141850:
    // 0x141850: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
label_141854:
    // 0x141854: 0x2417003f  addiu       $s7, $zero, 0x3F
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
    // 0x141858: 0x25fe0bb0  addiu       $fp, $t7, 0xBB0
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 2992));
    // 0x14185c: 0x177880  sll         $t7, $s7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 23), 2));
label_141860:
    // 0x141860: 0x1f37021  addu        $t6, $t7, $s3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 19)));
    // 0x141864: 0x1fe7821  addu        $t7, $t7, $fp
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 30)));
    // 0x141868: 0x8dd108e0  lw          $s1, 0x8E0($t6)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2272)));
    // 0x14186c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x14186c = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 0));
        // 0x141870: 0x8df20000  lw          $s2, 0x0($t7) (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
        if (branch_taken_0x14186c) {
            goto label_14187c;
        }
    }
    // 0x141874: 0x5240003d  beql        $s2, $zero, . + 4 + (0x3D << 2)
    {
        const int branch_taken_0x141874 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141874) {
            // 0x141878: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
            goto label_14196c;
        }
    }
label_14187c:
    // 0x14187c: 0x3c167000  lui         $s6, 0x7000
    mgs3_set_s32(ctx, 22, (s32)((u32)28672 << 16));
    // 0x141880: 0x36d60180  ori         $s6, $s6, 0x180
    mgs3_set_u64(ctx, 22, mgs3_get_u64(ctx, 22) | (u64)(u16)384);
    // 0x141884: 0x220a02d  daddu       $s4, $s1, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_141888:
    // 0x141888: 0x240802d  daddu       $s0, $s2, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
label_14188c:
    // 0x14188c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x14188c = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x141890: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14188c) {
            goto label_1418a8;
        }
    }
    // 0x141894: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x141894 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        // 0x141898: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x141894) {
            goto label_1418a8;
        }
    }
    // 0x14189c: 0x8e2e0030  lw          $t6, 0x30($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48)));
    // 0x1418a0: 0x8e4f0000  lw          $t7, 0x0($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x1418a4: 0x1ee702a  slt         $t6, $t7, $t6
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
label_1418a8:
    // 0x1418a8: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1418ac: 0x15cf00a0  bne         $t6, $t7, . + 4 + (0xA0 << 2)
    {
        const int branch_taken_0x1418ac = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x1418ac) {
            goto label_141b30;
        }
    }
    // 0x1418b4: 0x8e240038  lw          $a0, 0x38($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 56)));
    // 0x1418b8: 0x8e8d0010  lw          $t5, 0x10($s4)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 16)));
    // 0x1418bc: 0x788e0010  lq          $t6, 0x10($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x1418c0: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x1418c4: 0x25ad0030  addiu       $t5, $t5, 0x30
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 48));
    // 0x1418c8: 0x8e310034  lw          $s1, 0x34($s1)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 52)));
    // 0x1418cc: 0x7e6e0150  sq          $t6, 0x150($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 336), mgs3_get_vec(ctx, 14));
    // 0x1418d0: 0x788f0020  lq          $t7, 0x20($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)));
    // 0x1418d4: 0x7e6f0160  sq          $t7, 0x160($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 352), mgs3_get_vec(ctx, 15));
    // 0x1418d8: 0x788e0030  lq          $t6, 0x30($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48)));
    // 0x1418dc: 0x7e6e0170  sq          $t6, 0x170($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 368), mgs3_get_vec(ctx, 14));
    // 0x1418e0: 0x788f0040  lq          $t7, 0x40($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 64)));
    // 0x1418e4: 0x7e6f0180  sq          $t7, 0x180($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 384), mgs3_get_vec(ctx, 15));
    // 0x1418e8: 0xd9a10000  lqc2        $vf1, 0x0($t5)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1418ec: 0xd9820000  lqc2        $vf2, 0x0($t4)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1418f0: 0xd9830010  lqc2        $vf3, 0x10($t4)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x1418f4: 0xd9840020  lqc2        $vf4, 0x20($t4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32)));
    // 0x1418f8: 0xd9850030  lqc2        $vf5, 0x30($t4)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48)));
    // 0x1418fc: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x141900: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x141904: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x141908: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14190c: 0xfac20000  sqc2        $vf2, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x141910: 0x8e8f0008  lw          $t7, 0x8($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)));
    // 0x141914: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x141918: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x141918 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141918) {
            goto label_141958;
        }
    }
    // 0x141920: 0xc05038a  jal         func_140E28
    mgs3_set_u32(ctx, 31, 0x141928u);
    mgs3_call_addr(ctx, 0x140E28u);
label_141928:
    // 0x141928: 0x8e6f0760  lw          $t7, 0x760($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888)));
    // 0x14192c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x14192c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141930: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x14192c) {
            goto label_14194c;
        }
    }
    // 0x141934: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x141938: 0x34840a40  ori         $a0, $a0, 0xA40
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2624);
    // 0x14193c: 0x34a50a10  ori         $a1, $a1, 0xA10
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)2576);
    // 0x141940: 0xc0506fe  jal         func_141BF8
    mgs3_set_u32(ctx, 31, 0x141948u);
    // 0x141944: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    mgs3_call_addr(ctx, 0x141BF8u);
label_141948:
    // 0x141948: 0xae600760  sw          $zero, 0x760($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888), mgs3_get_u32(ctx, 0));
label_14194c:
    // 0x14194c: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141950: 0xc05045a  jal         func_141168
    mgs3_set_u32(ctx, 31, 0x141958u);
    // 0x141954: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    mgs3_call_addr(ctx, 0x141168u);
label_141958:
    // 0x141958: 0x1620ffcb  bnez        $s1, . + 4 + (-0x35 << 2)
    {
        const int branch_taken_0x141958 = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 0));
        // 0x14195c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141958) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141888;
        }
    }
    // 0x141960: 0x5640ffca  bnel        $s2, $zero, . + 4 + (-0x36 << 2)
    {
        const int branch_taken_0x141960 = (mgs3_get_u64(ctx, 18) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141960) {
            // 0x141964: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14188c;
        }
    }
    // 0x141968: 0x26f7ffff  addiu       $s7, $s7, -0x1
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 4294967295));
label_14196c:
    // 0x14196c: 0x6e1ffbc  bgez        $s7, . + 4 + (-0x44 << 2)
    {
        const int branch_taken_0x14196c = (mgs3_get_s64(ctx, 23) >= 0);
        // 0x141970: 0x177880  sll         $t7, $s7, 2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 23), 2));
        if (branch_taken_0x14196c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141860;
        }
    }
    // 0x141974: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141978: 0x3c107000  lui         $s0, 0x7000
    mgs3_set_s32(ctx, 16, (s32)((u32)28672 << 16));
    // 0x14197c: 0x34840350  ori         $a0, $a0, 0x350
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)848);
    // 0x141980: 0xc051aaa  jal         func_146AA8
    mgs3_set_u32(ctx, 31, 0x141988u);
    // 0x141984: 0x36100a40  ori         $s0, $s0, 0xA40 (Delay Slot)
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) | (u64)(u16)2624);
    mgs3_call_addr(ctx, 0x146AA8u);
label_141988:
    // 0x141988: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x14198c: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141990: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141994: 0xc0506fe  jal         func_141BF8
    mgs3_set_u32(ctx, 31, 0x14199Cu);
    // 0x141998: 0x34a50350  ori         $a1, $a1, 0x350 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    mgs3_call_addr(ctx, 0x141BF8u);
label_14199c:
    // 0x14199c: 0x8e0f0004  lw          $t7, 0x4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x1419a0: 0x19e00041  blez        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x1419a0 = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x1419a0) {
            goto label_141aa8;
        }
    }
    // 0x1419a8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1419ac: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1419b0: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x1419b4: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x1419b8: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x1419bc: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x1419c0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1419c4: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x1419c8: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x1419cc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1419d0:
    // 0x1419d0: 0x0  nop
    // NOP
    // 0x1419d4: 0x0  nop
    // NOP
    // 0x1419d8: 0x0  nop
    // NOP
    // 0x1419dc: 0x0  nop
    // NOP
    // 0x1419e0: 0x0  nop
    // NOP
    // 0x1419e4: 0x0  nop
    // NOP
    // 0x1419e8: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1419e8 = (false);
        if (branch_taken_0x1419e8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1419d0;
        }
    }
    // 0x1419f0: 0x0  nop
    // NOP
    // 0x1419f4: 0x3c0b7000  lui         $t3, 0x7000
    mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
    // 0x1419f8: 0x8e6f0a40  lw          $t7, 0xA40($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2624)));
    // 0x1419fc: 0x8e0a0010  lw          $t2, 0x10($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x141a00: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x141a00 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141a04: 0x356b0a60  ori         $t3, $t3, 0xA60 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)2656);
        if (branch_taken_0x141a00) {
            goto label_141a18;
        }
    }
    // 0x141a08: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x141a0c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x141a10: 0x1f07821  addu        $t7, $t7, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 16)));
    // 0x141a14: 0x25eb0020  addiu       $t3, $t7, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_141a18:
    // 0x141a18: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x141a1c: 0x240f0100  addiu       $t7, $zero, 0x100
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x141a20: 0x35cee010  ori         $t6, $t6, 0xE010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)57360);
    // 0x141a24: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x141a28: 0xadcf0000  sw          $t7, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x141a2c: 0x35add010  ori         $t5, $t5, 0xD010
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53264);
    // 0x141a30: 0x8e0c0004  lw          $t4, 0x4($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x141a34: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x141a38: 0x35ced080  ori         $t6, $t6, 0xD080
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53376);
    // 0x141a3c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x141a40: 0xadaa0000  sw          $t2, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x141a44: 0x35efd000  ori         $t7, $t7, 0xD000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53248);
    // 0x141a48: 0xadcb0000  sw          $t3, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x141a4c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x141a50: 0x35add020  ori         $t5, $t5, 0xD020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53280);
    // 0x141a54: 0x240e0100  addiu       $t6, $zero, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x141a58: 0xadac0000  sw          $t4, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x141a5c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x141a60: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x141a64: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x141a68: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x141a6c: 0x8e0e0000  lw          $t6, 0x0($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x141a70: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x141a74: 0xd6900  sll         $t5, $t5, 4
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
    // 0x141a78: 0xae000004  sw          $zero, 0x4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4), mgs3_get_u32(ctx, 0));
    // 0x141a7c: 0x14d6821  addu        $t5, $t2, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 13)));
    // 0x141a80: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x141a84: 0xae0d0010  sw          $t5, 0x10($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_u32(ctx, 13));
    // 0x141a88: 0x358c0a60  ori         $t4, $t4, 0xA60
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)2656);
    // 0x141a8c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x141a8c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141a90: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x141a8c) {
            goto label_141aa4;
        }
    }
    // 0x141a94: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x141a98: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x141a9c: 0x20f7821  addu        $t7, $s0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 15)));
    // 0x141aa0: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_141aa4:
    // 0x141aa4: 0xae0c000c  sw          $t4, 0xC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 12));
label_141aa8:
    // 0x141aa8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x141aac: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x141ab0: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x141ab4: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x141ab8: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x141abc: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x141ac0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x141ac4: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x141ac8: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x141acc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_141ad0:
    // 0x141ad0: 0x0  nop
    // NOP
    // 0x141ad4: 0x0  nop
    // NOP
    // 0x141ad8: 0x0  nop
    // NOP
    // 0x141adc: 0x0  nop
    // NOP
    // 0x141ae0: 0x0  nop
    // NOP
    // 0x141ae4: 0x0  nop
    // NOP
    // 0x141ae8: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x141ae8 = (false);
        if (branch_taken_0x141ae8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141ad0;
        }
    }
    // 0x141af0: 0x0  nop
    // NOP
    // 0x141af4: 0x8e0e0010  lw          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x141af8: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x141afc: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x141b00: 0xadeebe10  sw          $t6, -0x41F0($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 14)); ps2TraceGuestWrite(0x25BE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25BE10u, _value); } while (0);
    // 0x141b04: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x141b08: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x141b0c: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x141b10: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x141b14: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x141b18: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x141b1c: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x141b20: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x141b24: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x141b28: 0x8049ab0  j           func_126AC0
    // 0x141b2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    sub_00126AC0_0x126ac0(ctx, runtime); return;
label_141b30:
    // 0x141b30: 0x1200ff89  beqz        $s0, . + 4 + (-0x77 << 2)
    {
        const int branch_taken_0x141b30 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x141b34: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
        if (branch_taken_0x141b30) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141958;
        }
    }
    // 0x141b38: 0x24140001  addiu       $s4, $zero, 0x1
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x141b3c: 0x960f000e  lhu         $t7, 0xE($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 14)));
label_141b40:
    // 0x141b40: 0x31ef0010  andi        $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)16);
    // 0x141b44: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x141b44 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141b48: 0x8e6f0760  lw          $t7, 0x760($s3) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888)));
        if (branch_taken_0x141b44) {
            goto label_141bb0;
        }
    }
    // 0x141b4c: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x141b4c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x141b50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141b4c) {
            goto label_141ba8;
        }
    }
    // 0x141b54: 0x3c077000  lui         $a3, 0x7000
    mgs3_set_s32(ctx, 7, (s32)((u32)28672 << 16));
    // 0x141b58: 0xae740760  sw          $s4, 0x760($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888), mgs3_get_u32(ctx, 20));
    // 0x141b5c: 0x34e709e0  ori         $a3, $a3, 0x9E0
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 7) | (u64)(u16)2528);
label_141b60:
    // 0x141b60: 0x24080003  addiu       $t0, $zero, 0x3
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
label_141b64:
    // 0x141b64: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x141b68: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141b6c: 0x34a50350  ori         $a1, $a1, 0x350
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    // 0x141b70: 0xc04bdd4  jal         func_12F750
    mgs3_set_u32(ctx, 31, 0x141B78u);
    // 0x141b74: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12F750u);
label_141b78:
    // 0x141b78: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x141b7c: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x141b80: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141b84: 0x34840a40  ori         $a0, $a0, 0xA40
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)2624);
    // 0x141b88: 0xc0506fe  jal         func_141BF8
    mgs3_set_u32(ctx, 31, 0x141B90u);
    // 0x141b8c: 0x34a50350  ori         $a1, $a1, 0x350 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)848);
    mgs3_call_addr(ctx, 0x141BF8u);
label_141b90:
    // 0x141b90: 0x8e100014  lw          $s0, 0x14($s0)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20)));
    // 0x141b94: 0x5600ffea  bnel        $s0, $zero, . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x141b94 = (mgs3_get_u64(ctx, 16) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141b94) {
            // 0x141b98: 0x960f000e  lhu         $t7, 0xE($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 14)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141b40;
        }
    }
    // 0x141b9c: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    {
        const int branch_taken_0x141b9c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141b9c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141958;
        }
    }
    // 0x141ba4: 0x0  nop
    // NOP
label_141ba8:
    // 0x141ba8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x141ba8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x141bac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141ba8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141b64;
        }
    }
label_141bb0:
    // 0x141bb0: 0x11e0fffd  beqz        $t7, . + 4 + (-0x3 << 2)
    {
        const int branch_taken_0x141bb0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141bb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141bb0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141ba8;
        }
    }
    // 0x141bb8: 0x3c077000  lui         $a3, 0x7000
    mgs3_set_s32(ctx, 7, (s32)((u32)28672 << 16));
    // 0x141bbc: 0xae600760  sw          $zero, 0x760($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1888), mgs3_get_u32(ctx, 0));
    // 0x141bc0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x141bc0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x141bc4: 0x34e70a10  ori         $a3, $a3, 0xA10 (Delay Slot)
        mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 7) | (u64)(u16)2576);
        if (branch_taken_0x141bc0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141b60;
        }
    }
label_141bc8:
    // 0x141bc8: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x141bcc: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x141bd0: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x141bd4: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x141bd8: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x141bdc: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x141be0: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x141be4: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x141be8: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x141bec: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x141bf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x141bf4: 0x0  nop
    // NOP
}

// @addr 0x00141bf8
/* Lifted from PS2Recomp (sub_00141BF8_0x141bf8.cpp, range 0x141bf8 - 0x141d98) */
void sub_00141BF8(mgs3_r5900_ctx_t *ctx)
{
    // 0x141bf8: 0x8c8c0010  lw          $t4, 0x10($a0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x141bfc: 0x8c8d0004  lw          $t5, 0x4($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x141c00: 0x8c8f0014  lw          $t7, 0x14($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
    // 0x141c04: 0x18d7021  addu        $t6, $t4, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
    // 0x141c08: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x141c0c: 0x15e00060  bnez        $t7, . + 4 + (0x60 << 2)
    {
        const int branch_taken_0x141c0c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x141c10: 0x1a67021  addu        $t6, $t5, $a2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 6)));
        if (branch_taken_0x141c0c) {
            goto label_141d90;
        }
    }
    // 0x141c14: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x141c18: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x141c1c: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x141c1c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141c20: 0x3c0d1000  lui         $t5, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
        if (branch_taken_0x141c1c) {
            goto label_141d0c;
        }
    }
    // 0x141c24: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x141c28: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x141c2c: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x141c30: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x141c34: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x141c38: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x141c3c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_141c40:
    // 0x141c40: 0x0  nop
    // NOP
    // 0x141c44: 0x0  nop
    // NOP
    // 0x141c48: 0x0  nop
    // NOP
    // 0x141c4c: 0x0  nop
    // NOP
    // 0x141c50: 0x0  nop
    // NOP
    // 0x141c54: 0x0  nop
    // NOP
    // 0x141c58: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x141c58 = (false);
        if (branch_taken_0x141c58) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141c40;
        }
    }
    // 0x141c60: 0x0  nop
    // NOP
    // 0x141c64: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x141c68: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x141c68 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141c6c: 0x248a0020  addiu       $t2, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
        if (branch_taken_0x141c68) {
            goto label_141c80;
        }
    }
    // 0x141c70: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x141c74: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x141c78: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x141c7c: 0x25ea0020  addiu       $t2, $t7, 0x20
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_141c80:
    // 0x141c80: 0x8c8b0004  lw          $t3, 0x4($a0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x141c84: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x141c88: 0x240d0100  addiu       $t5, $zero, 0x100
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x141c8c: 0x35efe010  ori         $t7, $t7, 0xE010
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57360);
    // 0x141c90: 0xaded0000  sw          $t5, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x141c94: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x141c98: 0x35ced010  ori         $t6, $t6, 0xD010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53264);
    // 0x141c9c: 0xadcc0000  sw          $t4, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x141ca0: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x141ca4: 0x35efd080  ori         $t7, $t7, 0xD080
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53376);
    // 0x141ca8: 0xadea0000  sw          $t2, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x141cac: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
    // 0x141cb0: 0x358cd020  ori         $t4, $t4, 0xD020
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)53280);
    // 0x141cb4: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x141cb8: 0x35ced000  ori         $t6, $t6, 0xD000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53248);
    // 0x141cbc: 0xad8b0000  sw          $t3, 0x0($t4)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x141cc0: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x141cc4: 0xadcd0000  sw          $t5, 0x0($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_u32(ctx, 13));
    // 0x141cc8: 0x8c8f0004  lw          $t7, 0x4($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x141ccc: 0x248c0020  addiu       $t4, $a0, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x141cd0: 0x8c8e0010  lw          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x141cd4: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x141cd8: 0x8c8d0000  lw          $t5, 0x0($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x141cdc: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x141ce0: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x141ce4: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x141ce8: 0xac8e0010  sw          $t6, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 14));
    // 0x141cec: 0x1ed7823  subu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x141cf0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x141cf0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x141cf4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x141cf0) {
            goto label_141d08;
        }
    }
    // 0x141cf8: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x141cfc: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x141d00: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x141d04: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_141d08:
    // 0x141d08: 0xac8c000c  sw          $t4, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 12));
label_141d0c:
    // 0x141d0c: 0x8c8a000c  lw          $t2, 0xC($a0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x141d10: 0xc0582d  daddu       $t3, $a2, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x141d14: 0x28cf0005  slti        $t7, $a2, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)5) ? 1 : 0);
    // 0x141d18: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x141d18 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x141d1c: 0x140602d  daddu       $t4, $t2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x141d18) {
            goto label_141d54;
        }
    }
label_141d20:
    // 0x141d20: 0x78ae0000  lq          $t6, 0x0($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x141d24: 0x256bfffc  addiu       $t3, $t3, -0x4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967292));
    // 0x141d28: 0x296d0005  slti        $t5, $t3, 0x5
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 11) < (s64)(s32)5) ? 1 : 0);
    // 0x141d2c: 0x7d8e0000  sq          $t6, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 14));
    // 0x141d30: 0x78af0010  lq          $t7, 0x10($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x141d34: 0x7d8f0010  sq          $t7, 0x10($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16), mgs3_get_vec(ctx, 15));
    // 0x141d38: 0x78ae0020  lq          $t6, 0x20($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x141d3c: 0x7d8e0020  sq          $t6, 0x20($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32), mgs3_get_vec(ctx, 14));
    // 0x141d40: 0x78af0030  lq          $t7, 0x30($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x141d44: 0x7d8f0030  sq          $t7, 0x30($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48), mgs3_get_vec(ctx, 15));
    // 0x141d48: 0x24a50040  addiu       $a1, $a1, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x141d4c: 0x11a0fff4  beqz        $t5, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x141d4c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x141d50: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
        if (branch_taken_0x141d4c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141d20;
        }
    }
label_141d54:
    // 0x141d54: 0x59600009  blezl       $t3, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x141d54 = (mgs3_get_s64(ctx, 11) <= 0);
        if (branch_taken_0x141d54) {
            // 0x141d58: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
            goto label_141d7c;
        }
    }
label_141d5c:
    // 0x141d5c: 0x78af0000  lq          $t7, 0x0($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x141d60: 0x256bffff  addiu       $t3, $t3, -0x1
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967295));
    // 0x141d64: 0x7d8f0000  sq          $t7, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 15));
    // 0x141d68: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x141d6c: 0x0  nop
    // NOP
    // 0x141d70: 0x1d60fffa  bgtz        $t3, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x141d70 = (mgs3_get_s64(ctx, 11) > 0);
        // 0x141d74: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
        if (branch_taken_0x141d70) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141d5c;
        }
    }
    // 0x141d78: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
label_141d7c:
    // 0x141d7c: 0x67900  sll         $t7, $a2, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 6), 4));
    // 0x141d80: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x141d84: 0x1c67021  addu        $t6, $t6, $a2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 6)));
    // 0x141d88: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x141d8c: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
label_141d90:
    // 0x141d90: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00142b30
/* Lifted from PS2Recomp (sub_00142B30_0x142b30.cpp, range 0x142b30 - 0x142cb8) */
void sub_00142B30(mgs3_r5900_ctx_t *ctx)
{
    // 0x142b30: 0x484a1001  cfc2.i      $t2, $vi2
    mgs3_set_u32(ctx, 10, (u32)(ctx->vi[2]));
    // 0x142b34: 0x484c1800  cfc2.ni     $t4, $vi3
    mgs3_set_u32(ctx, 12, (u32)(ctx->vi[3]));
    // 0x142b38: 0x314e03c0  andi        $t6, $t2, 0x3C0
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 10) & (u64)(u16)960);
    // 0x142b3c: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x142b40: 0x582d  daddu       $t3, $zero, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x142b44: 0x314d0c0f  andi        $t5, $t2, 0xC0F
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 10) & (u64)(u16)3087);
    // 0x142b48: 0x1ee580b  movn        $t3, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 15));
    // 0x142b4c: 0x356f0008  ori         $t7, $t3, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 11) | (u64)(u16)8);
    // 0x142b50: 0x318e0c0f  andi        $t6, $t4, 0xC0F
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) & (u64)(u16)3087);
    // 0x142b54: 0x1ed580b  movn        $t3, $t7, $t5
    if (mgs3_get_u64(ctx, 13) != 0) mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 15));
    // 0x142b58: 0x15c00015  bnez        $t6, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x142b58 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x142b5c: 0x318f03c0  andi        $t7, $t4, 0x3C0 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)960);
        if (branch_taken_0x142b58) {
            goto label_142bb0;
        }
    }
    // 0x142b60: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x142b60 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x142b64: 0x356b0002  ori         $t3, $t3, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)2);
        if (branch_taken_0x142b60) {
            goto label_142b6c;
        }
    }
    // 0x142b68: 0x356b0001  ori         $t3, $t3, 0x1
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)1);
label_142b6c:
    // 0x142b6c: 0x3c0dfff0  lui         $t5, 0xFFF0
    mgs3_set_s32(ctx, 13, (s32)((u32)65520 << 16));
    // 0x142b70: 0x314f0fff  andi        $t7, $t2, 0xFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 10) & (u64)(u16)4095);
    // 0x142b74: 0x35ad00ff  ori         $t5, $t5, 0xFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)255);
    // 0x142b78: 0xf7a00  sll         $t7, $t7, 8
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 8));
    // 0x142b7c: 0x4d1024  and         $v0, $v0, $t5
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 13));
    // 0x142b80: 0x3c0e000f  lui         $t6, 0xF
    mgs3_set_s32(ctx, 14, (s32)((u32)15 << 16));
    // 0x142b84: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)65535);
    // 0x142b88: 0x4f1025  or          $v0, $v0, $t7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | mgs3_get_u64(ctx, 15));
    // 0x142b8c: 0xc6500  sll         $t4, $t4, 20
    mgs3_set_s32(ctx, 12, (s32)SLL32(mgs3_get_u32(ctx, 12), 20));
    // 0x142b90: 0x4e1024  and         $v0, $v0, $t6
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 14));
    // 0x142b94: 0x4c1025  or          $v0, $v0, $t4
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | mgs3_get_u64(ctx, 12));
    // 0x142b98: 0x240fff00  addiu       $t7, $zero, -0x100
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967040));
    // 0x142b9c: 0x316b00ff  andi        $t3, $t3, 0xFF
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & (u64)(u16)255);
    // 0x142ba0: 0x4f1024  and         $v0, $v0, $t7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 15));
    // 0x142ba4: 0x4b1025  or          $v0, $v0, $t3
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | mgs3_get_u64(ctx, 11));
    // 0x142ba8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x142bac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)255);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_142bb0:
    // 0x142bb0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x142bb0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x142bb4: 0x356b0010  ori         $t3, $t3, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
        if (branch_taken_0x142bb0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142b6c;
        }
    }
label_142bb8:
    // 0x142bb8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x142bbc: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x142bc0: 0x25ef60e0  addiu       $t7, $t7, 0x60E0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24800));
    // 0x142bc4: 0xc5c10140  lwc1        $f1, 0x140($t6)
    { u32 bits = /* runtime call */ f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142bc8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2060E0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x142bcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x142bd0: 0xc5c00144  lwc1        $f0, 0x144($t6)
    { u32 bits = /* runtime call */ f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142bd4: 0x0  nop
    // NOP
    // 0x142bd8: 0x0  nop
    // NOP
    // 0x142bdc: 0x46020843  div.s       $f1, $f1, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x142be0: 0x240f003f  addiu       $t7, $zero, 0x3F
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
    // 0x142be4: 0x0  nop
    // NOP
    // 0x142be8: 0x0  nop
    // NOP
    // 0x142bec: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x142bf0: 0xe7a10000  swc1        $f1, 0x0($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x142bf4: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x142bf8: 0xd8b00000  lqc2        $vf16, 0x0($a1)
    ctx->vf[16] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x142bfc: 0xd8b10010  lqc2        $vf17, 0x10($a1)
    ctx->vf[17] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x142c00: 0xd8b20020  lqc2        $vf18, 0x20($a1)
    ctx->vf[18] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x142c04: 0xd8b30030  lqc2        $vf19, 0x30($a1)
    ctx->vf[19] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x142c08: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x142c0c: 0x48c07000  ctc2.ni     $zero, $vi14
    ctx->vi[14] = (u16)(mgs3_get_u32(ctx, 0));
    // 0x142c10: 0x48cf6800  ctc2.ni     $t7, $vi13
    ctx->vi[13] = (u16)(mgs3_get_u32(ctx, 15));
    // 0x142c14: 0x8c8f0080  lw          $t7, 0x80($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 128)));
    // 0x142c18: 0x25ce0720  addiu       $t6, $t6, 0x720
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 1824));
    // 0x142c1c: 0x19e00021  blez        $t7, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x142c1c = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x142c20: 0x8c8c0084  lw          $t4, 0x84($a0) (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 132)));
        if (branch_taken_0x142c1c) {
            goto label_142ca4;
        }
    }
    // 0x142c24: 0x1e0502d  daddu       $t2, $t7, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x142c28: 0x258d0040  addiu       $t5, $t4, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
    // 0x142c2c: 0x258b0020  addiu       $t3, $t4, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x142c30: 0x258f0030  addiu       $t7, $t4, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 48));
label_142c34:
    // 0x142c34: 0x48400001  cfc2.i      $zero, $vi0
    mgs3_set_u32(ctx, 0, (u32)(ctx->vi[0]));
    // 0x142c38: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x142c3c: 0xd9c50010  lqc2        $vf5, 0x10($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x142c40: 0xd9c60020  lqc2        $vf6, 0x20($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x142c44: 0xd9c70030  lqc2        $vf7, 0x30($t6)
    ctx->vf[7] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x142c48: 0xd97e0000  lqc2        $vf30, 0x0($t3)
    ctx->vf[30] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x142c4c: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x142c50: 0xd9a20000  lqc2        $vf2, 0x0($t5)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x142c54: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x142c58: 0x4bfe20fc  vmsubax.xyzw $ACC, $vf4, $vf30x
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x142c5c: 0x4bfe28fd  vmsubay.xyzw $ACC, $vf5, $vf30y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x142c60: 0x4bfe31ce  vmsubz.xyzw $vf7, $vf6, $vf30z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x142c64: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x142c68: 0xf9c50010  sqc2        $vf5, 0x10($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x142c6c: 0xf9c60020  sqc2        $vf6, 0x20($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x142c70: 0xf9c70030  sqc2        $vf7, 0x30($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48), mgs3_vf_to_qword(ctx->vf[7]));
    // 0x142c74: 0x4a000038  vcallms     0x0
    {     ctx->vu0_tpc = 0x0;     /* runtime call */ }
    // 0x142c78: 0x258c0050  addiu       $t4, $t4, 0x50
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 80));
    // 0x142c7c: 0x25ce0040  addiu       $t6, $t6, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 64));
    // 0x142c80: 0x258f0020  addiu       $t7, $t4, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x142c84: 0x1e0582d  daddu       $t3, $t7, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x142c88: 0xcde00000  pref        0x00, 0x0($t7)
    // PREF instruction (ignored)
    // 0x142c8c: 0x258f0040  addiu       $t7, $t4, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
    // 0x142c90: 0x1e0682d  daddu       $t5, $t7, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x142c94: 0xcde00000  pref        0x00, 0x0($t7)
    // PREF instruction (ignored)
    // 0x142c98: 0x254affff  addiu       $t2, $t2, -0x1
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), 4294967295));
    // 0x142c9c: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    {
        const int branch_taken_0x142c9c = (mgs3_get_u64(ctx, 10) != mgs3_get_u64(ctx, 0));
        // 0x142ca0: 0x258f0030  addiu       $t7, $t4, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 48));
        if (branch_taken_0x142c9c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142c34;
        }
    }
label_142ca4:
    // 0x142ca4: 0x48426801  cfc2.i      $v0, $vi13
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[13]));
    // 0x142ca8: 0x2c420001  sltiu       $v0, $v0, 0x1
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 2) < (u64)(s64)(s32)1) ? 1 : 0);
    // 0x142cac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x142cb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x142cb4: 0x0  nop
    // NOP
}

// @addr 0x001432f8
/* Lifted from PS2Recomp (sub_001432F8_0x1432f8.cpp, range 0x1432f8 - 0x143520) */
void sub_001432F8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1432f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1432fc: 0x3c197000  lui         $t9, 0x7000
    mgs3_set_s32(ctx, 25, (s32)((u32)28672 << 16));
    // 0x143300: 0xffb20018  sd          $s2, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 18));
    // 0x143304: 0x3c187000  lui         $t8, 0x7000
    mgs3_set_s32(ctx, 24, (s32)((u32)28672 << 16));
    // 0x143308: 0x7fb00000  sq          $s0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 16));
    // 0x14330c: 0x3c0f6c04  lui         $t7, 0x6C04
    mgs3_set_s32(ctx, 15, (s32)((u32)27652 << 16));
    // 0x143310: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x143314: 0x37180290  ori         $t8, $t8, 0x290
    mgs3_set_u64(ctx, 24, mgs3_get_u64(ctx, 24) | (u64)(u16)656);
    // 0x143318: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x14331c: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x143320: 0x3c0a1000  lui         $t2, 0x1000
    mgs3_set_s32(ctx, 10, (s32)((u32)4096 << 16));
    // 0x143324: 0xaf0f001c  sw          $t7, 0x1C($t8)
    /* runtime call */ // MMIO: 0x700002ac
    // 0x143328: 0x7b290060  lq          $t1, 0x60($t9)
    mgs3_set_vec(ctx, 9, /* runtime call */
    // 0x14332c: 0x3c0e0100  lui         $t6, 0x100
    mgs3_set_s32(ctx, 14, (s32)((u32)256 << 16));
    // 0x143330: 0x7b270040  lq          $a3, 0x40($t9)
    mgs3_set_vec(ctx, 7, /* runtime call */
    // 0x143334: 0x3c0c6c04  lui         $t4, 0x6C04
    mgs3_set_s32(ctx, 12, (s32)((u32)27652 << 16));
    // 0x143338: 0x7b260050  lq          $a2, 0x50($t9)
    mgs3_set_vec(ctx, 6, /* runtime call */
    // 0x14333c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x143340: 0x7b280070  lq          $t0, 0x70($t9)
    mgs3_set_vec(ctx, 8, /* runtime call */
    // 0x143344: 0x3c0b6c08  lui         $t3, 0x6C08
    mgs3_set_s32(ctx, 11, (s32)((u32)27656 << 16));
    // 0x143348: 0x8c820054  lw          $v0, 0x54($a0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 84)));
    // 0x14334c: 0x35ce0101  ori         $t6, $t6, 0x101
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)257);
    // 0x143350: 0x354a0004  ori         $t2, $t2, 0x4
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)4);
    // 0x143354: 0x7f090040  sq          $t1, 0x40($t8)
    /* runtime call */
    // 0x143358: 0x3c041000  lui         $a0, 0x1000
    mgs3_set_s32(ctx, 4, (s32)((u32)4096 << 16));
    // 0x14335c: 0x7f070020  sq          $a3, 0x20($t8)
    /* runtime call */
    // 0x143360: 0x358c0040  ori         $t4, $t4, 0x40
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)64);
    // 0x143364: 0xaf04000c  sw          $a0, 0xC($t8)
    /* runtime call */ // MMIO: 0x7000029c
    // 0x143368: 0x35ad0008  ori         $t5, $t5, 0x8
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)8);
    // 0x14336c: 0x7f060030  sq          $a2, 0x30($t8)
    /* runtime call */
    // 0x143370: 0x356b0018  ori         $t3, $t3, 0x18
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)24);
    // 0x143374: 0x7f080050  sq          $t0, 0x50($t8)
    /* runtime call */
    // 0x143378: 0x3c037000  lui         $v1, 0x7000
    mgs3_set_s32(ctx, 3, (s32)((u32)28672 << 16));
    // 0x14337c: 0xaf0a0060  sw          $t2, 0x60($t8)
    /* runtime call */ // MMIO: 0x700002f0
    // 0x143380: 0xaf0c006c  sw          $t4, 0x6C($t8)
    /* runtime call */ // MMIO: 0x700002fc
    // 0x143384: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x143388: 0xaf0d00b0  sw          $t5, 0xB0($t8)
    /* runtime call */ // MMIO: 0x70000340
    // 0x14338c: 0x34630210  ori         $v1, $v1, 0x210
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)528);
    // 0x143390: 0xaf0e00b8  sw          $t6, 0xB8($t8)
    /* runtime call */ // MMIO: 0x70000348
    // 0x143394: 0x40782d  daddu       $t7, $v0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x143398: 0xaf0b00bc  sw          $t3, 0xBC($t8)
    /* runtime call */ // MMIO: 0x7000034c
    // 0x14339c: 0x24490040  addiu       $t1, $v0, 0x40
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 64));
    // 0x1433a0: 0xaf040000  sw          $a0, 0x0($t8)
    /* runtime call */ // MMIO: 0x70000290
    // 0x1433a4: 0xaf000008  sw          $zero, 0x8($t8)
    /* runtime call */ // MMIO: 0x70000298
    // 0x1433a8: 0xaf0a0010  sw          $t2, 0x10($t8)
    /* runtime call */ // MMIO: 0x700002a0
    // 0x1433ac: 0xaf0e0018  sw          $t6, 0x18($t8)
    /* runtime call */ // MMIO: 0x700002a8
    // 0x1433b0: 0xaf0e0068  sw          $t6, 0x68($t8)
    /* runtime call */ // MMIO: 0x700002f8
label_1433b4:
    // 0x1433b4: 0x69ea0007  ldl         $t2, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1433b8: 0x6dea0000  ldr         $t2, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1433bc: 0x69eb000f  ldl         $t3, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 11, (mgs3_get_u64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1433c0: 0x6deb0008  ldr         $t3, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 11, (mgs3_get_u64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1433c4: 0xb06a0007  sdl         $t2, 0x7($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1433c8: 0xb46a0000  sdr         $t2, 0x0($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1433cc: 0xb06b000f  sdl         $t3, 0xF($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 11); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1433d0: 0xb46b0008  sdr         $t3, 0x8($v1)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 3), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 11); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x1433d4: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x1433d8: 0x15e9fff6  bne         $t7, $t1, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x1433d8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 9));
        // 0x1433dc: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 3), 16));
        if (branch_taken_0x1433d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1433b4;
        }
    }
    // 0x1433e0: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x1433e4: 0x244d0080  addiu       $t5, $v0, 0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 128));
    // 0x1433e8: 0x35ce0250  ori         $t6, $t6, 0x250
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)592);
    // 0x1433ec: 0x244f0040  addiu       $t7, $v0, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 64));
label_1433f0:
    // 0x1433f0: 0x69e90007  ldl         $t1, 0x7($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1433f4: 0x6de90000  ldr         $t1, 0x0($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 9, (mgs3_get_u64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1433f8: 0x69ea000f  ldl         $t2, 0xF($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = (7u - offset) << 3; u64 keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1433fc: 0x6dea0008  ldr         $t2, 0x8($t7)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 15), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u64 mem = mgs3_r64(ctx, aligned_addr); u32 shift = offset << 3; u64 keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); mgs3_set_u64(ctx, 10, (mgs3_get_u64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x143400: 0xb1c90007  sdl         $t1, 0x7($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 7); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x143404: 0xb5c90000  sdr         $t1, 0x0($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 0); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 9); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x143408: 0xb1ca000f  sdl         $t2, 0xF($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 15); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = (7u - offset) << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull >> shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val >> shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x14340c: 0xb5ca0008  sdr         $t2, 0x8($t6)
    { u32 addr = mgs3_add32(mgs3_get_u32(ctx, 14), 8); u32 aligned_addr = addr & ~7u; u32 offset = addr & 7u; u32 shift = offset << 3; u64 mask = 0xFFFFFFFFFFFFFFFFull << shift; u64 old_data = mgs3_r64(ctx, aligned_addr); u64 val = mgs3_get_u64(ctx, 10); u64 new_data = (old_data & ~mask) | ((val << shift) & mask); mgs3_w64(ctx, aligned_addr, new_data); }
    // 0x143410: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x143414: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x143414 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x143418: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
        if (branch_taken_0x143414) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1433f0;
        }
    }
    // 0x14341c: 0x7b3000b0  lq          $s0, 0xB0($t9)
    mgs3_set_vec(ctx, 16, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 176)));
    // 0x143420: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x143424: 0x7b270080  lq          $a3, 0x80($t9)
    mgs3_set_vec(ctx, 7, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 128)));
    // 0x143428: 0x240c005d  addiu       $t4, $zero, 0x5D
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 93));
    // 0x14342c: 0x7b230090  lq          $v1, 0x90($t9)
    mgs3_set_vec(ctx, 3, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 144)));
    // 0x143430: 0x240e0017  addiu       $t6, $zero, 0x17
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 23));
    // 0x143434: 0x7b2200a0  lq          $v0, 0xA0($t9)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 160)));
    // 0x143438: 0xc63fc  dsll32      $t4, $t4, 15
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) << (32 + 15));
    // 0x14343c: 0x7f300240  sq          $s0, 0x240($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 576), mgs3_get_vec(ctx, 16));
    // 0x143440: 0xe747c  dsll32      $t6, $t6, 17
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 17));
    // 0x143444: 0x7f270210  sq          $a3, 0x210($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 528), mgs3_get_vec(ctx, 7));
    // 0x143448: 0x3c0a0004  lui         $t2, 0x4
    mgs3_set_s32(ctx, 10, (s32)((u32)4 << 16));
    // 0x14344c: 0x7f230220  sq          $v1, 0x220($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 544), mgs3_get_vec(ctx, 3));
    // 0x143450: 0x3c090004  lui         $t1, 0x4
    mgs3_set_s32(ctx, 9, (s32)((u32)4 << 16));
    // 0x143454: 0x7f220230  sq          $v0, 0x230($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 560), mgs3_get_vec(ctx, 2));
    // 0x143458: 0x3c0b0004  lui         $t3, 0x4
    mgs3_set_s32(ctx, 11, (s32)((u32)4 << 16));
    // 0x14345c: 0xdded60e8  ld          $t5, 0x60E8($t7)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24808)));
    // 0x143460: 0x3c110004  lui         $s1, 0x4
    mgs3_set_s32(ctx, 17, (s32)((u32)4 << 16));
    // 0x143464: 0x7a480010  lq          $t0, 0x10($s2)
    mgs3_set_vec(ctx, 8, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16)));
    // 0x143468: 0x36311ff2  ori         $s1, $s1, 0x1FF2
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 17) | (u64)(u16)8178);
    // 0x14346c: 0x18d6025  or          $t4, $t4, $t5
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | mgs3_get_u64(ctx, 13));
    // 0x143470: 0xff110098  sd          $s1, 0x98($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 152), mgs3_get_u64(ctx, 17));
    // 0x143474: 0x7f280250  sq          $t0, 0x250($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 592), mgs3_get_vec(ctx, 8));
    // 0x143478: 0x1cd7025  or          $t6, $t6, $t5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | mgs3_get_u64(ctx, 13));
    // 0x14347c: 0x340fc0b9  ori         $t7, $zero, 0xC0B9
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)49337);
    // 0x143480: 0xff0e0080  sd          $t6, 0x80($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 128), mgs3_get_u64(ctx, 14));
    // 0x143484: 0x7a4d0020  lq          $t5, 0x20($s2)
    mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32)));
    // 0x143488: 0xf7bbc  dsll32      $t7, $t7, 14
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << (32 + 14));
    // 0x14348c: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x143490: 0xff110088  sd          $s1, 0x88($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 136), mgs3_get_u64(ctx, 17));
    // 0x143494: 0x7f2d0260  sq          $t5, 0x260($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 608), mgs3_get_vec(ctx, 13));
    // 0x143498: 0x354a1ff2  ori         $t2, $t2, 0x1FF2
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) | (u64)(u16)8178);
    // 0x14349c: 0xff0f0070  sd          $t7, 0x70($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 112), mgs3_get_u64(ctx, 15));
    // 0x1434a0: 0x35291f2f  ori         $t1, $t1, 0x1F2F
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) | (u64)(u16)7983);
    // 0x1434a4: 0x7a4e0030  lq          $t6, 0x30($s2)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48)));
    // 0x1434a8: 0x356b12ff  ori         $t3, $t3, 0x12FF
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)4863);
    // 0x1434ac: 0x240f0412  addiu       $t7, $zero, 0x412
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1042));
    // 0x1434b0: 0xff0c0090  sd          $t4, 0x90($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 144), mgs3_get_u64(ctx, 12));
    // 0x1434b4: 0x7f2e0270  sq          $t6, 0x270($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 624), mgs3_get_vec(ctx, 14));
    // 0x1434b8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1434bc: 0xff0f0078  sd          $t7, 0x78($t8)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 120), mgs3_get_u64(ctx, 15));
    // 0x1434c0: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x1434c4: 0xaf0a00a4  sw          $t2, 0xA4($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 164), mgs3_get_u32(ctx, 10));
    // 0x1434c8: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x1434cc: 0x7a4f0040  lq          $t7, 0x40($s2)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 64)));
    // 0x1434d0: 0x34a50290  ori         $a1, $a1, 0x290
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    // 0x1434d4: 0xaf0900a8  sw          $t1, 0xA8($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 168), mgs3_get_u32(ctx, 9));
    // 0x1434d8: 0x24060014  addiu       $a2, $zero, 0x14
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 20));
    // 0x1434dc: 0x7f2f0280  sq          $t7, 0x280($t9)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 25), 640), mgs3_get_vec(ctx, 15));
    // 0x1434e0: 0xaf0b00ac  sw          $t3, 0xAC($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 172), mgs3_get_u32(ctx, 11));
    // 0x1434e4: 0x7f1000f0  sq          $s0, 0xF0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 240), mgs3_get_vec(ctx, 16));
    // 0x1434e8: 0x7f0700c0  sq          $a3, 0xC0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 192), mgs3_get_vec(ctx, 7));
    // 0x1434ec: 0x7f0300d0  sq          $v1, 0xD0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 208), mgs3_get_vec(ctx, 3));
    // 0x1434f0: 0x7f0200e0  sq          $v0, 0xE0($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 224), mgs3_get_vec(ctx, 2));
    // 0x1434f4: 0x7f080100  sq          $t0, 0x100($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 256), mgs3_get_vec(ctx, 8));
    // 0x1434f8: 0x7f0d0110  sq          $t5, 0x110($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 272), mgs3_get_vec(ctx, 13));
    // 0x1434fc: 0xaf0000a0  sw          $zero, 0xA0($t8)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 160), mgs3_get_u32(ctx, 0));
    // 0x143500: 0x7f0e0120  sq          $t6, 0x120($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 288), mgs3_get_vec(ctx, 14));
    // 0x143504: 0x7f0f0130  sq          $t7, 0x130($t8)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 24), 304), mgs3_get_vec(ctx, 15));
    // 0x143508: 0x7bb00000  lq          $s0, 0x0($sp)
    mgs3_set_vec(ctx, 16, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14350c: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x143510: 0xdfb20018  ld          $s2, 0x18($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x143514: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x143518: 0x8051340  j           func_144D00
    // 0x14351c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    sub_00144D00_0x144d00(ctx, runtime); return;
}

// @addr 0x001443d8
/* Lifted from PS2Recomp (sub_001443D8_0x1443d8.cpp, range 0x1443d8 - 0x144be0) */
void sub_001443D8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1443d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x1443dc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1443e0: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x1443e4: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x1443e8: 0xffb70038  sd          $s7, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 23));
    // 0x1443ec: 0x80902d  daddu       $s2, $a0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1443f0: 0xffbe0040  sd          $fp, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 30));
    // 0x1443f4: 0x3c137000  lui         $s3, 0x7000
    mgs3_set_s32(ctx, 19, (s32)((u32)28672 << 16));
    // 0x1443f8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1443fc: 0xb82d  daddu       $s7, $zero, $zero
    mgs3_set_u64(ctx, 23, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144400: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x144404: 0xffb50028  sd          $s5, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 21));
    // 0x144408: 0xffb60030  sd          $s6, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 22));
    // 0x14440c: 0xffbf0048  sd          $ra, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 31));
    // 0x144410: 0x8c8f03a0  lw          $t7, 0x3A0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 928)));
    // 0x144414: 0x25f00250  addiu       $s0, $t7, 0x250
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 592));
    // 0x144418: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x14441c: 0x11a00196  beqz        $t5, . + 4 + (0x196 << 2)
    {
        const int branch_taken_0x14441c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x144420: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14441c) {
            goto label_144a78;
        }
    }
    // 0x144424: 0x788f0080  lq          $t7, 0x80($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 128)));
    // 0x144428: 0x1a0a82d  daddu       $s5, $t5, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14442c: 0x8c8e0320  lw          $t6, 0x320($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 800)));
    // 0x144430: 0x7e6f0000  sq          $t7, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_vec(ctx, 15));
    // 0x144434: 0xe6fc2  srl         $t5, $t6, 31
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 31));
    // 0x144438: 0x788f0090  lq          $t7, 0x90($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 144)));
    // 0x14443c: 0x1cd7021  addu        $t6, $t6, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x144440: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x144444: 0x7e6f0010  sq          $t7, 0x10($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 16), mgs3_get_vec(ctx, 15));
    // 0x144448: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14444c: 0x788f00a0  lq          $t7, 0xA0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 160)));
    // 0x144450: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x144454: 0x7e6f0020  sq          $t7, 0x20($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 32), mgs3_get_vec(ctx, 15));
    // 0x144458: 0x788e00b0  lq          $t6, 0xB0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 176)));
    // 0x14445c: 0x7e6e0030  sq          $t6, 0x30($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 48), mgs3_get_vec(ctx, 14));
    // 0x144460: 0x788f0040  lq          $t7, 0x40($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 64)));
    // 0x144464: 0x7e6f0080  sq          $t7, 0x80($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 128), mgs3_get_vec(ctx, 15));
    // 0x144468: 0x788e0050  lq          $t6, 0x50($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 80)));
    // 0x14446c: 0x7e6e0090  sq          $t6, 0x90($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 144), mgs3_get_vec(ctx, 14));
    // 0x144470: 0x788f0060  lq          $t7, 0x60($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 96)));
    // 0x144474: 0x7e6f00a0  sq          $t7, 0xA0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 160), mgs3_get_vec(ctx, 15));
    // 0x144478: 0x788e0070  lq          $t6, 0x70($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 112)));
    // 0x14447c: 0x7e6e00b0  sq          $t6, 0xB0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 176), mgs3_get_vec(ctx, 14));
    // 0x144480: 0x788f0000  lq          $t7, 0x0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x144484: 0x7e6f0100  sq          $t7, 0x100($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 256), mgs3_get_vec(ctx, 15));
    // 0x144488: 0x788e0010  lq          $t6, 0x10($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x14448c: 0x7e6e0110  sq          $t6, 0x110($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 272), mgs3_get_vec(ctx, 14));
    // 0x144490: 0x788f0020  lq          $t7, 0x20($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)));
    // 0x144494: 0x7e6f0120  sq          $t7, 0x120($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 288), mgs3_get_vec(ctx, 15));
    // 0x144498: 0x788e0030  lq          $t6, 0x30($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48)));
    // 0x14449c: 0x7e6e0130  sq          $t6, 0x130($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 304), mgs3_get_vec(ctx, 14));
    // 0x1444a0: 0x788f00c0  lq          $t7, 0xC0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192)));
    // 0x1444a4: 0x7e6f0040  sq          $t7, 0x40($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 64), mgs3_get_vec(ctx, 15));
    // 0x1444a8: 0x788e00d0  lq          $t6, 0xD0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 208)));
    // 0x1444ac: 0x7e6e0050  sq          $t6, 0x50($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 80), mgs3_get_vec(ctx, 14));
    // 0x1444b0: 0x788f00e0  lq          $t7, 0xE0($a0)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 224)));
    // 0x1444b4: 0x7e6f0060  sq          $t7, 0x60($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 96), mgs3_get_vec(ctx, 15));
    // 0x1444b8: 0x788e00f0  lq          $t6, 0xF0($a0)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 240)));
    // 0x1444bc: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x1444c0: 0x7e6e0070  sq          $t6, 0x70($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 112), mgs3_get_vec(ctx, 14));
    // 0x1444c4: 0xe6600140  swc1        $f0, 0x140($s3)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 320), bits); }
    // 0x1444c8: 0x8c8e0324  lw          $t6, 0x324($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 804)));
    // 0x1444cc: 0xe6fc2  srl         $t5, $t6, 31
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 31));
    // 0x1444d0: 0xae6f0698  sw          $t7, 0x698($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1688), mgs3_get_u32(ctx, 15));
    // 0x1444d4: 0x1cd7021  addu        $t6, $t6, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x1444d8: 0xae6006b4  sw          $zero, 0x6B4($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1716), mgs3_get_u32(ctx, 0));
    // 0x1444dc: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x1444e0: 0xae6006b8  sw          $zero, 0x6B8($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1720), mgs3_get_u32(ctx, 0));
    // 0x1444e4: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1444e8: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x1444ec: 0x8c8d0354  lw          $t5, 0x354($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 852)));
    // 0x1444f0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1444f4: 0x1afb004  sllv        $s6, $t7, $t5
    mgs3_set_s32(ctx, 22, (s32)SLL32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13) & 0x1F));
    // 0x1444f8: 0xc04dc0e  jal         func_137038
    mgs3_set_u32(ctx, 31, 0x144500u);
    // 0x1444fc: 0xe6600144  swc1        $f0, 0x144($s3) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 324), bits); }
    mgs3_call_addr(ctx, 0x137038u);
label_144500:
    // 0x144500: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144504: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144508: 0xc049a9e  jal         func_126A78
    mgs3_set_u32(ctx, 31, 0x144510u);
    // 0x14450c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x126A78u);
label_144510:
    // 0x144510: 0xc0642a8  jal         func_190AA0
    mgs3_set_u32(ctx, 31, 0x144518u);
    // 0x144514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x190AA0u);
label_144518:
    // 0x144518: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x14451c: 0x3c0e7000  lui         $t6, 0x7000
    mgs3_set_s32(ctx, 14, (s32)((u32)28672 << 16));
    // 0x144520: 0x8debbe10  lw          $t3, -0x41F0($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x25BE10u));
    // 0x144524: 0x3c0d7000  lui         $t5, 0x7000
    mgs3_set_s32(ctx, 13, (s32)((u32)28672 << 16));
    // 0x144528: 0x35ce2720  ori         $t6, $t6, 0x2720
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)10016);
    // 0x14452c: 0x35ad2740  ori         $t5, $t5, 0x2740
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)10048);
    // 0x144530: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x144534: 0xadc00000  sw          $zero, 0x0($t6)
    /* runtime call */ // MMIO: 0x70002720
    // 0x144538: 0x8decbe00  lw          $t4, -0x4200($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x25BE00u));
    // 0x14453c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144540: 0xadc00004  sw          $zero, 0x4($t6)
    /* runtime call */ // MMIO: 0x70002724
    // 0x144544: 0x34840290  ori         $a0, $a0, 0x290
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    // 0x144548: 0x240f00c6  addiu       $t7, $zero, 0xC6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 198));
    // 0x14454c: 0xadcc0014  sw          $t4, 0x14($t6)
    /* runtime call */ // MMIO: 0x70002734
    // 0x144550: 0xadcf0008  sw          $t7, 0x8($t6)
    /* runtime call */ // MMIO: 0x70002728
    // 0x144554: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144558: 0xadcd000c  sw          $t5, 0xC($t6)
    /* runtime call */ // MMIO: 0x7000272c
    // 0x14455c: 0xc050c56  jal         func_143158
    mgs3_set_u32(ctx, 31, 0x144564u);
    // 0x144560: 0xadcb0010  sw          $t3, 0x10($t6) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16), mgs3_get_u32(ctx, 11));
    mgs3_call_addr(ctx, 0x143158u);
label_144564:
    // 0x144564: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144568: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x14456c: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144570: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x144574: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x14457Cu);
    // 0x144578: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_14457c:
    // 0x14457c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144580: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144584: 0xc0507a4  jal         func_141E90
    mgs3_set_u32(ctx, 31, 0x14458Cu);
    // 0x144588: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x141E90u);
label_14458c:
    // 0x14458c: 0x531023  subu        $v0, $v0, $s3
    mgs3_set_s32(ctx, 2, (s32)mgs3_sub32(mgs3_get_u32(ctx, 2), mgs3_get_u32(ctx, 19)));
    // 0x144590: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144594: 0x2446fd70  addiu       $a2, $v0, -0x290
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294966640));
    // 0x144598: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x14459c: 0x28cf0000  slti        $t7, $a2, 0x0
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)0) ? 1 : 0);
    // 0x1445a0: 0x2442fd7f  addiu       $v0, $v0, -0x281
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294966655));
    // 0x1445a4: 0x4f300b  movn        $a2, $v0, $t7
    if (mgs3_get_u64(ctx, 15) != 0) mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 2));
    // 0x1445a8: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x1445ac: 0x63103  sra         $a2, $a2, 4
    mgs3_set_s32(ctx, 6, SRA32(mgs3_get_s32(ctx, 6), 4));
    // 0x1445b0: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x1445B8u);
    // 0x1445b4: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_1445b8:
    // 0x1445b8: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x1445bc: 0x8e11000c  lw          $s1, 0xC($s0)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
    // 0x1445c0: 0x25ef7040  addiu       $t7, $t7, 0x7040
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 28736));
    // 0x1445c4: 0x1aa00018  blez        $s5, . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x1445c4 = (mgs3_get_s64(ctx, 21) <= 0);
        // 0x1445c8: 0xae6f06a0  sw          $t7, 0x6A0($s3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1445c4) {
            goto label_144628;
        }
    }
label_1445cc:
    // 0x1445cc: 0x8e2f0054  lw          $t7, 0x54($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
    // 0x1445d0: 0x1f67824  and         $t7, $t7, $s6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 22));
    // 0x1445d4: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x1445d4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1445d4) {
            // 0x1445d8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_144620;
        }
    }
    // 0x1445dc: 0x8e340050  lw          $s4, 0x50($s1)
    mgs3_set_s32(ctx, 20, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 80)));
    // 0x1445e0: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x1445e4: 0x8deddd30  lw          $t5, -0x22D0($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, 0x25DD30u));
    // 0x1445e8: 0x8e8e0068  lw          $t6, 0x68($s4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 104)));
    // 0x1445ec: 0x1cd7024  and         $t6, $t6, $t5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 13));
    // 0x1445f0: 0x51c0000b  beql        $t6, $zero, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x1445f0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1445f0) {
            // 0x1445f4: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            goto label_144620;
        }
    }
    // 0x1445f8: 0x8e8f0064  lw          $t7, 0x64($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
    // 0x1445fc: 0x5e10118  bgez        $t7, . + 4 + (0x118 << 2)
    {
        const int branch_taken_0x1445fc = (mgs3_get_s64(ctx, 15) >= 0);
        // 0x144600: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1445fc) {
            goto label_144a60;
        }
    }
    // 0x144604: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144608: 0x34a50040  ori         $a1, $a1, 0x40
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)64);
    // 0x14460c: 0xc050b50  jal         func_142D40
    mgs3_set_u32(ctx, 31, 0x144614u);
    // 0x144610: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    mgs3_call_addr(ctx, 0x142D40u);
label_144614:
    // 0x144614: 0x5440007e  bnel        $v0, $zero, . + 4 + (0x7E << 2)
    {
        const int branch_taken_0x144614 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144614) {
            // 0x144618: 0x8e8d0064  lw          $t5, 0x64($s4) (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
            goto label_144810;
        }
    }
    // 0x14461c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
label_144620:
    // 0x144620: 0x1ea0ffea  bgtz        $s5, . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x144620 = (mgs3_get_s64(ctx, 21) > 0);
        // 0x144624: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
        if (branch_taken_0x144620) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1445cc;
        }
    }
label_144628:
    // 0x144628: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x144628 = (mgs3_get_u64(ctx, 23) == mgs3_get_u64(ctx, 0));
        // 0x14462c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x144628) {
            goto label_144654;
        }
    }
    // 0x144630: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144634: 0xc051b4c  jal         func_146D30
    mgs3_set_u32(ctx, 31, 0x14463Cu);
    // 0x144638: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x146D30u);
label_14463c:
    // 0x14463c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144640: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144644: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144648: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x14464c: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x144654u);
    // 0x144650: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_144654:
    // 0x144654: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144658: 0x3c107000  lui         $s0, 0x7000
    mgs3_set_s32(ctx, 16, (s32)((u32)28672 << 16));
    // 0x14465c: 0x34840290  ori         $a0, $a0, 0x290
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    // 0x144660: 0xc051aaa  jal         func_146AA8
    mgs3_set_u32(ctx, 31, 0x144668u);
    // 0x144664: 0x36102720  ori         $s0, $s0, 0x2720 (Delay Slot)
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 16) | (u64)(u16)10016);
    mgs3_call_addr(ctx, 0x146AA8u);
label_144668:
    // 0x144668: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x14466c: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144670: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144674: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x14467Cu);
    // 0x144678: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_14467c:
    // 0x14467c: 0x8e0f0004  lw          $t7, 0x4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x144680: 0x19e00041  blez        $t7, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x144680 = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x144680) {
            goto label_144788;
        }
    }
    // 0x144688: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x14468c: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x144690: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x144694: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x144698: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x14469c: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x1446a0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1446a4: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x1446a8: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x1446ac: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1446b0:
    // 0x1446b0: 0x0  nop
    // NOP
    // 0x1446b4: 0x0  nop
    // NOP
    // 0x1446b8: 0x0  nop
    // NOP
    // 0x1446bc: 0x0  nop
    // NOP
    // 0x1446c0: 0x0  nop
    // NOP
    // 0x1446c4: 0x0  nop
    // NOP
    // 0x1446c8: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1446c8 = (false);
        if (branch_taken_0x1446c8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1446b0;
        }
    }
    // 0x1446d0: 0x0  nop
    // NOP
    // 0x1446d4: 0x3c0b7000  lui         $t3, 0x7000
    mgs3_set_s32(ctx, 11, (s32)((u32)28672 << 16));
    // 0x1446d8: 0x8e6f2720  lw          $t7, 0x2720($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 10016)));
    // 0x1446dc: 0x8e0a0010  lw          $t2, 0x10($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x1446e0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1446e0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1446e4: 0x356b2740  ori         $t3, $t3, 0x2740 (Delay Slot)
        mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) | (u64)(u16)10048);
        if (branch_taken_0x1446e0) {
            goto label_1446f8;
        }
    }
    // 0x1446e8: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x1446ec: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x1446f0: 0x1f07821  addu        $t7, $t7, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 16)));
    // 0x1446f4: 0x25eb0020  addiu       $t3, $t7, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_1446f8:
    // 0x1446f8: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x1446fc: 0x240f0100  addiu       $t7, $zero, 0x100
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x144700: 0x35cee010  ori         $t6, $t6, 0xE010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)57360);
    // 0x144704: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x144708: 0xadcf0000  sw          $t7, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x14470c: 0x35add010  ori         $t5, $t5, 0xD010
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53264);
    // 0x144710: 0x8e0c0004  lw          $t4, 0x4($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x144714: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x144718: 0x35ced080  ori         $t6, $t6, 0xD080
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53376);
    // 0x14471c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x144720: 0xadaa0000  sw          $t2, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x144724: 0x35efd000  ori         $t7, $t7, 0xD000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53248);
    // 0x144728: 0xadcb0000  sw          $t3, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x14472c: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x144730: 0x35add020  ori         $t5, $t5, 0xD020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)53280);
    // 0x144734: 0x240e0100  addiu       $t6, $zero, 0x100
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x144738: 0xadac0000  sw          $t4, 0x0($t5)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x14473c: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x144740: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x144744: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x144748: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x14474c: 0x8e0e0000  lw          $t6, 0x0($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x144750: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x144754: 0xd6900  sll         $t5, $t5, 4
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
    // 0x144758: 0xae000004  sw          $zero, 0x4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4), mgs3_get_u32(ctx, 0));
    // 0x14475c: 0x14d6821  addu        $t5, $t2, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 13)));
    // 0x144760: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x144764: 0xae0d0010  sw          $t5, 0x10($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_u32(ctx, 13));
    // 0x144768: 0x358c2740  ori         $t4, $t4, 0x2740
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)10048);
    // 0x14476c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x14476c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x144770: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x14476c) {
            goto label_144784;
        }
    }
    // 0x144774: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x144778: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x14477c: 0x20f7821  addu        $t7, $s0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 15)));
    // 0x144780: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_144784:
    // 0x144784: 0xae0c000c  sw          $t4, 0xC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12), mgs3_get_u32(ctx, 12));
label_144788:
    // 0x144788: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x14478c: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x144790: 0x3c0d1000  lui         $t5, 0x1000
    mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
    // 0x144794: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x144798: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x14479c: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x1447a0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1447a4: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x1447a8: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x1447ac: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1447b0:
    // 0x1447b0: 0x0  nop
    // NOP
    // 0x1447b4: 0x0  nop
    // NOP
    // 0x1447b8: 0x0  nop
    // NOP
    // 0x1447bc: 0x0  nop
    // NOP
    // 0x1447c0: 0x0  nop
    // NOP
    // 0x1447c4: 0x0  nop
    // NOP
    // 0x1447c8: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1447c8 = (false);
        if (branch_taken_0x1447c8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447b0;
        }
    }
    // 0x1447d0: 0x0  nop
    // NOP
    // 0x1447d4: 0x8e0e0010  lw          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x1447d8: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x1447dc: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1447e0: 0xadeebe10  sw          $t6, -0x41F0($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 14)); ps2TraceGuestWrite(0x25BE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25BE10u, _value); } while (0);
    // 0x1447e4: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1447e8: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1447ec: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x1447f0: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x1447f4: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x1447f8: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x1447fc: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x144800: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x144804: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x144808: 0x8049ab0  j           func_126AC0
    // 0x14480c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    sub_00126AC0_0x126ac0(ctx, runtime); return;
label_144810:
    // 0x144810: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x144814: 0x3c0e8000  lui         $t6, 0x8000
    mgs3_set_s32(ctx, 14, (s32)((u32)32768 << 16));
    // 0x144818: 0x8e6c0698  lw          $t4, 0x698($s3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1688)));
    // 0x14481c: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x144820: 0xf802b  sltu        $s0, $zero, $t7
    mgs3_set_u64(ctx, 16, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 15)) ? 1 : 0);
    // 0x144824: 0x1ae6824  and         $t5, $t5, $t6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 14));
    // 0x144828: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x14482c: 0x1ed800b  movn        $s0, $t7, $t5
    if (mgs3_get_u64(ctx, 13) != 0) mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 15));
    // 0x144830: 0x1190000b  beq         $t4, $s0, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x144830 = (mgs3_get_u64(ctx, 12) == mgs3_get_u64(ctx, 16));
        // 0x144834: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x144830) {
            goto label_144860;
        }
    }
    // 0x144838: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14483c: 0xc050c88  jal         func_143220
    mgs3_set_u32(ctx, 31, 0x144844u);
    // 0x144840: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x143220u);
label_144844:
    // 0x144844: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144848: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x14484c: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144850: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x144854: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x14485Cu);
    // 0x144858: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_14485c:
    // 0x14485c: 0xae700698  sw          $s0, 0x698($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1688), mgs3_get_u32(ctx, 16));
label_144860:
    // 0x144860: 0x8e2e0054  lw          $t6, 0x54($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
    // 0x144864: 0x31cf0002  andi        $t7, $t6, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
    // 0x144868: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
    {
        const int branch_taken_0x144868 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144868) {
            goto label_144a04;
        }
    }
    // 0x144870: 0x8e250058  lw          $a1, 0x58($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 88)));
    // 0x144874: 0x13c5000f  beq         $fp, $a1, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x144874 = (mgs3_get_u64(ctx, 30) == mgs3_get_u64(ctx, 5));
        // 0x144878: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144874) {
            goto label_1448b4;
        }
    }
    // 0x14487c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144880: 0xc051af4  jal         func_146BD0
    mgs3_set_u32(ctx, 31, 0x144888u);
    // 0x144884: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x146BD0u);
label_144888:
    // 0x144888: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x14488c: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144890: 0x34a50290  ori         $a1, $a1, 0x290
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    // 0x144894: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144898: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x1448A0u);
    // 0x14489c: 0x34842720  ori         $a0, $a0, 0x2720 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    mgs3_call_addr(ctx, 0x144D00u);
label_1448a0:
    // 0x1448a0: 0x8e2f005c  lw          $t7, 0x5C($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 92)));
    // 0x1448a4: 0x8e2e0054  lw          $t6, 0x54($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
    // 0x1448a8: 0xae6f06a0  sw          $t7, 0x6A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 15));
    // 0x1448ac: 0x8e250058  lw          $a1, 0x58($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 88)));
    // 0x1448b0: 0xa0f02d  daddu       $fp, $a1, $zero
    mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
label_1448b4:
    // 0x1448b4: 0x31cf0010  andi        $t7, $t6, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16);
    // 0x1448b8: 0x11e00044  beqz        $t7, . + 4 + (0x44 << 2)
    {
        const int branch_taken_0x1448b8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1448b8) {
            goto label_1449cc;
        }
    }
    // 0x1448c0: 0x16e0000d  bnez        $s7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x1448c0 = (mgs3_get_u64(ctx, 23) != mgs3_get_u64(ctx, 0));
        // 0x1448c4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1448c0) {
            goto label_1448f8;
        }
    }
    // 0x1448c8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1448cc: 0x24050001  addiu       $a1, $zero, 0x1
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1448d0: 0xc051b4c  jal         func_146D30
    mgs3_set_u32(ctx, 31, 0x1448D8u);
    // 0x1448d4: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x146D30u);
label_1448d8:
    // 0x1448d8: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1448dc: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x1448e0: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1448e4: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x1448e8: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x1448F0u);
    // 0x1448ec: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_1448f0:
    // 0x1448f0: 0x8e2e0054  lw          $t6, 0x54($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
    // 0x1448f4: 0x24170001  addiu       $s7, $zero, 0x1
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1448f8:
    // 0x1448f8: 0x31cf0020  andi        $t7, $t6, 0x20
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)32);
    // 0x1448fc: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x1448fc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x144900: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1448fc) {
            goto label_144984;
        }
    }
    // 0x144904: 0x8e7006a0  lw          $s0, 0x6A0($s3)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696)));
    // 0x144908: 0x25ef79b0  addiu       $t7, $t7, 0x79B0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 31152));
    // 0x14490c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144910: 0xae6f06a0  sw          $t7, 0x6A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 15));
    // 0x144914: 0x34840290  ori         $a0, $a0, 0x290
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    // 0x144918: 0xc051b26  jal         func_146C98
    mgs3_set_u32(ctx, 31, 0x144920u);
    // 0x14491c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    mgs3_call_addr(ctx, 0x146C98u);
label_144920:
    // 0x144920: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144924: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144928: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14492c: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x144930: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x144938u);
    // 0x144934: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_144938:
    // 0x144938: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14493c: 0xc050cbe  jal         func_1432F8
    mgs3_set_u32(ctx, 31, 0x144944u);
    // 0x144940: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1432F8u);
label_144944:
    // 0x144944: 0x8e8f0064  lw          $t7, 0x64($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
    // 0x144948: 0x5e1001c  bgez        $t7, . + 4 + (0x1C << 2)
    {
        const int branch_taken_0x144948 = (mgs3_get_s64(ctx, 15) >= 0);
        if (branch_taken_0x144948) {
            goto label_1449bc;
        }
    }
    // 0x144950: 0xc05109c  jal         func_144270
    mgs3_set_u32(ctx, 31, 0x144958u);
    // 0x144954: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x144270u);
label_144958:
    // 0x144958: 0xae7006a0  sw          $s0, 0x6A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 16));
label_14495c:
    // 0x14495c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144960: 0x34840290  ori         $a0, $a0, 0x290
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    // 0x144964: 0xc051b26  jal         func_146C98
    mgs3_set_u32(ctx, 31, 0x14496Cu);
    // 0x144968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x146C98u);
label_14496c:
    // 0x14496c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144970: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144974: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144978: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x14497c: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x144984u);
    // 0x144980: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_144984:
    // 0x144984: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144988: 0xc050cbe  jal         func_1432F8
    mgs3_set_u32(ctx, 31, 0x144990u);
    // 0x14498c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1432F8u);
label_144990:
    // 0x144990: 0x8e8f0064  lw          $t7, 0x64($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
    // 0x144994: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x144994 = (mgs3_get_s64(ctx, 15) >= 0);
        if (branch_taken_0x144994) {
            goto label_1449ac;
        }
    }
    // 0x14499c: 0xc05109c  jal         func_144270
    mgs3_set_u32(ctx, 31, 0x1449A4u);
    // 0x1449a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x144270u);
label_1449a4:
    // 0x1449a4: 0x1000ff1e  b           . + 4 + (-0xE2 << 2)
    {
        const int branch_taken_0x1449a4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1449a8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
        if (branch_taken_0x1449a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144620;
        }
    }
label_1449ac:
    // 0x1449ac: 0xc051068  jal         func_1441A0
    mgs3_set_u32(ctx, 31, 0x1449B4u);
    // 0x1449b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1441A0u);
label_1449b4:
    // 0x1449b4: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    {
        const int branch_taken_0x1449b4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1449b8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
        if (branch_taken_0x1449b4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144620;
        }
    }
label_1449bc:
    // 0x1449bc: 0xc051068  jal         func_1441A0
    mgs3_set_u32(ctx, 31, 0x1449C4u);
    // 0x1449c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1441A0u);
label_1449c4:
    // 0x1449c4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    {
        const int branch_taken_0x1449c4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1449c8: 0xae7006a0  sw          $s0, 0x6A0($s3) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 16));
        if (branch_taken_0x1449c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14495c;
        }
    }
label_1449cc:
    // 0x1449cc: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x1449cc = (mgs3_get_u64(ctx, 23) == mgs3_get_u64(ctx, 0));
        // 0x1449d0: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x1449cc) {
            goto label_1449fc;
        }
    }
    // 0x1449d4: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1449d8: 0xc051b4c  jal         func_146D30
    mgs3_set_u32(ctx, 31, 0x1449E0u);
    // 0x1449dc: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x146D30u);
label_1449e0:
    // 0x1449e0: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x1449e4: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x1449e8: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1449ec: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x1449f0: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x1449F8u);
    // 0x1449f4: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_1449f8:
    // 0x1449f8: 0x8e2e0054  lw          $t6, 0x54($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
label_1449fc:
    // 0x1449fc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    {
        const int branch_taken_0x1449fc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x144a00: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 23, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1449fc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448f8;
        }
    }
label_144a04:
    // 0x144a04: 0x53c0ffab  beql        $fp, $zero, . + 4 + (-0x55 << 2)
    {
        const int branch_taken_0x144a04 = (mgs3_get_u64(ctx, 30) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144a04) {
            // 0x144a08: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448b4;
        }
    }
    // 0x144a0c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144a10: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144a14: 0xc0507a4  jal         func_141E90
    mgs3_set_u32(ctx, 31, 0x144A1Cu);
    // 0x144a18: 0x34840290  ori         $a0, $a0, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x141E90u);
label_144a1c:
    // 0x144a1c: 0x531023  subu        $v0, $v0, $s3
    mgs3_set_s32(ctx, 2, (s32)mgs3_sub32(mgs3_get_u32(ctx, 2), mgs3_get_u32(ctx, 19)));
    // 0x144a20: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x144a24: 0x2446fd70  addiu       $a2, $v0, -0x290
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294966640));
    // 0x144a28: 0x3c057000  lui         $a1, 0x7000
    mgs3_set_s32(ctx, 5, (s32)((u32)28672 << 16));
    // 0x144a2c: 0x28cf0000  slti        $t7, $a2, 0x0
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)0) ? 1 : 0);
    // 0x144a30: 0x2442fd7f  addiu       $v0, $v0, -0x281
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294966655));
    // 0x144a34: 0x4f300b  movn        $a2, $v0, $t7
    if (mgs3_get_u64(ctx, 15) != 0) mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 2));
    // 0x144a38: 0x34842720  ori         $a0, $a0, 0x2720
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)10016);
    // 0x144a3c: 0x63103  sra         $a2, $a2, 4
    mgs3_set_s32(ctx, 6, SRA32(mgs3_get_s32(ctx, 6), 4));
    // 0x144a40: 0xc051340  jal         func_144D00
    mgs3_set_u32(ctx, 31, 0x144A48u);
    // 0x144a44: 0x34a50290  ori         $a1, $a1, 0x290 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)656);
    mgs3_call_addr(ctx, 0x144D00u);
label_144a48:
    // 0x144a48: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x144a4c: 0x8e2e0054  lw          $t6, 0x54($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
    // 0x144a50: 0x25ef7040  addiu       $t7, $t7, 0x7040
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 28736));
    // 0x144a54: 0xae6f06a0  sw          $t7, 0x6A0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1696), mgs3_get_u32(ctx, 15));
    // 0x144a58: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    {
        const int branch_taken_0x144a58 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x144a5c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144a58) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448b4;
        }
    }
label_144a60:
    // 0x144a60: 0xc050b2e  jal         func_142CB8
    mgs3_set_u32(ctx, 31, 0x144A68u);
    // 0x144a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x142CB8u);
label_144a68:
    // 0x144a68: 0x5040feed  beql        $v0, $zero, . + 4 + (-0x113 << 2)
    {
        const int branch_taken_0x144a68 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144a68) {
            // 0x144a6c: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144620;
        }
    }
    // 0x144a70: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    {
        const int branch_taken_0x144a70 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x144a74: 0x8e8d0064  lw          $t5, 0x64($s4) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 100)));
        if (branch_taken_0x144a70) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144810;
        }
    }
label_144a78:
    // 0x144a78: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x144a7c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x144a80: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x144a84: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x144a88: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x144a8c: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x144a90: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x144a94: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x144a98: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x144a9c: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x144aa0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x144aa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_144aa8:
    // 0x144aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x144aac: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ab0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x144ab4: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x144ab8: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x144abc: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ac0: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x144ac4: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ac8: 0x2404ffff  addiu       $a0, $zero, -0x1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x144acc: 0xc04825c  jal         func_120970
    mgs3_set_u32(ctx, 31, 0x144AD4u);
    // 0x144ad0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 96));
    mgs3_call_addr(ctx, 0x120970u);
label_144ad4:
    // 0x144ad4: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ad8: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144adc: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ae0: 0x24060060  addiu       $a2, $zero, 0x60
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 96));
    // 0x144ae4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x144ae4 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x144ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144ae4) {
            goto label_144b40;
        }
    }
    // 0x144aec: 0xc0627c4  jal         func_189F10
    mgs3_set_u32(ctx, 31, 0x144AF4u);
    mgs3_call_addr(ctx, 0x189F10u);
label_144af4:
    // 0x144af4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x144af8: 0xae110050  sw          $s1, 0x50($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 80), mgs3_get_u32(ctx, 17));
    // 0x144afc: 0x25ef60f0  addiu       $t7, $t7, 0x60F0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24816));
    // 0x144b00: 0xae120054  sw          $s2, 0x54($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 84), mgs3_get_u32(ctx, 18));
    // 0x144b04: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2060F0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144b08: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144b0c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x144b10: 0x46006346  mov.s       $f13, $f12
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x144b14: 0x25ef60f4  addiu       $t7, $t7, 0x60F4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24820));
    // 0x144b18: 0x46006386  mov.s       $f14, $f12
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x144b1c: 0xc5f00000  lwc1        $f16, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2060F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x144b20: 0x460063c6  mov.s       $f15, $f12
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x144b24: 0xc0512f8  jal         func_144BE0
    mgs3_set_u32(ctx, 31, 0x144B2Cu);
    // 0x144b28: 0x46008446  mov.s       $f17, $f16 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    mgs3_call_addr(ctx, 0x144BE0u);
label_144b2c:
    // 0x144b2c: 0x3c058080  lui         $a1, 0x8080
    mgs3_set_s32(ctx, 5, (s32)((u32)32896 << 16));
    // 0x144b30: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144b34: 0xc05130c  jal         func_144C30
    mgs3_set_u32(ctx, 31, 0x144B3Cu);
    // 0x144b38: 0x34a58080  ori         $a1, $a1, 0x8080 (Delay Slot)
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) | (u64)(u16)32896);
    mgs3_call_addr(ctx, 0x144C30u);
label_144b3c:
    // 0x144b3c: 0x200102d  daddu       $v0, $s0, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_144b40:
    // 0x144b40: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x144b44: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x144b48: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x144b4c: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x144b50: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x144b54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_144b58:
    // 0x144b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x144b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x144b60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x144b60 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        // 0x144b64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x144b60) {
            goto label_144b70;
        }
    }
    // 0x144b68: 0x804832a  j           func_120CA8
    // 0x144b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00120CA8_0x120ca8(ctx, runtime); return;
label_144b70:
    // 0x144b70: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x144b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_144b78:
    // 0x144b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x144b7c: 0xa485000c  sh          $a1, 0xC($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), (u16)mgs3_get_u32(ctx, 5));
    // 0x144b80: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x144b84: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x144b88: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144b8c: 0xc05180a  jal         func_146028
    mgs3_set_u32(ctx, 31, 0x144B94u);
    // 0x144b90: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x146028u);
label_144b94:
    // 0x144b94: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144b98: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x144b9c: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x144ba0: 0x24440250  addiu       $a0, $v0, 0x250
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 592));
    // 0x144ba4: 0x8051710  j           func_145C40
    // 0x144ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00145C40_0x145c40(ctx, runtime); return;
    // 0x144bac: 0x0  nop
    // NOP
    // 0x144bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x144bb4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x144bb8: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x144bbc: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144bc0: 0xc05180a  jal         func_146028
    mgs3_set_u32(ctx, 31, 0x144BC8u);
    // 0x144bc4: 0x9484000c  lhu         $a0, 0xC($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    mgs3_call_addr(ctx, 0x146028u);
label_144bc8:
    // 0x144bc8: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144bcc: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x144bd0: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x144bd4: 0x24440250  addiu       $a0, $v0, 0x250
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 592));
    // 0x144bd8: 0x805173e  j           func_145CF8
    // 0x144bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00145CF8_0x145cf8(ctx, runtime); return;
}

// @addr 0x00144d00
/* Lifted from PS2Recomp (sub_00144D00_0x144d00.cpp, range 0x144d00 - 0x144ea0) */
void sub_00144D00(mgs3_r5900_ctx_t *ctx)
{
    // 0x144d00: 0x8c8c0010  lw          $t4, 0x10($a0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x144d04: 0x8c8d0004  lw          $t5, 0x4($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x144d08: 0x8c8f0014  lw          $t7, 0x14($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
    // 0x144d0c: 0x18d7021  addu        $t6, $t4, $t5
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
    // 0x144d10: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x144d14: 0x15e00060  bnez        $t7, . + 4 + (0x60 << 2)
    {
        const int branch_taken_0x144d14 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x144d18: 0x1a67021  addu        $t6, $t5, $a2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 6)));
        if (branch_taken_0x144d14) {
            goto label_144e98;
        }
    }
    // 0x144d1c: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x144d20: 0x1ee782a  slt         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x144d24: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x144d24 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x144d28: 0x3c0d1000  lui         $t5, 0x1000 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)4096 << 16));
        if (branch_taken_0x144d24) {
            goto label_144e14;
        }
    }
    // 0x144d2c: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
    // 0x144d30: 0x35ade020  ori         $t5, $t5, 0xE020
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)57376);
    // 0x144d34: 0x8daf0000  lw          $t7, 0x0($t5)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x144d38: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x144d3c: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x144d40: 0xadaf0000  sw          $t7, 0x0($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_get_u32(ctx, 15));
    // 0x144d44: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_144d48:
    // 0x144d48: 0x0  nop
    // NOP
    // 0x144d4c: 0x0  nop
    // NOP
    // 0x144d50: 0x0  nop
    // NOP
    // 0x144d54: 0x0  nop
    // NOP
    // 0x144d58: 0x0  nop
    // NOP
    // 0x144d5c: 0x0  nop
    // NOP
    // 0x144d60: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x144d60 = (false);
        if (branch_taken_0x144d60) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144d48;
        }
    }
    // 0x144d68: 0x0  nop
    // NOP
    // 0x144d6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x144d70: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x144d70 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x144d74: 0x248a0020  addiu       $t2, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
        if (branch_taken_0x144d70) {
            goto label_144d88;
        }
    }
    // 0x144d78: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x144d7c: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x144d80: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x144d84: 0x25ea0020  addiu       $t2, $t7, 0x20
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_144d88:
    // 0x144d88: 0x8c8b0004  lw          $t3, 0x4($a0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x144d8c: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x144d90: 0x240d0100  addiu       $t5, $zero, 0x100
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 256));
    // 0x144d94: 0x35efe010  ori         $t7, $t7, 0xE010
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57360);
    // 0x144d98: 0xaded0000  sw          $t5, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000e010
    // 0x144d9c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x144da0: 0x35ced010  ori         $t6, $t6, 0xD010
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53264);
    // 0x144da4: 0xadcc0000  sw          $t4, 0x0($t6)
    /* runtime call */ // MMIO: 0x1000d010
    // 0x144da8: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x144dac: 0x35efd080  ori         $t7, $t7, 0xD080
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)53376);
    // 0x144db0: 0xadea0000  sw          $t2, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d080
    // 0x144db4: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
    // 0x144db8: 0x358cd020  ori         $t4, $t4, 0xD020
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)53280);
    // 0x144dbc: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x144dc0: 0x35ced000  ori         $t6, $t6, 0xD000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)53248);
    // 0x144dc4: 0xad8b0000  sw          $t3, 0x0($t4)
    /* runtime call */ // MMIO: 0x1000d020
    // 0x144dc8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x144dcc: 0xadcd0000  sw          $t5, 0x0($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_u32(ctx, 13));
    // 0x144dd0: 0x8c8f0004  lw          $t7, 0x4($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x144dd4: 0x248c0020  addiu       $t4, $a0, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x144dd8: 0x8c8e0010  lw          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x144ddc: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x144de0: 0x8c8d0000  lw          $t5, 0x0($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x144de4: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x144de8: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x144dec: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x144df0: 0xac8e0010  sw          $t6, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 14));
    // 0x144df4: 0x1ed7823  subu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x144df8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x144df8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x144dfc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x144df8) {
            goto label_144e10;
        }
    }
    // 0x144e00: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x144e04: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x144e08: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x144e0c: 0x25ec0020  addiu       $t4, $t7, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
label_144e10:
    // 0x144e10: 0xac8c000c  sw          $t4, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 12));
label_144e14:
    // 0x144e14: 0x8c8a000c  lw          $t2, 0xC($a0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x144e18: 0xc0582d  daddu       $t3, $a2, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144e1c: 0x28cf0005  slti        $t7, $a2, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 6) < (s64)(s32)5) ? 1 : 0);
    // 0x144e20: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x144e20 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x144e24: 0x140602d  daddu       $t4, $t2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x144e20) {
            goto label_144e5c;
        }
    }
label_144e28:
    // 0x144e28: 0x78ae0000  lq          $t6, 0x0($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x144e2c: 0x256bfffc  addiu       $t3, $t3, -0x4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967292));
    // 0x144e30: 0x296d0005  slti        $t5, $t3, 0x5
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 11) < (s64)(s32)5) ? 1 : 0);
    // 0x144e34: 0x7d8e0000  sq          $t6, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 14));
    // 0x144e38: 0x78af0010  lq          $t7, 0x10($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x144e3c: 0x7d8f0010  sq          $t7, 0x10($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16), mgs3_get_vec(ctx, 15));
    // 0x144e40: 0x78ae0020  lq          $t6, 0x20($a1)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x144e44: 0x7d8e0020  sq          $t6, 0x20($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 32), mgs3_get_vec(ctx, 14));
    // 0x144e48: 0x78af0030  lq          $t7, 0x30($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x144e4c: 0x7d8f0030  sq          $t7, 0x30($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 48), mgs3_get_vec(ctx, 15));
    // 0x144e50: 0x24a50040  addiu       $a1, $a1, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 64));
    // 0x144e54: 0x11a0fff4  beqz        $t5, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x144e54 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x144e58: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 64));
        if (branch_taken_0x144e54) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144e28;
        }
    }
label_144e5c:
    // 0x144e5c: 0x59600009  blezl       $t3, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x144e5c = (mgs3_get_s64(ctx, 11) <= 0);
        if (branch_taken_0x144e5c) {
            // 0x144e60: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
            goto label_144e84;
        }
    }
label_144e64:
    // 0x144e64: 0x78af0000  lq          $t7, 0x0($a1)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x144e68: 0x256bffff  addiu       $t3, $t3, -0x1
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 4294967295));
    // 0x144e6c: 0x7d8f0000  sq          $t7, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 15));
    // 0x144e70: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x144e74: 0x0  nop
    // NOP
    // 0x144e78: 0x1d60fffa  bgtz        $t3, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x144e78 = (mgs3_get_s64(ctx, 11) > 0);
        // 0x144e7c: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
        if (branch_taken_0x144e78) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144e64;
        }
    }
    // 0x144e80: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
label_144e84:
    // 0x144e84: 0x67900  sll         $t7, $a2, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 6), 4));
    // 0x144e88: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x144e8c: 0x1c67021  addu        $t6, $t6, $a2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 6)));
    // 0x144e90: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x144e94: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
label_144e98:
    // 0x144e98: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00144f98
/* Lifted from PS2Recomp (sub_00144F98_0x144f98.cpp, range 0x144f98 - 0x144fe8) */
void sub_00144F98(mgs3_r5900_ctx_t *ctx)
{
    // 0x144f98: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x144f9c: 0x3c0dffff  lui         $t5, 0xFFFF
    mgs3_set_s32(ctx, 13, (s32)((u32)65535 << 16));
    // 0x144fa0: 0x35efe020  ori         $t7, $t7, 0xE020
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57376);
    // 0x144fa4: 0x8dee0000  lw          $t6, 0x0($t7)
    mgs3_set_s32(ctx, 14, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x144fa8: 0x1cd7024  and         $t6, $t6, $t5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 13));
    // 0x144fac: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x144fb0: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x144fb4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_144fb8:
    // 0x144fb8: 0x0  nop
    // NOP
    // 0x144fbc: 0x0  nop
    // NOP
    // 0x144fc0: 0x0  nop
    // NOP
    // 0x144fc4: 0x0  nop
    // NOP
    // 0x144fc8: 0x0  nop
    // NOP
    // 0x144fcc: 0x0  nop
    // NOP
    // 0x144fd0: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x144fd0 = (false);
        if (branch_taken_0x144fd0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144fb8;
        }
    }
    // 0x144fd8: 0x0  nop
    // NOP
    // 0x144fdc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x144fe4: 0x0  nop
    // NOP
}

// @addr 0x00144fe8
/* Lifted from PS2Recomp (sub_00144FE8_0x144fe8.cpp, range 0x144fe8 - 0x1451c0) */
void sub_00144FE8(mgs3_r5900_ctx_t *ctx)
{
    // 0x144fe8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x144fec: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x144ff0: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x144ff4: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x144ff8: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x144ffc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x145000: 0xc0902d  daddu       $s2, $a2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145004: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x145008: 0xffb50028  sd          $s5, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 21));
    // 0x14500c: 0xffb60030  sd          $s6, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 22));
    // 0x145010: 0xffbf0038  sd          $ra, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 31));
    // 0x145014: 0x18c00057  blez        $a2, . + 4 + (0x57 << 2)
    {
        const int branch_taken_0x145014 = (mgs3_get_s64(ctx, 6) <= 0);
        // 0x145018: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x145014) {
            goto label_145174;
        }
    }
    // 0x14501c: 0x3c141000  lui         $s4, 0x1000
    mgs3_set_s32(ctx, 20, (s32)((u32)4096 << 16));
    // 0x145020: 0x3c16ffff  lui         $s6, 0xFFFF
    mgs3_set_s32(ctx, 22, (s32)((u32)65535 << 16));
    // 0x145024: 0x3694e020  ori         $s4, $s4, 0xE020
    mgs3_set_u64(ctx, 20, mgs3_get_u64(ctx, 20) | (u64)(u16)57376);
    // 0x145028: 0x24150080  addiu       $s5, $zero, 0x80
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 128));
label_14502c:
    // 0x14502c: 0x8e2b000c  lw          $t3, 0xC($s1)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
    // 0x145030: 0x1d60002a  bgtz        $t3, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x145030 = (mgs3_get_s64(ctx, 11) > 0);
        // 0x145034: 0x1727023  subu        $t6, $t3, $s2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 18)));
        if (branch_taken_0x145030) {
            goto label_1450dc;
        }
    }
    // 0x145038: 0x8e8f0000  lw          $t7, 0x0($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x14503c: 0x1f67824  and         $t7, $t7, $s6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 22));
    // 0x145040: 0x35ef0001  ori         $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)1);
    // 0x145044: 0xae8f0000  sw          $t7, 0x0($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_get_u32(ctx, 15));
    // 0x145048: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_14504c:
    // 0x14504c: 0x0  nop
    // NOP
    // 0x145050: 0x0  nop
    // NOP
    // 0x145054: 0x0  nop
    // NOP
    // 0x145058: 0x0  nop
    // NOP
    // 0x14505c: 0x0  nop
    // NOP
    // 0x145060: 0x0  nop
    // NOP
    // 0x145064: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x145064 = (false);
        if (branch_taken_0x145064) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14504c;
        }
    }
    // 0x14506c: 0x0  nop
    // NOP
    // 0x145070: 0x8e2e0010  lw          $t6, 0x10($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x145074: 0x11c0004a  beqz        $t6, . + 4 + (0x4A << 2)
    {
        const int branch_taken_0x145074 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x145078: 0x29cf0081  slti        $t7, $t6, 0x81 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)129) ? 1 : 0);
        if (branch_taken_0x145074) {
            goto label_1451a0;
        }
    }
    // 0x14507c: 0x2a0802d  daddu       $s0, $s5, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145080: 0x8e250004  lw          $a1, 0x4($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x145084: 0x1cf800b  movn        $s0, $t6, $t7
    if (mgs3_get_u64(ctx, 15) != 0) mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 14));
    // 0x145088: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14508c: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x145090: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145094: 0xf200a  movz        $a0, $zero, $t7
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 0));
    // 0x145098: 0x1d07823  subu        $t7, $t6, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 16)));
    // 0x14509c: 0xc0513a8  jal         func_144EA0
    mgs3_set_u32(ctx, 31, 0x1450A4u);
    // 0x1450a0: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x144EA0u);
label_1450a4:
    // 0x1450a4: 0x8e2d0000  lw          $t5, 0x0($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x1450a8: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1450ac: 0x8e2e0004  lw          $t6, 0x4($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x1450b0: 0x106100  sll         $t4, $s0, 4
    mgs3_set_s32(ctx, 12, (s32)SLL32(mgs3_get_u32(ctx, 16), 4));
    // 0x1450b4: 0x1ed7823  subu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x1450b8: 0xae30000c  sw          $s0, 0xC($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), mgs3_get_u32(ctx, 16));
    // 0x1450bc: 0x2a0682d  daddu       $t5, $s5, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1450c0: 0xae2f0000  sw          $t7, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 15));
    // 0x1450c4: 0x1cc7021  addu        $t6, $t6, $t4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x1450c8: 0xf680a  movz        $t5, $zero, $t7
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 0));
    // 0x1450cc: 0xae2e0004  sw          $t6, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 14));
    // 0x1450d0: 0x200582d  daddu       $t3, $s0, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1450d4: 0xae2d0008  sw          $t5, 0x8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 13));
label_1450d8:
    // 0x1450d8: 0x1727023  subu        $t6, $t3, $s2
    mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 18)));
label_1450dc:
    // 0x1450dc: 0x8e2d0008  lw          $t5, 0x8($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x1450e0: 0x29ce0000  slti        $t6, $t6, 0x0
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)0) ? 1 : 0);
    // 0x1450e4: 0x240782d  daddu       $t7, $s2, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1450e8: 0x16e780b  movn        $t7, $t3, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 11));
    // 0x1450ec: 0x24f9023  subu        $s2, $s2, $t7
    mgs3_set_s32(ctx, 18, (s32)mgs3_sub32(mgs3_get_u32(ctx, 18), mgs3_get_u32(ctx, 15)));
    // 0x1450f0: 0x48cd0801  ctc2.i      $t5, $vi1
    ctx->vi[1] = (u16)(mgs3_get_u32(ctx, 13));
    // 0x1450f4: 0x21e6fffc  addi        $a2, $t7, -0x4
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 15), (s32)4294967292, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 6, (s32)tmp); }
    // 0x1450f8: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1450fc: 0x1e0282d  daddu       $a1, $t7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145100: 0x18c0000e  blez        $a2, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x145100 = (mgs3_get_s64(ctx, 6) <= 0);
        if (branch_taken_0x145100) {
            goto label_14513c;
        }
    }
label_145108:
    // 0x145108: 0x4be40b7c  vlqi.xyzw   $vf4, ($vi1++)
    { u32 addr = ((u32)(ctx->vi[1] & 0x3FF)) << 4; sceVu0FVECTOR res = mgs3_qword_to_vf(mgs3_r128(ctx, addr)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x14510c: 0x4be50b7c  vlqi.xyzw   $vf5, ($vi1++)
    { u32 addr = ((u32)(ctx->vi[1] & 0x3FF)) << 4; sceVu0FVECTOR res = mgs3_qword_to_vf(mgs3_r128(ctx, addr)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x145110: 0x4be60b7c  vlqi.xyzw   $vf6, ($vi1++)
    { u32 addr = ((u32)(ctx->vi[1] & 0x3FF)) << 4; sceVu0FVECTOR res = mgs3_qword_to_vf(mgs3_r128(ctx, addr)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x145114: 0x4be70b7c  vlqi.xyzw   $vf7, ($vi1++)
    { u32 addr = ((u32)(ctx->vi[1] & 0x3FF)) << 4; sceVu0FVECTOR res = mgs3_qword_to_vf(mgs3_r128(ctx, addr)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x145118: 0xf8840000  sqc2        $vf4, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14511c: 0xf8850010  sqc2        $vf5, 0x10($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x145120: 0xf8860020  sqc2        $vf6, 0x20($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x145124: 0xf8870030  sqc2        $vf7, 0x30($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48), mgs3_vf_to_qword(ctx->vf[7]));
    // 0x145128: 0x20c6fffc  addi        $a2, $a2, -0x4
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 6), (s32)4294967292, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 6, (s32)tmp); }
    // 0x14512c: 0x20840040  addi        $a0, $a0, 0x40
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 4), (s32)64, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 4, (s32)tmp); }
    // 0x145130: 0x20a5fffc  addi        $a1, $a1, -0x4
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 5), (s32)4294967292, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 5, (s32)tmp); }
    // 0x145134: 0x1cc0fff4  bgtz        $a2, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x145134 = (mgs3_get_s64(ctx, 6) > 0);
        if (branch_taken_0x145134) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145108;
        }
    }
label_14513c:
    // 0x14513c: 0x4be40b7c  vlqi.xyzw   $vf4, ($vi1++)
    { u32 addr = ((u32)(ctx->vi[1] & 0x3FF)) << 4; sceVu0FVECTOR res = mgs3_qword_to_vf(mgs3_r128(ctx, addr)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x145140: 0x20a5ffff  addi        $a1, $a1, -0x1
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 5), (s32)4294967295, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 5, (s32)tmp); }
    // 0x145144: 0xf8840000  sqc2        $vf4, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x145148: 0x20840010  addi        $a0, $a0, 0x10
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 4), (s32)16, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 4, (s32)tmp); }
    // 0x14514c: 0x0  nop
    // NOP
    // 0x145150: 0x1ca0fffa  bgtz        $a1, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x145150 = (mgs3_get_s64(ctx, 5) > 0);
        if (branch_taken_0x145150) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14513c;
        }
    }
    // 0x145158: 0x1af6821  addu        $t5, $t5, $t7
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x14515c: 0x16f7023  subu        $t6, $t3, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 15)));
    // 0x145160: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x145164: 0xae2d0008  sw          $t5, 0x8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 13));
    // 0x145168: 0xae2e000c  sw          $t6, 0xC($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), mgs3_get_u32(ctx, 14));
    // 0x14516c: 0x1e40ffaf  bgtz        $s2, . + 4 + (-0x51 << 2)
    {
        const int branch_taken_0x14516c = (mgs3_get_s64(ctx, 18) > 0);
        // 0x145170: 0x26f9821  addu        $s3, $s3, $t7 (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), mgs3_get_u32(ctx, 15)));
        if (branch_taken_0x14516c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14502c;
        }
    }
label_145174:
    // 0x145174: 0x260102d  daddu       $v0, $s3, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145178: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14517c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x145180: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x145184: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x145188: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x14518c: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x145190: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x145194: 0xdfbf0038  ld          $ra, 0x38($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x145198: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14519c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1451a0:
    // 0x1451a0: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    {
        const int branch_taken_0x1451a0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1451a4: 0x8e2b000c  lw          $t3, 0xC($s1) (Delay Slot)
        mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
        if (branch_taken_0x1451a0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1450d8;
        }
    }
label_1451a8:
    // 0x1451a8: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x1451ac: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x1451b0: 0xade07a60  sw          $zero, 0x7A60($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 0)); ps2TraceGuestWrite(0x1D7A60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D7A60u, _value); } while (0);
    // 0x1451b4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1451b8: 0xadc07a64  sw          $zero, 0x7A64($t6) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 31332), mgs3_get_u32(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1451bc: 0x0  nop
    // NOP
}

// @addr 0x00145230
/* Lifted from PS2Recomp (sub_00145230_0x145230.cpp, range 0x145230 - 0x1452b0) */
void sub_00145230(mgs3_r5900_ctx_t *ctx)
{
    // 0x145230: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x145234: 0x8dee7a64  lw          $t6, 0x7A64($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7A64u));
    // 0x145238: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x145238 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x14523c: 0x3c0dffff  lui         $t5, 0xFFFF (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)65535 << 16));
        if (branch_taken_0x145238) {
            goto label_1452a4;
        }
    }
    // 0x145240: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
    // 0x145244: 0x35efe020  ori         $t7, $t7, 0xE020
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)57376);
    // 0x145248: 0x8dee0000  lw          $t6, 0x0($t7)
    mgs3_set_s32(ctx, 14, (s32)/* runtime call */ // MMIO: 0x1000e020
    // 0x14524c: 0x1cd7024  and         $t6, $t6, $t5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 13));
    // 0x145250: 0x35ce0001  ori         $t6, $t6, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)1);
    // 0x145254: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
    // 0x145258: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_14525c:
    // 0x14525c: 0x0  nop
    // NOP
    // 0x145260: 0x0  nop
    // NOP
    // 0x145264: 0x0  nop
    // NOP
    // 0x145268: 0x0  nop
    // NOP
    // 0x14526c: 0x0  nop
    // NOP
    // 0x145270: 0x0  nop
    // NOP
    // 0x145274: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x145274 = (false);
        if (branch_taken_0x145274) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14525c;
        }
    }
    // 0x14527c: 0x0  nop
    // NOP
    // 0x145280: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x145284: 0x35ce3800  ori         $t6, $t6, 0x3800
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)14336);
label_145288:
    // 0x145288: 0x8dcf0000  lw          $t7, 0x0($t6)
    mgs3_set_s32(ctx, 15, (s32)/* runtime call */ // MMIO: 0x10003800
    // 0x14528c: 0x31ef0003  andi        $t7, $t7, 0x3
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)3);
    // 0x145290: 0x0  nop
    // NOP
    // 0x145294: 0x0  nop
    // NOP
    // 0x145298: 0x0  nop
    // NOP
    // 0x14529c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x14529c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x1452a0: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x14529c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145288;
        }
    }
label_1452a4:
    // 0x1452a4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1452a8: 0xade07a64  sw          $zero, 0x7A64($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 31332), mgs3_get_u32(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1452ac: 0x0  nop
    // NOP
}

// @addr 0x00145598
/* Lifted from PS2Recomp (sub_00145598_0x145598.cpp, range 0x145598 - 0x145628) */
void sub_00145598(mgs3_r5900_ctx_t *ctx)
{
    // 0x145598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14559c: 0x3c0e1200  lui         $t6, 0x1200
    mgs3_set_s32(ctx, 14, (s32)((u32)4608 << 16));
    // 0x1455a0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x1455a4: 0x35ce1000  ori         $t6, $t6, 0x1000
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)4096);
    // 0x1455a8: 0x2404ffff  addiu       $a0, $zero, -0x1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x1455ac: 0xddcf0000  ld          $t7, 0x0($t6)
    mgs3_set_u64(ctx, 15, /* runtime call */
    // 0x1455b0: 0xf7b7a  dsrl        $t7, $t7, 13
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) >> 13);
    // 0x1455b4: 0x3c0e0026  lui         $t6, 0x26
    mgs3_set_s32(ctx, 14, (s32)((u32)38 << 16));
    // 0x1455b8: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x1455bc: 0xf783c  dsll32      $t7, $t7, 0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) << (32 + 0));
    // 0x1455c0: 0xf783f  dsra32      $t7, $t7, 0
    mgs3_set_s64(ctx, 15, mgs3_get_s64(ctx, 15) >> (32 + 0));
    // 0x1455c4: 0xc0514ac  jal         func_1452B0
    mgs3_set_u32(ctx, 31, 0x1455CCu);
    // 0x1455c8: 0xadcfdd34  sw          $t7, -0x22CC($t6) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4294958388), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x1452B0u);
label_1455cc:
    // 0x1455cc: 0x3c0b001d  lui         $t3, 0x1D
    mgs3_set_s32(ctx, 11, (s32)((u32)29 << 16));
    // 0x1455d0: 0x3c0a001d  lui         $t2, 0x1D
    mgs3_set_s32(ctx, 10, (s32)((u32)29 << 16));
    // 0x1455d4: 0x8d6e7a84  lw          $t6, 0x7A84($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7A84u));
    // 0x1455d8: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x1455dc: 0x8d4d7a68  lw          $t5, 0x7A68($t2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, 0x1D7A68u));
    // 0x1455e0: 0x25ce0001  addiu       $t6, $t6, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 1));
    // 0x1455e4: 0x8dec7a78  lw          $t4, 0x7A78($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x1D7A78u));
    // 0x1455e8: 0x25ad0001  addiu       $t5, $t5, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 1));
    // 0x1455ec: 0xad6e7a84  sw          $t6, 0x7A84($t3)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 14)); ps2TraceGuestWrite(0x1D7A84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D7A84u, _value); } while (0);
    // 0x1455f0: 0x1cc702a  slt         $t6, $t6, $t4
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 14) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x1455f4: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1455f4 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x1455f8: 0xad4d7a68  sw          $t5, 0x7A68($t2) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 31336), mgs3_get_u32(ctx, 13));
        if (branch_taken_0x1455f4) {
            goto label_145604;
        }
    }
    // 0x1455fc: 0xc051556  jal         func_145558
    mgs3_set_u32(ctx, 31, 0x145604u);
    mgs3_call_addr(ctx, 0x145558u);
label_145604:
    // 0x145604: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x145608: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x14560c: 0xadee7a88  sw          $t6, 0x7A88($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 14)); ps2TraceGuestWrite(0x1D7A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D7A88u, _value); } while (0);
    // 0x145610: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x145614: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x145618: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14561c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x145620: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x145624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00145628
/* Lifted from PS2Recomp (sub_00145628_0x145628.cpp, range 0x145628 - 0x145640) */
void sub_00145628(mgs3_r5900_ctx_t *ctx)
{
    // 0x145628: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x14562c: 0xade07a88  sw          $zero, 0x7A88($t7)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 0)); ps2TraceGuestWrite(0x1D7A88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D7A88u, _value); } while (0);
    // 0x145630: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x145634: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x145638: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14563c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00147578
/* Lifted from PS2Recomp (sub_00147578_0x147578.cpp, range 0x147578 - 0x147638) */
void sub_00147578(mgs3_r5900_ctx_t *ctx)
{
    // 0x147578: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x14757c: 0x256b6194  addiu       $t3, $t3, 0x6194
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 24980));
    // 0x147580: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x206194u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147584: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147588: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x147588 = (!(ctx->fcr31 & 0x800000));
        // 0x14758c: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x147588) {
            goto label_147610;
        }
    }
    // 0x147590: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x147594: 0x25ef6198  addiu       $t7, $t7, 0x6198
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24984));
label_147598:
    // 0x147598: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14759c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1475a0: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
label_1475a4:
    // 0x1475a4: 0x3c0cbe2a  lui         $t4, 0xBE2A
    mgs3_set_s32(ctx, 12, (s32)((u32)48682 << 16));
    // 0x1475a8: 0x256b61a4  addiu       $t3, $t3, 0x61A4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 24996));
    // 0x1475ac: 0x3c0d3c08  lui         $t5, 0x3C08
    mgs3_set_s32(ctx, 13, (s32)((u32)15368 << 16));
    // 0x1475b0: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1475b4: 0x3c0eb94f  lui         $t6, 0xB94F
    mgs3_set_s32(ctx, 14, (s32)((u32)47439 << 16));
    // 0x1475b8: 0x3c0f362e  lui         $t7, 0x362E
    mgs3_set_s32(ctx, 15, (s32)((u32)13870 << 16));
    // 0x1475bc: 0x358caaa4  ori         $t4, $t4, 0xAAA4
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)43684);
    // 0x1475c0: 0x35ad873e  ori         $t5, $t5, 0x873E
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)34622);
    // 0x1475c4: 0x35ceb21f  ori         $t6, $t6, 0xB21F
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)45599);
    // 0x1475c8: 0x35ef9c14  ori         $t7, $t7, 0x9C14
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)39956);
    // 0x1475cc: 0x448f5000  mtc1        $t7, $f10
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1475d0: 0x46010942  mul.s       $f5, $f1, $f1
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1475d4: 0x4600081a  mula.s      $f1, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1475d8: 0x46012982  mul.s       $f6, $f5, $f1
    ctx->f[6] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x1475dc: 0x46052a02  mul.s       $f8, $f5, $f5
    ctx->f[8] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x1475e0: 0x460a2a42  mul.s       $f9, $f5, $f10
    ctx->f[9] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x1475e4: 0x448c5000  mtc1        $t4, $f10
    { u32 bits = mgs3_get_u32(ctx, 12); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1475e8: 0x448d5800  mtc1        $t5, $f11
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x1475ec: 0x448e6000  mtc1        $t6, $f12
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1475f0: 0x460629c2  mul.s       $f7, $f5, $f6
    ctx->f[7] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x1475f4: 0x46064202  mul.s       $f8, $f8, $f6
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[6]);
    // 0x1475f8: 0x460a301e  madda.s     $f6, $f10
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[10])));
    // 0x1475fc: 0x460b381e  madda.s     $f7, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[11])));
    // 0x147600: 0x460c401e  madda.s     $f8, $f12
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[12])));
    // 0x147604: 0x4608485c  madd.s      $f1, $f9, $f8
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x147608: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14760c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_147610:
    // 0x147610: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x147614: 0x256b619c  addiu       $t3, $t3, 0x619C
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 24988));
    // 0x147618: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x20619Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14761c: 0x46006034  c.lt.s      $f12, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147620: 0x4502ffe0  bc1fl       . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x147620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147620) {
            // 0x147624: 0x3c0b0020  lui         $t3, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475a4;
        }
    }
    // 0x147628: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14762c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    {
        const int branch_taken_0x14762c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x147630: 0x25ef61a0  addiu       $t7, $t7, 0x61A0 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24992));
        if (branch_taken_0x14762c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147598;
        }
    }
    // 0x147634: 0x0  nop
    // NOP
}

// @addr 0x00147638
/* Lifted from PS2Recomp (sub_00147638_0x147638.cpp, range 0x147638 - 0x1476d8) */
void sub_00147638(mgs3_r5900_ctx_t *ctx)
{
    // 0x147638: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14763c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147640: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x147640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147640) {
            // 0x147644: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_1476c8;
        }
    }
    // 0x147648: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x14764c: 0x256b61a8  addiu       $t3, $t3, 0x61A8
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 25000));
    // 0x147650: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2061A8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147654: 0x460c0041  sub.s       $f1, $f0, $f12
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
label_147658:
    // 0x147658: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x14765c: 0x3c0cbe2a  lui         $t4, 0xBE2A
    mgs3_set_s32(ctx, 12, (s32)((u32)48682 << 16));
    // 0x147660: 0x256b61ac  addiu       $t3, $t3, 0x61AC
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 25004));
    // 0x147664: 0x3c0d3c08  lui         $t5, 0x3C08
    mgs3_set_s32(ctx, 13, (s32)((u32)15368 << 16));
    // 0x147668: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2061ACu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14766c: 0x3c0eb94f  lui         $t6, 0xB94F
    mgs3_set_s32(ctx, 14, (s32)((u32)47439 << 16));
    // 0x147670: 0x3c0f362e  lui         $t7, 0x362E
    mgs3_set_s32(ctx, 15, (s32)((u32)13870 << 16));
    // 0x147674: 0x358caaa4  ori         $t4, $t4, 0xAAA4
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)43684);
    // 0x147678: 0x35ad873e  ori         $t5, $t5, 0x873E
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)34622);
    // 0x14767c: 0x35ceb21f  ori         $t6, $t6, 0xB21F
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)45599);
    // 0x147680: 0x35ef9c14  ori         $t7, $t7, 0x9C14
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)39956);
    // 0x147684: 0x448f5000  mtc1        $t7, $f10
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x147688: 0x46010942  mul.s       $f5, $f1, $f1
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x14768c: 0x4600081a  mula.s      $f1, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x147690: 0x46012982  mul.s       $f6, $f5, $f1
    ctx->f[6] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x147694: 0x46052a02  mul.s       $f8, $f5, $f5
    ctx->f[8] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x147698: 0x460a2a42  mul.s       $f9, $f5, $f10
    ctx->f[9] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x14769c: 0x448c5000  mtc1        $t4, $f10
    { u32 bits = mgs3_get_u32(ctx, 12); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1476a0: 0x448d5800  mtc1        $t5, $f11
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x1476a4: 0x448e6000  mtc1        $t6, $f12
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1476a8: 0x460629c2  mul.s       $f7, $f5, $f6
    ctx->f[7] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x1476ac: 0x46064202  mul.s       $f8, $f8, $f6
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[6]);
    // 0x1476b0: 0x460a301e  madda.s     $f6, $f10
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[10])));
    // 0x1476b4: 0x460b381e  madda.s     $f7, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[11])));
    // 0x1476b8: 0x460c401e  madda.s     $f8, $f12
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[12])));
    // 0x1476bc: 0x4608485c  madd.s      $f1, $f9, $f8
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x1476c0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1476c4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1476c8:
    // 0x1476c8: 0x25ef61a8  addiu       $t7, $t7, 0x61A8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25000));
    // 0x1476cc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1476d0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x1476d0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1476d4: 0x46006040  add.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        if (branch_taken_0x1476d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147658;
        }
    }
}

// @addr 0x00147838
/* Lifted from PS2Recomp (sub_00147838_0x147838.cpp, range 0x147838 - 0x147970) */
void sub_00147838(mgs3_r5900_ctx_t *ctx)
{
    // 0x147838: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x14783c: 0x460090c7  neg.s       $f3, $f18
    ctx->f[3] = FPU_NEG_S(ctx->f[18]);
    // 0x147840: 0x27af0080  addiu       $t7, $sp, 0x80
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x147844: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147848: 0x46119481  sub.s       $f18, $f18, $f17
    ctx->f[18] = FPU_SUB_S(ctx->f[18], ctx->f[17]);
    // 0x14784c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x147850: 0x46130082  mul.s       $f2, $f0, $f19
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[19]);
    // 0x147854: 0x25ef61b8  addiu       $t7, $t7, 0x61B8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25016));
    // 0x147858: 0x4613181a  mula.s      $f3, $f19
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[19]));
    // 0x14785c: 0x46130101  sub.s       $f4, $f0, $f19
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[19]);
    // 0x147860: 0x46008c5c  madd.s      $f17, $f17, $f0
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[0]));
    // 0x147864: 0x46121082  mul.s       $f2, $f2, $f18
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[18]);
    // 0x147868: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2061B8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14786c: 0x0  nop
    // NOP
    // 0x147870: 0x0  nop
    // NOP
    // 0x147874: 0x46048c43  div.s       $f17, $f17, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[17] = FPU_DIV_S(ctx->f[17], ctx->f[4]); }
    // 0x147878: 0x0  nop
    // NOP
    // 0x14787c: 0x0  nop
    // NOP
    // 0x147880: 0x46041083  div.s       $f2, $f2, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x147884: 0x7fa00000  sq          $zero, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 0));
    // 0x147888: 0x7fa00010  sq          $zero, 0x10($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_vec(ctx, 0));
    // 0x14788c: 0x7fa00020  sq          $zero, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 0));
    // 0x147890: 0x7fa00030  sq          $zero, 0x30($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_vec(ctx, 0));
    // 0x147894: 0xe7a10000  swc1        $f1, 0x0($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x147898: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x14789c: 0xe7a10028  swc1        $f1, 0x28($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x1478a0: 0xe7a1003c  swc1        $f1, 0x3C($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x1478a4: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x1478a8: 0xe7a10038  swc1        $f1, 0x38($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x1478ac: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x1478b0: 0xe7ac0014  swc1        $f12, 0x14($sp)
    { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x1478b4: 0xe7ac0000  swc1        $f12, 0x0($sp)
    { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1478b8: 0xafa00028  sw          $zero, 0x28($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 0));
    // 0x1478bc: 0xafa0003c  sw          $zero, 0x3C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), mgs3_get_u32(ctx, 0));
    // 0x1478c0: 0x7de00000  sq          $zero, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 0));
    // 0x1478c4: 0x7de00010  sq          $zero, 0x10($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16), mgs3_get_vec(ctx, 0));
    // 0x1478c8: 0x7de00020  sq          $zero, 0x20($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32), mgs3_get_vec(ctx, 0));
    // 0x1478cc: 0x7de00030  sq          $zero, 0x30($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48), mgs3_get_vec(ctx, 0));
    // 0x1478d0: 0xe5e10000  swc1        $f1, 0x0($t7)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), bits); }
    // 0x1478d4: 0xe5e10014  swc1        $f1, 0x14($t7)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 20), bits); }
    // 0x1478d8: 0xe5e10028  swc1        $f1, 0x28($t7)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40), bits); }
    // 0x1478dc: 0xe5e1003c  swc1        $f1, 0x3C($t7)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 60), bits); }
    // 0x1478e0: 0xe7ad0040  swc1        $f13, 0x40($sp)
    { f32 f = ctx->f[13]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x1478e4: 0xe7ae0054  swc1        $f14, 0x54($sp)
    { f32 f = ctx->f[14]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x1478e8: 0xe7a20068  swc1        $f2, 0x68($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x1478ec: 0xe7af0070  swc1        $f15, 0x70($sp)
    { f32 f = ctx->f[15]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x1478f0: 0xe7b00074  swc1        $f16, 0x74($sp)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x1478f4: 0xe7b10078  swc1        $f17, 0x78($sp)
    { f32 f = ctx->f[17]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x1478f8: 0xd9e80000  lqc2        $vf8, 0x0($t7)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1478fc: 0xd9e90010  lqc2        $vf9, 0x10($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x147900: 0xd9ea0020  lqc2        $vf10, 0x20($t7)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x147904: 0xd9eb0030  lqc2        $vf11, 0x30($t7)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x147908: 0xdbac0000  lqc2        $vf12, 0x0($sp)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14790c: 0xdbad0010  lqc2        $vf13, 0x10($sp)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x147910: 0xdbae0020  lqc2        $vf14, 0x20($sp)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x147914: 0xdbaf0030  lqc2        $vf15, 0x30($sp)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x147918: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14791c: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147920: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147924: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x147928: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14792c: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147930: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147934: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x147938: 0xf8810000  sqc2        $vf1, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x14793c: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147940: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147944: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147948: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14794c: 0xf8820010  sqc2        $vf2, 0x10($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x147950: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147954: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x147958: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14795c: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x147960: 0xf8810020  sqc2        $vf1, 0x20($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x147964: 0xf8820030  sqc2        $vf2, 0x30($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x147968: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14796c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0014a4a8
/* Lifted from PS2Recomp (sub_0014A4A8_0x14a4a8.cpp, range 0x14a4a8 - 0x14a538) */
void sub_0014A4A8(mgs3_r5900_ctx_t *ctx)
{
    // 0x14a4a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x14a4ac: 0x70007ca9  por         $t7, $zero, $zero
    mgs3_set_vec(ctx, 15, PS2_POR(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
    // 0x14a4b0: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x14a4b4: 0x7faf0010  sq          $t7, 0x10($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_vec(ctx, 15));
    // 0x14a4b8: 0x27a50020  addiu       $a1, $sp, 0x20
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14a4bc: 0x27a60010  addiu       $a2, $sp, 0x10
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x14a4c0: 0xc4820004  lwc1        $f2, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a4c4: 0x7faf0020  sq          $t7, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 15));
    // 0x14a4c8: 0x46001087  neg.s       $f2, $f2
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x14a4cc: 0xc4810000  lwc1        $f1, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a4d0: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a4d4: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x14a4d8: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x14a4dc: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14a4e0: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x14a4e4: 0xe7a00010  swc1        $f0, 0x10($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x14a4e8: 0xc051db6  jal         func_1476D8
    mgs3_set_u32(ctx, 31, 0x14A4F0u);
    // 0x14a4ec: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    mgs3_call_addr(ctx, 0x1476D8u);
label_14a4f0:
    // 0x14a4f0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14a4f4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a4f8: 0x25ef622c  addiu       $t7, $t7, 0x622C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25132));
    // 0x14a4fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x14a500: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20622Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a504: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14a508: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14a50c: 0x25ef6230  addiu       $t7, $t7, 0x6230
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25136));
    // 0x14a510: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206230u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a514: 0x0  nop
    // NOP
    // 0x14a518: 0x0  nop
    // NOP
    // 0x14a51c: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x14a520: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14a524: 0x44020800  mfc1        $v0, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x14a528: 0x21400  sll         $v0, $v0, 16
    mgs3_set_s32(ctx, 2, (s32)SLL32(mgs3_get_u32(ctx, 2), 16));
    // 0x14a52c: 0x21403  sra         $v0, $v0, 16
    mgs3_set_s32(ctx, 2, SRA32(mgs3_get_s32(ctx, 2), 16));
    // 0x14a530: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14a534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0014b310
/* Lifted from PS2Recomp (sub_0014B310_0x14b310.cpp, range 0x14b310 - 0x14b5c8) */
void sub_0014B310(mgs3_r5900_ctx_t *ctx)
{
    // 0x14b310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x14b314: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x14b318: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x14b31c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b320: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b324: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x14b328: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x14b32c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x14b330: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b334: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b338: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14b33c: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14b340: 0xd9e20000  lqc2        $vf2, 0x0($t7)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x14b344: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x14b348: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14b34c: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x14b350: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b354: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b358: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b35c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x14b360: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x14b364: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x14b368: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b36c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14b370: 0x25ef6298  addiu       $t7, $t7, 0x6298
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25240));
    // 0x14b374: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b378: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x14b378 = ((ctx->fcr31 & 0x800000));
        // 0x14b37c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x14b378) {
            goto label_14b3f4;
        }
    }
    // 0x14b380: 0x46011056  rsqrt.s     $f1, $f2, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[2], ctx->f[1]);
    // 0x14b384: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x14b388: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x14b38c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x14b390: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14b394: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14b398: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_14b39c:
    // 0x14b39c: 0x25ef629c  addiu       $t7, $t7, 0x629C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25244));
    // 0x14b3a0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3a4: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x14b3a8: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x14b3ac: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x14b3b0: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14b3b4: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14b3b8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b3bc: 0xa4800006  sh          $zero, 0x6($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 6), (u16)mgs3_get_u32(ctx, 0));
    // 0x14b3c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14b3c4: 0x440d0000  mfc1        $t5, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 13, bits); }
    // 0x14b3c8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3cc: 0xa48d0000  sh          $t5, 0x0($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u16)mgs3_get_u32(ctx, 13));
    // 0x14b3d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b3d4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b3d8: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x14b3dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b3e0: 0xa48e0002  sh          $t6, 0x2($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 2), (u16)mgs3_get_u32(ctx, 14));
    // 0x14b3e4: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x14b3e8: 0xa48f0004  sh          $t7, 0x4($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), (u16)mgs3_get_u32(ctx, 15));
    // 0x14b3ec: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14b3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14b3f4:
    // 0x14b3f4: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x14b3f8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    {
        const int branch_taken_0x14b3f8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14b3fc: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x14b3f8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b39c;
        }
    }
label_14b400:
    // 0x14b400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x14b404: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x14b408: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x14b40c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b410: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b414: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x14b418: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x14b41c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x14b420: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b424: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b428: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14b42c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x14b430: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x14b434: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b438: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b43c: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b440: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14b444: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b448: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14b44c: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b450: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14b454: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x14b458: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x14b45c: 0x460930dc  madd.s      $f3, $f6, $f9
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x14b460: 0x460300c4  c1          0x300C4
    ctx->f[3] = FPU_SQRT_S(ctx->f[3]);
    // 0x14b464: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b468: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14b46c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b470: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14b474: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b478: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14b47c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x14b480: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x14b484: 0x460932dc  madd.s      $f11, $f6, $f9
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x14b488: 0x460b02c4  c1          0xB02C4
    ctx->f[11] = FPU_SQRT_S(ctx->f[11]);
    // 0x14b48c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b490: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14b494: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b498: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14b49c: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b4a0: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14b4a4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x14b4a8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x14b4ac: 0x4609329c  madd.s      $f10, $f6, $f9
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x14b4b0: 0x460b1800  add.s       $f0, $f3, $f11
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[11]);
    // 0x14b4b4: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x14b4b8: 0x460a0284  c1          0xA0284
    ctx->f[10] = FPU_SQRT_S(ctx->f[10]);
    // 0x14b4bc: 0x25ad62a0  addiu       $t5, $t5, 0x62A0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25248));
    // 0x14b4c0: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x14b4c4: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2062A0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b4c8: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x14b4cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14b4d0: 0x46030081  sub.s       $f2, $f0, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x14b4d4: 0x460b0041  sub.s       $f1, $f0, $f11
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[11]);
    // 0x14b4d8: 0x460a0281  sub.s       $f10, $f0, $f10
    ctx->f[10] = FPU_SUB_S(ctx->f[0], ctx->f[10]);
    // 0x14b4dc: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x14b4e0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x14b4e4: 0x0  nop
    // NOP
    // 0x14b4e8: 0x0  nop
    // NOP
    // 0x14b4ec: 0x460b18c3  div.s       $f3, $f3, $f11
    { if (ctx->f[11] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[11]); }
    // 0x14b4f0: 0x460a1082  mul.s       $f2, $f2, $f10
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[10]);
    // 0x14b4f4: 0x0  nop
    // NOP
    // 0x14b4f8: 0x0  nop
    // NOP
    // 0x14b4fc: 0x46001083  div.s       $f2, $f2, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x14b500: 0x46020084  c1          0x20084
    ctx->f[2] = FPU_SQRT_S(ctx->f[2]);
    // 0x14b504: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x14b508: 0x44031800  mfc1        $v1, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x14b50c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x14b510: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14b514: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14b518: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x14b51c: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14b520: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b524: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b528: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14b52c: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14b530: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14b534: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14b538: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14b53c: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14b540: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x14b544: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x14b548: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x14b54c: 0x46010044  c1          0x10044
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x14b550: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x14b554: 0x0  nop
    // NOP
    // 0x14b558: 0x0  nop
    // NOP
    // 0x14b55c: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x14b560: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x14b564: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x14b568: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x14b56c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14b570: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14b574: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x14b578: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x14b57c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14b580: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x14b584: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[2]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14b588: 0x440c0000  mfc1        $t4, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
    // 0x14b58c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b590: 0xa48c0006  sh          $t4, 0x6($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 6), (u16)mgs3_get_u32(ctx, 12));
    // 0x14b594: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b598: 0x440d0800  mfc1        $t5, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 13, bits); }
    // 0x14b59c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b5a0: 0xa48d0000  sh          $t5, 0x0($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u16)mgs3_get_u32(ctx, 13));
    // 0x14b5a4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14b5a8: 0x440e0000  mfc1        $t6, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x14b5ac: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b5b0: 0xa48e0002  sh          $t6, 0x2($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 2), (u16)mgs3_get_u32(ctx, 14));
    // 0x14b5b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14b5b8: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x14b5bc: 0xa48f0004  sh          $t7, 0x4($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), (u16)mgs3_get_u32(ctx, 15));
    // 0x14b5c0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14b5c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0014eac0
/* Lifted from PS2Recomp (sub_0014EAC0_0x14eac0.cpp, range 0x14eac0 - 0x14eb10) */
void sub_0014EAC0(mgs3_r5900_ctx_t *ctx)
{
    // 0x14eac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14eac4: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x14eac8: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x14eacc: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x14ead0: 0x8dcf7dbc  lw          $t7, 0x7DBC($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32188)));
    // 0x14ead4: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14ead8: 0x1e47821  addu        $t7, $t7, $a0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 4)));
    // 0x14eadc: 0x1e0202d  daddu       $a0, $t7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14eae0: 0x805393c  j           func_14E4F0
    // 0x14eae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x14E4F0u);
label_14eae8:
    // 0x14eae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14eaec: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x14eaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x14eaf4: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x14eaf8: 0x8dcf7dbc  lw          $t7, 0x7DBC($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32188)));
    // 0x14eafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14eb00: 0x1e47821  addu        $t7, $t7, $a0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 4)));
    // 0x14eb04: 0x1e0202d  daddu       $a0, $t7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x14eb08: 0x805398e  j           func_14E638
    // 0x14eb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0014E638_0x14e638(ctx, runtime); return;
}

// @addr 0x0014ee28
/* Lifted from PS2Recomp (sub_0014EE28_0x14ee28.cpp, range 0x14ee28 - 0x14efe8) */
void sub_0014EE28(mgs3_r5900_ctx_t *ctx)
{
    // 0x14ee28: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x14ee2c: 0x27ab0030  addiu       $t3, $sp, 0x30
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x14ee30: 0x27ac0020  addiu       $t4, $sp, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14ee34: 0x27ad0040  addiu       $t5, $sp, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x14ee38: 0x27ae0060  addiu       $t6, $sp, 0x60
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x14ee3c: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x14ee40: 0xf9610000  sqc2        $vf1, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x14ee44: 0xf9820000  sqc2        $vf2, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14ee48: 0xf9a30000  sqc2        $vf3, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14ee4c: 0xf9ca0000  sqc2        $vf10, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x14ee50: 0xf9eb0000  sqc2        $vf11, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x14ee54: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ee58: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ee5c: 0xc7a20054  lwc1        $f2, 0x54($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14ee60: 0x46000a81  sub.s       $f10, $f1, $f0
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14ee64: 0x44806800  mtc1        $zero, $f13
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ee68: 0xc7a4002c  lwc1        $f4, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14ee6c: 0x46006946  mov.s       $f5, $f13
    ctx->f[5] = FPU_MOV_S(ctx->f[13]);
    // 0x14ee70: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ee74: 0xc7a10058  lwc1        $f1, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ee78: 0x46001241  sub.s       $f9, $f2, $f0
    ctx->f[9] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14ee7c: 0x460d2032  c.eq.s      $f4, $f13
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ee80: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ee84: 0xc7a20040  lwc1        $f2, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14ee88: 0x46000a01  sub.s       $f8, $f1, $f0
    ctx->f[8] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14ee8c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ee90: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ee94: 0x460012c0  add.s       $f11, $f2, $f0
    ctx->f[11] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14ee98: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ee9c: 0x460b5ac2  mul.s       $f11, $f11, $f11
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x14eea0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x14eea0 = (!(ctx->fcr31 & 0x800000));
        // 0x14eea4: 0x460008c1  sub.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x14eea0) {
            goto label_14eec8;
        }
    }
    // 0x14eea8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14eeac: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14eeb0: 0xc7a20028  lwc1        $f2, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14eeb4: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x14eeb8: 0x4601081e  madda.s     $f1, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x14eebc: 0x4602111c  madd.s      $f4, $f2, $f2
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x14eec0: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14eec4: 0xe7a4002c  swc1        $f4, 0x2C($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
label_14eec8:
    // 0x14eec8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14eecc: 0x460a501a  mula.s      $f10, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[10]));
    // 0x14eed0: 0x25ef632c  addiu       $t7, $t7, 0x632C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25388));
    // 0x14eed4: 0x4609481e  madda.s     $f9, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[9])));
    // 0x14eed8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20632Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14eedc: 0xe7a3000c  swc1        $f3, 0xC($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x14eee0: 0x0  nop
    // NOP
    // 0x14eee4: 0x0  nop
    // NOP
    // 0x14eee8: 0x46040303  div.s       $f12, $f0, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x14eeec: 0xe7aa0000  swc1        $f10, 0x0($sp)
    { f32 f = ctx->f[10]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14eef0: 0xe7a90004  swc1        $f9, 0x4($sp)
    { f32 f = ctx->f[9]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14eef4: 0x4608401c  madd.s      $f0, $f8, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x14eef8: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14eefc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x14eefc = (!(ctx->fcr31 & 0x800000));
        // 0x14ef00: 0xe7a80008  swc1        $f8, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[8]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x14eefc) {
            goto label_14ef14;
        }
    }
    // 0x14ef04: 0xe48d0000  swc1        $f13, 0x0($a0)
    { f32 f = ctx->f[13]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
label_14ef08:
    // 0x14ef08: 0x46002806  mov.s       $f0, $f5
    ctx->f[0] = FPU_MOV_S(ctx->f[5]);
    // 0x14ef0c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14ef10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14ef14:
    // 0x14ef14: 0xc7b00028  lwc1        $f16, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x14ef18: 0xc7af0024  lwc1        $f15, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x14ef1c: 0x460c8042  mul.s       $f1, $f16, $f12
    ctx->f[1] = FPU_MUL_S(ctx->f[16], ctx->f[12]);
    // 0x14ef20: 0x460c7882  mul.s       $f2, $f15, $f12
    ctx->f[2] = FPU_MUL_S(ctx->f[15], ctx->f[12]);
    // 0x14ef24: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14ef28: 0x460c2102  mul.s       $f4, $f4, $f12
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[12]);
    // 0x14ef2c: 0x4601481a  mula.s      $f9, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[1]));
    // 0x14ef30: 0x460c70c2  mul.s       $f3, $f14, $f12
    ctx->f[3] = FPU_MUL_S(ctx->f[14], ctx->f[12]);
    // 0x14ef34: 0x4602415d  msub.s      $f5, $f8, $f2
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[2]));
    // 0x14ef38: 0xe7a4007c  swc1        $f4, 0x7C($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 124), bits); }
    // 0x14ef3c: 0xe7a20074  swc1        $f2, 0x74($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x14ef40: 0xe7a30070  swc1        $f3, 0x70($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x14ef44: 0x4603401a  mula.s      $f8, $f3
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[3]));
    // 0x14ef48: 0x4601519d  msub.s      $f6, $f10, $f1
    ctx->f[6] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x14ef4c: 0xe7a10078  swc1        $f1, 0x78($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x14ef50: 0xe7a50010  swc1        $f5, 0x10($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x14ef54: 0x4602501a  mula.s      $f10, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[2]));
    // 0x14ef58: 0x4603481d  msub.s      $f0, $f9, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[3]));
    // 0x14ef5c: 0xe7a60014  swc1        $f6, 0x14($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x14ef60: 0x4601301a  mula.s      $f6, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x14ef64: 0x460201dd  msub.s      $f7, $f0, $f2
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x14ef68: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x14ef6c: 0x4603001a  mula.s      $f0, $f3
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x14ef70: 0x4601291d  msub.s      $f4, $f5, $f1
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x14ef74: 0xe4a70000  swc1        $f7, 0x0($a1)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x14ef78: 0x4602281a  mula.s      $f5, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x14ef7c: 0x4603301d  msub.s      $f0, $f6, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x14ef80: 0xe4a40004  swc1        $f4, 0x4($a1)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4), bits); }
    // 0x14ef84: 0x460a381a  mula.s      $f7, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[10]));
    // 0x14ef88: 0xe4a00008  swc1        $f0, 0x8($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8), bits); }
    // 0x14ef8c: 0x4609201e  madda.s     $f4, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9])));
    // 0x14ef90: 0x4608001c  madd.s      $f0, $f0, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[8]));
    // 0x14ef94: 0x46000085  abs.s       $f2, $f0
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x14ef98: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14ef9c: 0x460b1036  c.le.s      $f2, $f11
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14efa0: 0x25ef6330  addiu       $t7, $t7, 0x6330
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25392));
    // 0x14efa4: 0xe4820000  swc1        $f2, 0x0($a0)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x14efa8: 0x4500ffd7  bc1f        . + 4 + (-0x29 << 2)
    {
        const int branch_taken_0x14efa8 = (!(ctx->fcr31 & 0x800000));
        // 0x14efac: 0xc5e50000  lwc1        $f5, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        if (branch_taken_0x14efa8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef08;
        }
    }
    // 0x14efb0: 0x460e501a  mula.s      $f10, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[14]));
    // 0x14efb4: 0x460f481e  madda.s     $f9, $f15
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[15])));
    // 0x14efb8: 0x4610401c  madd.s      $f0, $f8, $f16
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[16]));
    // 0x14efbc: 0x46006836  c.le.s      $f13, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14efc0: 0x4502ffd1  bc1fl       . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x14efc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14efc0) {
            // 0x14efc4: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[0]);
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef08;
        }
    }
    // 0x14efc8: 0x460c0042  mul.s       $f1, $f0, $f12
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x14efcc: 0x46025801  sub.s       $f0, $f11, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[2]);
    // 0x14efd0: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x14efd4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14efd8: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x14efdc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    {
        const int branch_taken_0x14efdc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14efe0: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x14efdc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef08;
        }
    }
    // 0x14efe4: 0x0  nop
    // NOP
}

// @addr 0x0014efe8
/* Lifted from PS2Recomp (sub_0014EFE8_0x14efe8.cpp, range 0x14efe8 - 0x14f318) */
void sub_0014EFE8(mgs3_r5900_ctx_t *ctx)
{
    // 0x14efe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14efec: 0x4bf55fac  vsub.xyzw   $vf30, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14eff0: 0x4bf6586c  vsub.xyzw   $vf1, $vf11, $vf22
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[22]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14eff4: 0x4bf758ac  vsub.xyzw   $vf2, $vf11, $vf23
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[23]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14eff8: 0x4bf858ec  vsub.xyzw   $vf3, $vf11, $vf24
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[24]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14effc: 0x4bd9c92a  vmul.xyz    $vf4, $vf25, $vf25
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[25], ctx->vf[25]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f000: 0x4bdad16a  vmul.xyz    $vf5, $vf26, $vf26
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], ctx->vf[26]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f004: 0x4bdbd9aa  vmul.xyz    $vf6, $vf27, $vf27
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[27], ctx->vf[27]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14f008: 0x4bdce1ea  vmul.xyz    $vf7, $vf28, $vf28
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], ctx->vf[28]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f00c: 0x4b042101  vaddy.x     $vf4, $vf4, $vf4y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f010: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f014: 0x4b063181  vaddy.x     $vf6, $vf6, $vf6y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14f018: 0x4b0739c1  vaddy.x     $vf7, $vf7, $vf7y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f01c: 0x4b042102  vaddz.x     $vf4, $vf4, $vf4z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f020: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f024: 0x4b063182  vaddz.x     $vf6, $vf6, $vf6z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14f028: 0x4b0739c2  vaddz.x     $vf7, $vf7, $vf7z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f02c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14f030: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14f034: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14f038: 0x4a0603bd  .word       0x4A0603BD                   # vsqrt       $Q, $vf6x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x14f03c: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x14f040: 0xc7a5000c  lwc1        $f5, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14f044: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14f048: 0x4b0001a0  vaddq.x     $vf6, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14f04c: 0xe7a40000  swc1        $f4, 0x0($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14f050: 0x46042943  div.s       $f5, $f5, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x14f054: 0x4a6603bc  vdiv        $Q, $vf0w, $vf6x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x14f058: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14f05c: 0x4a8001a0  vaddq.y     $vf6, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14f060: 0xe7a50004  swc1        $f5, 0x4($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14f064: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14f068: 0xfba50000  sqc2        $vf5, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14f06c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14f070: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14f074: 0x4a0703bd  .word       0x4A0703BD                   # vsqrt       $Q, $vf7x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x14f078: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x14f07c: 0xc7a5000c  lwc1        $f5, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14f080: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14f084: 0x4b0001e0  vaddq.x     $vf7, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f088: 0xe7a40000  swc1        $f4, 0x0($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14f08c: 0x46042943  div.s       $f5, $f5, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x14f090: 0x4a6703bc  vdiv        $Q, $vf0w, $vf7x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x14f094: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14f098: 0x4a8001e0  vaddq.y     $vf7, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f09c: 0xe7a50004  swc1        $f5, 0x4($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14f0a0: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14f0a4: 0x4be4ca19  vmuly.xyzw  $vf8, $vf25, $vf4y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0a8: 0x4be5d259  vmuly.xyzw  $vf9, $vf26, $vf5y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0ac: 0x4be6dcd9  vmuly.xyzw  $vf19, $vf27, $vf6y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0b0: 0x4be7e759  vmuly.xyzw  $vf29, $vf28, $vf7y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0b4: 0x4bde47aa  vmul.xyz    $vf30, $vf8, $vf30
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0b8: 0x4bc1486a  vmul.xyz    $vf1, $vf9, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0bc: 0x4bc298aa  vmul.xyz    $vf2, $vf19, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0c0: 0x4bc3e8ea  vmul.xyz    $vf3, $vf29, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0c4: 0x4b1ef781  vaddy.x     $vf30, $vf30, $vf30y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0c8: 0x4b010841  vaddy.x     $vf1, $vf1, $vf1y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0cc: 0x4b021081  vaddy.x     $vf2, $vf2, $vf2y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0d0: 0x4b0318c1  vaddy.x     $vf3, $vf3, $vf3y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0d4: 0x4b1ef782  vaddz.x     $vf30, $vf30, $vf30z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0d8: 0x4b010842  vaddz.x     $vf1, $vf1, $vf1z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0dc: 0x4b021082  vaddz.x     $vf2, $vf2, $vf2z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0e0: 0x4b0318c2  vaddz.x     $vf3, $vf3, $vf3z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0e4: 0x4b04f794  vminix.x    $vf30, $vf30, $vf4x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[30], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0e8: 0x4b050854  vminix.x    $vf1, $vf1, $vf5x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0ec: 0x4b061094  vminix.x    $vf2, $vf2, $vf6x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[2], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0f0: 0x4b0718d4  vminix.x    $vf3, $vf3, $vf7x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[3], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0f4: 0x4b00f790  vmaxx.x     $vf30, $vf30, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[30], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0f8: 0x4b000850  vmaxx.x     $vf1, $vf1, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[1], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f0fc: 0x4b001090  vmaxx.x     $vf2, $vf2, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f100: 0x4b0018d0  vmaxx.x     $vf3, $vf3, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[3], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f104: 0x4bfe4798  vmulx.xyzw  $vf30, $vf8, $vf30x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f108: 0x4be14858  vmulx.xyzw  $vf1, $vf9, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f10c: 0x4be29898  vmulx.xyzw  $vf2, $vf19, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f110: 0x4be3e8d8  vmulx.xyzw  $vf3, $vf29, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f114: 0x4bfeafa8  vadd.xyzw   $vf30, $vf21, $vf30
    { sceVu0FVECTOR res = vu0_add(ctx->vf[21], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f118: 0x4be1b068  vadd.xyzw   $vf1, $vf22, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[22], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f11c: 0x4be2b8a8  vadd.xyzw   $vf2, $vf23, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[23], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f120: 0x4be3c0e8  vadd.xyzw   $vf3, $vf24, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[24], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f124: 0x4bfe5fac  vsub.xyzw   $vf30, $vf11, $vf30
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f128: 0x4be1586c  vsub.xyzw   $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f12c: 0x4be258ac  vsub.xyzw   $vf2, $vf11, $vf2
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f130: 0x4be358ec  vsub.xyzw   $vf3, $vf11, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f134: 0x4bdef7aa  vmul.xyz    $vf30, $vf30, $vf30
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[30], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f138: 0x4bc1086a  vmul.xyz    $vf1, $vf1, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f13c: 0x4bc210aa  vmul.xyz    $vf2, $vf2, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f140: 0x4bc318ea  vmul.xyz    $vf3, $vf3, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f144: 0x4b1ef781  vaddy.x     $vf30, $vf30, $vf30y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f148: 0x4b010841  vaddy.x     $vf1, $vf1, $vf1y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f14c: 0x4b021081  vaddy.x     $vf2, $vf2, $vf2y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f150: 0x4b0318c1  vaddy.x     $vf3, $vf3, $vf3y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f154: 0x4b1ef782  vaddz.x     $vf30, $vf30, $vf30z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f158: 0x4b010842  vaddz.x     $vf1, $vf1, $vf1z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14f15c: 0x4b021082  vaddz.x     $vf2, $vf2, $vf2z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f160: 0x4b0318c2  vaddz.x     $vf3, $vf3, $vf3z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f164: 0x4b01f114  vminix.x    $vf4, $vf30, $vf1x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[30], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f168: 0x4b031154  vminix.x    $vf5, $vf2, $vf3x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[2], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f16c: 0x4b052794  vminix.x    $vf30, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14f170: 0xfbbe0000  sqc2        $vf30, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[30]));
    // 0x14f174: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f178: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14f17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14f180:
    // 0x14f180: 0x3c048000  lui         $a0, 0x8000
    mgs3_set_s32(ctx, 4, (s32)((u32)32768 << 16));
    // 0x14f184: 0x240f0000  addiu       $t7, $zero, 0x0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 0));
    // 0x14f188: 0x4a5401ec  vsub.z      $vf7, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f18c: 0x4b54022c  vsub.xz     $vf8, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14f190: 0x4b14026c  vsub.x      $vf9, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14f194: 0x4b9401e8  vadd.xy     $vf7, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14f198: 0x4a940228  vadd.y      $vf8, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14f19c: 0x4ad40268  vadd.yz     $vf9, $vf0, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1a0: 0x4bd408ac  vsub.xyz    $vf2, $vf1, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1a4: 0x4b1408e8  vadd.x      $vf3, $vf1, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1a8: 0x4bc7092c  vsub.xyz    $vf4, $vf1, $vf7
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1ac: 0x4b070968  vadd.x      $vf5, $vf1, $vf7
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1b0: 0x4bc250aa  vmul.xyz    $vf2, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1b4: 0x4bc350ea  vmul.xyz    $vf3, $vf10, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1b8: 0x4bc4512a  vmul.xyz    $vf4, $vf10, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1bc: 0x4bc5516a  vmul.xyz    $vf5, $vf10, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1c0: 0x4be201bc  vmulax.xyzw $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1c4: 0x4be200bd  vmadday.xyzw $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1c8: 0x4be2008a  vmaddz.xyzw $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1cc: 0x4be301bc  vmulax.xyzw $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1d0: 0x4be300bd  vmadday.xyzw $ACC, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1d4: 0x4be300ca  vmaddz.xyzw $vf3, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1d8: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1dc: 0x4be401bc  vmulax.xyzw $ACC, $vf0, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1e0: 0x4be400bd  vmadday.xyzw $ACC, $vf0, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1e4: 0x4be4010a  vmaddz.xyzw $vf4, $vf0, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1e8: 0x4b0300c3  vaddw.x     $vf3, $vf0, $vf3w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1ec: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1f0: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f1f4: 0x4be5014a  vmaddz.xyzw $vf5, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1f8: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f1fc: 0x48221000  qmfc2.ni    $v0, $vf2
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14f200: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14f204: 0x4a22189b  vmulw.w     $vf2, $vf3, $vf2w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f208: 0x4b050143  vaddw.x     $vf5, $vf0, $vf5w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f20c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const int branch_taken_0x14f20c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f20c) {
            goto label_14f308;
        }
    }
    // 0x14f214: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    {
        const int branch_taken_0x14f214 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f214) {
            goto label_14f308;
        }
    }
    // 0x14f21c: 0x48241000  qmfc2.ni    $a0, $vf2
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14f220: 0x4800039  bltz        $a0, . + 4 + (0x39 << 2)
    {
        const int branch_taken_0x14f220 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14f220) {
            goto label_14f308;
        }
    }
    // 0x14f228: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14f22c: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14f230: 0x4a24291b  vmulw.w     $vf4, $vf5, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f234: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x14f234 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f234) {
            goto label_14f308;
        }
    }
    // 0x14f23c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    {
        const int branch_taken_0x14f23c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f23c) {
            goto label_14f308;
        }
    }
    // 0x14f244: 0x48242000  qmfc2.ni    $a0, $vf4
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14f248: 0x480002f  bltz        $a0, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x14f248 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14f248) {
            goto label_14f308;
        }
    }
    // 0x14f250: 0x4bc808ac  vsub.xyz    $vf2, $vf1, $vf8
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f254: 0x4b0808e8  vadd.x      $vf3, $vf1, $vf8
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f258: 0x4bc9092c  vsub.xyz    $vf4, $vf1, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f25c: 0x4b090968  vadd.x      $vf5, $vf1, $vf9
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f260: 0x4bc250aa  vmul.xyz    $vf2, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f264: 0x4bc350ea  vmul.xyz    $vf3, $vf10, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f268: 0x4bc4512a  vmul.xyz    $vf4, $vf10, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f26c: 0x4bc5516a  vmul.xyz    $vf5, $vf10, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f270: 0x4be201bc  vmulax.xyzw $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f274: 0x4be200bd  vmadday.xyzw $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f278: 0x4be2008a  vmaddz.xyzw $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f27c: 0x4be301bc  vmulax.xyzw $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f280: 0x4be300bd  vmadday.xyzw $ACC, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f284: 0x4be300ca  vmaddz.xyzw $vf3, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f288: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f28c: 0x4be401bc  vmulax.xyzw $ACC, $vf0, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f290: 0x4be400bd  vmadday.xyzw $ACC, $vf0, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f294: 0x4be4010a  vmaddz.xyzw $vf4, $vf0, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f298: 0x4b0300c3  vaddw.x     $vf3, $vf0, $vf3w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14f29c: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f2a0: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14f2a4: 0x4be5014a  vmaddz.xyzw $vf5, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f2a8: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f2ac: 0x48221000  qmfc2.ni    $v0, $vf2
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14f2b0: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14f2b4: 0x4b02189b  vmulw.x     $vf2, $vf3, $vf2w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14f2b8: 0x4b050143  vaddw.x     $vf5, $vf0, $vf5w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14f2bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x14f2bc = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f2bc) {
            goto label_14f308;
        }
    }
    // 0x14f2c4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x14f2c4 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f2c4) {
            goto label_14f308;
        }
    }
    // 0x14f2cc: 0x48241000  qmfc2.ni    $a0, $vf2
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14f2d0: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x14f2d0 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14f2d0) {
            goto label_14f308;
        }
    }
    // 0x14f2d8: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14f2dc: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14f2e0: 0x4b04291b  vmulw.x     $vf4, $vf5, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14f2e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x14f2e4 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f2e4) {
            goto label_14f308;
        }
    }
    // 0x14f2ec: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x14f2ec = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f2ec) {
            goto label_14f308;
        }
    }
    // 0x14f2f4: 0x48242000  qmfc2.ni    $a0, $vf4
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14f2f8: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x14f2f8 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14f2f8) {
            goto label_14f308;
        }
    }
    // 0x14f300: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x14f300 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f300) {
            goto label_14f30c;
        }
    }
label_14f308:
    // 0x14f308: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_14f30c:
    // 0x14f30c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14f310: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x14f314: 0x0  nop
    // NOP
}

// @addr 0x0014f318
/* Lifted from PS2Recomp (sub_0014F318_0x14f318.cpp, range 0x14f318 - 0x14f598) */
void sub_0014F318(mgs3_r5900_ctx_t *ctx)
{
    // 0x14f318: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x14f31c: 0x27aa0010  addiu       $t2, $sp, 0x10
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x14f320: 0x27ab0020  addiu       $t3, $sp, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14f324: 0x27ac0030  addiu       $t4, $sp, 0x30
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x14f328: 0x27ad0040  addiu       $t5, $sp, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x14f32c: 0x27ae0050  addiu       $t6, $sp, 0x50
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x14f330: 0x27af0060  addiu       $t7, $sp, 0x60
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x14f334: 0xf94c0000  sqc2        $vf12, 0x0($t2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0), mgs3_vf_to_qword(ctx->vf[12]));
    // 0x14f338: 0xf96b0000  sqc2        $vf11, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x14f33c: 0xf98a0000  sqc2        $vf10, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x14f340: 0xf9b60000  sqc2        $vf22, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[22]));
    // 0x14f344: 0xf9d50000  sqc2        $vf21, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[21]));
    // 0x14f348: 0xf9f40000  sqc2        $vf20, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[20]));
    // 0x14f34c: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f350: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f354: 0xc7a20054  lwc1        $f2, 0x54($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f358: 0x46000a81  sub.s       $f10, $f1, $f0
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f35c: 0xc7a90044  lwc1        $f9, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14f360: 0xc7af0018  lwc1        $f15, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x14f364: 0xc7a80048  lwc1        $f8, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14f368: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f36c: 0xc7ae0014  lwc1        $f14, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14f370: 0x460012c1  sub.s       $f11, $f2, $f0
    ctx->f[11] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14f374: 0xc7a10058  lwc1        $f1, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f378: 0x460f481a  mula.s      $f9, $f15
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[15]));
    // 0x14f37c: 0x460e419d  msub.s      $f6, $f8, $f14
    ctx->f[6] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[14]));
    // 0x14f380: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f384: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14f388: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f38c: 0xc7a70040  lwc1        $f7, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14f390: 0x460d401a  mula.s      $f8, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[13]));
    // 0x14f394: 0xc7a2005c  lwc1        $f2, 0x5C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f398: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f39c: 0x460f395d  msub.s      $f5, $f7, $f15
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[15]));
    // 0x14f3a0: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14f3a4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f3a8: 0x44808000  mtc1        $zero, $f16
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f3ac: 0x460e381a  mula.s      $f7, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[14]));
    // 0x14f3b0: 0x460d48dd  msub.s      $f3, $f9, $f13
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[13]));
    // 0x14f3b4: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f3b8: 0xe4860000  swc1        $f6, 0x0($a0)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x14f3bc: 0x46000900  add.s       $f4, $f1, $f0
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14f3c0: 0x4606301a  mula.s      $f6, $f6
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x14f3c4: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x14f3c8: 0xe4850004  swc1        $f5, 0x4($a0)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
    // 0x14f3cc: 0x4603185c  madd.s      $f1, $f3, $f3
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x14f3d0: 0xe4830008  swc1        $f3, 0x8($a0)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), bits); }
    // 0x14f3d4: 0xe7a2000c  swc1        $f2, 0xC($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x14f3d8: 0xe7aa0000  swc1        $f10, 0x0($sp)
    { f32 f = ctx->f[10]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14f3dc: 0x46100832  c.eq.s      $f1, $f16
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[16])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f3e0: 0xe7ab0004  swc1        $f11, 0x4($sp)
    { f32 f = ctx->f[11]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14f3e4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x14f3e4 = (!(ctx->fcr31 & 0x800000));
        // 0x14f3e8: 0xe7ac0008  swc1        $f12, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x14f3e4) {
            goto label_14f468;
        }
    }
    // 0x14f3ec: 0x4608581a  mula.s      $f11, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[11], ctx->f[8]));
    // 0x14f3f0: 0x4609605d  msub.s      $f1, $f12, $f9
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[9]));
    // 0x14f3f4: 0x46042102  mul.s       $f4, $f4, $f4
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x14f3f8: 0x4607601a  mula.s      $f12, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[7]));
    // 0x14f3fc: 0x4608509d  msub.s      $f2, $f10, $f8
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[8]));
    // 0x14f400: 0xe7a10070  swc1        $f1, 0x70($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x14f404: 0x4609501a  mula.s      $f10, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x14f408: 0x4607581d  msub.s      $f0, $f11, $f7
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[7]));
    // 0x14f40c: 0xe7a20074  swc1        $f2, 0x74($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x14f410: 0x4608101a  mula.s      $f2, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x14f414: 0x460900dd  msub.s      $f3, $f0, $f9
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[9]));
    // 0x14f418: 0xe7a00078  swc1        $f0, 0x78($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x14f41c: 0x4607001a  mula.s      $f0, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[7]));
    // 0x14f420: 0x4608081d  msub.s      $f0, $f1, $f8
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[8]));
    // 0x14f424: 0xe7a30080  swc1        $f3, 0x80($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x14f428: 0x4609081a  mula.s      $f1, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[9]));
    // 0x14f42c: 0x4607105d  msub.s      $f1, $f2, $f7
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[7]));
    // 0x14f430: 0xe7a00084  swc1        $f0, 0x84($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x14f434: 0x460a181a  mula.s      $f3, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[10]));
    // 0x14f438: 0x460b001e  madda.s     $f0, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[11])));
    // 0x14f43c: 0x460c081c  madd.s      $f0, $f1, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[12]));
    // 0x14f440: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x14f444: 0x46040036  c.le.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f448: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x14f448 = (!(ctx->fcr31 & 0x800000));
        // 0x14f44c: 0xe7a10088  swc1        $f1, 0x88($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), bits); }
        if (branch_taken_0x14f448) {
            goto label_14f460;
        }
    }
    // 0x14f450: 0xe4f00000  swc1        $f16, 0x0($a3)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14f454: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_14f458:
    // 0x14f458: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14f45c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14f460:
    // 0x14f460: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    {
        const int branch_taken_0x14f460 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14f464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f460) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
label_14f468:
    // 0x14f468: 0x460a301a  mula.s      $f6, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x14f46c: 0x460b281e  madda.s     $f5, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[11])));
    // 0x14f470: 0x460c181c  madd.s      $f0, $f3, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x14f474: 0x460420c2  mul.s       $f3, $f4, $f4
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x14f478: 0x46000082  mul.s       $f2, $f0, $f0
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x14f47c: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x14f480: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f484: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x14f484 = (!(ctx->fcr31 & 0x800000));
        // 0x14f488: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x14f484) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f460;
        }
    }
    // 0x14f48c: 0x460d381a  mula.s      $f7, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[13]));
    // 0x14f490: 0x460e481e  madda.s     $f9, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[14])));
    // 0x14f494: 0x25ef6334  addiu       $t7, $t7, 0x6334
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25396));
    // 0x14f498: 0x460f415c  madd.s      $f5, $f8, $f15
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[15]));
    // 0x14f49c: 0x0  nop
    // NOP
    // 0x14f4a0: 0x0  nop
    // NOP
    // 0x14f4a4: 0x46011003  div.s       $f0, $f2, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14f4a8: 0xc5f20000  lwc1        $f18, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x14f4ac: 0x460d681a  mula.s      $f13, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x14f4b0: 0x460e701e  madda.s     $f14, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14])));
    // 0x14f4b4: 0x460f7c5c  madd.s      $f17, $f15, $f15
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[15]));
    // 0x14f4b8: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x14f4bc: 0x460d501a  mula.s      $f10, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[13]));
    // 0x14f4c0: 0x460e581e  madda.s     $f11, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14])));
    // 0x14f4c4: 0x460f635c  madd.s      $f13, $f12, $f15
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[15]));
    // 0x14f4c8: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x14f4cc: 0xe5000000  swc1        $f0, 0x0($t0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0), bits); }
    // 0x14f4d0: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f4d4: 0x4607381a  mula.s      $f7, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[7]));
    // 0x14f4d8: 0x4609481e  madda.s     $f9, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[9])));
    // 0x14f4dc: 0x4608401c  madd.s      $f0, $f8, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x14f4e0: 0x0  nop
    // NOP
    // 0x14f4e4: 0x0  nop
    // NOP
    // 0x14f4e8: 0x46012043  div.s       $f1, $f4, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x14f4ec: 0x4607501a  mula.s      $f10, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[7]));
    // 0x14f4f0: 0x4609581e  madda.s     $f11, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[9])));
    // 0x14f4f4: 0x4608619c  madd.s      $f6, $f12, $f8
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[8]));
    // 0x14f4f8: 0xe4e10000  swc1        $f1, 0x0($a3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14f4fc: 0x4605281a  mula.s      $f5, $f5
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[5]));
    // 0x14f500: 0x4600885d  msub.s      $f1, $f17, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[0]));
    // 0x14f504: 0x4600681a  mula.s      $f13, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[0]));
    // 0x14f508: 0x0  nop
    // NOP
    // 0x14f50c: 0x0  nop
    // NOP
    // 0x14f510: 0x460190c3  div.s       $f3, $f18, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[18], ctx->f[1]); }
    // 0x14f514: 0x4605301d  msub.s      $f0, $f6, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x14f518: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x14f51c: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14f520: 0xe4a10000  swc1        $f1, 0x0($a1)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x14f524: 0xc4e20000  lwc1        $f2, 0x0($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f528: 0x46028001  sub.s       $f0, $f16, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[16], ctx->f[2]);
    // 0x14f52c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f530: 0x4501ffc9  bc1t        . + 4 + (-0x37 << 2)
    {
        const int branch_taken_0x14f530 = ((ctx->fcr31 & 0x800000));
        // 0x14f534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f530) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
    // 0x14f538: 0x46121000  add.s       $f0, $f2, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[18]);
    // 0x14f53c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f540: 0x4501ffc5  bc1t        . + 4 + (-0x3B << 2)
    {
        const int branch_taken_0x14f540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f540) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
    // 0x14f548: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f54c: 0x4611301a  mula.s      $f6, $f17
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[17]));
    // 0x14f550: 0x0  nop
    // NOP
    // 0x14f554: 0x0  nop
    // NOP
    // 0x14f558: 0x46012043  div.s       $f1, $f4, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x14f55c: 0x4605681d  msub.s      $f0, $f13, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[5]));
    // 0x14f560: 0x46030082  mul.s       $f2, $f0, $f3
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14f564: 0xe4e10000  swc1        $f1, 0x0($a3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14f568: 0xe4c20000  swc1        $f2, 0x0($a2)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0), bits); }
    // 0x14f56c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f570: 0x46018001  sub.s       $f0, $f16, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[16], ctx->f[1]);
    // 0x14f574: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f578: 0x4501ffb7  bc1t        . + 4 + (-0x49 << 2)
    {
        const int branch_taken_0x14f578 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14f578) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
    // 0x14f580: 0x46120800  add.s       $f0, $f1, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[18]);
    // 0x14f584: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f588: 0x4500ffb3  bc1f        . + 4 + (-0x4D << 2)
    {
        const int branch_taken_0x14f588 = (!(ctx->fcr31 & 0x800000));
        // 0x14f58c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x14f588) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
    // 0x14f590: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    {
        const int branch_taken_0x14f590 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14f594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14f590) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f458;
        }
    }
}

// @addr 0x0014f888
/* Lifted from PS2Recomp (sub_0014F888_0x14f888.cpp, range 0x14f888 - 0x14fa48) */
void sub_0014F888(mgs3_r5900_ctx_t *ctx)
{
    // 0x14f888: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x14f88c: 0x27ab0030  addiu       $t3, $sp, 0x30
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x14f890: 0x27ac0020  addiu       $t4, $sp, 0x20
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14f894: 0x27ad0040  addiu       $t5, $sp, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x14f898: 0x27ae0060  addiu       $t6, $sp, 0x60
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x14f89c: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x14f8a0: 0xf9610000  sqc2        $vf1, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x14f8a4: 0xf9820000  sqc2        $vf2, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14f8a8: 0xf9a30000  sqc2        $vf3, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14f8ac: 0xf9d40000  sqc2        $vf20, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[20]));
    // 0x14f8b0: 0xf9f50000  sqc2        $vf21, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[21]));
    // 0x14f8b4: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f8b8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f8bc: 0xc7a20054  lwc1        $f2, 0x54($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f8c0: 0x46000a81  sub.s       $f10, $f1, $f0
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f8c4: 0x44806800  mtc1        $zero, $f13
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f8c8: 0xc7a4002c  lwc1        $f4, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14f8cc: 0x46006946  mov.s       $f5, $f13
    ctx->f[5] = FPU_MOV_S(ctx->f[13]);
    // 0x14f8d0: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f8d4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f8d8: 0x46001241  sub.s       $f9, $f2, $f0
    ctx->f[9] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14f8dc: 0x460d2032  c.eq.s      $f4, $f13
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f8e0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f8e4: 0xc7a20040  lwc1        $f2, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f8e8: 0x46000a01  sub.s       $f8, $f1, $f0
    ctx->f[8] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14f8ec: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f8f0: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f8f4: 0x460012c0  add.s       $f11, $f2, $f0
    ctx->f[11] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14f8f8: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f8fc: 0x460b5ac2  mul.s       $f11, $f11, $f11
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x14f900: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x14f900 = (!(ctx->fcr31 & 0x800000));
        // 0x14f904: 0x460008c1  sub.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x14f900) {
            goto label_14f928;
        }
    }
    // 0x14f908: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f90c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f910: 0xc7a20028  lwc1        $f2, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f914: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x14f918: 0x4601081e  madda.s     $f1, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x14f91c: 0x4602111c  madd.s      $f4, $f2, $f2
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x14f920: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14f924: 0xe7a4002c  swc1        $f4, 0x2C($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
label_14f928:
    // 0x14f928: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14f92c: 0x460a501a  mula.s      $f10, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[10]));
    // 0x14f930: 0x25ef633c  addiu       $t7, $t7, 0x633C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25404));
    // 0x14f934: 0x4609481e  madda.s     $f9, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[9])));
    // 0x14f938: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20633Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f93c: 0xe7a3000c  swc1        $f3, 0xC($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x14f940: 0x0  nop
    // NOP
    // 0x14f944: 0x0  nop
    // NOP
    // 0x14f948: 0x46040303  div.s       $f12, $f0, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x14f94c: 0xe7aa0000  swc1        $f10, 0x0($sp)
    { f32 f = ctx->f[10]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14f950: 0xe7a90004  swc1        $f9, 0x4($sp)
    { f32 f = ctx->f[9]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14f954: 0x4608401c  madd.s      $f0, $f8, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x14f958: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14f95c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x14f95c = (!(ctx->fcr31 & 0x800000));
        // 0x14f960: 0xe7a80008  swc1        $f8, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[8]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x14f95c) {
            goto label_14f974;
        }
    }
    // 0x14f964: 0xe48d0000  swc1        $f13, 0x0($a0)
    { f32 f = ctx->f[13]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
label_14f968:
    // 0x14f968: 0x46002806  mov.s       $f0, $f5
    ctx->f[0] = FPU_MOV_S(ctx->f[5]);
    // 0x14f96c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14f970: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14f974:
    // 0x14f974: 0xc7b00028  lwc1        $f16, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x14f978: 0xc7af0024  lwc1        $f15, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x14f97c: 0x460c8042  mul.s       $f1, $f16, $f12
    ctx->f[1] = FPU_MUL_S(ctx->f[16], ctx->f[12]);
    // 0x14f980: 0x460c7882  mul.s       $f2, $f15, $f12
    ctx->f[2] = FPU_MUL_S(ctx->f[15], ctx->f[12]);
    // 0x14f984: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14f988: 0x460c2102  mul.s       $f4, $f4, $f12
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[12]);
    // 0x14f98c: 0x4601481a  mula.s      $f9, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[1]));
    // 0x14f990: 0x460c70c2  mul.s       $f3, $f14, $f12
    ctx->f[3] = FPU_MUL_S(ctx->f[14], ctx->f[12]);
    // 0x14f994: 0x4602415d  msub.s      $f5, $f8, $f2
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[2]));
    // 0x14f998: 0xe7a4007c  swc1        $f4, 0x7C($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 124), bits); }
    // 0x14f99c: 0xe7a20074  swc1        $f2, 0x74($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x14f9a0: 0xe7a30070  swc1        $f3, 0x70($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x14f9a4: 0x4603401a  mula.s      $f8, $f3
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[3]));
    // 0x14f9a8: 0x4601519d  msub.s      $f6, $f10, $f1
    ctx->f[6] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[1]));
    // 0x14f9ac: 0xe7a10078  swc1        $f1, 0x78($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x14f9b0: 0xe7a50010  swc1        $f5, 0x10($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x14f9b4: 0x4602501a  mula.s      $f10, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[2]));
    // 0x14f9b8: 0x4603481d  msub.s      $f0, $f9, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[3]));
    // 0x14f9bc: 0xe7a60014  swc1        $f6, 0x14($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x14f9c0: 0x4601301a  mula.s      $f6, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x14f9c4: 0x460201dd  msub.s      $f7, $f0, $f2
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x14f9c8: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x14f9cc: 0x4603001a  mula.s      $f0, $f3
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x14f9d0: 0x4601291d  msub.s      $f4, $f5, $f1
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x14f9d4: 0xe4a70000  swc1        $f7, 0x0($a1)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x14f9d8: 0x4602281a  mula.s      $f5, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x14f9dc: 0x4603301d  msub.s      $f0, $f6, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x14f9e0: 0xe4a40004  swc1        $f4, 0x4($a1)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4), bits); }
    // 0x14f9e4: 0x460a381a  mula.s      $f7, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[10]));
    // 0x14f9e8: 0xe4a00008  swc1        $f0, 0x8($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8), bits); }
    // 0x14f9ec: 0x4609201e  madda.s     $f4, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9])));
    // 0x14f9f0: 0x4608001c  madd.s      $f0, $f0, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[8]));
    // 0x14f9f4: 0x46000085  abs.s       $f2, $f0
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x14f9f8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x14f9fc: 0x460b1036  c.le.s      $f2, $f11
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14fa00: 0x25ef6340  addiu       $t7, $t7, 0x6340
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25408));
    // 0x14fa04: 0xe4820000  swc1        $f2, 0x0($a0)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x14fa08: 0x4500ffd7  bc1f        . + 4 + (-0x29 << 2)
    {
        const int branch_taken_0x14fa08 = (!(ctx->fcr31 & 0x800000));
        // 0x14fa0c: 0xc5e50000  lwc1        $f5, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        if (branch_taken_0x14fa08) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f968;
        }
    }
    // 0x14fa10: 0x460e501a  mula.s      $f10, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[14]));
    // 0x14fa14: 0x460f481e  madda.s     $f9, $f15
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[15])));
    // 0x14fa18: 0x4610401c  madd.s      $f0, $f8, $f16
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[16]));
    // 0x14fa1c: 0x46006836  c.le.s      $f13, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14fa20: 0x4502ffd1  bc1fl       . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x14fa20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14fa20) {
            // 0x14fa24: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[0]);
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f968;
        }
    }
    // 0x14fa28: 0x460c0042  mul.s       $f1, $f0, $f12
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x14fa2c: 0x46025801  sub.s       $f0, $f11, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[2]);
    // 0x14fa30: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x14fa34: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14fa38: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x14fa3c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    {
        const int branch_taken_0x14fa3c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14fa40: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x14fa3c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f968;
        }
    }
    // 0x14fa44: 0x0  nop
    // NOP
}

// @addr 0x0014fa48
/* Lifted from PS2Recomp (sub_0014FA48_0x14fa48.cpp, range 0x14fa48 - 0x150900) */
void sub_0014FA48(mgs3_r5900_ctx_t *ctx)
{
    // 0x14fa48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14fa4c: 0x4bebafac  vsub.xyzw   $vf30, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa50: 0x4beca86c  vsub.xyzw   $vf1, $vf21, $vf12
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[12]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa54: 0x4beda8ac  vsub.xyzw   $vf2, $vf21, $vf13
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[13]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa58: 0x4beea8ec  vsub.xyzw   $vf3, $vf21, $vf14
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[14]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa5c: 0x4bcf792a  vmul.xyz    $vf4, $vf15, $vf15
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[15], ctx->vf[15]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa60: 0x4bd0816a  vmul.xyz    $vf5, $vf16, $vf16
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], ctx->vf[16]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa64: 0x4bd189aa  vmul.xyz    $vf6, $vf17, $vf17
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[17], ctx->vf[17]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa68: 0x4bd291ea  vmul.xyz    $vf7, $vf18, $vf18
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], ctx->vf[18]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa6c: 0x4b042101  vaddy.x     $vf4, $vf4, $vf4y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa70: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa74: 0x4b063181  vaddy.x     $vf6, $vf6, $vf6y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa78: 0x4b0739c1  vaddy.x     $vf7, $vf7, $vf7y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa7c: 0x4b042102  vaddz.x     $vf4, $vf4, $vf4z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa80: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa84: 0x4b063182  vaddz.x     $vf6, $vf6, $vf6z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa88: 0x4b0739c2  vaddz.x     $vf7, $vf7, $vf7z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[7], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fa8c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14fa90: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14fa94: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14fa98: 0x4a0603bd  .word       0x4A0603BD                   # vsqrt       $Q, $vf6x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x14fa9c: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x14faa0: 0xc7a5000c  lwc1        $f5, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14faa4: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14faa8: 0x4b0001a0  vaddq.x     $vf6, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14faac: 0xe7a40000  swc1        $f4, 0x0($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14fab0: 0x46042943  div.s       $f5, $f5, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x14fab4: 0x4a6603bc  vdiv        $Q, $vf0w, $vf6x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x14fab8: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14fabc: 0x4a8001a0  vaddq.y     $vf6, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x14fac0: 0xe7a50004  swc1        $f5, 0x4($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14fac4: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14fac8: 0xfba50000  sqc2        $vf5, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14facc: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14fad0: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x14fad4: 0x4a0703bd  .word       0x4A0703BD                   # vsqrt       $Q, $vf7x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x14fad8: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x14fadc: 0xc7a5000c  lwc1        $f5, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14fae0: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14fae4: 0x4b0001e0  vaddq.x     $vf7, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fae8: 0xe7a40000  swc1        $f4, 0x0($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14faec: 0x46042943  div.s       $f5, $f5, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x14faf0: 0x4a6703bc  vdiv        $Q, $vf0w, $vf7x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x14faf4: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x14faf8: 0x4a8001e0  vaddq.y     $vf7, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fafc: 0xe7a50004  swc1        $f5, 0x4($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14fb00: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x14fb04: 0x4be47a19  vmuly.xyzw  $vf8, $vf15, $vf4y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb08: 0x4be58259  vmuly.xyzw  $vf9, $vf16, $vf5y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb0c: 0x4be68cd9  vmuly.xyzw  $vf19, $vf17, $vf6y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb10: 0x4be79759  vmuly.xyzw  $vf29, $vf18, $vf7y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb14: 0x4bde47aa  vmul.xyz    $vf30, $vf8, $vf30
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb18: 0x4bc1486a  vmul.xyz    $vf1, $vf9, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb1c: 0x4bc298aa  vmul.xyz    $vf2, $vf19, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb20: 0x4bc3e8ea  vmul.xyz    $vf3, $vf29, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb24: 0x4b1ef781  vaddy.x     $vf30, $vf30, $vf30y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb28: 0x4b010841  vaddy.x     $vf1, $vf1, $vf1y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb2c: 0x4b021081  vaddy.x     $vf2, $vf2, $vf2y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb30: 0x4b0318c1  vaddy.x     $vf3, $vf3, $vf3y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb34: 0x4b1ef782  vaddz.x     $vf30, $vf30, $vf30z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb38: 0x4b010842  vaddz.x     $vf1, $vf1, $vf1z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb3c: 0x4b021082  vaddz.x     $vf2, $vf2, $vf2z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb40: 0x4b0318c2  vaddz.x     $vf3, $vf3, $vf3z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb44: 0x4b04f794  vminix.x    $vf30, $vf30, $vf4x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[30], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb48: 0x4b050854  vminix.x    $vf1, $vf1, $vf5x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb4c: 0x4b061094  vminix.x    $vf2, $vf2, $vf6x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[2], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb50: 0x4b0718d4  vminix.x    $vf3, $vf3, $vf7x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[3], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb54: 0x4b00f790  vmaxx.x     $vf30, $vf30, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[30], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb58: 0x4b000850  vmaxx.x     $vf1, $vf1, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[1], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb5c: 0x4b001090  vmaxx.x     $vf2, $vf2, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb60: 0x4b0018d0  vmaxx.x     $vf3, $vf3, $vf0x
    { sceVu0FVECTOR res = vu0_max(ctx->vf[3], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb64: 0x4bfe4798  vmulx.xyzw  $vf30, $vf8, $vf30x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb68: 0x4be14858  vmulx.xyzw  $vf1, $vf9, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb6c: 0x4be29898  vmulx.xyzw  $vf2, $vf19, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb70: 0x4be3e8d8  vmulx.xyzw  $vf3, $vf29, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb74: 0x4bfe5fa8  vadd.xyzw   $vf30, $vf11, $vf30
    { sceVu0FVECTOR res = vu0_add(ctx->vf[11], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb78: 0x4be16068  vadd.xyzw   $vf1, $vf12, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[12], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb7c: 0x4be268a8  vadd.xyzw   $vf2, $vf13, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[13], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb80: 0x4be370e8  vadd.xyzw   $vf3, $vf14, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[14], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb84: 0x4bfeafac  vsub.xyzw   $vf30, $vf21, $vf30
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb88: 0x4be1a86c  vsub.xyzw   $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb8c: 0x4be2a8ac  vsub.xyzw   $vf2, $vf21, $vf2
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb90: 0x4be3a8ec  vsub.xyzw   $vf3, $vf21, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb94: 0x4bdef7aa  vmul.xyz    $vf30, $vf30, $vf30
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[30], ctx->vf[30]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb98: 0x4bc1086a  vmul.xyz    $vf1, $vf1, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fb9c: 0x4bc210aa  vmul.xyz    $vf2, $vf2, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fba0: 0x4bc318ea  vmul.xyz    $vf3, $vf3, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fba4: 0x4b1ef781  vaddy.x     $vf30, $vf30, $vf30y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fba8: 0x4b010841  vaddy.x     $vf1, $vf1, $vf1y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbac: 0x4b021081  vaddy.x     $vf2, $vf2, $vf2y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbb0: 0x4b0318c1  vaddy.x     $vf3, $vf3, $vf3y
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbb4: 0x4b1ef782  vaddz.x     $vf30, $vf30, $vf30z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[30], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbb8: 0x4b010842  vaddz.x     $vf1, $vf1, $vf1z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbbc: 0x4b021082  vaddz.x     $vf2, $vf2, $vf2z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[2], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbc0: 0x4b0318c2  vaddz.x     $vf3, $vf3, $vf3z
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbc4: 0x4b01f114  vminix.x    $vf4, $vf30, $vf1x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[30], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbc8: 0x4b031154  vminix.x    $vf5, $vf2, $vf3x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[2], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbcc: 0x4b052794  vminix.x    $vf30, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_min(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbd0: 0xfbbe0000  sqc2        $vf30, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[30]));
    // 0x14fbd4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fbd8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14fbdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14fbe0:
    // 0x14fbe0: 0x3c048000  lui         $a0, 0x8000
    mgs3_set_s32(ctx, 4, (s32)((u32)32768 << 16));
    // 0x14fbe4: 0x240f0000  addiu       $t7, $zero, 0x0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 0));
    // 0x14fbe8: 0x4a4a01ec  vsub.z      $vf7, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbec: 0x4b4a022c  vsub.xz     $vf8, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbf0: 0x4b0a026c  vsub.x      $vf9, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbf4: 0x4b8a01e8  vadd.xy     $vf7, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbf8: 0x4a8a0228  vadd.y      $vf8, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x14fbfc: 0x4aca0268  vadd.yz     $vf9, $vf0, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc00: 0x4bca08ac  vsub.xyz    $vf2, $vf1, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc04: 0x4b0a08e8  vadd.x      $vf3, $vf1, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc08: 0x4bc7092c  vsub.xyz    $vf4, $vf1, $vf7
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc0c: 0x4b070968  vadd.x      $vf5, $vf1, $vf7
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc10: 0x4bc2a0aa  vmul.xyz    $vf2, $vf20, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc14: 0x4bc3a0ea  vmul.xyz    $vf3, $vf20, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc18: 0x4bc4a12a  vmul.xyz    $vf4, $vf20, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc1c: 0x4bc5a16a  vmul.xyz    $vf5, $vf20, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc20: 0x4be201bc  vmulax.xyzw $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc24: 0x4be200bd  vmadday.xyzw $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc28: 0x4be2008a  vmaddz.xyzw $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc2c: 0x4be301bc  vmulax.xyzw $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc30: 0x4be300bd  vmadday.xyzw $ACC, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc34: 0x4be300ca  vmaddz.xyzw $vf3, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc38: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc3c: 0x4be401bc  vmulax.xyzw $ACC, $vf0, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc40: 0x4be400bd  vmadday.xyzw $ACC, $vf0, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc44: 0x4be4010a  vmaddz.xyzw $vf4, $vf0, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc48: 0x4b0300c3  vaddw.x     $vf3, $vf0, $vf3w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc4c: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc50: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fc54: 0x4be5014a  vmaddz.xyzw $vf5, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc58: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc5c: 0x48221000  qmfc2.ni    $v0, $vf2
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14fc60: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14fc64: 0x4a22189b  vmulw.w     $vf2, $vf3, $vf2w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc68: 0x4b050143  vaddw.x     $vf5, $vf0, $vf5w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc6c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const int branch_taken_0x14fc6c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fc6c) {
            goto label_14fd68;
        }
    }
    // 0x14fc74: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    {
        const int branch_taken_0x14fc74 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fc74) {
            goto label_14fd68;
        }
    }
    // 0x14fc7c: 0x48241000  qmfc2.ni    $a0, $vf2
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14fc80: 0x4800039  bltz        $a0, . + 4 + (0x39 << 2)
    {
        const int branch_taken_0x14fc80 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14fc80) {
            goto label_14fd68;
        }
    }
    // 0x14fc88: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14fc8c: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14fc90: 0x4a24291b  vmulw.w     $vf4, $vf5, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fc94: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x14fc94 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fc94) {
            goto label_14fd68;
        }
    }
    // 0x14fc9c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    {
        const int branch_taken_0x14fc9c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fc9c) {
            goto label_14fd68;
        }
    }
    // 0x14fca4: 0x48242000  qmfc2.ni    $a0, $vf4
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14fca8: 0x480002f  bltz        $a0, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x14fca8 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14fca8) {
            goto label_14fd68;
        }
    }
    // 0x14fcb0: 0x4bc808ac  vsub.xyz    $vf2, $vf1, $vf8
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcb4: 0x4b0808e8  vadd.x      $vf3, $vf1, $vf8
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcb8: 0x4bc9092c  vsub.xyz    $vf4, $vf1, $vf9
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcbc: 0x4b090968  vadd.x      $vf5, $vf1, $vf9
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcc0: 0x4bc2a0aa  vmul.xyz    $vf2, $vf20, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcc4: 0x4bc3a0ea  vmul.xyz    $vf3, $vf20, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcc8: 0x4bc4a12a  vmul.xyz    $vf4, $vf20, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fccc: 0x4bc5a16a  vmul.xyz    $vf5, $vf20, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcd0: 0x4be201bc  vmulax.xyzw $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fcd4: 0x4be200bd  vmadday.xyzw $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fcd8: 0x4be2008a  vmaddz.xyzw $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcdc: 0x4be301bc  vmulax.xyzw $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fce0: 0x4be300bd  vmadday.xyzw $ACC, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fce4: 0x4be300ca  vmaddz.xyzw $vf3, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fce8: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcec: 0x4be401bc  vmulax.xyzw $ACC, $vf0, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fcf0: 0x4be400bd  vmadday.xyzw $ACC, $vf0, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fcf4: 0x4be4010a  vmaddz.xyzw $vf4, $vf0, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcf8: 0x4b0300c3  vaddw.x     $vf3, $vf0, $vf3w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x14fcfc: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fd00: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x14fd04: 0x4be5014a  vmaddz.xyzw $vf5, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fd08: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fd0c: 0x48221000  qmfc2.ni    $v0, $vf2
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14fd10: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x14fd14: 0x4b02189b  vmulw.x     $vf2, $vf3, $vf2w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x14fd18: 0x4b050143  vaddw.x     $vf5, $vf0, $vf5w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x14fd1c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x14fd1c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fd1c) {
            goto label_14fd68;
        }
    }
    // 0x14fd24: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x14fd24 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fd24) {
            goto label_14fd68;
        }
    }
    // 0x14fd2c: 0x48241000  qmfc2.ni    $a0, $vf2
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[2]));
    // 0x14fd30: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x14fd30 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14fd30) {
            goto label_14fd68;
        }
    }
    // 0x14fd38: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14fd3c: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x14fd40: 0x4b04291b  vmulw.x     $vf4, $vf5, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x14fd44: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x14fd44 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fd44) {
            goto label_14fd68;
        }
    }
    // 0x14fd4c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x14fd4c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fd4c) {
            goto label_14fd68;
        }
    }
    // 0x14fd54: 0x48242000  qmfc2.ni    $a0, $vf4
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x14fd58: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x14fd58 = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x14fd58) {
            goto label_14fd68;
        }
    }
    // 0x14fd60: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x14fd60 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fd60) {
            goto label_14fd6c;
        }
    }
label_14fd68:
    // 0x14fd68: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_14fd6c:
    // 0x14fd6c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14fd70: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x14fd74: 0x0  nop
    // NOP
    // 0x14fd78: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x14fd7c: 0x27aa0010  addiu       $t2, $sp, 0x10
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x14fd80: 0x27ab0020  addiu       $t3, $sp, 0x20
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x14fd84: 0x27ac0030  addiu       $t4, $sp, 0x30
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x14fd88: 0x27ad0040  addiu       $t5, $sp, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x14fd8c: 0x27ae0050  addiu       $t6, $sp, 0x50
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x14fd90: 0x27af0060  addiu       $t7, $sp, 0x60
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x14fd94: 0xf9560000  sqc2        $vf22, 0x0($t2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0), mgs3_vf_to_qword(ctx->vf[22]));
    // 0x14fd98: 0xf9750000  sqc2        $vf21, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[21]));
    // 0x14fd9c: 0xf9940000  sqc2        $vf20, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[20]));
    // 0x14fda0: 0xf9ac0000  sqc2        $vf12, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[12]));
    // 0x14fda4: 0xf9cb0000  sqc2        $vf11, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x14fda8: 0xf9ea0000  sqc2        $vf10, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x14fdac: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14fdb0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fdb4: 0xc7a20054  lwc1        $f2, 0x54($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14fdb8: 0x46000a81  sub.s       $f10, $f1, $f0
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14fdbc: 0xc7a90044  lwc1        $f9, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14fdc0: 0xc7af0018  lwc1        $f15, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x14fdc4: 0xc7a80048  lwc1        $f8, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14fdc8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fdcc: 0xc7ae0014  lwc1        $f14, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14fdd0: 0x460012c1  sub.s       $f11, $f2, $f0
    ctx->f[11] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14fdd4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14fdd8: 0x460f481a  mula.s      $f9, $f15
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[15]));
    // 0x14fddc: 0x460e419d  msub.s      $f6, $f8, $f14
    ctx->f[6] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[14]));
    // 0x14fde0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fde4: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14fde8: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14fdec: 0xc7a70040  lwc1        $f7, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14fdf0: 0x460d401a  mula.s      $f8, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[13]));
    // 0x14fdf4: 0xc7a2005c  lwc1        $f2, 0x5C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14fdf8: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fdfc: 0x460f395d  msub.s      $f5, $f7, $f15
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[15]));
    // 0x14fe00: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14fe04: 0xc7a10030  lwc1        $f1, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14fe08: 0x44808000  mtc1        $zero, $f16
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14fe0c: 0x460e381a  mula.s      $f7, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[14]));
    // 0x14fe10: 0x460d48dd  msub.s      $f3, $f9, $f13
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[13]));
    // 0x14fe14: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14fe18: 0xe4860000  swc1        $f6, 0x0($a0)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x14fe1c: 0x46000900  add.s       $f4, $f1, $f0
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14fe20: 0x4606301a  mula.s      $f6, $f6
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x14fe24: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x14fe28: 0xe4850004  swc1        $f5, 0x4($a0)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
    // 0x14fe2c: 0x4603185c  madd.s      $f1, $f3, $f3
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x14fe30: 0xe4830008  swc1        $f3, 0x8($a0)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), bits); }
    // 0x14fe34: 0xe7a2000c  swc1        $f2, 0xC($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x14fe38: 0xe7aa0000  swc1        $f10, 0x0($sp)
    { f32 f = ctx->f[10]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x14fe3c: 0x46100832  c.eq.s      $f1, $f16
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[16])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14fe40: 0xe7ab0004  swc1        $f11, 0x4($sp)
    { f32 f = ctx->f[11]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x14fe44: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x14fe44 = (!(ctx->fcr31 & 0x800000));
        // 0x14fe48: 0xe7ac0008  swc1        $f12, 0x8($sp) (Delay Slot)
        { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
        if (branch_taken_0x14fe44) {
            goto label_14fec8;
        }
    }
    // 0x14fe4c: 0x4608581a  mula.s      $f11, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[11], ctx->f[8]));
    // 0x14fe50: 0x4609605d  msub.s      $f1, $f12, $f9
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[9]));
    // 0x14fe54: 0x46042102  mul.s       $f4, $f4, $f4
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x14fe58: 0x4607601a  mula.s      $f12, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[7]));
    // 0x14fe5c: 0x4608509d  msub.s      $f2, $f10, $f8
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[8]));
    // 0x14fe60: 0xe7a10070  swc1        $f1, 0x70($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x14fe64: 0x4609501a  mula.s      $f10, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x14fe68: 0x4607581d  msub.s      $f0, $f11, $f7
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[7]));
    // 0x14fe6c: 0xe7a20074  swc1        $f2, 0x74($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x14fe70: 0x4608101a  mula.s      $f2, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x14fe74: 0x460900dd  msub.s      $f3, $f0, $f9
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[9]));
    // 0x14fe78: 0xe7a00078  swc1        $f0, 0x78($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x14fe7c: 0x4607001a  mula.s      $f0, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[7]));
    // 0x14fe80: 0x4608081d  msub.s      $f0, $f1, $f8
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[8]));
    // 0x14fe84: 0xe7a30080  swc1        $f3, 0x80($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x14fe88: 0x4609081a  mula.s      $f1, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[9]));
    // 0x14fe8c: 0x4607105d  msub.s      $f1, $f2, $f7
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[7]));
    // 0x14fe90: 0xe7a00084  swc1        $f0, 0x84($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x14fe94: 0x460a181a  mula.s      $f3, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[10]));
    // 0x14fe98: 0x460b001e  madda.s     $f0, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[11])));
    // 0x14fe9c: 0x460c081c  madd.s      $f0, $f1, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[12]));
    // 0x14fea0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x14fea4: 0x46040036  c.le.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14fea8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x14fea8 = (!(ctx->fcr31 & 0x800000));
        // 0x14feac: 0xe7a10088  swc1        $f1, 0x88($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), bits); }
        if (branch_taken_0x14fea8) {
            goto label_14fec0;
        }
    }
    // 0x14feb0: 0xe4f00000  swc1        $f16, 0x0($a3)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14feb4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_14feb8:
    // 0x14feb8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x14febc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_14fec0:
    // 0x14fec0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    {
        const int branch_taken_0x14fec0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14fec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fec0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
label_14fec8:
    // 0x14fec8: 0x460a301a  mula.s      $f6, $f10
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x14fecc: 0x460b281e  madda.s     $f5, $f11
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[11])));
    // 0x14fed0: 0x460c181c  madd.s      $f0, $f3, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x14fed4: 0x460420c2  mul.s       $f3, $f4, $f4
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x14fed8: 0x46000082  mul.s       $f2, $f0, $f0
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x14fedc: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x14fee0: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14fee4: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x14fee4 = (!(ctx->fcr31 & 0x800000));
        // 0x14fee8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x14fee4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fec0;
        }
    }
    // 0x14feec: 0x460d381a  mula.s      $f7, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[13]));
    // 0x14fef0: 0x460e481e  madda.s     $f9, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[14])));
    // 0x14fef4: 0x25ef6344  addiu       $t7, $t7, 0x6344
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25412));
    // 0x14fef8: 0x460f415c  madd.s      $f5, $f8, $f15
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[15]));
    // 0x14fefc: 0x0  nop
    // NOP
    // 0x14ff00: 0x0  nop
    // NOP
    // 0x14ff04: 0x46011003  div.s       $f0, $f2, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14ff08: 0xc5f20000  lwc1        $f18, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x14ff0c: 0x460d681a  mula.s      $f13, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x14ff10: 0x460e701e  madda.s     $f14, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14])));
    // 0x14ff14: 0x460f7c5c  madd.s      $f17, $f15, $f15
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[15]));
    // 0x14ff18: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x14ff1c: 0x460d501a  mula.s      $f10, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[13]));
    // 0x14ff20: 0x460e581e  madda.s     $f11, $f14
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14])));
    // 0x14ff24: 0x460f635c  madd.s      $f13, $f12, $f15
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[15]));
    // 0x14ff28: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x14ff2c: 0xe5000000  swc1        $f0, 0x0($t0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0), bits); }
    // 0x14ff30: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ff34: 0x4607381a  mula.s      $f7, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[7]));
    // 0x14ff38: 0x4609481e  madda.s     $f9, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[9])));
    // 0x14ff3c: 0x4608401c  madd.s      $f0, $f8, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x14ff40: 0x0  nop
    // NOP
    // 0x14ff44: 0x0  nop
    // NOP
    // 0x14ff48: 0x46012043  div.s       $f1, $f4, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x14ff4c: 0x4607501a  mula.s      $f10, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[7]));
    // 0x14ff50: 0x4609581e  madda.s     $f11, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[9])));
    // 0x14ff54: 0x4608619c  madd.s      $f6, $f12, $f8
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[8]));
    // 0x14ff58: 0xe4e10000  swc1        $f1, 0x0($a3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14ff5c: 0x4605281a  mula.s      $f5, $f5
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[5]));
    // 0x14ff60: 0x4600885d  msub.s      $f1, $f17, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[0]));
    // 0x14ff64: 0x4600681a  mula.s      $f13, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[0]));
    // 0x14ff68: 0x0  nop
    // NOP
    // 0x14ff6c: 0x0  nop
    // NOP
    // 0x14ff70: 0x460190c3  div.s       $f3, $f18, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[18], ctx->f[1]); }
    // 0x14ff74: 0x4605301d  msub.s      $f0, $f6, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x14ff78: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x14ff7c: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14ff80: 0xe4a10000  swc1        $f1, 0x0($a1)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x14ff84: 0xc4e20000  lwc1        $f2, 0x0($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14ff88: 0x46028001  sub.s       $f0, $f16, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[16], ctx->f[2]);
    // 0x14ff8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ff90: 0x4501ffc9  bc1t        . + 4 + (-0x37 << 2)
    {
        const int branch_taken_0x14ff90 = ((ctx->fcr31 & 0x800000));
        // 0x14ff94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14ff90) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
    // 0x14ff98: 0x46121000  add.s       $f0, $f2, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[18]);
    // 0x14ff9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ffa0: 0x4501ffc5  bc1t        . + 4 + (-0x3B << 2)
    {
        const int branch_taken_0x14ffa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14ffa0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
    // 0x14ffa8: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ffac: 0x4611301a  mula.s      $f6, $f17
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[17]));
    // 0x14ffb0: 0x0  nop
    // NOP
    // 0x14ffb4: 0x0  nop
    // NOP
    // 0x14ffb8: 0x46012043  div.s       $f1, $f4, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x14ffbc: 0x4605681d  msub.s      $f0, $f13, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[5]));
    // 0x14ffc0: 0x46030082  mul.s       $f2, $f0, $f3
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14ffc4: 0xe4e10000  swc1        $f1, 0x0($a3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0), bits); }
    // 0x14ffc8: 0xe4c20000  swc1        $f2, 0x0($a2)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0), bits); }
    // 0x14ffcc: 0xc4e10000  lwc1        $f1, 0x0($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ffd0: 0x46018001  sub.s       $f0, $f16, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[16], ctx->f[1]);
    // 0x14ffd4: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ffd8: 0x4501ffb7  bc1t        . + 4 + (-0x49 << 2)
    {
        const int branch_taken_0x14ffd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14ffd8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
    // 0x14ffe0: 0x46120800  add.s       $f0, $f1, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[18]);
    // 0x14ffe4: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ffe8: 0x4500ffb3  bc1f        . + 4 + (-0x4D << 2)
    {
        const int branch_taken_0x14ffe8 = (!(ctx->fcr31 & 0x800000));
        // 0x14ffec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x14ffe8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
    // 0x14fff0: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    {
        const int branch_taken_0x14fff0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x14fff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x14fff0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14feb8;
        }
    }
label_14fff8:
    // 0x14fff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x14fffc: 0x4bd558ac  vsub.xyz    $vf2, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x150000: 0x4b145128  vadd.x      $vf4, $vf10, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150004: 0x4bc2116a  vmul.xyz    $vf5, $vf2, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150008: 0x4b04212a  vmul.x      $vf4, $vf4, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15000c: 0x4a2501bc  vmulax.w    $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150010: 0x4a2500bd  vmadday.w   $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150014: 0x4a25014a  vmaddz.w    $vf5, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150018: 0x4a440140  vaddx.z     $vf5, $vf0, $vf4x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15001c: 0xfba50000  sqc2        $vf5, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x150020: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150024: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x150028: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15002c: 0x25ef6348  addiu       $t7, $t7, 0x6348
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25416));
    // 0x150030: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206348u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150034: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150038: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    {
        const int branch_taken_0x150038 = (!(ctx->fcr31 & 0x800000));
        // 0x15003c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150038) {
            goto label_1500ac;
        }
    }
    // 0x150040: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x150044: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7DB8u));
    // 0x150048: 0x44021000  mfc1        $v0, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x15004c: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x150050: 0x4bc4a058  vmulx.xyz   $vf1, $vf20, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150054: 0x4bc3133c  vmove.xyz   $vf3, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x150058: 0x4bc1586c  vsub.xyz    $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15005c: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x150060: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x150064: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x150068: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x15006c: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150070: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150074: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x150078: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x15007c: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x150080: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150084: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150088: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x15008c: 0x35ef0030  ori         $t7, $t7, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x150090: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x150094: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x150098: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x15009c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1500a0: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1500a4: 0xe5c1002c  swc1        $f1, 0x2C($t6)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x1500a8: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1500ac:
    // 0x1500ac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1500b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1500b4: 0x0  nop
    // NOP
    // 0x1500b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1500bc: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x1500c0: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x1500c4: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x1500c8: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1500cc: 0x27a40010  addiu       $a0, $sp, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1500d0: 0xc053b8a  jal         func_14EE28
    mgs3_set_u32(ctx, 31, 0x1500D8u);
    // 0x1500d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EE28u);
label_1500d8:
    // 0x1500d8: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1500dc: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1500e0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1500e4: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x1500e4 = (!(ctx->fcr31 & 0x800000));
        // 0x1500e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1500e4) {
            goto label_150174;
        }
    }
    // 0x1500ec: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1500f0: 0x25ef634c  addiu       $t7, $t7, 0x634C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25420));
    // 0x1500f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20634Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1500f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1500fc: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x1500fc = (!(ctx->fcr31 & 0x800000));
        // 0x150100: 0x3c0e001d  lui         $t6, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
        if (branch_taken_0x1500fc) {
            goto label_150174;
        }
    }
    // 0x150104: 0x8dcf7db8  lw          $t7, 0x7DB8($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32184)));
    // 0x150108: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15010c: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x150110: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x150114: 0x4be2b058  vmulx.xyzw  $vf1, $vf22, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150118: 0x4bc1a868  vadd.xyz    $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15011c: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x150120: 0x95ee000c  lhu         $t6, 0xC($t7)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12)));
    // 0x150124: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150128: 0x35ce0040  ori         $t6, $t6, 0x40
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x15012c: 0xe5e0002c  swc1        $f0, 0x2C($t7)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 44), bits); }
    // 0x150130: 0xa5ee000c  sh          $t6, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x150134: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x150138: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15013c: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150140: 0x35cc0020  ori         $t4, $t6, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)32);
    // 0x150144: 0x25ed0010  addiu       $t5, $t7, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x150148: 0xa5ec000c  sh          $t4, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x15014c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150150: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150154: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150158: 0x35ce0030  ori         $t6, $t6, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)48);
    // 0x15015c: 0x25ed0020  addiu       $t5, $t7, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
    // 0x150160: 0xa5ee000c  sh          $t6, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x150164: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150168: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15016c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150170: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_150174:
    // 0x150174: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x150178: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15017c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150180:
    // 0x150180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x150184: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x150188: 0xe7b40018  swc1        $f20, 0x18($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x15018c: 0x4bf5592c  vsub.xyzw   $vf4, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150190: 0x4b0000c3  vaddw.x     $vf3, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150194: 0x48225000  qmfc2.ni    $v0, $vf10
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x150198: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15019c: 0x4bd420aa  vmul.xyz    $vf2, $vf4, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1501a0: 0x4b0219bc  vmulax.x    $ACC, $vf3, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1501a4: 0x4b0218bd  vmadday.x   $ACC, $vf3, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1501a8: 0x4b02190a  vmaddz.x    $vf4, $vf3, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1501ac: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1501b0: 0x4482a000  mtc1        $v0, $f20
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1501b4: 0x4600a045  abs.s       $f1, $f20
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x1501b8: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1501bc: 0x45010086  bc1t        . + 4 + (0x86 << 2)
    {
        const int branch_taken_0x1501bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1501bc) {
            goto label_1503d8;
        }
    }
    // 0x1501c4: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x1501c8: 0x4be1c16c  vsub.xyzw   $vf5, $vf24, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[24], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1501cc: 0x4be1b92c  vsub.xyzw   $vf4, $vf23, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[23], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1501d0: 0x4be1b76c  vsub.xyzw   $vf29, $vf22, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1501d4: 0x4be1acec  vsub.xyzw   $vf19, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1501d8: 0x4bdc2afe  vopmula.xyz $ACC, $vf5, $vf28
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1501dc: 0x4bc5e16e  vopmsub.xyz $vf5, $vf28, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1501e0: 0x4bdb22fe  vopmula.xyz $ACC, $vf4, $vf27
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1501e4: 0x4bc4d92e  vopmsub.xyz $vf4, $vf27, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1501e8: 0x4bdaeafe  vopmula.xyz $ACC, $vf29, $vf26
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1501ec: 0x4bddd76e  vopmsub.xyz $vf29, $vf26, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1501f0: 0x4bd99afe  vopmula.xyz $ACC, $vf19, $vf25
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1501f4: 0x4bd3ccee  vopmsub.xyz $vf19, $vf25, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1501f8: 0x4bd4296a  vmul.xyz    $vf5, $vf5, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1501fc: 0x4bd4212a  vmul.xyz    $vf4, $vf4, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150200: 0x4bd4ef6a  vmul.xyz    $vf29, $vf29, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150204: 0x4bd49cea  vmul.xyz    $vf19, $vf19, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150208: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x15020c: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150210: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150214: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150218: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15021c: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x150220: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x150224: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x150228: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15022c: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150230: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150234: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x150238: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x15023c: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150240: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150244: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150248: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x15024c: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150250: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x150254: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150254 = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150254) {
            goto label_150260;
        }
    }
    // 0x15025c: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_150260:
    // 0x150260: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150264: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150268: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x15026c: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x150270: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x150274: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x150278: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x15027c: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x150280: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x150284: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x150288: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150288 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15028c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150288) {
            goto label_15029c;
        }
    }
    // 0x150290: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x150294: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150294 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x150294) {
            goto label_1502a0;
        }
    }
label_15029c:
    // 0x15029c: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1502a0:
    // 0x1502a0: 0x11a00023  beqz        $t5, . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x1502a0 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x1502a4: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1502a0) {
            goto label_150330;
        }
    }
    // 0x1502a8: 0x4614a002  mul.s       $f0, $f20, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x1502ac: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x1502b0: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x1502b4: 0x4402a000  mfc1        $v0, $f20
    { u32 bits; memcpy(&bits, &ctx->f[20], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x1502b8: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x1502bc: 0x4bc4a058  vmulx.xyz   $vf1, $vf20, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1502c0: 0x4bc1586c  vsub.xyz    $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1502c4: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x1502c8: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1502cc: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1502d0: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1502d4: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1502d8: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1502dc: 0x4be2a33c  vmove.xyzw  $vf2, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1502e0: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1502e4: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x1502e8: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1502ec: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1502f0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1502f4: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1502f8: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1502fc: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x150300: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x150304: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x150308: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x15030c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150310: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150314: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
label_150318:
    // 0x150318: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x15031c: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_150320:
    // 0x150320: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x150324: 0xc7b40018  lwc1        $f20, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150328: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15032c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150330:
    // 0x150330: 0x48225000  qmfc2.ni    $v0, $vf10
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x150334: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x150334 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150334) {
            goto label_1503d8;
        }
    }
    // 0x15033c: 0xfbaa0000  sqc2        $vf10, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x150340: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150344: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x150348: 0xc053bfa  jal         func_14EFE8
    mgs3_set_u32(ctx, 31, 0x150350u);
    // 0x15034c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    mgs3_call_addr(ctx, 0x14EFE8u);
label_150350:
    // 0x150350: 0xc7a10000  lwc1        $f1, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150354: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150358: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x150358 = (!(ctx->fcr31 & 0x800000));
        // 0x15035c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x150358) {
            goto label_1503d8;
        }
    }
    // 0x150360: 0x4614a002  mul.s       $f0, $f20, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x150364: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x150368: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7DB8u));
    // 0x15036c: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x150370: 0x4402a000  mfc1        $v0, $f20
    { u32 bits; memcpy(&bits, &ctx->f[20], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x150374: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x150378: 0x4bc4a058  vmulx.xyz   $vf1, $vf20, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15037c: 0x4bc1586c  vsub.xyz    $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150380: 0x4be2a33c  vmove.xyzw  $vf2, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x150384: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x150388: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x15038c: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x150390: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x150394: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x150398: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15039c: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1503a0: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1503a4: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x1503a8: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1503ac: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1503b0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1503b4: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1503b8: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x1503bc: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x1503c0: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1503c4: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1503c8: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1503cc: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1503d0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x1503d0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1503d4: 0x35ef0138  ori         $t7, $t7, 0x138 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)312);
        if (branch_taken_0x1503d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150318;
        }
    }
label_1503d8:
    // 0x1503d8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x1503d8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1503dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1503d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150320;
        }
    }
label_1503e0:
    // 0x1503e0: 0x4bcbd1bc  vmulax.xyz  $ACC, $vf26, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1503e4: 0x4bcbd8bd  vmadday.xyz $ACC, $vf27, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1503e8: 0x4bcbe0be  vmaddaz.xyz $ACC, $vf28, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1503ec: 0x4bc0af4b  vmaddw.xyz  $vf29, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1503f0: 0x4beaa040  vaddx.xyzw  $vf1, $vf20, $vf10x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[20], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1503f4: 0x4bc6e9fd  vabs.xyz    $vf6, $vf29
    { sceVu0FVECTOR res = vu0_and(ctx->vf[29], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1503f8: 0x4a2100d8  vmulx.w     $vf3, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1503fc: 0x4a210119  vmuly.w     $vf4, $vf0, $vf1y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150400: 0x4a21015a  vmulz.w     $vf5, $vf0, $vf1z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150404: 0x4bd431ec  vsub.xyz    $vf7, $vf6, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150408: 0x4bc3e9ff  .word       0x4BC3E9FF                   # vclipw.xyz  $vf29, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15040c: 0x4bc4e9ff  .word       0x4BC4E9FF                   # vclipw.xyz  $vf29, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150410: 0x4bc5e9ff  .word       0x4BC5E9FF                   # vclipw.xyz  $vf29, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150414: 0x4bc131ac  vsub.xyz    $vf6, $vf6, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150418: 0x4bea5058  vmulx.xyzw  $vf1, $vf10, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15041c: 0x4bc738aa  vmul.xyz    $vf2, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x150420: 0x4bc630ea  vmul.xyz    $vf3, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150424: 0x484f9000  cfc2.ni     $t7, $vi18
    mgs3_set_u32(ctx, 15, ctx->clip_flag & 0x00FFFFFFu);
    // 0x150428: 0x31ef3330  andi        $t7, $t7, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)13104);
    // 0x15042c: 0x15e00073  bnez        $t7, . + 4 + (0x73 << 2)
    {
        const int branch_taken_0x15042c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x150430: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x15042c) {
            goto label_1505fc;
        }
    }
    // 0x150434: 0x8dec7db8  lw          $t4, 0x7DB8($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x150438: 0x48235000  qmfc2.ni    $v1, $vf10
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x15043c: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    {
        const int branch_taken_0x15043c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15043c) {
            goto label_150548;
        }
    }
    // 0x150444: 0x4a340158  vmulx.w     $vf5, $vf0, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150448: 0x4a340199  vmuly.w     $vf6, $vf0, $vf20y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15044c: 0x4a3401da  vmulz.w     $vf7, $vf0, $vf20z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150450: 0x4bc5e9ff  .word       0x4BC5E9FF                   # vclipw.xyz  $vf29, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150454: 0x4bc6e9ff  .word       0x4BC6E9FF                   # vclipw.xyz  $vf29, $vf6w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150458: 0x4bc7e9ff  .word       0x4BC7E9FF                   # vclipw.xyz  $vf29, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15045c: 0x4bddef6a  vmul.xyz    $vf29, $vf29, $vf29
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[29]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150460: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150464: 0x4a220149  vmaddy.w    $vf5, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150468: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15046c: 0x4a230189  vmaddy.w    $vf6, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150470: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150474: 0x4a2201ca  vmaddz.w    $vf7, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150478: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15047c: 0x4a23020a  vmaddz.w    $vf8, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x150480: 0x4a2201bd  vmulay.w    $ACC, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150484: 0x4a22024a  vmaddz.w    $vf9, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150488: 0x4a2301bd  vmulay.w    $ACC, $vf0, $vf3y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15048c: 0x4a2304ca  vmaddz.w    $vf19, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150490: 0x4b050947  vsubw.x     $vf5, $vf1, $vf5w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150494: 0x4b060987  vsubw.x     $vf6, $vf1, $vf6w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150498: 0x4b0709c7  vsubw.x     $vf7, $vf1, $vf7w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x15049c: 0x4b080a07  vsubw.x     $vf8, $vf1, $vf8w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1504a0: 0x4b090a47  vsubw.x     $vf9, $vf1, $vf9w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1504a4: 0x4b130cc7  vsubw.x     $vf19, $vf1, $vf19w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1504a8: 0x3c034000  lui         $v1, 0x4000
    mgs3_set_s32(ctx, 3, (s32)((u32)16384 << 16));
    // 0x1504ac: 0x7003187c  psllw       $v1, $v1, 1
    mgs3_set_vec(ctx, 3, mgs3_slli_epi32(mgs3_get_vec(ctx, 3), 1));
    // 0x1504b0: 0x4a3d01bc  vmulax.w    $ACC, $vf0, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1504b4: 0x4a3d00bd  vmadday.w   $ACC, $vf0, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1504b8: 0x4a3d074a  vmaddz.w    $vf29, $vf0, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1504bc: 0x482f2800  qmfc2.ni    $t7, $vf5
    mgs3_set_vec(ctx, 15, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x1504c0: 0x482e3000  qmfc2.ni    $t6, $vf6
    mgs3_set_vec(ctx, 14, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1504c4: 0x482b3800  qmfc2.ni    $t3, $vf7
    mgs3_set_vec(ctx, 11, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x1504c8: 0x48284000  qmfc2.ni    $t0, $vf8
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[8]));
    // 0x1504cc: 0x482a4800  qmfc2.ni    $t2, $vf9
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x1504d0: 0x482d9800  qmfc2.ni    $t5, $vf19
    mgs3_set_vec(ctx, 13, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x1504d4: 0x4b1d0743  vaddw.x     $vf29, $vf0, $vf29w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1504d8: 0x1e37824  and         $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 3));
    // 0x1504dc: 0x1c37024  and         $t6, $t6, $v1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 3));
    // 0x1504e0: 0x1635824  and         $t3, $t3, $v1
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & mgs3_get_u64(ctx, 3));
    // 0x1504e4: 0x1034024  and         $t0, $t0, $v1
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 8) & mgs3_get_u64(ctx, 3));
    // 0x1504e8: 0x1435024  and         $t2, $t2, $v1
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) & mgs3_get_u64(ctx, 3));
    // 0x1504ec: 0x1a36824  and         $t5, $t5, $v1
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 3));
    // 0x1504f0: 0x4823e800  qmfc2.ni    $v1, $vf29
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x1504f4: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1504f8: 0x48499000  cfc2.ni     $t1, $vi18
    mgs3_set_u32(ctx, 9, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1504fc: 0x31293330  andi        $t1, $t1, 0x3330
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) & (u64)(u16)13104);
    // 0x150500: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150500 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150500) {
            goto label_150510;
        }
    }
    // 0x150508: 0x11c0003c  beqz        $t6, . + 4 + (0x3C << 2)
    {
        const int branch_taken_0x150508 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150508) {
            goto label_1505fc;
        }
    }
label_150510:
    // 0x150510: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150510 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150510) {
            goto label_150520;
        }
    }
    // 0x150518: 0x11a00038  beqz        $t5, . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x150518 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150518) {
            goto label_1505fc;
        }
    }
label_150520:
    // 0x150520: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150520 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        // 0x150524: 0x1eb7825  or          $t7, $t7, $t3 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 11));
        if (branch_taken_0x150520) {
            goto label_150530;
        }
    }
    // 0x150528: 0x11000034  beqz        $t0, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x150528 = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150528) {
            goto label_1505fc;
        }
    }
label_150530:
    // 0x150530: 0x1ea7825  or          $t7, $t7, $t2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 10));
    // 0x150534: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150534 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150534) {
            goto label_150548;
        }
    }
    // 0x15053c: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x150540: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x150544: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
label_150548:
    // 0x150548: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x15054c: 0x15200003  bnez        $t1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15054c = (mgs3_get_u64(ctx, 9) != mgs3_get_u64(ctx, 0));
        // 0x150550: 0x312f3000  andi        $t7, $t1, 0x3000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)12288);
        if (branch_taken_0x15054c) {
            goto label_15055c;
        }
    }
    // 0x150554: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[0], mgs3_qword_to_vf(mask)); }
    // 0x150558: 0x312f3000  andi        $t7, $t1, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)12288);
label_15055c:
    // 0x15055c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15055c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150560: 0x312f0300  andi        $t7, $t1, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)768);
        if (branch_taken_0x15055c) {
            goto label_15056c;
        }
    }
    // 0x150564: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x150568: 0x312f0300  andi        $t7, $t1, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)768);
label_15056c:
    // 0x15056c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15056c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150570: 0x312f0030  andi        $t7, $t1, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)48);
        if (branch_taken_0x15056c) {
            goto label_15057c;
        }
    }
    // 0x150574: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x150578: 0x312f0030  andi        $t7, $t1, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)48);
label_15057c:
    // 0x15057c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15057c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150580: 0x312f2220  andi        $t7, $t1, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)8736);
        if (branch_taken_0x15057c) {
            goto label_15058c;
        }
    }
    // 0x150584: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x150588: 0x312f2220  andi        $t7, $t1, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)8736);
label_15058c:
    // 0x15058c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15058c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15058c) {
            goto label_15059c;
        }
    }
    // 0x150594: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150598: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
label_15059c:
    // 0x15059c: 0x4bebc8ac  vsub.xyzw   $vf2, $vf25, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[25], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1505a0: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x1505a4: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1505a8: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1505ac: 0xd99f0000  lqc2        $vf31, 0x0($t4)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1505b0: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1505b4: 0xf99f0000  sqc2        $vf31, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1505b8: 0x35ed0020  ori         $t5, $t7, 0x20
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1505bc: 0x258e0010  addiu       $t6, $t4, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x1505c0: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x1505c4: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1505c8: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1505cc: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1505d0: 0x35ed0030  ori         $t5, $t7, 0x30
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x1505d4: 0x258e0020  addiu       $t6, $t4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x1505d8: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x1505dc: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1505e0: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1505e4: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1505e8: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
    // 0x1505ec: 0xe580002c  swc1        $f0, 0x2C($t4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 44), bits); }
    // 0x1505f0: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1505f4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1505f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1505fc:
    // 0x1505fc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x150600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x150604: 0x0  nop
    // NOP
    // 0x150608: 0x4bf55a2c  vsub.xyzw   $vf8, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x15060c: 0x4beaa040  vaddx.xyzw  $vf1, $vf20, $vf10x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[20], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150610: 0x4bc641fd  vabs.xyz    $vf6, $vf8
    { sceVu0FVECTOR res = vu0_and(ctx->vf[8], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150614: 0x4a2100d8  vmulx.w     $vf3, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150618: 0x4a210119  vmuly.w     $vf4, $vf0, $vf1y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15061c: 0x4a21015a  vmulz.w     $vf5, $vf0, $vf1z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150620: 0x4bd431ec  vsub.xyz    $vf7, $vf6, $vf20
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150624: 0x4bc131ac  vsub.xyz    $vf6, $vf6, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150628: 0x4bc341ff  .word       0x4BC341FF                   # vclipw.xyz  $vf8, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15062c: 0x4bc441ff  .word       0x4BC441FF                   # vclipw.xyz  $vf8, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150630: 0x4bc541ff  .word       0x4BC541FF                   # vclipw.xyz  $vf8, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150634: 0x4bea5058  vmulx.xyzw  $vf1, $vf10, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150638: 0x4bc738aa  vmul.xyz    $vf2, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15063c: 0x4bc630ea  vmul.xyz    $vf3, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150640: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x150644: 0x484d9000  cfc2.ni     $t5, $vi18
    mgs3_set_u32(ctx, 13, ctx->clip_flag & 0x00FFFFFFu);
    // 0x150648: 0x31ad3330  andi        $t5, $t5, 0x3330
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)13104);
    // 0x15064c: 0x15a0006e  bnez        $t5, . + 4 + (0x6E << 2)
    {
        const int branch_taken_0x15064c = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x150650: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x15064c) {
            goto label_150808;
        }
    }
    // 0x150654: 0x8dec7db8  lw          $t4, 0x7DB8($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x150658: 0x48235000  qmfc2.ni    $v1, $vf10
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x15065c: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    {
        const int branch_taken_0x15065c = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15065c) {
            goto label_150768;
        }
    }
    // 0x150664: 0x4a340158  vmulx.w     $vf5, $vf0, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150668: 0x4a340199  vmuly.w     $vf6, $vf0, $vf20y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15066c: 0x4a3401da  vmulz.w     $vf7, $vf0, $vf20z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150670: 0x4bc541ff  .word       0x4BC541FF                   # vclipw.xyz  $vf8, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150674: 0x4bc641ff  .word       0x4BC641FF                   # vclipw.xyz  $vf8, $vf6w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x150678: 0x4bc741ff  .word       0x4BC741FF                   # vclipw.xyz  $vf8, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15067c: 0x4bc8476a  vmul.xyz    $vf29, $vf8, $vf8
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150680: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150684: 0x4a220149  vmaddy.w    $vf5, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150688: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15068c: 0x4a230189  vmaddy.w    $vf6, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150690: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x150694: 0x4a2201ca  vmaddz.w    $vf7, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150698: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15069c: 0x4a23020a  vmaddz.w    $vf8, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1506a0: 0x4a2201bd  vmulay.w    $ACC, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1506a4: 0x4a22024a  vmaddz.w    $vf9, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1506a8: 0x4a2301bd  vmulay.w    $ACC, $vf0, $vf3y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1506ac: 0x4a2304ca  vmaddz.w    $vf19, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1506b0: 0x4b050947  vsubw.x     $vf5, $vf1, $vf5w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1506b4: 0x4b060987  vsubw.x     $vf6, $vf1, $vf6w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1506b8: 0x4b0709c7  vsubw.x     $vf7, $vf1, $vf7w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1506bc: 0x4b080a07  vsubw.x     $vf8, $vf1, $vf8w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1506c0: 0x4b090a47  vsubw.x     $vf9, $vf1, $vf9w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1506c4: 0x4b130cc7  vsubw.x     $vf19, $vf1, $vf19w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1506c8: 0x3c034000  lui         $v1, 0x4000
    mgs3_set_s32(ctx, 3, (s32)((u32)16384 << 16));
    // 0x1506cc: 0x7003187c  psllw       $v1, $v1, 1
    mgs3_set_vec(ctx, 3, mgs3_slli_epi32(mgs3_get_vec(ctx, 3), 1));
    // 0x1506d0: 0x4a3d01bc  vmulax.w    $ACC, $vf0, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1506d4: 0x4a3d00bd  vmadday.w   $ACC, $vf0, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1506d8: 0x4a3d074a  vmaddz.w    $vf29, $vf0, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1506dc: 0x482f2800  qmfc2.ni    $t7, $vf5
    mgs3_set_vec(ctx, 15, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x1506e0: 0x482e3000  qmfc2.ni    $t6, $vf6
    mgs3_set_vec(ctx, 14, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1506e4: 0x482a3800  qmfc2.ni    $t2, $vf7
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x1506e8: 0x48284000  qmfc2.ni    $t0, $vf8
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[8]));
    // 0x1506ec: 0x48294800  qmfc2.ni    $t1, $vf9
    mgs3_set_vec(ctx, 9, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x1506f0: 0x482b9800  qmfc2.ni    $t3, $vf19
    mgs3_set_vec(ctx, 11, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x1506f4: 0x4b1d0743  vaddw.x     $vf29, $vf0, $vf29w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1506f8: 0x1e37824  and         $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 3));
    // 0x1506fc: 0x1c37024  and         $t6, $t6, $v1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 3));
    // 0x150700: 0x1435024  and         $t2, $t2, $v1
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) & mgs3_get_u64(ctx, 3));
    // 0x150704: 0x1034024  and         $t0, $t0, $v1
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 8) & mgs3_get_u64(ctx, 3));
    // 0x150708: 0x1234824  and         $t1, $t1, $v1
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) & mgs3_get_u64(ctx, 3));
    // 0x15070c: 0x1635824  and         $t3, $t3, $v1
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & mgs3_get_u64(ctx, 3));
    // 0x150710: 0x4823e800  qmfc2.ni    $v1, $vf29
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x150714: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150718: 0x484d9000  cfc2.ni     $t5, $vi18
    mgs3_set_u32(ctx, 13, ctx->clip_flag & 0x00FFFFFFu);
    // 0x15071c: 0x31ad3330  andi        $t5, $t5, 0x3330
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)13104);
    // 0x150720: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150720 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150720) {
            goto label_150730;
        }
    }
    // 0x150728: 0x11c00037  beqz        $t6, . + 4 + (0x37 << 2)
    {
        const int branch_taken_0x150728 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150728) {
            goto label_150808;
        }
    }
label_150730:
    // 0x150730: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150730 = (mgs3_get_u64(ctx, 9) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150730) {
            goto label_150740;
        }
    }
    // 0x150738: 0x11600033  beqz        $t3, . + 4 + (0x33 << 2)
    {
        const int branch_taken_0x150738 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150738) {
            goto label_150808;
        }
    }
label_150740:
    // 0x150740: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150740 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 0));
        // 0x150744: 0x1ea7825  or          $t7, $t7, $t2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 10));
        if (branch_taken_0x150740) {
            goto label_150750;
        }
    }
    // 0x150748: 0x1100002f  beqz        $t0, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x150748 = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150748) {
            goto label_150808;
        }
    }
label_150750:
    // 0x150750: 0x1e97825  or          $t7, $t7, $t1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 9));
    // 0x150754: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150754 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150754) {
            goto label_150768;
        }
    }
    // 0x15075c: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x150760: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x150764: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
label_150768:
    // 0x150768: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x15076c: 0x31af3000  andi        $t7, $t5, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)12288);
    // 0x150770: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150770 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150774: 0x31af0300  andi        $t7, $t5, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)768);
        if (branch_taken_0x150770) {
            goto label_150780;
        }
    }
    // 0x150778: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x15077c: 0x31af0300  andi        $t7, $t5, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)768);
label_150780:
    // 0x150780: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150780 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150784: 0x31af0030  andi        $t7, $t5, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)48);
        if (branch_taken_0x150780) {
            goto label_150790;
        }
    }
    // 0x150788: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x15078c: 0x31af0030  andi        $t7, $t5, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)48);
label_150790:
    // 0x150790: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150790 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150794: 0x31af2220  andi        $t7, $t5, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)8736);
        if (branch_taken_0x150790) {
            goto label_1507a0;
        }
    }
    // 0x150798: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x15079c: 0x31af2220  andi        $t7, $t5, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)8736);
label_1507a0:
    // 0x1507a0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1507a0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1507a0) {
            goto label_1507b0;
        }
    }
    // 0x1507a8: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1507ac: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
label_1507b0:
    // 0x1507b0: 0x4bebc8ac  vsub.xyzw   $vf2, $vf25, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[25], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1507b4: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x1507b8: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1507bc: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1507c0: 0xd99f0000  lqc2        $vf31, 0x0($t4)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1507c4: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1507c8: 0xf99f0000  sqc2        $vf31, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1507cc: 0x35ed0020  ori         $t5, $t7, 0x20
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1507d0: 0x258e0010  addiu       $t6, $t4, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x1507d4: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x1507d8: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1507dc: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1507e0: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1507e4: 0x35ef0030  ori         $t7, $t7, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x1507e8: 0x258e0020  addiu       $t6, $t4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x1507ec: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1507f0: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1507f4: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1507f8: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1507fc: 0xe580002c  swc1        $f0, 0x2C($t4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 44), bits); }
    // 0x150800: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x150804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150808:
    // 0x150808: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15080c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150810:
    // 0x150810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x150814: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x150818: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15081c: 0x27a50010  addiu       $a1, $sp, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x150820: 0x27a60014  addiu       $a2, $sp, 0x14
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 20));
    // 0x150824: 0x27a70018  addiu       $a3, $sp, 0x18
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 24));
    // 0x150828: 0xc053cc6  jal         func_14F318
    mgs3_set_u32(ctx, 31, 0x150830u);
    // 0x15082c: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 28));
    mgs3_call_addr(ctx, 0x14F318u);
label_150830:
    // 0x150830: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x150830 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x150834: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        if (branch_taken_0x150830) {
            goto label_1508f4;
        }
    }
    // 0x150838: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15083c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x150840: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150844: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x150844 = (!(ctx->fcr31 & 0x800000));
        // 0x150848: 0x8dec7db8  lw          $t4, 0x7DB8($t7) (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
        if (branch_taken_0x150844) {
            goto label_150854;
        }
    }
    // 0x15084c: 0x46000806  mov.s       $f0, $f1
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x150850: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
label_150854:
    // 0x150854: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x150858: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x15085c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x150860: 0x4be2b058  vmulx.xyzw  $vf1, $vf22, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150864: 0x4bc1a868  vadd.xyz    $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150868: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x15086c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x150870: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150874: 0x25ef6350  addiu       $t7, $t7, 0x6350
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25424));
    // 0x150878: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206350u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15087c: 0x0  nop
    // NOP
    // 0x150880: 0x0  nop
    // NOP
    // 0x150884: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x150888: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15088c: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x150890: 0x48a32000  qmtc2.ni    $v1, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x150894: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150898: 0x4be3133c  vmove.xyzw  $vf3, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x15089c: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x1508a0: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1508a4: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1508a8: 0xd99f0000  lqc2        $vf31, 0x0($t4)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1508ac: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1508b0: 0xf99f0000  sqc2        $vf31, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1508b4: 0x35ed0020  ori         $t5, $t7, 0x20
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1508b8: 0x258e0010  addiu       $t6, $t4, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x1508bc: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x1508c0: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1508c4: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1508c8: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1508cc: 0x35ef0030  ori         $t7, $t7, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x1508d0: 0x258e0020  addiu       $t6, $t4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x1508d4: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1508d8: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1508dc: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1508e0: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1508e4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1508e8:
    // 0x1508e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x1508ec: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1508f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1508f4:
    // 0x1508f4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x1508f4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1508f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1508f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1508e8;
        }
    }
    // 0x1508fc: 0x0  nop
    // NOP
}
