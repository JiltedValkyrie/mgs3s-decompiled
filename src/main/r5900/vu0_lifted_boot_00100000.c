/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_boot_00100000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00100008
/* Lifted from PS2Recomp (_start_0x100008.cpp, range 0x100008 - 0x100268) */
void _start(mgs3_r5900_ctx_t *ctx)
{
label_100008:
    // 0x100008: 0x0  nop
    // NOP
label_10000c:
    // 0x10000c: 0x0  nop
    // NOP
label_100010:
    // 0x100010: 0x0  nop
    // NOP
label_100014:
    // 0x100014: 0x0  nop
    // NOP
label_100018:
    // 0x100018: 0x0  nop
    // NOP
label_10001c:
    // 0x10001c: 0x0  nop
    // NOP
label_100020:
    // 0x100020: 0x0  nop
    // NOP
label_100024:
    // 0x100024: 0x70000c28  padduw      $at, $zero, $zero
    mgs3_set_vec(ctx, 1, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100028:
    // 0x100028: 0x70001428  padduw      $v0, $zero, $zero
    mgs3_set_vec(ctx, 2, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10002c:
    // 0x10002c: 0x70001c28  padduw      $v1, $zero, $zero
    mgs3_set_vec(ctx, 3, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100030:
    // 0x100030: 0x70002428  padduw      $a0, $zero, $zero
    mgs3_set_vec(ctx, 4, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100034:
    // 0x100034: 0x70002c28  padduw      $a1, $zero, $zero
    mgs3_set_vec(ctx, 5, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100038:
    // 0x100038: 0x70003428  padduw      $a2, $zero, $zero
    mgs3_set_vec(ctx, 6, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10003c:
    // 0x10003c: 0x70003c28  padduw      $a3, $zero, $zero
    mgs3_set_vec(ctx, 7, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100040:
    // 0x100040: 0x70004428  padduw      $t0, $zero, $zero
    mgs3_set_vec(ctx, 8, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100044:
    // 0x100044: 0x70004c28  padduw      $t1, $zero, $zero
    mgs3_set_vec(ctx, 9, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100048:
    // 0x100048: 0x70005428  padduw      $t2, $zero, $zero
    mgs3_set_vec(ctx, 10, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10004c:
    // 0x10004c: 0x70005c28  padduw      $t3, $zero, $zero
    mgs3_set_vec(ctx, 11, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100050:
    // 0x100050: 0x70006428  padduw      $t4, $zero, $zero
    mgs3_set_vec(ctx, 12, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100054:
    // 0x100054: 0x70006c28  padduw      $t5, $zero, $zero
    mgs3_set_vec(ctx, 13, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100058:
    // 0x100058: 0x70007428  padduw      $t6, $zero, $zero
    mgs3_set_vec(ctx, 14, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10005c:
    // 0x10005c: 0x70007c28  padduw      $t7, $zero, $zero
    mgs3_set_vec(ctx, 15, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100060:
    // 0x100060: 0x70008428  padduw      $s0, $zero, $zero
    mgs3_set_vec(ctx, 16, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100064:
    // 0x100064: 0x70008c28  padduw      $s1, $zero, $zero
    mgs3_set_vec(ctx, 17, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100068:
    // 0x100068: 0x70009428  padduw      $s2, $zero, $zero
    mgs3_set_vec(ctx, 18, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10006c:
    // 0x10006c: 0x70009c28  padduw      $s3, $zero, $zero
    mgs3_set_vec(ctx, 19, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100070:
    // 0x100070: 0x7000a428  padduw      $s4, $zero, $zero
    mgs3_set_vec(ctx, 20, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100074:
    // 0x100074: 0x7000ac28  padduw      $s5, $zero, $zero
    mgs3_set_vec(ctx, 21, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100078:
    // 0x100078: 0x7000b428  padduw      $s6, $zero, $zero
    mgs3_set_vec(ctx, 22, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10007c:
    // 0x10007c: 0x7000bc28  padduw      $s7, $zero, $zero
    mgs3_set_vec(ctx, 23, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100080:
    // 0x100080: 0x7000c428  padduw      $t8, $zero, $zero
    mgs3_set_vec(ctx, 24, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100084:
    // 0x100084: 0x7000cc28  padduw      $t9, $zero, $zero
    mgs3_set_vec(ctx, 25, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100088:
    // 0x100088: 0x7000e428  padduw      $gp, $zero, $zero
    mgs3_set_vec(ctx, 28, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_10008c:
    // 0x10008c: 0x7000ec28  padduw      $sp, $zero, $zero
    mgs3_set_vec(ctx, 29, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100090:
    // 0x100090: 0x7000f428  padduw      $fp, $zero, $zero
    mgs3_set_vec(ctx, 30, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100094:
    // 0x100094: 0x7000fc28  padduw      $ra, $zero, $zero
    mgs3_set_vec(ctx, 31, ps2_paddu32(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
label_100098:
    // 0x100098: 0x11  mthi        $zero
    ctx->hi = mgs3_get_u64(ctx, 0);
label_10009c:
    // 0x10009c: 0x70000011  mthi1       $zero
    ctx->hi1 = mgs3_get_u64(ctx, 0);
label_1000a0:
    // 0x1000a0: 0x13  mtlo        $zero
    ctx->lo = mgs3_get_u64(ctx, 0);
label_1000a4:
    // 0x1000a4: 0x70000013  mtlo1       $zero
    ctx->lo1 = mgs3_get_u64(ctx, 0);
label_1000a8:
    // 0x1000a8: 0x4190000  mtsah       $zero, 0x0
    ctx->sa = ((mgs3_get_u32(ctx, 0) ^ (u32)0) & 0x7) << 4;
label_1000ac:
    // 0x1000ac: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1000b0:
    // 0x1000b0: 0x44800800  mtc1        $zero, $f1
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1000b4:
    // 0x1000b4: 0x44801000  mtc1        $zero, $f2
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1000b8:
    // 0x1000b8: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1000bc:
    // 0x1000bc: 0x44802000  mtc1        $zero, $f4
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1000c0:
    // 0x1000c0: 0x44802800  mtc1        $zero, $f5
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_1000c4:
    // 0x1000c4: 0x44803000  mtc1        $zero, $f6
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_1000c8:
    // 0x1000c8: 0x44803800  mtc1        $zero, $f7
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_1000cc:
    // 0x1000cc: 0x44804000  mtc1        $zero, $f8
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[8], &bits, sizeof(bits)); }
label_1000d0:
    // 0x1000d0: 0x44804800  mtc1        $zero, $f9
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[9], &bits, sizeof(bits)); }
label_1000d4:
    // 0x1000d4: 0x44805000  mtc1        $zero, $f10
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
label_1000d8:
    // 0x1000d8: 0x44805800  mtc1        $zero, $f11
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[11], &bits, sizeof(bits)); }
label_1000dc:
    // 0x1000dc: 0x44806000  mtc1        $zero, $f12
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1000e0:
    // 0x1000e0: 0x44806800  mtc1        $zero, $f13
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1000e4:
    // 0x1000e4: 0x44807000  mtc1        $zero, $f14
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1000e8:
    // 0x1000e8: 0x44807800  mtc1        $zero, $f15
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_1000ec:
    // 0x1000ec: 0x44808000  mtc1        $zero, $f16
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_1000f0:
    // 0x1000f0: 0x44808800  mtc1        $zero, $f17
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_1000f4:
    // 0x1000f4: 0x44809000  mtc1        $zero, $f18
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[18], &bits, sizeof(bits)); }
label_1000f8:
    // 0x1000f8: 0x44809800  mtc1        $zero, $f19
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[19], &bits, sizeof(bits)); }
label_1000fc:
    // 0x1000fc: 0x4480a000  mtc1        $zero, $f20
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_100100:
    // 0x100100: 0x4480a800  mtc1        $zero, $f21
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_100104:
    // 0x100104: 0x4480b000  mtc1        $zero, $f22
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_100108:
    // 0x100108: 0x4480b800  mtc1        $zero, $f23
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_10010c:
    // 0x10010c: 0x4480c000  mtc1        $zero, $f24
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_100110:
    // 0x100110: 0x4480c800  mtc1        $zero, $f25
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_100114:
    // 0x100114: 0x4480d000  mtc1        $zero, $f26
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[26], &bits, sizeof(bits)); }
label_100118:
    // 0x100118: 0x4480d800  mtc1        $zero, $f27
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[27], &bits, sizeof(bits)); }
label_10011c:
    // 0x10011c: 0x4480e000  mtc1        $zero, $f28
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[28], &bits, sizeof(bits)); }
label_100120:
    // 0x100120: 0x4480e800  mtc1        $zero, $f29
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[29], &bits, sizeof(bits)); }
label_100124:
    // 0x100124: 0x4480f000  mtc1        $zero, $f30
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[30], &bits, sizeof(bits)); }
label_100128:
    // 0x100128: 0x4480f800  mtc1        $zero, $f31
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[31], &bits, sizeof(bits)); }
label_10012c:
    // 0x10012c: 0x46010018  adda.s      $f0, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_100130:
    // 0x100130: 0x40f  sync.p
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_100134:
    // 0x100134: 0x44c0f800  ctc1        $zero, $FpcCsr
    ctx->fcr31 = mgs3_get_u32(ctx, 0) & 0x0183FFFF;
label_100138:
    // 0x100138: 0x3c020021  lui         $v0, 0x21
    mgs3_set_s32(ctx, 2, (s32)((u32)33 << 16));
label_10013c:
    // 0x10013c: 0x3c030026  lui         $v1, 0x26
    mgs3_set_s32(ctx, 3, (s32)((u32)38 << 16));
label_100140:
    // 0x100140: 0x24428c00  addiu       $v0, $v0, -0x7400
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294937600));
label_100144:
    // 0x100144: 0x24632b98  addiu       $v1, $v1, 0x2B98
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 3), 11160));
label_100148:
    // 0x100148: 0x3044000f  andi        $a0, $v0, 0xF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 2) & (u64)(u16)15);
label_10014c:
    // 0x10014c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_100150:
    if (ctx->pc == 0x100150u) {
        goto label_100154;
    }
    {
        const int branch_taken_0x10014c = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10014c) {
            goto label_100168;
        }
    }
label_100154:
    // 0x100154: 0xa0400000  sb          $zero, 0x0($v0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0), (u8)mgs3_get_u32(ctx, 0));
label_100158:
    // 0x100158: 0x24420001  addiu       $v0, $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 1));
label_10015c:
    // 0x10015c: 0x0  nop
    // NOP
label_100160:
    // 0x100160: 0x8040052  j           func_100148
label_100164:
    if (ctx->pc == 0x100164u) {
        goto label_100168;
    }
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100148;
label_100168:
    // 0x100168: 0x3c04ffff  lui         $a0, 0xFFFF
    mgs3_set_s32(ctx, 4, (s32)((u32)65535 << 16));
label_10016c:
    // 0x10016c: 0x3484fff0  ori         $a0, $a0, 0xFFF0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)65520);
label_100170:
    // 0x100170: 0x642024  and         $a0, $v1, $a0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 4));
label_100174:
    // 0x100174: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
label_100178:
    if (ctx->pc == 0x100178u) {
        goto label_10017c;
    }
    {
        const int branch_taken_0x100174 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 4));
        if (branch_taken_0x100174) {
            goto label_100194;
        }
    }
label_10017c:
    // 0x10017c: 0x7c400000  sq          $zero, 0x0($v0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0), mgs3_get_vec(ctx, 0));
label_100180:
    // 0x100180: 0x24420010  addiu       $v0, $v0, 0x10
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 16));
label_100184:
    // 0x100184: 0x0  nop
    // NOP
label_100188:
    // 0x100188: 0x0  nop
    // NOP
label_10018c:
    // 0x10018c: 0x804005d  j           func_100174
label_100190:
    if (ctx->pc == 0x100190u) {
        goto label_100194;
    }
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100174;
label_100194:
    // 0x100194: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_100198:
    if (ctx->pc == 0x100198u) {
        goto label_10019c;
    }
    {
        const int branch_taken_0x100194 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 3));
        if (branch_taken_0x100194) {
            goto label_1001b4;
        }
    }
label_10019c:
    // 0x10019c: 0xa0400000  sb          $zero, 0x0($v0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0), (u8)mgs3_get_u32(ctx, 0));
label_1001a0:
    // 0x1001a0: 0x24420001  addiu       $v0, $v0, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 1));
label_1001a4:
    // 0x1001a4: 0x0  nop
    // NOP
label_1001a8:
    // 0x1001a8: 0x0  nop
    // NOP
label_1001ac:
    // 0x1001ac: 0x8040065  j           func_100194
label_1001b0:
    if (ctx->pc == 0x1001B0u) {
        goto label_1001b4;
    }
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100194;
label_1001b4:
    // 0x1001b4: 0x3c040021  lui         $a0, 0x21
    mgs3_set_s32(ctx, 4, (s32)((u32)33 << 16));
label_1001b8:
    // 0x1001b8: 0x3c050200  lui         $a1, 0x200
    mgs3_set_s32(ctx, 5, (s32)((u32)512 << 16));
label_1001bc:
    // 0x1001bc: 0x3c060000  lui         $a2, 0x0
    mgs3_set_s32(ctx, 6, (s32)((u32)0 << 16));
label_1001c0:
    // 0x1001c0: 0x3c070021  lui         $a3, 0x21
    mgs3_set_s32(ctx, 7, (s32)((u32)33 << 16));
label_1001c4:
    // 0x1001c4: 0x3c080010  lui         $t0, 0x10
    mgs3_set_s32(ctx, 8, (s32)((u32)16 << 16));
label_1001c8:
    // 0x1001c8: 0x24840bf0  addiu       $a0, $a0, 0xBF0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 3056));
label_1001cc:
    // 0x1001cc: 0x24a5f000  addiu       $a1, $a1, -0x1000
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 4294963200));
label_1001d0:
    // 0x1001d0: 0x24c60ff0  addiu       $a2, $a2, 0xFF0
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 4080));
label_1001d4:
    // 0x1001d4: 0x24e7cc40  addiu       $a3, $a3, -0x33C0
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 7), 4294954048));
label_1001d8:
    // 0x1001d8: 0x25080270  addiu       $t0, $t0, 0x270
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 8), 624));
label_1001dc:
    // 0x1001dc: 0x80e02d  daddu       $gp, $a0, $zero
    mgs3_set_u64(ctx, 28, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_1001e0:
    // 0x1001e0: 0x2403003c  addiu       $v1, $zero, 0x3C
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 60));
label_1001e4:
    // 0x1001e4: 0xc  syscall     0
/* runtime call */
label_1001e8:
    // 0x1001e8: 0x40e82d  daddu       $sp, $v0, $zero
    mgs3_set_u64(ctx, 29, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_1001ec:
    // 0x1001ec: 0x3c040026  lui         $a0, 0x26
    mgs3_set_s32(ctx, 4, (s32)((u32)38 << 16));
label_1001f0:
    // 0x1001f0: 0x3c050000  lui         $a1, 0x0
    mgs3_set_s32(ctx, 5, (s32)((u32)0 << 16));
label_1001f4:
    // 0x1001f4: 0x24842b98  addiu       $a0, $a0, 0x2B98
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 11160));
label_1001f8:
    // 0x1001f8: 0x24a54000  addiu       $a1, $a1, 0x4000
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16384));
label_1001fc:
    // 0x1001fc: 0x2403003d  addiu       $v1, $zero, 0x3D
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 61));
label_100200:
    // 0x100200: 0xc  syscall     0
/* runtime call */
label_100204:
    // 0x100204: 0xc0666e4  jal         func_199B90
label_100208:
    if (ctx->pc == 0x100208u) {
        goto label_10020c;
    }
    mgs3_set_u32(ctx, 31, 0x10020Cu);
    mgs3_call_addr(ctx, 0x199B90u);
label_10020c:
    // 0x10020c: 0xc0642a8  jal         func_190AA0
label_100210:
    if (ctx->pc == 0x100210u) {
        // 0x100210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_100214;
    }
    mgs3_set_u32(ctx, 31, 0x100214u);
    // 0x100210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x190AA0u);
label_100214:
    // 0x100214: 0x3c10001a  lui         $s0, 0x1A
    mgs3_set_s32(ctx, 16, (s32)((u32)26 << 16));
label_100218:
    // 0x100218: 0x2610de38  addiu       $s0, $s0, -0x21C8
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 4294958648));
label_10021c:
    // 0x10021c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_100220:
    if (ctx->pc == 0x100220u) {
        goto label_100224;
    }
    {
        const int branch_taken_0x10021c = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10021c) {
            goto label_10022c;
        }
    }
label_100224:
    // 0x100224: 0x200f809  jalr        $s0
label_100228:
    if (ctx->pc == 0x100228u) {
        goto label_10022c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 16);
        mgs3_set_u32(ctx, 31, 0x10022Cu);
            return;
        }
    }
label_10022c:
    // 0x10022c: 0x3c04001a  lui         $a0, 0x1A
    mgs3_set_s32(ctx, 4, (s32)((u32)26 << 16));
label_100230:
    // 0x100230: 0x2484de5c  addiu       $a0, $a0, -0x21A4
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 4294958684));
label_100234:
    // 0x100234: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_100238:
    if (ctx->pc == 0x100238u) {
        goto label_10023c;
    }
    {
        const int branch_taken_0x100234 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x100234) {
            goto label_100244;
        }
    }
label_10023c:
    // 0x10023c: 0xc0624f0  jal         func_1893C0
label_100240:
    if (ctx->pc == 0x100240u) {
        goto label_100244;
    }
    mgs3_set_u32(ctx, 31, 0x100244u);
    mgs3_call_addr(ctx, 0x1893C0u);
label_100244:
    // 0x100244: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_100248:
    // 0x100248: 0x3c020021  lui         $v0, 0x21
    mgs3_set_s32(ctx, 2, (s32)((u32)33 << 16));
