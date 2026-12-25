/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_sdk_00170000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00170218
/* Lifted from PS2Recomp (sub_00170218_0x170218.cpp, range 0x170218 - 0x1707a0) */
void sub_00170218(mgs3_r5900_ctx_t *ctx)
{
label_170218:
    // 0x170218: 0xc4a50008  lwc1        $f5, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x17021c: 0x24840280  addiu       $a0, $a0, 0x280
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 640));
    // 0x170220: 0xc4a40000  lwc1        $f4, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x170224: 0x702d  daddu       $t6, $zero, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170228: 0xc4a30004  lwc1        $f3, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17022c: 0x44803000  mtc1        $zero, $f6
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x170230: 0x248f0010  addiu       $t7, $a0, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
label_170234:
    // 0x170234: 0xcde00000  pref        0x00, 0x0($t7)
    // PREF instruction (ignored)
    // 0x170238: 0xc4810000  lwc1        $f1, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17023c: 0x25ce0001  addiu       $t6, $t6, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 1));
    // 0x170240: 0xc4820004  lwc1        $f2, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x170244: 0x29cd0006  slti        $t5, $t6, 0x6
    mgs3_set_u64(ctx, 13, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)6) ? 1 : 0);
    // 0x170248: 0x4604081a  mula.s      $f1, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[4]));
    // 0x17024c: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x170250: 0xc4800008  lwc1        $f0, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170254: 0x4603101e  madda.s     $f2, $f3
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3])));
    // 0x170258: 0x4605001c  madd.s      $f0, $f0, $f5
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[5]));
    // 0x17025c: 0xc481000c  lwc1        $f1, 0xC($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170260: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x170264: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x170268: 0x46060034  c.lt.s      $f0, $f6
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17026c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x17026c = ((ctx->fcr31 & 0x800000));
        // 0x170270: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x17026c) {
            goto label_170280;
        }
    }
    // 0x170274: 0x55a0ffef  bnel        $t5, $zero, . + 4 + (-0x11 << 2)
    {
        const int branch_taken_0x170274 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x170274) {
            // 0x170278: 0x248f0010  addiu       $t7, $a0, 0x10 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170234;
        }
    }
    // 0x17027c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_170280:
    // 0x170280: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_170288:
    // 0x170288: 0x248f00c0  addiu       $t7, $a0, 0xC0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 192));
    // 0x17028c: 0x27bdff40  addiu       $sp, $sp, -0xC0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967104));
    // 0x170290: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x170290 = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        // 0x170294: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x170290) {
            goto label_17030c;
        }
    }
    // 0x170298: 0xd9e80000  lqc2        $vf8, 0x0($t7)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x17029c: 0xd9e90010  lqc2        $vf9, 0x10($t7)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x1702a0: 0xd9ea0020  lqc2        $vf10, 0x20($t7)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x1702a4: 0xd9eb0030  lqc2        $vf11, 0x30($t7)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x1702a8: 0xd8ac0000  lqc2        $vf12, 0x0($a1)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1702ac: 0xd8ad0010  lqc2        $vf13, 0x10($a1)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x1702b0: 0xd8ae0020  lqc2        $vf14, 0x20($a1)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x1702b4: 0xd8af0030  lqc2        $vf15, 0x30($a1)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x1702b8: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702bc: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702c0: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702c4: 0x4bec584b  vmaddw.xyzw $vf1, $vf11, $vf12w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1702c8: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702cc: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702d0: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702d4: 0x4bed588b  vmaddw.xyzw $vf2, $vf11, $vf13w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1702d8: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x1702dc: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702e0: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702e4: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702e8: 0x4bee584b  vmaddw.xyzw $vf1, $vf11, $vf14w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1702ec: 0xfba20010  sqc2        $vf2, 0x10($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x1702f0: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702f4: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702f8: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1702fc: 0x4bef588b  vmaddw.xyzw $vf2, $vf11, $vf15w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x170300: 0xfba10020  sqc2        $vf1, 0x20($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x170304: 0xfba20030  sqc2        $vf2, 0x30($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x170308: 0x3a0702d  daddu       $t6, $sp, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
label_17030c:
    // 0x17030c: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x170310: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x170314: 0xd8c20010  lqc2        $vf2, 0x10($a2)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 16)));
    // 0x170318: 0x4bc40b3c  vmove.xyz   $vf4, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x17031c: 0x4ac50b3c  vmove.yz    $vf5, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x170320: 0x4b460b3c  vmove.xz    $vf6, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x170324: 0x4a470b3c  vmove.z     $vf7, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x170328: 0x4b880b3c  vmove.xy    $vf8, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x17032c: 0x4a890b3c  vmove.y     $vf9, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x170330: 0x4b0a0b3c  vmove.x     $vf10, $vf1
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], ctx->vf[1], mgs3_qword_to_vf(mask)); }
    // 0x170334: 0x4b05133c  vmove.x     $vf5, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x170338: 0x4a86133c  vmove.y     $vf6, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x17033c: 0x4b87133c  vmove.xy    $vf7, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x170340: 0x4a48133c  vmove.z     $vf8, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x170344: 0x4b49133c  vmove.xz    $vf9, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x170348: 0x4aca133c  vmove.yz    $vf10, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, 0); ctx->vf[10] = vu0_blendv(ctx->vf[10], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x17034c: 0x4bcb133c  vmove.xyz   $vf11, $vf2
    { sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], ctx->vf[2], mgs3_qword_to_vf(mask)); }
    // 0x170350: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x170354: 0xf9e50010  sqc2        $vf5, 0x10($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x170358: 0xf9e60020  sqc2        $vf6, 0x20($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x17035c: 0xf9e70030  sqc2        $vf7, 0x30($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48), mgs3_vf_to_qword(ctx->vf[7]));
    // 0x170360: 0xf9e80040  sqc2        $vf8, 0x40($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 64), mgs3_vf_to_qword(ctx->vf[8]));
    // 0x170364: 0xf9e90050  sqc2        $vf9, 0x50($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 80), mgs3_vf_to_qword(ctx->vf[9]));
    // 0x170368: 0xf9ea0060  sqc2        $vf10, 0x60($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 96), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x17036c: 0xf9eb0070  sqc2        $vf11, 0x70($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 112), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x170370: 0x27a20040  addiu       $v0, $sp, 0x40
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x170374: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 0)));
    // 0x170378: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x17037c: 0xd9c50010  lqc2        $vf5, 0x10($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x170380: 0xd9c60020  lqc2        $vf6, 0x20($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x170384: 0xd9c70030  lqc2        $vf7, 0x30($t6)
    ctx->vf[7] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x170388: 0x24040008  addiu       $a0, $zero, 0x8
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 8));
    // 0x17038c: 0x24450010  addiu       $a1, $v0, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 16));
    // 0x170390: 0x2406003f  addiu       $a2, $zero, 0x3F
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 63));
label_170394:
    // 0x170394: 0x48c09000  ctc2.ni     $zero, $vi18
    ctx->clip_flag = mgs3_get_u32(ctx, 0) & 0x00FFFFFFu;
    // 0x170398: 0x4be121bc  vmulax.xyzw $ACC, $vf4, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x17039c: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1703a0: 0x4be130be  vmaddaz.xyzw $ACC, $vf6, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1703a4: 0x4be0388b  vmaddw.xyzw $vf2, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1703a8: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1703ac: 0x2084ffff  addi        $a0, $a0, -0x1
    { u32 tmp; int ov; ADD32_OV(mgs3_get_u32(ctx, 4), (s32)4294967295, tmp, ov); if (ov) /* runtime call */ else mgs3_set_s32(ctx, 4, (s32)tmp); }
    // 0x1703b0: 0x24a50010  addiu       $a1, $a1, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
    // 0x1703b4: 0x4bc211ff  .word       0x4BC211FF                   # vclipw.xyz  $vf2, $vf2w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1703b8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1703bc: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1703c0: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1703c4: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1703c8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1703cc: 0x48479000  cfc2.ni     $a3, $vi18
    mgs3_set_u32(ctx, 7, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1703d0: 0xc73024  and         $a2, $a2, $a3
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & mgs3_get_u64(ctx, 7));
    // 0x1703d4: 0x1c80ffef  bgtz        $a0, . + 4 + (-0x11 << 2)
    {
        const int branch_taken_0x1703d4 = (mgs3_get_s64(ctx, 4) > 0);
        if (branch_taken_0x1703d4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170394;
        }
    }
    // 0x1703dc: 0xc0102d  daddu       $v0, $a2, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1703e0: 0x2102b  sltu        $v0, $zero, $v0
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 2)) ? 1 : 0);
    // 0x1703e4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1703e8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1703ec: 0x0  nop
    // NOP
    // 0x1703f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1703f4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1703f8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1703fc: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x170400: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170404: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x170408: 0x24110002  addiu       $s1, $zero, 0x2
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x17040c: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x170410: 0x24120001  addiu       $s2, $zero, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x170414: 0x200982d  daddu       $s3, $s0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170418: 0x8c840078  lw          $a0, 0x78($a0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 120)));
    // 0x17041c: 0xc05bfb2  jal         func_16FEC8
    mgs3_set_u32(ctx, 31, 0x170424u);
    // 0x170420: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    mgs3_call_addr(ctx, 0x16FEC8u);
