/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_libc_00184000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00189500
/* Lifted from PS2Recomp (sub_00189500_0x189500.cpp, range 0x189500 - 0x189520) */
void sub_00189500(mgs3_r5900_ctx_t *ctx)
{
    // 0x189500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x189504: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x189508: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x18950c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x189510: 0x8de4bb30  lw          $a0, -0x44D0($t7)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, 0x1DBB30u));
    // 0x189514: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x189518: 0x806382e  j           func_18E0B8
    // 0x18951c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0018E0B8_0x18e0b8(ctx, runtime); return;
}

// @addr 0x0018fd80
/* Lifted from PS2Recomp (sub_0018FD80_0x18fd80.cpp, range 0x18fd80 - 0x18ff88) */
void sub_0018FD80(mgs3_r5900_ctx_t *ctx)
{
label_18fd80:
    // 0x18fd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
label_18fd84:
    // 0x18fd84: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
label_18fd88:
    // 0x18fd88: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
label_18fd8c:
    // 0x18fd8c: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
label_18fd90:
    // 0x18fd90: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
label_18fd94:
    // 0x18fd94: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_18fd98:
    // 0x18fd98: 0x8caf0000  lw          $t7, 0x0($a1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
label_18fd9c:
    // 0x18fd9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_18fda0:
    if (ctx->pc == 0x18FDA0u) {
        // 0x18fda0: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fda4;
    }
    {
        const int branch_taken_0x18fd9c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x18fda0: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fd9c) {
            goto label_18fdac;
        }
    }
label_18fda4:
    // 0x18fda4: 0xc063f60  jal         func_18FD80
label_18fda8:
    if (ctx->pc == 0x18FDA8u) {
        goto label_18fdac;
    }
    mgs3_set_u32(ctx, 31, 0x18FDACu);
    goto label_18fd80;
label_18fdac:
    // 0x18fdac: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_18fdb0:
    // 0x18fdb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_18fdb4:
    // 0x18fdb4: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_18fdb8:
    // 0x18fdb8: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
label_18fdbc:
    // 0x18fdbc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_18fdc0:
    // 0x18fdc0: 0x806382e  j           func_18E0B8
label_18fdc4:
    if (ctx->pc == 0x18FDC4u) {
        // 0x18fdc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        goto label_18fdc8;
    }
    // 0x18fdc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    sub_0018E0B8_0x18e0b8(ctx, runtime); return;
label_18fdc8:
    // 0x18fdc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
label_18fdcc:
    // 0x18fdcc: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
label_18fdd0:
    // 0x18fdd0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
label_18fdd4:
    // 0x18fdd4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
label_18fdd8:
    // 0x18fdd8: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
label_18fddc:
    // 0x18fddc: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
label_18fde0:
    // 0x18fde0: 0x8deebb30  lw          $t6, -0x44D0($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294949680)));
label_18fde4:
    // 0x18fde4: 0x108e0026  beq         $a0, $t6, . + 4 + (0x26 << 2)
label_18fde8:
    if (ctx->pc == 0x18FDE8u) {
        // 0x18fde8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fdec;
    }
    {
        const int branch_taken_0x18fde4 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 14));
        // 0x18fde8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fde4) {
            goto label_18fe80;
        }
    }
label_18fdec:
    // 0x18fdec: 0x8c8e004c  lw          $t6, 0x4C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 76)));
label_18fdf0:
    // 0x18fdf0: 0x15c00029  bnez        $t6, . + 4 + (0x29 << 2)
label_18fdf4:
    if (ctx->pc == 0x18FDF4u) {
        // 0x18fdf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fdf8;
    }
    {
        const int branch_taken_0x18fdf0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x18fdf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fdf0) {
            goto label_18fe98;
        }
    }
label_18fdf8:
    // 0x18fdf8: 0x8e250148  lw          $a1, 0x148($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 328)));
label_18fdfc:
    // 0x18fdfc: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
label_18fe00:
    if (ctx->pc == 0x18FE00u) {
        // 0x18fe00: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
        goto label_18fe04;
    }
    {
        const int branch_taken_0x18fdfc = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fdfc) {
            // 0x18fe00: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
            mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
            goto label_18fe30;
        }
    }