label_10024c:
    // 0x10024c: 0x2442cc40  addiu       $v0, $v0, -0x33C0
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4294954048));
label_100250:
    // 0x100250: 0x8c440000  lw          $a0, 0x0($v0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0)));
label_100254:
    // 0x100254: 0xc04012e  jal         func_1004B8
label_100258:
    if (ctx->pc == 0x100258u) {
        // 0x100258: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4));
        goto label_10025c;
    }
    mgs3_set_u32(ctx, 31, 0x10025Cu);
    // 0x100258: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 4));
    mgs3_call_addr(ctx, 0x1004B8u);
label_10025c:
    // 0x10025c: 0x8062516  j           func_189458
label_100260:
    if (ctx->pc == 0x100260u) {
        // 0x100260: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        goto label_100264;
    }
    // 0x100260: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x189458u);
label_100264:
    // 0x100264: 0x0  nop
    // NOP
}

// @addr 0x00100318
/* Lifted from PS2Recomp (sub_00100318_0x100318.cpp, range 0x100318 - 0x100390) */
void sub_00100318(mgs3_r5900_ctx_t *ctx)
{
    // 0x100318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x10031c: 0x3c0f0018  lui         $t7, 0x18
    mgs3_set_s32(ctx, 15, (s32)((u32)24 << 16));
    // 0x100320: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x100324: 0x25ef6460  addiu       $t7, $t7, 0x6460
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25696));
    // 0x100328: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x100328 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10032c: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)30 << 16));
        if (branch_taken_0x100328) {
            goto label_100340;
        }
    }
    // 0x100330: 0x3c050021  lui         $a1, 0x21
    mgs3_set_s32(ctx, 5, (s32)((u32)33 << 16));
    // 0x100334: 0x2484d684  addiu       $a0, $a0, -0x297C
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 4294956676));
    // 0x100338: 0xc061918  jal         func_186460
    mgs3_set_u32(ctx, 31, 0x100340u);
    // 0x10033c: 0x24a58c08  addiu       $a1, $a1, -0x73F8 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 4294937608));
    mgs3_call_addr(ctx, 0x186460u);
label_100340:
    // 0x100340: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x100344: 0x8deedb08  lw          $t6, -0x24F8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1DDB08u));
    // 0x100348: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x100348 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x10034c: 0x25e4db08  addiu       $a0, $t7, -0x24F8 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294957832));
        if (branch_taken_0x100348) {
            goto label_100368;
        }
    }
    // 0x100350: 0x3c0f0000  lui         $t7, 0x0
    mgs3_set_s32(ctx, 15, (s32)((u32)0 << 16));
    // 0x100354: 0x25ef0000  addiu       $t7, $t7, 0x0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 0));
    // 0x100358: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x100358 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10035c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x100358) {
            goto label_10036c;
        }
    }
    // 0x100360: 0x8000000  j           func_000000
    // 0x100364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x0u);
label_100368:
    // 0x100368: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_10036c:
    // 0x10036c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x100370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x100374: 0x0  nop
    // NOP
    // 0x100378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x10037c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x100380: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x100384: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x100388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x10038c: 0x0  nop
    // NOP
}

// @addr 0x0010a680
/* Lifted from PS2Recomp (sub_0010A680_0x10a680.cpp, range 0x10a680 - 0x10a7a0) */
void sub_0010A680(mgs3_r5900_ctx_t *ctx)
{
    // 0x10a680: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10a684: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x10a688: 0x25ce54e8  addiu       $t6, $t6, 0x54E8
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21736));
    // 0x10a68c: 0xafa0000c  sw          $zero, 0xC($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 0));
    // 0x10a690: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2054E8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a694: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x10a698: 0x25ef54ec  addiu       $t7, $t7, 0x54EC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21740));
    // 0x10a69c: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10a6a0: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x10a6a4: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10a6a8: 0x25ce54f0  addiu       $t6, $t6, 0x54F0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21744));
    // 0x10a6ac: 0x27ab0010  addiu       $t3, $sp, 0x10
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x10a6b0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2054ECu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a6b4: 0x602d  daddu       $t4, $zero, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10a6b8: 0x160502d  daddu       $t2, $t3, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 11) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10a6bc: 0x248d0040  addiu       $t5, $a0, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
    // 0x10a6c0: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x10a6c4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2054F0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a6c8: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
label_10a6cc:
    // 0x10a6cc: 0xc7880  sll         $t7, $t4, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 12), 2));
    // 0x10a6d0: 0x44800800  mtc1        $zero, $f1
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10a6d4: 0x8f7821  addu        $t7, $a0, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x10a6d8: 0x240e0002  addiu       $t6, $zero, 0x2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_10a6dc:
    // 0x10a6dc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a6e0: 0x25ceffff  addiu       $t6, $t6, -0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967295));
    // 0x10a6e4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x10a6e8: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x10a6ec: 0x5c1fffb  bgez        $t6, . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x10a6ec = (mgs3_get_s64(ctx, 14) >= 0);
        // 0x10a6f0: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x10a6ec) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6dc;
        }
    }
    // 0x10a6f4: 0x46010044  c1          0x10044
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x10a6f8: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x10a6fc: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x10a700: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x10a704: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x10a708: 0xf9440000  sqc2        $vf4, 0x0($t2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x10a70c: 0xc5640000  lwc1        $f4, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10a710: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x10a714: 0xc5650004  lwc1        $f5, 0x4($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10a718: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x10a71c: 0xc5660008  lwc1        $f6, 0x8($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10a720: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x10a724: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x10a728: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x10a72c: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x10a730: 0x46001080  add.s       $f2, $f2, $f0
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10a734: 0x258c0001  addiu       $t4, $t4, 0x1
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 1));
    // 0x10a738: 0x298f0003  slti        $t7, $t4, 0x3
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 12) < (s64)(s32)3) ? 1 : 0);
    // 0x10a73c: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    {
        const int branch_taken_0x10a73c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x10a740: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
        if (branch_taken_0x10a73c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a6cc;
        }
    }
    // 0x10a744: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10a748: 0x248f0070  addiu       $t7, $a0, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 112));
    // 0x10a74c: 0x25ce54f4  addiu       $t6, $t6, 0x54F4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21748));
    // 0x10a750: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2054F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a754: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10a758: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x10a75c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x10a760: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x10a764: 0xf9640000  sqc2        $vf4, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x10a768: 0xc5640000  lwc1        $f4, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10a76c: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x10a770: 0xc5650004  lwc1        $f5, 0x4($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10a774: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x10a778: 0xc5660008  lwc1        $f6, 0x8($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10a77c: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x10a780: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x10a784: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x10a788: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x10a78c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x10a790: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[2]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x10a794: 0x44020000  mfc1        $v0, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x10a798: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x10a79c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0010c990
/* Lifted from PS2Recomp (sub_0010C990_0x10c990.cpp, range 0x10c990 - 0x10d2f8) */
void sub_0010C990(mgs3_r5900_ctx_t *ctx)
{
label_10c990:
    // 0x10c990: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966848));
label_10c994:
    // 0x10c994: 0x248f0030  addiu       $t7, $a0, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 48));
label_10c998:
    // 0x10c998: 0xffb10168  sd          $s1, 0x168($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 360), mgs3_get_u64(ctx, 17));
label_10c99c:
    // 0x10c99c: 0xffb30178  sd          $s3, 0x178($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 376), mgs3_get_u64(ctx, 19));
label_10c9a0:
    // 0x10c9a0: 0xffb40180  sd          $s4, 0x180($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 384), mgs3_get_u64(ctx, 20));
label_10c9a4:
    // 0x10c9a4: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_10c9a8:
    // 0x10c9a8: 0xffb50188  sd          $s5, 0x188($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 392), mgs3_get_u64(ctx, 21));
label_10c9ac:
    // 0x10c9ac: 0x24930290  addiu       $s3, $a0, 0x290
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 656));
label_10c9b0:
    // 0x10c9b0: 0xffb00160  sd          $s0, 0x160($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 352), mgs3_get_u64(ctx, 16));
label_10c9b4:
    // 0x10c9b4: 0x24940270  addiu       $s4, $a0, 0x270
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 624));
label_10c9b8:
    // 0x10c9b8: 0xffb20170  sd          $s2, 0x170($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 368), mgs3_get_u64(ctx, 18));
label_10c9bc:
    // 0x10c9bc: 0x249502a0  addiu       $s5, $a0, 0x2A0
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 672));
label_10c9c0:
    // 0x10c9c0: 0xffb60190  sd          $s6, 0x190($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 400), mgs3_get_u64(ctx, 22));
label_10c9c4:
    // 0x10c9c4: 0xffb70198  sd          $s7, 0x198($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 408), mgs3_get_u64(ctx, 23));
label_10c9c8:
    // 0x10c9c8: 0xffbe01a0  sd          $fp, 0x1A0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 416), mgs3_get_u64(ctx, 30));
label_10c9cc:
    // 0x10c9cc: 0xffbf01a8  sd          $ra, 0x1A8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 424), mgs3_get_u64(ctx, 31));
label_10c9d0:
    // 0x10c9d0: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 432), bits); }
label_10c9d4:
    // 0x10c9d4: 0x8c960008  lw          $s6, 0x8($a0)
    mgs3_set_s32(ctx, 22, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
label_10c9d8:
    // 0x10c9d8: 0x79e20000  lq          $v0, 0x0($t7)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_10c9dc:
    // 0x10c9dc: 0x7fa20000  sq          $v0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 2));
label_10c9e0:
    // 0x10c9e0: 0x7ba20000  lq          $v0, 0x0($sp)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_10c9e4:
    // 0x10c9e4: 0x7e620000  sq          $v0, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_vec(ctx, 2));
label_10c9e8:
    // 0x10c9e8: 0x248e0040  addiu       $t6, $a0, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
label_10c9ec:
    // 0x10c9ec: 0x79c20000  lq          $v0, 0x0($t6)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
label_10c9f0:
    // 0x10c9f0: 0x7ea20000  sq          $v0, 0x0($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_get_vec(ctx, 2));
label_10c9f4:
    // 0x10c9f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
label_10c9f8:
    // 0x10c9f8: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
label_10c9fc:
    // 0x10c9fc: 0x11e0023b  beqz        $t7, . + 4 + (0x23B << 2)
label_10ca00:
    if (ctx->pc == 0x10CA00u) {
        // 0x10ca00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10ca04;
    }
    {
        const int branch_taken_0x10c9fc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10ca00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10c9fc) {
            goto label_10d2ec;
        }
    }
label_10ca04:
    // 0x10ca04: 0x27b70030  addiu       $s7, $sp, 0x30
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
label_10ca08:
    // 0x10ca08: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_10ca0c:
    // 0x10ca0c: 0xc04a9c8  jal         func_12A720
label_10ca10:
    if (ctx->pc == 0x10CA10u) {
        // 0x10ca10: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10ca14;
    }
    mgs3_set_u32(ctx, 31, 0x10CA14u);
    // 0x10ca10: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12A720u);
label_10ca14:
    // 0x10ca14: 0x27b00090  addiu       $s0, $sp, 0x90
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
label_10ca18:
    // 0x10ca18: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
label_10ca1c:
    // 0x10ca1c: 0x258c553c  addiu       $t4, $t4, 0x553C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 21820));
label_10ca20:
    // 0x10ca20: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10ca24:
    // 0x10ca24: 0x7e000000  sq          $zero, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 0));
label_10ca28:
    // 0x10ca28: 0x7e000010  sq          $zero, 0x10($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_vec(ctx, 0));
label_10ca2c:
    // 0x10ca2c: 0x7e000020  sq          $zero, 0x20($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_vec(ctx, 0));
label_10ca30:
    // 0x10ca30: 0x7e000030  sq          $zero, 0x30($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_vec(ctx, 0));
label_10ca34:
    // 0x10ca34: 0xe6000000  swc1        $f0, 0x0($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
label_10ca38:
    // 0x10ca38: 0xe6000014  swc1        $f0, 0x14($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
label_10ca3c:
    // 0x10ca3c: 0xe6000028  swc1        $f0, 0x28($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), bits); }
label_10ca40:
    // 0x10ca40: 0xe600003c  swc1        $f0, 0x3C($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60), bits); }
label_10ca44:
    // 0x10ca44: 0x862f0084  lh          $t7, 0x84($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 132)));
label_10ca48:
    // 0x10ca48: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
label_10ca4c:
    // 0x10ca4c: 0x25ce5540  addiu       $t6, $t6, 0x5540
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21824));
label_10ca50:
    // 0x10ca50: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10ca54:
    // 0x10ca54: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10ca58:
    // 0x10ca58: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10ca5c:
    // 0x10ca5c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10ca60:
    // 0x10ca60: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_10ca64:
    // 0x10ca64: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_10ca68:
    // 0x10ca68: 0x25ef5544  addiu       $t7, $t7, 0x5544
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21828));
label_10ca6c:
    // 0x10ca6c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10ca70:
    // 0x10ca70: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_10ca74:
    // 0x10ca74: 0xc05e6e4  jal         func_179B90
label_10ca78:
    if (ctx->pc == 0x10CA78u) {
        // 0x10ca78: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        goto label_10ca7c;
    }
    mgs3_set_u32(ctx, 31, 0x10CA7Cu);
    // 0x10ca78: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    mgs3_call_addr(ctx, 0x179B90u);
label_10ca7c:
    // 0x10ca7c: 0xdae80000  lqc2        $vf8, 0x0($s7)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
label_10ca80:
    // 0x10ca80: 0xdae90010  lqc2        $vf9, 0x10($s7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
label_10ca84:
    // 0x10ca84: 0xdaea0020  lqc2        $vf10, 0x20($s7)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
label_10ca88:
    // 0x10ca88: 0xdaeb0030  lqc2        $vf11, 0x30($s7)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48)));
label_10ca8c:
    // 0x10ca8c: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_10ca90:
    // 0x10ca90: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_10ca94:
    // 0x10ca94: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_10ca98:
    // 0x10ca98: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
label_10ca9c:
    // 0x10ca9c: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10caa0:
    // 0x10caa0: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10caa4:
    // 0x10caa4: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10caa8:
    // 0x10caa8: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10caac:
    // 0x10caac: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cab0:
    // 0x10cab0: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cab4:
    // 0x10cab4: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cab8:
    // 0x10cab8: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cabc:
    // 0x10cabc: 0xfae10000  sqc2        $vf1, 0x0($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_10cac0:
    // 0x10cac0: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cac4:
    // 0x10cac4: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cac8:
    // 0x10cac8: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cacc:
    // 0x10cacc: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cad0:
    // 0x10cad0: 0xfae20010  sqc2        $vf2, 0x10($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16), mgs3_vf_to_qword(ctx->vf[2]));
label_10cad4:
    // 0x10cad4: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cad8:
    // 0x10cad8: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cadc:
    // 0x10cadc: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cae0:
    // 0x10cae0: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cae4:
    // 0x10cae4: 0xfae10020  sqc2        $vf1, 0x20($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32), mgs3_vf_to_qword(ctx->vf[1]));
label_10cae8:
    // 0x10cae8: 0xfae20030  sqc2        $vf2, 0x30($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48), mgs3_vf_to_qword(ctx->vf[2]));
label_10caec:
    // 0x10caec: 0x27af0070  addiu       $t7, $sp, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
label_10caf0:
    // 0x10caf0: 0x262d0500  addiu       $t5, $s1, 0x500
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1280));
label_10caf4:
    // 0x10caf4: 0xd9a10000  lqc2        $vf1, 0x0($t5)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
label_10caf8:
    // 0x10caf8: 0xdae20000  lqc2        $vf2, 0x0($s7)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
label_10cafc:
    // 0x10cafc: 0xdae30010  lqc2        $vf3, 0x10($s7)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
label_10cb00:
    // 0x10cb00: 0xdae40020  lqc2        $vf4, 0x20($s7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
label_10cb04:
    // 0x10cb04: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
label_10cb08:
    // 0x10cb08: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
label_10cb0c:
    // 0x10cb0c: 0x4bc1204a  vmaddz.xyz  $vf1, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cb10:
    // 0x10cb10: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_10cb14:
    // 0x10cb14: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
label_10cb18:
    // 0x10cb18: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_10cb1c:
    // 0x10cb1c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_10cb20:
    // 0x10cb20: 0xfa660000  sqc2        $vf6, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_10cb24:
    // 0x10cb24: 0x262e0510  addiu       $t6, $s1, 0x510
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1296));
label_10cb28:
    // 0x10cb28: 0xd9c10000  lqc2        $vf1, 0x0($t6)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
label_10cb2c:
    // 0x10cb2c: 0xdae20000  lqc2        $vf2, 0x0($s7)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
label_10cb30:
    // 0x10cb30: 0xdae30010  lqc2        $vf3, 0x10($s7)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
label_10cb34:
    // 0x10cb34: 0xdae40020  lqc2        $vf4, 0x20($s7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
label_10cb38:
    // 0x10cb38: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
label_10cb3c:
    // 0x10cb3c: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
label_10cb40:
    // 0x10cb40: 0x4bc1204a  vmaddz.xyz  $vf1, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cb44:
    // 0x10cb44: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_10cb48:
    // 0x10cb48: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
label_10cb4c:
    // 0x10cb4c: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_10cb50:
    // 0x10cb50: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_10cb54:
    // 0x10cb54: 0xfaa60000  sqc2        $vf6, 0x0($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_10cb58:
    // 0x10cb58: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
label_10cb5c:
    // 0x10cb5c: 0xf9a00000  sqc2        $vf0, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[0]));
label_10cb60:
    // 0x10cb60: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_10cb64:
    // 0x10cb64: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
label_10cb68:
    // 0x10cb68: 0x15e001da  bnez        $t7, . + 4 + (0x1DA << 2)