label_170424:
    // 0x170424: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x170428: 0x25f0c020  addiu       $s0, $t7, -0x3FE0
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294950944));
label_17042c:
    // 0x17042c: 0x8e0f033c  lw          $t7, 0x33C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 828)));
    // 0x170430: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x170434: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x170434 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x170438: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 192));
        if (branch_taken_0x170434) {
            goto label_170450;
        }
    }
    // 0x17043c: 0xc05bfc2  jal         func_16FF08
    mgs3_set_u32(ctx, 31, 0x170444u);
    // 0x170440: 0x26650010  addiu       $a1, $s3, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 16));
    mgs3_call_addr(ctx, 0x16FF08u);
label_170444:
    // 0x170444: 0xc05bfe4  jal         func_16FF90
    mgs3_set_u32(ctx, 31, 0x17044Cu);
    mgs3_call_addr(ctx, 0x16FF90u);
label_17044c:
    // 0x17044c: 0x2429024  and         $s2, $s2, $v0
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 2));
label_170450:
    // 0x170450: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
    // 0x170454: 0x621fff5  bgez        $s1, . + 4 + (-0xB << 2)
    {
        const int branch_taken_0x170454 = (mgs3_get_s64(ctx, 17) >= 0);
        // 0x170458: 0x261005d0  addiu       $s0, $s0, 0x5D0 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1488));
        if (branch_taken_0x170454) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17042c;
        }
    }
    // 0x17045c: 0x240102d  daddu       $v0, $s2, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170460: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170464: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x170468: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x17046c: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x170470: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x170474: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x170478: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x17047c: 0x0  nop
    // NOP
    // 0x170480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x170484: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x170488: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x17048c: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x170490: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x170494: 0x25f0c020  addiu       $s0, $t7, -0x3FE0
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294950944));
    // 0x170498: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x17049c: 0x24110002  addiu       $s1, $zero, 0x2
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x1704a0: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x1704a4: 0x24120001  addiu       $s2, $zero, 0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1704a8: 0xffbf0028  sd          $ra, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 31));
    // 0x1704ac: 0xa0982d  daddu       $s3, $a1, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1704b0: 0x80a02d  daddu       $s4, $a0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_1704b4:
    // 0x1704b4: 0x8e0f033c  lw          $t7, 0x33C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 828)));
    // 0x1704b8: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x1704bc: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x1704bc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1704bc) {
            // 0x1704c0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
            goto label_1704e4;
        }
    }
    // 0x1704c4: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x1704c4 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        // 0x1704c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1704c4) {
            goto label_170510;
        }
    }
    // 0x1704cc: 0x44936000  mtc1        $s3, $f12
    { u32 bits = mgs3_get_u32(ctx, 19); memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1704d0: 0x280282d  daddu       $a1, $s4, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1704d4: 0xc05c086  jal         func_170218
    mgs3_set_u32(ctx, 31, 0x1704DCu);
    // 0x1704d8: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { s32 tmp; memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    goto label_170218;
label_1704dc:
    // 0x1704dc: 0x2429024  and         $s2, $s2, $v0
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 2));
label_1704e0:
    // 0x1704e0: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
label_1704e4:
    // 0x1704e4: 0x621fff3  bgez        $s1, . + 4 + (-0xD << 2)
    {
        const int branch_taken_0x1704e4 = (mgs3_get_s64(ctx, 17) >= 0);
        // 0x1704e8: 0x261005d0  addiu       $s0, $s0, 0x5D0 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1488));
        if (branch_taken_0x1704e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1704b4;
        }
    }
    // 0x1704ec: 0x240102d  daddu       $v0, $s2, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1704f0: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1704f4: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1704f8: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1704fc: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x170500: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x170504: 0xdfbf0028  ld          $ra, 0x28($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x170508: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x17050c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_170510:
    // 0x170510: 0xc05c072  jal         func_1701C8
    mgs3_set_u32(ctx, 31, 0x170518u);
    // 0x170514: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1701C8u);
label_170518:
    // 0x170518: 0x1000fff1  b           . + 4 + (-0xF << 2)
    {
        const int branch_taken_0x170518 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x17051c: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 2));
        if (branch_taken_0x170518) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1704e0;
        }
    }
label_170520:
    // 0x170520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x170524: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x170528: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x17052c: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x170530: 0x80982d  daddu       $s3, $a0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170534: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x170538: 0xa0202d  daddu       $a0, $a1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x17053c: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x170540: 0x24110002  addiu       $s1, $zero, 0x2
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x170544: 0xc05bfb2  jal         func_16FEC8
    mgs3_set_u32(ctx, 31, 0x17054Cu);
    // 0x170548: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    mgs3_call_addr(ctx, 0x16FEC8u);
label_17054c:
    // 0x17054c: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x170550: 0x25f0c020  addiu       $s0, $t7, -0x3FE0
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294950944));
label_170554:
    // 0x170554: 0x8e0f033c  lw          $t7, 0x33C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 828)));
    // 0x170558: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x17055c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x17055c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x170560: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 192));
        if (branch_taken_0x17055c) {
            goto label_170578;
        }
    }
    // 0x170564: 0xc05bfc2  jal         func_16FF08
    mgs3_set_u32(ctx, 31, 0x17056Cu);
    // 0x170568: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16FF08u);
label_17056c:
    // 0x17056c: 0xc05bfe4  jal         func_16FF90
    mgs3_set_u32(ctx, 31, 0x170574u);
    mgs3_call_addr(ctx, 0x16FF90u);
label_170574:
    // 0x170574: 0x2429024  and         $s2, $s2, $v0
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) & mgs3_get_u64(ctx, 2));
label_170578:
    // 0x170578: 0x2631ffff  addiu       $s1, $s1, -0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 4294967295));
    // 0x17057c: 0x621fff5  bgez        $s1, . + 4 + (-0xB << 2)
    {
        const int branch_taken_0x17057c = (mgs3_get_s64(ctx, 17) >= 0);
        // 0x170580: 0x261005d0  addiu       $s0, $s0, 0x5D0 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1488));
        if (branch_taken_0x17057c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170554;
        }
    }
    // 0x170584: 0x240102d  daddu       $v0, $s2, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170588: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x17058c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x170590: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x170594: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x170598: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x17059c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1705a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1705a4: 0x0  nop
    // NOP
    // 0x1705a8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1705ac: 0xc4c00004  lwc1        $f0, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1705b0: 0x25ef6750  addiu       $t7, $t7, 0x6750
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26448));
    // 0x1705b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1705b8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206750u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1705bc: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1705c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1705c4: 0x4500006f  bc1f        . + 4 + (0x6F << 2)
    {
        const int branch_taken_0x1705c4 = (!(ctx->fcr31 & 0x800000));
        // 0x1705c8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x1705c4) {
            goto label_170784;
        }
    }
    // 0x1705cc: 0xafa00014  sw          $zero, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 0));
    // 0x1705d0: 0x25ef6754  addiu       $t7, $t7, 0x6754
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26452));
    // 0x1705d4: 0xafa00018  sw          $zero, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 0));
    // 0x1705d8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1705dc: 0xe7a00010  swc1        $f0, 0x10($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
