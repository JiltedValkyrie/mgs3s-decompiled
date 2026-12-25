/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_engine_00110000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00110948
/* Lifted from PS2Recomp (sub_00110948_0x110948.cpp, range 0x110948 - 0x110c80) */
void sub_00110948(mgs3_r5900_ctx_t *ctx)
{
    // 0x110948: 0x27bdfec0  addiu       $sp, $sp, -0x140
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966976));
    // 0x11094c: 0xffb000f0  sd          $s0, 0xF0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240), mgs3_get_u64(ctx, 16));
    // 0x110950: 0xffb20100  sd          $s2, 0x100($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256), mgs3_get_u64(ctx, 18));
    // 0x110954: 0xffb30108  sd          $s3, 0x108($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264), mgs3_get_u64(ctx, 19));
    // 0x110958: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11095c: 0xffb40110  sd          $s4, 0x110($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272), mgs3_get_u64(ctx, 20));
    // 0x110960: 0x27b20020  addiu       $s2, $sp, 0x20
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x110964: 0xffb50118  sd          $s5, 0x118($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 280), mgs3_get_u64(ctx, 21));
    // 0x110968: 0x24b30020  addiu       $s3, $a1, 0x20
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 32));
    // 0x11096c: 0x24b40030  addiu       $s4, $a1, 0x30
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 48));
    // 0x110970: 0xffb100f8  sd          $s1, 0xF8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248), mgs3_get_u64(ctx, 17));
    // 0x110974: 0xffbf0120  sd          $ra, 0x120($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288), mgs3_get_u64(ctx, 31));
    // 0x110978: 0xa0a82d  daddu       $s5, $a1, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11097c: 0xe7b70134  swc1        $f23, 0x134($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 308), bits); }
    // 0x110980: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110984: 0xe7b60130  swc1        $f22, 0x130($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304), bits); }
    // 0x110988: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11098c: 0xe7b5012c  swc1        $f21, 0x12C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 300), bits); }
    // 0x110990: 0xe7b40128  swc1        $f20, 0x128($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296), bits); }
    // 0x110994: 0xc04a9c8  jal         func_12A720
    mgs3_set_u32(ctx, 31, 0x11099Cu);
    // 0x110998: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x12A720u);
label_11099c:
    // 0x11099c: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1109a0: 0xfde00000  sd          $zero, 0x0($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u64(ctx, 0));
    // 0x1109a4: 0x8e0a0008  lw          $t2, 0x8($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x1109a8: 0x240c002d  addiu       $t4, $zero, 0x2D
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 45));
    // 0x1109ac: 0x8e0d0004  lw          $t5, 0x4($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x1109b0: 0x240e001b  addiu       $t6, $zero, 0x1B
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 27));
    // 0x1109b4: 0xa5823  negu        $t3, $t2
    mgs3_set_s32(ctx, 11, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 10)));
    // 0x1109b8: 0x27a900e0  addiu       $t1, $sp, 0xE0
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 224));
    // 0x1109bc: 0x16c7818  mult        $t7, $t3, $t4
    { s64 result = (s64)mgs3_get_s32(ctx, 11) * (s64)mgs3_get_s32(ctx, 12); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x1109c0: 0xd6823  negu        $t5, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_sub32(mgs3_get_u32(ctx, 0), mgs3_get_u32(ctx, 13)));
    // 0x1109c4: 0x1ac6818  mult        $t5, $t5, $t4
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 12); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x1109c8: 0x16e5818  mult        $t3, $t3, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 11) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 11, (s32)result); }
    // 0x1109cc: 0x19400002  blez        $t2, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1109cc = (mgs3_get_s64(ctx, 10) <= 0);
        // 0x1109d0: 0xa7ad0012  sh          $t5, 0x12($sp) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18), (u16)mgs3_get_u32(ctx, 13));
        if (branch_taken_0x1109cc) {
            goto label_1109d8;
        }
    }
    // 0x1109d4: 0xa7af0010  sh          $t7, 0x10($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 15));
label_1109d8:
    // 0x1109d8: 0x5420001  bltzl       $t2, . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x1109d8 = (mgs3_get_s64(ctx, 10) < 0);
        if (branch_taken_0x1109d8) {
            // 0x1109dc: 0xa7ab0010  sh          $t3, 0x10($sp) (Delay Slot)
            mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 11));
            goto label_1109e0;
        }
    }
label_1109e0:
    // 0x1109e0: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x1109e4: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x1109e8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1109ec: 0xf9260000  sqc2        $vf6, 0x0($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1109f0: 0xc5240000  lwc1        $f4, 0x0($t1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1109f4: 0xc5250004  lwc1        $f5, 0x4($t1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1109f8: 0xc5260008  lwc1        $f6, 0x8($t1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1109fc: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x110a00: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x110a04: 0x4606355c  madd.s      $f21, $f6, $f6
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x110a08: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x110a0c: 0x27b10060  addiu       $s1, $sp, 0x60
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x110a10: 0x25ce5680  addiu       $t6, $t6, 0x5680
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22144));
    // 0x110a14: 0xc5d40000  lwc1        $f20, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205680u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x110a18: 0x46150544  c1          0x150544
    ctx->f[21] = FPU_SQRT_S(ctx->f[21]);
    // 0x110a1c: 0x7e200000  sq          $zero, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_vec(ctx, 0));
    // 0x110a20: 0x7e200010  sq          $zero, 0x10($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_get_vec(ctx, 0));
    // 0x110a24: 0x7e200020  sq          $zero, 0x20($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32), mgs3_get_vec(ctx, 0));
    // 0x110a28: 0x7e200030  sq          $zero, 0x30($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48), mgs3_get_vec(ctx, 0));
    // 0x110a2c: 0xe6340000  swc1        $f20, 0x0($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), bits); }
    // 0x110a30: 0xe6340014  swc1        $f20, 0x14($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20), bits); }
    // 0x110a34: 0xe6340028  swc1        $f20, 0x28($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40), bits); }
    // 0x110a38: 0xe634003c  swc1        $f20, 0x3C($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 60), bits); }
    // 0x110a3c: 0x87af0010  lh          $t7, 0x10($sp)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x110a40: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x110a44: 0x25ce5684  addiu       $t6, $t6, 0x5684
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22148));
    // 0x110a48: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110a4c: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x110a50: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110a54: 0xc5d70000  lwc1        $f23, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205684u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x110a58: 0x27b000a0  addiu       $s0, $sp, 0xA0
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 160));
    // 0x110a5c: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x110a60: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x110a64: 0x25ef5688  addiu       $t7, $t7, 0x5688
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22152));
    // 0x110a68: 0xc5f60000  lwc1        $f22, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205688u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x110a6c: 0x46176302  mul.s       $f12, $f12, $f23
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[23]);
    // 0x110a70: 0xc05e70e  jal         func_179C38
    mgs3_set_u32(ctx, 31, 0x110A78u);
    // 0x110a74: 0x46166302  mul.s       $f12, $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    mgs3_call_addr(ctx, 0x179C38u);
label_110a78:
    // 0x110a78: 0x7e000000  sq          $zero, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 0));
    // 0x110a7c: 0x7e000010  sq          $zero, 0x10($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_vec(ctx, 0));
    // 0x110a80: 0x7e000020  sq          $zero, 0x20($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_vec(ctx, 0));
    // 0x110a84: 0x7e000030  sq          $zero, 0x30($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_vec(ctx, 0));
    // 0x110a88: 0xe6140000  swc1        $f20, 0x0($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
    // 0x110a8c: 0xe6140014  swc1        $f20, 0x14($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
    // 0x110a90: 0xe6140028  swc1        $f20, 0x28($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), bits); }
    // 0x110a94: 0xe614003c  swc1        $f20, 0x3C($s0)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60), bits); }
    // 0x110a98: 0x87af0012  lh          $t7, 0x12($sp)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18)));
    // 0x110a9c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110aa0: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110aa4: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x110aa8: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x110aac: 0x46176302  mul.s       $f12, $f12, $f23
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[23]);
    // 0x110ab0: 0xc05e738  jal         func_179CE0
    mgs3_set_u32(ctx, 31, 0x110AB8u);
    // 0x110ab4: 0x46166302  mul.s       $f12, $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    mgs3_call_addr(ctx, 0x179CE0u);
label_110ab8:
    // 0x110ab8: 0xda080000  lqc2        $vf8, 0x0($s0)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x110abc: 0xda090010  lqc2        $vf9, 0x10($s0)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x110ac0: 0xda0a0020  lqc2        $vf10, 0x20($s0)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x110ac4: 0xda0b0030  lqc2        $vf11, 0x30($s0)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x110ac8: 0xda4c0000  lqc2        $vf12, 0x0($s2)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x110acc: 0xda4d0010  lqc2        $vf13, 0x10($s2)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16)));
    // 0x110ad0: 0xda4e0020  lqc2        $vf14, 0x20($s2)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32)));
    // 0x110ad4: 0xda4f0030  lqc2        $vf15, 0x30($s2)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48)));
    // 0x110ad8: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110adc: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110ae0: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110ae4: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x110ae8: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110aec: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110af0: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110af4: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x110af8: 0xfa410000  sqc2        $vf1, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x110afc: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b00: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b04: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b08: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x110b0c: 0xfa420010  sqc2        $vf2, 0x10($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x110b10: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b14: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b18: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b1c: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x110b20: 0xfa410020  sqc2        $vf1, 0x20($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x110b24: 0xfa420030  sqc2        $vf2, 0x30($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x110b28: 0xda480000  lqc2        $vf8, 0x0($s2)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x110b2c: 0xda490010  lqc2        $vf9, 0x10($s2)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16)));
    // 0x110b30: 0xda4a0020  lqc2        $vf10, 0x20($s2)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32)));
    // 0x110b34: 0xda4b0030  lqc2        $vf11, 0x30($s2)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48)));
    // 0x110b38: 0xda2c0000  lqc2        $vf12, 0x0($s1)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x110b3c: 0xda2d0010  lqc2        $vf13, 0x10($s1)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x110b40: 0xda2e0020  lqc2        $vf14, 0x20($s1)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)));
    // 0x110b44: 0xda2f0030  lqc2        $vf15, 0x30($s1)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48)));
    // 0x110b48: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b4c: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b50: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b54: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x110b58: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b5c: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b60: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b64: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x110b68: 0xfa410000  sqc2        $vf1, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x110b6c: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b70: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b74: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b78: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x110b7c: 0xfa420010  sqc2        $vf2, 0x10($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x110b80: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b84: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b88: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x110b8c: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x110b90: 0xfa410020  sqc2        $vf1, 0x20($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x110b94: 0xfa420030  sqc2        $vf2, 0x30($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x110b98: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x110b9c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x110ba0: 0x4403a800  mfc1        $v1, $f21
    { u32 bits; memcpy(&bits, &ctx->f[21], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x110ba4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x110ba8: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x110bac: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x110bb0: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x110bb4: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x110bb8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x110bbc: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x110bc0: 0x26af0050  addiu       $t7, $s5, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 80));
    // 0x110bc4: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x110bc8: 0xda850000  lqc2        $vf5, 0x0($s4)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x110bcc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x110bd0: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x110bd4: 0x26ae0040  addiu       $t6, $s5, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 64));
    // 0x110bd8: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x110bdc: 0xdfb000f0  ld          $s0, 0xF0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240)));
    // 0x110be0: 0xdfb100f8  ld          $s1, 0xF8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248)));
    // 0x110be4: 0xdfb20100  ld          $s2, 0x100($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256)));
    // 0x110be8: 0xdfb30108  ld          $s3, 0x108($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264)));
    // 0x110bec: 0xdfb40110  ld          $s4, 0x110($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272)));
    // 0x110bf0: 0xdfb50118  ld          $s5, 0x118($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 280)));
    // 0x110bf4: 0xdfbf0120  ld          $ra, 0x120($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288)));
    // 0x110bf8: 0xc7b70134  lwc1        $f23, 0x134($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 308)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x110bfc: 0xc7b60130  lwc1        $f22, 0x130($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x110c00: 0xc7b5012c  lwc1        $f21, 0x12C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 300)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x110c04: 0xc7b40128  lwc1        $f20, 0x128($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x110c08: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x110c0c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 320));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_110c10:
    // 0x110c10: 0x3c0e0021  lui         $t6, 0x21
    mgs3_set_s32(ctx, 14, (s32)((u32)33 << 16));
    // 0x110c14: 0x95cf0690  lhu         $t7, 0x690($t6)
    SET_GPR_ZE32(ctx, 15, (u16)FAST_READ16(0x210690u));
    // 0x110c18: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x110c1c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x110c20: 0xa5cf0690  sh          $t7, 0x690($t6) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 1680), (u16)mgs3_get_u32(ctx, 15));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x110c24: 0x0  nop
    // NOP
    // 0x110c28: 0x3c0e0021  lui         $t6, 0x21
    mgs3_set_s32(ctx, 14, (s32)((u32)33 << 16));
    // 0x110c2c: 0x95cf0690  lhu         $t7, 0x690($t6)
    SET_GPR_ZE32(ctx, 15, (u16)FAST_READ16(0x210690u));
    // 0x110c30: 0x31effff7  andi        $t7, $t7, 0xFFF7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)65527);
    // 0x110c34: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x110c38: 0xa5cf0690  sh          $t7, 0x690($t6) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 1680), (u16)mgs3_get_u32(ctx, 15));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x110c3c: 0x0  nop
    // NOP
    // 0x110c40: 0x3c0f0021  lui         $t7, 0x21
    mgs3_set_s32(ctx, 15, (s32)((u32)33 << 16));
    // 0x110c44: 0x25ef0690  addiu       $t7, $t7, 0x690
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1680));
    // 0x110c48: 0x25ef0020  addiu       $t7, $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
    // 0x110c4c: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x110c50: 0x7de20000  sq          $v0, 0x0($t7)
    do { sceVu0FVECTOR _value = (mgs3_get_vec(ctx, 2)); const u64 _lo = (u64)(PS2_EXTRACT_EPI64_0(_value)); const u64 _hi = (u64)(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(0x2106B0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x2106B0u, _value); } while (0);
    // 0x110c54: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x110c5c: 0x0  nop
    // NOP
    // 0x110c60: 0x3c0f0021  lui         $t7, 0x21
    mgs3_set_s32(ctx, 15, (s32)((u32)33 << 16));
    // 0x110c64: 0x25ef0690  addiu       $t7, $t7, 0x690
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1680));
    // 0x110c68: 0x25ef0030  addiu       $t7, $t7, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 48));
    // 0x110c6c: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x110c70: 0x7de20000  sq          $v0, 0x0($t7)
    do { sceVu0FVECTOR _value = (mgs3_get_vec(ctx, 2)); const u64 _lo = (u64)(PS2_EXTRACT_EPI64_0(_value)); const u64 _hi = (u64)(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(0x2106C0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x2106C0u, _value); } while (0);
    // 0x110c74: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x110c7c: 0x0  nop
    // NOP
}

// @addr 0x00110c80
/* Lifted from PS2Recomp (sub_00110C80_0x110c80.cpp, range 0x110c80 - 0x111140) */
void sub_00110C80(mgs3_r5900_ctx_t *ctx)
{
    // 0x110c80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x110c84: 0x3c0c0021  lui         $t4, 0x21
    mgs3_set_s32(ctx, 12, (s32)((u32)33 << 16));
    // 0x110c88: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x110c8c: 0x248e0040  addiu       $t6, $a0, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
    // 0x110c90: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x110c94: 0xffb30048  sd          $s3, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 19));
    // 0x110c98: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110c9c: 0xffb20040  sd          $s2, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 18));
    // 0x110ca0: 0x25910690  addiu       $s1, $t4, 0x690
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 1680));
    // 0x110ca4: 0xffbf0050  sd          $ra, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 31));
    // 0x110ca8: 0xa0982d  daddu       $s3, $a1, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110cac: 0xe7b40058  swc1        $f20, 0x58($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x110cb0: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x110cb4: 0x248f0050  addiu       $t7, $a0, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 80));
    // 0x110cb8: 0xf9e00000  sqc2        $vf0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x110cbc: 0x3c0e001e  lui         $t6, 0x1E
    mgs3_set_s32(ctx, 14, (s32)((u32)30 << 16));
    // 0x110cc0: 0x25ce80f0  addiu       $t6, $t6, -0x7F10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294934768));
    // 0x110cc4: 0x8dcf0008  lw          $t7, 0x8($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x1D80F8u));
    // 0x110cc8: 0x51e0002a  beql        $t7, $zero, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x110cc8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110cc8) {
            // 0x110ccc: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
            goto label_110d74;
        }
    }
    // 0x110cd0: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x110cd4: 0x27b20010  addiu       $s2, $sp, 0x10
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x110cd8: 0xfa400000  sqc2        $vf0, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x110cdc: 0x3c0f0200  lui         $t7, 0x200
    mgs3_set_s32(ctx, 15, (s32)((u32)512 << 16));
    // 0x110ce0: 0xaf7824  and         $t7, $a1, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 5) & mgs3_get_u64(ctx, 15));
    // 0x110ce4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x110ce4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x110ce8: 0x958d0690  lhu         $t5, 0x690($t4) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 1680)));
        if (branch_taken_0x110ce4) {
            goto label_110cf8;
        }
    }
    // 0x110cec: 0x31af0008  andi        $t7, $t5, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)8);
    // 0x110cf0: 0x51e00036  beql        $t7, $zero, . + 4 + (0x36 << 2)
    {
        const int branch_taken_0x110cf0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110cf0) {
            // 0x110cf4: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
            goto label_110dcc;
        }
    }
label_110cf8:
    // 0x110cf8: 0x240ffff9  addiu       $t7, $zero, -0x7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967289));
    // 0x110cfc: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x110d00: 0xa58f0690  sh          $t7, 0x690($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 1680), (u16)mgs3_get_u32(ctx, 15));
label_110d04:
    // 0x110d04: 0x262f0030  addiu       $t7, $s1, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 48));
    // 0x110d08: 0x7a420000  lq          $v0, 0x0($s2)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x110d0c: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
    // 0x110d10: 0x262e0020  addiu       $t6, $s1, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
    // 0x110d14: 0x7ba20000  lq          $v0, 0x0($sp)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x110d18: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
    // 0x110d1c: 0x3c0f0200  lui         $t7, 0x200
    mgs3_set_s32(ctx, 15, (s32)((u32)512 << 16));
    // 0x110d20: 0x26f7824  and         $t7, $s3, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 19) & mgs3_get_u64(ctx, 15));
    // 0x110d24: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x110d24 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110d24) {
            // 0x110d28: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
            goto label_110d64;
        }
    }
    // 0x110d2c: 0x962f0000  lhu         $t7, 0x0($s1)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x110d30: 0x31ef0008  andi        $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)8);
    // 0x110d34: 0x55e0000b  bnel        $t7, $zero, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x110d34 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110d34) {
            // 0x110d38: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
            goto label_110d64;
        }
    }
    // 0x110d3c: 0x860e0010  lh          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x110d40: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x110d44: 0x11cf001d  beq         $t6, $t7, . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x110d44 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x110d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110d44) {
            goto label_110dbc;
        }
    }
    // 0x110d4c: 0x29cf0002  slti        $t7, $t6, 0x2
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)2) ? 1 : 0);
    // 0x110d50: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x110d50 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110d54: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x110d50) {
            goto label_110da0;
        }
    }
    // 0x110d58: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x110d58 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110d58) {
            goto label_110d90;
        }
    }
    // 0x110d60: 0x8e2f0004  lw          $t7, 0x4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
label_110d64:
    // 0x110d64: 0x8e2e0008  lw          $t6, 0x8($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x110d68: 0xae2f000c  sw          $t7, 0xC($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), mgs3_get_u32(ctx, 15));
    // 0x110d6c: 0xae2e0010  sw          $t6, 0x10($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_get_u32(ctx, 14));
    // 0x110d70: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
label_110d74:
    // 0x110d74: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x110d78: 0xdfb20040  ld          $s2, 0x40($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x110d7c: 0xdfb30048  ld          $s3, 0x48($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x110d80: 0xdfbf0050  ld          $ra, 0x50($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x110d84: 0xc7b40058  lwc1        $f20, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x110d88: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x110d8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_110d90:
    // 0x110d90: 0xc04406c  jal         func_1101B0
    mgs3_set_u32(ctx, 31, 0x110D98u);
    // 0x110d94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1101B0u);
label_110d98:
    // 0x110d98: 0x1000fff2  b           . + 4 + (-0xE << 2)
    {
        const int branch_taken_0x110d98 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x110d9c: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
        if (branch_taken_0x110d98) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d64;
        }
    }
label_110da0:
    // 0x110da0: 0x55cffff0  bnel        $t6, $t7, . + 4 + (-0x10 << 2)
    {
        const int branch_taken_0x110da0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x110da0) {
            // 0x110da4: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d64;
        }
    }
    // 0x110da8: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x110dac: 0xc044252  jal         func_110948
    mgs3_set_u32(ctx, 31, 0x110DB4u);
    // 0x110db0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x110948u);
label_110db4:
    // 0x110db4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    {
        const int branch_taken_0x110db4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x110db8: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
        if (branch_taken_0x110db4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d64;
        }
    }
label_110dbc:
    // 0x110dbc: 0xc0440e4  jal         func_110390
    mgs3_set_u32(ctx, 31, 0x110DC4u);
    // 0x110dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x110390u);
label_110dc4:
    // 0x110dc4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x110dc4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x110dc8: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
        if (branch_taken_0x110dc4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d64;
        }
    }
label_110dcc:
    // 0x110dcc: 0x248d0020  addiu       $t5, $a0, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x110dd0: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x110dd4: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x110dd8: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x110ddc: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x110de0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x110de4: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x110de8: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x110dec: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x110df0: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x110df4: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x110df8: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x110dfc: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x110e00: 0xc4810238  lwc1        $f1, 0x238($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 568)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110e04: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x110e08: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110e0c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x110e0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x110e0c) {
            // 0x110e10: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            goto label_110e14;
        }
    }
label_110e14:
    // 0x110e14: 0x0  nop
    // NOP
    // 0x110e18: 0x0  nop
    // NOP
    // 0x110e1c: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x110e20: 0x958f0690  lhu         $t7, 0x690($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 1680)));
    // 0x110e24: 0xc602023c  lwc1        $f2, 0x23C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 572)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110e28: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x110e2c: 0x31efffff  andi        $t7, $t7, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)65535);
    // 0x110e30: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x110e34: 0xc601007c  lwc1        $f1, 0x7C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 124)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110e38: 0x0  nop
    // NOP
    // 0x110e3c: 0x0  nop
    // NOP
    // 0x110e40: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x110e44: 0x15e0009d  bnez        $t7, . + 4 + (0x9D << 2)
    {
        const int branch_taken_0x110e44 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x110e48: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x110e44) {
            goto label_1110bc;
        }
    }
    // 0x110e4c: 0xc045c96  jal         func_117258
    mgs3_set_u32(ctx, 31, 0x110E54u);
    mgs3_call_addr(ctx, 0x117258u);
label_110e54:
    // 0x110e54: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x110e58: 0x144f0096  bne         $v0, $t7, . + 4 + (0x96 << 2)
    {
        const int branch_taken_0x110e58 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 15));
        // 0x110e5c: 0x3c0f0025  lui         $t7, 0x25 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
        if (branch_taken_0x110e58) {
            goto label_1110b4;
        }
    }
    // 0x110e60: 0x3c0f0025  lui         $t7, 0x25
    mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
    // 0x110e64: 0x25ef25a8  addiu       $t7, $t7, 0x25A8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 9640));
label_110e68:
    // 0x110e68: 0x91ee0005  lbu         $t6, 0x5($t7)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 5)));
    // 0x110e6c: 0x91ed0004  lbu         $t5, 0x4($t7)
    SET_GPR_ZE32(ctx, 13, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)));
    // 0x110e70: 0x25ceff80  addiu       $t6, $t6, -0x80
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967168));
    // 0x110e74: 0x25adff80  addiu       $t5, $t5, -0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967168));
    // 0x110e78: 0xae2e0008  sw          $t6, 0x8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 14));
    // 0x110e7c: 0xae2d0004  sw          $t5, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 13));
    // 0x110e80: 0x8e2e0004  lw          $t6, 0x4($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x110e84: 0x29cfffd0  slti        $t7, $t6, -0x30
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)4294967248) ? 1 : 0);
    // 0x110e88: 0x11e00085  beqz        $t7, . + 4 + (0x85 << 2)
    {
        const int branch_taken_0x110e88 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110e8c: 0x25cf0030  addiu       $t7, $t6, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 48));
        if (branch_taken_0x110e88) {
            goto label_1110a0;
        }
    }
label_110e90:
    // 0x110e90: 0xae2f0004  sw          $t7, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 15));
label_110e94:
    // 0x110e94: 0x8e2e0008  lw          $t6, 0x8($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x110e98: 0x29cfffd0  slti        $t7, $t6, -0x30
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)4294967248) ? 1 : 0);
    // 0x110e9c: 0x11e00079  beqz        $t7, . + 4 + (0x79 << 2)
    {
        const int branch_taken_0x110e9c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110ea0: 0x25cf0030  addiu       $t7, $t6, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 48));
        if (branch_taken_0x110e9c) {
            goto label_111084;
        }
    }
label_110ea4:
    // 0x110ea4: 0x962d0000  lhu         $t5, 0x0($s1)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x110ea8: 0xae2f0008  sw          $t7, 0x8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 15));
label_110eac:
    // 0x110eac: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x110eb0: 0xc6010080  lwc1        $f1, 0x80($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 128)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110eb4: 0x25ce568c  addiu       $t6, $t6, 0x568C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22156));
    // 0x110eb8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x20568Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110ebc: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110ec0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x110ec0 = (!(ctx->fcr31 & 0x800000));
        // 0x110ec4: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967294));
        if (branch_taken_0x110ec0) {
            goto label_110ed4;
        }
    }
    // 0x110ec8: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x110ecc: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
    // 0x110ed0: 0x1e0682d  daddu       $t5, $t7, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
label_110ed4:
    // 0x110ed4: 0x240ffff9  addiu       $t7, $zero, -0x7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967289));
    // 0x110ed8: 0x8e2e0004  lw          $t6, 0x4($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x110edc: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x110ee0: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x110ee0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x110ee4: 0xa62f0000  sh          $t7, 0x0($s1) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x110ee0) {
            goto label_110ef0;
        }
    }
    // 0x110ee8: 0x35ef0002  ori         $t7, $t7, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)2);
    // 0x110eec: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