label_10cb6c:
    if (ctx->pc == 0x10CB6Cu) {
        // 0x10cb6c: 0x26cf01e0  addiu       $t7, $s6, 0x1E0 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
        goto label_10cb70;
    }
    {
        const int branch_taken_0x10cb68 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x10cb6c: 0x26cf01e0  addiu       $t7, $s6, 0x1E0 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
        if (branch_taken_0x10cb68) {
            goto label_10d2d4;
        }
    }
label_10cb70:
    // 0x10cb70: 0x8ecd0008  lw          $t5, 0x8($s6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
label_10cb74:
    // 0x10cb74: 0x31af0100  andi        $t7, $t5, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)256);
label_10cb78:
    // 0x10cb78: 0x11e001cf  beqz        $t7, . + 4 + (0x1CF << 2)
label_10cb7c:
    if (ctx->pc == 0x10CB7Cu) {
        // 0x10cb7c: 0x26cc01e0  addiu       $t4, $s6, 0x1E0 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
        goto label_10cb80;
    }
    {
        const int branch_taken_0x10cb78 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10cb7c: 0x26cc01e0  addiu       $t4, $s6, 0x1E0 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
        if (branch_taken_0x10cb78) {
            goto label_10d2b8;
        }
    }
label_10cb80:
    // 0x10cb80: 0x26ce01f0  addiu       $t6, $s6, 0x1F0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 496));
label_10cb84:
    // 0x10cb84: 0xafac0150  sw          $t4, 0x150($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336), mgs3_get_u32(ctx, 12));
label_10cb88:
    // 0x10cb88: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10cb8c:
    // 0x10cb8c: 0xafae0154  sw          $t6, 0x154($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340), mgs3_get_u32(ctx, 14));
label_10cb90:
    // 0x10cb90: 0x8fa50150  lw          $a1, 0x150($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336)));
label_10cb94:
    // 0x10cb94: 0xc043724  jal         func_10DC90
label_10cb98:
    if (ctx->pc == 0x10CB98u) {
        // 0x10cb98: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340)));
        goto label_10cb9c;
    }
    mgs3_set_u32(ctx, 31, 0x10CB9Cu);
    // 0x10cb98: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340)));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10cb9c:
    // 0x10cb9c: 0x8ecd0008  lw          $t5, 0x8($s6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
label_10cba0:
    // 0x10cba0: 0x31af0200  andi        $t7, $t5, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)512);
label_10cba4:
    // 0x10cba4: 0x11e001bf  beqz        $t7, . + 4 + (0x1BF << 2)
label_10cba8:
    if (ctx->pc == 0x10CBA8u) {
        // 0x10cba8: 0x26ce0200  addiu       $t6, $s6, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 512));
        goto label_10cbac;
    }
    {
        const int branch_taken_0x10cba4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10cba8: 0x26ce0200  addiu       $t6, $s6, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 512));
        if (branch_taken_0x10cba4) {
            goto label_10d2a4;
        }
    }
label_10cbac:
    // 0x10cbac: 0x26de0210  addiu       $fp, $s6, 0x210
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 528));
label_10cbb0:
    // 0x10cbb0: 0xafae0158  sw          $t6, 0x158($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344), mgs3_get_u32(ctx, 14));
label_10cbb4:
    // 0x10cbb4: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10cbb8:
    // 0x10cbb8: 0x3c0302d  daddu       $a2, $fp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
label_10cbbc:
    // 0x10cbbc: 0xc043724  jal         func_10DC90
label_10cbc0:
    if (ctx->pc == 0x10CBC0u) {
        // 0x10cbc0: 0x8fa50158  lw          $a1, 0x158($sp) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344)));
        goto label_10cbc4;
    }
    mgs3_set_u32(ctx, 31, 0x10CBC4u);
    // 0x10cbc0: 0x8fa50158  lw          $a1, 0x158($sp) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344)));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10cbc4:
    // 0x10cbc4: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_10cbc8:
    // 0x10cbc8: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10cbcc:
    // 0x10cbcc: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10cbd0:
    // 0x10cbd0: 0xc04a9c8  jal         func_12A720
label_10cbd4:
    if (ctx->pc == 0x10CBD4u) {
        // 0x10cbd4: 0x27b000d0  addiu       $s0, $sp, 0xD0 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
        goto label_10cbd8;
    }
    mgs3_set_u32(ctx, 31, 0x10CBD8u);
    // 0x10cbd4: 0x27b000d0  addiu       $s0, $sp, 0xD0 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
    mgs3_call_addr(ctx, 0x12A720u);
label_10cbd8:
    // 0x10cbd8: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
label_10cbdc:
    // 0x10cbdc: 0x258c553c  addiu       $t4, $t4, 0x553C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 21820));
label_10cbe0:
    // 0x10cbe0: 0xc5940000  lwc1        $f20, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10cbe4:
    // 0x10cbe4: 0x7e000000  sq          $zero, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 0));
label_10cbe8:
    // 0x10cbe8: 0x7e000010  sq          $zero, 0x10($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_vec(ctx, 0));
label_10cbec:
    // 0x10cbec: 0x7e000020  sq          $zero, 0x20($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_vec(ctx, 0));
label_10cbf0:
    // 0x10cbf0: 0x7e000030  sq          $zero, 0x30($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_vec(ctx, 0));
label_10cbf4:
    // 0x10cbf4: 0xe6140000  swc1        $f20, 0x0($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
label_10cbf8:
    // 0x10cbf8: 0xe6140014  swc1        $f20, 0x14($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
label_10cbfc:
    // 0x10cbfc: 0xe6140028  swc1        $f20, 0x28($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), bits); }
label_10cc00:
    // 0x10cc00: 0xe614003c  swc1        $f20, 0x3C($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60), bits); }
label_10cc04:
    // 0x10cc04: 0x862f0084  lh          $t7, 0x84($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 132)));
label_10cc08:
    // 0x10cc08: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
label_10cc0c:
    // 0x10cc0c: 0x25ce5540  addiu       $t6, $t6, 0x5540
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21824));
label_10cc10:
    // 0x10cc10: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10cc14:
    // 0x10cc14: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10cc18:
    // 0x10cc18: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10cc1c:
    // 0x10cc1c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10cc20:
    // 0x10cc20: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_10cc24:
    // 0x10cc24: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_10cc28:
    // 0x10cc28: 0x25ef5544  addiu       $t7, $t7, 0x5544
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21828));
label_10cc2c:
    // 0x10cc2c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10cc30:
    // 0x10cc30: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_10cc34:
    // 0x10cc34: 0xc05e6e4  jal         func_179B90
label_10cc38:
    if (ctx->pc == 0x10CC38u) {
        // 0x10cc38: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        goto label_10cc3c;
    }
    mgs3_set_u32(ctx, 31, 0x10CC3Cu);
    // 0x10cc38: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    mgs3_call_addr(ctx, 0x179B90u);
label_10cc3c:
    // 0x10cc3c: 0xdae80000  lqc2        $vf8, 0x0($s7)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
label_10cc40:
    // 0x10cc40: 0xdae90010  lqc2        $vf9, 0x10($s7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
label_10cc44:
    // 0x10cc44: 0xdaea0020  lqc2        $vf10, 0x20($s7)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
label_10cc48:
    // 0x10cc48: 0xdaeb0030  lqc2        $vf11, 0x30($s7)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48)));
label_10cc4c:
    // 0x10cc4c: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_10cc50:
    // 0x10cc50: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_10cc54:
    // 0x10cc54: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_10cc58:
    // 0x10cc58: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
label_10cc5c:
    // 0x10cc5c: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc60:
    // 0x10cc60: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc64:
    // 0x10cc64: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc68:
    // 0x10cc68: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cc6c:
    // 0x10cc6c: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc70:
    // 0x10cc70: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc74:
    // 0x10cc74: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc78:
    // 0x10cc78: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cc7c:
    // 0x10cc7c: 0xfae10000  sqc2        $vf1, 0x0($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_10cc80:
    // 0x10cc80: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc84:
    // 0x10cc84: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc88:
    // 0x10cc88: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc8c:
    // 0x10cc8c: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cc90:
    // 0x10cc90: 0xfae20010  sqc2        $vf2, 0x10($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16), mgs3_vf_to_qword(ctx->vf[2]));
label_10cc94:
    // 0x10cc94: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc98:
    // 0x10cc98: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cc9c:
    // 0x10cc9c: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cca0:
    // 0x10cca0: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cca4:
    // 0x10cca4: 0xfae10020  sqc2        $vf1, 0x20($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32), mgs3_vf_to_qword(ctx->vf[1]));
label_10cca8:
    // 0x10cca8: 0xfae20030  sqc2        $vf2, 0x30($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48), mgs3_vf_to_qword(ctx->vf[2]));
label_10ccac:
    // 0x10ccac: 0x8e2404e4  lw          $a0, 0x4E4($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1252)));
label_10ccb0:
    // 0x10ccb0: 0x2e0282d  daddu       $a1, $s7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_10ccb4:
    // 0x10ccb4: 0xc04a2f2  jal         func_128BC8
label_10ccb8:
    if (ctx->pc == 0x10CCB8u) {
        // 0x10ccb8: 0xc62c008c  lwc1        $f12, 0x8C($s1) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 140)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        goto label_10ccbc;
    }
    mgs3_set_u32(ctx, 31, 0x10CCBCu);
    // 0x10ccb8: 0xc62c008c  lwc1        $f12, 0x8C($s1) (Delay Slot)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 140)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    mgs3_call_addr(ctx, 0x128BC8u);
label_10ccbc:
    // 0x10ccbc: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
label_10ccc0:
    // 0x10ccc0: 0x8ded80f8  lw          $t5, -0x7F08($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294934776)));
label_10ccc4:
    // 0x10ccc4: 0x11a00012  beqz        $t5, . + 4 + (0x12 << 2)
label_10ccc8:
    if (ctx->pc == 0x10CCC8u) {
        // 0x10ccc8: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
        goto label_10cccc;
    }
    {
        const int branch_taken_0x10ccc4 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x10ccc8: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
        if (branch_taken_0x10ccc4) {
            goto label_10cd10;
        }
    }
label_10cccc:
    // 0x10cccc: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
label_10ccd0:
    // 0x10ccd0: 0x79a20000  lq          $v0, 0x0($t5)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
label_10ccd4:
    // 0x10ccd4: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
label_10ccd8:
    // 0x10ccd8: 0x8e2f04e4  lw          $t7, 0x4E4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1252)));
label_10ccdc:
    // 0x10ccdc: 0x27ad0080  addiu       $t5, $sp, 0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
label_10cce0:
    // 0x10cce0: 0xe7b4002c  swc1        $f20, 0x2C($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
label_10cce4:
    // 0x10cce4: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 192));
label_10cce8:
    // 0x10cce8: 0xd9c10000  lqc2        $vf1, 0x0($t6)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
label_10ccec:
    // 0x10ccec: 0xd9e20000  lqc2        $vf2, 0x0($t7)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_10ccf0:
    // 0x10ccf0: 0xd9e30010  lqc2        $vf3, 0x10($t7)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
label_10ccf4:
    // 0x10ccf4: 0xd9e40020  lqc2        $vf4, 0x20($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
label_10ccf8:
    // 0x10ccf8: 0xd9e50030  lqc2        $vf5, 0x30($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
label_10ccfc:
    // 0x10ccfc: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cd00:
    // 0x10cd00: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cd04:
    // 0x10cd04: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cd08:
    // 0x10cd08: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cd0c:
    // 0x10cd0c: 0xf9a20000  sqc2        $vf2, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[2]));
label_10cd10:
    // 0x10cd10: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_10cd14:
    // 0x10cd14: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
label_10cd18:
    // 0x10cd18: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_10cd1c:
    if (ctx->pc == 0x10CD1Cu) {
        // 0x10cd1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10cd20;
    }
    {
        const int branch_taken_0x10cd18 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10cd1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10cd18) {
            goto label_10cd3c;
        }
    }
label_10cd20:
    // 0x10cd20: 0x8e2f0018  lw          $t7, 0x18($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
label_10cd24:
    // 0x10cd24: 0x3c0e0008  lui         $t6, 0x8
    mgs3_set_s32(ctx, 14, (s32)((u32)8 << 16));
label_10cd28:
    // 0x10cd28: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
label_10cd2c:
    // 0x10cd2c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_10cd30:
    if (ctx->pc == 0x10CD30u) {
        goto label_10cd34;
    }
    {
        const int branch_taken_0x10cd2c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10cd2c) {
            goto label_10cd3c;
        }
    }
label_10cd34:
    // 0x10cd34: 0x8e2f04d8  lw          $t7, 0x4D8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1240)));
label_10cd38:
    // 0x10cd38: 0xf102b  sltu        $v0, $zero, $t7
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 15)) ? 1 : 0);
label_10cd3c:
    // 0x10cd3c: 0x1040014f  beqz        $v0, . + 4 + (0x14F << 2)
label_10cd40:
    if (ctx->pc == 0x10CD40u) {
        // 0x10cd40: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 16));
        goto label_10cd44;
    }
    {
        const int branch_taken_0x10cd3c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x10cd40: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 16));
        if (branch_taken_0x10cd3c) {
            goto label_10d27c;
        }
    }
label_10cd44:
    // 0x10cd44: 0x8e2f04d8  lw          $t7, 0x4D8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1240)));
label_10cd48:
    // 0x10cd48: 0x8e260008  lw          $a2, 0x8($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
label_10cd4c:
    // 0x10cd4c: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_10cd50:
    // 0x10cd50: 0x26300050  addiu       $s0, $s1, 0x50
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 80));
label_10cd54:
    // 0x10cd54: 0x1e0f809  jalr        $t7
label_10cd58:
    if (ctx->pc == 0x10CD58u) {
        // 0x10cd58: 0x26320060  addiu       $s2, $s1, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 96));
        goto label_10cd5c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x10CD5Cu);
        // 0x10cd58: 0x26320060  addiu       $s2, $s1, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 96));
            return;
        }
    }
label_10cd5c:
    // 0x10cd5c: 0xc6040000  lwc1        $f4, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_10cd60:
    // 0x10cd60: 0xc6050004  lwc1        $f5, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_10cd64:
    // 0x10cd64: 0xc6060008  lwc1        $f6, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_10cd68:
    // 0x10cd68: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
label_10cd6c:
    // 0x10cd6c: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
label_10cd70:
    // 0x10cd70: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
label_10cd74:
    // 0x10cd74: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
label_10cd78:
    // 0x10cd78: 0x258c553c  addiu       $t4, $t4, 0x553C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 21820));
label_10cd7c:
    // 0x10cd7c: 0xc5810000  lwc1        $f1, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10cd80:
    // 0x10cd80: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_10cd84:
    // 0x10cd84: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_10cd88:
    // 0x10cd88: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
label_10cd8c:
    if (ctx->pc == 0x10CD8Cu) {
        // 0x10cd8c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        goto label_10cd90;
    }
    {
        const int branch_taken_0x10cd88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10cd88) {
            // 0x10cd8c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
            goto label_10cdb8;
        }
    }
label_10cd90:
    // 0x10cd90: 0xc6440000  lwc1        $f4, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_10cd94:
    // 0x10cd94: 0xc6450004  lwc1        $f5, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_10cd98:
    // 0x10cd98: 0xc6460008  lwc1        $f6, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_10cd9c:
    // 0x10cd9c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
label_10cda0:
    // 0x10cda0: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
label_10cda4:
    // 0x10cda4: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
label_10cda8:
    // 0x10cda8: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_10cdac:
    // 0x10cdac: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_10cdb0:
    // 0x10cdb0: 0x4500012f  bc1f        . + 4 + (0x12F << 2)
label_10cdb4:
    if (ctx->pc == 0x10CDB4u) {
        // 0x10cdb4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        goto label_10cdb8;
    }
    {
        const int branch_taken_0x10cdb0 = (!(ctx->fcr31 & 0x800000));
        // 0x10cdb4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        if (branch_taken_0x10cdb0) {
            goto label_10d270;
        }
    }
label_10cdb8:
    // 0x10cdb8: 0x35ef4000  ori         $t7, $t7, 0x4000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16384);
label_10cdbc:
    // 0x10cdbc: 0xae2f0000  sw          $t7, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 15));
label_10cdc0:
    // 0x10cdc0: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
label_10cdc4:
    // 0x10cdc4: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_10cdc8:
    // 0x10cdc8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_10cdcc:
    // 0x10cdcc: 0xfa660000  sqc2        $vf6, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_10cdd0:
    // 0x10cdd0: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
label_10cdd4:
    // 0x10cdd4: 0xda450000  lqc2        $vf5, 0x0($s2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
label_10cdd8:
    // 0x10cdd8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_10cddc:
    // 0x10cddc: 0xfaa60000  sqc2        $vf6, 0x0($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_10cde0:
    // 0x10cde0: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_10cde4:
    // 0x10cde4: 0x31ef0100  andi        $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)256);
label_10cde8:
    // 0x10cde8: 0x55e0010d  bnel        $t7, $zero, . + 4 + (0x10D << 2)
label_10cdec:
    if (ctx->pc == 0x10CDECu) {
        // 0x10cdec: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
        goto label_10cdf0;
    }
    {
        const int branch_taken_0x10cde8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10cde8) {
            // 0x10cdec: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
            goto label_10d220;
        }
    }
label_10cdf0:
    // 0x10cdf0: 0x8ecd0008  lw          $t5, 0x8($s6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
label_10cdf4:
    // 0x10cdf4: 0x31af0200  andi        $t7, $t5, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)512);
label_10cdf8:
    // 0x10cdf8: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_10cdfc:
    if (ctx->pc == 0x10CDFCu) {
        // 0x10cdfc: 0x3c0f0200  lui         $t7, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)512 << 16));
        goto label_10ce00;
    }
    {
        const int branch_taken_0x10cdf8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10cdfc: 0x3c0f0200  lui         $t7, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)512 << 16));
        if (branch_taken_0x10cdf8) {
            goto label_10ce44;
        }
    }