label_1705e0:
    // 0x1705e0: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1705e4: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1705e8: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1705ec: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1705f0: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1705f4: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x1705f8: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1705fc: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170600: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x170604: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x170608: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x17060c: 0xafa0000c  sw          $zero, 0xC($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 0));
    // 0x170610: 0xafa0001c  sw          $zero, 0x1C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), mgs3_get_u32(ctx, 0));
    // 0x170614: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170618: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x17061c: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x170620: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x170624: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x170628: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x17062c: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170630: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170634: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x170638: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x17063c: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x170640: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x170644: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x170648: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x17064c: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x170650: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170654: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170658: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x17065c: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x170660: 0xf9e20000  sqc2        $vf2, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x170664: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x170668: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x17066c: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170670: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x170674: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x170678: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x17067c: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x170680: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x170684: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x170688: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x17068c: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x170690: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x170694: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170698: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x17069c: 0x25ef6754  addiu       $t7, $t7, 0x6754
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26452));
    // 0x1706a0: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1706a4: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x1706a4 = ((ctx->fcr31 & 0x800000));
        // 0x1706a8: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x1706a4) {
            goto label_170778;
        }
    }
    // 0x1706ac: 0x46011056  rsqrt.s     $f1, $f2, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[2], ctx->f[1]);
    // 0x1706b0: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1706b4: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1706b8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1706bc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1706c0: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1706c4: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1706c8:
    // 0x1706c8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1706cc: 0xc4c40008  lwc1        $f4, 0x8($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1706d0: 0x25ef6754  addiu       $t7, $t7, 0x6754
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26452));
    // 0x1706d4: 0xc4c20000  lwc1        $f2, 0x0($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1706d8: 0xc4c30004  lwc1        $f3, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1706dc: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1706e0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1706e4: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1706e8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206754u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1706ec: 0xe7a40008  swc1        $f4, 0x8($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x1706f0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x1706f4: 0xe7a20000  swc1        $f2, 0x0($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1706f8: 0xe7a30004  swc1        $f3, 0x4($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x1706fc: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170700: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x170704: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)));
    // 0x170708: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)));
    // 0x17070c: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48)));
    // 0x170710: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170714: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170718: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x17071c: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x170720: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x170724: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x170728: 0xc7a70000  lwc1        $f7, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x17072c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x170730: 0xc7a80004  lwc1        $f8, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x170734: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x170738: 0xc7a90008  lwc1        $f9, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x17073c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x170740: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x170744: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x170748: 0x8faf0020  lw          $t7, 0x20($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x17074c: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x170750: 0x8fae0028  lw          $t6, 0x28($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x170754: 0xac8f0000  sw          $t7, 0x0($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
    // 0x170758: 0xac8e0008  sw          $t6, 0x8($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), mgs3_get_u32(ctx, 14));
    // 0x17075c: 0x8faf0024  lw          $t7, 0x24($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x170760: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x170764: 0xac8f0004  sw          $t7, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 15));
    // 0x170768: 0x8faf002c  lw          $t7, 0x2C($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)));
    // 0x17076c: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x170770: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x170774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_170778:
    // 0x170778: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x17077c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    {
        const int branch_taken_0x17077c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x170780: 0xc4c1000c  lwc1        $f1, 0xC($a2) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x17077c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1706c8;
        }
    }
label_170784:
    // 0x170784: 0xafa00010  sw          $zero, 0x10($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 0));
    // 0x170788: 0x25ef6754  addiu       $t7, $t7, 0x6754
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26452));
    // 0x17078c: 0xafa00018  sw          $zero, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 0));
    // 0x170790: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170794: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    {
        const int branch_taken_0x170794 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x170798: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
        if (branch_taken_0x170794) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1705e0;
        }
    }
    // 0x17079c: 0x0  nop
    // NOP
}

// @addr 0x00170d90
/* Lifted from PS2Recomp (sub_00170D90_0x170d90.cpp, range 0x170d90 - 0x170dc8) */
void sub_00170D90(mgs3_r5900_ctx_t *ctx)
{
    // 0x170d90: 0x8ccf0000  lw          $t7, 0x0($a2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x170d94: 0x3c0e8000  lui         $t6, 0x8000
    mgs3_set_s32(ctx, 14, (s32)((u32)32768 << 16));
    // 0x170d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x170d9c: 0x8cc4000c  lw          $a0, 0xC($a2)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)));
    // 0x170da0: 0x1ee7825  or          $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 14));
    // 0x170da4: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x170da8: 0xc0645ba  jal         func_1916E8
    mgs3_set_u32(ctx, 31, 0x170DB0u);
    // 0x170dac: 0xaccf0000  sw          $t7, 0x0($a2) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x1916E8u);
label_170db0:
    // 0x170db0: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x170db4: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x170db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x170dbc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x170dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x170dc4: 0x0  nop
    // NOP
}

// @addr 0x00171070
/* Lifted from PS2Recomp (sub_00171070_0x171070.cpp, range 0x171070 - 0x171098) */
void sub_00171070(mgs3_r5900_ctx_t *ctx)
{
    // 0x171070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x171074: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x171078: 0xc0645ba  jal         func_1916E8
    mgs3_set_u32(ctx, 31, 0x171080u);
    // 0x17107c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1916E8u);
label_171080:
    // 0x171080: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x171084: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x171088: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x17108c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x171090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x171094: 0x0  nop
    // NOP
}

// @addr 0x00171140
/* Lifted from PS2Recomp (sub_00171140_0x171140.cpp, range 0x171140 - 0x1711f0) */
void sub_00171140(mgs3_r5900_ctx_t *ctx)
{
label_171140:
    // 0x171140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
label_171144:
    // 0x171144: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_171148:
    // 0x171148: 0xffb00020  sd          $s0, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 16));
label_17114c:
    // 0x17114c: 0xffb10028  sd          $s1, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 17));
label_171150:
    // 0x171150: 0xffb20030  sd          $s2, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 18));
label_171154:
    // 0x171154: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
label_171158:
    // 0x171158: 0xffbf0038  sd          $ra, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 31));
label_17115c:
    // 0x17115c: 0x8c8e000c  lw          $t6, 0xC($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
label_171160:
    // 0x171160: 0xe8c02  srl         $s1, $t6, 16
    mgs3_set_s32(ctx, 17, (s32)SRL32(mgs3_get_u32(ctx, 14), 16));
label_171164:
    // 0x171164: 0x31ceffff  andi        $t6, $t6, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & (u64)(u16)65535);
label_171168:
    // 0x171168: 0x15cf0018  bne         $t6, $t7, . + 4 + (0x18 << 2)
label_17116c:
    if (ctx->pc == 0x17116Cu) {
        // 0x17116c: 0x116880  sll         $t5, $s1, 2 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
        goto label_171170;
    }
    {
        const int branch_taken_0x171168 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x17116c: 0x116880  sll         $t5, $s1, 2 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 17), 2));
        if (branch_taken_0x171168) {
            goto label_1711cc;
        }
    }
label_171170:
    // 0x171170: 0x1a57821  addu        $t7, $t5, $a1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 5)));
label_171174:
    // 0x171174: 0x25ee0080  addiu       $t6, $t7, 0x80
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 128));
label_171178:
    // 0x171178: 0x8def0080  lw          $t7, 0x80($t7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 128)));
label_17117c:
    // 0x17117c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_171180:
    if (ctx->pc == 0x171180u) {
        // 0x171180: 0x119140  sll         $s2, $s1, 5 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)SLL32(mgs3_get_u32(ctx, 17), 5));
        goto label_171184;
    }
    {
        const int branch_taken_0x17117c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x171180: 0x119140  sll         $s2, $s1, 5 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)SLL32(mgs3_get_u32(ctx, 17), 5));
        if (branch_taken_0x17117c) {
            goto label_171194;
        }
    }
label_171184:
    // 0x171184: 0x8dc5000c  lw          $a1, 0xC($t6)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
label_171188:
    // 0x171188: 0x2122021  addu        $a0, $s0, $s2
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 18)));
label_17118c:
    // 0x17118c: 0x1e0f809  jalr        $t7
label_171190:
    if (ctx->pc == 0x171190u) {
        // 0x171190: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
        goto label_171194;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x171194u);
        // 0x171190: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
            return;
        }
    }
label_171194:
    // 0x171194: 0x2507821  addu        $t7, $s2, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), mgs3_get_u32(ctx, 16)));
label_171198:
    // 0x171198: 0x24040002  addiu       $a0, $zero, 0x2
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_17119c:
    // 0x17119c: 0x79ee0020  lq          $t6, 0x20($t7)
    mgs3_set_vec(ctx, 14, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
label_1711a0:
    // 0x1711a0: 0x24050002  addiu       $a1, $zero, 0x2
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
label_1711a4:
    // 0x1711a4: 0x3a0302d  daddu       $a2, $sp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
label_1711a8:
    // 0x1711a8: 0x24070020  addiu       $a3, $zero, 0x20
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 32));
label_1711ac:
    // 0x1711ac: 0x7fae0000  sq          $t6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 14));
label_1711b0:
    // 0x1711b0: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1711b4:
    // 0x1711b4: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1711b8:
    // 0x1711b8: 0x502d  daddu       $t2, $zero, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1711bc:
    // 0x1711bc: 0x8ded0030  lw          $t5, 0x30($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
label_1711c0:
    // 0x1711c0: 0xafb10014  sw          $s1, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 17));
label_1711c4:
    // 0x1711c4: 0xc05c634  jal         func_1718D0
label_1711c8:
    if (ctx->pc == 0x1711C8u) {
        // 0x1711c8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 13));
        goto label_1711cc;
    }
    mgs3_set_u32(ctx, 31, 0x1711CCu);
    // 0x1711c8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 13));
    mgs3_call_addr(ctx, 0x1718D0u);
label_1711cc:
    // 0x1711cc: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1711d0:
    // 0x1711d0: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1711d4:
    // 0x1711d4: 0xdfb00020  ld          $s0, 0x20($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
label_1711d8:
    // 0x1711d8: 0xdfb10028  ld          $s1, 0x28($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
label_1711dc:
    // 0x1711dc: 0xdfb20030  ld          $s2, 0x30($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
label_1711e0:
    // 0x1711e0: 0xdfbf0038  ld          $ra, 0x38($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
label_1711e4:
    // 0x1711e4: 0x3e00008  jr          $ra
label_1711e8:
    if (ctx->pc == 0x1711E8u) {
        // 0x1711e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        goto label_1711ec;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1711e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1711ec:
    // 0x1711ec: 0x0  nop
    // NOP
}