label_110ef0:
    // 0x110ef0: 0x8e2f0008  lw          $t7, 0x8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x110ef4: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x110ef4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x110ef4) {
            // 0x110ef8: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
            goto label_110f0c;
        }
    }
    // 0x110efc: 0x962f0000  lhu         $t7, 0x0($s1)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x110f00: 0x35ef0004  ori         $t7, $t7, 0x4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)4);
    // 0x110f04: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
    // 0x110f08: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_110f0c:
    // 0x110f0c: 0x3c0efff7  lui         $t6, 0xFFF7
    mgs3_set_s32(ctx, 14, (s32)((u32)65527 << 16));
    // 0x110f10: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)65535);
    // 0x110f14: 0x962d0000  lhu         $t5, 0x0($s1)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x110f18: 0x1ee6024  and         $t4, $t7, $t6
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x110f1c: 0x31ad0006  andi        $t5, $t5, 0x6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)6);
    // 0x110f20: 0x11a00018  beqz        $t5, . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x110f20 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x110f24: 0xae0c0008  sw          $t4, 0x8($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8), mgs3_get_u32(ctx, 12));
        if (branch_taken_0x110f20) {
            goto label_110f84;
        }
    }
    // 0x110f28: 0x8e2f000c  lw          $t7, 0xC($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
    // 0x110f2c: 0x8e2e0004  lw          $t6, 0x4($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x110f30: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x110f34: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110f38: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x110f3c: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x110f40: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x110f44: 0x25ef5690  addiu       $t7, $t7, 0x5690
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22160));
    // 0x110f48: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205690u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110f4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110f50: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    {
        const int branch_taken_0x110f50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x110f50) {
            goto label_110f84;
        }
    }
    // 0x110f58: 0x8e2f0010  lw          $t7, 0x10($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x110f5c: 0x8e2e0008  lw          $t6, 0x8($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x110f60: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x110f64: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110f68: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x110f6c: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x110f70: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110f74: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x110f74 = (!(ctx->fcr31 & 0x800000));
        // 0x110f78: 0x3c0f0008  lui         $t7, 0x8 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)8 << 16));
        if (branch_taken_0x110f74) {
            goto label_110f84;
        }
    }
    // 0x110f7c: 0x18f7825  or          $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) | mgs3_get_u64(ctx, 15));
    // 0x110f80: 0xae0f0008  sw          $t7, 0x8($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8), mgs3_get_u32(ctx, 15));
label_110f84:
    // 0x110f84: 0xc045c96  jal         func_117258
    mgs3_set_u32(ctx, 31, 0x110F8Cu);
    mgs3_call_addr(ctx, 0x117258u);
label_110f8c:
    // 0x110f8c: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x110f90: 0x144f003a  bne         $v0, $t7, . + 4 + (0x3A << 2)
    {
        const int branch_taken_0x110f90 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 15));
        // 0x110f94: 0x3c0e0025  lui         $t6, 0x25 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)37 << 16));
        if (branch_taken_0x110f90) {
            goto label_11107c;
        }
    }
    // 0x110f98: 0x3c0e0025  lui         $t6, 0x25
    mgs3_set_s32(ctx, 14, (s32)((u32)37 << 16));
    // 0x110f9c: 0x8dcf25bc  lw          $t7, 0x25BC($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x2525BCu));
label_110fa0:
    // 0x110fa0: 0x31ef0004  andi        $t7, $t7, 0x4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)4);
    // 0x110fa4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x110fa4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110fa8: 0x962d0000  lhu         $t5, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        if (branch_taken_0x110fa4) {
            goto label_110fdc;
        }
    }
    // 0x110fac: 0x31af0006  andi        $t7, $t5, 0x6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)6);
    // 0x110fb0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x110fb0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110fb4: 0x39af0001  xori        $t7, $t5, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
        if (branch_taken_0x110fb0) {
            goto label_110fc0;
        }
    }
    // 0x110fb8: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
    // 0x110fbc: 0x1e0682d  daddu       $t5, $t7, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
label_110fc0:
    // 0x110fc0: 0x31af0001  andi        $t7, $t5, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)1);
    // 0x110fc4: 0x31efffff  andi        $t7, $t7, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)65535);
    // 0x110fc8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x110fc8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110fcc: 0x240fffef  addiu       $t7, $zero, -0x11 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967279));
        if (branch_taken_0x110fc8) {
            goto label_110fdc;
        }
    }
    // 0x110fd0: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x110fd4: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
    // 0x110fd8: 0x1e0682d  daddu       $t5, $t7, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
label_110fdc:
    // 0x110fdc: 0x31af0006  andi        $t7, $t5, 0x6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)6);
    // 0x110fe0: 0x11e0ff48  beqz        $t7, . + 4 + (-0xB8 << 2)
    {
        const int branch_taken_0x110fe0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x110fe4: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x110fe0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d04;
        }
    }
    // 0x110fe8: 0x8e2f0008  lw          $t7, 0x8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x110fec: 0xc6220004  lwc1        $f2, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110ff0: 0x25ce5694  addiu       $t6, $t6, 0x5694
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22164));
    // 0x110ff4: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110ff8: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x110ffc: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x111000: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x111004: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x111008: 0x19e0000e  blez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x111008 = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x11100c: 0x46010102  mul.s       $f4, $f0, $f1 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x111008) {
            goto label_111044;
        }
    }
    // 0x111010: 0xc601024c  lwc1        $f1, 0x24C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 588)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x111014: 0xc6000254  lwc1        $f0, 0x254($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 596)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x111018: 0x4602a0c2  mul.s       $f3, $f20, $f2
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x11101c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x111020: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x111024: 0xc6020250  lwc1        $f2, 0x250($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 592)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x111028: 0xafa00018  sw          $zero, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 0));
    // 0x11102c: 0xe7a20008  swc1        $f2, 0x8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x111030: 0xe7a30010  swc1        $f3, 0x10($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x111034: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x111038: 0xe7a00014  swc1        $f0, 0x14($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x11103c: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    {
        const int branch_taken_0x11103c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x111040: 0xe7a30000  swc1        $f3, 0x0($sp) (Delay Slot)
        { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
        if (branch_taken_0x11103c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d04;
        }
    }
label_111044:
    // 0x111044: 0x46002107  neg.s       $f4, $f4
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x111048: 0xc6010240  lwc1        $f1, 0x240($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 576)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11104c: 0xc6000248  lwc1        $f0, 0x248($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 584)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x111050: 0x4602a0c2  mul.s       $f3, $f20, $f2
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x111054: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x111058: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x11105c: 0xc6020244  lwc1        $f2, 0x244($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 580)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x111060: 0xafa00018  sw          $zero, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 0));
    // 0x111064: 0xe7a20008  swc1        $f2, 0x8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x111068: 0xe7a30010  swc1        $f3, 0x10($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x11106c: 0xe7a30000  swc1        $f3, 0x0($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x111070: 0xe7a00014  swc1        $f0, 0x14($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x111074: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    {
        const int branch_taken_0x111074 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x111078: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x111074) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d04;
        }
    }
label_11107c:
    // 0x11107c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    {
        const int branch_taken_0x11107c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x111080: 0x8dcf2574  lw          $t7, 0x2574($t6) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 9588)));
        if (branch_taken_0x11107c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110fa0;
        }
    }
label_111084:
    // 0x111084: 0x29cf0031  slti        $t7, $t6, 0x31
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)49) ? 1 : 0);
    // 0x111088: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x111088 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x111088) {
            // 0x11108c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 0));
            goto label_111098;
        }
    }
    // 0x111090: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    {
        const int branch_taken_0x111090 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x111094: 0x25cfffd0  addiu       $t7, $t6, -0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967248));
        if (branch_taken_0x111090) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110ea4;
        }
    }
label_111098:
    // 0x111098: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    {
        const int branch_taken_0x111098 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11109c: 0x962d0000  lhu         $t5, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        if (branch_taken_0x111098) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110eac;
        }
    }
label_1110a0:
    // 0x1110a0: 0x29cf0031  slti        $t7, $t6, 0x31
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)49) ? 1 : 0);
    // 0x1110a4: 0x55e0ff7b  bnel        $t7, $zero, . + 4 + (-0x85 << 2)
    {
        const int branch_taken_0x1110a4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1110a4) {
            // 0x1110a8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110e94;
        }
    }
    // 0x1110ac: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    {
        const int branch_taken_0x1110ac = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1110b0: 0x25cfffd0  addiu       $t7, $t6, -0x30 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967248));
        if (branch_taken_0x1110ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110e90;
        }
    }
label_1110b4:
    // 0x1110b4: 0x1000ff6c  b           . + 4 + (-0x94 << 2)
    {
        const int branch_taken_0x1110b4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1110b8: 0x25ef2560  addiu       $t7, $t7, 0x2560 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 9568));
        if (branch_taken_0x1110b4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110e68;
        }
    }
label_1110bc:
    // 0x1110bc: 0xc045c96  jal         func_117258
    mgs3_set_u32(ctx, 31, 0x1110C4u);
    mgs3_call_addr(ctx, 0x117258u);
label_1110c4:
    // 0x1110c4: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1110c8: 0x144f001b  bne         $v0, $t7, . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x1110c8 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 15));
        // 0x1110cc: 0x3c0f0025  lui         $t7, 0x25 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
        if (branch_taken_0x1110c8) {
            goto label_111138;
        }
    }
    // 0x1110d0: 0x3c0f0025  lui         $t7, 0x25
    mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
    // 0x1110d4: 0x25ef25a8  addiu       $t7, $t7, 0x25A8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 9640));
label_1110d8:
    // 0x1110d8: 0x91ee0005  lbu         $t6, 0x5($t7)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 5)));
    // 0x1110dc: 0x91ed0004  lbu         $t5, 0x4($t7)
    SET_GPR_ZE32(ctx, 13, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)));
    // 0x1110e0: 0x25ceff80  addiu       $t6, $t6, -0x80
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294967168));
    // 0x1110e4: 0x25adff80  addiu       $t5, $t5, -0x80
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967168));
    // 0x1110e8: 0x25ce002f  addiu       $t6, $t6, 0x2F
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 47));
    // 0x1110ec: 0x25af002f  addiu       $t7, $t5, 0x2F
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 47));
    // 0x1110f0: 0x2dce005f  sltiu       $t6, $t6, 0x5F
    mgs3_set_u64(ctx, 14, ((u64)mgs3_get_u64(ctx, 14) < (u64)(s64)(s32)95) ? 1 : 0);
    // 0x1110f4: 0x2def005f  sltiu       $t7, $t7, 0x5F
    mgs3_set_u64(ctx, 15, ((u64)mgs3_get_u64(ctx, 15) < (u64)(s64)(s32)95) ? 1 : 0);
    // 0x1110f8: 0x2ded0001  sltiu       $t5, $t7, 0x1
    mgs3_set_u64(ctx, 13, ((u64)mgs3_get_u64(ctx, 15) < (u64)(s64)(s32)1) ? 1 : 0);
    // 0x1110fc: 0x15a00008  bnez        $t5, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1110fc = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x111100: 0x2dce0001  sltiu       $t6, $t6, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, ((u64)mgs3_get_u64(ctx, 14) < (u64)(s64)(s32)1) ? 1 : 0);
        if (branch_taken_0x1110fc) {
            goto label_111120;
        }
    }
    // 0x111104: 0x55c00007  bnel        $t6, $zero, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x111104 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x111104) {
            // 0x111108: 0x962d0000  lhu         $t5, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
            goto label_111124;
        }
    }
    // 0x11110c: 0x962f0000  lhu         $t7, 0x0($s1)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x111110: 0x35ef0010  ori         $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x111114: 0xa62f0000  sh          $t7, 0x0($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
label_111118:
    // 0x111118: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    {
        const int branch_taken_0x111118 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11111c: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x111118) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110eac;
        }
    }
label_111120:
    // 0x111120: 0x962d0000  lhu         $t5, 0x0($s1)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_111124:
    // 0x111124: 0x31af0010  andi        $t7, $t5, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)16);
    // 0x111128: 0x11e0ff60  beqz        $t7, . + 4 + (-0xA0 << 2)
    {
        const int branch_taken_0x111128 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11112c: 0x31affffe  andi        $t7, $t5, 0xFFFE (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)65534);
        if (branch_taken_0x111128) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110eac;
        }
    }
    // 0x111130: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x111130 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x111134: 0xa62f0000  sh          $t7, 0x0($s1) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u16)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x111130) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
label_111138:
    // 0x111138: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x111138 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11113c: 0x25ef2560  addiu       $t7, $t7, 0x2560 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 9568));
        if (branch_taken_0x111138) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1110d8;
        }
    }
}

// @addr 0x00112360
/* Lifted from PS2Recomp (sub_00112360_0x112360.cpp, range 0x112360 - 0x112658) */
void sub_00112360(mgs3_r5900_ctx_t *ctx)
{
    // 0x112360: 0x27bdff90  addiu       $sp, $sp, -0x70
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967184));
    // 0x112364: 0x30ae0003  andi        $t6, $a1, 0x3
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 5) & (u64)(u16)3);
    // 0x112368: 0xffb00040  sd          $s0, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 16));
    // 0x11236c: 0xffb10048  sd          $s1, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 17));
    // 0x112370: 0xffb20050  sd          $s2, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 18));
    // 0x112374: 0xc0802d  daddu       $s0, $a2, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x112378: 0xffb30058  sd          $s3, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 19));
    // 0x11237c: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x112380: 0xe7b5006c  swc1        $f21, 0x6C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108), bits); }
    // 0x112384: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x112388: 0xe7b40068  swc1        $f20, 0x68($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x11238c: 0xe0982d  daddu       $s3, $a3, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x112390: 0xffbf0060  sd          $ra, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 31));
    // 0x112394: 0x46006546  mov.s       $f21, $f12
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x112398: 0x46006d06  mov.s       $f20, $f13
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x11239c: 0x90cf0030  lbu         $t7, 0x30($a2)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 48)));
    // 0x1123a0: 0xa08f0003  sb          $t7, 0x3($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 3), (u8)mgs3_get_u32(ctx, 15));
    // 0x1123a4: 0x90cf0032  lbu         $t7, 0x32($a2)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 50)));
    // 0x1123a8: 0x15c0000c  bnez        $t6, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x1123a8 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x1123ac: 0xa08f0002  sb          $t7, 0x2($a0) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 2), (u8)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1123a8) {
            goto label_1123dc;
        }
    }
    // 0x1123b0: 0xa0800000  sb          $zero, 0x0($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u8)mgs3_get_u32(ctx, 0));
    // 0x1123b4: 0xa0800001  sb          $zero, 0x1($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1), (u8)mgs3_get_u32(ctx, 0));
label_1123b8:
    // 0x1123b8: 0xdfb00040  ld          $s0, 0x40($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x1123bc: 0xdfb10048  ld          $s1, 0x48($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x1123c0: 0xdfb20050  ld          $s2, 0x50($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x1123c4: 0xdfb30058  ld          $s3, 0x58($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x1123c8: 0xdfbf0060  ld          $ra, 0x60($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x1123cc: 0xc7b5006c  lwc1        $f21, 0x6C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1123d0: 0xc7b40068  lwc1        $f20, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1123d4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1123d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1123dc:
    // 0x1123dc: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1123e0: 0xd9020000  lqc2        $vf2, 0x0($t0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0)));
    // 0x1123e4: 0xd9030010  lqc2        $vf3, 0x10($t0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 16)));
    // 0x1123e8: 0xd9040020  lqc2        $vf4, 0x20($t0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 32)));
    // 0x1123ec: 0xd9050030  lqc2        $vf5, 0x30($t0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 48)));
    // 0x1123f0: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1123f4: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1123f8: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1123fc: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x112400: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x112404: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112408: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11240c: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112410: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
    {
        const int branch_taken_0x112410 = (!(ctx->fcr31 & 0x800000));
        // 0x112414: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x112410) {
            goto label_112640;
        }
    }
    // 0x112418: 0x25ce56d4  addiu       $t6, $t6, 0x56D4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22228));
    // 0x11241c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112420: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x112424: 0x0  nop
    // NOP
    // 0x112428: 0x0  nop
    // NOP
    // 0x11242c: 0x46000803  div.s       $f0, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_112430:
    // 0x112430: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x112434: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x112438: 0x25ce56d8  addiu       $t6, $t6, 0x56D8
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22232));
    // 0x11243c: 0x324f0001  andi        $t7, $s2, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 18) & (u64)(u16)1);
    // 0x112440: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2056D8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112444: 0x11e0007c  beqz        $t7, . + 4 + (0x7C << 2)
    {
        const int branch_taken_0x112444 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x112448: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
        if (branch_taken_0x112444) {
            goto label_112638;
        }
    }
    // 0x11244c: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x112450: 0xc7a20008  lwc1        $f2, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x112454: 0x25ce56dc  addiu       $t6, $t6, 0x56DC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22236));
    // 0x112458: 0xc7a10000  lwc1        $f1, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11245c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2056DCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112460: 0x70007ca9  por         $t7, $zero, $zero
    mgs3_set_vec(ctx, 15, PS2_POR(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
    // 0x112464: 0x7faf0020  sq          $t7, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 15));
    // 0x112468: 0x27a40010  addiu       $a0, $sp, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x11246c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x112470: 0x7faf0030  sq          $t7, 0x30($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_vec(ctx, 15));
    // 0x112474: 0x27a50030  addiu       $a1, $sp, 0x30
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x112478: 0x27a60020  addiu       $a2, $sp, 0x20
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x11247c: 0xe7a10030  swc1        $f1, 0x30($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x112480: 0xc051db6  jal         func_1476D8
    mgs3_set_u32(ctx, 31, 0x112488u);
    // 0x112484: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    mgs3_call_addr(ctx, 0x1476D8u);
label_112488:
    // 0x112488: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11248c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112490: 0x25ef56e0  addiu       $t7, $t7, 0x56E0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22240));
    // 0x112494: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x112498: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2056E0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11249c: 0x25ce56e4  addiu       $t6, $t6, 0x56E4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22244));
    // 0x1124a0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2056E4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1124a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1124a8: 0x0  nop
    // NOP
    // 0x1124ac: 0x0  nop
    // NOP
    // 0x1124b0: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1124b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1124b8: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x1124bc: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x1124c0: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x1124c4: 0xf7a83  sra         $t7, $t7, 10
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 10));
    // 0x1124c8: 0x31ef003f  andi        $t7, $t7, 0x3F
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)63);
    // 0x1124cc: 0xa22f0001  sb          $t7, 0x1($s1)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1), (u8)mgs3_get_u32(ctx, 15));
label_1124d0:
    // 0x1124d0: 0x324f0002  andi        $t7, $s2, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 18) & (u64)(u16)2);
    // 0x1124d4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1124d4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1124d4) {
            goto label_1124e4;
        }
    }
    // 0x1124dc: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    {
        const int branch_taken_0x1124dc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1124e0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u8)mgs3_get_u32(ctx, 0));
        if (branch_taken_0x1124dc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1123b8;
        }
    }
label_1124e4:
    // 0x1124e4: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x1124e8: 0xda620000  lqc2        $vf2, 0x0($s3)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x1124ec: 0xda630010  lqc2        $vf3, 0x10($s3)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 16)));
    // 0x1124f0: 0xda640020  lqc2        $vf4, 0x20($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 32)));
    // 0x1124f4: 0xda650030  lqc2        $vf5, 0x30($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 48)));
    // 0x1124f8: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1124fc: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x112500: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x112504: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x112508: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x11250c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112510: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112514: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112518: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x112518 = (!(ctx->fcr31 & 0x800000));
        // 0x11251c: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x112518) {
            goto label_112620;
        }
    }
    // 0x112520: 0x25ce56d4  addiu       $t6, $t6, 0x56D4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22228));
    // 0x112524: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112528: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x11252c: 0x0  nop
    // NOP
    // 0x112530: 0x0  nop
    // NOP
    // 0x112534: 0x46000803  div.s       $f0, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_112538:
    // 0x112538: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x11253c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x112540: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x112544: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x112548: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11254c: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x112550: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x112554: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x112558: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11255c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112560: 0x25ef56e8  addiu       $t7, $t7, 0x56E8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22248));
    // 0x112564: 0x8e0e0028  lw          $t6, 0x28($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x112568: 0x440c0800  mfc1        $t4, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 12, bits); }
    // 0x11256c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112570: 0x18e782a  slt         $t7, $t4, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 12) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x112574: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x112574 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x112574) {
            // 0x112578: 0x46150042  mul.s       $f1, $f0, $f21 (Delay Slot)
            ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
            goto label_1125a0;
        }
    }
    // 0x11257c: 0x8e0d002c  lw          $t5, 0x2C($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)));
    // 0x112580: 0x1ac782a  slt         $t7, $t5, $t4
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 13) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x112584: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x112584 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x112588: 0x1ae7023  subu        $t6, $t5, $t6 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
        if (branch_taken_0x112584) {
            goto label_1125d4;
        }
    }
    // 0x11258c: 0x920f0031  lbu         $t7, 0x31($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 49)));
    // 0x112590: 0xf7842  srl         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 15), 1));
    // 0x112594: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112598: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_11259c:
    // 0x11259c: 0x46150042  mul.s       $f1, $f0, $f21
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_1125a0:
    // 0x1125a0: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x1125a4: 0x25ce56e8  addiu       $t6, $t6, 0x56E8
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 22248));
    // 0x1125a8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2056E8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1125ac: 0xc6000034  lwc1        $f0, 0x34($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1125b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1125b4: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1125b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x1125b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1125b8) {
            // 0x1125bc: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            goto label_1125c0;
        }
    }
label_1125c0:
    // 0x1125c0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1125c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1125c8: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x1125cc: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    {
        const int branch_taken_0x1125cc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1125d0: 0xa22f0000  sb          $t7, 0x0($s1) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), (u8)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1125cc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1123b8;
        }
    }
label_1125d4:
    // 0x1125d4: 0x1ac7823  subu        $t7, $t5, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x1125d8: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1125dc: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1125e0: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1125e4: 0x240f003f  addiu       $t7, $zero, 0x3F
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
    // 0x1125e8: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1125ec: 0x920e0031  lbu         $t6, 0x31($s0)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 49)));
    // 0x1125f0: 0xe7042  srl         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 1));
    // 0x1125f4: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x1125f8: 0x448e1000  mtc1        $t6, $f2
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1125fc: 0x0  nop
    // NOP
    // 0x112600: 0x0  nop
    // NOP
    // 0x112604: 0x46000843  div.s       $f1, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x112608: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11260c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112610: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112614: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x112618: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x112618 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11261c: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x112618) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11259c;
        }
    }
label_112620:
    // 0x112620: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112624: 0x25ef56d4  addiu       $t7, $t7, 0x56D4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22228));
    // 0x112628: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2056D4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11262c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x112630: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    {
        const int branch_taken_0x112630 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x112634: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x112630) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112538;
        }
    }
label_112638:
    // 0x112638: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    {
        const int branch_taken_0x112638 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11263c: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 1), (u8)mgs3_get_u32(ctx, 0));
        if (branch_taken_0x112638) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1124d0;
        }
    }
label_112640:
    // 0x112640: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112644: 0x25ef56d4  addiu       $t7, $t7, 0x56D4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22228));
    // 0x112648: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2056D4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11264c: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x112650: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    {
        const int branch_taken_0x112650 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x112654: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x112650) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112430;
        }
    }
}

// @addr 0x00112658
/* Lifted from PS2Recomp (sub_00112658_0x112658.cpp, range 0x112658 - 0x1129d0) */
void sub_00112658(mgs3_r5900_ctx_t *ctx)
{
    // 0x112658: 0x90cf0030  lbu         $t7, 0x30($a2)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 48)));
    // 0x11265c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x112660: 0x30ae0003  andi        $t6, $a1, 0x3
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 5) & (u64)(u16)3);
    // 0x112664: 0xa08f0003  sb          $t7, 0x3($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 3), (u8)mgs3_get_u32(ctx, 15));
    // 0x112668: 0x90cf0032  lbu         $t7, 0x32($a2)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 50)));
    // 0x11266c: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11266c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x112670: 0xa08f0002  sb          $t7, 0x2($a0) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 2), (u8)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x11266c) {
            goto label_112684;
        }
    }
    // 0x112674: 0xa0800000  sb          $zero, 0x0($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u8)mgs3_get_u32(ctx, 0));
    // 0x112678: 0xa0800001  sb          $zero, 0x1($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1), (u8)mgs3_get_u32(ctx, 0));
label_11267c:
    // 0x11267c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x112680: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_112684:
    // 0x112684: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x112688: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x11268c: 0xd9020000  lqc2        $vf2, 0x0($t0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0)));
    // 0x112690: 0xd9030010  lqc2        $vf3, 0x10($t0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 16)));
    // 0x112694: 0xd9040020  lqc2        $vf4, 0x20($t0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 32)));
    // 0x112698: 0xd9050030  lqc2        $vf5, 0x30($t0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 48)));
    // 0x11269c: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1126a0: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1126a4: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1126a8: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1126ac: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x1126b0: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x1126b4: 0x3c0e0026  lui         $t6, 0x26
    mgs3_set_s32(ctx, 14, (s32)((u32)38 << 16));
    // 0x1126b8: 0x25ad56ec  addiu       $t5, $t5, 0x56EC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22252));
    // 0x1126bc: 0x25cec0e0  addiu       $t6, $t6, -0x3F20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294951136));
    // 0x1126c0: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2056ECu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1126c4: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x1126c8: 0xe4c0000c  swc1        $f0, 0xC($a2)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12), bits); }
    // 0x1126cc: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1126d0: 0xd9c20000  lqc2        $vf2, 0x0($t6)
    ctx->vf[2] = mgs3_qword_to_vf(FAST_READ128(0x25C0E0u));
    // 0x1126d4: 0xd9c30010  lqc2        $vf3, 0x10($t6)
    ctx->vf[3] = mgs3_qword_to_vf(FAST_READ128(0x25C0F0u));
    // 0x1126d8: 0xd9c40020  lqc2        $vf4, 0x20($t6)
    ctx->vf[4] = mgs3_qword_to_vf(FAST_READ128(0x25C100u));
    // 0x1126dc: 0xd9c50030  lqc2        $vf5, 0x30($t6)
    ctx->vf[5] = mgs3_qword_to_vf(FAST_READ128(0x25C110u));
    // 0x1126e0: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1126e4: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1126e8: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1126ec: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1126f0: 0xf9e20000  sqc2        $vf2, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x1126f4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1126f8: 0x30ad0001  andi        $t5, $a1, 0x1
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 5) & (u64)(u16)1);
    // 0x1126fc: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112700: 0x0  nop
    // NOP
    // 0x112704: 0x0  nop
    // NOP
    // 0x112708: 0x46000883  div.s       $f2, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11270c: 0x11a000ad  beqz        $t5, . + 4 + (0xAD << 2)
    {
        const int branch_taken_0x11270c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x112710: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11270c) {
            goto label_1129c4;
        }
    }
    // 0x112714: 0x25ef56f0  addiu       $t7, $t7, 0x56F0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22256));
    // 0x112718: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11271c: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112720: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x112720 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112720) {
            // 0x112724: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            goto label_112740;
        }
    }
    // 0x112728: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x11272c: 0x25ad56f4  addiu       $t5, $t5, 0x56F4
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22260));
    // 0x112730: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2056F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112734: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112738: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x112738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112738) {
            // 0x11273c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            goto label_112740;
        }
    }