label_18fe04:
    // 0x18fe04: 0x2632014c  addiu       $s2, $s1, 0x14C
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 332));
label_18fe08:
    // 0x18fe08: 0x50b20009  beql        $a1, $s2, . + 4 + (0x9 << 2)
label_18fe0c:
    if (ctx->pc == 0x18FE0Cu) {
        // 0x18fe0c: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
        goto label_18fe10;
    }
    {
        const int branch_taken_0x18fe08 = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 18));
        if (branch_taken_0x18fe08) {
            // 0x18fe0c: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
            mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
            goto label_18fe30;
        }
    }
label_18fe10:
    // 0x18fe10: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
label_18fe14:
    // 0x18fe14: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_18fe18:
    // 0x18fe18: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_18fe1c:
    // 0x18fe1c: 0xc06382e  jal         func_18E0B8
label_18fe20:
    if (ctx->pc == 0x18FE20u) {
        // 0x18fe20: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
        goto label_18fe24;
    }
    mgs3_set_u32(ctx, 31, 0x18FE24u);
    // 0x18fe20: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    mgs3_call_addr(ctx, 0x18E0B8u);
label_18fe24:
    // 0x18fe24: 0x1612fffc  bne         $s0, $s2, . + 4 + (-0x4 << 2)
label_18fe28:
    if (ctx->pc == 0x18FE28u) {
        // 0x18fe28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fe2c;
    }
    {
        const int branch_taken_0x18fe24 = (mgs3_get_u64(ctx, 16) != mgs3_get_u64(ctx, 18));
        // 0x18fe28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fe24) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fe18;
        }
    }
label_18fe2c:
    // 0x18fe2c: 0x8e250054  lw          $a1, 0x54($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 84)));
label_18fe30:
    // 0x18fe30: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
label_18fe34:
    if (ctx->pc == 0x18FE34u) {
        // 0x18fe34: 0x8e2f0038  lw          $t7, 0x38($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 56)));
        goto label_18fe38;
    }
    {
        const int branch_taken_0x18fe30 = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fe30) {
            // 0x18fe34: 0x8e2f0038  lw          $t7, 0x38($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 56)));
            goto label_18fe44;
        }
    }
label_18fe38:
    // 0x18fe38: 0xc06382e  jal         func_18E0B8
label_18fe3c:
    if (ctx->pc == 0x18FE3Cu) {
        // 0x18fe3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fe40;
    }
    mgs3_set_u32(ctx, 31, 0x18FE40u);
    // 0x18fe3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x18E0B8u);
label_18fe40:
    // 0x18fe40: 0x8e2f0038  lw          $t7, 0x38($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 56)));
label_18fe44:
    // 0x18fe44: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_18fe48:
    if (ctx->pc == 0x18FE48u) {
        // 0x18fe48: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        goto label_18fe4c;
    }
    {
        const int branch_taken_0x18fe44 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x18fe48: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x18fe44) {
            goto label_18fe84;
        }
    }
label_18fe4c:
    // 0x18fe4c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 60)));
label_18fe50:
    // 0x18fe50: 0x1e0f809  jalr        $t7
label_18fe54:
    if (ctx->pc == 0x18FE54u) {
        // 0x18fe54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fe58;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x18FE58u);
        // 0x18fe54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
            return;
        }
    }
label_18fe58:
    // 0x18fe58: 0x8e2501d8  lw          $a1, 0x1D8($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 472)));
label_18fe5c:
    // 0x18fe5c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_18fe60:
    if (ctx->pc == 0x18FE60u) {
        // 0x18fe60: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        goto label_18fe64;
    }
    {
        const int branch_taken_0x18fe5c = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        // 0x18fe60: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x18fe5c) {
            goto label_18fe84;
        }
    }
label_18fe64:
    // 0x18fe64: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_18fe68:
    // 0x18fe68: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
label_18fe6c:
    // 0x18fe6c: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_18fe70:
    // 0x18fe70: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_18fe74:
    // 0x18fe74: 0x8063f60  j           func_18FD80
label_18fe78:
    if (ctx->pc == 0x18FE78u) {
        // 0x18fe78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        goto label_18fe7c;
    }
    // 0x18fe78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_18fd80;
label_18fe7c:
    // 0x18fe7c: 0x0  nop
    // NOP