// @addr 0x00171ae8
/* Lifted from PS2Recomp (sub_00171AE8_0x171ae8.cpp, range 0x171ae8 - 0x171bc8) */
void sub_00171AE8(mgs3_r5900_ctx_t *ctx)
{
    // 0x171ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x171aec: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x171af0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x171af4: 0x8c8e000c  lw          $t6, 0xC($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x171af8: 0x51cf0025  beql        $t6, $t7, . + 4 + (0x25 << 2)
    {
        const int branch_taken_0x171af8 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x171af8) {
            // 0x171afc: 0x8c8e0010  lw          $t6, 0x10($a0) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
            goto label_171b90;
        }
    }
    // 0x171b00: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x171b00 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x171b04: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x171b00) {
            goto label_171b38;
        }
    }
    // 0x171b08: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x171b08 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x171b08) {
            // 0x171b0c: 0x24850010  addiu       $a1, $a0, 0x10 (Delay Slot)
            mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
            goto label_171b24;
        }
    }
label_171b10:
    // 0x171b10: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x171b14: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x171b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x171b1c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x171b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_171b24:
    // 0x171b24: 0x3c040020  lui         $a0, 0x20
    mgs3_set_s32(ctx, 4, (s32)((u32)32 << 16));
    // 0x171b28: 0xc064cb4  jal         func_1932D0
    mgs3_set_u32(ctx, 31, 0x171B30u);
    // 0x171b2c: 0x24846790  addiu       $a0, $a0, 0x6790 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 26512));
    mgs3_call_addr(ctx, 0x1932D0u);
label_171b30:
    // 0x171b30: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    {
        const int branch_taken_0x171b30 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x171b30) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171b10;
        }
    }
label_171b38:
    // 0x171b38: 0x8c8e0010  lw          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x171b3c: 0x3c0f7fff  lui         $t7, 0x7FFF
    mgs3_set_s32(ctx, 15, (s32)((u32)32767 << 16));
    // 0x171b40: 0x35efffff  ori         $t7, $t7, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)65535);
    // 0x171b44: 0x240d0008  addiu       $t5, $zero, 0x8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 8));
    // 0x171b48: 0x1cf7024  and         $t6, $t6, $t7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x171b4c: 0x24840010  addiu       $a0, $a0, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
label_171b50:
    // 0x171b50: 0x8caf0000  lw          $t7, 0x0($a1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x171b54: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x171b54 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x171b58: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 4294967295));
        if (branch_taken_0x171b54) {
            goto label_171b6c;
        }
    }
    // 0x171b5c: 0x1da0fffc  bgtz        $t5, . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x171b5c = (mgs3_get_s64(ctx, 13) > 0);
        // 0x171b60: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 16));
        if (branch_taken_0x171b5c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171b50;
        }
    }
    // 0x171b64: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x171b64 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x171b64) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171b10;
        }
    }
label_171b6c:
    // 0x171b6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x171b70: 0xacaf0000  sw          $t7, 0x0($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_get_u32(ctx, 15));
    // 0x171b74: 0x8c8e0004  lw          $t6, 0x4($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
    // 0x171b78: 0xacae0004  sw          $t6, 0x4($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4), mgs3_get_u32(ctx, 14));
    // 0x171b7c: 0x8c8f0008  lw          $t7, 0x8($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x171b80: 0xacaf0008  sw          $t7, 0x8($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8), mgs3_get_u32(ctx, 15));
    // 0x171b84: 0x8c8e000c  lw          $t6, 0xC($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x171b88: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x171b88 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x171b8c: 0xacae000c  sw          $t6, 0xC($a1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12), mgs3_get_u32(ctx, 14));
        if (branch_taken_0x171b88) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171b10;
        }
    }
label_171b90:
    // 0x171b90: 0x3c0f8000  lui         $t7, 0x8000
    mgs3_set_s32(ctx, 15, (s32)((u32)32768 << 16));
    // 0x171b94: 0x24860010  addiu       $a2, $a0, 0x10
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x171b98: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x171b9c: 0x1cf7025  or          $t6, $t6, $t7
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | mgs3_get_u64(ctx, 15));
    // 0x171ba0: 0x8cc80004  lw          $t0, 0x4($a2)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)));
    // 0x171ba4: 0xac8e0010  sw          $t6, 0x10($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), mgs3_get_u32(ctx, 14));
    // 0x171ba8: 0x24070010  addiu       $a3, $zero, 0x10
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 16));
    // 0x171bac: 0x8cc90008  lw          $t1, 0x8($a2)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)));
    // 0x171bb0: 0x8cca000c  lw          $t2, 0xC($a2)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)));
    // 0x171bb4: 0xc05c634  jal         func_1718D0
    mgs3_set_u32(ctx, 31, 0x171BBCu);
    // 0x171bb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1718D0u);
label_171bbc:
    // 0x171bbc: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    {
        const int branch_taken_0x171bbc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x171bbc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171b10;
        }
    }
    // 0x171bc4: 0x0  nop
    // NOP
}

// @addr 0x00176920
/* Lifted from PS2Recomp (sub_00176920_0x176920.cpp, range 0x176920 - 0x176a40) */
void sub_00176920(mgs3_r5900_ctx_t *ctx)
{
    // 0x176920: 0x3c02001e  lui         $v0, 0x1E
    mgs3_set_s32(ctx, 2, (s32)((u32)30 << 16));
    // 0x176924: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x176928: 0x8c4398d4  lw          $v1, -0x672C($v0)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, 0x1D98D4u));
    // 0x17692c: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x176930: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x176930 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        // 0x176934: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
        if (branch_taken_0x176930) {
            goto label_176958;
        }
    }
    // 0x176938: 0x3c03001e  lui         $v1, 0x1E
    mgs3_set_s32(ctx, 3, (s32)((u32)30 << 16));
    // 0x17693c: 0x2402ffff  addiu       $v0, $zero, -0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x176940: 0xac629920  sw          $v0, -0x66E0($v1)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 2)); ps2TraceGuestWrite(0x1D9920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x1D9920u, _value); } while (0);
    // 0x176944: 0x3c10001e  lui         $s0, 0x1E
    mgs3_set_s32(ctx, 16, (s32)((u32)30 << 16));
    // 0x176948: 0xc064210  jal         func_190840
    mgs3_set_u32(ctx, 31, 0x176950u);
    // 0x17694c: 0x8e0498e0  lw          $a0, -0x6720($s0) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4294940896)));
    mgs3_call_addr(ctx, 0x190840u);
label_176950:
    // 0x176950: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x176950 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x176954: 0x3c02001e  lui         $v0, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)30 << 16));
        if (branch_taken_0x176950) {
            goto label_176960;
        }
    }
label_176958:
    // 0x176958: 0x3c10001e  lui         $s0, 0x1E
    mgs3_set_s32(ctx, 16, (s32)((u32)30 << 16));
    // 0x17695c: 0x3c02001e  lui         $v0, 0x1E
    mgs3_set_s32(ctx, 2, (s32)((u32)30 << 16));
label_176960:
    // 0x176960: 0xc06420c  jal         func_190830
    mgs3_set_u32(ctx, 31, 0x176968u);
    // 0x176964: 0x8c4498e8  lw          $a0, -0x6718($v0) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 2), 4294940904)));
    mgs3_call_addr(ctx, 0x190830u);
label_176968:
    // 0x176968: 0x3c03001e  lui         $v1, 0x1E
    mgs3_set_s32(ctx, 3, (s32)((u32)30 << 16));
    // 0x17696c: 0xc06420c  jal         func_190830
    mgs3_set_u32(ctx, 31, 0x176974u);
    // 0x176970: 0x8c6498ec  lw          $a0, -0x6714($v1) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 4294940908)));
    mgs3_call_addr(ctx, 0x190830u);
label_176974:
    // 0x176974: 0x3c03001e  lui         $v1, 0x1E
    mgs3_set_s32(ctx, 3, (s32)((u32)30 << 16));
    // 0x176978: 0xc06420c  jal         func_190830
    mgs3_set_u32(ctx, 31, 0x176980u);
    // 0x17697c: 0x8c6498f0  lw          $a0, -0x6710($v1) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 4294940912)));
    mgs3_call_addr(ctx, 0x190830u);
label_176980:
    // 0x176980: 0xc06420c  jal         func_190830
    mgs3_set_u32(ctx, 31, 0x176988u);
    // 0x176984: 0x8e0498e0  lw          $a0, -0x6720($s0) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4294940896)));
    mgs3_call_addr(ctx, 0x190830u);
label_176988:
    // 0x176988: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x176990u);
    mgs3_call_addr(ctx, 0x1998D8u);
label_176990:
    // 0x176990: 0x3c048000  lui         $a0, 0x8000
    mgs3_set_s32(ctx, 4, (s32)((u32)32768 << 16));
    // 0x176994: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x176998: 0xc064dea  jal         func_1937A8
    mgs3_set_u32(ctx, 31, 0x1769A0u);
    // 0x17699c: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) | (u64)(u16)18);
    mgs3_call_addr(ctx, 0x1937A8u);