label_112740:
    // 0x112740: 0x46001005  abs.s       $f0, $f2
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x112744: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112748: 0x25ef56f8  addiu       $t7, $t7, 0x56F8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22264));
    // 0x11274c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2056F8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112750: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112754: 0x45030021  bc1tl       . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x112754 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112754) {
            // 0x112758: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
            mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1), (u8)mgs3_get_u32(ctx, 0));
            goto label_1127dc;
        }
    }
    // 0x11275c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112760: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112764: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x112764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x112764) {
            // 0x112768: 0x46011081  sub.s       $f2, $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
            goto label_112770;
        }
    }
    // 0x11276c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_112770:
    // 0x112770: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x112774: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112778: 0x25ad56fc  addiu       $t5, $t5, 0x56FC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22268));
    // 0x11277c: 0x25ef5700  addiu       $t7, $t7, 0x5700
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22272));
    // 0x112780: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2056FCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112784: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205700u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112788: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x11278c: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x112790: 0x25ad5704  addiu       $t5, $t5, 0x5704
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22276));
    // 0x112794: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112798: 0x25ef5708  addiu       $t7, $t7, 0x5708
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22280));
    // 0x11279c: 0x0  nop
    // NOP
    // 0x1127a0: 0x0  nop
    // NOP
    // 0x1127a4: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1127a8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205704u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1127ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1127b0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205708u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1127b4: 0x0  nop
    // NOP
    // 0x1127b8: 0x0  nop
    // NOP
    // 0x1127bc: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1127c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1127c4: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x1127c8: 0xf7c00  sll         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 16));
    // 0x1127cc: 0xf7c03  sra         $t7, $t7, 16
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 16));
    // 0x1127d0: 0xf7a83  sra         $t7, $t7, 10
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 10));
    // 0x1127d4: 0x31ef003f  andi        $t7, $t7, 0x3F
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)63);
    // 0x1127d8: 0xa08f0001  sb          $t7, 0x1($a0)
    mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1), (u8)mgs3_get_u32(ctx, 15));
label_1127dc:
    // 0x1127dc: 0x30af0002  andi        $t7, $a1, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 5) & (u64)(u16)2);
    // 0x1127e0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1127e0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1127e0) {
            goto label_1127f0;
        }
    }
    // 0x1127e8: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    {
        const int branch_taken_0x1127e8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1127ec: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u8)mgs3_get_u32(ctx, 0));
        if (branch_taken_0x1127e8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11267c;
        }
    }
label_1127f0:
    // 0x1127f0: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1127f4: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x1127f8: 0xd8e30010  lqc2        $vf3, 0x10($a3)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 16)));
    // 0x1127fc: 0xd8e40020  lqc2        $vf4, 0x20($a3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 32)));
    // 0x112800: 0xd8e50030  lqc2        $vf5, 0x30($a3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 48)));
    // 0x112804: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x112808: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11280c: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x112810: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x112814: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x112818: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11281c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112820: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112824: 0x45000061  bc1f        . + 4 + (0x61 << 2)
    {
        const int branch_taken_0x112824 = (!(ctx->fcr31 & 0x800000));
        // 0x112828: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x112824) {
            goto label_1129ac;
        }
    }
    // 0x11282c: 0x25ad570c  addiu       $t5, $t5, 0x570C
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22284));
    // 0x112830: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112834: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x112838: 0x0  nop
    // NOP
    // 0x11283c: 0x0  nop
    // NOP
    // 0x112840: 0x46000803  div.s       $f0, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_112844:
    // 0x112844: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x112848: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11284c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x112850: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x112854: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x112858: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x11285c: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x112860: 0x3c0f0021  lui         $t7, 0x21
    mgs3_set_s32(ctx, 15, (s32)((u32)33 << 16));
    // 0x112864: 0x8cce0028  lw          $t6, 0x28($a2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 40)));
    // 0x112868: 0xc5e13024  lwc1        $f1, 0x3024($t7)
    { u32 bits = mgs3_r32(ctx, 0x213024u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11286c: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x112870: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x112874: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x112878: 0x25ad5710  addiu       $t5, $t5, 0x5710
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22288));
    // 0x11287c: 0xc5a50000  lwc1        $f5, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205710u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x112880: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x112884: 0x440d0800  mfc1        $t5, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 13, bits); }
    // 0x112888: 0x1ae782a  slt         $t7, $t5, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 13) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x11288c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11288c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x112890: 0xc7a2003c  lwc1        $f2, 0x3C($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x11288c) {
            goto label_1128b8;
        }
    }
    // 0x112894: 0x8ccc002c  lw          $t4, 0x2C($a2)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 44)));
    // 0x112898: 0x18d782a  slt         $t7, $t4, $t5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 12) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x11289c: 0x51e00030  beql        $t7, $zero, . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x11289c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11289c) {
            // 0x1128a0: 0x18e7023  subu        $t6, $t4, $t6 (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_sub32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
            goto label_112960;
        }
    }
    // 0x1128a4: 0x90cf0031  lbu         $t7, 0x31($a2)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 49)));
    // 0x1128a8: 0xf7842  srl         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 15), 1));
    // 0x1128ac: 0x448f2800  mtc1        $t7, $f5
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1128b0: 0x46802960  cvt.s.w     $f5, $f5
    { s32 tmp; memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
label_1128b4:
    // 0x1128b4: 0xc7a2003c  lwc1        $f2, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1128b8:
    // 0x1128b8: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x1128bc: 0xc7a10030  lwc1        $f1, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1128c0: 0x25ad5714  addiu       $t5, $t5, 0x5714
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 22292));
    // 0x1128c4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1128c8: 0x0  nop
    // NOP
    // 0x1128cc: 0x0  nop
    // NOP
    // 0x1128d0: 0x46020843  div.s       $f1, $f1, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1128d4: 0xc5a30000  lwc1        $f3, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x205714u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1128d8: 0x44802000  mtc1        $zero, $f4
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1128dc: 0x0  nop
    // NOP
    // 0x1128e0: 0x0  nop
    // NOP
    // 0x1128e4: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1128e8: 0xe7a10010  swc1        $f1, 0x10($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x1128ec: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1128f0: 0x4600005c  madd.s      $f1, $f0, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1128f4: 0x46010044  c1          0x10044
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x1128f8: 0x46011836  c.le.s      $f3, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1128fc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1128fc = ((ctx->fcr31 & 0x800000));
        // 0x112900: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
        if (branch_taken_0x1128fc) {
            goto label_112920;
        }
    }
    // 0x112904: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x112908: 0x3c0f0021  lui         $t7, 0x21
    mgs3_set_s32(ctx, 15, (s32)((u32)33 << 16));
    // 0x11290c: 0x0  nop
    // NOP
    // 0x112910: 0x0  nop
    // NOP
    // 0x112914: 0x46030003  div.s       $f0, $f0, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x112918: 0xc5e13020  lwc1        $f1, 0x3020($t7)
    { u32 bits = mgs3_r32(ctx, 0x213020u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11291c: 0x46010102  mul.s       $f4, $f0, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_112920:
    // 0x112920: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112924: 0x46001036  c.le.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112928: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x112928 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112928) {
            // 0x11292c: 0x46000106  mov.s       $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_MOV_S(ctx->f[0]);
            goto label_112930;
        }
    }
label_112930:
    // 0x112930: 0x46042802  mul.s       $f0, $f5, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x112934: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x112938: 0x25ef5710  addiu       $t7, $t7, 0x5710
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22288));
    // 0x11293c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205710u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112940: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112944: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x112944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112944) {
            // 0x112948: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            goto label_11294c;
        }
    }
label_11294c:
    // 0x11294c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x112950: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x112954: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x112958: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    {
        const int branch_taken_0x112958 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11295c: 0xa08f0000  sb          $t7, 0x0($a0) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), (u8)mgs3_get_u32(ctx, 15));
        if (branch_taken_0x112958) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11267c;
        }
    }
label_112960:
    // 0x112960: 0x18d7823  subu        $t7, $t4, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
    // 0x112964: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112968: 0x448e0000  mtc1        $t6, $f0
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11296c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x112970: 0x240f003f  addiu       $t7, $zero, 0x3F
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
    // 0x112974: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112978: 0x90ce0031  lbu         $t6, 0x31($a2)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 49)));
    // 0x11297c: 0xe7042  srl         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 1));
    // 0x112980: 0x1ee7823  subu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x112984: 0x0  nop
    // NOP
    // 0x112988: 0x0  nop
    // NOP
    // 0x11298c: 0x46000883  div.s       $f2, $f1, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x112990: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112994: 0x448e0800  mtc1        $t6, $f1
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112998: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11299c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1129a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1129a4: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    {
        const int branch_taken_0x1129a4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1129a8: 0x46010140  add.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x1129a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1128b4;
        }
    }
label_1129ac:
    // 0x1129ac: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1129b0: 0x25ef570c  addiu       $t7, $t7, 0x570C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22284));
    // 0x1129b4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20570Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1129b8: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x1129bc: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    {
        const int branch_taken_0x1129bc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1129c0: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x1129bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112844;
        }
    }
label_1129c4:
    // 0x1129c4: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    {
        const int branch_taken_0x1129c4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1129c8: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        mgs3_w8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 1), (u8)mgs3_get_u32(ctx, 0));
        if (branch_taken_0x1129c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1127dc;
        }
    }
    // 0x1129cc: 0x0  nop
    // NOP
}

// @addr 0x001148b8
/* Lifted from PS2Recomp (sub_001148B8_0x1148b8.cpp, range 0x1148b8 - 0x114a20) */
void sub_001148B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1148b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x1148bc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1148c0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1148c4: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x1148c8: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1148cc: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x1148D4u);
    // 0x1148d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1998D8u);
label_1148d4:
    // 0x1148d4: 0x3c040021  lui         $a0, 0x21
    mgs3_set_s32(ctx, 4, (s32)((u32)33 << 16));
    // 0x1148d8: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1148dc: 0x220302d  daddu       $a2, $s1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1148e0: 0xc048df8  jal         func_1237E0
    mgs3_set_u32(ctx, 31, 0x1148E8u);
    // 0x1148e4: 0x24843350  addiu       $a0, $a0, 0x3350 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 13136));
    mgs3_call_addr(ctx, 0x1237E0u);
label_1148e8:
    // 0x1148e8: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1148ec: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1148f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1148f4: 0x806664a  j           func_199928
    // 0x1148f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    sub_00199928_0x199928(ctx, runtime); return;
    // 0x1148fc: 0x0  nop
    // NOP
    // 0x114900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x114904: 0x3c0f0100  lui         $t7, 0x100
    mgs3_set_s32(ctx, 15, (s32)((u32)256 << 16));
    // 0x114908: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x11490c: 0x8f7824  and         $t7, $a0, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 4) & mgs3_get_u64(ctx, 15));
    // 0x114910: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x114910 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x114914: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x114910) {
            goto label_11497c;
        }
    }
    // 0x114918: 0x3c0e001c  lui         $t6, 0x1C
    mgs3_set_s32(ctx, 14, (s32)((u32)28 << 16));
    // 0x11491c: 0x240d0018  addiu       $t5, $zero, 0x18
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x114920: 0x25ce5e90  addiu       $t6, $t6, 0x5E90
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 24208));
    // 0x114924: 0x91cf0076  lbu         $t7, 0x76($t6)
    SET_GPR_ZE32(ctx, 15, (u8)FAST_READ8(0x1C5F06u));
    // 0x114928: 0x1ed7818  mult        $t7, $t7, $t5
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 13); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x11492c: 0x1ee7821  addu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x114930: 0x91ed0015  lbu         $t5, 0x15($t7)
    SET_GPR_ZE32(ctx, 13, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 21)));
    // 0x114934: 0x8dec0010  lw          $t4, 0x10($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
label_114938:
    // 0x114938: 0x3c0e001c  lui         $t6, 0x1C
    mgs3_set_s32(ctx, 14, (s32)((u32)28 << 16));
    // 0x11493c: 0x2404ffff  addiu       $a0, $zero, -0x1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x114940: 0x5800005  bltz        $t4, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x114940 = (mgs3_get_s64(ctx, 12) < 0);
        // 0x114944: 0xadcd5f70  sw          $t5, 0x5F70($t6) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 24432), mgs3_get_u32(ctx, 13));
        if (branch_taken_0x114940) {
            goto label_114958;
        }
    }
    // 0x114948: 0x3c0f00ff  lui         $t7, 0xFF
    mgs3_set_s32(ctx, 15, (s32)((u32)255 << 16));
    // 0x11494c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)65535);
    // 0x114950: 0xef7824  and         $t7, $a3, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 7) & mgs3_get_u64(ctx, 15));
    // 0x114954: 0x18f2021  addu        $a0, $t4, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 15)));
label_114958:
    // 0x114958: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x114958 = (mgs3_get_s64(ctx, 4) < 0);
        // 0x11495c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x114958) {
            goto label_114970;
        }
    }
    // 0x114960: 0xa0302d  daddu       $a2, $a1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x114964: 0x3c050002  lui         $a1, 0x2
    mgs3_set_s32(ctx, 5, (s32)((u32)2 << 16));
    // 0x114968: 0x80451b4  j           func_1146D0
    // 0x11496c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x1146D0u);
label_114970:
    // 0x114970: 0x2402ffff  addiu       $v0, $zero, -0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x114974: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x114978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11497c:
    // 0x11497c: 0x3c0f001c  lui         $t7, 0x1C
    mgs3_set_s32(ctx, 15, (s32)((u32)28 << 16));
    // 0x114980: 0x25ef5e90  addiu       $t7, $t7, 0x5E90
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 24208));
    // 0x114984: 0x91ed0075  lbu         $t5, 0x75($t7)
    SET_GPR_ZE32(ctx, 13, (u8)FAST_READ8(0x1C5F05u));
    // 0x114988: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    {
        const int branch_taken_0x114988 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11498c: 0x8dec0070  lw          $t4, 0x70($t7) (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 112)));
        if (branch_taken_0x114988) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114938;
        }
    }
label_114990:
    // 0x114990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x114994: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x114998: 0xc045002  jal         func_114008
    mgs3_set_u32(ctx, 31, 0x1149A0u);
    mgs3_call_addr(ctx, 0x114008u);
label_1149a0:
    // 0x1149a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1149a0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x1149a4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
        if (branch_taken_0x1149a0) {
            goto label_1149ac;
        }
    }
    // 0x1149a8: 0x8c4f0044  lw          $t7, 0x44($v0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 68)));
label_1149ac:
    // 0x1149ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1149b0: 0x1e0102d  daddu       $v0, $t7, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1149b4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1149b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1149bc: 0x0  nop
    // NOP
    // 0x1149c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1149c4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1149c8: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x1149cc: 0xc045002  jal         func_114008
    mgs3_set_u32(ctx, 31, 0x1149D4u);
    // 0x1149d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x114008u);
label_1149d4:
    // 0x1149d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x1149d4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1149d4) {
            // 0x1149d8: 0xa4500050  sh          $s0, 0x50($v0) (Delay Slot)
            mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 80), (u16)mgs3_get_u32(ctx, 16));
            goto label_1149dc;
        }
    }
label_1149dc:
    // 0x1149dc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1149e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1149e4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1149e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1149ec: 0x0  nop
    // NOP
    // 0x1149f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1149f4: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x1149f8: 0xc045002  jal         func_114008
    mgs3_set_u32(ctx, 31, 0x114A00u);
    mgs3_call_addr(ctx, 0x114008u);
label_114a00:
    // 0x114a00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x114a00 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x114a04: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967294));
        if (branch_taken_0x114a00) {
            goto label_114a14;
        }
    }
    // 0x114a08: 0x8c4f0064  lw          $t7, 0x64($v0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 100)));
    // 0x114a0c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x114a10: 0xac4f0064  sw          $t7, 0x64($v0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 100), mgs3_get_u32(ctx, 15));
label_114a14:
    // 0x114a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x114a18: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x114a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00119768
/* Lifted from PS2Recomp (sub_00119768_0x119768.cpp, range 0x119768 - 0x119850) */
void sub_00119768(mgs3_r5900_ctx_t *ctx)
{
    // 0x119768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x11976c: 0x80582d  daddu       $t3, $a0, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x119770: 0xffb00020  sd          $s0, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 16));
    // 0x119774: 0xffbf0028  sd          $ra, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 31));
    // 0x119778: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x11977c: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x11977c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x119780: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11977c) {
            goto label_11980c;
        }
    }
    // 0x119784: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x119788: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x119788 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x11978c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x119788) {
            goto label_119810;
        }
    }
    // 0x119790: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x119794: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x119794 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x119798: 0x27af0010  addiu       $t7, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        if (branch_taken_0x119794) {
            goto label_119810;
        }
    }
    // 0x11979c: 0xc5c00008  lwc1        $f0, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1197a0: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1197a4: 0xc5c1000c  lwc1        $f1, 0xC($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1197a8: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x1197ac: 0xc5c00010  lwc1        $f0, 0x10($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1197b0: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x1197b4: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1197b8: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1197bc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1197c0: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1197c4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1197c8: 0xa0202d  daddu       $a0, $a1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1197cc: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1197d0: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1197d4: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1197d8: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1197dc: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1197e0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1197e4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x1197e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1197e4) {
            goto label_11983c;
        }
    }
    // 0x1197ec: 0x8d6f0004  lw          $t7, 0x4($t3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4)));
    // 0x1197f0: 0x8d6c0008  lw          $t4, 0x8($t3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x1197f4: 0x25ed0030  addiu       $t5, $t7, 0x30
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 48));
    // 0x1197f8: 0x25eaffd0  addiu       $t2, $t7, -0x30
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967248));
    // 0x1197fc: 0x18f702b  sltu        $t6, $t4, $t7
    mgs3_set_u64(ctx, 14, ((u64)mgs3_get_u64(ctx, 12) < (u64)mgs3_get_u64(ctx, 15)) ? 1 : 0);
    // 0x119800: 0x15ec0007  bne         $t7, $t4, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x119800 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 12));
        // 0x119804: 0x1ae500a  movz        $t2, $t5, $t6 (Delay Slot)
        if (mgs3_get_u64(ctx, 14) == 0) mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 13));
        if (branch_taken_0x119800) {
            goto label_119820;
        }
    }
    // 0x119808: 0xad600000  sw          $zero, 0x0($t3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_get_u32(ctx, 0));
label_11980c:
    // 0x11980c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_119810:
    // 0x119810: 0xdfb00020  ld          $s0, 0x20($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x119814: 0xdfbf0028  ld          $ra, 0x28($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x119818: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11981c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_119820:
    // 0x119820: 0xc5400008  lwc1        $f0, 0x8($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119824: 0xad6a0004  sw          $t2, 0x4($t3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4), mgs3_get_u32(ctx, 10));
    // 0x119828: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x11982c: 0xc541000c  lwc1        $f1, 0xC($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119830: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x119834: 0xc5400010  lwc1        $f0, 0x10($t2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119838: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
label_11983c:
    // 0x11983c: 0xc0529da  jal         func_14A768
    mgs3_set_u32(ctx, 31, 0x119844u);
    mgs3_call_addr(ctx, 0x14A768u);
label_119844:
    // 0x119844: 0xa602005a  sh          $v0, 0x5A($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90), (u16)mgs3_get_u32(ctx, 2));
    // 0x119848: 0x1000fff1  b           . + 4 + (-0xF << 2)
    {
        const int branch_taken_0x119848 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11984c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x119848) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119810;
        }
    }
}

// @addr 0x00119e58
/* Lifted from PS2Recomp (sub_00119E58_0x119e58.cpp, range 0x119e58 - 0x11a310) */
void sub_00119E58(mgs3_r5900_ctx_t *ctx)
{
label_119e58:
    // 0x119e58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x119e5c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x119e60: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x119e64: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x119e68: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x119e6c: 0xffbf0040  sd          $ra, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 31));
    // 0x119e70: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x119e74: 0xe7b40048  swc1        $f20, 0x48($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x119e78: 0x948b000a  lhu         $t3, 0xA($a0)
    SET_GPR_ZE32(ctx, 11, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 10)));
    // 0x119e7c: 0x116f005f  beq         $t3, $t7, . + 4 + (0x5F << 2)
    {
        const int branch_taken_0x119e7c = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 15));
        // 0x119e80: 0xc494002c  lwc1        $f20, 0x2C($a0) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        if (branch_taken_0x119e7c) {
            goto label_119ffc;
        }
    }
    // 0x119e84: 0xb6302  srl         $t4, $t3, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 11), 12));
    // 0x119e88: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x119e8c: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x119e90: 0x8ded80cc  lw          $t5, -0x7F34($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x119e94: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x119e98: 0x316b0fff  andi        $t3, $t3, 0xFFF
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & (u64)(u16)4095);
    // 0x119e9c: 0x8daa0008  lw          $t2, 0x8($t5)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x119ea0: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x119ea4: 0x16f5818  mult        $t3, $t3, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 11) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 11, (s32)result); }
    // 0x119ea8: 0x3c0d0002  lui         $t5, 0x2
    mgs3_set_s32(ctx, 13, (s32)((u32)2 << 16));
    // 0x119eac: 0x18a6021  addu        $t4, $t4, $t2
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 10)));
    // 0x119eb0: 0x35ad2200  ori         $t5, $t5, 0x2200
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)8704);
    // 0x119eb4: 0x8d8e0010  lw          $t6, 0x10($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x119eb8: 0x1cb8021  addu        $s0, $t6, $t3
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 11)));
    // 0x119ebc: 0x8e0f0024  lw          $t7, 0x24($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)));
    // 0x119ec0: 0x1ed7824  and         $t7, $t7, $t5
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 13));
    // 0x119ec4: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x119ec4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x119ec8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x119ec4) {
            goto label_119f98;
        }
    }
    // 0x119ecc: 0xc6010004  lwc1        $f1, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119ed0: 0x25ef59c8  addiu       $t7, $t7, 0x59C8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22984));
    // 0x119ed4: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x119ed8: 0xe7a10000  swc1        $f1, 0x0($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x119edc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119ee0: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119ee4: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x119ee8: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119eec: 0xe7a2000c  swc1        $f2, 0xC($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x119ef0: 0xe7a10008  swc1        $f1, 0x8($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x119ef4: 0xc6000018  lwc1        $f0, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119ef8: 0xe7a00010  swc1        $f0, 0x10($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x119efc: 0xc601001c  lwc1        $f1, 0x1C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119f00: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x119f04: 0xc6000020  lwc1        $f0, 0x20($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119f08: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x119f0c: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x119f10: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x119f14: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x119f18: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x119f1c: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x119f20: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x119f24: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x119f28: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x119f2c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x119f30: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x119f34: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x119f38: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x119f3c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x119f40: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x119f44: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x119f48: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x119f4c: 0x25ef59cc  addiu       $t7, $t7, 0x59CC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22988));
    // 0x119f50: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2059CCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119f54: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119f58: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x119f58 = ((ctx->fcr31 & 0x800000));
        // 0x119f5c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x119f58) {
            goto label_119f7c;
        }
    }
    // 0x119f60: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x119f64: 0x25ef59d0  addiu       $t7, $t7, 0x59D0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22992));
    // 0x119f68: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2059D0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119f6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119f70: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x119f70 = ((ctx->fcr31 & 0x800000));
        // 0x119f74: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x119f70) {
            goto label_119f7c;
        }
    }
    // 0x119f78: 0x240e0004  addiu       $t6, $zero, 0x4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_119f7c:
    // 0x119f7c: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x119f80: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x119f80 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x119f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x119f80) {
            goto label_119ffc;
        }
    }
    // 0x119f88: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x119f8c: 0x25ef59d4  addiu       $t7, $t7, 0x59D4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22996));
    // 0x119f90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2059D4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119f94: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_119f98:
    // 0x119f98: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x119f9c: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x119FA4u);
    // 0x119fa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164628u);
label_119fa4:
    // 0x119fa4: 0x8e050024  lw          $a1, 0x24($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36)));
    // 0x119fa8: 0x30af4000  andi        $t7, $a1, 0x4000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 5) & (u64)(u16)16384);
    // 0x119fac: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x119fac = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x119fb0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x119fac) {
            goto label_119fd8;
        }
    }
    // 0x119fb4: 0x8e2e0030  lw          $t6, 0x30($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48)));
    // 0x119fb8: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x119fbc: 0x31ef0020  andi        $t7, $t7, 0x20
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32);
    // 0x119fc0: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x119fc0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x119fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x119fc0) {
            goto label_119ffc;
        }
    }
    // 0x119fc8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x119fcc: 0x25ef59d4  addiu       $t7, $t7, 0x59D4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 22996));
    // 0x119fd0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2059D4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119fd4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_119fd8:
    // 0x119fd8: 0x46140834  c.lt.s      $f1, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119fdc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x119fdc = (!(ctx->fcr31 & 0x800000));
        // 0x119fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x119fdc) {
            goto label_119ffc;
        }
    }
    // 0x119fe4: 0x30af0010  andi        $t7, $a1, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 5) & (u64)(u16)16);
    // 0x119fe8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x119fe8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x119fec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x119fe8) {
            goto label_119ffc;
        }
    }
    // 0x119ff0: 0x8e2f0068  lw          $t7, 0x68($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 104)));
    // 0x119ff4: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x119ff8: 0xae2f0068  sw          $t7, 0x68($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 104), mgs3_get_u32(ctx, 15));