label_10ce00:
    // 0x10ce00: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
label_10ce04:
    // 0x10ce04: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
label_10ce08:
    if (ctx->pc == 0x10CE08u) {
        // 0x10ce08: 0xc6b40004  lwc1        $f20, 0x4($s5) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        goto label_10ce0c;
    }
    {
        const int branch_taken_0x10ce04 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ce04) {
            // 0x10ce08: 0xc6b40004  lwc1        $f20, 0x4($s5) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            goto label_10ce20;
        }
    }
label_10ce0c:
    // 0x10ce0c: 0x86ce0010  lh          $t6, 0x10($s6)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 16)));
label_10ce10:
    // 0x10ce10: 0x240f0002  addiu       $t7, $zero, 0x2
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_10ce14:
    // 0x10ce14: 0x51cf000c  beql        $t6, $t7, . + 4 + (0xC << 2)
label_10ce18:
    if (ctx->pc == 0x10CE18u) {
        // 0x10ce18: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
        goto label_10ce1c;
    }
    {
        const int branch_taken_0x10ce14 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x10ce14) {
            // 0x10ce18: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
            goto label_10ce48;
        }
    }
label_10ce1c:
    // 0x10ce1c: 0xc6b40004  lwc1        $f20, 0x4($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10ce20:
    // 0x10ce20: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10ce24:
    // 0x10ce24: 0x8fa50158  lw          $a1, 0x158($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344)));
label_10ce28:
    // 0x10ce28: 0xc043724  jal         func_10DC90
label_10ce2c:
    if (ctx->pc == 0x10CE2Cu) {
        // 0x10ce2c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10ce30;
    }
    mgs3_set_u32(ctx, 31, 0x10CE30u);
    // 0x10ce2c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10ce30:
    // 0x10ce30: 0x8ecd0008  lw          $t5, 0x8($s6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
label_10ce34:
    // 0x10ce34: 0x3c0f2000  lui         $t7, 0x2000
    mgs3_set_s32(ctx, 15, (s32)((u32)8192 << 16));
label_10ce38:
    // 0x10ce38: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
label_10ce3c:
    // 0x10ce3c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_10ce40:
    if (ctx->pc == 0x10CE40u) {
        // 0x10ce40: 0xe6b40004  swc1        $f20, 0x4($s5) (Delay Slot)
        { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4), bits); }
        goto label_10ce44;
    }
    {
        const int branch_taken_0x10ce3c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ce3c) {
            // 0x10ce40: 0xe6b40004  swc1        $f20, 0x4($s5) (Delay Slot)
            { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4), bits); }
            goto label_10ce44;
        }
    }
label_10ce44:
    // 0x10ce44: 0x8e2f0018  lw          $t7, 0x18($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
label_10ce48:
    // 0x10ce48: 0x3c0e4000  lui         $t6, 0x4000
    mgs3_set_s32(ctx, 14, (s32)((u32)16384 << 16));
label_10ce4c:
    // 0x10ce4c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
label_10ce50:
    // 0x10ce50: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_10ce54:
    if (ctx->pc == 0x10CE54u) {
        // 0x10ce54: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        goto label_10ce58;
    }
    {
        const int branch_taken_0x10ce50 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10ce54: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x10ce50) {
            goto label_10ce94;
        }
    }
label_10ce58:
    // 0x10ce58: 0x44806000  mtc1        $zero, $f12
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10ce5c:
    // 0x10ce5c: 0x8de57d98  lw          $a1, 0x7D98($t7)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32152)));
label_10ce60:
    // 0x10ce60: 0x24040005  addiu       $a0, $zero, 0x5
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5));
label_10ce64:
    // 0x10ce64: 0x3c060004  lui         $a2, 0x4
    mgs3_set_s32(ctx, 6, (s32)((u32)4 << 16));
label_10ce68:
    // 0x10ce68: 0x2a0382d  daddu       $a3, $s5, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10ce6c:
    // 0x10ce6c: 0xc056072  jal         func_1581C8
label_10ce70:
    if (ctx->pc == 0x10CE70u) {
        // 0x10ce70: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10ce74;
    }
    mgs3_set_u32(ctx, 31, 0x10CE74u);
    // 0x10ce70: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1581C8u);
label_10ce74:
    // 0x10ce74: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_10ce78:
    if (ctx->pc == 0x10CE78u) {
        // 0x10ce78: 0x8ecd0008  lw          $t5, 0x8($s6) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
        goto label_10ce7c;
    }
    {
        const int branch_taken_0x10ce74 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ce74) {
            // 0x10ce78: 0x8ecd0008  lw          $t5, 0x8($s6) (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
            goto label_10ce94;
        }
    }
label_10ce7c:
    // 0x10ce7c: 0xc0539c2  jal         func_14E708
label_10ce80:
    if (ctx->pc == 0x10CE80u) {
        goto label_10ce84;
    }
    mgs3_set_u32(ctx, 31, 0x10CE84u);
    mgs3_call_addr(ctx, 0x14E708u);
label_10ce84:
    // 0x10ce84: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_10ce88:
    // 0x10ce88: 0xc053a1e  jal         func_14E878
label_10ce8c:
    if (ctx->pc == 0x10CE8Cu) {
        // 0x10ce8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10ce90;
    }
    mgs3_set_u32(ctx, 31, 0x10CE90u);
    // 0x10ce8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_10ce90:
    // 0x10ce90: 0x8ecd0008  lw          $t5, 0x8($s6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)));
label_10ce94:
    // 0x10ce94: 0x31af0100  andi        $t7, $t5, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)256);
label_10ce98:
    // 0x10ce98: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_10ce9c:
    if (ctx->pc == 0x10CE9Cu) {
        // 0x10ce9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10cea0;
    }
    {
        const int branch_taken_0x10ce98 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10ce9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ce98) {
            goto label_10ceac;
        }
    }
label_10cea0:
    // 0x10cea0: 0x8fa50150  lw          $a1, 0x150($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336)));
label_10cea4:
    // 0x10cea4: 0xc043724  jal         func_10DC90
label_10cea8:
    if (ctx->pc == 0x10CEA8u) {
        // 0x10cea8: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340)));
        goto label_10ceac;
    }
    mgs3_set_u32(ctx, 31, 0x10CEACu);
    // 0x10cea8: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340)));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10ceac:
    // 0x10ceac: 0x26920070  addiu       $s2, $s4, 0x70
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 112));
label_10ceb0:
    // 0x10ceb0: 0x26960078  addiu       $s6, $s4, 0x78
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 120));
label_10ceb4:
    // 0x10ceb4: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10ceb8:
    // 0x10ceb8: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10cebc:
    // 0x10cebc: 0x240302d  daddu       $a2, $s2, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
label_10cec0:
    // 0x10cec0: 0xc04372e  jal         func_10DCB8
label_10cec4:
    if (ctx->pc == 0x10CEC4u) {
        // 0x10cec4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10cec8;
    }
    mgs3_set_u32(ctx, 31, 0x10CEC8u);
    // 0x10cec4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DCB8u);
label_10cec8:
    // 0x10cec8: 0x86840072  lh          $a0, 0x72($s4)
    mgs3_set_s32(ctx, 4, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 114)));
label_10cecc:
    // 0x10cecc: 0xc052a00  jal         func_14A800
label_10ced0:
    if (ctx->pc == 0x10CED0u) {
        // 0x10ced0: 0x86250082  lh          $a1, 0x82($s1) (Delay Slot)
        mgs3_set_s32(ctx, 5, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 130)));
        goto label_10ced4;
    }
    mgs3_set_u32(ctx, 31, 0x10CED4u);
    // 0x10ced0: 0x86250082  lh          $a1, 0x82($s1) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 130)));
    mgs3_call_addr(ctx, 0x14A800u);
label_10ced4:
    // 0x10ced4: 0x284278e4  slti        $v0, $v0, 0x78E4
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 2) < (s64)(s32)30948) ? 1 : 0);
label_10ced8:
    // 0x10ced8: 0x868f0070  lh          $t7, 0x70($s4)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112)));
label_10cedc:
    // 0x10cedc: 0x2c420001  sltiu       $v0, $v0, 0x1
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 2) < (u64)(s64)(s32)1) ? 1 : 0);
label_10cee0:
    // 0x10cee0: 0x29ef38e4  slti        $t7, $t7, 0x38E4
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)(s32)14564) ? 1 : 0);
label_10cee4:
    // 0x10cee4: 0x344e0002  ori         $t6, $v0, 0x2
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 2) | (u64)(u16)2);
label_10cee8:
    // 0x10cee8: 0x1cf100a  movz        $v0, $t6, $t7
    if (mgs3_get_u64(ctx, 15) == 0) mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 14));
label_10ceec:
    // 0x10ceec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_10cef0:
    if (ctx->pc == 0x10CEF0u) {
        // 0x10cef0: 0x240f38e3  addiu       $t7, $zero, 0x38E3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14563));
        goto label_10cef4;
    }
    {
        const int branch_taken_0x10ceec = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x10cef0: 0x240f38e3  addiu       $t7, $zero, 0x38E3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 14563));
        if (branch_taken_0x10ceec) {
            goto label_10cf14;
        }
    }
label_10cef4:
    // 0x10cef4: 0x962e0082  lhu         $t6, 0x82($s1)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 130)));
label_10cef8:
    // 0x10cef8: 0xa68f0070  sh          $t7, 0x70($s4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112), (u16)mgs3_get_u32(ctx, 15));
label_10cefc:
    // 0x10cefc: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10cf00:
    // 0x10cf00: 0xa68e0072  sh          $t6, 0x72($s4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 114), (u16)mgs3_get_u32(ctx, 14));
label_10cf04:
    // 0x10cf04: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10cf08:
    // 0x10cf08: 0x240302d  daddu       $a2, $s2, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
label_10cf0c:
    // 0x10cf0c: 0xc04376c  jal         func_10DDB0
label_10cf10:
    if (ctx->pc == 0x10CF10u) {
        // 0x10cf10: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10cf14;
    }
    mgs3_set_u32(ctx, 31, 0x10CF14u);
    // 0x10cf10: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DDB0u);
label_10cf14:
    // 0x10cf14: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_10cf18:
    // 0x10cf18: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10cf1c:
    // 0x10cf1c: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10cf20:
    // 0x10cf20: 0xc04a9c8  jal         func_12A720
label_10cf24:
    if (ctx->pc == 0x10CF24u) {
        // 0x10cf24: 0x27b00110  addiu       $s0, $sp, 0x110 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 272));
        goto label_10cf28;
    }
    mgs3_set_u32(ctx, 31, 0x10CF28u);
    // 0x10cf24: 0x27b00110  addiu       $s0, $sp, 0x110 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 272));
    mgs3_call_addr(ctx, 0x12A720u);
label_10cf28:
    // 0x10cf28: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
label_10cf2c:
    // 0x10cf2c: 0x25ce553c  addiu       $t6, $t6, 0x553C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21820));
label_10cf30:
    // 0x10cf30: 0xc5d40000  lwc1        $f20, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10cf34:
    // 0x10cf34: 0x7e000000  sq          $zero, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 0));
label_10cf38:
    // 0x10cf38: 0x7e000010  sq          $zero, 0x10($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_vec(ctx, 0));
label_10cf3c:
    // 0x10cf3c: 0x7e000020  sq          $zero, 0x20($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_vec(ctx, 0));
label_10cf40:
    // 0x10cf40: 0x7e000030  sq          $zero, 0x30($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_vec(ctx, 0));
label_10cf44:
    // 0x10cf44: 0xe6140000  swc1        $f20, 0x0($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
label_10cf48:
    // 0x10cf48: 0xe6140014  swc1        $f20, 0x14($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
label_10cf4c:
    // 0x10cf4c: 0xe6140028  swc1        $f20, 0x28($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), bits); }
label_10cf50:
    // 0x10cf50: 0xe614003c  swc1        $f20, 0x3C($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60), bits); }
label_10cf54:
    // 0x10cf54: 0x862f0084  lh          $t7, 0x84($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 132)));
label_10cf58:
    // 0x10cf58: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
label_10cf5c:
    // 0x10cf5c: 0x258c5544  addiu       $t4, $t4, 0x5544
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 21828));
label_10cf60:
    // 0x10cf60: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10cf64:
    // 0x10cf64: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10cf68:
    // 0x10cf68: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10cf6c:
    // 0x10cf6c: 0xc5810000  lwc1        $f1, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10cf70:
    // 0x10cf70: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_10cf74:
    // 0x10cf74: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_10cf78:
    // 0x10cf78: 0x25ef5540  addiu       $t7, $t7, 0x5540
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21824));
label_10cf7c:
    // 0x10cf7c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10cf80:
    // 0x10cf80: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_10cf84:
    // 0x10cf84: 0xc05e6e4  jal         func_179B90
label_10cf88:
    if (ctx->pc == 0x10CF88u) {
        // 0x10cf88: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        goto label_10cf8c;
    }
    mgs3_set_u32(ctx, 31, 0x10CF8Cu);
    // 0x10cf88: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    mgs3_call_addr(ctx, 0x179B90u);
label_10cf8c:
    // 0x10cf8c: 0xdae80000  lqc2        $vf8, 0x0($s7)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
label_10cf90:
    // 0x10cf90: 0xdae90010  lqc2        $vf9, 0x10($s7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
label_10cf94:
    // 0x10cf94: 0xdaea0020  lqc2        $vf10, 0x20($s7)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
label_10cf98:
    // 0x10cf98: 0xdaeb0030  lqc2        $vf11, 0x30($s7)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48)));
label_10cf9c:
    // 0x10cf9c: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_10cfa0:
    // 0x10cfa0: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_10cfa4:
    // 0x10cfa4: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
label_10cfa8:
    // 0x10cfa8: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
label_10cfac:
    // 0x10cfac: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfb0:
    // 0x10cfb0: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfb4:
    // 0x10cfb4: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfb8:
    // 0x10cfb8: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cfbc:
    // 0x10cfbc: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfc0:
    // 0x10cfc0: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfc4:
    // 0x10cfc4: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfc8:
    // 0x10cfc8: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cfcc:
    // 0x10cfcc: 0xfae10000  sqc2        $vf1, 0x0($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_10cfd0:
    // 0x10cfd0: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfd4:
    // 0x10cfd4: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfd8:
    // 0x10cfd8: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfdc:
    // 0x10cfdc: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
label_10cfe0:
    // 0x10cfe0: 0xfae20010  sqc2        $vf2, 0x10($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16), mgs3_vf_to_qword(ctx->vf[2]));
label_10cfe4:
    // 0x10cfe4: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfe8:
    // 0x10cfe8: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cfec:
    // 0x10cfec: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
label_10cff0:
    // 0x10cff0: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
label_10cff4:
    // 0x10cff4: 0xfae10020  sqc2        $vf1, 0x20($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32), mgs3_vf_to_qword(ctx->vf[1]));
label_10cff8:
    // 0x10cff8: 0xfae20030  sqc2        $vf2, 0x30($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 48), mgs3_vf_to_qword(ctx->vf[2]));
label_10cffc:
    // 0x10cffc: 0xae60000c  sw          $zero, 0xC($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 12), mgs3_get_u32(ctx, 0));
label_10d000:
    // 0x10d000: 0x27a50010  addiu       $a1, $sp, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
label_10d004:
    // 0x10d004: 0x8e2e0014  lw          $t6, 0x14($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20)));
label_10d008:
    // 0x10d008: 0xc6210090  lwc1        $f1, 0x90($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 144)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d00c:
    // 0x10d00c: 0xc620008c  lwc1        $f0, 0x8C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 140)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d010:
    // 0x10d010: 0xe6810080  swc1        $f1, 0x80($s4)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 128), bits); }
label_10d014:
    // 0x10d014: 0x8e2f0018  lw          $t7, 0x18($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
label_10d018:
    // 0x10d018: 0xc6210090  lwc1        $f1, 0x90($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 144)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d01c:
    // 0x10d01c: 0xae8e0004  sw          $t6, 0x4($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 4), mgs3_get_u32(ctx, 14));
label_10d020:
    // 0x10d020: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_10d024:
    // 0x10d024: 0xae8f0008  sw          $t7, 0x8($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8), mgs3_get_u32(ctx, 15));
label_10d028:
    // 0x10d028: 0xe680007c  swc1        $f0, 0x7C($s4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 124), bits); }
label_10d02c:
    // 0x10d02c: 0xf8a00000  sqc2        $vf0, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[0]));
label_10d030:
    // 0x10d030: 0xc7a10084  lwc1        $f1, 0x84($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d034:
    // 0x10d034: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
label_10d038:
    // 0x10d038: 0xc7a00080  lwc1        $f0, 0x80($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d03c:
    // 0x10d03c: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_10d040:
    // 0x10d040: 0x8e2d0000  lw          $t5, 0x0($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_10d044:
    // 0x10d044: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_10d048:
    // 0x10d048: 0xc7a3008c  lwc1        $f3, 0x8C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 140)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_10d04c:
    // 0x10d04c: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
label_10d050:
    // 0x10d050: 0xc6220090  lwc1        $f2, 0x90($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 144)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_10d054:
    // 0x10d054: 0x0  nop
    // NOP
label_10d058:
    // 0x10d058: 0x0  nop
    // NOP
label_10d05c:
    // 0x10d05c: 0x46030843  div.s       $f1, $f1, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
label_10d060:
    // 0x10d060: 0x46141081  sub.s       $f2, $f2, $f20
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
label_10d064:
    // 0x10d064: 0x0  nop
    // NOP
label_10d068:
    // 0x10d068: 0x0  nop
    // NOP
label_10d06c:
    // 0x10d06c: 0x46030003  div.s       $f0, $f0, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