label_1769a0:
    // 0x1769a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1769a0 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x1769a4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x1769a0) {
            goto label_1769b4;
        }
    }
    // 0x1769a8: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1769ac: 0x806664a  j           func_199928
    // 0x1769b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    sub_00199928_0x199928(ctx, runtime); return;
label_1769b4:
    // 0x1769b4: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1769b8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1769bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1769c0:
    // 0x1769c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x1769c4: 0x3c02001e  lui         $v0, 0x1E
    mgs3_set_s32(ctx, 2, (s32)((u32)30 << 16));
    // 0x1769c8: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x1769cc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1769d0: 0x80902d  daddu       $s2, $a0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1769d4: 0x8c439908  lw          $v1, -0x66F8($v0)
    mgs3_set_s32(ctx, 3, (s32)mgs3_r32(ctx, 0x1D9908u));
    // 0x1769d8: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1769dc: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x1769e0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1769e0 = (mgs3_get_s64(ctx, 3) >= 0);
        // 0x1769e4: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
        if (branch_taken_0x1769e0) {
            goto label_1769f0;
        }
    }
    // 0x1769e8: 0xc05daa6  jal         func_176A98
    mgs3_set_u32(ctx, 31, 0x1769F0u);
    mgs3_call_addr(ctx, 0x176A98u);
label_1769f0:
    // 0x1769f0: 0xc066636  jal         func_1998D8
    mgs3_set_u32(ctx, 31, 0x1769F8u);
    mgs3_call_addr(ctx, 0x1998D8u);
label_1769f8:
    // 0x1769f8: 0x3c050022  lui         $a1, 0x22
    mgs3_set_s32(ctx, 5, (s32)((u32)34 << 16));
    // 0x1769fc: 0x3c040022  lui         $a0, 0x22
    mgs3_set_s32(ctx, 4, (s32)((u32)34 << 16));
    // 0x176a00: 0x8cb1e948  lw          $s1, -0x16B8($a1)
    mgs3_set_s32(ctx, 17, (s32)mgs3_r32(ctx, 0x21E948u));
    // 0x176a04: 0x3c030022  lui         $v1, 0x22
    mgs3_set_s32(ctx, 3, (s32)((u32)34 << 16));
    // 0x176a08: 0xac90e950  sw          $s0, -0x16B0($a0)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 16)); ps2TraceGuestWrite(0x21E950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x21E950u, _value); } while (0);
    // 0x176a0c: 0xacb2e948  sw          $s2, -0x16B8($a1)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 18)); ps2TraceGuestWrite(0x21E948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x21E948u, _value); } while (0);
    // 0x176a10: 0xac7ce94c  sw          $gp, -0x16B4($v1)
    do { u32 _value = (u32)(mgs3_get_u32(ctx, 28)); ps2TraceGuestWrite(0x21E94Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x21E94Cu, _value); } while (0);
    // 0x176a14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x176a14 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x176a18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x176a14) {
            goto label_176a28;
        }
    }
    // 0x176a1c: 0xc06664a  jal         func_199928
    mgs3_set_u32(ctx, 31, 0x176A24u);
    mgs3_call_addr(ctx, 0x199928u);
label_176a24:
    // 0x176a24: 0x220102d  daddu       $v0, $s1, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_176a28:
    // 0x176a28: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x176a2c: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x176a30: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x176a34: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x176a38: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x176a3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00182278
/* Lifted from PS2Recomp (sub_00182278_0x182278.cpp, range 0x182278 - 0x1822a8) */
void sub_00182278(mgs3_r5900_ctx_t *ctx)
{
    // 0x182278: 0x3c020024  lui         $v0, 0x24
    mgs3_set_s32(ctx, 2, (s32)((u32)36 << 16));
    // 0x18227c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x182280: 0x8c448c00  lw          $a0, -0x7400($v0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, 0x238C00u));
    // 0x182284: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x182288: 0xc064214  jal         func_190850
    mgs3_set_u32(ctx, 31, 0x182290u);
    mgs3_call_addr(ctx, 0x190850u);
label_182290:
    // 0x182290: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x182294: 0x42000038  ei
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x182298: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x18229c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1822a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1822a4: 0x0  nop
    // NOP
}

// @addr 0x001837a0
/* Lifted from PS2Recomp (sub_001837A0_0x1837a0.cpp, range 0x1837a0 - 0x1837b8) */
void sub_001837A0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1837a0: 0x4842e800  cfc2.ni     $v0, $vi29
    mgs3_set_u32(ctx, 2, ctx->vu0_vpu_stat);
    // 0x1837a4: 0x3042000f  andi        $v0, $v0, 0xF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)15);
    // 0x1837a8: 0x38420001  xori        $v0, $v0, 0x1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) ^ (u64)(u16)1);
    // 0x1837ac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1837b0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 2) < (u64)(s64)(s32)1) ? 1 : 0);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1837b4: 0x0  nop
    // NOP
}

// @addr 0x001837b8
/* Lifted from PS2Recomp (sub_001837B8_0x1837b8.cpp, range 0x1837b8 - 0x183900) */
void sub_001837B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1837b8: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x1837bc: 0x34420002  ori         $v0, $v0, 0x2
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)2);
    // 0x1837c0: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 2) & 0x00000C0Cu;
    // 0x1837c4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1837cc: 0x0  nop
    // NOP
label_1837d0:
    // 0x1837d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x1837d4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1837d8: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x1837dc: 0xc060e40  jal         func_183900
    mgs3_set_u32(ctx, 31, 0x1837E4u);
    // 0x1837e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183900u);
label_1837e4:
    // 0x1837e4: 0x40182d  daddu       $v1, $v0, $zero
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1837e8: 0x2c620005  sltiu       $v0, $v1, 0x5
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 3) < (u64)(s64)(s32)5) ? 1 : 0);
    // 0x1837ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x1837ec = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x1837f0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)32 << 16));
        if (branch_taken_0x1837ec) {
            goto label_18381c;
        }
    }
    // 0x1837f4: 0x31880  sll         $v1, $v1, 2
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 3), 2));
    // 0x1837f8: 0x244278d0  addiu       $v0, $v0, 0x78D0
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 30928));
    // 0x1837fc: 0x621821  addu        $v1, $v1, $v0
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 3), mgs3_get_u32(ctx, 2)));
    // 0x183800: 0x8c640000  lw          $a0, 0x0($v1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 0)));
    // 0x183804: 0x800008  jr          $a0
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 4);
        switch (jumpTarget) {
            case 0x18380Cu: goto label_18380c;
            case 0x183818u: goto label_183818;
            case 0x18381Cu: goto label_18381c;
            default: break;
        }
            return;
        }
    }
label_18380c:
    // 0x18380c: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x183810: 0x34420001  ori         $v0, $v0, 0x1
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)1);
    // 0x183814: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 2) & 0x00000C0Cu;
label_183818:
    // 0x183818: 0x24100001  addiu       $s0, $zero, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_18381c:
    // 0x18381c: 0x200102d  daddu       $v0, $s0, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183820: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x183824: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183828: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x18382c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183830:
    // 0x183830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x183834: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x183838: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x18383c: 0xc060e40  jal         func_183900
    mgs3_set_u32(ctx, 31, 0x183844u);
    // 0x183840: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183900u);
label_183844:
    // 0x183844: 0x40182d  daddu       $v1, $v0, $zero
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183848: 0x28620004  slti        $v0, $v1, 0x4
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 3) < (s64)(s32)4) ? 1 : 0);
    // 0x18384c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x18384c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x183850: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18384c) {
            goto label_183870;
        }
    }
    // 0x183854: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x183854 = (mgs3_get_s64(ctx, 3) <= 0);
        // 0x183858: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x183854) {
            goto label_183874;
        }
    }
    // 0x18385c: 0xc060e54  jal         func_183950
    mgs3_set_u32(ctx, 31, 0x183864u);
    // 0x183860: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    mgs3_call_addr(ctx, 0x183950u);
label_183864:
    // 0x183864: 0xc060e50  jal         func_183940
    mgs3_set_u32(ctx, 31, 0x18386Cu);
    // 0x183868: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183940u);
label_18386c:
    // 0x18386c: 0x200102d  daddu       $v0, $s0, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_183870:
    // 0x183870: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_183874:
    // 0x183874: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183878: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x18387c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183880:
    // 0x183880: 0x4843e000  cfc2.ni     $v1, $vi28
    mgs3_set_u32(ctx, 3, ctx->vu0_fbrst);
    // 0x183884: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x183888: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x183888 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 2));
        if (branch_taken_0x183888) {
            goto label_183898;
        }
    }
    // 0x183890: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x183890 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x183894: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)4);
        if (branch_taken_0x183890) {
            goto label_1838a4;
        }
    }
label_183898:
    // 0x183898: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x18389c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65531);
    // 0x1838a0: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