label_119ffc:
    // 0x119ffc: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11a000: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11a004: 0xdfbf0040  ld          $ra, 0x40($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x11a008: 0xc7b40048  lwc1        $f20, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11a00c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11a010: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x11a014: 0x0  nop
    // NOP
    // 0x11a018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11a01c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x11a020: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11a024: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11a028: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x11a02c: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a030: 0x94ae004c  lhu         $t6, 0x4C($a1)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 76)));
    // 0x11a034: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x11a034 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x11a038: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a034) {
            goto label_11a068;
        }
    }
    // 0x11a03c: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x11a040: 0xae000000  sw          $zero, 0x0($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_u32(ctx, 0));
    // 0x11a044: 0xc0465c0  jal         func_119700
    mgs3_set_u32(ctx, 31, 0x11A04Cu);
    // 0x11a048: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 20));
    mgs3_call_addr(ctx, 0x119700u);
label_11a04c:
    // 0x11a04c: 0x782d  daddu       $t7, $zero, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_11a050:
    // 0x11a050: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11a054: 0x1e0102d  daddu       $v0, $t7, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a058: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a05c: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11a060: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11a064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11a068:
    // 0x11a068: 0xac860000  sw          $a2, 0x0($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 6));
    // 0x11a06c: 0x248f0008  addiu       $t7, $a0, 0x8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 8));
    // 0x11a070: 0x240effff  addiu       $t6, $zero, -0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x11a074: 0xade00008  sw          $zero, 0x8($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8), mgs3_get_u32(ctx, 0));
    // 0x11a078: 0xade00004  sw          $zero, 0x4($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4), mgs3_get_u32(ctx, 0));
    // 0x11a07c: 0x3c080012  lui         $t0, 0x12
    mgs3_set_s32(ctx, 8, (s32)((u32)18 << 16));
    // 0x11a080: 0xa48e0008  sh          $t6, 0x8($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), (u16)mgs3_get_u32(ctx, 14));
    // 0x11a084: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x11a088: 0xac800004  sw          $zero, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 0));
    // 0x11a08c: 0x26260028  addiu       $a2, $s1, 0x28
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 40));
    // 0x11a090: 0xa5ee0002  sh          $t6, 0x2($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 2), (u16)mgs3_get_u32(ctx, 14));
    // 0x11a094: 0x26270040  addiu       $a3, $s1, 0x40
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 64));
    // 0x11a098: 0x8e29008c  lw          $t1, 0x8C($s1)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 140)));
    // 0x11a09c: 0x25089598  addiu       $t0, $t0, -0x6A68
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 8), 4294940056));
    // 0x11a0a0: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a0a4: 0xc059810  jal         func_166040
    mgs3_set_u32(ctx, 31, 0x11A0ACu);
    // 0x11a0a8: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x166040u);
label_11a0ac:
    // 0x11a0ac: 0x8e0f0004  lw          $t7, 0x4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
    // 0x11a0b0: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x11a0b4: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x11a0b4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a0b4) {
            goto label_11a138;
        }
    }
    // 0x11a0bc: 0xc046614  jal         func_119850
    mgs3_set_u32(ctx, 31, 0x11A0C4u);
    // 0x11a0c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119850u);
label_11a0c4:
    // 0x11a0c4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    {
        const int branch_taken_0x11a0c4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11a0c8: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a0c4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
    // 0x11a0cc: 0x8e0e0004  lw          $t6, 0x4($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
label_11a0d0:
    // 0x11a0d0: 0x31cf0002  andi        $t7, $t6, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)2);
    // 0x11a0d4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11a0d4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a0d4) {
            goto label_11a0f0;
        }
    }
    // 0x11a0dc: 0xc046750  jal         func_119D40
    mgs3_set_u32(ctx, 31, 0x11A0E4u);
    // 0x11a0e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119D40u);
label_11a0e4:
    // 0x11a0e4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    {
        const int branch_taken_0x11a0e4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11a0e8: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a0e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
    // 0x11a0ec: 0x8e0e0004  lw          $t6, 0x4($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
label_11a0f0:
    // 0x11a0f0: 0x31cf0004  andi        $t7, $t6, 0x4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4);
    // 0x11a0f4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11a0f4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a0f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a0f4) {
            goto label_11a110;
        }
    }
    // 0x11a0fc: 0xc046776  jal         func_119DD8
    mgs3_set_u32(ctx, 31, 0x11A104u);
    // 0x11a100: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119DD8u);
label_11a104:
    // 0x11a104: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    {
        const int branch_taken_0x11a104 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11a108: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a104) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
    // 0x11a10c: 0x8e0e0004  lw          $t6, 0x4($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
label_11a110:
    // 0x11a110: 0x31cf0008  andi        $t7, $t6, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)8);
    // 0x11a114: 0x11e0ffce  beqz        $t7, . + 4 + (-0x32 << 2)
    {
        const int branch_taken_0x11a114 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a118: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a114) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
    // 0x11a11c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a120: 0xc046796  jal         func_119E58
    mgs3_set_u32(ctx, 31, 0x11A128u);
    // 0x11a124: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    goto label_119e58;
label_11a128:
    // 0x11a128: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    {
        const int branch_taken_0x11a128 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11a12c: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a128) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
    // 0x11a130: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    {
        const int branch_taken_0x11a130 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11a134: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a130) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a050;
        }
    }
label_11a138:
    // 0x11a138: 0xc0465c0  jal         func_119700
    mgs3_set_u32(ctx, 31, 0x11A140u);
    // 0x11a13c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 20));
    mgs3_call_addr(ctx, 0x119700u);
label_11a140:
    // 0x11a140: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    {
        const int branch_taken_0x11a140 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11a144: 0x8e0e0004  lw          $t6, 0x4($s0) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)));
        if (branch_taken_0x11a140) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a0d0;
        }
    }
label_11a148:
    // 0x11a148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11a14c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11a150: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11a154: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x11a158: 0xc0490e4  jal         func_124390
    mgs3_set_u32(ctx, 31, 0x11A160u);
    // 0x11a15c: 0x2404006e  addiu       $a0, $zero, 0x6E (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 110));
    mgs3_call_addr(ctx, 0x124390u);
label_11a160:
    // 0x11a160: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    {
        const int branch_taken_0x11a160 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11a164: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x11a160) {
            goto label_11a1f8;
        }
    }
    // 0x11a168: 0xc0491ae  jal         func_1246B8
    mgs3_set_u32(ctx, 31, 0x11A170u);
    mgs3_call_addr(ctx, 0x1246B8u);
label_11a170:
    // 0x11a170: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a174: 0xc0490e4  jal         func_124390
    mgs3_set_u32(ctx, 31, 0x11A17Cu);
    // 0x11a178: 0x24040072  addiu       $a0, $zero, 0x72 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 114));
    mgs3_call_addr(ctx, 0x124390u);
label_11a17c:
    // 0x11a17c: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x11a17c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11a17c) {
            // 0x11a180: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
            goto label_11a1f8;
        }
    }
    // 0x11a184: 0xc0491ae  jal         func_1246B8
    mgs3_set_u32(ctx, 31, 0x11A18Cu);
    mgs3_call_addr(ctx, 0x1246B8u);
label_11a18c:
    // 0x11a18c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a190: 0xc0464cc  jal         func_119330
    mgs3_set_u32(ctx, 31, 0x11A198u);
    // 0x11a194: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119330u);
label_11a198:
    // 0x11a198: 0x3c0c001d  lui         $t4, 0x1D
    mgs3_set_s32(ctx, 12, (s32)((u32)29 << 16));
    // 0x11a19c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a1a0: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a1a4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x11a1a4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11a1a8: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)((u32)1 << 16));
        if (branch_taken_0x11a1a4) {
            goto label_11a1f0;
        }
    }
    // 0x11a1ac: 0x8d8f6668  lw          $t7, 0x6668($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 26216)));
    // 0x11a1b0: 0x3c0e0021  lui         $t6, 0x21
    mgs3_set_s32(ctx, 14, (s32)((u32)33 << 16));
    // 0x11a1b4: 0x25ce54b0  addiu       $t6, $t6, 0x54B0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 21680));
    // 0x11a1b8: 0xf6980  sll         $t5, $t7, 6
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 15), 6));
    // 0x11a1bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x11a1c0: 0x1ae8021  addu        $s0, $t5, $t6
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
    // 0x11a1c4: 0xad8f6668  sw          $t7, 0x6668($t4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 26216), mgs3_get_u32(ctx, 15));
    // 0x11a1c8: 0xc0464f8  jal         func_1193E0
    mgs3_set_u32(ctx, 31, 0x11A1D0u);
    // 0x11a1cc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1193E0u);
label_11a1d0:
    // 0x11a1d0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a1d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11a1d8: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a1dc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11a1e0: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a1e4: 0x302d  daddu       $a2, $zero, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a1e8: 0x804242e  j           func_1090B8
    // 0x11a1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    mgs3_call_addr(ctx, 0x1090B8u);
label_11a1f0:
    // 0x11a1f0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    {
        const int branch_taken_0x11a1f0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11a1f4: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 20)));
        if (branch_taken_0x11a1f0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a1d0;
        }
    }
label_11a1f8:
    // 0x11a1f8: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a1fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11a200: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11a204: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11a208:
    // 0x11a208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11a20c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11a210: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x11a214: 0xc0491a0  jal         func_124680
    mgs3_set_u32(ctx, 31, 0x11A21Cu);
    mgs3_call_addr(ctx, 0x124680u);
label_11a21c:
    // 0x11a21c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const int branch_taken_0x11a21c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11a220: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x11a21c) {
            goto label_11a27c;
        }
    }
    // 0x11a224: 0xc0491ae  jal         func_1246B8
    mgs3_set_u32(ctx, 31, 0x11A22Cu);
    mgs3_call_addr(ctx, 0x1246B8u);
label_11a22c:
    // 0x11a22c: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a230: 0xc0464cc  jal         func_119330
    mgs3_set_u32(ctx, 31, 0x11A238u);
    // 0x11a234: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119330u);
label_11a238:
    // 0x11a238: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x11a23c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a240: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11a240 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11a244: 0x35ef8000  ori         $t7, $t7, 0x8000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
        if (branch_taken_0x11a240) {
            goto label_11a268;
        }
    }
    // 0x11a248: 0x8c4e0010  lw          $t6, 0x10($v0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 16)));
    // 0x11a24c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11a250: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11a250 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a254: 0x3c0ffffe  lui         $t7, 0xFFFE (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)65534 << 16));
        if (branch_taken_0x11a250) {
            goto label_11a278;
        }
    }
    // 0x11a258: 0x35ef7fff  ori         $t7, $t7, 0x7FFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32767);
    // 0x11a25c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11a260: 0x35ef8000  ori         $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
    // 0x11a264: 0xac4f0010  sw          $t7, 0x10($v0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 16), mgs3_get_u32(ctx, 15));
label_11a268:
    // 0x11a268: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11a26c: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a270: 0x805af04  j           func_16BC10
    // 0x11a274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x16BC10u);
label_11a278:
    // 0x11a278: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_11a27c:
    // 0x11a27c: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a280: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11a284: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11a288:
    // 0x11a288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11a28c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11a290: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x11a294: 0xc0491a0  jal         func_124680
    mgs3_set_u32(ctx, 31, 0x11A29Cu);
    mgs3_call_addr(ctx, 0x124680u);
label_11a29c:
    // 0x11a29c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x11a29c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11a2a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x11a29c) {
            goto label_11a300;
        }
    }
    // 0x11a2a4: 0xc0491ae  jal         func_1246B8
    mgs3_set_u32(ctx, 31, 0x11A2ACu);
    mgs3_call_addr(ctx, 0x1246B8u);
label_11a2ac:
    // 0x11a2ac: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a2b0: 0xc0464cc  jal         func_119330
    mgs3_set_u32(ctx, 31, 0x11A2B8u);
    // 0x11a2b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x119330u);
label_11a2b8:
    // 0x11a2b8: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x11a2bc: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11a2c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11a2c0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11a2c4: 0x35ef8000  ori         $t7, $t7, 0x8000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32768);
        if (branch_taken_0x11a2c0) {
            goto label_11a2ec;
        }
    }
    // 0x11a2c8: 0x8c4e0010  lw          $t6, 0x10($v0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 16)));
    // 0x11a2cc: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11a2d0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11a2d0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11a2d4: 0x3c0ffffe  lui         $t7, 0xFFFE (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)65534 << 16));
        if (branch_taken_0x11a2d0) {
            goto label_11a2fc;
        }
    }
    // 0x11a2d8: 0x35ef7fff  ori         $t7, $t7, 0x7FFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32767);
    // 0x11a2dc: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11a2e0: 0x3c0e0001  lui         $t6, 0x1
    mgs3_set_s32(ctx, 14, (s32)((u32)1 << 16));
    // 0x11a2e4: 0x1ee7825  or          $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 14));
    // 0x11a2e8: 0xac4f0010  sw          $t7, 0x10($v0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 16), mgs3_get_u32(ctx, 15));
label_11a2ec:
    // 0x11a2ec: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11a2f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a2f4: 0x805af58  j           func_16BD60
    // 0x11a2f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x16BD60u);
label_11a2fc:
    // 0x11a2fc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_11a300:
    // 0x11a300: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11a304: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11a308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x11a30c: 0x0  nop
    // NOP
}

// @addr 0x0011b568
/* Lifted from PS2Recomp (sub_0011B568_0x11b568.cpp, range 0x11b568 - 0x11b658) */
void sub_0011B568(mgs3_r5900_ctx_t *ctx)
{
    // 0x11b568: 0x27bdff50  addiu       $sp, $sp, -0xB0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967120));
    // 0x11b56c: 0xffb10098  sd          $s1, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 17));
    // 0x11b570: 0xffb200a0  sd          $s2, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 18));
    // 0x11b574: 0xffb00090  sd          $s0, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 16));
    // 0x11b578: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b57c: 0xc0202d  daddu       $a0, $a2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b580: 0xffbf00a8  sd          $ra, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 31));
    // 0x11b584: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b588: 0xe0802d  daddu       $s0, $a3, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b58c: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b590: 0xc053074  jal         func_14C1D0
    mgs3_set_u32(ctx, 31, 0x11B598u);
    // 0x11b594: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C1D0u);
label_11b598:
    // 0x11b598: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x11b598 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x11b59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11b598) {
            goto label_11b5d4;
        }
    }
    // 0x11b5a0: 0x27b00050  addiu       $s0, $sp, 0x50
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x11b5a4: 0xc053188  jal         func_14C620
    mgs3_set_u32(ctx, 31, 0x11B5ACu);
    // 0x11b5a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C620u);
label_11b5ac:
    // 0x11b5ac: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11b5b0: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11b5b4: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x11b5b8: 0xda040020  lqc2        $vf4, 0x20($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x11b5bc: 0xda050030  lqc2        $vf5, 0x30($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x11b5c0: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11b5c4: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11b5c8: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11b5cc: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x11b5d0: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_11b5d4:
    // 0x11b5d4: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x11b5d8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11b5dc: 0xda450000  lqc2        $vf5, 0x0($s2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11b5e0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11b5e4: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11b5e8: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11b5ec: 0xc6270000  lwc1        $f7, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11b5f0: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11b5f4: 0xc6280004  lwc1        $f8, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11b5f8: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11b5fc: 0xc6290008  lwc1        $f9, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11b600: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11b604: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11b608: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11b60c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11b610: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11b614: 0x25ef5a2c  addiu       $t7, $t7, 0x5A2C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23084));
    // 0x11b618: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11b61c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11b61c = (!(ctx->fcr31 & 0x800000));
        // 0x11b620: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x11b61c) {
            goto label_11b63c;
        }
    }
    // 0x11b624: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x11b628: 0xda260000  lqc2        $vf6, 0x0($s1)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x11b62c: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11b630: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11b634: 0x4bc52198  vmulx.xyz   $vf6, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11b638: 0xfa260000  sqc2        $vf6, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_11b63c:
    // 0x11b63c: 0xdfb00090  ld          $s0, 0x90($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x11b640: 0xdfb10098  ld          $s1, 0x98($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x11b644: 0xdfb200a0  ld          $s2, 0xA0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x11b648: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x11b64c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11b650: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 176));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x11b654: 0x0  nop
    // NOP
}

// @addr 0x0011b930
/* Lifted from PS2Recomp (sub_0011B930_0x11b930.cpp, range 0x11b930 - 0x11bb38) */
void sub_0011B930(mgs3_r5900_ctx_t *ctx)
{
    // 0x11b930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11b934: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x11b938: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x11b93c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11b940: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11b944: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11b948: 0xc4c70000  lwc1        $f7, 0x0($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11b94c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11b950: 0xc4c80004  lwc1        $f8, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11b954: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11b958: 0xc4c90008  lwc1        $f9, 0x8($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11b95c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11b960: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11b964: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11b968: 0x44800800  mtc1        $zero, $f1
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11b96c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11b970: 0x25ef5a30  addiu       $t7, $t7, 0x5A30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23088));
    // 0x11b974: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11b978: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x11b978 = ((ctx->fcr31 & 0x800000));
        // 0x11b97c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x11b978) {
            goto label_11b9c8;
        }
    }
    // 0x11b980: 0x0  nop
    // NOP
    // 0x11b984: 0x0  nop
    // NOP
    // 0x11b988: 0x46006003  div.s       $f0, $f12, $f0
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x11b98c: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11b990: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11b990 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11b990) {
            // 0x11b994: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            goto label_11b998;
        }
    }
label_11b998:
    // 0x11b998: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11b99c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11b99c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11b99c) {
            // 0x11b9a0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            goto label_11b9a4;
        }
    }
label_11b9a4:
    // 0x11b9a4: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11b9a8: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11b9ac: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11b9b0: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11b9b4: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11b9b8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x11b9bc: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11b9c0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11b9c4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_11b9c8:
    // 0x11b9c8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11b9cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11b9d0:
    // 0x11b9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11b9d4: 0xac860000  sw          $a2, 0x0($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 6));
    // 0x11b9d8: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11b9dc: 0x240ffff7  addiu       $t7, $zero, -0x9
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967287));
    // 0x11b9e0: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x11b9e4: 0xa0682d  daddu       $t5, $a1, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b9e8: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11b9ec: 0xac860004  sw          $a2, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 6));
    // 0x11b9f0: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196)));
    // 0x11b9f4: 0x1cf7024  and         $t6, $t6, $t7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11b9f8: 0x248f0010  addiu       $t7, $a0, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x11b9fc: 0xac8e00c4  sw          $t6, 0xC4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196), mgs3_get_u32(ctx, 14));
    // 0x11ba00: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x11ba04: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
    // 0x11ba08: 0x248e0020  addiu       $t6, $a0, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x11ba0c: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x11ba10: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196)));
    // 0x11ba14: 0x3c0f0008  lui         $t7, 0x8
    mgs3_set_s32(ctx, 15, (s32)((u32)8 << 16));
    // 0x11ba18: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11ba1c: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    {
        const int branch_taken_0x11ba1c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11ba20: 0x240ffdff  addiu       $t7, $zero, -0x201 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294966783));
        if (branch_taken_0x11ba1c) {
            goto label_11bae4;
        }
    }
    // 0x11ba24: 0x35cf0200  ori         $t7, $t6, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) | (u64)(u16)512);
label_11ba28:
    // 0x11ba28: 0xae0f00c4  sw          $t7, 0xC4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 15));
    // 0x11ba2c: 0x8e0e00c4  lw          $t6, 0xC4($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
    // 0x11ba30: 0x3c0f0008  lui         $t7, 0x8
    mgs3_set_s32(ctx, 15, (s32)((u32)8 << 16));
    // 0x11ba34: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11ba38: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x11ba38 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11ba3c: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ba38) {
            goto label_11ba70;
        }
    }
    // 0x11ba40: 0x8e050000  lw          $a1, 0x0($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11ba44: 0xc047302  jal         func_11CC08
    mgs3_set_u32(ctx, 31, 0x11BA4Cu);
    // 0x11ba48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11CC08u);
label_11ba4c:
    // 0x11ba4c: 0x8e0f005c  lw          $t7, 0x5C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 92)));
    // 0x11ba50: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11ba50 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11ba54: 0x8e0e00c4  lw          $t6, 0xC4($s0) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
        if (branch_taken_0x11ba50) {
            goto label_11ba70;
        }
    }
    // 0x11ba58: 0x860f000e  lh          $t7, 0xE($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 14)));
    // 0x11ba5c: 0xc6000064  lwc1        $f0, 0x64($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ba60: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11ba64: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11ba68: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11ba6c: 0xe6000014  swc1        $f0, 0x14($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
label_11ba70:
    // 0x11ba70: 0x3c0f0010  lui         $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)((u32)16 << 16));
    // 0x11ba74: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11ba78: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x11ba78 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11ba7c: 0x35cf0400  ori         $t7, $t6, 0x400 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) | (u64)(u16)1024);
        if (branch_taken_0x11ba78) {
            goto label_11bad4;
        }
    }
    // 0x11ba80: 0x8605000c  lh          $a1, 0xC($s0)
    mgs3_set_s32(ctx, 5, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
    // 0x11ba84: 0xae0f00c4  sw          $t7, 0xC4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 15));
    // 0x11ba88: 0xc04706e  jal         func_11C1B8
    mgs3_set_u32(ctx, 31, 0x11BA90u);
    // 0x11ba8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11C1B8u);
label_11ba90:
    // 0x11ba90: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
    // 0x11ba94: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11ba98: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11ba9c: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11ba9c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ba9c) {
            // 0x11baa0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
            goto label_11bac8;
        }
    }
    // 0x11baa4: 0x8e050000  lw          $a1, 0x0($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11baa8: 0x261000cc  addiu       $s0, $s0, 0xCC
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 204));
    // 0x11baac: 0xc058582  jal         func_161608
    mgs3_set_u32(ctx, 31, 0x11BAB4u);
    // 0x11bab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x161608u);
label_11bab4:
    // 0x11bab4: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bab8: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11babc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11bac0: 0x805867e  j           func_1619F8
    // 0x11bac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_001619F8_0x1619f8(ctx, runtime); return;
label_11bac8:
    // 0x11bac8: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11bacc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11bad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11bad4:
    // 0x11bad4: 0x240ffbff  addiu       $t7, $zero, -0x401
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294966271));
    // 0x11bad8: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11badc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    {
        const int branch_taken_0x11badc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11bae0: 0xae0f00c4  sw          $t7, 0xC4($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x11badc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba90;
        }
    }
label_11bae4:
    // 0x11bae4: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    {
        const int branch_taken_0x11bae4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11bae8: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
        if (branch_taken_0x11bae4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba28;
        }
    }
    // 0x11baec: 0x0  nop
    // NOP
    // 0x11baf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11baf4: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x11baf8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11bafc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11bb00: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb04: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x11bb08: 0x8de47d98  lw          $a0, 0x7D98($t7)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, 0x1D7D98u));
    // 0x11bb0c: 0xc059940  jal         func_166500
    mgs3_set_u32(ctx, 31, 0x11BB14u);
    // 0x11bb10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x166500u);
label_11bb14:
    // 0x11bb14: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb18: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11bb1c: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb20: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11bb24: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11bb28: 0x40302d  daddu       $a2, $v0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb2c: 0x8046e74  j           func_11B9D0
    // 0x11bb30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_11b9d0;
    // 0x11bb34: 0x0  nop
    // NOP
}

// @addr 0x0011bb38
/* Lifted from PS2Recomp (sub_0011BB38_0x11bb38.cpp, range 0x11bb38 - 0x11c1b8) */
void sub_0011BB38(mgs3_r5900_ctx_t *ctx)
{
    // 0x11bb38: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966592));
    // 0x11bb3c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11bb40: 0xffb70288  sd          $s7, 0x288($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 648), mgs3_get_u64(ctx, 23));
    // 0x11bb44: 0x25ef5a38  addiu       $t7, $t7, 0x5A38
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23096));
    // 0x11bb48: 0xe7b602a8  swc1        $f22, 0x2A8($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 680), bits); }
    // 0x11bb4c: 0x6bc00  sll         $s7, $a2, 16
    mgs3_set_s32(ctx, 23, (s32)SLL32(mgs3_get_u32(ctx, 6), 16));
    // 0x11bb50: 0xffb30268  sd          $s3, 0x268($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 616), mgs3_get_u64(ctx, 19));
    // 0x11bb54: 0x17bc03  sra         $s7, $s7, 16
    mgs3_set_s32(ctx, 23, SRA32(mgs3_get_s32(ctx, 23), 16));
    // 0x11bb58: 0xffb40270  sd          $s4, 0x270($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 624), mgs3_get_u64(ctx, 20));
    // 0x11bb5c: 0x4497b000  mtc1        $s7, $f22
    { u32 bits = mgs3_get_u32(ctx, 23); memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x11bb60: 0xa0982d  daddu       $s3, $a1, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb64: 0xffb00250  sd          $s0, 0x250($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 592), mgs3_get_u64(ctx, 16));
    // 0x11bb68: 0x80a02d  daddu       $s4, $a0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bb6c: 0xffb10258  sd          $s1, 0x258($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 600), mgs3_get_u64(ctx, 17));
    // 0x11bb70: 0x4680b5a0  cvt.s.w     $f22, $f22
    { s32 tmp; memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x11bb74: 0xffb20260  sd          $s2, 0x260($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 608), mgs3_get_u64(ctx, 18));
    // 0x11bb78: 0xffb50278  sd          $s5, 0x278($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 632), mgs3_get_u64(ctx, 21));
    // 0x11bb7c: 0xffb60280  sd          $s6, 0x280($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 640), mgs3_get_u64(ctx, 22));
    // 0x11bb80: 0xffbe0290  sd          $fp, 0x290($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 656), mgs3_get_u64(ctx, 30));
    // 0x11bb84: 0xffbf0298  sd          $ra, 0x298($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 664), mgs3_get_u64(ctx, 31));
    // 0x11bb88: 0xe7b802b0  swc1        $f24, 0x2B0($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 688), bits); }
    // 0x11bb8c: 0xe7b702ac  swc1        $f23, 0x2AC($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 684), bits); }
    // 0x11bb90: 0xe7b502a4  swc1        $f21, 0x2A4($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 676), bits); }
    // 0x11bb94: 0xe7b402a0  swc1        $f20, 0x2A0($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 672), bits); }
    // 0x11bb98: 0xc046e40  jal         func_11B900
    mgs3_set_u32(ctx, 31, 0x11BBA0u);
    // 0x11bb9c: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    mgs3_call_addr(ctx, 0x11B900u);
label_11bba0:
    // 0x11bba0: 0x4614b300  add.s       $f12, $f22, $f20
    ctx->f[12] = FPU_ADD_S(ctx->f[22], ctx->f[20]);
    // 0x11bba4: 0x8e850000  lw          $a1, 0x0($s4)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x11bba8: 0x8e860008  lw          $a2, 0x8($s4)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 8)));
    // 0x11bbac: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bbb0: 0xc056860  jal         func_15A180
    mgs3_set_u32(ctx, 31, 0x11BBB8u);
    // 0x11bbb4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15A180u);