label_10d070:
    // 0x10d070: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_10d074:
    // 0x10d074: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
label_10d078:
    // 0x10d078: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_10d07c:
    // 0x10d07c: 0x11e00064  beqz        $t7, . + 4 + (0x64 << 2)
label_10d080:
    if (ctx->pc == 0x10D080u) {
        // 0x10d080: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
        goto label_10d084;
    }
    {
        const int branch_taken_0x10d07c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10d080: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
        if (branch_taken_0x10d07c) {
            goto label_10d210;
        }
    }
label_10d084:
    // 0x10d084: 0x3c0ffffe  lui         $t7, 0xFFFE
    mgs3_set_s32(ctx, 15, (s32)((u32)65534 << 16));
label_10d088:
    // 0x10d088: 0x262e04f0  addiu       $t6, $s1, 0x4F0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1264));
label_10d08c:
    // 0x10d08c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)65535);
label_10d090:
    // 0x10d090: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
label_10d094:
    // 0x10d094: 0xae2f0000  sw          $t7, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 15));
label_10d098:
    // 0x10d098: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
label_10d09c:
    // 0x10d09c: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
label_10d0a0:
    // 0x10d0a0: 0x8e2404e4  lw          $a0, 0x4E4($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1252)));
label_10d0a4:
    // 0x10d0a4: 0x2e0282d  daddu       $a1, $s7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_10d0a8:
    // 0x10d0a8: 0xc68c007c  lwc1        $f12, 0x7C($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_10d0ac:
    // 0x10d0ac: 0xc62d04f0  lwc1        $f13, 0x4F0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1264)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_10d0b0:
    // 0x10d0b0: 0xc04a1da  jal         func_128768
label_10d0b4:
    if (ctx->pc == 0x10D0B4u) {
        // 0x10d0b4: 0xc62e04f4  lwc1        $f14, 0x4F4($s1) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1268)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        goto label_10d0b8;
    }
    mgs3_set_u32(ctx, 31, 0x10D0B8u);
    // 0x10d0b4: 0xc62e04f4  lwc1        $f14, 0x4F4($s1) (Delay Slot)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1268)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    mgs3_call_addr(ctx, 0x128768u);
label_10d0b8:
    // 0x10d0b8: 0x862f0084  lh          $t7, 0x84($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 132)));
label_10d0bc:
    // 0x10d0bc: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
label_10d0c0:
    // 0x10d0c0: 0x25ce5540  addiu       $t6, $t6, 0x5540
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21824));
label_10d0c4:
    // 0x10d0c4: 0x240302d  daddu       $a2, $s2, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
label_10d0c8:
    // 0x10d0c8: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_10d0cc:
    // 0x10d0cc: 0x2c0382d  daddu       $a3, $s6, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
label_10d0d0:
    // 0x10d0d0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d0d4:
    // 0x10d0d4: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_10d0d8:
    // 0x10d0d8: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_10d0dc:
    // 0x10d0dc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_10d0e0:
    // 0x10d0e0: 0x25ef5544  addiu       $t7, $t7, 0x5544
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21828));
label_10d0e4:
    // 0x10d0e4: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10d0e8:
    // 0x10d0e8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_10d0ec:
    // 0x10d0ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d0f0:
    // 0x10d0f0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_10d0f4:
    // 0x10d0f4: 0xc04372e  jal         func_10DCB8
label_10d0f8:
    if (ctx->pc == 0x10D0F8u) {
        // 0x10d0f8: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 12), bits); }
        goto label_10d0fc;
    }
    mgs3_set_u32(ctx, 31, 0x10D0FCu);
    // 0x10d0f8: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 12), bits); }
    mgs3_call_addr(ctx, 0x10DCB8u);
label_10d0fc:
    // 0x10d0fc: 0x268f01e0  addiu       $t7, $s4, 0x1E0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 480));
label_10d100:
    // 0x10d100: 0x8fac0150  lw          $t4, 0x150($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336)));
label_10d104:
    // 0x10d104: 0x79820000  lq          $v0, 0x0($t4)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
label_10d108:
    // 0x10d108: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
label_10d10c:
    // 0x10d10c: 0x8faf0154  lw          $t7, 0x154($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340)));
label_10d110:
    // 0x10d110: 0x268e01f0  addiu       $t6, $s4, 0x1F0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 496));
label_10d114:
    // 0x10d114: 0x79e20000  lq          $v0, 0x0($t7)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_10d118:
    // 0x10d118: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
label_10d11c:
    // 0x10d11c: 0x268f0200  addiu       $t7, $s4, 0x200
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 512));
label_10d120:
    // 0x10d120: 0x8fac0158  lw          $t4, 0x158($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344)));
label_10d124:
    // 0x10d124: 0x79820000  lq          $v0, 0x0($t4)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
label_10d128:
    // 0x10d128: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
label_10d12c:
    // 0x10d12c: 0x268e0210  addiu       $t6, $s4, 0x210
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 528));
label_10d130:
    // 0x10d130: 0x7bc20000  lq          $v0, 0x0($fp)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 0)));
label_10d134:
    // 0x10d134: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
label_10d138:
    // 0x10d138: 0xc04354e  jal         func_10D538
label_10d13c:
    if (ctx->pc == 0x10D13Cu) {
        // 0x10d13c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10d140;
    }
    mgs3_set_u32(ctx, 31, 0x10D140u);
    // 0x10d13c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10D538u);
label_10d140:
    // 0x10d140: 0x14510027  bne         $v0, $s1, . + 4 + (0x27 << 2)
label_10d144:
    if (ctx->pc == 0x10D144u) {
        // 0x10d144: 0xdfb00160  ld          $s0, 0x160($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 352)));
        goto label_10d148;
    }
    {
        const int branch_taken_0x10d140 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 17));
        // 0x10d144: 0xdfb00160  ld          $s0, 0x160($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 352)));
        if (branch_taken_0x10d140) {
            goto label_10d1e0;
        }
    }
label_10d148:
    // 0x10d148: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_10d14c:
    // 0x10d14c: 0xc681007c  lwc1        $f1, 0x7C($s4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10d150:
    // 0x10d150: 0x8dee6818  lw          $t6, 0x6818($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 26648)));
label_10d154:
    // 0x10d154: 0xc6620008  lwc1        $f2, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_10d158:
    // 0x10d158: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_10d15c:
    // 0x10d15c: 0xc6640000  lwc1        $f4, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_10d160:
    // 0x10d160: 0x25ef5548  addiu       $t7, $t7, 0x5548
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21832));
label_10d164:
    // 0x10d164: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[2]); memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
label_10d168:
    // 0x10d168: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d16c:
    // 0x10d16c: 0x868d0070  lh          $t5, 0x70($s4)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 112)));
label_10d170:
    // 0x10d170: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_10d174:
    // 0x10d174: 0x868f0072  lh          $t7, 0x72($s4)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 114)));
label_10d178:
    // 0x10d178: 0x440c1800  mfc1        $t4, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d17c:
    // 0x10d17c: 0xadcd0a70  sw          $t5, 0xA70($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2672), mgs3_get_u32(ctx, 13));
label_10d180:
    // 0x10d180: 0xadcc0a60  sw          $t4, 0xA60($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2656), mgs3_get_u32(ctx, 12));
label_10d184:
    // 0x10d184: 0xc6a00008  lwc1        $f0, 0x8($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d188:
    // 0x10d188: 0xc6630004  lwc1        $f3, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_10d18c:
    // 0x10d18c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_10d190:
    // 0x10d190: 0xadcf0a74  sw          $t7, 0xA74($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2676), mgs3_get_u32(ctx, 15));
label_10d194:
    // 0x10d194: 0x440c1000  mfc1        $t4, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d198:
    // 0x10d198: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_10d19c:
    // 0x10d19c: 0xadcc0a6c  sw          $t4, 0xA6C($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2668), mgs3_get_u32(ctx, 12));
label_10d1a0:
    // 0x10d1a0: 0xc6a20000  lwc1        $f2, 0x0($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_10d1a4:
    // 0x10d1a4: 0x440c0000  mfc1        $t4, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d1a8:
    // 0x10d1a8: 0x46002064  .word       0x46002064                   # cvt.w.s     $f1, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[4]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10d1ac:
    // 0x10d1ac: 0xadcc0a78  sw          $t4, 0xA78($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2680), mgs3_get_u32(ctx, 12));
label_10d1b0:
    // 0x10d1b0: 0xc6a00004  lwc1        $f0, 0x4($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10d1b4:
    // 0x10d1b4: 0x440c0800  mfc1        $t4, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d1b8:
    // 0x10d1b8: 0x46001864  .word       0x46001864                   # cvt.w.s     $f1, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[3]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10d1bc:
    // 0x10d1bc: 0xadcc0a58  sw          $t4, 0xA58($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2648), mgs3_get_u32(ctx, 12));
label_10d1c0:
    // 0x10d1c0: 0x440c0800  mfc1        $t4, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d1c4:
    // 0x10d1c4: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[2]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10d1c8:
    // 0x10d1c8: 0xadcc0a5c  sw          $t4, 0xA5C($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2652), mgs3_get_u32(ctx, 12));
label_10d1cc:
    // 0x10d1cc: 0x440c0800  mfc1        $t4, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d1d0:
    // 0x10d1d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10d1d4:
    // 0x10d1d4: 0xadcc0a64  sw          $t4, 0xA64($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2660), mgs3_get_u32(ctx, 12));
label_10d1d8:
    // 0x10d1d8: 0x440c0800  mfc1        $t4, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
label_10d1dc:
    // 0x10d1dc: 0xadcc0a68  sw          $t4, 0xA68($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 2664), mgs3_get_u32(ctx, 12));
label_10d1e0:
    // 0x10d1e0: 0xdfb10168  ld          $s1, 0x168($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 360)));
label_10d1e4:
    // 0x10d1e4: 0xdfb20170  ld          $s2, 0x170($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 368)));
label_10d1e8:
    // 0x10d1e8: 0xdfb30178  ld          $s3, 0x178($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 376)));
label_10d1ec:
    // 0x10d1ec: 0xdfb40180  ld          $s4, 0x180($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 384)));
label_10d1f0:
    // 0x10d1f0: 0xdfb50188  ld          $s5, 0x188($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 392)));
label_10d1f4:
    // 0x10d1f4: 0xdfb60190  ld          $s6, 0x190($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 400)));
label_10d1f8:
    // 0x10d1f8: 0xdfb70198  ld          $s7, 0x198($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 408)));
label_10d1fc:
    // 0x10d1fc: 0xdfbe01a0  ld          $fp, 0x1A0($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 416)));
label_10d200:
    // 0x10d200: 0xdfbf01a8  ld          $ra, 0x1A8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 424)));
label_10d204:
    // 0x10d204: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 432)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10d208:
    // 0x10d208: 0x3e00008  jr          $ra
label_10d20c:
    if (ctx->pc == 0x10D20Cu) {
        // 0x10d20c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 448));
        goto label_10d210;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x10d20c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 448));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_10d210:
    // 0x10d210: 0xc0523ca  jal         func_148F28
label_10d214:
    if (ctx->pc == 0x10D214u) {
        // 0x10d214: 0x262404f0  addiu       $a0, $s1, 0x4F0 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1264));
        goto label_10d218;
    }
    mgs3_set_u32(ctx, 31, 0x10D218u);
    // 0x10d214: 0x262404f0  addiu       $a0, $s1, 0x4F0 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1264));
    mgs3_call_addr(ctx, 0x148F28u);
label_10d218:
    // 0x10d218: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
label_10d21c:
    if (ctx->pc == 0x10D21Cu) {
        // 0x10d21c: 0x8e2404e4  lw          $a0, 0x4E4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1252)));
        goto label_10d220;
    }
    {
        const int branch_taken_0x10d218 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d21c: 0x8e2404e4  lw          $a0, 0x4E4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1252)));
        if (branch_taken_0x10d218) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d0a4;
        }
    }
label_10d220:
    // 0x10d220: 0x3c0e4000  lui         $t6, 0x4000
    mgs3_set_s32(ctx, 14, (s32)((u32)16384 << 16));
label_10d224:
    // 0x10d224: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
label_10d228:
    // 0x10d228: 0x11e0ff20  beqz        $t7, . + 4 + (-0xE0 << 2)
label_10d22c:
    if (ctx->pc == 0x10D22Cu) {
        // 0x10d22c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        goto label_10d230;
    }
    {
        const int branch_taken_0x10d228 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10d22c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x10d228) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ceac;
        }
    }
label_10d230:
    // 0x10d230: 0x44806000  mtc1        $zero, $f12
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10d234:
    // 0x10d234: 0x8de57d98  lw          $a1, 0x7D98($t7)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32152)));
label_10d238:
    // 0x10d238: 0x24040005  addiu       $a0, $zero, 0x5
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 5));
label_10d23c:
    // 0x10d23c: 0x3c060004  lui         $a2, 0x4
    mgs3_set_s32(ctx, 6, (s32)((u32)4 << 16));
label_10d240:
    // 0x10d240: 0x2a0382d  daddu       $a3, $s5, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10d244:
    // 0x10d244: 0xc056072  jal         func_1581C8
label_10d248:
    if (ctx->pc == 0x10D248u) {
        // 0x10d248: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10d24c;
    }
    mgs3_set_u32(ctx, 31, 0x10D24Cu);
    // 0x10d248: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1581C8u);
label_10d24c:
    // 0x10d24c: 0x1040ff18  beqz        $v0, . + 4 + (-0xE8 << 2)
label_10d250:
    if (ctx->pc == 0x10D250u) {
        // 0x10d250: 0x26920070  addiu       $s2, $s4, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 112));
        goto label_10d254;
    }
    {
        const int branch_taken_0x10d24c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x10d250: 0x26920070  addiu       $s2, $s4, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 112));
        if (branch_taken_0x10d24c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ceb0;
        }
    }
label_10d254:
    // 0x10d254: 0xc0539c2  jal         func_14E708
label_10d258:
    if (ctx->pc == 0x10D258u) {
        goto label_10d25c;
    }
    mgs3_set_u32(ctx, 31, 0x10D25Cu);
    mgs3_call_addr(ctx, 0x14E708u);
label_10d25c:
    // 0x10d25c: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_10d260:
    // 0x10d260: 0xc053a1e  jal         func_14E878
label_10d264:
    if (ctx->pc == 0x10D264u) {
        // 0x10d264: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10d268;
    }
    mgs3_set_u32(ctx, 31, 0x10D268u);
    // 0x10d264: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_10d268:
    // 0x10d268: 0x1000ff12  b           . + 4 + (-0xEE << 2)
label_10d26c:
    if (ctx->pc == 0x10D26Cu) {
        // 0x10d26c: 0x26960078  addiu       $s6, $s4, 0x78 (Delay Slot)
        mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 120));
        goto label_10d270;
    }
    {
        const int branch_taken_0x10d268 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d26c: 0x26960078  addiu       $s6, $s4, 0x78 (Delay Slot)
        mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 120));
        if (branch_taken_0x10d268) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ceb4;
        }
    }
label_10d270:
    // 0x10d270: 0x240ebfff  addiu       $t6, $zero, -0x4001
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294950911));
label_10d274:
    // 0x10d274: 0x1000fed1  b           . + 4 + (-0x12F << 2)
label_10d278:
    if (ctx->pc == 0x10D278u) {
        // 0x10d278: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
        goto label_10d27c;
    }
    {
        const int branch_taken_0x10d274 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d278: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
        if (branch_taken_0x10d274) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cdbc;
        }
    }
label_10d27c:
    // 0x10d27c: 0x26300050  addiu       $s0, $s1, 0x50
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 80));
label_10d280:
    // 0x10d280: 0x26c50040  addiu       $a1, $s6, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 64));
label_10d284:
    // 0x10d284: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_10d288:
    // 0x10d288: 0xc0523f2  jal         func_148FC8
label_10d28c:
    if (ctx->pc == 0x10D28Cu) {
        // 0x10d28c: 0x26320060  addiu       $s2, $s1, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 96));
        goto label_10d290;
    }
    mgs3_set_u32(ctx, 31, 0x10D290u);
    // 0x10d28c: 0x26320060  addiu       $s2, $s1, 0x60 (Delay Slot)
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 96));
    mgs3_call_addr(ctx, 0x148FC8u);
label_10d290:
    // 0x10d290: 0x26c50050  addiu       $a1, $s6, 0x50
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 80));
label_10d294:
    // 0x10d294: 0xc0523f2  jal         func_148FC8
label_10d298:
    if (ctx->pc == 0x10D298u) {
        // 0x10d298: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
        goto label_10d29c;
    }
    mgs3_set_u32(ctx, 31, 0x10D29Cu);
    // 0x10d298: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148FC8u);
label_10d29c:
    // 0x10d29c: 0x1000feaf  b           . + 4 + (-0x151 << 2)
label_10d2a0:
    if (ctx->pc == 0x10D2A0u) {
        goto label_10d2a4;
    }
    {
        const int branch_taken_0x10d29c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10d29c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cd5c;
        }
    }
label_10d2a4:
    // 0x10d2a4: 0x26cf0200  addiu       $t7, $s6, 0x200
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 512));
label_10d2a8:
    // 0x10d2a8: 0xafaf0158  sw          $t7, 0x158($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344), mgs3_get_u32(ctx, 15));
label_10d2ac:
    // 0x10d2ac: 0x0  nop
    // NOP
label_10d2b0:
    // 0x10d2b0: 0x1000fe44  b           . + 4 + (-0x1BC << 2)
label_10d2b4:
    if (ctx->pc == 0x10D2B4u) {
        // 0x10d2b4: 0x26de0210  addiu       $fp, $s6, 0x210 (Delay Slot)
        mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 528));
        goto label_10d2b8;
    }
    {
        const int branch_taken_0x10d2b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d2b4: 0x26de0210  addiu       $fp, $s6, 0x210 (Delay Slot)
        mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 528));
        if (branch_taken_0x10d2b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cbc4;
        }
    }