label_1838a4:
    // 0x1838a4: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 3) & 0x00000C0Cu;
    // 0x1838a8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1838b0:
    // 0x1838b0: 0x4843e000  cfc2.ni     $v1, $vi28
    mgs3_set_u32(ctx, 3, ctx->vu0_fbrst);
    // 0x1838b4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x1838b8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1838b8 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 2));
        if (branch_taken_0x1838b8) {
            goto label_1838c8;
        }
    }
    // 0x1838c0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1838c0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1838c4: 0x34630008  ori         $v1, $v1, 0x8 (Delay Slot)
        mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)8);
        if (branch_taken_0x1838c0) {
            goto label_1838d4;
        }
    }
label_1838c8:
    // 0x1838c8: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x1838cc: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65527);
    // 0x1838d0: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
label_1838d4:
    // 0x1838d4: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 3) & 0x00000C0Cu;
    // 0x1838d8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1838e0:
    // 0x1838e0: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x1838e4: 0x21082  srl         $v0, $v0, 2
    mgs3_set_s32(ctx, 2, (s32)SRL32(mgs3_get_u32(ctx, 2), 2));
    // 0x1838e8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1838ec: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)1);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1838f0:
    // 0x1838f0: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x1838f4: 0x210c2  srl         $v0, $v0, 3
    mgs3_set_s32(ctx, 2, (s32)SRL32(mgs3_get_u32(ctx, 2), 3));
    // 0x1838f8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1838fc: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)1);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00183950
/* Lifted from PS2Recomp (sub_00183950_0x183950.cpp, range 0x183950 - 0x183c38) */
void sub_00183950(mgs3_r5900_ctx_t *ctx)
{
    // 0x183950: 0x4842d000  cfc2.ni     $v0, $vi26
    mgs3_set_u32(ctx, 2, ctx->vu0_tpc >> 3);
    // 0x183954: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183958: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)65535);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x18395c: 0x0  nop
    // NOP
label_183960:
    // 0x183960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x183964: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x183968: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x18396c: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183970: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x183974: 0xc060de8  jal         func_1837A0
    mgs3_set_u32(ctx, 31, 0x18397Cu);
    // 0x183978: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1837A0u);
label_18397c:
    // 0x18397c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    {
        const int branch_taken_0x18397c = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x183980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x18397c) {
            goto label_183ab8;
        }
    }
    // 0x183984: 0xfa200000  sqc2        $vf0, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x183988: 0xfa210010  sqc2        $vf1, 0x10($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x18398c: 0xfa220020  sqc2        $vf2, 0x20($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x183990: 0xfa230030  sqc2        $vf3, 0x30($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48), mgs3_vf_to_qword(ctx->vf[3]));
    // 0x183994: 0xfa240040  sqc2        $vf4, 0x40($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 64), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x183998: 0xfa250050  sqc2        $vf5, 0x50($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 80), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x18399c: 0xfa260060  sqc2        $vf6, 0x60($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 96), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1839a0: 0xfa270070  sqc2        $vf7, 0x70($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 112), mgs3_vf_to_qword(ctx->vf[7]));
    // 0x1839a4: 0xfa280080  sqc2        $vf8, 0x80($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128), mgs3_vf_to_qword(ctx->vf[8]));
    // 0x1839a8: 0xfa290090  sqc2        $vf9, 0x90($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 144), mgs3_vf_to_qword(ctx->vf[9]));
    // 0x1839ac: 0xfa2a00a0  sqc2        $vf10, 0xA0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 160), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x1839b0: 0xfa2b00b0  sqc2        $vf11, 0xB0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 176), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x1839b4: 0xfa2c00c0  sqc2        $vf12, 0xC0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192), mgs3_vf_to_qword(ctx->vf[12]));
    // 0x1839b8: 0xfa2d00d0  sqc2        $vf13, 0xD0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 208), mgs3_vf_to_qword(ctx->vf[13]));
    // 0x1839bc: 0xfa2e00e0  sqc2        $vf14, 0xE0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 224), mgs3_vf_to_qword(ctx->vf[14]));
    // 0x1839c0: 0xfa2f00f0  sqc2        $vf15, 0xF0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 240), mgs3_vf_to_qword(ctx->vf[15]));
    // 0x1839c4: 0xfa300100  sqc2        $vf16, 0x100($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 256), mgs3_vf_to_qword(ctx->vf[16]));
    // 0x1839c8: 0xfa310110  sqc2        $vf17, 0x110($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 272), mgs3_vf_to_qword(ctx->vf[17]));
    // 0x1839cc: 0xfa320120  sqc2        $vf18, 0x120($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 288), mgs3_vf_to_qword(ctx->vf[18]));
    // 0x1839d0: 0xfa330130  sqc2        $vf19, 0x130($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 304), mgs3_vf_to_qword(ctx->vf[19]));
    // 0x1839d4: 0xfa340140  sqc2        $vf20, 0x140($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 320), mgs3_vf_to_qword(ctx->vf[20]));
    // 0x1839d8: 0xfa350150  sqc2        $vf21, 0x150($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 336), mgs3_vf_to_qword(ctx->vf[21]));
    // 0x1839dc: 0xfa360160  sqc2        $vf22, 0x160($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 352), mgs3_vf_to_qword(ctx->vf[22]));
    // 0x1839e0: 0xfa370170  sqc2        $vf23, 0x170($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 368), mgs3_vf_to_qword(ctx->vf[23]));
    // 0x1839e4: 0xfa380180  sqc2        $vf24, 0x180($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 384), mgs3_vf_to_qword(ctx->vf[24]));
    // 0x1839e8: 0xfa390190  sqc2        $vf25, 0x190($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 400), mgs3_vf_to_qword(ctx->vf[25]));
    // 0x1839ec: 0xfa3a01a0  sqc2        $vf26, 0x1A0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 416), mgs3_vf_to_qword(ctx->vf[26]));
    // 0x1839f0: 0xfa3b01b0  sqc2        $vf27, 0x1B0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 432), mgs3_vf_to_qword(ctx->vf[27]));
    // 0x1839f4: 0xfa3c01c0  sqc2        $vf28, 0x1C0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 448), mgs3_vf_to_qword(ctx->vf[28]));
    // 0x1839f8: 0xfa3d01d0  sqc2        $vf29, 0x1D0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 464), mgs3_vf_to_qword(ctx->vf[29]));
    // 0x1839fc: 0xfa3e01e0  sqc2        $vf30, 0x1E0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 480), mgs3_vf_to_qword(ctx->vf[30]));
    // 0x183a00: 0xfa3f01f0  sqc2        $vf31, 0x1F0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 496), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x183a04: 0x48428000  cfc2.ni     $v0, $vi16
    mgs3_set_u32(ctx, 2, ctx->stat_flag);
    // 0x183a08: 0xae020200  sw          $v0, 0x200($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 512), mgs3_get_u32(ctx, 2));
    // 0x183a0c: 0x48428800  cfc2.ni     $v0, $vi17
    mgs3_set_u32(ctx, 2, ctx->mac_flag);
    // 0x183a10: 0xae020204  sw          $v0, 0x204($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 516), mgs3_get_u32(ctx, 2));
    // 0x183a14: 0x48429000  cfc2.ni     $v0, $vi18
    mgs3_set_u32(ctx, 2, ctx->clip_flag & 0x00FFFFFFu);
    // 0x183a18: 0xae020208  sw          $v0, 0x208($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 520), mgs3_get_u32(ctx, 2));
    // 0x183a1c: 0x4842a000  cfc2.ni     $v0, $vi20
    mgs3_set_u32(ctx, 2, (u32)(mgs3_cvtsi128_si32(mgs3_vf_to_qword(ctx->r_reg))));
    // 0x183a20: 0xae02020c  sw          $v0, 0x20C($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 524), mgs3_get_u32(ctx, 2));
    // 0x183a24: 0x4842a800  cfc2.ni     $v0, $vi21
    { u32 bits; memcpy(&bits, &ctx->i_reg, sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x183a28: 0xae020210  sw          $v0, 0x210($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 528), mgs3_get_u32(ctx, 2));
    // 0x183a2c: 0x4842b000  cfc2.ni     $v0, $vi22
    { u32 bits; memcpy(&bits, &ctx->q, sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x183a30: 0xae020214  sw          $v0, 0x214($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 532), mgs3_get_u32(ctx, 2));
    // 0x183a34: 0x48420000  cfc2.ni     $v0, $vi0
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[0]));
    // 0x183a38: 0xa6020218  sh          $v0, 0x218($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 536), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a3c: 0x48420800  cfc2.ni     $v0, $vi1
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[1]));
    // 0x183a40: 0xa602021a  sh          $v0, 0x21A($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 538), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a44: 0x48421000  cfc2.ni     $v0, $vi2
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[2]));
    // 0x183a48: 0xa602021c  sh          $v0, 0x21C($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 540), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a4c: 0x48421800  cfc2.ni     $v0, $vi3
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[3]));
    // 0x183a50: 0xa602021e  sh          $v0, 0x21E($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 542), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a54: 0x48422000  cfc2.ni     $v0, $vi4
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[4]));
    // 0x183a58: 0xa6020220  sh          $v0, 0x220($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 544), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a5c: 0x48422800  cfc2.ni     $v0, $vi5
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[5]));
    // 0x183a60: 0xa6020222  sh          $v0, 0x222($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 546), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a64: 0x48423000  cfc2.ni     $v0, $vi6
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[6]));
    // 0x183a68: 0xa6020224  sh          $v0, 0x224($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 548), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a6c: 0x48423800  cfc2.ni     $v0, $vi7
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[7]));
    // 0x183a70: 0xa6020226  sh          $v0, 0x226($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 550), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a74: 0x48424000  cfc2.ni     $v0, $vi8
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[8]));
    // 0x183a78: 0xa6020228  sh          $v0, 0x228($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 552), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a7c: 0x48424800  cfc2.ni     $v0, $vi9
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[9]));
    // 0x183a80: 0xa602022a  sh          $v0, 0x22A($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 554), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a84: 0x48425000  cfc2.ni     $v0, $vi10
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[10]));
    // 0x183a88: 0xa602022c  sh          $v0, 0x22C($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 556), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a8c: 0x48425800  cfc2.ni     $v0, $vi11
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[11]));
    // 0x183a90: 0xa602022e  sh          $v0, 0x22E($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 558), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a94: 0x48426000  cfc2.ni     $v0, $vi12
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[12]));
    // 0x183a98: 0xa6020230  sh          $v0, 0x230($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 560), (u16)mgs3_get_u32(ctx, 2));
    // 0x183a9c: 0x48426800  cfc2.ni     $v0, $vi13
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[13]));
    // 0x183aa0: 0xa6020232  sh          $v0, 0x232($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 562), (u16)mgs3_get_u32(ctx, 2));
    // 0x183aa4: 0x48427000  cfc2.ni     $v0, $vi14
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[14]));
    // 0x183aa8: 0xa6020234  sh          $v0, 0x234($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 564), (u16)mgs3_get_u32(ctx, 2));
    // 0x183aac: 0x48427800  cfc2.ni     $v0, $vi15
    mgs3_set_u32(ctx, 2, (u32)(ctx->vi[15]));
    // 0x183ab0: 0xa6020236  sh          $v0, 0x236($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 566), (u16)mgs3_get_u32(ctx, 2));
    // 0x183ab4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_183ab8:
    // 0x183ab8: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x183abc: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x183ac0: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183ac4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183ac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x183acc: 0x0  nop
    // NOP