label_11bbb8:
    // 0x11bbb8: 0x1040015f  beqz        $v0, . + 4 + (0x15F << 2)
    {
        const int branch_taken_0x11bbb8 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11bbbc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bbb8) {
            goto label_11c138;
        }
    }
    // 0x11bbc0: 0xc057530  jal         func_15D4C0
    mgs3_set_u32(ctx, 31, 0x11BBC8u);
    // 0x11bbc4: 0x4480a800  mtc1        $zero, $f21 (Delay Slot)
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    mgs3_call_addr(ctx, 0x15D4C0u);
label_11bbc8:
    // 0x11bbc8: 0x882d  daddu       $s1, $zero, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bbcc: 0xafa00240  sw          $zero, 0x240($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 576), mgs3_get_u32(ctx, 0));
    // 0x11bbd0: 0x27b60020  addiu       $s6, $sp, 0x20
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x11bbd4: 0xfac00000  sqc2        $vf0, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x11bbd8: 0xc057618  jal         func_15D860
    mgs3_set_u32(ctx, 31, 0x11BBE0u);
    // 0x11bbdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D860u);
label_11bbe0:
    // 0x11bbe0: 0x222782a  slt         $t7, $s1, $v0
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 17) < (s64)mgs3_get_s64(ctx, 2)) ? 1 : 0);
    // 0x11bbe4: 0x11e00058  beqz        $t7, . + 4 + (0x58 << 2)
    {
        const int branch_taken_0x11bbe4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11bbe8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bbe4) {
            goto label_11bd48;
        }
    }
    // 0x11bbec: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11bbf0: 0x4600a606  mov.s       $f24, $f20
    ctx->f[24] = FPU_MOV_S(ctx->f[20]);
    // 0x11bbf4: 0x25ef5a3c  addiu       $t7, $t7, 0x5A3C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23100));
    // 0x11bbf8: 0x27b20010  addiu       $s2, $sp, 0x10
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x11bbfc: 0xc5f70000  lwc1        $f23, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A3Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x11bc00: 0x3a0a82d  daddu       $s5, $sp, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bc04: 0x26ef000a  addiu       $t7, $s7, 0xA
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 10));
    // 0x11bc08: 0xafaf0244  sw          $t7, 0x244($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 580), mgs3_get_u32(ctx, 15));
    // 0x11bc0c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_11bc10:
    // 0x11bc10: 0xc0575e6  jal         func_15D798
    mgs3_set_u32(ctx, 31, 0x11BC18u);
    // 0x11bc14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D798u);
label_11bc18:
    // 0x11bc18: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11bc1c: 0xc0575fa  jal         func_15D7E8
    mgs3_set_u32(ctx, 31, 0x11BC24u);
    // 0x11bc20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D7E8u);
label_11bc24:
    // 0x11bc24: 0x1a200017  blez        $s1, . + 4 + (0x17 << 2)
    {
        const int branch_taken_0x11bc24 = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x11bc28: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bc24) {
            goto label_11bc84;
        }
    }
    // 0x11bc2c: 0x44801000  mtc1        $zero, $f2
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bc30: 0x27ad003c  addiu       $t5, $sp, 0x3C
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 60));
    // 0x11bc34: 0x27ae0030  addiu       $t6, $sp, 0x30
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
label_11bc38:
    // 0x11bc38: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bc3c: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11bc40: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bc44: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11bc48: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bc4c: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11bc50: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11bc54: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11bc58: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11bc5c: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11bc60: 0x25ce0010  addiu       $t6, $t6, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x11bc64: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11bc68: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bc6c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11bc6c = ((ctx->fcr31 & 0x800000));
        // 0x11bc70: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
        if (branch_taken_0x11bc6c) {
            goto label_11bc84;
        }
    }
    // 0x11bc74: 0x258c0001  addiu       $t4, $t4, 0x1
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 1));
    // 0x11bc78: 0x191782a  slt         $t7, $t4, $s1
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 12) < (s64)mgs3_get_s64(ctx, 17)) ? 1 : 0);
    // 0x11bc7c: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x11bc7c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bc7c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc38;
        }
    }
label_11bc84:
    // 0x11bc84: 0x5591002d  bnel        $t4, $s1, . + 4 + (0x2D << 2)
    {
        const int branch_taken_0x11bc84 = (mgs3_get_u64(ctx, 12) != mgs3_get_u64(ctx, 17));
        if (branch_taken_0x11bc84) {
            // 0x11bc88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
            goto label_11bd3c;
        }
    }
    // 0x11bc8c: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11bc8c = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bc8c) {
            // 0x11bc90: 0xc7b40244  lwc1        $f20, 0x244($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 580)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            goto label_11bca4;
        }
    }
    // 0x11bc94: 0xc057604  jal         func_15D810
    mgs3_set_u32(ctx, 31, 0x11BC9Cu);
    // 0x11bc98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D810u);
label_11bc9c:
    // 0x11bc9c: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x11bca0: 0xc7b40244  lwc1        $f20, 0x244($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 580)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_11bca4:
    // 0x11bca4: 0x4680a520  cvt.s.w     $f20, $f20
    { s32 tmp; memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x11bca8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bcac: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11bcac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bcac) {
            goto label_11bccc;
        }
    }
    // 0x11bcb4: 0xc057604  jal         func_15D810
    mgs3_set_u32(ctx, 31, 0x11BCBCu);
    // 0x11bcb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D810u);
label_11bcbc:
    // 0x11bcbc: 0x4618a840  add.s       $f1, $f21, $f24
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
    // 0x11bcc0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bcc4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11bcc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bcc4) {
            goto label_11bce0;
        }
    }
label_11bccc:
    // 0x11bccc: 0xc057604  jal         func_15D810
    mgs3_set_u32(ctx, 31, 0x11BCD4u);
    // 0x11bcd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D810u);
label_11bcd4:
    // 0x11bcd4: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bcd8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11bcd8 = (!(ctx->fcr31 & 0x800000));
        // 0x11bcdc: 0x7baf0010  lq          $t7, 0x10($sp) (Delay Slot)
        mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x11bcd8) {
            goto label_11bd00;
        }
    }
label_11bce0:
    // 0x11bce0: 0xdac40000  lqc2        $vf4, 0x0($s6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)));
    // 0x11bce4: 0xda450000  lqc2        $vf5, 0x0($s2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11bce8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11bcec: 0xfac60000  sqc2        $vf6, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11bcf0: 0x8faf0240  lw          $t7, 0x240($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 576)));
    // 0x11bcf4: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x11bcf8: 0xafaf0240  sw          $t7, 0x240($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 576), mgs3_get_u32(ctx, 15));
    // 0x11bcfc: 0x7baf0010  lq          $t7, 0x10($sp)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_11bd00:
    // 0x11bd00: 0x7eaf0030  sq          $t7, 0x30($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 48), mgs3_get_vec(ctx, 15));
    // 0x11bd04: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bd08: 0xc6470000  lwc1        $f7, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11bd0c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bd10: 0xc6480004  lwc1        $f8, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11bd14: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bd18: 0xc6490008  lwc1        $f9, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11bd1c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11bd20: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11bd24: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11bd28: 0x46170000  add.s       $f0, $f0, $f23
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x11bd2c: 0x26310001  addiu       $s1, $s1, 0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1));
    // 0x11bd30: 0xe6a0003c  swc1        $f0, 0x3C($s5)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 60), bits); }
    // 0x11bd34: 0x26b50010  addiu       $s5, $s5, 0x10
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 16));
    // 0x11bd38: 0x26100001  addiu       $s0, $s0, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
label_11bd3c:
    // 0x11bd3c: 0x21e782a  slt         $t7, $s0, $fp
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 30)) ? 1 : 0);
    // 0x11bd40: 0x55e0ffb3  bnel        $t7, $zero, . + 4 + (-0x4D << 2)
    {
        const int branch_taken_0x11bd40 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bd40) {
            // 0x11bd44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc10;
        }
    }
label_11bd48:
    // 0x11bd48: 0x122000fb  beqz        $s1, . + 4 + (0xFB << 2)
    {
        const int branch_taken_0x11bd48 = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x11bd4c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bd48) {
            goto label_11c138;
        }
    }
    // 0x11bd50: 0x8faf0240  lw          $t7, 0x240($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 576)));
    // 0x11bd54: 0x11e000f8  beqz        $t7, . + 4 + (0xF8 << 2)
    {
        const int branch_taken_0x11bd54 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11bd58: 0x26f5000a  addiu       $s5, $s7, 0xA (Delay Slot)
        mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 10));
        if (branch_taken_0x11bd54) {
            goto label_11c138;
        }
    }
    // 0x11bd5c: 0x44950000  mtc1        $s5, $f0
    { u32 bits = mgs3_get_u32(ctx, 21); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bd60: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bd64: 0x46150034  c.lt.s      $f0, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bd68: 0x450300f4  bc1tl       . + 4 + (0xF4 << 2)
    {
        const int branch_taken_0x11bd68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bd68) {
            // 0x11bd6c: 0xdfb00250  ld          $s0, 0x250($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 592)));
            goto label_11c13c;
        }
    }
    // 0x11bd70: 0xc6c40000  lwc1        $f4, 0x0($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bd74: 0xc6c50004  lwc1        $f5, 0x4($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bd78: 0xc6c60008  lwc1        $f6, 0x8($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bd7c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11bd80: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x11bd84: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x11bd88: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11bd8c: 0x25ef5a40  addiu       $t7, $t7, 0x5A40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23104));
    // 0x11bd90: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A40u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11bd94: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x11bd98: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bd9c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11bd9c = (!(ctx->fcr31 & 0x800000));
        // 0x11bda0: 0x7baf0030  lq          $t7, 0x30($sp) (Delay Slot)
        mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x11bd9c) {
            goto label_11bda8;
        }
    }
    // 0x11bda4: 0x7faf0020  sq          $t7, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_vec(ctx, 15));
label_11bda8:
    // 0x11bda8: 0x27b20010  addiu       $s2, $sp, 0x10
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x11bdac: 0xc6c40000  lwc1        $f4, 0x0($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bdb0: 0xc6c50004  lwc1        $f5, 0x4($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bdb4: 0xc6c60008  lwc1        $f6, 0x8($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bdb8: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11bdbc: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x11bdc0: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x11bdc4: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bdc8: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bdcc: 0x450100f6  bc1t        . + 4 + (0xF6 << 2)
    {
        const int branch_taken_0x11bdcc = ((ctx->fcr31 & 0x800000));
        // 0x11bdd0: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11bdcc) {
            goto label_11c1a8;
        }
    }
    // 0x11bdd4: 0x25ef5a3c  addiu       $t7, $t7, 0x5A3C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23100));
    // 0x11bdd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bddc: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x11bde0: 0xdac40000  lqc2        $vf4, 0x0($s6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)));
    // 0x11bde4: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11bde8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11bdec: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11bdf0: 0xfa440000  sqc2        $vf4, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_11bdf4:
    // 0x11bdf4: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x11BDFCu);
    mgs3_call_addr(ctx, 0x14E708u);
label_11bdfc:
    // 0x11bdfc: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11be00: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11be04: 0x26850070  addiu       $a1, $s4, 0x70
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 112));
    // 0x11be08: 0xc046d96  jal         func_11B658
    mgs3_set_u32(ctx, 31, 0x11BE10u);
    // 0x11be0c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B658u);
label_11be10:
    // 0x11be10: 0xc053ac4  jal         func_14EB10
    mgs3_set_u32(ctx, 31, 0x11BE18u);
    // 0x11be14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EB10u);
label_11be18:
    // 0x11be18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11be18 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11be1c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11be18) {
            goto label_11be30;
        }
    }
    // 0x11be20: 0x8e8f00c4  lw          $t7, 0xC4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196)));
    // 0x11be24: 0x35ef0080  ori         $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)128);
    // 0x11be28: 0xae8f00c4  sw          $t7, 0xC4($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196), mgs3_get_u32(ctx, 15));
    // 0x11be2c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_11be30:
    // 0x11be30: 0x802d  daddu       $s0, $zero, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11be34: 0x25ef5a44  addiu       $t7, $t7, 0x5A44
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23108));
    // 0x11be38: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11be3c: 0x8e8f00c4  lw          $t7, 0xC4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196)));
    // 0x11be40: 0x46000ac6  mov.s       $f11, $f1
    ctx->f[11] = FPU_MOV_S(ctx->f[1]);
    // 0x11be44: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x11be48: 0x1a200030  blez        $s1, . + 4 + (0x30 << 2)
    {
        const int branch_taken_0x11be48 = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x11be4c: 0xae8f00c4  sw          $t7, 0xC4($s4) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x11be48) {
            goto label_11bf0c;
        }
    }
    // 0x11be50: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11be54: 0x46000b06  mov.s       $f12, $f1
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x11be58: 0x25ef5a40  addiu       $t7, $t7, 0x5A40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23104));
    // 0x11be5c: 0x44805000  mtc1        $zero, $f10
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x11be60: 0xc5e30000  lwc1        $f3, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A40u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11be64: 0x27ac003c  addiu       $t4, $sp, 0x3C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 60));
    // 0x11be68: 0x27ae0030  addiu       $t6, $sp, 0x30
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
label_11be6c:
    // 0x11be6c: 0xc6640000  lwc1        $f4, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11be70: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11be74: 0xc6650004  lwc1        $f5, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11be78: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11be7c: 0xc6660008  lwc1        $f6, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11be80: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11be84: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11be88: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11be8c: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11be90: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11be94: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11be98: 0xc6440000  lwc1        $f4, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11be9c: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11bea0: 0xc6450004  lwc1        $f5, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bea4: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11bea8: 0xc6460008  lwc1        $f6, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11beac: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11beb0: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11beb4: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11beb8: 0x4609309c  madd.s      $f2, $f6, $f9
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11bebc: 0x46021836  c.le.s      $f3, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bec0: 0x26100001  addiu       $s0, $s0, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
    // 0x11bec4: 0x258c0010  addiu       $t4, $t4, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x11bec8: 0x25ce0010  addiu       $t6, $t6, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x11becc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const int branch_taken_0x11becc = (!(ctx->fcr31 & 0x800000));
        // 0x11bed0: 0x211682a  slt         $t5, $s0, $s1 (Delay Slot)
        mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x11becc) {
            goto label_11bf04;
        }
    }
    // 0x11bed4: 0x44950000  mtc1        $s5, $f0
    { u32 bits = mgs3_get_u32(ctx, 21); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bed8: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bedc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11bee0: 0x460a0034  c.lt.s      $f0, $f10
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bee4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11bee4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bee4) {
            goto label_11bf04;
        }
    }
    // 0x11beec: 0x0  nop
    // NOP
    // 0x11bef0: 0x0  nop
    // NOP
    // 0x11bef4: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x11bef8: 0x46006034  c.lt.s      $f12, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11befc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11befc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11befc) {
            // 0x11bf00: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            goto label_11bf04;
        }
    }
label_11bf04:
    // 0x11bf04: 0x15a0ffd9  bnez        $t5, . + 4 + (-0x27 << 2)
    {
        const int branch_taken_0x11bf04 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x11bf08: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x11bf04) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11be6c;
        }
    }
label_11bf0c:
    // 0x11bf0c: 0x868f000c  lh          $t7, 0xC($s4)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 12)));
    // 0x11bf10: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bf14: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bf18: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bf1c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11bf1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bf1c) {
            // 0x11bf20: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            goto label_11bf24;
        }
    }
label_11bf24:
    // 0x11bf24: 0x27ab0230  addiu       $t3, $sp, 0x230
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 560));
    // 0x11bf28: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11bf2c: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11bf30: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11bf34: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11bf38: 0xf9640000  sqc2        $vf4, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11bf3c: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x11bf40: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11bf44: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11bf48: 0xf9660000  sqc2        $vf6, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11bf4c: 0x1a200032  blez        $s1, . + 4 + (0x32 << 2)
    {
        const int branch_taken_0x11bf4c = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x11bf50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11bf4c) {
            goto label_11c018;
        }
    }
    // 0x11bf54: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11bf58: 0x46000b06  mov.s       $f12, $f1
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x11bf5c: 0x25ef5a48  addiu       $t7, $t7, 0x5A48
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23112));
    // 0x11bf60: 0x44805000  mtc1        $zero, $f10
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x11bf64: 0xc5e30000  lwc1        $f3, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A48u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11bf68: 0x27ac003c  addiu       $t4, $sp, 0x3C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 60));
    // 0x11bf6c: 0x27ae0030  addiu       $t6, $sp, 0x30
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
label_11bf70:
    // 0x11bf70: 0xc6640000  lwc1        $f4, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bf74: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11bf78: 0xc6650004  lwc1        $f5, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bf7c: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11bf80: 0xc6660008  lwc1        $f6, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bf84: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11bf88: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11bf8c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11bf90: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11bf94: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bf98: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11bf9c: 0xc6440000  lwc1        $f4, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11bfa0: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11bfa4: 0xc6450004  lwc1        $f5, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11bfa8: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11bfac: 0xc6460008  lwc1        $f6, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11bfb0: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11bfb4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11bfb8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11bfbc: 0x4609309c  madd.s      $f2, $f6, $f9
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11bfc0: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bfc4: 0x26100001  addiu       $s0, $s0, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
    // 0x11bfc8: 0x258c0010  addiu       $t4, $t4, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x11bfcc: 0x25ce0010  addiu       $t6, $t6, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x11bfd0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x11bfd0 = (!(ctx->fcr31 & 0x800000));
        // 0x11bfd4: 0x211682a  slt         $t5, $s0, $s1 (Delay Slot)
        mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x11bfd0) {
            goto label_11c010;
        }
    }
    // 0x11bfd8: 0x44950000  mtc1        $s5, $f0
    { u32 bits = mgs3_get_u32(ctx, 21); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bfdc: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x11bfe0: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bfe4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11bfe8: 0x460a0034  c.lt.s      $f0, $f10
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bfec: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x11bfec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bfec) {
            goto label_11c010;
        }
    }
    // 0x11bff4: 0x0  nop
    // NOP
    // 0x11bff8: 0x0  nop
    // NOP
    // 0x11bffc: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x11c000: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11c004: 0x46005834  c.lt.s      $f11, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c008: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11c008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11c008) {
            // 0x11c00c: 0x460002c6  mov.s       $f11, $f0 (Delay Slot)
            ctx->f[11] = FPU_MOV_S(ctx->f[0]);
            goto label_11c010;
        }
    }
label_11c010:
    // 0x11c010: 0x15a0ffd7  bnez        $t5, . + 4 + (-0x29 << 2)
    {
        const int branch_taken_0x11c010 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x11c014: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x11c010) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf70;
        }
    }
label_11c018:
    // 0x11c018: 0x460b0834  c.lt.s      $f1, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c01c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11c01c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11c01c) {
            // 0x11c020: 0x46000ac6  mov.s       $f11, $f1 (Delay Slot)
            ctx->f[11] = FPU_MOV_S(ctx->f[1]);
            goto label_11c024;
        }
    }
label_11c024:
    // 0x11c024: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11c028: 0x25ef5a44  addiu       $t7, $t7, 0x5A44
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23108));
    // 0x11c02c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A44u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c030: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c034: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    {
        const int branch_taken_0x11c034 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11c034) {
            // 0x11c038: 0x8e8f00c4  lw          $t7, 0xC4($s4) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196)));
            goto label_11c070;
        }
    }
    // 0x11c03c: 0x46005832  c.eq.s      $f11, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c040: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    {
        const int branch_taken_0x11c040 = (!(ctx->fcr31 & 0x800000));
        // 0x11c044: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11c040) {
            goto label_11c17c;
        }
    }
    // 0x11c048: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11c04c: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11c050: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11c054: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11c058: 0xf9640000  sqc2        $vf4, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_11c05c:
    // 0x11c05c: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x11c060: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11c064: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11c068: 0xfa660000  sqc2        $vf6, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11c06c: 0x8e8f00c4  lw          $t7, 0xC4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196)));
label_11c070:
    // 0x11c070: 0x3c0e0800  lui         $t6, 0x800
    mgs3_set_s32(ctx, 14, (s32)((u32)2048 << 16));
    // 0x11c074: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11c078: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11c078 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11c07c: 0x268e0030  addiu       $t6, $s4, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 48));
        if (branch_taken_0x11c078) {
            goto label_11c094;
        }
    }
    // 0x11c080: 0x7a620000  lq          $v0, 0x0($s3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11c084: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
    // 0x11c088: 0x8e8f00c4  lw          $t7, 0xC4($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196)));
    // 0x11c08c: 0x35ef0010  ori         $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x11c090: 0xae8f00c4  sw          $t7, 0xC4($s4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 196), mgs3_get_u32(ctx, 15));
label_11c094:
    // 0x11c094: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11c098: 0x802d  daddu       $s0, $zero, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c09c: 0x1a200017  blez        $s1, . + 4 + (0x17 << 2)
    {
        const int branch_taken_0x11c09c = (mgs3_get_s64(ctx, 17) <= 0);
        // 0x11c0a0: 0xc5f55a34  lwc1        $f21, 0x5A34($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 23092)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        if (branch_taken_0x11c09c) {
            goto label_11c0fc;
        }
    }
    // 0x11c0a4: 0x27ac003c  addiu       $t4, $sp, 0x3C
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 60));
    // 0x11c0a8: 0x27ae0030  addiu       $t6, $sp, 0x30
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
label_11c0ac:
    // 0x11c0ac: 0xc6640000  lwc1        $f4, 0x0($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11c0b0: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11c0b4: 0xc6650004  lwc1        $f5, 0x4($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11c0b8: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11c0bc: 0xc6660008  lwc1        $f6, 0x8($s3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11c0c0: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11c0c4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11c0c8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11c0cc: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11c0d0: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c0d4: 0x26100001  addiu       $s0, $s0, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
    // 0x11c0d8: 0x25ce0010  addiu       $t6, $t6, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x11c0dc: 0x211682a  slt         $t5, $s0, $s1
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 17)) ? 1 : 0);
    // 0x11c0e0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11c0e4: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c0e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11c0e8 = (!(ctx->fcr31 & 0x800000));
        // 0x11c0ec: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
        if (branch_taken_0x11c0e8) {
            goto label_11c0f4;
        }
    }
    // 0x11c0f0: 0x46000d46  mov.s       $f21, $f1
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_11c0f4:
    // 0x11c0f4: 0x15a0ffed  bnez        $t5, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x11c0f4 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11c0f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c0ac;
        }
    }
label_11c0fc:
    // 0x11c0fc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11c100: 0x25ef5a50  addiu       $t7, $t7, 0x5A50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23120));
    // 0x11c104: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A50u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c108: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c10c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x11c10c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11c10c) {
            // 0x11c110: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            goto label_11c114;
        }
    }
label_11c114:
    // 0x11c114: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11c118: 0x25ef5a54  addiu       $t7, $t7, 0x5A54
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23124));
    // 0x11c11c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A54u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c120: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x11c124: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[21]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11c128: 0x4616a834  c.lt.s      $f21, $f22
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c12c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11c12c = ((ctx->fcr31 & 0x800000));
        // 0x11c130: 0x44020000  mfc1        $v0, $f0 (Delay Slot)
        { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
        if (branch_taken_0x11c12c) {
            goto label_11c138;
        }
    }
    // 0x11c134: 0x2e0102d  daddu       $v0, $s7, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
label_11c138:
    // 0x11c138: 0xdfb00250  ld          $s0, 0x250($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 592)));
label_11c13c:
    // 0x11c13c: 0xdfb10258  ld          $s1, 0x258($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 600)));
    // 0x11c140: 0xdfb20260  ld          $s2, 0x260($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 608)));
    // 0x11c144: 0xdfb30268  ld          $s3, 0x268($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 616)));
    // 0x11c148: 0xdfb40270  ld          $s4, 0x270($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 624)));
    // 0x11c14c: 0xdfb50278  ld          $s5, 0x278($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 632)));
    // 0x11c150: 0xdfb60280  ld          $s6, 0x280($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 640)));
    // 0x11c154: 0xdfb70288  ld          $s7, 0x288($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 648)));
    // 0x11c158: 0xdfbe0290  ld          $fp, 0x290($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 656)));
    // 0x11c15c: 0xdfbf0298  ld          $ra, 0x298($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 664)));
    // 0x11c160: 0xc7b802b0  lwc1        $f24, 0x2B0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 688)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x11c164: 0xc7b702ac  lwc1        $f23, 0x2AC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 684)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x11c168: 0xc7b602a8  lwc1        $f22, 0x2A8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 680)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x11c16c: 0xc7b502a4  lwc1        $f21, 0x2A4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 676)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11c170: 0xc7b402a0  lwc1        $f20, 0x2A0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 672)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11c174: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11c178: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 704));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11c17c:
    // 0x11c17c: 0x25ef5a4c  addiu       $t7, $t7, 0x5A4C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23116));
    // 0x11c180: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c184: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x11c188: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11c18c: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11c190: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11c194: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11c198: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11c19c: 0xf9640000  sqc2        $vf4, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11c1a0: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    {
        const int branch_taken_0x11c1a0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11c1a0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c05c;
        }
    }
label_11c1a8:
    // 0x11c1a8: 0xfa400000  sqc2        $vf0, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x11c1ac: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    {
        const int branch_taken_0x11c1ac = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11c1ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bdf4;
        }
    }
    // 0x11c1b4: 0x0  nop
    // NOP
}

// @addr 0x0011c268
/* Lifted from PS2Recomp (sub_0011C268_0x11c268.cpp, range 0x11c268 - 0x11c2c8) */
void sub_0011C268(mgs3_r5900_ctx_t *ctx)
{
    // 0x11c268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11c26c: 0x3c0f0008  lui         $t7, 0x8
    mgs3_set_s32(ctx, 15, (s32)((u32)8 << 16));
    // 0x11c270: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x11c274: 0x35ef0200  ori         $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)512);
    // 0x11c278: 0x52c00  sll         $a1, $a1, 16
    mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 5), 16));
    // 0x11c27c: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196)));
    // 0x11c280: 0x1cf7024  and         $t6, $t6, $t7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11c284: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x11c284 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x11c288: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
        mgs3_set_s32(ctx, 5, SRA32(mgs3_get_s32(ctx, 5), 16));
        if (branch_taken_0x11c284) {
            goto label_11c2b8;
        }
    }
    // 0x11c28c: 0x848f000e  lh          $t7, 0xE($a0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 14)));
    // 0x11c290: 0xc48100c0  lwc1        $f1, 0xC0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c294: 0xaf7823  subu        $t7, $a1, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_sub32(mgs3_get_u32(ctx, 5), mgs3_get_u32(ctx, 15)));
    // 0x11c298: 0xa485000e  sh          $a1, 0xE($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 14), (u16)mgs3_get_u32(ctx, 5));
    // 0x11c29c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11c2a4: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c2a8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11c2ac: 0xe48100c0  swc1        $f1, 0xC0($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192), bits); }
    // 0x11c2b0: 0x80473bc  j           func_11CEF0
    // 0x11c2b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0011CEF0_0x11cef0(ctx, runtime); return;