label_18fe80:
    // 0x18fe80: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_18fe84:
    // 0x18fe84: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
label_18fe88:
    // 0x18fe88: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_18fe8c:
    // 0x18fe8c: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_18fe90:
    // 0x18fe90: 0x3e00008  jr          $ra
label_18fe94:
    if (ctx->pc == 0x18FE94u) {
        // 0x18fe94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        goto label_18fe98;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x18fe94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_18fe98:
    // 0x18fe98: 0x127880  sll         $t7, $s2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 18), 2));
label_18fe9c:
    // 0x18fe9c: 0x1ee7821  addu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
label_18fea0:
    // 0x18fea0: 0x8df00000  lw          $s0, 0x0($t7)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_18fea4:
    // 0x18fea4: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_18fea8:
    if (ctx->pc == 0x18FEA8u) {
        // 0x18fea8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
        goto label_18feac;
    }
    {
        const int branch_taken_0x18fea4 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fea4) {
            // 0x18fea8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
            goto label_18fec8;
        }
    }
label_18feac:
    // 0x18feac: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_18feb0:
    // 0x18feb0: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_18feb4:
    // 0x18feb4: 0xc06382e  jal         func_18E0B8
label_18feb8:
    if (ctx->pc == 0x18FEB8u) {
        // 0x18feb8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
        goto label_18febc;
    }
    mgs3_set_u32(ctx, 31, 0x18FEBCu);
    // 0x18feb8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    mgs3_call_addr(ctx, 0x18E0B8u);
label_18febc:
    // 0x18febc: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_18fec0:
    if (ctx->pc == 0x18FEC0u) {
        // 0x18fec0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fec4;
    }
    {
        const int branch_taken_0x18febc = (mgs3_get_u64(ctx, 16) != mgs3_get_u64(ctx, 0));
        // 0x18fec0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18febc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18feb0;
        }
    }
label_18fec4:
    // 0x18fec4: 0x26520001  addiu       $s2, $s2, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
label_18fec8:
    // 0x18fec8: 0x2a4f000f  slti        $t7, $s2, 0xF
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 18) < (s64)(s32)15) ? 1 : 0);
label_18fecc:
    // 0x18fecc: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
label_18fed0:
    if (ctx->pc == 0x18FED0u) {
        // 0x18fed0: 0x8e2e004c  lw          $t6, 0x4C($s1) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 76)));
        goto label_18fed4;
    }
    {
        const int branch_taken_0x18fecc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18fecc) {
            // 0x18fed0: 0x8e2e004c  lw          $t6, 0x4C($s1) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 76)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fe98;
        }
    }
label_18fed4:
    // 0x18fed4: 0x8e25004c  lw          $a1, 0x4C($s1)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 76)));
label_18fed8:
    // 0x18fed8: 0xc06382e  jal         func_18E0B8
label_18fedc:
    if (ctx->pc == 0x18FEDCu) {
        // 0x18fedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18fee0;
    }
    mgs3_set_u32(ctx, 31, 0x18FEE0u);
    // 0x18fedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x18E0B8u);
label_18fee0:
    // 0x18fee0: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_18fee4:
    if (ctx->pc == 0x18FEE4u) {
        // 0x18fee4: 0x8e250148  lw          $a1, 0x148($s1) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 328)));
        goto label_18fee8;
    }
    {
        const int branch_taken_0x18fee0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x18fee4: 0x8e250148  lw          $a1, 0x148($s1) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 328)));
        if (branch_taken_0x18fee0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fdfc;
        }
    }
label_18fee8:
    // 0x18fee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
label_18feec:
    // 0x18feec: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
label_18fef0:
    // 0x18fef0: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
label_18fef4:
    // 0x18fef4: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
label_18fef8:
    // 0x18fef8: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
label_18fefc:
    // 0x18fefc: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
label_18ff00:
    // 0x18ff00: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_18ff04:
    if (ctx->pc == 0x18FF04u) {
        // 0x18ff04: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18ff08;
    }
    {
        const int branch_taken_0x18ff00 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 0));
        // 0x18ff04: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18ff00) {
            goto label_18ff10;
        }
    }
label_18ff08:
    // 0x18ff08: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