label_10d2b8:
    // 0x10d2b8: 0x26cf01e0  addiu       $t7, $s6, 0x1E0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
label_10d2bc:
    // 0x10d2bc: 0x26cc01f0  addiu       $t4, $s6, 0x1F0
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 496));
label_10d2c0:
    // 0x10d2c0: 0xafaf0150  sw          $t7, 0x150($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336), mgs3_get_u32(ctx, 15));
label_10d2c4:
    // 0x10d2c4: 0x1000fe36  b           . + 4 + (-0x1CA << 2)
label_10d2c8:
    if (ctx->pc == 0x10D2C8u) {
        // 0x10d2c8: 0xafac0154  sw          $t4, 0x154($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340), mgs3_get_u32(ctx, 12));
        goto label_10d2cc;
    }
    {
        const int branch_taken_0x10d2c4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d2c8: 0xafac0154  sw          $t4, 0x154($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340), mgs3_get_u32(ctx, 12));
        if (branch_taken_0x10d2c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cba0;
        }
    }
label_10d2cc:
    // 0x10d2cc: 0x0  nop
    // NOP
label_10d2d0:
    // 0x10d2d0: 0x26cf01e0  addiu       $t7, $s6, 0x1E0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 480));
label_10d2d4:
    // 0x10d2d4: 0x26cc01f0  addiu       $t4, $s6, 0x1F0
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 496));
label_10d2d8:
    // 0x10d2d8: 0x26ce0200  addiu       $t6, $s6, 0x200
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 512));
label_10d2dc:
    // 0x10d2dc: 0xafaf0150  sw          $t7, 0x150($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336), mgs3_get_u32(ctx, 15));
label_10d2e0:
    // 0x10d2e0: 0xafac0154  sw          $t4, 0x154($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 340), mgs3_get_u32(ctx, 12));
label_10d2e4:
    // 0x10d2e4: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_10d2e8:
    if (ctx->pc == 0x10D2E8u) {
        // 0x10d2e8: 0xafae0158  sw          $t6, 0x158($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344), mgs3_get_u32(ctx, 14));
        goto label_10d2ec;
    }
    {
        const int branch_taken_0x10d2e4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d2e8: 0xafae0158  sw          $t6, 0x158($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344), mgs3_get_u32(ctx, 14));
        if (branch_taken_0x10d2e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d2b0;
        }
    }
label_10d2ec:
    // 0x10d2ec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_10d2f0:
    if (ctx->pc == 0x10D2F0u) {
        // 0x10d2f0: 0x27b70030  addiu       $s7, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        goto label_10d2f4;
    }
    {
        const int branch_taken_0x10d2ec = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10d2f0: 0x27b70030  addiu       $s7, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        if (branch_taken_0x10d2ec) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d2d0;
        }
    }
label_10d2f4:
    // 0x10d2f4: 0x0  nop
    // NOP
}

// @addr 0x0010dcb8
/* Lifted from PS2Recomp (sub_0010DCB8_0x10dcb8.cpp, range 0x10dcb8 - 0x10dd60) */
void sub_0010DCB8(mgs3_r5900_ctx_t *ctx)
{
    // 0x10dcb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x10dcbc: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x10dcc0: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x10dcc4: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dcc8: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x10dccc: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dcd0: 0xffbf0028  sd          $ra, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 31));
    // 0x10dcd4: 0xc0202d  daddu       $a0, $a2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dcd8: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dcdc: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dce0: 0xc0529ce  jal         func_14A738
    mgs3_set_u32(ctx, 31, 0x10DCE8u);
    // 0x10dce4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14A738u);
label_10dce8:
    // 0x10dce8: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x10dcec: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x10dcf0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10dcf4: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10dcf8: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10dcfc: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10dd00: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10dd04: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x10dd08: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x10dd0c: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x10dd10: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x10dd14: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10dd18: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x10dd1c: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x10dd20: 0xdfbf0028  ld          $ra, 0x28($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x10dd24: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x10dd28: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
    // 0x10dd2c: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x10dd30: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x10dd34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_10dd38:
    // 0x10dd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x10dd3c: 0xa0782d  daddu       $t7, $a1, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dd40: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x10dd44: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dd48: 0xc0202d  daddu       $a0, $a2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10dd50: 0x1e0302d  daddu       $a2, $t7, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10dd54: 0x80529ce  j           func_14A738
    // 0x10dd58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0014A738_0x14a738(ctx, runtime); return;
    // 0x10dd5c: 0x0  nop
    // NOP
}

// @addr 0x0010e848
/* Lifted from PS2Recomp (sub_0010E848_0x10e848.cpp, range 0x10e848 - 0x10ec88) */
void sub_0010E848(mgs3_r5900_ctx_t *ctx)
{
    // 0x10e848: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x10e84c: 0x240f0018  addiu       $t7, $zero, 0x18
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x10e850: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x10e854: 0xffb20040  sd          $s2, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 18));
    // 0x10e858: 0xffb60060  sd          $s6, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 22));
    // 0x10e85c: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e860: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x10e864: 0xc0902d  daddu       $s2, $a2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e868: 0xffb30048  sd          $s3, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 19));
    // 0x10e86c: 0xffb40050  sd          $s4, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 20));
    // 0x10e870: 0xffb50058  sd          $s5, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 21));
    // 0x10e874: 0xffb70068  sd          $s7, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 23));
    // 0x10e878: 0xffbe0070  sd          $fp, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 30));
    // 0x10e87c: 0xffbf0078  sd          $ra, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 31));
    // 0x10e880: 0x8c8e04d4  lw          $t6, 0x4D4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1236)));
    // 0x10e884: 0x15cf00fa  bne         $t6, $t7, . + 4 + (0xFA << 2)
    {
        const int branch_taken_0x10e884 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x10e888: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10e884) {
            goto label_10ec70;
        }
    }
    // 0x10e88c: 0x24b40030  addiu       $s4, $a1, 0x30
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 48));
    // 0x10e890: 0x24b50020  addiu       $s5, $a1, 0x20
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
    // 0x10e894: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x10e898: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x10e89c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10e8a0: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10e8a4: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10e8a8: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10e8ac: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10e8b0: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x10e8b4: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x10e8b8: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x10e8bc: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x10e8c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e8c4: 0x3c0f0021  lui         $t7, 0x21
    mgs3_set_s32(ctx, 15, (s32)((u32)33 << 16));
    // 0x10e8c8: 0x3c130021  lui         $s3, 0x21
    mgs3_set_s32(ctx, 19, (s32)((u32)33 << 16));
    // 0x10e8cc: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e8d0: 0x26700670  addiu       $s0, $s3, 0x670
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 1648));
    // 0x10e8d4: 0x24d70030  addiu       $s7, $a2, 0x30
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 48));
    // 0x10e8d8: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e8dc: 0x440b0800  mfc1        $t3, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 11, bits); }
    // 0x10e8e0: 0xc05294e  jal         func_14A538
    mgs3_set_u32(ctx, 31, 0x10E8E8u);
    // 0x10e8e4: 0xadeb0680  sw          $t3, 0x680($t7) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 1664), mgs3_get_u32(ctx, 11));
    mgs3_call_addr(ctx, 0x14A538u);
label_10e8e8:
    // 0x10e8e8: 0x264f0020  addiu       $t7, $s2, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 32));
    // 0x10e8ec: 0xdae40000  lqc2        $vf4, 0x0($s7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
    // 0x10e8f0: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10e8f4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10e8f8: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10e8fc: 0x26100008  addiu       $s0, $s0, 0x8
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 8));
    // 0x10e900: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e904: 0xc05294e  jal         func_14A538
    mgs3_set_u32(ctx, 31, 0x10E90Cu);
    // 0x10e908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14A538u);
label_10e90c:
    // 0x10e90c: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10e910: 0xc05241a  jal         func_149068
    mgs3_set_u32(ctx, 31, 0x10E918u);
    // 0x10e914: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x149068u);
label_10e918:
    // 0x10e918: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x10e91c: 0xc622007c  lwc1        $f2, 0x7C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10e920: 0x8def6774  lw          $t7, 0x6774($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x1D6774u));
    // 0x10e924: 0x240c0006  addiu       $t4, $zero, 0x6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10e928: 0x11ec0007  beq         $t7, $t4, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x10e928 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 12));
        // 0x10e92c: 0xc643007c  lwc1        $f3, 0x7C($s2) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        if (branch_taken_0x10e928) {
            goto label_10e948;
        }
    }
    // 0x10e930: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x10e934: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10e938: 0x256b55c0  addiu       $t3, $t3, 0x55C0
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21952));
    // 0x10e93c: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2055C0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e940: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10e944: 0x46001080  add.s       $f2, $f2, $f0
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_10e948:
    // 0x10e948: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x10e94c: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10e950: 0x256b55c0  addiu       $t3, $t3, 0x55C0
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21952));
    // 0x10e954: 0x862e0074  lh          $t6, 0x74($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 116)));
    // 0x10e958: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2055C0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e95c: 0x864d0074  lh          $t5, 0x74($s2)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 116)));
    // 0x10e960: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10e964: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10e968: 0x11ec0014  beq         $t7, $t4, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x10e968 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 12));
        // 0x10e96c: 0xe620007c  swc1        $f0, 0x7C($s1) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124), bits); }
        if (branch_taken_0x10e968) {
            goto label_10e9bc;
        }
    }
    // 0x10e970: 0x1ae7823  subu        $t7, $t5, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
    // 0x10e974: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10e978: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x10e97c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e980: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x10e984: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10e988: 0x25ef55c4  addiu       $t7, $t7, 0x55C4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 21956));
    // 0x10e98c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2055C4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e990: 0x0  nop
    // NOP
    // 0x10e994: 0x0  nop
    // NOP
    // 0x10e998: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10e99c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e9a0: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x10e9a4: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10e9a8: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x10e9ac: 0x11e000ae  beqz        $t7, . + 4 + (0xAE << 2)
    {
        const int branch_taken_0x10e9ac = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10e9b0: 0x1cf7821  addu        $t7, $t6, $t7 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
        if (branch_taken_0x10e9ac) {
            goto label_10ec68;
        }
    }
    // 0x10e9b4: 0xf7400  sll         $t6, $t7, 16
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10e9b8: 0xe7403  sra         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 16));
label_10e9bc:
    // 0x10e9bc: 0x1ae7823  subu        $t7, $t5, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
    // 0x10e9c0: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10e9c4: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10e9c8: 0x256b55c4  addiu       $t3, $t3, 0x55C4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21956));
    // 0x10e9cc: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x10e9d0: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10e9d4: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e9d8: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10e9dc: 0x0  nop
    // NOP
    // 0x10e9e0: 0x0  nop
    // NOP
    // 0x10e9e4: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10e9e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e9ec: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x10e9f0: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10e9f4: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x10e9f8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x10e9f8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10e9f8) {
            // 0x10e9fc: 0x1a0782d  daddu       $t7, $t5, $zero (Delay Slot)
            mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
            goto label_10ea0c;
        }
    }
    // 0x10ea00: 0x1cf7821  addu        $t7, $t6, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x10ea04: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x10ea08: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
label_10ea0c:
    // 0x10ea0c: 0x26700670  addiu       $s0, $s3, 0x670
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 1648));
    // 0x10ea10: 0xa62f0074  sh          $t7, 0x74($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 116), (u16)mgs3_get_u32(ctx, 15));
    // 0x10ea14: 0x86040002  lh          $a0, 0x2($s0)
    mgs3_set_s32(ctx, 4, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
    // 0x10ea18: 0xc052a00  jal         func_14A800
    mgs3_set_u32(ctx, 31, 0x10EA20u);
    // 0x10ea1c: 0x8605000a  lh          $a1, 0xA($s0) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 10)));
    mgs3_call_addr(ctx, 0x14A800u);
label_10ea20:
    // 0x10ea20: 0x28420a01  slti        $v0, $v0, 0xA01
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 2) < (s64)(s32)2561) ? 1 : 0);
    // 0x10ea24: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    {
        const int branch_taken_0x10ea24 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x10ea28: 0x26450020  addiu       $a1, $s2, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 32));
        if (branch_taken_0x10ea24) {
            goto label_10ec44;
        }
    }
    // 0x10ea2c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x10ea30: 0x8e4d0078  lw          $t5, 0x78($s2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120)));
    // 0x10ea34: 0x3c130021  lui         $s3, 0x21
    mgs3_set_s32(ctx, 19, (s32)((u32)33 << 16));
    // 0x10ea38: 0x8dee6774  lw          $t6, 0x6774($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D6774u));
    // 0x10ea3c: 0x8e6c0680  lw          $t4, 0x680($s3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, 0x210680u));
    // 0x10ea40: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10ea44: 0x11cf000f  beq         $t6, $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x10ea44 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x10ea48: 0x267e0680  addiu       $fp, $s3, 0x680 (Delay Slot)
        mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 1664));
        if (branch_taken_0x10ea44) {
            goto label_10ea84;
        }
    }
    // 0x10ea4c: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10ea50: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10ea54: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10ea58: 0x256b55c4  addiu       $t3, $t3, 0x55C4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21956));
    // 0x10ea5c: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2055C4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ea60: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10ea64: 0x0  nop
    // NOP
    // 0x10ea68: 0x0  nop
    // NOP
    // 0x10ea6c: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10ea70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10ea74: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10ea78: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10ea7c: 0x1a0602d  daddu       $t4, $t5, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10ea80: 0x1ee600b  movn        $t4, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15));
label_10ea84:
    // 0x10ea84: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10ea88: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10ea8c: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ea90: 0x256b55c4  addiu       $t3, $t3, 0x55C4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21956));
    // 0x10ea94: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2055C4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ea98: 0x26050008  addiu       $a1, $s0, 0x8
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 8));
    // 0x10ea9c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x10eaa0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10eaa4: 0x0  nop
    // NOP
    // 0x10eaa8: 0x0  nop
    // NOP
    // 0x10eaac: 0x46000843  div.s       $f1, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x10eab0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x10eab4: 0x440e0000  mfc1        $t6, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10eab8: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10eabc: 0x1ee680b  movn        $t5, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15));
    // 0x10eac0: 0xc052116  jal         func_148458
    mgs3_set_u32(ctx, 31, 0x10EAC8u);
    // 0x10eac4: 0xae6d0680  sw          $t5, 0x680($s3) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1664), mgs3_get_u32(ctx, 13));
    mgs3_call_addr(ctx, 0x148458u);
label_10eac8:
    // 0x10eac8: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10eacc: 0x280282d  daddu       $a1, $s4, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10ead0: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10ead4: 0xc04376c  jal         func_10DDB0
    mgs3_set_u32(ctx, 31, 0x10EADCu);
    // 0x10ead8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DDB0u);
label_10eadc:
    // 0x10eadc: 0x262f0070  addiu       $t7, $s1, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x10eae0: 0xde030000  ld          $v1, 0x0($s0)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x10eae4: 0xfde30000  sd          $v1, 0x0($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u64(ctx, 3));
    // 0x10eae8: 0x8e6e0680  lw          $t6, 0x680($s3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 1664)));
    // 0x10eaec: 0xae2e0078  sw          $t6, 0x78($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 120), mgs3_get_u32(ctx, 14));
    // 0x10eaf0: 0x8e4e0008  lw          $t6, 0x8($s2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)));
label_10eaf4:
    // 0x10eaf4: 0x31cf0100  andi        $t7, $t6, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)256);
    // 0x10eaf8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x10eaf8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10eafc: 0x264501e0  addiu       $a1, $s2, 0x1E0 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 480));
        if (branch_taken_0x10eaf8) {
            goto label_10eb10;
        }
    }
    // 0x10eb00: 0x264601f0  addiu       $a2, $s2, 0x1F0
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 496));
    // 0x10eb04: 0xc043724  jal         func_10DC90
    mgs3_set_u32(ctx, 31, 0x10EB0Cu);
    // 0x10eb08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10eb0c:
    // 0x10eb0c: 0x8e4e0008  lw          $t6, 0x8($s2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)));
label_10eb10:
    // 0x10eb10: 0x31cf0200  andi        $t7, $t6, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)512);
    // 0x10eb14: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x10eb14 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10eb18: 0x26450200  addiu       $a1, $s2, 0x200 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 512));
        if (branch_taken_0x10eb14) {
            goto label_10eb28;
        }
    }
    // 0x10eb1c: 0x26460210  addiu       $a2, $s2, 0x210
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 528));
    // 0x10eb20: 0xc043724  jal         func_10DC90
    mgs3_set_u32(ctx, 31, 0x10EB28u);
    // 0x10eb24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DC90u);