label_11c2b8:
    // 0x11c2b8: 0xa485000e  sh          $a1, 0xE($a0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 14), (u16)mgs3_get_u32(ctx, 5));
    // 0x11c2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11c2c0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11c2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0011c930
/* Lifted from PS2Recomp (sub_0011C930_0x11c930.cpp, range 0x11c930 - 0x11ca30) */
void sub_0011C930(mgs3_r5900_ctx_t *ctx)
{
    // 0x11c930: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x11c934: 0xffb10028  sd          $s1, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 17));
    // 0x11c938: 0xffb20030  sd          $s2, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 18));
    // 0x11c93c: 0xffbf0040  sd          $ra, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 31));
    // 0x11c940: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c944: 0xffb00020  sd          $s0, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 16));
    // 0x11c948: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c94c: 0xffb30038  sd          $s3, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 19));
    // 0x11c950: 0xa0202d  daddu       $a0, $a1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c954: 0xc053a14  jal         func_14E850
    mgs3_set_u32(ctx, 31, 0x11C95Cu);
    // 0x11c958: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x14E850u);
label_11c95c:
    // 0x11c95c: 0x40982d  daddu       $s3, $v0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c960: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c964: 0xc053ab0  jal         func_14EAC0
    mgs3_set_u32(ctx, 31, 0x11C96Cu);
    // 0x11c968: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EAC0u);
label_11c96c:
    // 0x11c96c: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11c970: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x11C978u);
    // 0x11c974: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_11c978:
    // 0x11c978: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11c97c: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x11c980: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11c984: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11c988: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11c98c: 0xc6070000  lwc1        $f7, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11c990: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11c994: 0xc6080004  lwc1        $f8, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11c998: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11c99c: 0xc6090008  lwc1        $f9, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11c9a0: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11c9a4: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11c9a8: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11c9ac: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c9b0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11c9b4: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x11c9b4 = (!(ctx->fcr31 & 0x800000));
        // 0x11c9b8: 0x326f0001  andi        $t7, $s3, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 19) & (u64)(u16)1);
        if (branch_taken_0x11c9b4) {
            goto label_11ca04;
        }
    }
    // 0x11c9bc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x11c9bc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11c9c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11c9bc) {
            goto label_11c9e0;
        }
    }
    // 0x11c9c4: 0x26520001  addiu       $s2, $s2, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
label_11c9c8:
    // 0x11c9c8: 0x2537007  srav        $t6, $s3, $s2
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 19), mgs3_get_u32(ctx, 18) & 0x1F));
    // 0x11c9cc: 0x2a4f001f  slti        $t7, $s2, 0x1F
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 18) < (s64)(s32)31) ? 1 : 0);
    // 0x11c9d0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x11c9d0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11c9d4: 0x31ce0001  andi        $t6, $t6, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
        if (branch_taken_0x11c9d0) {
            goto label_11c9e0;
        }
    }
    // 0x11c9d8: 0x51c0fffb  beql        $t6, $zero, . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x11c9d8 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11c9d8) {
            // 0x11c9dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9c8;
        }
    }
label_11c9e0:
    // 0x11c9e0: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_11c9e4:
    // 0x11c9e4: 0xdfb00020  ld          $s0, 0x20($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x11c9e8: 0x2421004  sllv        $v0, $v0, $s2
    mgs3_set_s32(ctx, 2, (s32)SLL32(mgs3_get_u32(ctx, 2), mgs3_get_u32(ctx, 18) & 0x1F));
    // 0x11c9ec: 0xdfb10028  ld          $s1, 0x28($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x11c9f0: 0xdfb20030  ld          $s2, 0x30($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11c9f4: 0xdfb30038  ld          $s3, 0x38($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11c9f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x11c9fc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11ca00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11ca04:
    // 0x11ca04: 0x660fff6  bltz        $s3, . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x11ca04 = (mgs3_get_s64(ctx, 19) < 0);
        // 0x11ca08: 0x2412001f  addiu       $s2, $zero, 0x1F (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 31));
        if (branch_taken_0x11ca04) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9e0;
        }
    }
    // 0x11ca0c: 0x2652ffff  addiu       $s2, $s2, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
label_11ca10:
    // 0x11ca10: 0x640fff3  bltz        $s2, . + 4 + (-0xD << 2)
    {
        const int branch_taken_0x11ca10 = (mgs3_get_s64(ctx, 18) < 0);
        // 0x11ca14: 0x2537807  srav        $t7, $s3, $s2 (Delay Slot)
        mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 19), mgs3_get_u32(ctx, 18) & 0x1F));
        if (branch_taken_0x11ca10) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9e0;
        }
    }
    // 0x11ca18: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x11ca1c: 0x51e0fffc  beql        $t7, $zero, . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x11ca1c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ca1c) {
            // 0x11ca20: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 4294967295));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ca10;
        }
    }
    // 0x11ca24: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    {
        const int branch_taken_0x11ca24 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11ca28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x11ca24) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9e4;
        }
    }
    // 0x11ca2c: 0x0  nop
    // NOP
}

// @addr 0x0011cc08
/* Lifted from PS2Recomp (sub_0011CC08_0x11cc08.cpp, range 0x11cc08 - 0x11cef0) */
void sub_0011CC08(mgs3_r5900_ctx_t *ctx)
{
    // 0x11cc08: 0x27bdff20  addiu       $sp, $sp, -0xE0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967072));
    // 0x11cc0c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11cc10: 0xffb00090  sd          $s0, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 16));
    // 0x11cc14: 0x25ef5a98  addiu       $t7, $t7, 0x5A98
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23192));
    // 0x11cc18: 0xffb10098  sd          $s1, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 17));
    // 0x11cc1c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208), bits); }
    // 0x11cc20: 0xc0802d  daddu       $s0, $a2, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cc24: 0xffb200a0  sd          $s2, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 18));
    // 0x11cc28: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cc2c: 0xffb300a8  sd          $s3, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 19));
    // 0x11cc30: 0xffb400b0  sd          $s4, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 20));
    // 0x11cc34: 0xffb500b8  sd          $s5, 0xB8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184), mgs3_get_u64(ctx, 21));
    // 0x11cc38: 0xffb600c0  sd          $s6, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 22));
    // 0x11cc3c: 0xffbf00c8  sd          $ra, 0xC8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), mgs3_get_u64(ctx, 31));
    // 0x11cc40: 0xe7b500d4  swc1        $f21, 0xD4($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 212), bits); }
    // 0x11cc44: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A98u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cc48: 0x848f000c  lh          $t7, 0xC($a0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x11cc4c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cc50: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11cc54: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11cc58: 0x78c20000  lq          $v0, 0x0($a2)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x11cc5c: 0x7fa20000  sq          $v0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 2));
    // 0x11cc60: 0x848e000c  lh          $t6, 0xC($a0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x11cc64: 0x24920050  addiu       $s2, $a0, 0x50
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 80));
    // 0x11cc68: 0x848f000e  lh          $t7, 0xE($a0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 14)));
    // 0x11cc6c: 0x3a0402d  daddu       $t0, $sp, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cc70: 0x448e6000  mtc1        $t6, $f12
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11cc74: 0x200382d  daddu       $a3, $s0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cc78: 0x1ee7821  addu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x11cc7c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cc80: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x11cc84: 0x8c860008  lw          $a2, 0x8($a0)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x11cc88: 0x4480a800  mtc1        $zero, $f21
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x11cc8c: 0x27b50010  addiu       $s5, $sp, 0x10
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x11cc90: 0x24040003  addiu       $a0, $zero, 0x3
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x11cc94: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x11cc98: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cc9c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11cca0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11cca4: 0xc056072  jal         func_1581C8
    mgs3_set_u32(ctx, 31, 0x11CCACu);
    // 0x11cca8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    mgs3_call_addr(ctx, 0x1581C8u);
label_11ccac:
    // 0x11ccac: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x11ccb0: 0x200382d  daddu       $a3, $s0, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ccb4: 0x3a0402d  daddu       $t0, $sp, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ccb8: 0x24040003  addiu       $a0, $zero, 0x3
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x11ccbc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    {
        const int branch_taken_0x11ccbc = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11ccc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ccbc) {
            goto label_11cd30;
        }
    }
    // 0x11ccc4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11ccc8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cccc: 0x25ef5a9c  addiu       $t7, $t7, 0x5A9C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23196));
    // 0x11ccd0: 0x8e260008  lw          $a2, 0x8($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x11ccd4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205A9Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ccd8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11ccdc: 0xc056072  jal         func_1581C8
    mgs3_set_u32(ctx, 31, 0x11CCE4u);
    // 0x11cce0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    mgs3_call_addr(ctx, 0x1581C8u);
label_11cce4:
    // 0x11cce4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x11cce4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x11cce8: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x11cce4) {
            goto label_11cd30;
        }
    }
    // 0x11ccec: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11ccf0: 0xae20005c  sw          $zero, 0x5C($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 92), mgs3_get_u32(ctx, 0));
    // 0x11ccf4: 0x25ef5aa0  addiu       $t7, $t7, 0x5AA0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23200));
    // 0x11ccf8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AA0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ccfc: 0xe6200064  swc1        $f0, 0x64($s1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 100), bits); }
label_11cd00:
    // 0x11cd00: 0xdfb00090  ld          $s0, 0x90($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x11cd04: 0xdfb10098  ld          $s1, 0x98($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x11cd08: 0xdfb200a0  ld          $s2, 0xA0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x11cd0c: 0xdfb300a8  ld          $s3, 0xA8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x11cd10: 0xdfb400b0  ld          $s4, 0xB0($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x11cd14: 0xdfb500b8  ld          $s5, 0xB8($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)));
    // 0x11cd18: 0xdfb600c0  ld          $s6, 0xC0($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x11cd1c: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)));
    // 0x11cd20: 0xc7b500d4  lwc1        $f21, 0xD4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 212)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11cd24: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11cd28: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11cd2c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 224));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11cd30:
    // 0x11cd30: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x11CD38u);
    mgs3_call_addr(ctx, 0x14E708u);
label_11cd38:
    // 0x11cd38: 0x40982d  daddu       $s3, $v0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd3c: 0x3a0282d  daddu       $a1, $sp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd40: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x11CD48u);
    // 0x11cd44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_11cd48:
    // 0x11cd48: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cd4c: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd50: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x11cd54: 0xc0539e2  jal         func_14E788
    mgs3_set_u32(ctx, 31, 0x11CD5Cu);
    // 0x11cd58: 0xe6200064  swc1        $f0, 0x64($s1) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 100), bits); }
    mgs3_call_addr(ctx, 0x14E788u);
label_11cd5c:
    // 0x11cd5c: 0x40b02d  daddu       $s6, $v0, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd60: 0xc0539f6  jal         func_14E7D8
    mgs3_set_u32(ctx, 31, 0x11CD68u);
    // 0x11cd64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E7D8u);
label_11cd68:
    // 0x11cd68: 0x40a02d  daddu       $s4, $v0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd6c: 0x2c0202d  daddu       $a0, $s6, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd70: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cd74: 0xc053074  jal         func_14C1D0
    mgs3_set_u32(ctx, 31, 0x11CD7Cu);
    // 0x11cd78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C1D0u);
label_11cd7c:
    // 0x11cd7c: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x11cd7c = (mgs3_get_u64(ctx, 20) == mgs3_get_u64(ctx, 0));
        // 0x11cd80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11cd7c) {
            goto label_11cdd8;
        }
    }
    // 0x11cd84: 0x27b00050  addiu       $s0, $sp, 0x50
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x11cd88: 0xc053188  jal         func_14C620
    mgs3_set_u32(ctx, 31, 0x11CD90u);
    // 0x11cd8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C620u);
label_11cd90:
    // 0x11cd90: 0xdaa10000  lqc2        $vf1, 0x0($s5)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x11cd94: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11cd98: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x11cd9c: 0xda040020  lqc2        $vf4, 0x20($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x11cda0: 0xda050030  lqc2        $vf5, 0x30($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x11cda4: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11cda8: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11cdac: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11cdb0: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x11cdb4: 0xfaa10000  sqc2        $vf1, 0x0($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x11cdb8: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11cdbc: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11cdc0: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x11cdc4: 0xda040020  lqc2        $vf4, 0x20($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x11cdc8: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11cdcc: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x11cdd0: 0x4bc1204a  vmaddz.xyz  $vf1, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x11cdd4: 0xfa410000  sqc2        $vf1, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_11cdd8:
    // 0x11cdd8: 0x262f0010  addiu       $t7, $s1, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 16));
    // 0x11cddc: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x11cde0: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11cde4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11cde8: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11cdec: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11cdf0: 0xc6470000  lwc1        $f7, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11cdf4: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11cdf8: 0xc6480004  lwc1        $f8, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11cdfc: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11ce00: 0xc6490008  lwc1        $f9, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11ce04: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11ce08: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11ce0c: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11ce10: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11ce14: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11ce18: 0x25ef5aa4  addiu       $t7, $t7, 0x5AA4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23204));
    // 0x11ce1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11ce20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11ce20 = (!(ctx->fcr31 & 0x800000));
        // 0x11ce24: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x11ce20) {
            goto label_11ce3c;
        }
    }
    // 0x11ce28: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11ce2c: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11ce30: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11ce34: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11ce38: 0xfa440000  sqc2        $vf4, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_11ce3c:
    // 0x11ce3c: 0xc0539ec  jal         func_14E7B0
    mgs3_set_u32(ctx, 31, 0x11CE44u);
    // 0x11ce40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E7B0u);
label_11ce44:
    // 0x11ce44: 0xae22005c  sw          $v0, 0x5C($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 92), mgs3_get_u32(ctx, 2));
    // 0x11ce48: 0xc053a0a  jal         func_14E828
    mgs3_set_u32(ctx, 31, 0x11CE50u);
    // 0x11ce4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E828u);
label_11ce50:
    // 0x11ce50: 0xae340068  sw          $s4, 0x68($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 104), mgs3_get_u32(ctx, 20));
    // 0x11ce54: 0xae22006c  sw          $v0, 0x6C($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 108), mgs3_get_u32(ctx, 2));
    // 0x11ce58: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    {
        const int branch_taken_0x11ce58 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11ce5c: 0xae360060  sw          $s6, 0x60($s1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 96), mgs3_get_u32(ctx, 22));
        if (branch_taken_0x11ce58) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd00;
        }
    }
label_11ce60:
    // 0x11ce60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11ce64: 0xc0782d  daddu       $t7, $a2, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ce68: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11ce6c: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x11ce70: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11ce74: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ce78: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x11ce7c: 0xe0902d  daddu       $s2, $a3, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ce80: 0x1e0382d  daddu       $a3, $t7, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ce84: 0x848e000c  lh          $t6, 0xC($a0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x11ce88: 0x8c860008  lw          $a2, 0x8($a0)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x11ce8c: 0x448e6000  mtc1        $t6, $f12
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11ce90: 0x2404000c  addiu       $a0, $zero, 0xC
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 12));
    // 0x11ce94: 0xc057928  jal         func_15E4A0
    mgs3_set_u32(ctx, 31, 0x11CE9Cu);
    // 0x11ce98: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    mgs3_call_addr(ctx, 0x15E4A0u);
label_11ce9c:
    // 0x11ce9c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x11ce9c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ce9c) {
            // 0x11cea0: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124), mgs3_get_u32(ctx, 0));
            goto label_11cee8;
        }
    }
    // 0x11cea4: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x11CEACu);
    mgs3_call_addr(ctx, 0x14E708u);
label_11ceac:
    // 0x11ceac: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ceb0: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ceb4: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x11CEBCu);
    // 0x11ceb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_11cebc:
    // 0x11cebc: 0x26250070  addiu       $a1, $s1, 0x70
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x11cec0: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11cec4: 0xc046d96  jal         func_11B658
    mgs3_set_u32(ctx, 31, 0x11CECCu);
    // 0x11cec8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B658u);
label_11cecc:
    // 0x11cecc: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_11ced0:
    // 0x11ced0: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11ced4: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11ced8: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11cedc: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x11cee0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11cee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11cee8:
    // 0x11cee8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x11cee8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11ceec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11cee8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ced0;
        }
    }
}

// @addr 0x0011cef0
/* Lifted from PS2Recomp (sub_0011CEF0_0x11cef0.cpp, range 0x11cef0 - 0x11d6f8) */
void sub_0011CEF0(mgs3_r5900_ctx_t *ctx)
{
label_11cef0:
    // 0x11cef0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x11cef4: 0x240e2001  addiu       $t6, $zero, 0x2001
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 8193));
    // 0x11cef8: 0xffb10038  sd          $s1, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 17));
    // 0x11cefc: 0xe717c  dsll32      $t6, $t6, 5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 5));
    // 0x11cf00: 0xffb00030  sd          $s0, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 16));
    // 0x11cf04: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x11cf08: 0xffb20040  sd          $s2, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 18));
    // 0x11cf0c: 0xffb30048  sd          $s3, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 19));
    // 0x11cf10: 0xd6cbc  dsll32      $t5, $t5, 18
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) << (32 + 18));
    // 0x11cf14: 0xffbf0050  sd          $ra, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 31));
    // 0x11cf18: 0xdc8f00c0  ld          $t7, 0xC0($a0)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 192)));
    // 0x11cf1c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11cf20: 0x15ed0011  bne         $t7, $t5, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x11cf20 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x11cf24: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11cf20) {
            goto label_11cf68;
        }
    }
    // 0x11cf28: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x11cf2c: 0xc4820024  lwc1        $f2, 0x24($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11cf30: 0xc5c36774  lwc1        $f3, 0x6774($t6)
    { u32 bits = mgs3_r32(ctx, 0x1D6774u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11cf34: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x11cf38: 0xc5e066f0  lwc1        $f0, 0x66F0($t7)
    { u32 bits = mgs3_r32(ctx, 0x1D66F0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cf3c: 0x468018e0  cvt.s.w     $f3, $f3
    { s32 tmp; memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x11cf40: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11cf44: 0x25ce5aa8  addiu       $t6, $t6, 0x5AA8
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23208));
    // 0x11cf48: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205AA8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cf4c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x11cf50: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x11cf54: 0x0  nop
    // NOP
    // 0x11cf58: 0x0  nop
    // NOP
    // 0x11cf5c: 0x46010003  div.s       $f0, $f0, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11cf60: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x11cf64: 0xe4820024  swc1        $f2, 0x24($a0)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 36), bits); }
label_11cf68:
    // 0x11cf68: 0x262f0020  addiu       $t7, $s1, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
    // 0x11cf6c: 0x27b00010  addiu       $s0, $sp, 0x10
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x11cf70: 0x79e20000  lq          $v0, 0x0($t7)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11cf74: 0x7e020000  sq          $v0, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 2));
    // 0x11cf78: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11cf7c: 0x3c0f0010  lui         $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)((u32)16 << 16));
    // 0x11cf80: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11cf84: 0x11e0005f  beqz        $t7, . + 4 + (0x5F << 2)
    {
        const int branch_taken_0x11cf84 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11cf88: 0x26330010  addiu       $s3, $s1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 16));
        if (branch_taken_0x11cf84) {
            goto label_11d104;
        }
    }
    // 0x11cf8c: 0x8e2f00b4  lw          $t7, 0xB4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 180)));
    // 0x11cf90: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11cf90 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11cf94: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x11cf90) {
            goto label_11cfb8;
        }
    }
    // 0x11cf98: 0x8def0000  lw          $t7, 0x0($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11cf9c: 0xc5e30028  lwc1        $f3, 0x28($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11cfa0: 0xc5e20020  lwc1        $f2, 0x20($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11cfa4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cfa8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11cfac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x11cfb0: 0xe7a10010  swc1        $f1, 0x10($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x11cfb4: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
label_11cfb8:
    // 0x11cfb8: 0x318f0400  andi        $t7, $t4, 0x400
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)1024);
    // 0x11cfbc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11cfbc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11cfc0: 0x26330010  addiu       $s3, $s1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 16));
        if (branch_taken_0x11cfbc) {
            goto label_11cfd8;
        }
    }
    // 0x11cfc4: 0x862600b2  lh          $a2, 0xB2($s1)
    mgs3_set_s32(ctx, 6, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 178)));
    // 0x11cfc8: 0xc046ece  jal         func_11BB38
    mgs3_set_u32(ctx, 31, 0x11CFD0u);
    // 0x11cfcc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11BB38u);
label_11cfd0:
    // 0x11cfd0: 0xa622000c  sh          $v0, 0xC($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), (u16)mgs3_get_u32(ctx, 2));
    // 0x11cfd4: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
label_11cfd8:
    // 0x11cfd8: 0x3c0f0100  lui         $t7, 0x100
    mgs3_set_s32(ctx, 15, (s32)((u32)256 << 16));
    // 0x11cfdc: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11cfe0: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x11cfe0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11cfe4: 0x318f0040  andi        $t7, $t4, 0x40 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)64);
        if (branch_taken_0x11cfe0) {
            goto label_11d068;
        }
    }
    // 0x11cfe8: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x11cfe8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11cfec: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x11cfe8) {
            goto label_11d068;
        }
    }
    // 0x11cff0: 0x262e0070  addiu       $t6, $s1, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x11cff4: 0x25ed6710  addiu       $t5, $t7, 0x6710
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26384));
    // 0x11cff8: 0xc6040000  lwc1        $f4, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11cffc: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11d000: 0xc6050004  lwc1        $f5, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11d004: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11d008: 0xc6060008  lwc1        $f6, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11d00c: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11d010: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11d014: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11d018: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11d01c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11d020: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d024: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x11d024 = ((ctx->fcr31 & 0x800000));
        // 0x11d028: 0xe7a1002c  swc1        $f1, 0x2C($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
        if (branch_taken_0x11d024) {
            goto label_11d068;
        }
    }
    // 0x11d02c: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x11d030: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11d034: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11d038: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11d03c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11d040: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11d044: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11d048: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x11d04c: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11d050: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11d054: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d058: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11d05c: 0xda060000  lqc2        $vf6, 0x0($s0)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d060: 0x4bc521ac  vsub.xyz    $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11d064: 0xfa060000  sqc2        $vf6, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_11d068:
    // 0x11d068: 0xde2f00c0  ld          $t7, 0xC0($s1)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)));
    // 0x11d06c: 0x240e0003  addiu       $t6, $zero, 0x3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x11d070: 0xe717c  dsll32      $t6, $t6, 5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 5));
    // 0x11d074: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x11d078: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d07c: 0xd69bc  dsll32      $t5, $t5, 6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) << (32 + 6));
    // 0x11d080: 0x15ed0020  bne         $t7, $t5, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x11d080 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x11d084: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11d080) {
            goto label_11d104;
        }
    }
    // 0x11d088: 0xc6210074  lwc1        $f1, 0x74($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 116)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d08c: 0x25ef5aac  addiu       $t7, $t7, 0x5AAC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23212));
    // 0x11d090: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d094: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d098: 0x45000107  bc1f        . + 4 + (0x107 << 2)
    {
        const int branch_taken_0x11d098 = (!(ctx->fcr31 & 0x800000));
        // 0x11d09c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        if (branch_taken_0x11d098) {
            goto label_11d4b8;
        }
    }
    // 0x11d0a0: 0x8e240080  lw          $a0, 0x80($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x11d0a4: 0xc053074  jal         func_14C1D0
    mgs3_set_u32(ctx, 31, 0x11D0ACu);
    // 0x11d0a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C1D0u);
label_11d0ac:
    // 0x11d0ac: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11d0b0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d0b4: 0x25ce5ab0  addiu       $t6, $t6, 0x5AB0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23216));
    // 0x11d0b8: 0xc7a30010  lwc1        $f3, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11d0bc: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205AB0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d0c0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11d0c4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11d0c8: 0x25ef5ab4  addiu       $t7, $t7, 0x5AB4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23220));
    // 0x11d0cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11d0d0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x11d0d4: 0xc6240024  lwc1        $f4, 0x24($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11d0d8: 0xc5e50000  lwc1        $f5, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AB4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11d0dc: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x11d0e0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d0e4: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x11d0e8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11d0ec: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d0f0: 0xe7a30010  swc1        $f3, 0x10($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x11d0f4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x11d0f8: 0xe6240024  swc1        $f4, 0x24($s1)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36), bits); }
    // 0x11d0fc: 0xe7a10018  swc1        $f1, 0x18($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x11d100: 0xe7a00014  swc1        $f0, 0x14($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
label_11d104:
    // 0x11d104: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11d108: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d10c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11d110: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11d114: 0xde2f00c0  ld          $t7, 0xC0($s1)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)));
    // 0x11d118: 0x240e0003  addiu       $t6, $zero, 0x3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x11d11c: 0xe74fc  dsll32      $t6, $t6, 19
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 19));
    // 0x11d120: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d124: 0x15ee00d6  bne         $t7, $t6, . + 4 + (0xD6 << 2)
    {
        const int branch_taken_0x11d124 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        // 0x11d128: 0x8e2c00c4  lw          $t4, 0xC4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
        if (branch_taken_0x11d124) {
            goto label_11d480;
        }
    }
    // 0x11d12c: 0x318f0200  andi        $t7, $t4, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)512);
    // 0x11d130: 0x55e000d0  bnel        $t7, $zero, . + 4 + (0xD0 << 2)
    {
        const int branch_taken_0x11d130 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d130) {
            // 0x11d134: 0xc62100c0  lwc1        $f1, 0xC0($s1) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            goto label_11d474;
        }
    }
    // 0x11d138: 0x862e000e  lh          $t6, 0xE($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x11d13c: 0x8e2f00c8  lw          $t7, 0xC8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 200)));
    // 0x11d140: 0x448e1000  mtc1        $t6, $f2
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11d144: 0x8ded0004  lw          $t5, 0x4($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)));
    // 0x11d148: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11d14c: 0xc5a10054  lwc1        $f1, 0x54($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d150: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d154: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x11d158: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11d15c: 0x0  nop
    // NOP