label_18ff0c:
    // 0x18ff0c: 0x8df3bb30  lw          $s3, -0x44D0($t7)
    mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294949680)));
label_18ff10:
    // 0x18ff10: 0x8e720148  lw          $s2, 0x148($s3)
    mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 328)));
label_18ff14:
    // 0x18ff14: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
label_18ff18:
    if (ctx->pc == 0x18FF18u) {
        // 0x18ff18: 0x8e6f003c  lw          $t7, 0x3C($s3) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 60)));
        goto label_18ff1c;
    }
    {
        const int branch_taken_0x18ff14 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18ff14) {
            // 0x18ff18: 0x8e6f003c  lw          $t7, 0x3C($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 60)));
            goto label_18ff58;
        }
    }
label_18ff1c:
    // 0x18ff1c: 0x8e510004  lw          $s1, 0x4($s2)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
label_18ff20:
    // 0x18ff20: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_18ff24:
    // 0x18ff24: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
label_18ff28:
    if (ctx->pc == 0x18FF28u) {
        // 0x18ff28: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
        goto label_18ff2c;
    }
    {
        const int branch_taken_0x18ff24 = (mgs3_get_s64(ctx, 17) < 0);
        // 0x18ff28: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
        if (branch_taken_0x18ff24) {
            goto label_18ff48;
        }
    }
label_18ff2c:
    // 0x18ff2c: 0x1f27821  addu        $t7, $t7, $s2
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 18)));
label_18ff30:
    // 0x18ff30: 0x25f00008  addiu       $s0, $t7, 0x8
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 8));
label_18ff34:
    // 0x18ff34: 0x8e0f0000  lw          $t7, 0x0($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_18ff38:
    // 0x18ff38: 0x1e0f809  jalr        $t7
label_18ff3c:
    if (ctx->pc == 0x18FF3Cu) {
        // 0x18ff3c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
        goto label_18ff40;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x18FF40u);
        // 0x18ff3c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            return;
        }
    }
label_18ff40:
    // 0x18ff40: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
label_18ff44:
    if (ctx->pc == 0x18FF44u) {
        // 0x18ff44: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 4294967292));
        goto label_18ff48;
    }
    {
        const int branch_taken_0x18ff40 = (mgs3_get_s64(ctx, 17) >= 0);
        // 0x18ff44: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 4294967292));
        if (branch_taken_0x18ff40) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ff34;
        }
    }
label_18ff48:
    // 0x18ff48: 0x8e520000  lw          $s2, 0x0($s2)
    mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
label_18ff4c:
    // 0x18ff4c: 0x5640fff4  bnel        $s2, $zero, . + 4 + (-0xC << 2)
label_18ff50:
    if (ctx->pc == 0x18FF50u) {
        // 0x18ff50: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
        goto label_18ff54;
    }
    {
        const int branch_taken_0x18ff4c = (mgs3_get_u64(ctx, 18) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18ff4c) {
            // 0x18ff50: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ff20;
        }
    }
label_18ff54:
    // 0x18ff54: 0x8e6f003c  lw          $t7, 0x3C($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 60)));
label_18ff58:
    // 0x18ff58: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_18ff5c:
    if (ctx->pc == 0x18FF5Cu) {
        // 0x18ff5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        goto label_18ff60;
    }
    {
        const int branch_taken_0x18ff58 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x18ff5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x18ff58) {
            goto label_18ff6c;
        }
    }
label_18ff60:
    // 0x18ff60: 0x1e0f809  jalr        $t7
label_18ff64:
    if (ctx->pc == 0x18FF64u) {
        // 0x18ff64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_18ff68;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x18FF68u);
        // 0x18ff64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
            return;
        }
    }
label_18ff68:
    // 0x18ff68: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_18ff6c:
    // 0x18ff6c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
label_18ff70:
    // 0x18ff70: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_18ff74:
    // 0x18ff74: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_18ff78:
    // 0x18ff78: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
label_18ff7c:
    // 0x18ff7c: 0x3e00008  jr          $ra
label_18ff80:
    if (ctx->pc == 0x18FF80u) {
        // 0x18ff80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        goto label_18ff84;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x18ff80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_18ff84:
    // 0x18ff84: 0x0  nop
    // NOP
}