label_10eb28:
    // 0x10eb28: 0x8ecf04d4  lw          $t7, 0x4D4($s6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 1236)));
    // 0x10eb2c: 0x25efffff  addiu       $t7, $t7, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967295));
    // 0x10eb30: 0x1de00038  bgtz        $t7, . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x10eb30 = (mgs3_get_s64(ctx, 15) > 0);
        // 0x10eb34: 0xaecf04d4  sw          $t7, 0x4D4($s6) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 1236), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x10eb30) {
            goto label_10ec14;
        }
    }
    // 0x10eb38: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x10eb3c: 0x264f0020  addiu       $t7, $s2, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 32));
    // 0x10eb40: 0x256b55c8  addiu       $t3, $t3, 0x55C8
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 21960));
    // 0x10eb44: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x10eb48: 0xc5610000  lwc1        $f1, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x2055C8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10eb4c: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x10eb50: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10eb54: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10eb58: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10eb5c: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x10eb60: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x10eb64: 0xf9c50000  sqc2        $vf5, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x10eb68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10eb6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10eb70: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x10eb70 = ((ctx->fcr31 & 0x800000));
        // 0x10eb74: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x10eb70) {
            goto label_10eb98;
        }
    }
    // 0x10eb78: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10eb7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10eb80: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x10eb80 = ((ctx->fcr31 & 0x800000));
        // 0x10eb84: 0xc7a00018  lwc1        $f0, 0x18($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x10eb80) {
            goto label_10eb98;
        }
    }
    // 0x10eb88: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10eb8c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x10eb8c = (!(ctx->fcr31 & 0x800000));
        // 0x10eb90: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10eb8c) {
            goto label_10eb98;
        }
    }
    // 0x10eb94: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_10eb98:
    // 0x10eb98: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x10eb98 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x10eb9c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x10eb98) {
            goto label_10ec18;
        }
    }
    // 0x10eba0: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x10eba4: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x10eba8: 0x25ad55c8  addiu       $t5, $t5, 0x55C8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 21960));
    // 0x10ebac: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2055C8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ebb0: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x10ebb4: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
    // 0x10ebb8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10ebbc: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10ebc0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10ebc4: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x10ebc8: 0xf9e50000  sqc2        $vf5, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x10ebcc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ebd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ebd4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x10ebd4 = ((ctx->fcr31 & 0x800000));
        // 0x10ebd8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x10ebd4) {
            goto label_10ebfc;
        }
    }
    // 0x10ebdc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ebe0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ebe4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x10ebe4 = ((ctx->fcr31 & 0x800000));
        // 0x10ebe8: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x10ebe4) {
            goto label_10ebfc;
        }
    }
    // 0x10ebec: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ebf0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x10ebf0 = (!(ctx->fcr31 & 0x800000));
        // 0x10ebf4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ebf0) {
            goto label_10ebfc;
        }
    }
    // 0x10ebf8: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_10ebfc:
    // 0x10ebfc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x10ebfc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x10ec00: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x10ebfc) {
            goto label_10ec18;
        }
    }
    // 0x10ec04: 0x8ecf0000  lw          $t7, 0x0($s6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)));
    // 0x10ec08: 0x240efeff  addiu       $t6, $zero, -0x101
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967039));
    // 0x10ec0c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x10ec10: 0xaecf0000  sw          $t7, 0x0($s6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_get_u32(ctx, 15));
label_10ec14:
    // 0x10ec14: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
label_10ec18:
    // 0x10ec18: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x10ec1c: 0xdfb20040  ld          $s2, 0x40($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x10ec20: 0xdfb30048  ld          $s3, 0x48($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x10ec24: 0xdfb40050  ld          $s4, 0x50($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x10ec28: 0xdfb50058  ld          $s5, 0x58($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x10ec2c: 0xdfb60060  ld          $s6, 0x60($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x10ec30: 0xdfb70068  ld          $s7, 0x68($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x10ec34: 0xdfbe0070  ld          $fp, 0x70($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x10ec38: 0xdfbf0078  ld          $ra, 0x78($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x10ec3c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x10ec40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_10ec44:
    // 0x10ec44: 0xc05241a  jal         func_149068
    mgs3_set_u32(ctx, 31, 0x10EC4Cu);
    // 0x10ec48: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x149068u);
label_10ec4c:
    // 0x10ec4c: 0x26270078  addiu       $a3, $s1, 0x78
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 120));
    // 0x10ec50: 0x26260070  addiu       $a2, $s1, 0x70
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x10ec54: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10ec58: 0xc04372e  jal         func_10DCB8
    mgs3_set_u32(ctx, 31, 0x10EC60u);
    // 0x10ec5c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DCB8u);
label_10ec60:
    // 0x10ec60: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    {
        const int branch_taken_0x10ec60 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10ec64: 0x8e4e0008  lw          $t6, 0x8($s2) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)));
        if (branch_taken_0x10ec60) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eaf4;
        }
    }
label_10ec68:
    // 0x10ec68: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    {
        const int branch_taken_0x10ec68 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10ec6c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10ec68) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e9bc;
        }
    }
label_10ec70:
    // 0x10ec70: 0x24b40030  addiu       $s4, $a1, 0x30
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 48));
    // 0x10ec74: 0x24b50020  addiu       $s5, $a1, 0x20
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
    // 0x10ec78: 0x3c130021  lui         $s3, 0x21
    mgs3_set_s32(ctx, 19, (s32)((u32)33 << 16));
    // 0x10ec7c: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    {
        const int branch_taken_0x10ec7c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10ec80: 0x24d70030  addiu       $s7, $a2, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 48));
        if (branch_taken_0x10ec7c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e90c;
        }
    }
    // 0x10ec84: 0x0  nop
    // NOP
}

// @addr 0x0010f038
/* Lifted from PS2Recomp (sub_0010F038_0x10f038.cpp, range 0x10f038 - 0x10f6d0) */
void sub_0010F038(mgs3_r5900_ctx_t *ctx)
{
    // 0x10f038: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x10f03c: 0x240f0012  addiu       $t7, $zero, 0x12
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 18));
    // 0x10f040: 0xffb00040  sd          $s0, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 16));
    // 0x10f044: 0xffb20050  sd          $s2, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 18));
    // 0x10f048: 0xffb40060  sd          $s4, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 20));
    // 0x10f04c: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f050: 0xffb10048  sd          $s1, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 17));
    // 0x10f054: 0xc0902d  daddu       $s2, $a2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f058: 0xffb30058  sd          $s3, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 19));
    // 0x10f05c: 0xffb50068  sd          $s5, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 21));
    // 0x10f060: 0xffb60070  sd          $s6, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 22));
    // 0x10f064: 0xffb70078  sd          $s7, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 23));
    // 0x10f068: 0xffbe0080  sd          $fp, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 30));
    // 0x10f06c: 0xffbf0088  sd          $ra, 0x88($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), mgs3_get_u64(ctx, 31));
    // 0x10f070: 0x8c8e04d4  lw          $t6, 0x4D4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1236)));
    // 0x10f074: 0x15cf000f  bne         $t6, $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x10f074 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x10f078: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f074) {
            goto label_10f0b4;
        }
    }
    // 0x10f07c: 0x240f0011  addiu       $t7, $zero, 0x11
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 17));
    // 0x10f080: 0xac8f04d4  sw          $t7, 0x4D4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1236), mgs3_get_u32(ctx, 15));
label_10f084:
    // 0x10f084: 0xdfb00040  ld          $s0, 0x40($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
label_10f088:
    // 0x10f088: 0xdfb10048  ld          $s1, 0x48($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x10f08c: 0xdfb20050  ld          $s2, 0x50($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x10f090: 0xdfb30058  ld          $s3, 0x58($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x10f094: 0xdfb40060  ld          $s4, 0x60($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x10f098: 0xdfb50068  ld          $s5, 0x68($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x10f09c: 0xdfb60070  ld          $s6, 0x70($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x10f0a0: 0xdfb70078  ld          $s7, 0x78($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x10f0a4: 0xdfbe0080  ld          $fp, 0x80($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x10f0a8: 0xdfbf0088  ld          $ra, 0x88($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136)));
    // 0x10f0ac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x10f0b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_10f0b4:
    // 0x10f0b4: 0x29cf0009  slti        $t7, $t6, 0x9
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)9) ? 1 : 0);
    // 0x10f0b8: 0x11e0014d  beqz        $t7, . + 4 + (0x14D << 2)
    {
        const int branch_taken_0x10f0b8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10f0bc: 0x29cffffb  slti        $t7, $t6, -0x5 (Delay Slot)
        mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)4294967291) ? 1 : 0);
        if (branch_taken_0x10f0b8) {
            goto label_10f5f0;
        }
    }
    // 0x10f0c0: 0x11e000fd  beqz        $t7, . + 4 + (0xFD << 2)
    {
        const int branch_taken_0x10f0c0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x10f0c4: 0x24b10020  addiu       $s1, $a1, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
        if (branch_taken_0x10f0c0) {
            goto label_10f4b8;
        }
    }
    // 0x10f0c8: 0x24d30020  addiu       $s3, $a2, 0x20
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 32));
    // 0x10f0cc: 0x7a620000  lq          $v0, 0x0($s3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x10f0d0: 0x7e220000  sq          $v0, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_vec(ctx, 2));
    // 0x10f0d4: 0x24b50070  addiu       $s5, $a1, 0x70
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 112));
    // 0x10f0d8: 0x24cf0070  addiu       $t7, $a2, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 112));
    // 0x10f0dc: 0xdde30000  ld          $v1, 0x0($t7)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10f0e0: 0xfea30000  sd          $v1, 0x0($s5)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_get_u64(ctx, 3));
    // 0x10f0e4: 0x8cce0078  lw          $t6, 0x78($a2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 120)));
    // 0x10f0e8: 0xacae0078  sw          $t6, 0x78($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 120), mgs3_get_u32(ctx, 14));
label_10f0ec:
    // 0x10f0ec: 0x26170030  addiu       $s7, $s0, 0x30
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 48));
    // 0x10f0f0: 0x26160078  addiu       $s6, $s0, 0x78
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 120));
    // 0x10f0f4: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f0f8: 0x2e0282d  daddu       $a1, $s7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f0fc: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f100: 0xc043758  jal         func_10DD60
    mgs3_set_u32(ctx, 31, 0x10F108u);
    // 0x10f104: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DD60u);
label_10f108:
    // 0x10f108: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
label_10f10c:
    // 0x10f10c: 0x2404001f  addiu       $a0, $zero, 0x1F
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 31));
    // 0x10f110: 0x25ad55e8  addiu       $t5, $t5, 0x55E8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 21992));
    // 0x10f114: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f118: 0xc5ac0000  lwc1        $f12, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x10f11c: 0x24060082  addiu       $a2, $zero, 0x82
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 130));
    // 0x10f120: 0x260382d  daddu       $a3, $s3, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f124: 0xc057962  jal         func_15E588
    mgs3_set_u32(ctx, 31, 0x10F12Cu);
    // 0x10f128: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15E588u);
label_10f12c:
    // 0x10f12c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    {
        const int branch_taken_0x10f12c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f12c) {
            goto label_10f1e4;
        }
    }
    // 0x10f134: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x10F13Cu);
    mgs3_call_addr(ctx, 0x14E708u);
label_10f13c:
    // 0x10f13c: 0x40f02d  daddu       $fp, $v0, $zero
    mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f140: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f144: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x10F14Cu);
    // 0x10f148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_10f14c:
    // 0x10f14c: 0x260302d  daddu       $a2, $s3, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f150: 0x27a40010  addiu       $a0, $sp, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x10f154: 0x3c0282d  daddu       $a1, $fp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f158: 0xc05baa8  jal         func_16EAA0
    mgs3_set_u32(ctx, 31, 0x10F160u);
    // 0x10f15c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16EAA0u);
label_10f160:
    // 0x10f160: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10f164: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x10f168: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10f16c: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10f170: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10f174: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10f178: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10f17c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x10f180: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x10f184: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x10f188: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f18c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x10f190: 0x25ce55ec  addiu       $t6, $t6, 0x55EC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21996));
    // 0x10f194: 0x25ef55f0  addiu       $t7, $t7, 0x55F0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22000));
    // 0x10f198: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2055ECu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f19c: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x10f1a0: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x10f1a4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2055F0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10f1a8: 0x46021836  c.le.s      $f3, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f1ac: 0x4500007c  bc1f        . + 4 + (0x7C << 2)
    {
        const int branch_taken_0x10f1ac = (!(ctx->fcr31 & 0x800000));
        // 0x10f1b0: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x10f1ac) {
            goto label_10f3a0;
        }
    }
    // 0x10f1b4: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x10f1b8: 0xae8004d4  sw          $zero, 0x4D4($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236), mgs3_get_u32(ctx, 0));
    // 0x10f1bc: 0x7a620000  lq          $v0, 0x0($s3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x10f1c0: 0x7e220000  sq          $v0, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_vec(ctx, 2));
    // 0x10f1c4: 0x264f0030  addiu       $t7, $s2, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 48));
    // 0x10f1c8: 0x79e20000  lq          $v0, 0x0($t7)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10f1cc: 0x7ee20000  sq          $v0, 0x0($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_get_vec(ctx, 2));
    // 0x10f1d0: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
label_10f1d4:
    // 0x10f1d4: 0x2c0382d  daddu       $a3, $s6, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f1d8: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f1dc: 0xc04372e  jal         func_10DCB8
    mgs3_set_u32(ctx, 31, 0x10F1E4u);
    // 0x10f1e0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x10DCB8u);
label_10f1e4:
    // 0x10f1e4: 0xc044f0a  jal         func_113C28
    mgs3_set_u32(ctx, 31, 0x10F1ECu);
    // 0x10f1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x113C28u);
label_10f1ec:
    // 0x10f1ec: 0xc6420024  lwc1        $f2, 0x24($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10f1f0: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f1f4: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    {
        const int branch_taken_0x10f1f4 = (!(ctx->fcr31 & 0x800000));
        // 0x10f1f8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x10f1f4) {
            goto label_10f374;
        }
    }
    // 0x10f1fc: 0xc6000024  lwc1        $f0, 0x24($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f200: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f204: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    {
        const int branch_taken_0x10f204 = (!(ctx->fcr31 & 0x800000));
        // 0x10f208: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x10f204) {
            goto label_10f374;
        }
    }
    // 0x10f20c: 0x25ad55fc  addiu       $t5, $t5, 0x55FC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22012));
    // 0x10f210: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f214: 0x46000800  add.s       $f0, $f1, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_10f218:
    // 0x10f218: 0xe6000024  swc1        $f0, 0x24($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36), bits); }
    // 0x10f21c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_10f220:
    // 0x10f220: 0xc602007c  lwc1        $f2, 0x7C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10f224: 0x8dee6774  lw          $t6, 0x6774($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 26484)));
    // 0x10f228: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10f22c: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x10f22c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x10f230: 0xc643007c  lwc1        $f3, 0x7C($s2) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        if (branch_taken_0x10f22c) {
            goto label_10f24c;
        }
    }
    // 0x10f234: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x10f238: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x10f23c: 0x25ad5600  addiu       $t5, $t5, 0x5600
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22016));
    // 0x10f240: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205600u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f244: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10f248: 0x46001080  add.s       $f2, $f2, $f0
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_10f24c:
    // 0x10f24c: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x10f250: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f254: 0x25ce5600  addiu       $t6, $t6, 0x5600
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22016));
    // 0x10f258: 0x8e8f04d4  lw          $t7, 0x4D4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236)));
    // 0x10f25c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205600u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f260: 0x25efffff  addiu       $t7, $t7, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967295));
    // 0x10f264: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10f268: 0xae8f04d4  sw          $t7, 0x4D4($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236), mgs3_get_u32(ctx, 15));
    // 0x10f26c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x10f270: 0x1de00038  bgtz        $t7, . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x10f270 = (mgs3_get_s64(ctx, 15) > 0);
        // 0x10f274: 0xe600007c  swc1        $f0, 0x7C($s0) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 124), bits); }
        if (branch_taken_0x10f270) {
            goto label_10f354;
        }
    }
    // 0x10f278: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x10f27c: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x10f280: 0x25ad5604  addiu       $t5, $t5, 0x5604
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22020));
    // 0x10f284: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205604u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f288: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x10f28c: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x10f290: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10f294: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10f298: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10f29c: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x10f2a0: 0xf9e50000  sqc2        $vf5, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x10f2a4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f2a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f2ac: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x10f2ac = ((ctx->fcr31 & 0x800000));
        // 0x10f2b0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x10f2ac) {
            goto label_10f2d4;
        }
    }
    // 0x10f2b4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f2b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f2bc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x10f2bc = ((ctx->fcr31 & 0x800000));
        // 0x10f2c0: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x10f2bc) {
            goto label_10f2d4;
        }
    }
    // 0x10f2c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f2c8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x10f2c8 = (!(ctx->fcr31 & 0x800000));
        // 0x10f2cc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f2c8) {
            goto label_10f2d4;
        }
    }
    // 0x10f2d0: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_10f2d4:
    // 0x10f2d4: 0x55e00020  bnel        $t7, $zero, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x10f2d4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f2d4) {
            // 0x10f2d8: 0x8e8f04d4  lw          $t7, 0x4D4($s4) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236)));
            goto label_10f358;
        }
    }
    // 0x10f2dc: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x10f2e0: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x10f2e4: 0x25ad5604  addiu       $t5, $t5, 0x5604
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22020));
    // 0x10f2e8: 0x264e0030  addiu       $t6, $s2, 0x30
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 48));
    // 0x10f2ec: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205604u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f2f0: 0xdae40000  lqc2        $vf4, 0x0($s7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
    // 0x10f2f4: 0xd9c50000  lqc2        $vf5, 0x0($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x10f2f8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10f2fc: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10f300: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10f304: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x10f308: 0xf9e50000  sqc2        $vf5, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x10f30c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f310: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f314: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x10f314 = ((ctx->fcr31 & 0x800000));
        // 0x10f318: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x10f314) {
            goto label_10f33c;
        }
    }
    // 0x10f31c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f320: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f324: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x10f324 = ((ctx->fcr31 & 0x800000));
        // 0x10f328: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x10f324) {
            goto label_10f33c;
        }
    }
    // 0x10f32c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f330: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x10f330 = (!(ctx->fcr31 & 0x800000));
        // 0x10f334: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f330) {
            goto label_10f33c;
        }
    }
    // 0x10f338: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_10f33c:
    // 0x10f33c: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x10f33c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f33c) {
            // 0x10f340: 0x8e8f04d4  lw          $t7, 0x4D4($s4) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236)));
            goto label_10f358;
        }
    }
    // 0x10f344: 0x8e8f0000  lw          $t7, 0x0($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x10f348: 0x240efeff  addiu       $t6, $zero, -0x101
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967039));
    // 0x10f34c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x10f350: 0xae8f0000  sw          $t7, 0x0($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_get_u32(ctx, 15));