label_11d160:
    // 0x11d160: 0x3c0f0002  lui         $t7, 0x2
    mgs3_set_s32(ctx, 15, (s32)((u32)2 << 16));
    // 0x11d164: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x11d168: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11d16c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x11d16c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d170: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
        if (branch_taken_0x11d16c) {
            goto label_11d1b0;
        }
    }
    // 0x11d174: 0x862f00b2  lh          $t7, 0xB2($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 178)));
    // 0x11d178: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11d17c: 0x25ce5abc  addiu       $t6, $t6, 0x5ABC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23228));
    // 0x11d180: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d184: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11d188: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d18c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205ABCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d190: 0x3a0302d  daddu       $a2, $sp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d194: 0x46806320  cvt.s.w     $f12, $f12
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x11d198: 0xc047224  jal         func_11C890
    mgs3_set_u32(ctx, 31, 0x11D1A0u);
    // 0x11d19c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    mgs3_call_addr(ctx, 0x11C890u);
label_11d1a0:
    // 0x11d1a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x11d1a0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11d1a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d1a0) {
            goto label_11d1ac;
        }
    }
    // 0x11d1a8: 0xae220000  sw          $v0, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 2));
label_11d1ac:
    // 0x11d1ac: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
label_11d1b0:
    // 0x11d1b0: 0x240fff1f  addiu       $t7, $zero, -0xE1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967071));
    // 0x11d1b4: 0x180902d  daddu       $s2, $t4, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d1b8: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11d1bc: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d1c0: 0xc046dea  jal         func_11B7A8
    mgs3_set_u32(ctx, 31, 0x11D1C8u);
    // 0x11d1c4: 0xae2f00c4  sw          $t7, 0xC4($s1) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x11B7A8u);
label_11d1c8:
    // 0x11d1c8: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11d1cc: 0x3c0f0010  lui         $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)((u32)16 << 16));
    // 0x11d1d0: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11d1d4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x11d1d4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d1d8: 0x318f0800  andi        $t7, $t4, 0x800 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)2048);
        if (branch_taken_0x11d1d4) {
            goto label_11d210;
        }
    }
    // 0x11d1dc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11d1dc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d1e0: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x11d1dc) {
            goto label_11d1f4;
        }
    }
    // 0x11d1e4: 0xc62100c0  lwc1        $f1, 0xC0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d1e8: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d1ec: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11d1ec = (!(ctx->fcr31 & 0x800000));
        // 0x11d1f0: 0x3c0f0002  lui         $t7, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)2 << 16));
        if (branch_taken_0x11d1ec) {
            goto label_11d214;
        }
    }
label_11d1f4:
    // 0x11d1f4: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d1f8: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d1fc: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d200: 0x260382d  daddu       $a3, $s3, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d204: 0xc047668  jal         func_11D9A0
    mgs3_set_u32(ctx, 31, 0x11D20Cu);
    // 0x11d208: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11D9A0u);
label_11d20c:
    // 0x11d20c: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
label_11d210:
    // 0x11d210: 0x3c0f0002  lui         $t7, 0x2
    mgs3_set_s32(ctx, 15, (s32)((u32)2 << 16));
label_11d214:
    // 0x11d214: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11d218: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11d218 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d21c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d218) {
            goto label_11d240;
        }
    }
    // 0x11d220: 0x862f00b2  lh          $t7, 0xB2($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 178)));
    // 0x11d224: 0x8e300004  lw          $s0, 0x4($s1)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)));
    // 0x11d228: 0x3a0302d  daddu       $a2, $sp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d22c: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11d230: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d234: 0xc04728c  jal         func_11CA30
    mgs3_set_u32(ctx, 31, 0x11D23Cu);
    // 0x11d238: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    mgs3_call_addr(ctx, 0x11CA30u);
label_11d23c:
    // 0x11d23c: 0xae220004  sw          $v0, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 2));
label_11d240:
    // 0x11d240: 0xc7a10000  lwc1        $f1, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d244: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d248: 0xc6220010  lwc1        $f2, 0x10($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11d24c: 0xc6230018  lwc1        $f3, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11d250: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x11d254: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x11d258: 0xe6210020  swc1        $f1, 0x20($s1)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32), bits); }
    // 0x11d25c: 0xe6200028  swc1        $f0, 0x28($s1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40), bits); }
    // 0x11d260: 0xdfa30000  ld          $v1, 0x0($sp)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d264: 0xfe630000  sd          $v1, 0x0($s3)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u64(ctx, 3));
    // 0x11d268: 0x8fa40008  lw          $a0, 0x8($sp)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11d26c: 0xae640008  sw          $a0, 0x8($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 8), mgs3_get_u32(ctx, 4));
    // 0x11d270: 0x8e3200c8  lw          $s2, 0xC8($s1)
    mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 200)));
    // 0x11d274: 0x52400063  beql        $s2, $zero, . + 4 + (0x63 << 2)
    {
        const int branch_taken_0x11d274 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d274) {
            // 0x11d278: 0x8e2e00c4  lw          $t6, 0xC4($s1) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
            goto label_11d404;
        }
    }
    // 0x11d27c: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11d280: 0x318f0010  andi        $t7, $t4, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)16);
    // 0x11d284: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x11d284 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d288: 0x26300030  addiu       $s0, $s1, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 48));
        if (branch_taken_0x11d284) {
            goto label_11d308;
        }
    }
    // 0x11d28c: 0x7a020000  lq          $v0, 0x0($s0)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d290: 0x7fa20000  sq          $v0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 2));
    // 0x11d294: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d298: 0xc0523ca  jal         func_148F28
    mgs3_set_u32(ctx, 31, 0x11D2A0u);
    // 0x11d29c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x148F28u);
label_11d2a0:
    // 0x11d2a0: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d2a4: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d2a8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11d2ac: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x11d2b0: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11d2b4: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11d2b8: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11d2bc: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11d2c0: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x11d2c4: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x11d2c8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11d2cc: 0x25ef5ac0  addiu       $t7, $t7, 0x5AC0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23232));
    // 0x11d2d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AC0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d2d4: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d2d8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11d2d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11d2d8) {
            goto label_11d2f8;
        }
    }
    // 0x11d2e0: 0x7a620000  lq          $v0, 0x0($s3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11d2e4: 0x7e020000  sq          $v0, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 2));
    // 0x11d2e8: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11d2ec: 0x240effef  addiu       $t6, $zero, -0x11
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967279));
    // 0x11d2f0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d2f4: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
label_11d2f8:
    // 0x11d2f8: 0x7a020000  lq          $v0, 0x0($s0)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d2fc: 0x7fa20000  sq          $v0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 2));
    // 0x11d300: 0x8e2c00c4  lw          $t4, 0xC4($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11d304: 0x8e3200c8  lw          $s2, 0xC8($s1)
    mgs3_set_s32(ctx, 18, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 200)));
label_11d308:
    // 0x11d308: 0xde2f00c0  ld          $t7, 0xC0($s1)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)));
    // 0x11d30c: 0x240e0003  addiu       $t6, $zero, 0x3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x11d310: 0xe74fc  dsll32      $t6, $t6, 19
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 19));
    // 0x11d314: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d318: 0x15ee0052  bne         $t7, $t6, . + 4 + (0x52 << 2)
    {
        const int branch_taken_0x11d318 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        // 0x11d31c: 0x240ffdff  addiu       $t7, $zero, -0x201 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294966783));
        if (branch_taken_0x11d318) {
            goto label_11d464;
        }
    }
    // 0x11d320: 0x862f000e  lh          $t7, 0xE($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x11d324: 0x358d0200  ori         $t5, $t4, 0x200
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 12) | (u64)(u16)512);
    // 0x11d328: 0x8e4e0004  lw          $t6, 0x4($s2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)));
    // 0x11d32c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11d330: 0xc5c10054  lwc1        $f1, 0x54($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d334: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11d338: 0xae2d00c4  sw          $t5, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 13));
    // 0x11d33c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11d340: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d344: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11d348: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
label_11d34c:
    // 0x11d34c: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x11d350: 0x262e0040  addiu       $t6, $s1, 0x40
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 64));
    // 0x11d354: 0x26500010  addiu       $s0, $s2, 0x10
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 16));
    // 0x11d358: 0xddc30000  ld          $v1, 0x0($t6)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11d35c: 0x70601d88  pextlh      $v1, $v1, $zero
    mgs3_set_vec(ctx, 3, PS2_PEXTLH(mgs3_get_vec(ctx, 3), mgs3_get_vec(ctx, 0)));
    // 0x11d360: 0x70031c3f  psraw       $v1, $v1, 16
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 16));
    // 0x11d364: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11d368: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[1]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x11d36c: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x11d370: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11d374: 0x25ce5ac4  addiu       $t6, $t6, 0x5AC4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23236));
    // 0x11d378: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205AC4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d37c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11d380: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11d384: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11d388: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11d38c: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11d390: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11d394: 0x25ef5ac8  addiu       $t7, $t7, 0x5AC8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23240));
    // 0x11d398: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AC8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d39c: 0x7e000000  sq          $zero, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 0));
    // 0x11d3a0: 0x7e000010  sq          $zero, 0x10($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16), mgs3_get_vec(ctx, 0));
    // 0x11d3a4: 0x7e000020  sq          $zero, 0x20($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_vec(ctx, 0));
    // 0x11d3a8: 0x7e000030  sq          $zero, 0x30($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_vec(ctx, 0));
    // 0x11d3ac: 0xe6010000  swc1        $f1, 0x0($s0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
    // 0x11d3b0: 0xe6010014  swc1        $f1, 0x14($s0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20), bits); }
    // 0x11d3b4: 0xe6010028  swc1        $f1, 0x28($s0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), bits); }
    // 0x11d3b8: 0xe601003c  swc1        $f1, 0x3C($s0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60), bits); }
    // 0x11d3bc: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11d3c0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d3c4: 0xc05e6e4  jal         func_179B90
    mgs3_set_u32(ctx, 31, 0x11D3CCu);
    // 0x11d3c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x179B90u);
label_11d3cc:
    // 0x11d3cc: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11d3d0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d3d4: 0xc05e70e  jal         func_179C38
    mgs3_set_u32(ctx, 31, 0x11D3DCu);
    // 0x11d3d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x179C38u);
label_11d3dc:
    // 0x11d3dc: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11d3e0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d3e4: 0xc05e738  jal         func_179CE0
    mgs3_set_u32(ctx, 31, 0x11D3ECu);
    // 0x11d3e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x179CE0u);
label_11d3ec:
    // 0x11d3ec: 0x264f0040  addiu       $t7, $s2, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 64));
    // 0x11d3f0: 0xdfa30000  ld          $v1, 0x0($sp)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d3f4: 0xfde30000  sd          $v1, 0x0($t7)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u64(ctx, 3));
    // 0x11d3f8: 0x8fa40008  lw          $a0, 0x8($sp)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11d3fc: 0xade40008  sw          $a0, 0x8($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8), mgs3_get_u32(ctx, 4));
    // 0x11d400: 0x8e2e00c4  lw          $t6, 0xC4($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
label_11d404:
    // 0x11d404: 0x3c0f0010  lui         $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)((u32)16 << 16));
    // 0x11d408: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x11d40c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x11d40c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d410: 0x240ffbff  addiu       $t7, $zero, -0x401 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294966271));
        if (branch_taken_0x11d40c) {
            goto label_11d45c;
        }
    }
    // 0x11d414: 0x35cf0400  ori         $t7, $t6, 0x400
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) | (u64)(u16)1024);
label_11d418:
    // 0x11d418: 0xc62000c0  lwc1        $f0, 0xC0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d41c: 0x44800800  mtc1        $zero, $f1
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11d420: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d424: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11d424 = ((ctx->fcr31 & 0x800000));
        // 0x11d428: 0xae2f00c4  sw          $t7, 0xC4($s1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x11d424) {
            goto label_11d440;
        }
    }
    // 0x11d42c: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11d430: 0x240ef7ff  addiu       $t6, $zero, -0x801
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294965247));
    // 0x11d434: 0xe62100c0  swc1        $f1, 0xC0($s1)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192), bits); }
    // 0x11d438: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d43c: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
label_11d440:
    // 0x11d440: 0xdfb00030  ld          $s0, 0x30($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11d444: 0xdfb10038  ld          $s1, 0x38($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11d448: 0xdfb20040  ld          $s2, 0x40($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x11d44c: 0xdfb30048  ld          $s3, 0x48($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x11d450: 0xdfbf0050  ld          $ra, 0x50($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x11d454: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11d458: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11d45c:
    // 0x11d45c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x11d45c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d460: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
        if (branch_taken_0x11d45c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d418;
        }
    }
label_11d464:
    // 0x11d464: 0x18f7824  and         $t7, $t4, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & mgs3_get_u64(ctx, 15));
    // 0x11d468: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    {
        const int branch_taken_0x11d468 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d46c: 0xae2f00c4  sw          $t7, 0xC4($s1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x11d468) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d34c;
        }
    }
label_11d470:
    // 0x11d470: 0xc62100c0  lwc1        $f1, 0xC0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_11d474:
    // 0x11d474: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d478: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    {
        const int branch_taken_0x11d478 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d47c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x11d478) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d160;
        }
    }
label_11d480:
    // 0x11d480: 0x318f0200  andi        $t7, $t4, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)512);
    // 0x11d484: 0x51e0fffb  beql        $t7, $zero, . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x11d484 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d484) {
            // 0x11d488: 0xc62100c0  lwc1        $f1, 0xC0($s1) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d474;
        }
    }
    // 0x11d48c: 0x862e000e  lh          $t6, 0xE($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x11d490: 0x8e2f00c8  lw          $t7, 0xC8($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 200)));
    // 0x11d494: 0x448e1000  mtc1        $t6, $f2
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11d498: 0x8ded0004  lw          $t5, 0x4($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)));
    // 0x11d49c: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11d4a0: 0xc5a10054  lwc1        $f1, 0x54($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d4a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d4a8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x11d4ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11d4b0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    {
        const int branch_taken_0x11d4b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d4b4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x11d4b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d470;
        }
    }
label_11d4b8:
    // 0x11d4b8: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11d4bc: 0x25ce5ab8  addiu       $t6, $t6, 0x5AB8
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23224));
    // 0x11d4c0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x205AB8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d4c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d4c8: 0x4500ff0e  bc1f        . + 4 + (-0xF2 << 2)
    {
        const int branch_taken_0x11d4c8 = (!(ctx->fcr31 & 0x800000));
        // 0x11d4cc: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x11d4c8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d104;
        }
    }
    // 0x11d4d0: 0xc6210070  lwc1        $f1, 0x70($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d4d4: 0xc6200078  lwc1        $f0, 0x78($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 120)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d4d8: 0x25ce5ab0  addiu       $t6, $t6, 0x5AB0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 23216));
    // 0x11d4dc: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x11d4e0: 0xe7a10020  swc1        $f1, 0x20($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x11d4e4: 0xe7a00028  swc1        $f0, 0x28($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x11d4e8: 0xafa00024  sw          $zero, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 0));
    // 0x11d4ec: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d4f0: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11d4f4: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11d4f8: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11d4fc: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x11d500: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x11d504: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x11d508: 0x46000816  rsqrt.s     $f0, $f1, $f0
    ctx->f[0] = FPU_RSQRT_S(ctx->f[1], ctx->f[0]);
    // 0x11d50c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x11d510: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11d514: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11d518: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11d51c: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11d520: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11d524: 0xc6240024  lwc1        $f4, 0x24($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11d528: 0x25ef5ab4  addiu       $t7, $t7, 0x5AB4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23220));
    // 0x11d52c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11d530: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AB4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d534: 0xc7a20010  lwc1        $f2, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11d538: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d53c: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x11d540: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x11d544: 0x46001080  add.s       $f2, $f2, $f0
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x11d548: 0xe7a30014  swc1        $f3, 0x14($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x11d54c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d550: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d554: 0xe6240024  swc1        $f4, 0x24($s1)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36), bits); }
    // 0x11d558: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11d55c: 0xe7a20010  swc1        $f2, 0x10($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x11d560: 0x1000fee8  b           . + 4 + (-0x118 << 2)
    {
        const int branch_taken_0x11d560 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d564: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
        if (branch_taken_0x11d560) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d104;
        }
    }
label_11d568:
    // 0x11d568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x11d56c: 0x248d00cc  addiu       $t5, $a0, 0xCC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 204));
    // 0x11d570: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x11d574: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x11d578: 0x8c8f00c4  lw          $t7, 0xC4($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196)));
    // 0x11d57c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d580: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x11d580 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d584: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d580) {
            goto label_11d594;
        }
    }
    // 0x11d588: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d58c: 0x805867e  j           func_1619F8
    // 0x11d590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_001619F8_0x1619f8(ctx, runtime); return;
label_11d594:
    // 0x11d594: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d598: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11d59c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11d5a0:
    // 0x11d5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11d5a4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11d5a8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11d5ac: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x11d5b0: 0x8c8d00c4  lw          $t5, 0xC4($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196)));
    // 0x11d5b4: 0x31af0100  andi        $t7, $t5, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)256);
    // 0x11d5b8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x11d5b8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11d5bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d5b8) {
            goto label_11d5dc;
        }
    }
    // 0x11d5c0: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x11d5c4: 0xc4800014  lwc1        $f0, 0x14($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11d5c8: 0xc5e16720  lwc1        $f1, 0x6720($t7)
    { u32 bits = mgs3_r32(ctx, 0x1D6720u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11d5cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11d5d0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x11d5d0 = (!(ctx->fcr31 & 0x800000));
        // 0x11d5d4: 0x35af0028  ori         $t7, $t5, 0x28 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) | (u64)(u16)40);
        if (branch_taken_0x11d5d0) {
            goto label_11d5f0;
        }
    }
    // 0x11d5d8: 0xac8f00c4  sw          $t7, 0xC4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196), mgs3_get_u32(ctx, 15));
label_11d5dc:
    // 0x11d5dc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d5e0: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11d5e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11d5e8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11d5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11d5f0:
    // 0x11d5f0: 0x240efff7  addiu       $t6, $zero, -0x9
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967287));
    // 0x11d5f4: 0x31af0003  andi        $t7, $t5, 0x3
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)3);
    // 0x11d5f8: 0x1ae6824  and         $t5, $t5, $t6
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 14));
    // 0x11d5fc: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x11d600: 0x15ee0006  bne         $t7, $t6, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11d600 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        // 0x11d604: 0xac8d00c4  sw          $t5, 0xC4($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 196), mgs3_get_u32(ctx, 13));
        if (branch_taken_0x11d600) {
            goto label_11d61c;
        }
    }
    // 0x11d608: 0xc0475be  jal         func_11D6F8
    mgs3_set_u32(ctx, 31, 0x11D610u);
    mgs3_call_addr(ctx, 0x11D6F8u);
label_11d610:
    // 0x11d610: 0xae0000bc  sw          $zero, 0xBC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 188), mgs3_get_u32(ctx, 0));
label_11d614:
    // 0x11d614: 0x1000fff1  b           . + 4 + (-0xF << 2)
    {
        const int branch_taken_0x11d614 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d618: 0xae0000b8  sw          $zero, 0xB8($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 184), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x11d614) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d5dc;
        }
    }
label_11d61c:
    // 0x11d61c: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x11d620: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x11d624: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x11d624 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d624) {
            goto label_11d640;
        }
    }
    // 0x11d62c: 0x848600b0  lh          $a2, 0xB0($a0)
    mgs3_set_s32(ctx, 6, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 176)));
    // 0x11d630: 0x18c00016  blez        $a2, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x11d630 = (mgs3_get_s64(ctx, 6) <= 0);
        // 0x11d634: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 64));
        if (branch_taken_0x11d630) {
            goto label_11d68c;
        }
    }
    // 0x11d638: 0xc0522cc  jal         func_148B30
    mgs3_set_u32(ctx, 31, 0x11D640u);
    // 0x11d63c: 0x26050048  addiu       $a1, $s0, 0x48 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 72));
    mgs3_call_addr(ctx, 0x148B30u);
label_11d640:
    // 0x11d640: 0xc0473bc  jal         func_11CEF0
    mgs3_set_u32(ctx, 31, 0x11D648u);
    // 0x11d644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    goto label_11cef0;
label_11d648:
    // 0x11d648: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
    // 0x11d64c: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x11d650: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d654: 0x11e0ffee  beqz        $t7, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x11d654 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11d658: 0x261100cc  addiu       $s1, $s0, 0xCC (Delay Slot)
        mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 204));
        if (branch_taken_0x11d654) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d610;
        }
    }
    // 0x11d65c: 0x8e050000  lw          $a1, 0x0($s0)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x11d660: 0xc058582  jal         func_161608
    mgs3_set_u32(ctx, 31, 0x11D668u);
    // 0x11d664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x161608u);
label_11d668:
    // 0x11d668: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
    // 0x11d66c: 0x3c0e1000  lui         $t6, 0x1000
    mgs3_set_s32(ctx, 14, (s32)((u32)4096 << 16));
    // 0x11d670: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11d674: 0x55e0ffe7  bnel        $t7, $zero, . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x11d674 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d674) {
            // 0x11d678: 0xae0000bc  sw          $zero, 0xBC($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 188), mgs3_get_u32(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d614;
        }
    }
    // 0x11d67c: 0xc05867e  jal         func_1619F8
    mgs3_set_u32(ctx, 31, 0x11D684u);
    // 0x11d680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1619F8u);
label_11d684:
    // 0x11d684: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    {
        const int branch_taken_0x11d684 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11d688: 0xae0000bc  sw          $zero, 0xBC($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 188), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x11d684) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d614;
        }
    }
label_11d68c:
    // 0x11d68c: 0xc0521a8  jal         func_1486A0
    mgs3_set_u32(ctx, 31, 0x11D694u);
    // 0x11d690: 0x26050048  addiu       $a1, $s0, 0x48 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 72));
    mgs3_call_addr(ctx, 0x1486A0u);
label_11d694:
    // 0x11d694: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x11d694 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11d694) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d640;
        }
    }
    // 0x11d69c: 0x0  nop
    // NOP
    // 0x11d6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x11d6a4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11d6a8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11d6ac: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x11d6b0: 0xc0802d  daddu       $s0, $a2, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d6b4: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x11d6b8: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d6bc: 0x249200cc  addiu       $s2, $a0, 0xCC
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 204));
    // 0x11d6c0: 0xc062798  jal         func_189E60
    mgs3_set_u32(ctx, 31, 0x11D6C8u);
    // 0x11d6c4: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 200));
    mgs3_call_addr(ctx, 0x189E60u);
label_11d6c8:
    // 0x11d6c8: 0xae3000c8  sw          $s0, 0xC8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 200), mgs3_get_u32(ctx, 16));
    // 0x11d6cc: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d6d0: 0xc058582  jal         func_161608
    mgs3_set_u32(ctx, 31, 0x11D6D8u);
    // 0x11d6d4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    mgs3_call_addr(ctx, 0x161608u);
label_11d6d8:
    // 0x11d6d8: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d6dc: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11d6e0: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11d6e4: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11d6e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x11d6ec: 0x805867e  j           func_1619F8
    // 0x11d6f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    sub_001619F8_0x1619f8(ctx, runtime); return;
    // 0x11d6f4: 0x0  nop
    // NOP
}

// @addr 0x0011d9a0
/* Lifted from PS2Recomp (sub_0011D9A0_0x11d9a0.cpp, range 0x11d9a0 - 0x11dc00) */
void sub_0011D9A0(mgs3_r5900_ctx_t *ctx)
{
    // 0x11d9a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x11d9a4: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x11d9a8: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x11d9ac: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x11d9b0: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9b4: 0xffb40030  sd          $s4, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 20));
    // 0x11d9b8: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9bc: 0xffb50038  sd          $s5, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 21));
    // 0x11d9c0: 0x100982d  daddu       $s3, $t0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 8) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9c4: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x11d9c8: 0xe0a02d  daddu       $s4, $a3, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9cc: 0xffbf0040  sd          $ra, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 31));
    // 0x11d9d0: 0xc046e40  jal         func_11B900
    mgs3_set_u32(ctx, 31, 0x11D9D8u);
    // 0x11d9d4: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B900u);
label_11d9d8:
    // 0x11d9d8: 0x862f000c  lh          $t7, 0xC($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
    // 0x11d9dc: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9e0: 0x8e260008  lw          $a2, 0x8($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x11d9e4: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9e8: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11d9ec: 0x280382d  daddu       $a3, $s4, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9f0: 0x260402d  daddu       $t0, $s3, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11d9f4: 0xc056072  jal         func_1581C8
    mgs3_set_u32(ctx, 31, 0x11D9FCu);
    // 0x11d9f8: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    mgs3_call_addr(ctx, 0x1581C8u);
label_11d9fc:
    // 0x11d9fc: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    {
        const int branch_taken_0x11d9fc = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11da00: 0x3c0f0100  lui         $t7, 0x100 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)256 << 16));
        if (branch_taken_0x11d9fc) {
            goto label_11db60;
        }
    }
    // 0x11da04: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x11DA0Cu);
    mgs3_call_addr(ctx, 0x14E708u);
label_11da0c:
    // 0x11da0c: 0x40902d  daddu       $s2, $v0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da10: 0xc053ac4  jal         func_14EB10
    mgs3_set_u32(ctx, 31, 0x11DA18u);
    // 0x11da14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EB10u);
label_11da18:
    // 0x11da18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x11da18 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11da1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11da18) {
            goto label_11da2c;
        }
    }
    // 0x11da20: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11da24: 0x35ef0080  ori         $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)128);
    // 0x11da28: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
label_11da2c:
    // 0x11da2c: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x11DA34u);
    // 0x11da30: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_11da34:
    // 0x11da34: 0x26300070  addiu       $s0, $s1, 0x70
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x11da38: 0x240302d  daddu       $a2, $s2, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da3c: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da40: 0xc046d96  jal         func_11B658
    mgs3_set_u32(ctx, 31, 0x11DA48u);
    // 0x11da44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B658u);
label_11da48:
    // 0x11da48: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11da4c: 0x8e2700c4  lw          $a3, 0xC4($s1)
    mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11da50: 0x25ef5ad8  addiu       $t7, $t7, 0x5AD8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23256));
    // 0x11da54: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da58: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AD8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11da5c: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da60: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da64: 0xc046e4c  jal         func_11B930
    mgs3_set_u32(ctx, 31, 0x11DA6Cu);
    // 0x11da68: 0x30e70080  andi        $a3, $a3, 0x80 (Delay Slot)
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 7) & (u64)(u16)128);
    mgs3_call_addr(ctx, 0x11B930u);