label_183ad0:
    // 0x183ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x183ad4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x183ad8: 0xffb10010  sd          $s1, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 17));
    // 0x183adc: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183ae0: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x183ae4: 0xc060de8  jal         func_1837A0
    mgs3_set_u32(ctx, 31, 0x183AECu);
    // 0x183ae8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1837A0u);
label_183aec:
    // 0x183aec: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x183aec = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x183af0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x183aec) {
            goto label_183c20;
        }
    }
    // 0x183af4: 0xda200000  lqc2        $vf0, 0x0($s1)
    ctx->vf[0] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x183af8: 0xda210010  lqc2        $vf1, 0x10($s1)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x183afc: 0xda220020  lqc2        $vf2, 0x20($s1)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)));
    // 0x183b00: 0xda230030  lqc2        $vf3, 0x30($s1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 48)));
    // 0x183b04: 0xda240040  lqc2        $vf4, 0x40($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 64)));
    // 0x183b08: 0xda250050  lqc2        $vf5, 0x50($s1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 80)));
    // 0x183b0c: 0xda260060  lqc2        $vf6, 0x60($s1)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 96)));
    // 0x183b10: 0xda270070  lqc2        $vf7, 0x70($s1)
    ctx->vf[7] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 112)));
    // 0x183b14: 0xda280080  lqc2        $vf8, 0x80($s1)
    ctx->vf[8] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x183b18: 0xda290090  lqc2        $vf9, 0x90($s1)
    ctx->vf[9] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 144)));
    // 0x183b1c: 0xda2a00a0  lqc2        $vf10, 0xA0($s1)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 160)));
    // 0x183b20: 0xda2b00b0  lqc2        $vf11, 0xB0($s1)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 176)));
    // 0x183b24: 0xda2c00c0  lqc2        $vf12, 0xC0($s1)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 192)));
    // 0x183b28: 0xda2d00d0  lqc2        $vf13, 0xD0($s1)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 208)));
    // 0x183b2c: 0xda2e00e0  lqc2        $vf14, 0xE0($s1)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 224)));
    // 0x183b30: 0xda2f00f0  lqc2        $vf15, 0xF0($s1)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 240)));
    // 0x183b34: 0xda300100  lqc2        $vf16, 0x100($s1)
    ctx->vf[16] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 256)));
    // 0x183b38: 0xda310110  lqc2        $vf17, 0x110($s1)
    ctx->vf[17] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 272)));
    // 0x183b3c: 0xda320120  lqc2        $vf18, 0x120($s1)
    ctx->vf[18] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 288)));
    // 0x183b40: 0xda330130  lqc2        $vf19, 0x130($s1)
    ctx->vf[19] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 304)));
    // 0x183b44: 0xda340140  lqc2        $vf20, 0x140($s1)
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 320)));
    // 0x183b48: 0xda350150  lqc2        $vf21, 0x150($s1)
    ctx->vf[21] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 336)));
    // 0x183b4c: 0xda360160  lqc2        $vf22, 0x160($s1)
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 352)));
    // 0x183b50: 0xda370170  lqc2        $vf23, 0x170($s1)
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 368)));
    // 0x183b54: 0xda380180  lqc2        $vf24, 0x180($s1)
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 384)));
    // 0x183b58: 0xda390190  lqc2        $vf25, 0x190($s1)
    ctx->vf[25] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 400)));
    // 0x183b5c: 0xda3a01a0  lqc2        $vf26, 0x1A0($s1)
    ctx->vf[26] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 416)));
    // 0x183b60: 0xda3b01b0  lqc2        $vf27, 0x1B0($s1)
    ctx->vf[27] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 432)));
    // 0x183b64: 0xda3c01c0  lqc2        $vf28, 0x1C0($s1)
    ctx->vf[28] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 448)));
    // 0x183b68: 0xda3d01d0  lqc2        $vf29, 0x1D0($s1)
    ctx->vf[29] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 464)));
    // 0x183b6c: 0xda3e01e0  lqc2        $vf30, 0x1E0($s1)
    ctx->vf[30] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 480)));
    // 0x183b70: 0xda3f01f0  lqc2        $vf31, 0x1F0($s1)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 496)));
    // 0x183b74: 0x8e020200  lw          $v0, 0x200($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 512)));
    // 0x183b78: 0x48c28000  ctc2.ni     $v0, $vi16
    ctx->stat_flag = (u16)(mgs3_get_u32(ctx, 2) & 0xFFFFu);
    // 0x183b7c: 0x8e020208  lw          $v0, 0x208($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 520)));
    // 0x183b80: 0x48c29000  ctc2.ni     $v0, $vi18
    ctx->clip_flag = mgs3_get_u32(ctx, 2) & 0x00FFFFFFu;
    // 0x183b84: 0x8e02020c  lw          $v0, 0x20C($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 524)));
    // 0x183b88: 0x48c2a000  ctc2.ni     $v0, $vi20
    ctx->r_reg = mgs3_qword_to_vf(vu0_set1_i32((s32)(mgs3_get_u32(ctx, 2))));
    // 0x183b8c: 0x8e020210  lw          $v0, 0x210($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 528)));
    // 0x183b90: 0x48c2a800  ctc2.ni     $v0, $vi21
    { u32 tmp = mgs3_get_u32(ctx, 2); memcpy(&ctx->i_reg, &tmp, sizeof(tmp)); }
    // 0x183b94: 0x8e020214  lw          $v0, 0x214($s0)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 532)));
    // 0x183b98: 0x48c2b000  ctc2.ni     $v0, $vi22
    { u32 tmp = mgs3_get_u32(ctx, 2); memcpy(&ctx->q, &tmp, sizeof(tmp)); }
    // 0x183b9c: 0x96020218  lhu         $v0, 0x218($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 536)));
    // 0x183ba0: 0x48c20000  ctc2.ni     $v0, $vi0
    // CTC2 write to VI0 ignored
    // 0x183ba4: 0x9602021a  lhu         $v0, 0x21A($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 538)));
    // 0x183ba8: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->vi[1] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bac: 0x9602021c  lhu         $v0, 0x21C($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 540)));
    // 0x183bb0: 0x48c21000  ctc2.ni     $v0, $vi2
    ctx->vi[2] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bb4: 0x9602021e  lhu         $v0, 0x21E($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 542)));
    // 0x183bb8: 0x48c21800  ctc2.ni     $v0, $vi3
    ctx->vi[3] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bbc: 0x96020220  lhu         $v0, 0x220($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 544)));
    // 0x183bc0: 0x48c22000  ctc2.ni     $v0, $vi4
    ctx->vi[4] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bc4: 0x96020222  lhu         $v0, 0x222($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 546)));
    // 0x183bc8: 0x48c22800  ctc2.ni     $v0, $vi5
    ctx->vi[5] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bcc: 0x96020224  lhu         $v0, 0x224($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 548)));
    // 0x183bd0: 0x48c23000  ctc2.ni     $v0, $vi6
    ctx->vi[6] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bd4: 0x96020226  lhu         $v0, 0x226($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 550)));
    // 0x183bd8: 0x48c23800  ctc2.ni     $v0, $vi7
    ctx->vi[7] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bdc: 0x96020228  lhu         $v0, 0x228($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 552)));
    // 0x183be0: 0x48c24000  ctc2.ni     $v0, $vi8
    ctx->vi[8] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183be4: 0x9602022a  lhu         $v0, 0x22A($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 554)));
    // 0x183be8: 0x48c24800  ctc2.ni     $v0, $vi9
    ctx->vi[9] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bec: 0x9602022c  lhu         $v0, 0x22C($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 556)));
    // 0x183bf0: 0x48c25000  ctc2.ni     $v0, $vi10
    ctx->vi[10] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bf4: 0x9602022e  lhu         $v0, 0x22E($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 558)));
    // 0x183bf8: 0x48c25800  ctc2.ni     $v0, $vi11
    ctx->vi[11] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183bfc: 0x96020230  lhu         $v0, 0x230($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 560)));
    // 0x183c00: 0x48c26000  ctc2.ni     $v0, $vi12
    ctx->vi[12] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183c04: 0x96020232  lhu         $v0, 0x232($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 562)));
    // 0x183c08: 0x48c26800  ctc2.ni     $v0, $vi13
    ctx->vi[13] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183c0c: 0x96020234  lhu         $v0, 0x234($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 564)));
    // 0x183c10: 0x48c27000  ctc2.ni     $v0, $vi14
    ctx->vi[14] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183c14: 0x96020236  lhu         $v0, 0x236($s0)
    SET_GPR_ZE32(ctx, 2, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 566)));
    // 0x183c18: 0x48c27800  ctc2.ni     $v0, $vi15
    ctx->vi[15] = (u16)(mgs3_get_u32(ctx, 2));
    // 0x183c1c: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_183c20:
    // 0x183c20: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x183c24: 0xdfb10010  ld          $s1, 0x10($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x183c28: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183c2c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x183c34: 0x0  nop
    // NOP
}