label_10f354:
    // 0x10f354: 0x8e8f04d4  lw          $t7, 0x4D4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 1236)));
label_10f358:
    // 0x10f358: 0x5e3ff4b  bgezl       $t7, . + 4 + (-0xB5 << 2)
    {
        const int branch_taken_0x10f358 = (mgs3_get_s64(ctx, 15) >= 0);
        if (branch_taken_0x10f358) {
            // 0x10f35c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f088;
        }
    }
    // 0x10f360: 0x8e4f0078  lw          $t7, 0x78($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120)));
    // 0x10f364: 0xde4e0070  ld          $t6, 0x70($s2)
    mgs3_set_u64(ctx, 14, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 112)));
    // 0x10f368: 0xae0f0078  sw          $t7, 0x78($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120), mgs3_get_u32(ctx, 15));
    // 0x10f36c: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    {
        const int branch_taken_0x10f36c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f370: 0xfe0e0070  sd          $t6, 0x70($s0) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 112), mgs3_get_u64(ctx, 14));
        if (branch_taken_0x10f36c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f084;
        }
    }
label_10f374:
    // 0x10f374: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f378: 0x4500ffa9  bc1f        . + 4 + (-0x57 << 2)
    {
        const int branch_taken_0x10f378 = (!(ctx->fcr31 & 0x800000));
        // 0x10f37c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x10f378) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f220;
        }
    }
    // 0x10f380: 0xc6000024  lwc1        $f0, 0x24($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f384: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f388: 0x4500ffa5  bc1f        . + 4 + (-0x5B << 2)
    {
        const int branch_taken_0x10f388 = (!(ctx->fcr31 & 0x800000));
        // 0x10f38c: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x10f388) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f220;
        }
    }
    // 0x10f390: 0x25ce55fc  addiu       $t6, $t6, 0x55FC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22012));
    // 0x10f394: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f398: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    {
        const int branch_taken_0x10f398 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f39c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x10f398) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f218;
        }
    }
label_10f3a0:
    // 0x10f3a0: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f3a4: 0x4500ff8b  bc1f        . + 4 + (-0x75 << 2)
    {
        const int branch_taken_0x10f3a4 = (!(ctx->fcr31 & 0x800000));
        // 0x10f3a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f3a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f1d4;
        }
    }
    // 0x10f3ac: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10f3b0: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10f3b4: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10f3b8: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x10f3bc: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x10f3c0: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x10f3c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f3c8: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x10f3c8 = ((ctx->fcr31 & 0x800000));
        // 0x10f3cc: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x10f3c8) {
            goto label_10f4ac;
        }
    }
    // 0x10f3d0: 0x25ad55f4  addiu       $t5, $t5, 0x55F4
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22004));
    // 0x10f3d4: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f3d8: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x10f3dc: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10f3e0: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x10f3e4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x10f3e8: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x10f3ec: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x10f3f0: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
label_10f3f4:
    // 0x10f3f4: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10f3f8: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x10f3fc: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10f400: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x10f404: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10f408: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x10f40c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x10f410: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x10f414: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x10f418: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x10f41c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x10f420: 0x25ef55f8  addiu       $t7, $t7, 0x55F8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22008));
    // 0x10f424: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2055F8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f428: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10f42c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x10f42c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10f42c) {
            goto label_10f480;
        }
    }
    // 0x10f434: 0x3c0202d  daddu       $a0, $fp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f438: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x10F440u);
    // 0x10f43c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_10f440:
    // 0x10f440: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x10f444: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x10f448: 0x25ad55ec  addiu       $t5, $t5, 0x55EC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 21996));
    // 0x10f44c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2055ECu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f450: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x10f454: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x10f458: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x10f45c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x10f460: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x10f464: 0x1c0782d  daddu       $t7, $t6, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f468: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10f46c: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x10f470: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10f474: 0xfa260000  sqc2        $vf6, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10f478: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    {
        const int branch_taken_0x10f478 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f47c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f478) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f1d4;
        }
    }
label_10f480:
    // 0x10f480: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10f484: 0x44031800  mfc1        $v1, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x10f488: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x10f48c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x10f490: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x10f494: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x10f498: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x10f49c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10f4a0: 0xfa260000  sqc2        $vf6, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10f4a4: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    {
        const int branch_taken_0x10f4a4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f4a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x10f4a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f1d4;
        }
    }
label_10f4ac:
    // 0x10f4ac: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x10f4b0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    {
        const int branch_taken_0x10f4b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f4b4: 0x27ae0010  addiu       $t6, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        if (branch_taken_0x10f4b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f3f4;
        }
    }
label_10f4b8:
    // 0x10f4b8: 0x5c1002c  bgez        $t6, . + 4 + (0x2C << 2)
    {
        const int branch_taken_0x10f4b8 = (mgs3_get_s64(ctx, 14) >= 0);
        // 0x10f4bc: 0x24d30020  addiu       $s3, $a2, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 32));
        if (branch_taken_0x10f4b8) {
            goto label_10f56c;
        }
    }
    // 0x10f4c0: 0x24b10020  addiu       $s1, $a1, 0x20
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
    // 0x10f4c4: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f4c8: 0xc0523ca  jal         func_148F28
    mgs3_set_u32(ctx, 31, 0x10F4D0u);
    // 0x10f4cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148F28u);
label_10f4d0:
    // 0x10f4d0: 0x26150070  addiu       $s5, $s0, 0x70
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 112));
    // 0x10f4d4: 0x26450070  addiu       $a1, $s2, 0x70
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 112));
    // 0x10f4d8: 0xc052084  jal         func_148210
    mgs3_set_u32(ctx, 31, 0x10F4E0u);
    // 0x10f4dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148210u);
label_10f4e0:
    // 0x10f4e0: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x10f4e4: 0x8e0c0078  lw          $t4, 0x78($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120)));
    // 0x10f4e8: 0x8dee6774  lw          $t6, 0x6774($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D6774u));
    // 0x10f4ec: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10f4f0: 0x11cf000f  beq         $t6, $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x10f4f0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x10f4f4: 0x8e4d0078  lw          $t5, 0x78($s2) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120)));
        if (branch_taken_0x10f4f0) {
            goto label_10f530;
        }
    }
    // 0x10f4f8: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f4fc: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f500: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f504: 0x25ce55dc  addiu       $t6, $t6, 0x55DC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21980));
    // 0x10f508: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2055DCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f50c: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10f510: 0x0  nop
    // NOP
    // 0x10f514: 0x0  nop
    // NOP
    // 0x10f518: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10f51c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10f520: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10f524: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10f528: 0x1a0602d  daddu       $t4, $t5, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f52c: 0x1ee600b  movn        $t4, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15));
label_10f530:
    // 0x10f530: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f534: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f538: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f53c: 0x25ce55dc  addiu       $t6, $t6, 0x55DC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21980));
label_10f540:
    // 0x10f540: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10f544: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f548: 0x0  nop
    // NOP
    // 0x10f54c: 0x0  nop
    // NOP
    // 0x10f550: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10f554: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10f558: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10f55c: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10f560: 0x1ee680b  movn        $t5, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15));
    // 0x10f564: 0x1000fee1  b           . + 4 + (-0x11F << 2)
    {
        const int branch_taken_0x10f564 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f568: 0xae0d0078  sw          $t5, 0x78($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120), mgs3_get_u32(ctx, 13));
        if (branch_taken_0x10f564) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f0ec;
        }
    }
label_10f56c:
    // 0x10f56c: 0x24b10020  addiu       $s1, $a1, 0x20
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
    // 0x10f570: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f574: 0xc0523f2  jal         func_148FC8
    mgs3_set_u32(ctx, 31, 0x10F57Cu);
    // 0x10f578: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148FC8u);
label_10f57c:
    // 0x10f57c: 0x26150070  addiu       $s5, $s0, 0x70
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 112));
    // 0x10f580: 0x26450070  addiu       $a1, $s2, 0x70
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 112));
    // 0x10f584: 0xc052116  jal         func_148458
    mgs3_set_u32(ctx, 31, 0x10F58Cu);
    // 0x10f588: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148458u);
label_10f58c:
    // 0x10f58c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x10f590: 0x8e0c0078  lw          $t4, 0x78($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120)));
    // 0x10f594: 0x8dee6774  lw          $t6, 0x6774($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D6774u));
    // 0x10f598: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10f59c: 0x11cf000f  beq         $t6, $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x10f59c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x10f5a0: 0x8e4d0078  lw          $t5, 0x78($s2) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120)));
        if (branch_taken_0x10f59c) {
            goto label_10f5dc;
        }
    }
    // 0x10f5a4: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f5a8: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f5ac: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f5b0: 0x25ce55e0  addiu       $t6, $t6, 0x55E0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21984));
    // 0x10f5b4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2055E0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f5b8: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10f5bc: 0x0  nop
    // NOP
    // 0x10f5c0: 0x0  nop
    // NOP
    // 0x10f5c4: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10f5c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10f5cc: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10f5d0: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10f5d4: 0x1a0602d  daddu       $t4, $t5, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f5d8: 0x1ee600b  movn        $t4, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15));
label_10f5dc:
    // 0x10f5dc: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f5e0: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f5e4: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f5e8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    {
        const int branch_taken_0x10f5e8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f5ec: 0x25ce55e0  addiu       $t6, $t6, 0x55E0 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21984));
        if (branch_taken_0x10f5e8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f540;
        }
    }
label_10f5f0:
    // 0x10f5f0: 0x24b70030  addiu       $s7, $a1, 0x30
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 48));
    // 0x10f5f4: 0x24d30020  addiu       $s3, $a2, 0x20
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 32));
    // 0x10f5f8: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f5fc: 0xc0523f2  jal         func_148FC8
    mgs3_set_u32(ctx, 31, 0x10F604u);
    // 0x10f600: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148FC8u);
label_10f604:
    // 0x10f604: 0x964f0070  lhu         $t7, 0x70($s2)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 112)));
    // 0x10f608: 0x964e0072  lhu         $t6, 0x72($s2)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 114)));
    // 0x10f60c: 0x964d0074  lhu         $t5, 0x74($s2)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 116)));
    // 0x10f610: 0xa60f0070  sh          $t7, 0x70($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 112), (u16)mgs3_get_u32(ctx, 15));
    // 0x10f614: 0xa60e0072  sh          $t6, 0x72($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 114), (u16)mgs3_get_u32(ctx, 14));
    // 0x10f618: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x10f61c: 0xa60d0074  sh          $t5, 0x74($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 116), (u16)mgs3_get_u32(ctx, 13));
    // 0x10f620: 0x8dee6774  lw          $t6, 0x6774($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D6774u));
    // 0x10f624: 0x8e0c0078  lw          $t4, 0x78($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120)));
    // 0x10f628: 0x240f0006  addiu       $t7, $zero, 0x6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 6));
    // 0x10f62c: 0x11cf000f  beq         $t6, $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x10f62c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x10f630: 0x8e4d0078  lw          $t5, 0x78($s2) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 120)));
        if (branch_taken_0x10f62c) {
            goto label_10f66c;
        }
    }
    // 0x10f634: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f638: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f63c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f640: 0x25ce55e4  addiu       $t6, $t6, 0x55E4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21988));
    // 0x10f644: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2055E4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f648: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x10f64c: 0x0  nop
    // NOP
    // 0x10f650: 0x0  nop
    // NOP
    // 0x10f654: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x10f658: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10f65c: 0x440e0800  mfc1        $t6, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10f660: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10f664: 0x1a0602d  daddu       $t4, $t5, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f668: 0x1ee600b  movn        $t4, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15));
label_10f66c:
    // 0x10f66c: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x10f670: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x10f674: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f678: 0x25ce55e4  addiu       $t6, $t6, 0x55E4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21988));
    // 0x10f67c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2055E4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f680: 0x26110020  addiu       $s1, $s0, 0x20
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 32));
    // 0x10f684: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x10f688: 0x26150070  addiu       $s5, $s0, 0x70
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 112));
    // 0x10f68c: 0x26160078  addiu       $s6, $s0, 0x78
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 120));
    // 0x10f690: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f694: 0x2e0282d  daddu       $a1, $s7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f698: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f69c: 0x2c0382d  daddu       $a3, $s6, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x10f6a0: 0x0  nop
    // NOP
    // 0x10f6a4: 0x0  nop
    // NOP
    // 0x10f6a8: 0x46000843  div.s       $f1, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x10f6ac: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x10f6b0: 0x440e0000  mfc1        $t6, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 14, bits); }
    // 0x10f6b4: 0x18e7821  addu        $t7, $t4, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x10f6b8: 0x1ee680b  movn        $t5, $t7, $t6
    if (mgs3_get_u64(ctx, 14) != 0) mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15));
    // 0x10f6bc: 0xc04376c  jal         func_10DDB0
    mgs3_set_u32(ctx, 31, 0x10F6C4u);
    // 0x10f6c0: 0xae0d0078  sw          $t5, 0x78($s0) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 120), mgs3_get_u32(ctx, 13));
    mgs3_call_addr(ctx, 0x10DDB0u);
label_10f6c4:
    // 0x10f6c4: 0x1000fe91  b           . + 4 + (-0x16F << 2)
    {
        const int branch_taken_0x10f6c4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x10f6c8: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x10f6c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f10c;
        }
    }
    // 0x10f6cc: 0x0  nop
    // NOP
}

// @addr 0x0010ffb0
/* Lifted from PS2Recomp (sub_0010FFB0_0x10ffb0.cpp, range 0x10ffb0 - 0x1101b0) */
void sub_0010FFB0(mgs3_r5900_ctx_t *ctx)
{
    // 0x10ffb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x10ffb4: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x10ffb8: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x10ffbc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10ffc0: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10ffc4: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x10ffc8: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x10ffcc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x10ffd0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10ffd4: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10ffd8: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x10ffdc: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x10ffe0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x10ffe4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x10ffe8: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x10ffec: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10fff0: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10fff4: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10fff8: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x10fffc: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x110000: 0x4606309c  madd.s      $f2, $f6, $f6
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x110004: 0xc7a10028  lwc1        $f1, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110008: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11000c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110010: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110014: 0xc5e35670  lwc1        $f3, 0x5670($t7)
    { u32 bits = mgs3_r32(ctx, 0x205670u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x110018: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11001c: 0x46020084  c1          0x20084
    ctx->f[2] = FPU_SQRT_S(ctx->f[2]);
    // 0x110020: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x110020 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x110020) {
            // 0x110024: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            goto label_110090;
        }
    }
    // 0x110028: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11002c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11002c = (!(ctx->fcr31 & 0x800000));
        // 0x110030: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x11002c) {
            goto label_110038;
        }
    }
    // 0x110034: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_110038:
    // 0x110038: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x11003c: 0x0  nop
    // NOP
    // 0x110040: 0x0  nop
    // NOP
    // 0x110044: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x110048: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11004c: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x110050: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x110054: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x110058: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11005c: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x110060: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x110064: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x110068: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11006c: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x110070: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x110074: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x110078: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11007c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x11007c = (!(ctx->fcr31 & 0x800000));
        // 0x110080: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x11007c) {
            goto label_11008c;
        }
    }
    // 0x110084: 0x460000c6  mov.s       $f3, $f0
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x110088: 0x240d0002  addiu       $t5, $zero, 0x2
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_11008c:
    // 0x11008c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_110090:
    // 0x110090: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110094: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x110094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x110094) {
            // 0x110098: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            goto label_110100;
        }
    }
    // 0x11009c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1100a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1100a0 = (!(ctx->fcr31 & 0x800000));
        // 0x1100a4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x1100a0) {
            goto label_1100ac;
        }
    }
    // 0x1100a8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1100ac:
    // 0x1100ac: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x1100b0: 0x0  nop
    // NOP
    // 0x1100b4: 0x0  nop
    // NOP
    // 0x1100b8: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1100bc: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1100c0: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1100c4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1100c8: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1100cc: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1100d0: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1100d4: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1100d8: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1100dc: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x1100e0: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x1100e4: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x1100e8: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1100ec: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1100f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1100f0 = (!(ctx->fcr31 & 0x800000));
        // 0x1100f4: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x1100f0) {
            goto label_110100;
        }
    }
    // 0x1100f8: 0x460000c6  mov.s       $f3, $f0
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x1100fc: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_110100:
    // 0x110100: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110104: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110108: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x110108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x110108) {
            // 0x11010c: 0x46021834  c.lt.s      $f3, $f2 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_110178;
        }
    }
    // 0x110110: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110114: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x110114 = (!(ctx->fcr31 & 0x800000));
        // 0x110118: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x110114) {
            goto label_110120;
        }
    }
    // 0x11011c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_110120:
    // 0x110120: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x110124: 0x0  nop
    // NOP
    // 0x110128: 0x0  nop
    // NOP
    // 0x11012c: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x110130: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x110134: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x110138: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11013c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x110140: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x110144: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x110148: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11014c: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x110150: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x110154: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x110158: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x11015c: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x110160: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110164: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x110164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x110164) {
            // 0x110168: 0x46021834  c.lt.s      $f3, $f2 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_110178;
        }
    }
    // 0x11016c: 0x460000c6  mov.s       $f3, $f0
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x110170: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110174: 0x46021834  c.lt.s      $f3, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_110178:
    // 0x110178: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x110178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x110178) {
            goto label_1101a8;
        }
    }
    // 0x110180: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x110180 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x110184: 0x27af0050  addiu       $t7, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        if (branch_taken_0x110180) {
            goto label_110198;
        }
    }
    // 0x110188: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x11018c: 0x15af0002  bne         $t5, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11018c = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 15));
        // 0x110190: 0x27af0030  addiu       $t7, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        if (branch_taken_0x11018c) {
            goto label_110198;
        }
    }
    // 0x110194: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
label_110198:
    // 0x110198: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x11019c: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1101a0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1101a4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_1101a8:
    // 0x1101a8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1101ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}