label_11da6c:
    // 0x11da6c: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11da70: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x11da74: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
label_11da78:
    // 0x11da78: 0x862600b2  lh          $a2, 0xB2($s1)
    mgs3_set_s32(ctx, 6, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 178)));
label_11da7c:
    // 0x11da7c: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da80: 0xc046ece  jal         func_11BB38
    mgs3_set_u32(ctx, 31, 0x11DA88u);
    // 0x11da84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11BB38u);
label_11da88:
    // 0x11da88: 0xa622000c  sh          $v0, 0xC($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), (u16)mgs3_get_u32(ctx, 2));
    // 0x11da8c: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da90: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11da94: 0xc047302  jal         func_11CC08
    mgs3_set_u32(ctx, 31, 0x11DA9Cu);
    // 0x11da98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11CC08u);
label_11da9c:
    // 0x11da9c: 0x8e2d00c4  lw          $t5, 0xC4($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11daa0: 0x31af1000  andi        $t7, $t5, 0x1000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)4096);
    // 0x11daa4: 0x15e00026  bnez        $t7, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x11daa4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11daa8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x11daa4) {
            goto label_11db40;
        }
    }
    // 0x11daac: 0xde2f00c0  ld          $t7, 0xC0($s1)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)));
    // 0x11dab0: 0x240e0401  addiu       $t6, $zero, 0x401
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1025));
    // 0x11dab4: 0xe727c  dsll32      $t6, $t6, 9
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) << (32 + 9));
    // 0x11dab8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x11dabc: 0x55ee0021  bnel        $t7, $t6, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x11dabc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x11dabc) {
            // 0x11dac0: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
            mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
            goto label_11db44;
        }
    }
    // 0x11dac4: 0x3c0f0400  lui         $t7, 0x400
    mgs3_set_s32(ctx, 15, (s32)((u32)1024 << 16));
    // 0x11dac8: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x11dacc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x11dacc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11dad0: 0xc6620004  lwc1        $f2, 0x4($s3) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x11dacc) {
            goto label_11daf0;
        }
    }
    // 0x11dad4: 0x3c0f0008  lui         $t7, 0x8
    mgs3_set_s32(ctx, 15, (s32)((u32)8 << 16));
    // 0x11dad8: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x11dadc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x11dadc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11dae0: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11dadc) {
            goto label_11daf0;
        }
    }
    // 0x11dae4: 0x25ef5ae0  addiu       $t7, $t7, 0x5AE0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23264));
    // 0x11dae8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11daec: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_11daf0:
    // 0x11daf0: 0x862f000e  lh          $t7, 0xE($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 14)));
    // 0x11daf4: 0xc6210064  lwc1        $f1, 0x64($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11daf8: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11dafc: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11db00: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11db04: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11db08: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const int branch_taken_0x11db08 = (!(ctx->fcr31 & 0x800000));
        // 0x11db0c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x11db08) {
            goto label_11db40;
        }
    }
    // 0x11db10: 0xe6610004  swc1        $f1, 0x4($s3)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 4), bits); }
    // 0x11db14: 0xc046dec  jal         func_11B7B0
    mgs3_set_u32(ctx, 31, 0x11DB1Cu);
    // 0x11db18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B7B0u);
label_11db1c:
    // 0x11db1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x11db1c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11db20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11db1c) {
            goto label_11db2c;
        }
    }
    // 0x11db24: 0xc046de8  jal         func_11B7A0
    mgs3_set_u32(ctx, 31, 0x11DB2Cu);
    // 0x11db28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B7A0u);
label_11db2c:
    // 0x11db2c: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11db30: 0xae200024  sw          $zero, 0x24($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36), mgs3_get_u32(ctx, 0));
    // 0x11db34: 0x35ef0020  ori         $t7, $t7, 0x20
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x11db38: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
    // 0x11db3c: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_11db40:
    // 0x11db40: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_11db44:
    // 0x11db44: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x11db48: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x11db4c: 0xdfb40030  ld          $s4, 0x30($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11db50: 0xdfb50038  ld          $s5, 0x38($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11db54: 0xdfbf0040  ld          $ra, 0x40($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x11db58: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11db5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11db60:
    // 0x11db60: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x11db64: 0x20f7024  and         $t6, $s0, $t7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 15));
    // 0x11db68: 0x55cfffc4  bnel        $t6, $t7, . + 4 + (-0x3C << 2)
    {
        const int branch_taken_0x11db68 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x11db68) {
            // 0x11db6c: 0x862600b2  lh          $a2, 0xB2($s1) (Delay Slot)
            mgs3_set_s32(ctx, 6, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 178)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da7c;
        }
    }
    // 0x11db70: 0x8e2f007c  lw          $t7, 0x7C($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124)));
    // 0x11db74: 0x51e0ffc0  beql        $t7, $zero, . + 4 + (-0x40 << 2)
    {
        const int branch_taken_0x11db74 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11db74) {
            // 0x11db78: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124), mgs3_get_u32(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da78;
        }
    }
    // 0x11db7c: 0x862f000c  lh          $t7, 0xC($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
    // 0x11db80: 0x29ef0065  slti        $t7, $t7, 0x65
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)(s32)101) ? 1 : 0);
    // 0x11db84: 0x55e0ffbc  bnel        $t7, $zero, . + 4 + (-0x44 << 2)
    {
        const int branch_taken_0x11db84 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11db84) {
            // 0x11db88: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124), mgs3_get_u32(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da78;
        }
    }
    // 0x11db8c: 0x262f0020  addiu       $t7, $s1, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
    // 0x11db90: 0x262e0070  addiu       $t6, $s1, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 112));
    // 0x11db94: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11db98: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11db9c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11dba0: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11dba4: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11dba8: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11dbac: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11dbb0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11dbb4: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11dbb8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11dbbc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11dbc0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    {
        const int branch_taken_0x11dbc0 = (!(ctx->fcr31 & 0x800000));
        // 0x11dbc4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11dbc0) {
            goto label_11dbf4;
        }
    }
    // 0x11dbc8: 0x25ef5adc  addiu       $t7, $t7, 0x5ADC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23260));
    // 0x11dbcc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11dbd0: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11dbd4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11dbd8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11dbdc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11dbe0: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11dbe4: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x11dbe8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11dbec: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11dbf0: 0xfa660000  sqc2        $vf6, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_11dbf4:
    // 0x11dbf4: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    {
        const int branch_taken_0x11dbf4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11dbf8: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 124), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x11dbf4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da78;
        }
    }
    // 0x11dbfc: 0x0  nop
    // NOP
}

// @addr 0x0011dc00
/* Lifted from PS2Recomp (sub_0011DC00_0x11dc00.cpp, range 0x11dc00 - 0x11e028) */
void sub_0011DC00(mgs3_r5900_ctx_t *ctx)
{
    // 0x11dc00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x11dc04: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x11dc08: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x11dc0c: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x11dc10: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc14: 0xffb40030  sd          $s4, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 20));
    // 0x11dc18: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc1c: 0xffbf0038  sd          $ra, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 31));
    // 0x11dc20: 0xe0982d  daddu       $s3, $a3, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc24: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x11dc28: 0xc046dea  jal         func_11B7A8
    mgs3_set_u32(ctx, 31, 0x11DC30u);
    // 0x11dc2c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B7A8u);
label_11dc30:
    // 0x11dc30: 0xc046e40  jal         func_11B900
    mgs3_set_u32(ctx, 31, 0x11DC38u);
    // 0x11dc34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B900u);
label_11dc38:
    // 0x11dc38: 0x862f000c  lh          $t7, 0xC($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)));
    // 0x11dc3c: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc40: 0x8e260008  lw          $a2, 0x8($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)));
    // 0x11dc44: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc48: 0x448f6000  mtc1        $t7, $f12
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11dc4c: 0x280382d  daddu       $a3, $s4, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc50: 0x260402d  daddu       $t0, $s3, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc54: 0xc056072  jal         func_1581C8
    mgs3_set_u32(ctx, 31, 0x11DC5Cu);
    // 0x11dc58: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    mgs3_call_addr(ctx, 0x1581C8u);
label_11dc5c:
    // 0x11dc5c: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x11dc5c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11dc60: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x11dc5c) {
            goto label_11ddd8;
        }
    }
    // 0x11dc64: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x11DC6Cu);
    mgs3_call_addr(ctx, 0x14E708u);
label_11dc6c:
    // 0x11dc6c: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc70: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dc74: 0xc053a1e  jal         func_14E878
    mgs3_set_u32(ctx, 31, 0x11DC7Cu);
    // 0x11dc78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E878u);
label_11dc7c:
    // 0x11dc7c: 0xc053ac4  jal         func_14EB10
    mgs3_set_u32(ctx, 31, 0x11DC84u);
    // 0x11dc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EB10u);
label_11dc84:
    // 0x11dc84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x11dc84 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11dc88: 0x8e2f00c4  lw          $t7, 0xC4($s1) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
        if (branch_taken_0x11dc84) {
            goto label_11dc98;
        }
    }
    // 0x11dc8c: 0x35ef0080  ori         $t7, $t7, 0x80
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)128);
    // 0x11dc90: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
    // 0x11dc94: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
label_11dc98:
    // 0x11dc98: 0x26320050  addiu       $s2, $s1, 0x50
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 80));
    // 0x11dc9c: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dca0: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dca4: 0x35ef0020  ori         $t7, $t7, 0x20
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x11dca8: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dcac: 0xc046d96  jal         func_11B658
    mgs3_set_u32(ctx, 31, 0x11DCB4u);
    // 0x11dcb0: 0xae2f00c4  sw          $t7, 0xC4($s1) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x11B658u);
label_11dcb4:
    // 0x11dcb4: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x11dcb8: 0x8e2d00c4  lw          $t5, 0xC4($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11dcbc: 0x262e0020  addiu       $t6, $s1, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 32));
    // 0x11dcc0: 0x25ec6700  addiu       $t4, $t7, 0x6700
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26368));
    // 0x11dcc4: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11dcc8: 0xc6470000  lwc1        $f7, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11dccc: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11dcd0: 0xc6480004  lwc1        $f8, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11dcd4: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11dcd8: 0xc6490008  lwc1        $f9, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11dcdc: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11dce0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11dce4: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11dce8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11dcec: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11dcf0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11dcf0 = (!(ctx->fcr31 & 0x800000));
        // 0x11dcf4: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
        if (branch_taken_0x11dcf0) {
            goto label_11dd08;
        }
    }
    // 0x11dcf8: 0x3c0f0100  lui         $t7, 0x100
    mgs3_set_s32(ctx, 15, (s32)((u32)256 << 16));
    // 0x11dcfc: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x11dd00: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x11dd00 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11dd00) {
            goto label_11dd50;
        }
    }
label_11dd08:
    // 0x11dd08: 0x3c0f0080  lui         $t7, 0x80
    mgs3_set_s32(ctx, 15, (s32)((u32)128 << 16));
    // 0x11dd0c: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x11dd10: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x11dd10 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11dd10) {
            goto label_11dd50;
        }
    }
    // 0x11dd18: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11dd1c: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x11dd20: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x11dd24: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11dd28: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11dd2c: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11dd30: 0xd9850000  lqc2        $vf5, 0x0($t4)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x11dd34: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x11dd38: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x11dd3c: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11dd40: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11dd44: 0xd9c60000  lqc2        $vf6, 0x0($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x11dd48: 0x4bc521ac  vsub.xyz    $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x11dd4c: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_11dd50:
    // 0x11dd50: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11dd54: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11dd58: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11dd5c: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11dd60: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11dd64: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11dd68: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x11dd6c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x11dd70: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x11dd74: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x11dd78: 0x25ef5ae4  addiu       $t7, $t7, 0x5AE4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23268));
    // 0x11dd7c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x205AE4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11dd80: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11dd84: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11dd84 = (!(ctx->fcr31 & 0x800000));
        // 0x11dd88: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x11dd84) {
            goto label_11dd9c;
        }
    }
    // 0x11dd8c: 0x8e2f00c4  lw          $t7, 0xC4($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11dd90: 0x35ef0100  ori         $t7, $t7, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)256);
    // 0x11dd94: 0xae2f00c4  sw          $t7, 0xC4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196), mgs3_get_u32(ctx, 15));
    // 0x11dd98: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_11dd9c:
    // 0x11dd9c: 0x8e2700c4  lw          $a3, 0xC4($s1)
    mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 196)));
    // 0x11dda0: 0x25ef5ae8  addiu       $t7, $t7, 0x5AE8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 23272));
    // 0x11dda4: 0x280202d  daddu       $a0, $s4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11dda8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11ddac: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ddb0: 0x240302d  daddu       $a2, $s2, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11ddb4: 0xc046e4c  jal         func_11B930
    mgs3_set_u32(ctx, 31, 0x11DDBCu);
    // 0x11ddb8: 0x30e70080  andi        $a3, $a3, 0x80 (Delay Slot)
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 7) & (u64)(u16)128);
    mgs3_call_addr(ctx, 0x11B930u);
label_11ddbc:
    // 0x11ddbc: 0xc046dec  jal         func_11B7B0
    mgs3_set_u32(ctx, 31, 0x11DDC4u);
    // 0x11ddc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B7B0u);
label_11ddc4:
    // 0x11ddc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x11ddc4 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11ddc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ddc4) {
            goto label_11ddd4;
        }
    }
    // 0x11ddcc: 0xc046de8  jal         func_11B7A0
    mgs3_set_u32(ctx, 31, 0x11DDD4u);
    // 0x11ddd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x11B7A0u);
label_11ddd4:
    // 0x11ddd4: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_11ddd8:
    // 0x11ddd8: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x11dddc: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x11dde0: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x11dde4: 0xdfb40030  ld          $s4, 0x30($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11dde8: 0xdfbf0038  ld          $ra, 0x38($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11ddec: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11ddf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x11ddf4: 0x0  nop
    // NOP
label_11ddf8:
    // 0x11ddf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x11ddfc: 0x30ef001f  andi        $t7, $a3, 0x1F
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 7) & (u64)(u16)31);
    // 0x11de00: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x11de04: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11de08: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x11de0c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x11de10: 0xe0882d  daddu       $s1, $a3, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11de14: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x11de18: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x11de1c: 0xffb50028  sd          $s5, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 21));
    // 0x11de20: 0xffb60030  sd          $s6, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 22));
    // 0x11de24: 0xffb70038  sd          $s7, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 23));
    // 0x11de28: 0xffbe0040  sd          $fp, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 30));
    // 0x11de2c: 0xffbf0048  sd          $ra, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 31));
    // 0x11de30: 0x11e00068  beqz        $t7, . + 4 + (0x68 << 2)
    {
        const int branch_taken_0x11de30 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11de34: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11de30) {
            goto label_11dfd4;
        }
    }
    // 0x11de38: 0x808d001c  lb          $t5, 0x1C($a0)
    mgs3_set_s32(ctx, 13, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x11de3c: 0x240f0024  addiu       $t7, $zero, 0x24
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x11de40: 0x3c0e001e  lui         $t6, 0x1E
    mgs3_set_s32(ctx, 14, (s32)((u32)30 << 16));
    // 0x11de44: 0x8cac000c  lw          $t4, 0xC($a1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)));
    // 0x11de48: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x11de4c: 0x808b001e  lb          $t3, 0x1E($a0)
    mgs3_set_s32(ctx, 11, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 30)));
    // 0x11de50: 0x25ca80f0  addiu       $t2, $t6, -0x7F10
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294934768));
    // 0x11de54: 0xa82d  daddu       $s5, $zero, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11de58: 0x8d4e0014  lw          $t6, 0x14($t2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 20)));
    // 0x11de5c: 0x3c0f0025  lui         $t7, 0x25
    mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
    // 0x11de60: 0x18e6026  xor         $t4, $t4, $t6
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) ^ mgs3_get_u64(ctx, 14));
    // 0x11de64: 0x25ef2560  addiu       $t7, $t7, 0x2560
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 9568));
    // 0x11de68: 0x2d970001  sltiu       $s7, $t4, 0x1
    mgs3_set_u64(ctx, 23, ((u64)mgs3_get_u64(ctx, 12) < (u64)(s64)(s32)1) ? 1 : 0);
    // 0x11de6c: 0x1af6821  addu        $t5, $t5, $t7
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x11de70: 0x19600058  blez        $t3, . + 4 + (0x58 << 2)
    {
        const int branch_taken_0x11de70 = (mgs3_get_s64(ctx, 11) <= 0);
        // 0x11de74: 0x8dbe0014  lw          $fp, 0x14($t5) (Delay Slot)
        mgs3_set_s32(ctx, 30, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20)));
        if (branch_taken_0x11de70) {
            goto label_11dfd4;
        }
    }
    // 0x11de78: 0x24920044  addiu       $s2, $a0, 0x44
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 68));
    // 0x11de7c: 0xb02d  daddu       $s6, $zero, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x11de80: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_11de84:
    // 0x11de84: 0x12e00052  beqz        $s7, . + 4 + (0x52 << 2)
    {
        const int branch_taken_0x11de84 = (mgs3_get_u64(ctx, 23) == mgs3_get_u64(ctx, 0));
        // 0x11de88: 0x322f0001  andi        $t7, $s1, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)1);
        if (branch_taken_0x11de84) {
            goto label_11dfd0;
        }
    }
    // 0x11de8c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x11de8c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11de90: 0x240f8000  addiu       $t7, $zero, -0x8000 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294934528));
        if (branch_taken_0x11de8c) {
            goto label_11dec4;
        }
    }
    // 0x11de94: 0x860e0028  lh          $t6, 0x28($s0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x11de98: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11de98 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x11de9c: 0x3c0e001e  lui         $t6, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)30 << 16));
        if (branch_taken_0x11de98) {
            goto label_11dec4;
        }
    }
    // 0x11dea0: 0x86040020  lh          $a0, 0x20($s0)
    mgs3_set_s32(ctx, 4, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x11dea4: 0x25ce80f0  addiu       $t6, $t6, -0x7F10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294934768));
    // 0x11dea8: 0x8dcf0008  lw          $t7, 0x8($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x11deac: 0xc052a00  jal         func_14A800
    mgs3_set_u32(ctx, 31, 0x11DEB4u);
    // 0x11deb0: 0x85e50042  lh          $a1, 0x42($t7) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 66)));
    mgs3_call_addr(ctx, 0x14A800u);
label_11deb4:
    // 0x11deb4: 0x860f0028  lh          $t7, 0x28($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x11deb8: 0x1e2782a  slt         $t7, $t7, $v0
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 2)) ? 1 : 0);
    // 0x11debc: 0x55e00052  bnel        $t7, $zero, . + 4 + (0x52 << 2)
    {
        const int branch_taken_0x11debc = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11debc) {
            // 0x11dec0: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
label_11dec4:
    // 0x11dec4: 0x322f0004  andi        $t7, $s1, 0x4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)4);
    // 0x11dec8: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x11dec8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11decc: 0x322f0002  andi        $t7, $s1, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)2);
        if (branch_taken_0x11dec8) {
            goto label_11df30;
        }
    }
    // 0x11ded0: 0x960e0030  lhu         $t6, 0x30($s0)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x11ded4: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x11ded4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x11ded8: 0x2c0a02d  daddu       $s4, $s6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11ded4) {
            goto label_11df30;
        }
    }
    // 0x11dedc: 0x240f1000  addiu       $t7, $zero, 0x1000
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4096));
    // 0x11dee0: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x11dee0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x11dee4: 0x2937021  addu        $t6, $s4, $s3 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), mgs3_get_u32(ctx, 19)));
        if (branch_taken_0x11dee0) {
            goto label_11df1c;
        }
    }
    // 0x11dee8: 0xc05b416  jal         func_16D058
    mgs3_set_u32(ctx, 31, 0x11DEF0u);
    // 0x11deec: 0x240400ba  addiu       $a0, $zero, 0xBA (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 186));
    mgs3_call_addr(ctx, 0x16D058u);
label_11def0:
    // 0x11def0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11def0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11def0) {
            goto label_11df08;
        }
    }
    // 0x11def8: 0xc05b416  jal         func_16D058
    mgs3_set_u32(ctx, 31, 0x11DF00u);
    // 0x11defc: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 79));
    mgs3_call_addr(ctx, 0x16D058u);
label_11df00:
    // 0x11df00: 0x50400041  beql        $v0, $zero, . + 4 + (0x41 << 2)
    {
        const int branch_taken_0x11df00 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11df00) {
            // 0x11df04: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
label_11df08:
    // 0x11df08: 0xc05b312  jal         func_16CC48
    mgs3_set_u32(ctx, 31, 0x11DF10u);
    mgs3_call_addr(ctx, 0x16CC48u);
label_11df10:
    // 0x11df10: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    {
        const int branch_taken_0x11df10 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11df10) {
            // 0x11df14: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
    // 0x11df18: 0x2937021  addu        $t6, $s4, $s3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), mgs3_get_u32(ctx, 19)));
label_11df1c:
    // 0x11df1c: 0x95cf0030  lhu         $t7, 0x30($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x11df20: 0x3cf7824  and         $t7, $fp, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 30) & mgs3_get_u64(ctx, 15));
    // 0x11df24: 0x51e00038  beql        $t7, $zero, . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x11df24 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11df24) {
            // 0x11df28: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
    // 0x11df2c: 0x322f0002  andi        $t7, $s1, 0x2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)2);
label_11df30:
    // 0x11df30: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x11df30 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11df34: 0x322f0008  andi        $t7, $s1, 0x8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)8);
        if (branch_taken_0x11df30) {
            goto label_11df54;
        }
    }
    // 0x11df38: 0x86040038  lh          $a0, 0x38($s0)
    mgs3_set_s32(ctx, 4, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 56)));
    // 0x11df3c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x11df3c = (mgs3_get_s64(ctx, 4) < 0);
        if (branch_taken_0x11df3c) {
            goto label_11df54;
        }
    }
    // 0x11df44: 0xc05b3b0  jal         func_16CEC0
    mgs3_set_u32(ctx, 31, 0x11DF4Cu);
    // 0x11df48: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    mgs3_call_addr(ctx, 0x16CEC0u);
label_11df4c:
    // 0x11df4c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    {
        const int branch_taken_0x11df4c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x11df50: 0x322f0008  andi        $t7, $s1, 0x8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)8);
        if (branch_taken_0x11df4c) {
            goto label_11e004;
        }
    }
label_11df54:
    // 0x11df54: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x11df54 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11df58: 0x322f0010  andi        $t7, $s1, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)16);
        if (branch_taken_0x11df54) {
            goto label_11df94;
        }
    }
    // 0x11df5c: 0x924efffc  lbu         $t6, -0x4($s2)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4294967292)));
    // 0x11df60: 0xe7e00  sll         $t7, $t6, 24
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 14), 24));
    // 0x11df64: 0xf7e03  sra         $t7, $t7, 24
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 24));
    // 0x11df68: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x11df68 = (mgs3_get_s64(ctx, 15) < 0);
        // 0x11df6c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x11df68) {
            goto label_11df90;
        }
    }
    // 0x11df70: 0xe7600  sll         $t6, $t6, 24
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 24));
    // 0x11df74: 0x8ded6818  lw          $t5, 0x6818($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 26648)));
    // 0x11df78: 0xe7603  sra         $t6, $t6, 24
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 24));
    // 0x11df7c: 0xe7400  sll         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 16));
    // 0x11df80: 0x85af05d6  lh          $t7, 0x5D6($t5)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 1494)));
    // 0x11df84: 0xe7403  sra         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 16));
    // 0x11df88: 0x55ee001f  bnel        $t7, $t6, . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x11df88 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x11df88) {
            // 0x11df8c: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
label_11df90:
    // 0x11df90: 0x322f0010  andi        $t7, $s1, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & (u64)(u16)16);
label_11df94:
    // 0x11df94: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x11df94 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x11df98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x11df94) {
            goto label_11dfd4;
        }
    }
    // 0x11df9c: 0x924e0000  lbu         $t6, 0x0($s2)
    SET_GPR_ZE32(ctx, 14, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x11dfa0: 0xe7e00  sll         $t7, $t6, 24
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 14), 24));
    // 0x11dfa4: 0xf7e03  sra         $t7, $t7, 24
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 24));
    // 0x11dfa8: 0x5e0000a  bltz        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x11dfa8 = (mgs3_get_s64(ctx, 15) < 0);
        // 0x11dfac: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x11dfa8) {
            goto label_11dfd4;
        }
    }
    // 0x11dfb0: 0xe7600  sll         $t6, $t6, 24
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 24));
    // 0x11dfb4: 0x8ded6818  lw          $t5, 0x6818($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 26648)));
    // 0x11dfb8: 0xe7603  sra         $t6, $t6, 24
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 24));
    // 0x11dfbc: 0xe7400  sll         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 16));
    // 0x11dfc0: 0x85af05d4  lh          $t7, 0x5D4($t5)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 1492)));
    // 0x11dfc4: 0xe7403  sra         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 16));
    // 0x11dfc8: 0x55ee000f  bnel        $t7, $t6, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x11dfc8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x11dfc8) {
            // 0x11dfcc: 0x826f001e  lb          $t7, 0x1E($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
            goto label_11e008;
        }
    }
label_11dfd0:
    // 0x11dfd0: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_11dfd4:
    // 0x11dfd4: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x11dfd8: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x11dfdc: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x11dfe0: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x11dfe4: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x11dfe8: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x11dfec: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x11dff0: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x11dff4: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x11dff8: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x11dffc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x11e000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_11e004:
    // 0x11e004: 0x826f001e  lb          $t7, 0x1E($s3)
    mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 30)));
label_11e008:
    // 0x11e008: 0x26b50001  addiu       $s5, $s5, 0x1
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 21), 1));
    // 0x11e00c: 0x26520001  addiu       $s2, $s2, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), 1));
    // 0x11e010: 0x26d60002  addiu       $s6, $s6, 0x2
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 2));
    // 0x11e014: 0x2af782a  slt         $t7, $s5, $t7
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 21) < (s64)mgs3_get_s64(ctx, 15)) ? 1 : 0);
    // 0x11e018: 0x15e0ff9a  bnez        $t7, . + 4 + (-0x66 << 2)
    {
        const int branch_taken_0x11e018 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x11e01c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 2));
        if (branch_taken_0x11e018) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11de84;
        }
    }
    // 0x11e020: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    {
        const int branch_taken_0x11e020 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x11e024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x11e020) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dfd4;
        }
    }
}