// @addr 0x00183cf0
/* Lifted from PS2Recomp (sub_00183CF0_0x183cf0.cpp, range 0x183cf0 - 0x183e38) */
void sub_00183CF0(mgs3_r5900_ctx_t *ctx)
{
    // 0x183cf0: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x183cf4: 0x34420200  ori         $v0, $v0, 0x200
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)512);
    // 0x183cf8: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 2) & 0x00000C0Cu;
    // 0x183cfc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x183d04: 0x0  nop
    // NOP
label_183d08:
    // 0x183d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x183d0c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x183d10: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x183d14: 0xc060f8e  jal         func_183E38
    mgs3_set_u32(ctx, 31, 0x183D1Cu);
    // 0x183d18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183E38u);
label_183d1c:
    // 0x183d1c: 0x40182d  daddu       $v1, $v0, $zero
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183d20: 0x2c620005  sltiu       $v0, $v1, 0x5
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 3) < (u64)(s64)(s32)5) ? 1 : 0);
    // 0x183d24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x183d24 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x183d28: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)((u32)32 << 16));
        if (branch_taken_0x183d24) {
            goto label_183d54;
        }
    }
    // 0x183d2c: 0x31880  sll         $v1, $v1, 2
    mgs3_set_s32(ctx, 3, (s32)SLL32(mgs3_get_u32(ctx, 3), 2));
    // 0x183d30: 0x244278f0  addiu       $v0, $v0, 0x78F0
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 2), 30960));
    // 0x183d34: 0x621821  addu        $v1, $v1, $v0
    mgs3_set_s32(ctx, 3, (s32)mgs3_add32(mgs3_get_u32(ctx, 3), mgs3_get_u32(ctx, 2)));
    // 0x183d38: 0x8c640000  lw          $a0, 0x0($v1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 0)));
    // 0x183d3c: 0x800008  jr          $a0
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 4);
        switch (jumpTarget) {
            case 0x183D44u: goto label_183d44;
            case 0x183D50u: goto label_183d50;
            case 0x183D54u: goto label_183d54;
            default: break;
        }
            return;
        }
    }
label_183d44:
    // 0x183d44: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x183d48: 0x34420100  ori         $v0, $v0, 0x100
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)256);
    // 0x183d4c: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 2) & 0x00000C0Cu;
label_183d50:
    // 0x183d50: 0x24100001  addiu       $s0, $zero, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_183d54:
    // 0x183d54: 0x200102d  daddu       $v0, $s0, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183d58: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x183d5c: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183d60: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183d68:
    // 0x183d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x183d6c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x183d70: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x183d74: 0xc060f8e  jal         func_183E38
    mgs3_set_u32(ctx, 31, 0x183D7Cu);
    // 0x183d78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183E38u);
label_183d7c:
    // 0x183d7c: 0x40182d  daddu       $v1, $v0, $zero
    mgs3_set_u64(ctx, 3, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x183d80: 0x28620004  slti        $v0, $v1, 0x4
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 3) < (s64)(s32)4) ? 1 : 0);
    // 0x183d84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x183d84 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x183d88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x183d84) {
            goto label_183da8;
        }
    }
    // 0x183d8c: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x183d8c = (mgs3_get_s64(ctx, 3) <= 0);
        // 0x183d90: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x183d8c) {
            goto label_183dac;
        }
    }
    // 0x183d94: 0xc060fa4  jal         func_183E90
    mgs3_set_u32(ctx, 31, 0x183D9Cu);
    // 0x183d98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    mgs3_call_addr(ctx, 0x183E90u);
label_183d9c:
    // 0x183d9c: 0xc060fa0  jal         func_183E80
    mgs3_set_u32(ctx, 31, 0x183DA4u);
    // 0x183da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x183E80u);
label_183da4:
    // 0x183da4: 0x200102d  daddu       $v0, $s0, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_183da8:
    // 0x183da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_183dac:
    // 0x183dac: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x183db0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183db4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183db8:
    // 0x183db8: 0x4843e000  cfc2.ni     $v1, $vi28
    mgs3_set_u32(ctx, 3, ctx->vu0_fbrst);
    // 0x183dbc: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x183dc0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x183dc0 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 2));
        if (branch_taken_0x183dc0) {
            goto label_183dd0;
        }
    }
    // 0x183dc8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x183dc8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x183dcc: 0x34630400  ori         $v1, $v1, 0x400 (Delay Slot)
        mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)1024);
        if (branch_taken_0x183dc8) {
            goto label_183ddc;
        }
    }
label_183dd0:
    // 0x183dd0: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x183dd4: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)64511);
    // 0x183dd8: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
label_183ddc:
    // 0x183ddc: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 3) & 0x00000C0Cu;
    // 0x183de0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183de8:
    // 0x183de8: 0x4843e000  cfc2.ni     $v1, $vi28
    mgs3_set_u32(ctx, 3, ctx->vu0_fbrst);
    // 0x183dec: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x183df0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x183df0 = (mgs3_get_u64(ctx, 4) != mgs3_get_u64(ctx, 2));
        if (branch_taken_0x183df0) {
            goto label_183e00;
        }
    }
    // 0x183df8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x183df8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x183dfc: 0x34630800  ori         $v1, $v1, 0x800 (Delay Slot)
        mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) | (u64)(u16)2048);
        if (branch_taken_0x183df8) {
            goto label_183e0c;
        }
    }
label_183e00:
    // 0x183e00: 0x3c02ffff  lui         $v0, 0xFFFF
    mgs3_set_s32(ctx, 2, (s32)((u32)65535 << 16));
    // 0x183e04: 0x3442f7ff  ori         $v0, $v0, 0xF7FF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)63487);
    // 0x183e08: 0x621824  and         $v1, $v1, $v0
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 3) & mgs3_get_u64(ctx, 2));
label_183e0c:
    // 0x183e0c: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->vu0_fbrst = mgs3_get_u32(ctx, 3) & 0x00000C0Cu;
    // 0x183e10: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183e18:
    // 0x183e18: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x183e1c: 0x21282  srl         $v0, $v0, 10
    mgs3_set_s32(ctx, 2, (s32)SRL32(mgs3_get_u32(ctx, 2), 10));
    // 0x183e20: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183e24: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)1);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_183e28:
    // 0x183e28: 0x4842e000  cfc2.ni     $v0, $vi28
    mgs3_set_u32(ctx, 2, ctx->vu0_fbrst);
    // 0x183e2c: 0x212c2  srl         $v0, $v0, 11
    mgs3_set_s32(ctx, 2, (s32)SRL32(mgs3_get_u32(ctx, 2), 11));
    // 0x183e30: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x183e34: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & (u64)(u16)1);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}
