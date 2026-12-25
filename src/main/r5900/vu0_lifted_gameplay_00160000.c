/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_gameplay_00160000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00163560
/* Lifted from PS2Recomp (sub_00163560_0x163560.cpp, range 0x163560 - 0x1636f0) */
void sub_00163560(mgs3_r5900_ctx_t *ctx)
{
    // 0x163560: 0xc4a20004  lwc1        $f2, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x163564: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x163568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x16356c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163570: 0x25ef64c8  addiu       $t7, $t7, 0x64C8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25800));
    // 0x163574: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163578: 0xc5e30000  lwc1        $f3, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064C8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16357c: 0x27ad0040  addiu       $t5, $sp, 0x40
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x163580: 0xe7a20010  swc1        $f2, 0x10($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x163584: 0xc4a50020  lwc1        $f5, 0x20($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x163588: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x16358c: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x163590: 0x46002887  neg.s       $f2, $f5
    ctx->f[2] = FPU_NEG_S(ctx->f[5]);
    // 0x163594: 0xe7a3001c  swc1        $f3, 0x1C($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x163598: 0xc4a40018  lwc1        $f4, 0x18($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16359c: 0x7baf0010  lq          $t7, 0x10($sp)
    mgs3_set_vec(ctx, 15, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1635a0: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1635a4: 0xc4c00004  lwc1        $f0, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1635a8: 0x7faf0040  sq          $t7, 0x40($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_vec(ctx, 15));
    // 0x1635ac: 0xe7a20030  swc1        $f2, 0x30($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x1635b0: 0xe7a10034  swc1        $f1, 0x34($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x1635b4: 0xe7a40038  swc1        $f4, 0x38($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x1635b8: 0xe7a3003c  swc1        $f3, 0x3C($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x1635bc: 0xe7a00044  swc1        $f0, 0x44($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x1635c0: 0xe7a40020  swc1        $f4, 0x20($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x1635c4: 0xe7a10024  swc1        $f1, 0x24($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x1635c8: 0xe7a50028  swc1        $f5, 0x28($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x1635cc: 0xe7a3002c  swc1        $f3, 0x2C($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x1635d0: 0xc4aa0014  lwc1        $f10, 0x14($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1635d4: 0xc4a20010  lwc1        $f2, 0x10($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1635d8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1635dc: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1635e0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1635e4: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1635e8: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1635ec: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1635f0: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1635f4: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1635f8: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1635fc: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x163600: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x163604: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x163608: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16360c: 0x460930dc  madd.s      $f3, $f6, $f9
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x163610: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x163614: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x163618: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16361c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x163620: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x163624: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x163628: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16362c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x163630: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x163634: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x163638: 0x46001007  neg.s       $f0, $f2
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x16363c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163640: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x163640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163640) {
            // 0x163644: 0x46011034  c.lt.s      $f2, $f1 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_16369c;
        }
    }
    // 0x163648: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16364c: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x163650: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x163654: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x163658: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_16365c:
    // 0x16365c: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x163660: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x163664: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x163668: 0xf8860000  sqc2        $vf6, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16366c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_163670:
    // 0x163670: 0xc4810004  lwc1        $f1, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163674: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163678: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x163678 = (!(ctx->fcr31 & 0x800000));
        // 0x16367c: 0x460a0080  add.s       $f2, $f0, $f10 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
        if (branch_taken_0x163678) {
            goto label_163688;
        }
    }
    // 0x163680: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x163684: 0xe4800004  swc1        $f0, 0x4($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
label_163688:
    // 0x163688: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16368c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x16368c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16368c) {
            // 0x163690: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
            { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
            goto label_163694;
        }
    }
label_163694:
    // 0x163694: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x163698: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16369c:
    // 0x16369c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16369c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16369c) {
            goto label_1636c0;
        }
    }
    // 0x1636a4: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1636a8: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1636ac: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1636b0: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1636b4: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1636b8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    {
        const int branch_taken_0x1636b8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1636b8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16365c;
        }
    }
label_1636c0:
    // 0x1636c0: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1636c4: 0x44031800  mfc1        $v1, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1636c8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1636cc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1636d0: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1636d4: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1636d8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1636dc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1636e0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1636e4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    {
        const int branch_taken_0x1636e4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1636e8: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x1636e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163670;
        }
    }
    // 0x1636ec: 0x0  nop
    // NOP
}

// @addr 0x001636f0
/* Lifted from PS2Recomp (sub_001636F0_0x1636f0.cpp, range 0x1636f0 - 0x163c48) */
void sub_001636F0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1636f0: 0xc4840004  lwc1        $f4, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1636f4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x1636f8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1636fc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x163700: 0xc485000c  lwc1        $f5, 0xC($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x163704: 0x25ef64d0  addiu       $t7, $t7, 0x64D0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25808));
    // 0x163708: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16370c: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x163710: 0x46040b41  sub.s       $f13, $f1, $f4
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x163714: 0x8c8e0024  lw          $t6, 0x24($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 36)));
    // 0x163718: 0x46050301  sub.s       $f12, $f0, $f5
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x16371c: 0xc4830020  lwc1        $f3, 0x20($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x163720: 0xc4820018  lwc1        $f2, 0x18($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x163724: 0x460d181a  mula.s      $f3, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[13]));
    // 0x163728: 0x460c125d  msub.s      $f9, $f2, $f12
    ctx->f[9] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x16372c: 0xc4c80000  lwc1        $f8, 0x0($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x163730: 0xc4810008  lwc1        $f1, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163734: 0xc4cb0008  lwc1        $f11, 0x8($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x163738: 0x460d101a  mula.s      $f2, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[13]));
    // 0x16373c: 0x460c1bdc  madd.s      $f15, $f3, $f12
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x163740: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163744: 0x46044341  sub.s       $f13, $f8, $f4
    ctx->f[13] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
    // 0x163748: 0x46010381  sub.s       $f14, $f0, $f1
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x16374c: 0x46055b01  sub.s       $f12, $f11, $f5
    ctx->f[12] = FPU_SUB_S(ctx->f[11], ctx->f[5]);
    // 0x163750: 0x46001a87  neg.s       $f10, $f3
    ctx->f[10] = FPU_NEG_S(ctx->f[3]);
    // 0x163754: 0x460d181a  mula.s      $f3, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[13]));
    // 0x163758: 0xc4c60004  lwc1        $f6, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16375c: 0x460c101d  msub.s      $f0, $f2, $f12
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x163760: 0xe7ae0034  swc1        $f14, 0x34($sp)
    { f32 f = ctx->f[14]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x163764: 0x44888800  mtc1        $t0, $f17
    { u32 bits = mgs3_get_u32(ctx, 8); memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x163768: 0x44809000  mtc1        $zero, $f18
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x16376c: 0x460d101a  mula.s      $f2, $f13
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[13]));
    // 0x163770: 0x460c1adc  madd.s      $f11, $f3, $f12
    ctx->f[11] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x163774: 0x46013381  sub.s       $f14, $f6, $f1
    ctx->f[14] = FPU_SUB_S(ctx->f[6], ctx->f[1]);
    // 0x163778: 0xc5f00000  lwc1        $f16, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064D0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x16377c: 0xc487001c  lwc1        $f7, 0x1C($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x163780: 0xe7aa0020  swc1        $f10, 0x20($sp)
    { f32 f = ctx->f[10]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x163784: 0x31cf0040  andi        $t7, $t6, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)64);
    // 0x163788: 0x46808c60  cvt.s.w     $f17, $f17
    { s32 tmp; memcpy(&tmp, &ctx->f[17], sizeof(tmp)); ctx->f[17] = FPU_CVT_S_W(tmp); }
    // 0x16378c: 0x460094c6  mov.s       $f19, $f18
    ctx->f[19] = FPU_MOV_S(ctx->f[18]);
    // 0x163790: 0xe7a70024  swc1        $f7, 0x24($sp)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x163794: 0xe7a90030  swc1        $f9, 0x30($sp)
    { f32 f = ctx->f[9]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x163798: 0xe7a40010  swc1        $f4, 0x10($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x16379c: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x1637a0: 0xe7ae0044  swc1        $f14, 0x44($sp)
    { f32 f = ctx->f[14]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x1637a4: 0xe7a50018  swc1        $f5, 0x18($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x1637a8: 0xe7b0001c  swc1        $f16, 0x1C($sp)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x1637ac: 0xe7a20000  swc1        $f2, 0x0($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1637b0: 0xe7a70004  swc1        $f7, 0x4($sp)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x1637b4: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x1637b8: 0xe7a30008  swc1        $f3, 0x8($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x1637bc: 0xe7b0000c  swc1        $f16, 0xC($sp)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x1637c0: 0xe7a20028  swc1        $f2, 0x28($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x1637c4: 0xe7b0002c  swc1        $f16, 0x2C($sp)
    { f32 f = ctx->f[16]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x1637c8: 0xe7af0038  swc1        $f15, 0x38($sp)
    { f32 f = ctx->f[15]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x1637cc: 0xe7ab0048  swc1        $f11, 0x48($sp)
    { f32 f = ctx->f[11]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x1637d0: 0xc48a0010  lwc1        $f10, 0x10($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1637d4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1637d4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1637d8: 0xc48c0014  lwc1        $f12, 0x14($a0) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        if (branch_taken_0x1637d4) {
            goto label_1637e8;
        }
    }
    // 0x1637dc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1637e0: 0x25ef64d4  addiu       $t7, $t7, 0x64D4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25812));
    // 0x1637e4: 0xc5f30000  lwc1        $f19, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064D4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
label_1637e8:
    // 0x1637e8: 0x31cf0100  andi        $t7, $t6, 0x100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)256);
    // 0x1637ec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1637ec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1637f0: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x1637ec) {
            goto label_1637fc;
        }
    }
    // 0x1637f4: 0x25ef64d8  addiu       $t7, $t7, 0x64D8
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25816));
    // 0x1637f8: 0xc5f30000  lwc1        $f19, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
label_1637fc:
    // 0x1637fc: 0x31cf4000  andi        $t7, $t6, 0x4000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16384);
    // 0x163800: 0x51e0009f  beql        $t7, $zero, . + 4 + (0x9F << 2)
    {
        const int branch_taken_0x163800 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163800) {
            // 0x163804: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
            mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)1);
            goto label_163a80;
        }
    }
    // 0x163808: 0x460f8834  c.lt.s      $f17, $f15
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[17], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16380c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16380c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16380c) {
            // 0x163810: 0x460b8834  c.lt.s      $f17, $f11 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[17], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_163824;
        }
    }
    // 0x163814: 0x460b9034  c.lt.s      $f18, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[18], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163818: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x163818 = ((ctx->fcr31 & 0x800000));
        // 0x16381c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163818) {
            goto label_163870;
        }
    }
    // 0x163820: 0x460b8834  c.lt.s      $f17, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[17], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_163824:
    // 0x163824: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x163824 = (!(ctx->fcr31 & 0x800000));
        // 0x163828: 0x46008807  neg.s       $f0, $f17 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[17]);
        if (branch_taken_0x163824) {
            goto label_16383c;
        }
    }
    // 0x16382c: 0x460f9034  c.lt.s      $f18, $f15
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[18], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163830: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x163830 = ((ctx->fcr31 & 0x800000));
        // 0x163834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163830) {
            goto label_163870;
        }
    }
    // 0x163838: 0x46008807  neg.s       $f0, $f17
    ctx->f[0] = FPU_NEG_S(ctx->f[17]);
label_16383c:
    // 0x16383c: 0x46007834  c.lt.s      $f15, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163840: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x163840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163840) {
            // 0x163844: 0x46005834  c.lt.s      $f11, $f0 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_163858;
        }
    }
    // 0x163848: 0x46125834  c.lt.s      $f11, $f18
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[18])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16384c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16384c = ((ctx->fcr31 & 0x800000));
        // 0x163850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16384c) {
            goto label_163870;
        }
    }
    // 0x163854: 0x46005834  c.lt.s      $f11, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_163858:
    // 0x163858: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x163858 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163858) {
            goto label_163878;
        }
    }
    // 0x163860: 0x46127834  c.lt.s      $f15, $f18
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[18])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163864: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x163864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163864) {
            goto label_163878;
        }
    }
label_16386c:
    // 0x16386c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_163870:
    // 0x163870: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x163874: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_163878:
    // 0x163878: 0x11a0005b  beqz        $t5, . + 4 + (0x5B << 2)
    {
        const int branch_taken_0x163878 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x16387c: 0x46005187  neg.s       $f6, $f10 (Delay Slot)
        ctx->f[6] = FPU_NEG_S(ctx->f[10]);
        if (branch_taken_0x163878) {
            goto label_1639e8;
        }
    }
    // 0x163880: 0xc7a40030  lwc1        $f4, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x163884: 0x46113041  sub.s       $f1, $f6, $f17
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[17]);
    // 0x163888: 0x46012034  c.lt.s      $f4, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16388c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16388c = (!(ctx->fcr31 & 0x800000));
        // 0x163890: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x16388c) {
            goto label_1638a0;
        }
    }
    // 0x163894: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163898: 0x4501fff5  bc1t        . + 4 + (-0xB << 2)
    {
        const int branch_taken_0x163898 = ((ctx->fcr31 & 0x800000));
        // 0x16389c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163898) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_1638a0:
    // 0x1638a0: 0x46115040  add.s       $f1, $f10, $f17
    ctx->f[1] = FPU_ADD_S(ctx->f[10], ctx->f[17]);
    // 0x1638a4: 0x46040834  c.lt.s      $f1, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1638a8 = (!(ctx->fcr31 & 0x800000));
        // 0x1638ac: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x1638a8) {
            goto label_1638bc;
        }
    }
    // 0x1638b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638b4: 0x4501ffee  bc1t        . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x1638b4 = ((ctx->fcr31 & 0x800000));
        // 0x1638b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1638b4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_1638bc:
    // 0x1638bc: 0xc7a30034  lwc1        $f3, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1638c0: 0x46131834  c.lt.s      $f3, $f19
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[19])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1638c4 = (!(ctx->fcr31 & 0x800000));
        // 0x1638c8: 0xc7a50044  lwc1        $f5, 0x44($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        if (branch_taken_0x1638c4) {
            goto label_1638d8;
        }
    }
    // 0x1638cc: 0x46132834  c.lt.s      $f5, $f19
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[19])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638d0: 0x4501ffe7  bc1t        . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x1638d0 = ((ctx->fcr31 & 0x800000));
        // 0x1638d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1638d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_1638d8:
    // 0x1638d8: 0x46036034  c.lt.s      $f12, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1638dc = (!(ctx->fcr31 & 0x800000));
        // 0x1638e0: 0x46032832  c.eq.s      $f5, $f3 (Delay Slot)
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        if (branch_taken_0x1638dc) {
            goto label_1638f4;
        }
    }
    // 0x1638e4: 0x46056034  c.lt.s      $f12, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1638e8: 0x4501ffe1  bc1t        . + 4 + (-0x1F << 2)
    {
        const int branch_taken_0x1638e8 = ((ctx->fcr31 & 0x800000));
        // 0x1638ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1638e8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x1638f0: 0x46032832  c.eq.s      $f5, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1638f4:
    // 0x1638f4: 0x4501ffde  bc1t        . + 4 + (-0x22 << 2)
    {
        const int branch_taken_0x1638f4 = ((ctx->fcr31 & 0x800000));
        // 0x1638f8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
        if (branch_taken_0x1638f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x1638fc: 0x46032881  sub.s       $f2, $f5, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x163900: 0x46039a01  sub.s       $f8, $f19, $f3
    ctx->f[8] = FPU_SUB_S(ctx->f[19], ctx->f[3]);
    // 0x163904: 0x46036041  sub.s       $f1, $f12, $f3
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x163908: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16390c: 0x0  nop
    // NOP
    // 0x163910: 0x0  nop
    // NOP
    // 0x163914: 0x460241c3  div.s       $f7, $f8, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[8], ctx->f[2]); }
    // 0x163918: 0x0  nop
    // NOP
    // 0x16391c: 0x0  nop
    // NOP
    // 0x163920: 0x46020a43  div.s       $f9, $f1, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x163924: 0x46070034  c.lt.s      $f0, $f7
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163928: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x163928 = (!(ctx->fcr31 & 0x800000));
        // 0x16392c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x163928) {
            goto label_163980;
        }
    }
    // 0x163930: 0x25ef64d0  addiu       $t7, $t7, 0x64D0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25808));
    // 0x163934: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163938: 0x46003834  c.lt.s      $f7, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16393c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x16393c = (!(ctx->fcr31 & 0x800000));
        // 0x163940: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x16393c) {
            goto label_16397c;
        }
    }
    // 0x163944: 0x46123041  sub.s       $f1, $f6, $f18
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[18]);
    // 0x163948: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x16394c: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x163950: 0x0  nop
    // NOP
    // 0x163954: 0x0  nop
    // NOP
    // 0x163958: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x16395c: 0x46040340  add.s       $f13, $f0, $f4
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x163960: 0x46016834  c.lt.s      $f13, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163964: 0x4501ffc2  bc1t        . + 4 + (-0x3E << 2)
    {
        const int branch_taken_0x163964 = ((ctx->fcr31 & 0x800000));
        // 0x163968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163964) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x16396c: 0x46125000  add.s       $f0, $f10, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[18]);
    // 0x163970: 0x460d0034  c.lt.s      $f0, $f13
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163974: 0x4501ffbe  bc1t        . + 4 + (-0x42 << 2)
    {
        const int branch_taken_0x163974 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x163974) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_16397c:
    // 0x16397c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_163980:
    // 0x163980: 0x46090034  c.lt.s      $f0, $f9
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163984: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x163984 = (!(ctx->fcr31 & 0x800000));
        // 0x163988: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x163984) {
            goto label_1639e0;
        }
    }
    // 0x16398c: 0x25ef64d0  addiu       $t7, $t7, 0x64D0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25808));
    // 0x163990: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163994: 0x46004834  c.lt.s      $f9, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163998: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x163998 = (!(ctx->fcr31 & 0x800000));
        // 0x16399c: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x163998) {
            goto label_1639e0;
        }
    }
    // 0x1639a0: 0x46036081  sub.s       $f2, $f12, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x1639a4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1639a8: 0x46123041  sub.s       $f1, $f6, $f18
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[18]);
    // 0x1639ac: 0x460328c1  sub.s       $f3, $f5, $f3
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x1639b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1639b4: 0x0  nop
    // NOP
    // 0x1639b8: 0x0  nop
    // NOP
    // 0x1639bc: 0x46030003  div.s       $f0, $f0, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1639c0: 0x46040340  add.s       $f13, $f0, $f4
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1639c4: 0x46016834  c.lt.s      $f13, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1639c8: 0x4501ffa9  bc1t        . + 4 + (-0x57 << 2)
    {
        const int branch_taken_0x1639c8 = ((ctx->fcr31 & 0x800000));
        // 0x1639cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1639c8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x1639d0: 0x46125000  add.s       $f0, $f10, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[18]);
    // 0x1639d4: 0x460d0034  c.lt.s      $f0, $f13
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1639d8: 0x4501ffa5  bc1t        . + 4 + (-0x5B << 2)
    {
        const int branch_taken_0x1639d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1639d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_1639e0:
    // 0x1639e0: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    {
        const int branch_taken_0x1639e0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1639e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
        if (branch_taken_0x1639e0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_1639e8:
    // 0x1639e8: 0xc7a70030  lwc1        $f7, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1639ec: 0xc7a50038  lwc1        $f5, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1639f0: 0xc7a10040  lwc1        $f1, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1639f4: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1639f8: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x1639fc: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x163a00: 0xc7a60034  lwc1        $f6, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x163a04: 0xc7a20048  lwc1        $f2, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x163a08: 0xc7a00044  lwc1        $f0, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163a0c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x163a10: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x163a14: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x163a18: 0x46005107  neg.s       $f4, $f10
    ctx->f[4] = FPU_NEG_S(ctx->f[10]);
    // 0x163a1c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x163a20: 0x0  nop
    // NOP
    // 0x163a24: 0x0  nop
    // NOP
    // 0x163a28: 0x46020843  div.s       $f1, $f1, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x163a2c: 0x46122101  sub.s       $f4, $f4, $f18
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[18]);
    // 0x163a30: 0x0  nop
    // NOP
    // 0x163a34: 0x0  nop
    // NOP
    // 0x163a38: 0x46020003  div.s       $f0, $f0, $f2
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x163a3c: 0x46070b40  add.s       $f13, $f1, $f7
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x163a40: 0x46046834  c.lt.s      $f13, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163a44: 0x4501ff89  bc1t        . + 4 + (-0x77 << 2)
    {
        const int branch_taken_0x163a44 = ((ctx->fcr31 & 0x800000));
        // 0x163a48: 0x46060380  add.s       $f14, $f0, $f6 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
        if (branch_taken_0x163a44) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16386c;
        }
    }
    // 0x163a4c: 0x46125000  add.s       $f0, $f10, $f18
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[18]);
    // 0x163a50: 0x460d0034  c.lt.s      $f0, $f13
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163a54: 0x4501ff86  bc1t        . + 4 + (-0x7A << 2)
    {
        const int branch_taken_0x163a54 = ((ctx->fcr31 & 0x800000));
        // 0x163a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163a54) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163a5c: 0x46137034  c.lt.s      $f14, $f19
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[19])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163a60: 0x4501ff83  bc1t        . + 4 + (-0x7D << 2)
    {
        const int branch_taken_0x163a60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x163a60) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163a68: 0x460e6034  c.lt.s      $f12, $f14
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163a6c: 0x4500ff80  bc1f        . + 4 + (-0x80 << 2)
    {
        const int branch_taken_0x163a6c = (!(ctx->fcr31 & 0x800000));
        // 0x163a70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
        if (branch_taken_0x163a6c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163a74: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    {
        const int branch_taken_0x163a74 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x163a78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163a74) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163a7c: 0x0  nop
    // NOP
label_163a80:
    // 0x163a80: 0x11e0005e  beqz        $t7, . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x163a80 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x163a84: 0x27ae0050  addiu       $t6, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        if (branch_taken_0x163a80) {
            goto label_163bfc;
        }
    }
    // 0x163a88: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x163a8c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x163a90: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x163a94: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x163a98: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x163a9c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x163aa0: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x163aa4: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x163aa8: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x163aac: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x163ab0: 0x46120032  c.eq.s      $f0, $f18
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[18])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163ab4: 0x4501004e  bc1t        . + 4 + (0x4E << 2)
    {
        const int branch_taken_0x163ab4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x163ab4) {
            goto label_163bf0;
        }
    }
    // 0x163abc: 0x46008016  rsqrt.s     $f0, $f16, $f0
    ctx->f[0] = FPU_RSQRT_S(ctx->f[16], ctx->f[0]);
    // 0x163ac0: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x163ac4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x163ac8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x163acc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x163ad0: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x163ad4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_163ad8:
    // 0x163ad8: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x163adc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163ae0: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x163ae4: 0xe7a10058  swc1        $f1, 0x58($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x163ae8: 0xe7a00050  swc1        $f0, 0x50($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x163aec: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x163af0: 0xc5c70000  lwc1        $f7, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x163af4: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x163af8: 0xc5c80004  lwc1        $f8, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x163afc: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x163b00: 0xc5c90008  lwc1        $f9, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x163b04: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x163b08: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x163b0c: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x163b10: 0x46000845  abs.s       $f1, $f1
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x163b14: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163b18: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b1c: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x163b1c = (!(ctx->fcr31 & 0x800000));
        // 0x163b20: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x163b1c) {
            goto label_163bdc;
        }
    }
    // 0x163b24: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x163b28: 0xc5f264cc  lwc1        $f18, 0x64CC($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 25804)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x163b2c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_163b30:
    // 0x163b30: 0x46018834  c.lt.s      $f17, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[17], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b34: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x163b34 = (!(ctx->fcr31 & 0x800000));
        // 0x163b38: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x163b34) {
            goto label_163bd4;
        }
    }
    // 0x163b3c: 0xc7ab0048  lwc1        $f11, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x163b40: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b44: 0x4501ff4a  bc1t        . + 4 + (-0xB6 << 2)
    {
        const int branch_taken_0x163b44 = ((ctx->fcr31 & 0x800000));
        // 0x163b48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163b44) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_163b4c:
    // 0x163b4c: 0x460b8834  c.lt.s      $f17, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[17], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b50: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x163b50 = (!(ctx->fcr31 & 0x800000));
        // 0x163b54: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x163b50) {
            goto label_163b64;
        }
    }
    // 0x163b58: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b5c: 0x4501ff44  bc1t        . + 4 + (-0xBC << 2)
    {
        const int branch_taken_0x163b5c = ((ctx->fcr31 & 0x800000));
        // 0x163b60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163b5c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_163b64:
    // 0x163b64: 0x46008887  neg.s       $f2, $f17
    ctx->f[2] = FPU_NEG_S(ctx->f[17]);
    // 0x163b68: 0x46020834  c.lt.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b6c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x163b6c = (!(ctx->fcr31 & 0x800000));
        // 0x163b70: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x163b6c) {
            goto label_163b80;
        }
    }
    // 0x163b74: 0x46005834  c.lt.s      $f11, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b78: 0x4501ff3d  bc1t        . + 4 + (-0xC3 << 2)
    {
        const int branch_taken_0x163b78 = ((ctx->fcr31 & 0x800000));
        // 0x163b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163b78) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_163b80:
    // 0x163b80: 0x46025834  c.lt.s      $f11, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b84: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x163b84 = (!(ctx->fcr31 & 0x800000));
        // 0x163b88: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x163b84) {
            goto label_163b98;
        }
    }
    // 0x163b8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163b90: 0x4501ff37  bc1t        . + 4 + (-0xC9 << 2)
    {
        const int branch_taken_0x163b90 = ((ctx->fcr31 & 0x800000));
        // 0x163b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163b90) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
label_163b98:
    // 0x163b98: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163b9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163ba0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x163ba0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163ba0) {
            // 0x163ba4: 0x46000834  c.lt.s      $f1, $f0 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_163bb8;
        }
    }
    // 0x163ba8: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163bac: 0x4503ff32  bc1tl       . + 4 + (-0xCE << 2)
    {
        const int branch_taken_0x163bac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x163bac) {
            // 0x163bb0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
    // 0x163bb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_163bb8:
    // 0x163bb8: 0x4500ff2f  bc1f        . + 4 + (-0xD1 << 2)
    {
        const int branch_taken_0x163bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163bb8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
    // 0x163bc0: 0x46005834  c.lt.s      $f11, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163bc4: 0x4500ff2c  bc1f        . + 4 + (-0xD4 << 2)
    {
        const int branch_taken_0x163bc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163bc4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
    // 0x163bcc: 0x1000ff2a  b           . + 4 + (-0xD6 << 2)
    {
        const int branch_taken_0x163bcc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x163bd0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x163bcc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
label_163bd4:
    // 0x163bd4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    {
        const int branch_taken_0x163bd4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x163bd8: 0xc7ab0048  lwc1        $f11, 0x48($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
        if (branch_taken_0x163bd4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163b4c;
        }
    }
label_163bdc:
    // 0x163bdc: 0x0  nop
    // NOP
    // 0x163be0: 0x0  nop
    // NOP
    // 0x163be4: 0x46018c83  div.s       $f18, $f17, $f1
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[18] = FPU_DIV_S(ctx->f[17], ctx->f[1]); }
    // 0x163be8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x163be8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x163bec: 0xc7a10038  lwc1        $f1, 0x38($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x163be8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163b30;
        }
    }
label_163bf0:
    // 0x163bf0: 0xf9c00000  sqc2        $vf0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x163bf4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    {
        const int branch_taken_0x163bf4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x163bf8: 0xc7a00058  lwc1        $f0, 0x58($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x163bf4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163ad8;
        }
    }
label_163bfc:
    // 0x163bfc: 0x3c0f4000  lui         $t7, 0x4000
    mgs3_set_s32(ctx, 15, (s32)((u32)16384 << 16));
    // 0x163c00: 0xef7824  and         $t7, $a3, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 7) & mgs3_get_u64(ctx, 15));
    // 0x163c04: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x163c04 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163c04) {
            // 0x163c08: 0x46008c86  mov.s       $f18, $f17 (Delay Slot)
            ctx->f[18] = FPU_MOV_S(ctx->f[17]);
            goto label_163c0c;
        }
    }
label_163c0c:
    // 0x163c0c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163c10: 0x460f0034  c.lt.s      $f0, $f15
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163c14: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x163c14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163c14) {
            // 0x163c18: 0x46007834  c.lt.s      $f15, $f0 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_163c2c;
        }
    }
    // 0x163c1c: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163c20: 0x4501ff13  bc1t        . + 4 + (-0xED << 2)
    {
        const int branch_taken_0x163c20 = ((ctx->fcr31 & 0x800000));
        // 0x163c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163c20) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163c28: 0x46007834  c.lt.s      $f15, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_163c2c:
    // 0x163c2c: 0x4500ff12  bc1f        . + 4 + (-0xEE << 2)
    {
        const int branch_taken_0x163c2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x163c2c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
    // 0x163c34: 0x46005834  c.lt.s      $f11, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x163c38: 0x4501ff0d  bc1t        . + 4 + (-0xF3 << 2)
    {
        const int branch_taken_0x163c38 = ((ctx->fcr31 & 0x800000));
        // 0x163c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163c38) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163870;
        }
    }
    // 0x163c40: 0x1000ff0d  b           . + 4 + (-0xF3 << 2)
    {
        const int branch_taken_0x163c40 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x163c40) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163878;
        }
    }
}

// @addr 0x00163c48
/* Lifted from PS2Recomp (sub_00163C48_0x163c48.cpp, range 0x163c48 - 0x163c68) */
void sub_00163C48(mgs3_r5900_ctx_t *ctx)
{
    // 0x163c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x163c4c: 0x382d  daddu       $a3, $zero, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x163c50: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x163c54: 0x240801c2  addiu       $t0, $zero, 0x1C2
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 450));
    // 0x163c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x163c5c: 0x8058dbc  j           func_1636F0
    // 0x163c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_001636F0_0x1636f0(ctx, runtime); return;
    // 0x163c64: 0x0  nop
    // NOP
}

// @addr 0x001645a0
/* Lifted from PS2Recomp (sub_001645A0_0x1645a0.cpp, range 0x1645a0 - 0x164628) */
void sub_001645A0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1645a0: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x1645a4: 0xc485000c  lwc1        $f5, 0xC($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1645a8: 0x25ad64e8  addiu       $t5, $t5, 0x64E8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25832));
    // 0x1645ac: 0xc4a6000c  lwc1        $f6, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1645b0: 0xc5a40000  lwc1        $f4, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2064E8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1645b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1645b8: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1645bc: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1645c0: 0xc4810008  lwc1        $f1, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1645c4: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1645c8: 0xc4a20004  lwc1        $f2, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1645cc: 0xc4a30008  lwc1        $f3, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1645d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1645d4: 0xe7a10004  swc1        $f1, 0x4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x1645d8: 0xe7a50008  swc1        $f5, 0x8($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x1645dc: 0xe7a20010  swc1        $f2, 0x10($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x1645e0: 0xe7a30014  swc1        $f3, 0x14($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x1645e4: 0xe7a60018  swc1        $f6, 0x18($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x1645e8: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x1645ec: 0xe7a4000c  swc1        $f4, 0xC($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x1645f0: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1645f4: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1645f8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1645fc: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164600: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164604: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164608: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16460c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x164610: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x164614: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x164618: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16461c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x164624: 0x0  nop
    // NOP
}

// @addr 0x00164628
/* Lifted from PS2Recomp (sub_00164628_0x164628.cpp, range 0x164628 - 0x1647b0) */
void sub_00164628(mgs3_r5900_ctx_t *ctx)
{
    // 0x164628: 0xc4a60020  lwc1        $f6, 0x20($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16462c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164630: 0x25ef64ec  addiu       $t7, $t7, 0x64EC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25836));
    // 0x164634: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164638: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064ECu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16463c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x164640: 0x46003147  neg.s       $f5, $f6
    ctx->f[5] = FPU_NEG_S(ctx->f[6]);
    // 0x164644: 0x8c8d000c  lw          $t5, 0xC($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)));
    // 0x164648: 0xc4a30018  lwc1        $f3, 0x18($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16464c: 0x27ab0040  addiu       $t3, $sp, 0x40
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x164650: 0xc4a4001c  lwc1        $f4, 0x1C($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164654: 0x27ac0030  addiu       $t4, $sp, 0x30
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x164658: 0x8c8f0000  lw          $t7, 0x0($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x16465c: 0x8c8e0008  lw          $t6, 0x8($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x164660: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164664: 0xe7a10038  swc1        $f1, 0x38($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x164668: 0xafaf0040  sw          $t7, 0x40($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u32(ctx, 15));
    // 0x16466c: 0xafae0048  sw          $t6, 0x48($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u32(ctx, 14));
    // 0x164670: 0xafad004c  sw          $t5, 0x4C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), mgs3_get_u32(ctx, 13));
    // 0x164674: 0xe7a00030  swc1        $f0, 0x30($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x164678: 0xe7a50010  swc1        $f5, 0x10($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x16467c: 0xe7a40014  swc1        $f4, 0x14($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x164680: 0xe7a30018  swc1        $f3, 0x18($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x164684: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x164688: 0xafa00044  sw          $zero, 0x44($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), mgs3_get_u32(ctx, 0));
    // 0x16468c: 0xe7a2003c  swc1        $f2, 0x3C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x164690: 0xe7a30020  swc1        $f3, 0x20($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x164694: 0xe7a40024  swc1        $f4, 0x24($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x164698: 0xe7a60028  swc1        $f6, 0x28($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x16469c: 0xe7a2002c  swc1        $f2, 0x2C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x1646a0: 0xafa00034  sw          $zero, 0x34($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), mgs3_get_u32(ctx, 0));
    // 0x1646a4: 0xc4a10010  lwc1        $f1, 0x10($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1646a8: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x1646ac: 0xd9850000  lqc2        $vf5, 0x0($t4)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1646b0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1646b4: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1646b8: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1646bc: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1646c0: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1646c4: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1646c8: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1646cc: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1646d0: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1646d4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x1646d8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x1646dc: 0x4609309c  madd.s      $f2, $f6, $f9
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x1646e0: 0x46000807  neg.s       $f0, $f1
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1646e4: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1646e8: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    {
        const int branch_taken_0x1646e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1646e8) {
            // 0x1646ec: 0x46020834  c.lt.s      $f1, $f2 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_16474c;
        }
    }
    // 0x1646f0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1646f4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1646f8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1646fc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x164700: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_164704:
    // 0x164704: 0xd9840000  lqc2        $vf4, 0x0($t4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x164708: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x16470c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164710: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164714: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x164718: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x16471c: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x164720: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164724: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164728: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16472c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164730: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164734: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x164738: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x16473c: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x164740: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_164744:
    // 0x164744: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164748: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16474c:
    // 0x16474c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16474c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16474c) {
            // 0x164750: 0x27af0020  addiu       $t7, $sp, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
            goto label_164770;
        }
    }
    // 0x164754: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x164758: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16475c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x164760: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x164764: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x164768: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    {
        const int branch_taken_0x164768 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x164768) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164704;
        }
    }
label_164770:
    // 0x164770: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164774: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164778: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16477c: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164780: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164784: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164788: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16478c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164790: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164794: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164798: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16479c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x16479c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16479c) {
            // 0x1647a0: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[1]);
            goto label_1647a4;
        }
    }
label_1647a4:
    // 0x1647a4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x1647a4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1647a8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x1647a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164744;
        }
    }
    // 0x1647ac: 0x0  nop
    // NOP
}

// @addr 0x001647b0
/* Lifted from PS2Recomp (sub_001647B0_0x1647b0.cpp, range 0x1647b0 - 0x164ad0) */
void sub_001647B0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1647b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967056));
    // 0x1647b4: 0xffb000c0  sd          $s0, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 16));
    // 0x1647b8: 0xffb100c8  sd          $s1, 0xC8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), mgs3_get_u64(ctx, 17));
    // 0x1647bc: 0xffb200d0  sd          $s2, 0xD0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208), mgs3_get_u64(ctx, 18));
    // 0x1647c0: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1647c4: 0xffbf00d8  sd          $ra, 0xD8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216), mgs3_get_u64(ctx, 31));
    // 0x1647c8: 0xc0882d  daddu       $s1, $a2, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1647cc: 0xe7b600e8  swc1        $f22, 0xE8($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232), bits); }
    // 0x1647d0: 0x80902d  daddu       $s2, $a0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1647d4: 0xe7b500e4  swc1        $f21, 0xE4($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 228), bits); }
    // 0x1647d8: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224), bits); }
    // 0x1647dc: 0xafa00004  sw          $zero, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 0));
    // 0x1647e0: 0x8ccd0000  lw          $t5, 0x0($a2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1647e4: 0x8cce0008  lw          $t6, 0x8($a2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)));
    // 0x1647e8: 0x8ccf000c  lw          $t7, 0xC($a2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)));
    // 0x1647ec: 0xafad0000  sw          $t5, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 13));
    // 0x1647f0: 0x3a0302d  daddu       $a2, $sp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1647f4: 0xafae0008  sw          $t6, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 14));
    // 0x1647f8: 0xc058d58  jal         func_163560
    mgs3_set_u32(ctx, 31, 0x164800u);
    // 0x1647fc: 0xafaf000c  sw          $t7, 0xC($sp) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 15));
    mgs3_call_addr(ctx, 0x163560u);
label_164800:
    // 0x164800: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x164804: 0xc6050004  lwc1        $f5, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164808: 0x25ad64f0  addiu       $t5, $t5, 0x64F0
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25840));
    // 0x16480c: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164810: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164814: 0x27ae0070  addiu       $t6, $sp, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x164818: 0xc6020018  lwc1        $f2, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16481c: 0xc603001c  lwc1        $f3, 0x1C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x164820: 0xc6040020  lwc1        $f4, 0x20($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164824: 0xc5a60000  lwc1        $f6, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2064F0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164828: 0xe7a50050  swc1        $f5, 0x50($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x16482c: 0x27ad0050  addiu       $t5, $sp, 0x50
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x164830: 0xe7a00054  swc1        $f0, 0x54($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x164834: 0xe7a10058  swc1        $f1, 0x58($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x164838: 0xe7a20060  swc1        $f2, 0x60($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x16483c: 0xe7a30064  swc1        $f3, 0x64($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x164840: 0xe7a40068  swc1        $f4, 0x68($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x164844: 0xe7a6006c  swc1        $f6, 0x6C($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108), bits); }
    // 0x164848: 0xe7a6005c  swc1        $f6, 0x5C($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
    // 0x16484c: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x164850: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x164854: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164858: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16485c: 0x27af0060  addiu       $t7, $sp, 0x60
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x164860: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164864: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164868: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16486c: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164870: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164874: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164878: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16487c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164880: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164884: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164888: 0x25ef64f4  addiu       $t7, $t7, 0x64F4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25844));
    // 0x16488c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164890: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164894: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x164894 = ((ctx->fcr31 & 0x800000));
        // 0x164898: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x164894) {
            goto label_1648b8;
        }
    }
    // 0x16489c: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x1648a0: 0x25ad64f8  addiu       $t5, $t5, 0x64F8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25848));
    // 0x1648a4: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2064F8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1648a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1648ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1648ac = ((ctx->fcr31 & 0x800000));
        // 0x1648b0: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x1648ac) {
            goto label_1648b8;
        }
    }
    // 0x1648b4: 0x240e0004  addiu       $t6, $zero, 0x4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_1648b8:
    // 0x1648b8: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x1648bc: 0x11cf006f  beq         $t6, $t7, . + 4 + (0x6F << 2)
    {
        const int branch_taken_0x1648bc = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x1648c0: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x1648bc) {
            goto label_164a7c;
        }
    }
    // 0x1648c4: 0xc6050020  lwc1        $f5, 0x20($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1648c8: 0x25ef64f0  addiu       $t7, $t7, 0x64F0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25840));
    // 0x1648cc: 0xc6020018  lwc1        $f2, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1648d0: 0x46002907  neg.s       $f4, $f5
    ctx->f[4] = FPU_NEG_S(ctx->f[5]);
    // 0x1648d4: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1648d8: 0xc603001c  lwc1        $f3, 0x1C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1648dc: 0x27ad0020  addiu       $t5, $sp, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1648e0: 0xc6000004  lwc1        $f0, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1648e4: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1648e8: 0xc5f50000  lwc1        $f21, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1648ec: 0xe7a00020  swc1        $f0, 0x20($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x1648f0: 0xe7a10028  swc1        $f1, 0x28($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x1648f4: 0xe7a40040  swc1        $f4, 0x40($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x1648f8: 0xe7a30044  swc1        $f3, 0x44($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x1648fc: 0xe7a20048  swc1        $f2, 0x48($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x164900: 0xe7b5002c  swc1        $f21, 0x2C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), bits); }
    // 0x164904: 0xe7a20030  swc1        $f2, 0x30($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x164908: 0xe7a30034  swc1        $f3, 0x34($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x16490c: 0xe7a50038  swc1        $f5, 0x38($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x164910: 0xe7b5003c  swc1        $f21, 0x3C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x164914: 0xe7b5004c  swc1        $f21, 0x4C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), bits); }
    // 0x164918: 0xafa00024  sw          $zero, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 0));
    // 0x16491c: 0xc6140010  lwc1        $f20, 0x10($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x164920: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x164924: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x164928: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16492c: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164930: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x164934: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164938: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16493c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164940: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164944: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164948: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16494c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x164950: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164954: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164958: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x16495c: 0x25ad64f8  addiu       $t5, $t5, 0x64F8
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25848));
    // 0x164960: 0xc5b60000  lwc1        $f22, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2064F8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x164964: 0x4614b001  sub.s       $f0, $f22, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
    // 0x164968: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16496c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16496c = ((ctx->fcr31 & 0x800000));
        // 0x164970: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16496c) {
            goto label_164990;
        }
    }
    // 0x164974: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164978: 0x25ef64f4  addiu       $t7, $t7, 0x64F4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25844));
    // 0x16497c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164980: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x164984: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164988: 0x4502003d  bc1fl       . + 4 + (0x3D << 2)
    {
        const int branch_taken_0x164988 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x164988) {
            // 0x16498c: 0xdfb000c0  ld          $s0, 0xC0($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
            goto label_164a80;
        }
    }
label_164990:
    // 0x164990: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164994: 0xc058d58  jal         func_163560
    mgs3_set_u32(ctx, 31, 0x16499Cu);
    // 0x164998: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x163560u);
label_16499c:
    // 0x16499c: 0x3c0d0020  lui         $t5, 0x20
    mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
    // 0x1649a0: 0x25ad64fc  addiu       $t5, $t5, 0x64FC
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25852));
    // 0x1649a4: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, 0x2064FCu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1649a8: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1649ac: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    {
        const int branch_taken_0x1649ac = (!(ctx->fcr31 & 0x800000));
        // 0x1649b0: 0x27ae00b0  addiu       $t6, $sp, 0xB0 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 176));
        if (branch_taken_0x1649ac) {
            goto label_164a7c;
        }
    }
    // 0x1649b4: 0xc6050020  lwc1        $f5, 0x20($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1649b8: 0xc6040004  lwc1        $f4, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1649bc: 0x27ad0090  addiu       $t5, $sp, 0x90
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
    // 0x1649c0: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1649c4: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1649c8: 0xc6020018  lwc1        $f2, 0x18($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1649cc: 0xc603001c  lwc1        $f3, 0x1C($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1649d0: 0xe7a40090  swc1        $f4, 0x90($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), bits); }
    // 0x1649d4: 0xe7a00094  swc1        $f0, 0x94($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 148), bits); }
    // 0x1649d8: 0xe7a10098  swc1        $f1, 0x98($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), bits); }
    // 0x1649dc: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), bits); }
    // 0x1649e0: 0xe7a300a4  swc1        $f3, 0xA4($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164), bits); }
    // 0x1649e4: 0xe7a500a8  swc1        $f5, 0xA8($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), bits); }
    // 0x1649e8: 0xe7b500ac  swc1        $f21, 0xAC($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 172), bits); }
    // 0x1649ec: 0xe7b5009c  swc1        $f21, 0x9C($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 156), bits); }
    // 0x1649f0: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x1649f4: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1649f8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1649fc: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164a00: 0x27af00a0  addiu       $t7, $sp, 0xA0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 160));
    // 0x164a04: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164a08: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164a0c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164a10: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164a14: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164a18: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164a1c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x164a20: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164a24: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164a28: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164a2c: 0x25ef64f4  addiu       $t7, $t7, 0x64F4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25844));
    // 0x164a30: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2064F4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164a34: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164a38: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x164a38 = ((ctx->fcr31 & 0x800000));
        // 0x164a3c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x164a38) {
            goto label_164a50;
        }
    }
    // 0x164a40: 0x46160834  c.lt.s      $f1, $f22
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164a44: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x164a44 = ((ctx->fcr31 & 0x800000));
        // 0x164a48: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x164a44) {
            goto label_164a50;
        }
    }
    // 0x164a4c: 0x240e0004  addiu       $t6, $zero, 0x4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_164a50:
    // 0x164a50: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x164a54: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x164a54 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x164a58: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x164a54) {
            goto label_164aa0;
        }
    }
    // 0x164a5c: 0x27ae0080  addiu       $t6, $sp, 0x80
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x164a60: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x164a64: 0x79e20000  lq          $v0, 0x0($t7)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x164a68: 0x7dc20000  sq          $v0, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_get_vec(ctx, 2));
label_164a6c:
    // 0x164a6c: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x164a70: 0xd9c50000  lqc2        $vf5, 0x0($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x164a74: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164a78: 0xfa460000  sqc2        $vf6, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_164a7c:
    // 0x164a7c: 0xdfb000c0  ld          $s0, 0xC0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
label_164a80:
    // 0x164a80: 0xdfb100c8  ld          $s1, 0xC8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)));
    // 0x164a84: 0xdfb200d0  ld          $s2, 0xD0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
    // 0x164a88: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216)));
    // 0x164a8c: 0xc7b600e8  lwc1        $f22, 0xE8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x164a90: 0xc7b500e4  lwc1        $f21, 0xE4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 228)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x164a94: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x164a98: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164a9c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 240));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_164aa0:
    // 0x164aa0: 0x27ae0080  addiu       $t6, $sp, 0x80
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x164aa4: 0x25ad6500  addiu       $t5, $t5, 0x6500
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 25856));
    // 0x164aa8: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x164aac: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164ab0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x164ab4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x164ab8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x164abc: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x164ac0: 0xf9c40000  sqc2        $vf4, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x164ac4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    {
        const int branch_taken_0x164ac4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x164ac4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164a6c;
        }
    }
    // 0x164acc: 0x0  nop
    // NOP
}

// @addr 0x00164ad0
/* Lifted from PS2Recomp (sub_00164AD0_0x164ad0.cpp, range 0x164ad0 - 0x164ec8) */
void sub_00164AD0(mgs3_r5900_ctx_t *ctx)
{
    // 0x164ad0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967088));
    // 0x164ad4: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x164ad8: 0xffb000a0  sd          $s0, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 16));
    // 0x164adc: 0x25ce6504  addiu       $t6, $t6, 0x6504
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25860));
    // 0x164ae0: 0xffb100a8  sd          $s1, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 17));
    // 0x164ae4: 0x27ad0070  addiu       $t5, $sp, 0x70
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x164ae8: 0xffb300b8  sd          $s3, 0xB8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184), mgs3_get_u64(ctx, 19));
    // 0x164aec: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164af0: 0xffb200b0  sd          $s2, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 18));
    // 0x164af4: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164af8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 31));
    // 0x164afc: 0xc0982d  daddu       $s3, $a2, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164b00: 0xc4a50004  lwc1        $f5, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164b04: 0xc4a40008  lwc1        $f4, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164b08: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x164b0c: 0xc4a20018  lwc1        $f2, 0x18($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164b10: 0xc4a0001c  lwc1        $f0, 0x1C($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164b14: 0xc4a10020  lwc1        $f1, 0x20($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164b18: 0xc5c60000  lwc1        $f6, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206504u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164b1c: 0xe7a50070  swc1        $f5, 0x70($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x164b20: 0x27ae0090  addiu       $t6, $sp, 0x90
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
    // 0x164b24: 0xe7a40074  swc1        $f4, 0x74($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x164b28: 0xe7a30078  swc1        $f3, 0x78($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x164b2c: 0xe7a20080  swc1        $f2, 0x80($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x164b30: 0xe7a00084  swc1        $f0, 0x84($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x164b34: 0xe7a10088  swc1        $f1, 0x88($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), bits); }
    // 0x164b38: 0xe7a6008c  swc1        $f6, 0x8C($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 140), bits); }
    // 0x164b3c: 0xe7a6007c  swc1        $f6, 0x7C($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 124), bits); }
    // 0x164b40: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x164b44: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x164b48: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164b4c: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164b50: 0x27af0080  addiu       $t7, $sp, 0x80
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x164b54: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164b58: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164b5c: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164b60: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164b64: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164b68: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164b6c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x164b70: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164b74: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164b78: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x164b7c: 0x25ce6508  addiu       $t6, $t6, 0x6508
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25864));
    // 0x164b80: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206508u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164b84: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164b88: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x164b88 = ((ctx->fcr31 & 0x800000));
        // 0x164b8c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x164b88) {
            goto label_164bac;
        }
    }
    // 0x164b90: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x164b94: 0x25ce650c  addiu       $t6, $t6, 0x650C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25868));
    // 0x164b98: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x20650Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164b9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164ba0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x164ba0 = ((ctx->fcr31 & 0x800000));
        // 0x164ba4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x164ba0) {
            goto label_164bac;
        }
    }
    // 0x164ba8: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_164bac:
    // 0x164bac: 0x1e0502d  daddu       $t2, $t7, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164bb0: 0xc6250018  lwc1        $f5, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164bb4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164bb8: 0xc624001c  lwc1        $f4, 0x1C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164bbc: 0x25ef6504  addiu       $t7, $t7, 0x6504
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25860));
    // 0x164bc0: 0xc6230020  lwc1        $f3, 0x20($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x164bc4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206504u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x164bc8: 0xe7a50050  swc1        $f5, 0x50($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x164bcc: 0xe7a40054  swc1        $f4, 0x54($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x164bd0: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x164bd4: 0xe7a30058  swc1        $f3, 0x58($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x164bd8: 0x154f0075  bne         $t2, $t7, . + 4 + (0x75 << 2)
    {
        const int branch_taken_0x164bd8 = (mgs3_get_u64(ctx, 10) != mgs3_get_u64(ctx, 15));
        // 0x164bdc: 0xe7ac005c  swc1        $f12, 0x5C($sp) (Delay Slot)
        { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
        if (branch_taken_0x164bd8) {
            goto label_164db0;
        }
    }
    // 0x164be0: 0x27b20030  addiu       $s2, $sp, 0x30
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x164be4: 0x132c00  sll         $a1, $s3, 16
    mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 19), 16));
    // 0x164be8: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164bec: 0xc05298a  jal         func_14A628
    mgs3_set_u32(ctx, 31, 0x164BF4u);
    // 0x164bf0: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    mgs3_set_s32(ctx, 5, SRA32(mgs3_get_s32(ctx, 5), 16));
    mgs3_call_addr(ctx, 0x14A628u);
label_164bf4:
    // 0x164bf4: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x164bf8: 0xc6440000  lwc1        $f4, 0x0($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164bfc: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164c00: 0xc6450004  lwc1        $f5, 0x4($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164c04: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164c08: 0xc6460008  lwc1        $f6, 0x8($s2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164c0c: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164c10: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x164c14: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164c18: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164c1c: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x164c20: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x164c24: 0x25ce6510  addiu       $t6, $t6, 0x6510
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25872));
    // 0x164c28: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206510u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164c2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164c30: 0x45010043  bc1t        . + 4 + (0x43 << 2)
    {
        const int branch_taken_0x164c30 = ((ctx->fcr31 & 0x800000));
        // 0x164c34: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x164c30) {
            goto label_164d40;
        }
    }
    // 0x164c38: 0xc6250018  lwc1        $f5, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164c3c: 0x240a0001  addiu       $t2, $zero, 0x1
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x164c40: 0xc624001c  lwc1        $f4, 0x1C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164c44: 0xc6230020  lwc1        $f3, 0x20($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_164c48:
    // 0x164c48: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164c4c: 0x460018c7  neg.s       $f3, $f3
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x164c50: 0x25ef6504  addiu       $t7, $t7, 0x6504
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25860));
    // 0x164c54: 0x8e0c000c  lw          $t4, 0xC($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
    // 0x164c58: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206504u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164c5c: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x164c60: 0x8e0d0000  lw          $t5, 0x0($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x164c64: 0x27ab0040  addiu       $t3, $sp, 0x40
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x164c68: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
    // 0x164c6c: 0xc6200004  lwc1        $f0, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164c70: 0xc621000c  lwc1        $f1, 0xC($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164c74: 0xafad0000  sw          $t5, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 13));
    // 0x164c78: 0xafaf0008  sw          $t7, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 15));
    // 0x164c7c: 0xafac000c  sw          $t4, 0xC($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 12));
    // 0x164c80: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x164c84: 0xe7a10048  swc1        $f1, 0x48($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x164c88: 0xe7a30060  swc1        $f3, 0x60($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x164c8c: 0xe7a40064  swc1        $f4, 0x64($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x164c90: 0xe7a50068  swc1        $f5, 0x68($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x164c94: 0xe7a2006c  swc1        $f2, 0x6C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108), bits); }
    // 0x164c98: 0xafa00004  sw          $zero, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 0));
    // 0x164c9c: 0xe7a2004c  swc1        $f2, 0x4C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), bits); }
    // 0x164ca0: 0xafa00044  sw          $zero, 0x44($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), mgs3_get_u32(ctx, 0));
    // 0x164ca4: 0xc6220010  lwc1        $f2, 0x10($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164ca8: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x164cac: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x164cb0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164cb4: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x164cb8: 0x27af0060  addiu       $t7, $sp, 0x60
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x164cbc: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164cc0: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164cc4: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164cc8: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164ccc: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164cd0: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x164cd4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x164cd8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x164cdc: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x164ce0: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x164ce4: 0x25ce650c  addiu       $t6, $t6, 0x650C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25868));
    // 0x164ce8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x20650Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164cec: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x164cf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164cf4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x164cf4 = ((ctx->fcr31 & 0x800000));
        // 0x164cf8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        if (branch_taken_0x164cf4) {
            goto label_164d18;
        }
    }
    // 0x164cfc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164d00: 0x25ef6508  addiu       $t7, $t7, 0x6508
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25864));
    // 0x164d04: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206508u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164d08: 0x46001000  add.s       $f0, $f2, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x164d0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164d10: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x164d10 = (!(ctx->fcr31 & 0x800000));
        // 0x164d14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x164d10) {
            goto label_164d5c;
        }
    }
label_164d18:
    // 0x164d18: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164d1c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164d20: 0xc0591ec  jal         func_1647B0
    mgs3_set_u32(ctx, 31, 0x164D28u);
    // 0x164d24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1647B0u);
label_164d28:
    // 0x164d28: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x164d2c: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x164d30: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x164d34: 0xfa460000  sqc2        $vf6, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[6]));
label_164d38:
    // 0x164d38: 0xc05290a  jal         func_14A428
    mgs3_set_u32(ctx, 31, 0x164D40u);
    // 0x164d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14A428u);
label_164d40:
    // 0x164d40: 0xdfb000a0  ld          $s0, 0xA0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x164d44: 0xdfb100a8  ld          $s1, 0xA8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x164d48: 0xdfb200b0  ld          $s2, 0xB0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x164d4c: 0xdfb300b8  ld          $s3, 0xB8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)));
    // 0x164d50: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x164d54: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164d58: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_164d5c:
    // 0x164d5c: 0x114f000a  beq         $t2, $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x164d5c = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 15));
        // 0x164d60: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x164d5c) {
            goto label_164d88;
        }
    }
    // 0x164d64: 0x154ffff4  bne         $t2, $t7, . + 4 + (-0xC << 2)
    {
        const int branch_taken_0x164d64 = (mgs3_get_u64(ctx, 10) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x164d64) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164d38;
        }
    }
    // 0x164d6c: 0xc6200020  lwc1        $f0, 0x20($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164d70: 0xc6210018  lwc1        $f1, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164d74: 0xc622001c  lwc1        $f2, 0x1C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164d78: 0xe7a10030  swc1        $f1, 0x30($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x164d7c: 0xe7a20034  swc1        $f2, 0x34($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x164d80: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x164d80 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x164d84: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
        if (branch_taken_0x164d80) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164d38;
        }
    }
label_164d88:
    // 0x164d88: 0xc6200020  lwc1        $f0, 0x20($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164d8c: 0xc6210018  lwc1        $f1, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164d90: 0xc622001c  lwc1        $f2, 0x1C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164d94: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164d98: 0x46000847  neg.s       $f1, $f1
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x164d9c: 0x46001087  neg.s       $f2, $f2
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x164da0: 0xe7a00038  swc1        $f0, 0x38($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x164da4: 0xe7a10030  swc1        $f1, 0x30($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x164da8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    {
        const int branch_taken_0x164da8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x164dac: 0xe7a20034  swc1        $f2, 0x34($sp) (Delay Slot)
        { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
        if (branch_taken_0x164da8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164d38;
        }
    }
label_164db0:
    // 0x164db0: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    {
        const int branch_taken_0x164db0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x164db4: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        if (branch_taken_0x164db0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164c48;
        }
    }
label_164db8:
    // 0x164db8: 0xc4a00020  lwc1        $f0, 0x20($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164dbc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x164dc0: 0xc4a10010  lwc1        $f1, 0x10($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164dc4: 0x25ef6514  addiu       $t7, $t7, 0x6514
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25876));
    // 0x164dc8: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164dcc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x164dd0: 0xc4a60004  lwc1        $f6, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x164dd4: 0xc4a80014  lwc1        $f8, 0x14($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x164dd8: 0xc4a40018  lwc1        $f4, 0x18($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x164ddc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x164de0: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x164de4: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206514u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x164de8: 0x46003181  sub.s       $f6, $f6, $f0
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x164dec: 0xe4860000  swc1        $f6, 0x0($a0)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), bits); }
    // 0x164df0: 0xc4a50008  lwc1        $f5, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x164df4: 0xe4850004  swc1        $f5, 0x4($a0)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), bits); }
    // 0x164df8: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x164dfc: 0x46082940  add.s       $f5, $f5, $f8
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[8]);
    // 0x164e00: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x164e04: 0xe487000c  swc1        $f7, 0xC($a0)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), bits); }
    // 0x164e08: 0xe4830008  swc1        $f3, 0x8($a0)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), bits); }
    // 0x164e0c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164e10: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x164e14: 0xe4810010  swc1        $f1, 0x10($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16), bits); }
    // 0x164e18: 0xc4a00008  lwc1        $f0, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164e1c: 0xe4800014  swc1        $f0, 0x14($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20), bits); }
    // 0x164e20: 0xc4a2000c  lwc1        $f2, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x164e24: 0x46080000  add.s       $f0, $f0, $f8
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x164e28: 0x46041080  add.s       $f2, $f2, $f4
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x164e2c: 0xe487003c  swc1        $f7, 0x3C($a0)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 60), bits); }
    // 0x164e30: 0xe4810020  swc1        $f1, 0x20($a0)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32), bits); }
    // 0x164e34: 0xe4800024  swc1        $f0, 0x24($a0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 36), bits); }
    // 0x164e38: 0xe4860030  swc1        $f6, 0x30($a0)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48), bits); }
    // 0x164e3c: 0xe4820028  swc1        $f2, 0x28($a0)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 40), bits); }
    // 0x164e40: 0xe4850034  swc1        $f5, 0x34($a0)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 52), bits); }
    // 0x164e44: 0xe4830038  swc1        $f3, 0x38($a0)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 56), bits); }
    // 0x164e48: 0xe4820018  swc1        $f2, 0x18($a0)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 24), bits); }
    // 0x164e4c: 0xe487001c  swc1        $f7, 0x1C($a0)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28), bits); }
    // 0x164e50: 0xe487002c  swc1        $f7, 0x2C($a0)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 44), bits); }
    // 0x164e54: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x164e5c: 0x0  nop
    // NOP
    // 0x164e60: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966960));
    // 0x164e64: 0xffb00120  sd          $s0, 0x120($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288), mgs3_get_u64(ctx, 16));
    // 0x164e68: 0xffb10128  sd          $s1, 0x128($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296), mgs3_get_u64(ctx, 17));
    // 0x164e6c: 0xffb20130  sd          $s2, 0x130($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304), mgs3_get_u64(ctx, 18));
    // 0x164e70: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e74: 0xffb30138  sd          $s3, 0x138($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 312), mgs3_get_u64(ctx, 19));
    // 0x164e78: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e7c: 0xffbf0140  sd          $ra, 0x140($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 320), mgs3_get_u64(ctx, 31));
    // 0x164e80: 0xc0902d  daddu       $s2, $a2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e84: 0xe0982d  daddu       $s3, $a3, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e88: 0xc05aaaa  jal         func_16AAA8
    mgs3_set_u32(ctx, 31, 0x164E90u);
    // 0x164e8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16AAA8u);
label_164e90:
    // 0x164e90: 0x200282d  daddu       $a1, $s0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e94: 0x220302d  daddu       $a2, $s1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e98: 0x240382d  daddu       $a3, $s2, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164e9c: 0x260402d  daddu       $t0, $s3, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x164ea0: 0xc05ae7c  jal         func_16B9F0
    mgs3_set_u32(ctx, 31, 0x164EA8u);
    // 0x164ea4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16B9F0u);
label_164ea8:
    // 0x164ea8: 0x87a2005a  lh          $v0, 0x5A($sp)
    mgs3_set_s32(ctx, 2, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 90)));
    // 0x164eac: 0xdfb00120  ld          $s0, 0x120($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288)));
    // 0x164eb0: 0xdfb10128  ld          $s1, 0x128($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296)));
    // 0x164eb4: 0xdfb20130  ld          $s2, 0x130($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304)));
    // 0x164eb8: 0xdfb30138  ld          $s3, 0x138($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 312)));
    // 0x164ebc: 0xdfbf0140  ld          $ra, 0x140($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 320)));
    // 0x164ec0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x164ec4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 336));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x00165390
/* Lifted from PS2Recomp (sub_00165390_0x165390.cpp, range 0x165390 - 0x165538) */
void sub_00165390(mgs3_r5900_ctx_t *ctx)
{
    // 0x165390: 0x8cea000c  lw          $t2, 0xC($a3)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 12)));
    // 0x165394: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x165398: 0x8cec0000  lw          $t4, 0x0($a3)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x16539c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) & (u64)(u16)65535);
    // 0x1653a0: 0x8cef0008  lw          $t7, 0x8($a3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 8)));
    // 0x1653a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x1653a8: 0x8cce0000  lw          $t6, 0x0($a2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1653ac: 0x8ccb000c  lw          $t3, 0xC($a2)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)));
    // 0x1653b0: 0x8ccd0008  lw          $t5, 0x8($a2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)));
    // 0x1653b4: 0xafae0000  sw          $t6, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 14));
    // 0x1653b8: 0xafad0008  sw          $t5, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 13));
    // 0x1653bc: 0xafab000c  sw          $t3, 0xC($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), mgs3_get_u32(ctx, 11));
    // 0x1653c0: 0x340effff  ori         $t6, $zero, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x1653c4: 0xafac0010  sw          $t4, 0x10($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 12));
    // 0x1653c8: 0xafaf0018  sw          $t7, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 15));
    // 0x1653cc: 0xafaa001c  sw          $t2, 0x1C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), mgs3_get_u32(ctx, 10));
    // 0x1653d0: 0xafa00004  sw          $zero, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 0));
    // 0x1653d4: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1653d4 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 14));
        // 0x1653d8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x1653d4) {
            goto label_1653ec;
        }
    }
    // 0x1653dc: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1653dc = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 14));
        // 0x1653e0: 0x310f0002  andi        $t7, $t0, 0x2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 8) & (u64)(u16)2);
        if (branch_taken_0x1653dc) {
            goto label_1653ec;
        }
    }
    // 0x1653e4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x1653e4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1653e8: 0x3c07001e  lui         $a3, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 7, (s32)((u32)30 << 16));
        if (branch_taken_0x1653e4) {
            goto label_165434;
        }
    }
label_1653ec:
    // 0x1653ec: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1653f0: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1653f4: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1653f8: 0xd9c50000  lqc2        $vf5, 0x0($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1653fc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x165400: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x165404: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x165408: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16540c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x165410: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x165414: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x165418: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16541c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x165420: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x165424: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x165428: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_16542c:
    // 0x16542c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x165430: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_165434:
    // 0x165434: 0x46b02  srl         $t5, $a0, 12
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 4), 12));
    // 0x165438: 0x24080024  addiu       $t0, $zero, 0x24
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16543c: 0x8cee80cc  lw          $t6, -0x7F34($a3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 4294934732)));
    // 0x165440: 0x1a86818  mult        $t5, $t5, $t0
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 8); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x165444: 0x308c0fff  andi        $t4, $a0, 0xFFF
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 4) & (u64)(u16)4095);
    // 0x165448: 0x8dcf0008  lw          $t7, 0x8($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x16544c: 0x24090028  addiu       $t1, $zero, 0x28
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x165450: 0x1896018  mult        $t4, $t4, $t1
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 9); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x165454: 0x27ab0040  addiu       $t3, $sp, 0x40
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x165458: 0x27aa0030  addiu       $t2, $sp, 0x30
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x16545c: 0x1af6821  addu        $t5, $t5, $t7
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x165460: 0x8dae0010  lw          $t6, 0x10($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)));
    // 0x165464: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x165468: 0x25ef651c  addiu       $t7, $t7, 0x651C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25884));
    // 0x16546c: 0x1cc2021  addu        $a0, $t6, $t4
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x165470: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x165474: 0xe7a00030  swc1        $f0, 0x30($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x165478: 0xc4810008  lwc1        $f1, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16547c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20651Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x165480: 0xe7a10034  swc1        $f1, 0x34($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x165484: 0xc482000c  lwc1        $f2, 0xC($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x165488: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x16548c: 0xe7a20038  swc1        $f2, 0x38($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x165490: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0)));
    // 0x165494: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x165498: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16549c: 0xf9660000  sqc2        $vf6, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1654a0: 0x57b02  srl         $t7, $a1, 12
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 5), 12));
    // 0x1654a4: 0x8cee80cc  lw          $t6, -0x7F34($a3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 4294934732)));
    // 0x1654a8: 0x1e87818  mult        $t7, $t7, $t0
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 8); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x1654ac: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1654b0: 0x8dcc0008  lw          $t4, 0x8($t6)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x1654b4: 0x30ad0fff  andi        $t5, $a1, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 5) & (u64)(u16)4095);
    // 0x1654b8: 0x1a96818  mult        $t5, $t5, $t1
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 9); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x1654bc: 0xc7a10048  lwc1        $f1, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1654c0: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1654c4: 0x27ab0010  addiu       $t3, $sp, 0x10
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1654c8: 0x1ec7821  addu        $t7, $t7, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 12)));
    // 0x1654cc: 0x460108dc  madd.s      $f3, $f1, $f1
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1654d0: 0x8dee0010  lw          $t6, 0x10($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x1654d4: 0x460300c4  c1          0x300C4
    ctx->f[3] = FPU_SQRT_S(ctx->f[3]);
    // 0x1654d8: 0x1cd2021  addu        $a0, $t6, $t5
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 13)));
    // 0x1654dc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1654e0: 0xc4800004  lwc1        $f0, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1654e4: 0x25ef651c  addiu       $t7, $t7, 0x651C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25884));
    // 0x1654e8: 0x27a90050  addiu       $t1, $sp, 0x50
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x1654ec: 0xe7a00030  swc1        $f0, 0x30($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x1654f0: 0xc4810008  lwc1        $f1, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1654f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20651Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1654f8: 0xe7a10034  swc1        $f1, 0x34($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x1654fc: 0xc482000c  lwc1        $f2, 0xC($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x165500: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60), bits); }
    // 0x165504: 0xe7a20038  swc1        $f2, 0x38($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x165508: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 0)));
    // 0x16550c: 0xd9650000  lqc2        $vf5, 0x0($t3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x165510: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x165514: 0xf9260000  sqc2        $vf6, 0x0($t1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x165518: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16551c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x165520: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x165524: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x165528: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16552c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x165530: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    {
        const int branch_taken_0x165530 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x165534: 0x460c1800  add.s       $f0, $f3, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[12]);
        if (branch_taken_0x165530) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16542c;
        }
    }
}

// @addr 0x00169e58
/* Lifted from PS2Recomp (sub_00169E58_0x169e58.cpp, range 0x169e58 - 0x16a788) */
void sub_00169E58(mgs3_r5900_ctx_t *ctx)
{
    // 0x169e58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967104));
    // 0x169e5c: 0xffb00060  sd          $s0, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 16));
    // 0x169e60: 0x27af00c0  addiu       $t7, $sp, 0xC0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
    // 0x169e64: 0xffb10068  sd          $s1, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 17));
    // 0x169e68: 0xffb20070  sd          $s2, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 18));
    // 0x169e6c: 0xe0802d  daddu       $s0, $a3, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e70: 0xffb30078  sd          $s3, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 19));
    // 0x169e74: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e78: 0xffb40080  sd          $s4, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 20));
    // 0x169e7c: 0xc0902d  daddu       $s2, $a2, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e80: 0xffb50088  sd          $s5, 0x88($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), mgs3_get_u64(ctx, 21));
    // 0x169e84: 0x160982d  daddu       $s3, $t3, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 11) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e88: 0xffb60090  sd          $s6, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 22));
    // 0x169e8c: 0x140a02d  daddu       $s4, $t2, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e90: 0xffb70098  sd          $s7, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 23));
    // 0x169e94: 0x100a82d  daddu       $s5, $t0, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 8) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169e98: 0xffbe00a0  sd          $fp, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 30));
    // 0x169e9c: 0x120b02d  daddu       $s6, $t1, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169ea0: 0xffbf00a8  sd          $ra, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 31));
    // 0x169ea4: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 180), bits); }
    // 0x169ea8: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), bits); }
    // 0x169eac: 0xafa00054  sw          $zero, 0x54($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), mgs3_get_u32(ctx, 0));
    // 0x169eb0: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    {
        const int branch_taken_0x169eb0 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        // 0x169eb4: 0x8df70000  lw          $s7, 0x0($t7) (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
        if (branch_taken_0x169eb0) {
            goto label_169f0c;
        }
    }
    // 0x169eb8: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x169eb8 = (mgs3_get_u64(ctx, 6) == mgs3_get_u64(ctx, 0));
        // 0x169ebc: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x169eb8) {
            goto label_169f10;
        }
    }
    // 0x169ec0: 0x55600001  bnel        $t3, $zero, . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x169ec0 = (mgs3_get_u64(ctx, 11) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x169ec0) {
            // 0x169ec4: 0xad600000  sw          $zero, 0x0($t3) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_get_u32(ctx, 0));
            goto label_169ec8;
        }
    }
label_169ec8:
    // 0x169ec8: 0x3c0f4000  lui         $t7, 0x4000
    mgs3_set_s32(ctx, 15, (s32)((u32)16384 << 16));
    // 0x169ecc: 0x27a40020  addiu       $a0, $sp, 0x20
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x169ed0: 0x1e5280a  movz        $a1, $t7, $a1
    if (mgs3_get_u64(ctx, 5) == 0) mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 15));
    // 0x169ed4: 0x1f0800a  movz        $s0, $t7, $s0
    if (mgs3_get_u64(ctx, 16) == 0) mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 15));
    // 0x169ed8: 0xa0302d  daddu       $a2, $a1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169edc: 0x27be0030  addiu       $fp, $sp, 0x30
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x169ee0: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x169EE8u);
    // 0x169ee4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_169ee8:
    // 0x169ee8: 0x200302d  daddu       $a2, $s0, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169eec: 0x3c0202d  daddu       $a0, $fp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x169ef0: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x169EF8u);
    // 0x169ef4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_169ef8:
    // 0x169ef8: 0x8faf0028  lw          $t7, 0x28($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x169efc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x169efc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x169f00: 0x8faf0038  lw          $t7, 0x38($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
        if (branch_taken_0x169efc) {
            goto label_169f0c;
        }
    }
    // 0x169f04: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x169f04 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x169f08: 0x27af0040  addiu       $t7, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        if (branch_taken_0x169f04) {
            goto label_169f48;
        }
    }
label_169f0c:
    // 0x169f0c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_169f10:
    // 0x169f10: 0xdfb00060  ld          $s0, 0x60($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x169f14: 0xdfb10068  ld          $s1, 0x68($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x169f18: 0xdfb20070  ld          $s2, 0x70($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x169f1c: 0xdfb30078  ld          $s3, 0x78($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x169f20: 0xdfb40080  ld          $s4, 0x80($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x169f24: 0xdfb50088  ld          $s5, 0x88($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136)));
    // 0x169f28: 0xdfb60090  ld          $s6, 0x90($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x169f2c: 0xdfb70098  ld          $s7, 0x98($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x169f30: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x169f34: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x169f38: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 180)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169f3c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169f40: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x169f44: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_169f48:
    // 0x169f48: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x169f4c: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x169f50: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x169f54: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x169f58: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169f5c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x169f60: 0xc7a10048  lwc1        $f1, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169f64: 0x4600001a  mula.s      $f0, $f0
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x169f68: 0x8dee80cc  lw          $t6, -0x7F34($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x169f6c: 0x46010d1c  madd.s      $f20, $f1, $f1
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x169f70: 0x46140504  c1          0x140504
    ctx->f[20] = FPU_SQRT_S(ctx->f[20]);
    // 0x169f74: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x169f74 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x169f74) {
            goto label_169f8c;
        }
    }
    // 0x169f7c: 0x8fac0028  lw          $t4, 0x28($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x169f80: 0x8fae0038  lw          $t6, 0x38($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x169f84: 0x558e0009  bnel        $t4, $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x169f84 = (mgs3_get_u64(ctx, 12) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x169f84) {
            // 0x169f88: 0x8d8f0004  lw          $t7, 0x4($t4) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 4)));
            goto label_169fac;
        }
    }
label_169f8c:
    // 0x169f8c: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x169f8c = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x169f90: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x169f8c) {
            goto label_169f98;
        }
    }
    // 0x169f94: 0xa6af0000  sh          $t7, 0x0($s5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), (u16)mgs3_get_u32(ctx, 15));
label_169f98:
    // 0x169f98: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x169f98 = (mgs3_get_u64(ctx, 22) == mgs3_get_u64(ctx, 0));
        // 0x169f9c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x169f98) {
            goto label_169fa4;
        }
    }
    // 0x169fa0: 0xa6cf0000  sh          $t7, 0x0($s6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), (u16)mgs3_get_u32(ctx, 15));
label_169fa4:
    // 0x169fa4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    {
        const int branch_taken_0x169fa4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x169fa8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x169fa4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
label_169fac:
    // 0x169fac: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x169fb0: 0x15e00085  bnez        $t7, . + 4 + (0x85 << 2)
    {
        const int branch_taken_0x169fb0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x169fb0) {
            goto label_16a1c8;
        }
    }
    // 0x169fb8: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x169fbc: 0x31ef8000  andi        $t7, $t7, 0x8000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32768);
    // 0x169fc0: 0x15e00081  bnez        $t7, . + 4 + (0x81 << 2)
    {
        const int branch_taken_0x169fc0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x169fc4: 0x8faf0034  lw          $t7, 0x34($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)));
        if (branch_taken_0x169fc0) {
            goto label_16a1c8;
        }
    }
    // 0x169fc8: 0x8fab0024  lw          $t3, 0x24($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)));
    // 0x169fcc: 0x116f00b9  beq         $t3, $t7, . + 4 + (0xB9 << 2)
    {
        const int branch_taken_0x169fcc = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 15));
        // 0x169fd0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x169fcc) {
            goto label_16a2b4;
        }
    }
    // 0x169fd4: 0x12e00056  beqz        $s7, . + 4 + (0x56 << 2)
    {
        const int branch_taken_0x169fd4 = (mgs3_get_u64(ctx, 23) == mgs3_get_u64(ctx, 0));
        // 0x169fd8: 0x3c0e001e  lui         $t6, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)30 << 16));
        if (branch_taken_0x169fd4) {
            goto label_16a130;
        }
    }
    // 0x169fdc: 0x8eef0000  lw          $t7, 0x0($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
    // 0x169fe0: 0x8dcd80d8  lw          $t5, -0x7F28($t6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4294934744)));
    // 0x169fe4: 0x15ed0010  bne         $t7, $t5, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x169fe4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 13));
        // 0x169fe8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x169fe4) {
            goto label_16a028;
        }
    }
    // 0x169fec: 0x8eed0020  lw          $t5, 0x20($s7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
    // 0x169ff0: 0x328e0f00  andi        $t6, $s4, 0xF00
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 20) & (u64)(u16)3840);
    // 0x169ff4: 0x31af0f00  andi        $t7, $t5, 0xF00
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)3840);
    // 0x169ff8: 0x15ee000b  bne         $t7, $t6, . + 4 + (0xB << 2)
    {
        const int branch_taken_0x169ff8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        // 0x169ffc: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x169ff8) {
            goto label_16a028;
        }
    }
    // 0x16a000: 0x147827  nor         $t7, $zero, $s4
    mgs3_set_u64(ctx, 15, ~(mgs3_get_u64(ctx, 0) | mgs3_get_u64(ctx, 20)));
    // 0x16a004: 0x1af7824  and         $t7, $t5, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x16a008: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
    // 0x16a00c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16a00c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x16a010: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x16a00c) {
            goto label_16a028;
        }
    }
    // 0x16a014: 0x8eef0010  lw          $t7, 0x10($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
    // 0x16a018: 0x51e00013  beql        $t7, $zero, . + 4 + (0x13 << 2)
    {
        const int branch_taken_0x16a018 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a018) {
            // 0x16a01c: 0x8eef0004  lw          $t7, 0x4($s7) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4)));
            goto label_16a068;
        }
    }
    // 0x16a020: 0x116f0010  beq         $t3, $t7, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x16a020 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 15));
        // 0x16a024: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x16a020) {
            goto label_16a064;
        }
    }
label_16a028:
    // 0x16a028: 0xaee00004  sw          $zero, 0x4($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4), mgs3_get_u32(ctx, 0));
    // 0x16a02c: 0x25ef6580  addiu       $t7, $t7, 0x6580
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25984));
    // 0x16a030: 0xaee00010  sw          $zero, 0x10($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16), mgs3_get_u32(ctx, 0));
    // 0x16a034: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a038: 0x240effff  addiu       $t6, $zero, -0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a03c: 0xa6ee000c  sh          $t6, 0xC($s7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x16a040: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a044: 0xe6e0001c  swc1        $f0, 0x1C($s7)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 28), bits); }
    // 0x16a048: 0x8ded80d8  lw          $t5, -0x7F28($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, 0x1D80D8u));
    // 0x16a04c: 0xa6ee0008  sh          $t6, 0x8($s7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 8), (u16)mgs3_get_u32(ctx, 14));
    // 0x16a050: 0xaeed0000  sw          $t5, 0x0($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_get_u32(ctx, 13));
    // 0x16a054: 0xa6ee000a  sh          $t6, 0xA($s7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 10), (u16)mgs3_get_u32(ctx, 14));
    // 0x16a058: 0xe6e00018  swc1        $f0, 0x18($s7)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 24), bits); }
    // 0x16a05c: 0xaee00014  sw          $zero, 0x14($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 20), mgs3_get_u32(ctx, 0));
    // 0x16a060: 0xaee00020  sw          $zero, 0x20($s7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32), mgs3_get_u32(ctx, 0));
label_16a064:
    // 0x16a064: 0x8eef0004  lw          $t7, 0x4($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 4)));
label_16a068:
    // 0x16a068: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    {
        const int branch_taken_0x16a068 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16a06c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x16a068) {
            goto label_16a130;
        }
    }
    // 0x16a070: 0x8eef0010  lw          $t7, 0x10($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 16)));
    // 0x16a074: 0x156f002e  bne         $t3, $t7, . + 4 + (0x2E << 2)
    {
        const int branch_taken_0x16a074 = (mgs3_get_u64(ctx, 11) != mgs3_get_u64(ctx, 15));
        // 0x16a078: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x16a074) {
            goto label_16a130;
        }
    }
    // 0x16a07c: 0x8eef0014  lw          $t7, 0x14($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 20)));
    // 0x16a080: 0x158f0011  bne         $t4, $t7, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16a080 = (mgs3_get_u64(ctx, 12) != mgs3_get_u64(ctx, 15));
        // 0x16a084: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x16a080) {
            goto label_16a0c8;
        }
    }
    // 0x16a088: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a088 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a088) {
            goto label_16a098;
        }
    }
    // 0x16a090: 0x96ef0008  lhu         $t7, 0x8($s7)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 8)));
    // 0x16a094: 0xa6af0000  sh          $t7, 0x0($s5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a098:
    // 0x16a098: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a098 = (mgs3_get_u64(ctx, 22) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a098) {
            goto label_16a0a8;
        }
    }
    // 0x16a0a0: 0x96ef000a  lhu         $t7, 0xA($s7)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 10)));
    // 0x16a0a4: 0xa6cf0000  sh          $t7, 0x0($s6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a0a8:
    // 0x16a0a8: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a0a8 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a0a8) {
            // 0x16a0ac: 0xc6e1001c  lwc1        $f1, 0x1C($s7) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            goto label_16a0bc;
        }
    }
    // 0x16a0b0: 0x8eef0020  lw          $t7, 0x20($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
    // 0x16a0b4: 0xae6f0000  sw          $t7, 0x0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u32(ctx, 15));
    // 0x16a0b8: 0xc6e1001c  lwc1        $f1, 0x1C($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16a0bc:
    // 0x16a0bc: 0xc6e00018  lwc1        $f0, 0x18($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a0c0: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    {
        const int branch_taken_0x16a0c0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a0c4: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x16a0c0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
label_16a0c8:
    // 0x16a0c8: 0x26e5000c  addiu       $a1, $s7, 0xC
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 23), 12));
    // 0x16a0cc: 0xa7af0050  sh          $t7, 0x50($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a0d0: 0x27a40020  addiu       $a0, $sp, 0x20
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16a0d4: 0x280302d  daddu       $a2, $s4, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a0d8: 0x27a70050  addiu       $a3, $sp, 0x50
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x16a0dc: 0x402d  daddu       $t0, $zero, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a0e0: 0xc05a08a  jal         func_168228
    mgs3_set_u32(ctx, 31, 0x16A0E8u);
    // 0x16a0e4: 0x27a90054  addiu       $t1, $sp, 0x54 (Delay Slot)
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 84));
    mgs3_call_addr(ctx, 0x168228u);
label_16a0e8:
    // 0x16a0e8: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a0e8 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x16a0ec: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x16a0e8) {
            goto label_16a0f8;
        }
    }
    // 0x16a0f0: 0x97af0050  lhu         $t7, 0x50($sp)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x16a0f4: 0xa6af0000  sh          $t7, 0x0($s5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a0f8:
    // 0x16a0f8: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a0f8 = (mgs3_get_u64(ctx, 22) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a0f8) {
            goto label_16a108;
        }
    }
    // 0x16a100: 0x96ef000a  lhu         $t7, 0xA($s7)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 10)));
    // 0x16a104: 0xa6cf0000  sh          $t7, 0x0($s6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a108:
    // 0x16a108: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a108 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        // 0x16a10c: 0x8fae0054  lw          $t6, 0x54($sp) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)));
        if (branch_taken_0x16a108) {
            goto label_16a11c;
        }
    }
    // 0x16a110: 0x8eef0020  lw          $t7, 0x20($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 32)));
    // 0x16a114: 0x1ee7825  or          $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 14));
    // 0x16a118: 0xae6f0000  sw          $t7, 0x0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u32(ctx, 15));
label_16a11c:
    // 0x16a11c: 0xc6e1001c  lwc1        $f1, 0x1C($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a120: 0xc6e00018  lwc1        $f0, 0x18($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a124: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x16a128: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    {
        const int branch_taken_0x16a128 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a12c: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x16a128) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
label_16a130:
    // 0x16a130: 0xafb70000  sw          $s7, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 23));
    // 0x16a134: 0x27b00012  addiu       $s0, $sp, 0x12
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 18));
    // 0x16a138: 0xa7af0010  sh          $t7, 0x10($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a13c: 0xa7af0012  sh          $t7, 0x12($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a140: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a144: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a148: 0x27a60020  addiu       $a2, $sp, 0x20
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16a14c: 0x3c0382d  daddu       $a3, $fp, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a150: 0x27a80010  addiu       $t0, $sp, 0x10
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16a154: 0x200482d  daddu       $t1, $s0, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a158: 0x280502d  daddu       $t2, $s4, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a15c: 0xc05a354  jal         func_168D50
    mgs3_set_u32(ctx, 31, 0x16A164u);
    // 0x16a160: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 84));
    mgs3_call_addr(ctx, 0x168D50u);
label_16a164:
    // 0x16a164: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_16a168:
    // 0x16a168: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a16c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a170: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x16a170 = (!(ctx->fcr31 & 0x800000));
        // 0x16a174: 0x328f0008  andi        $t7, $s4, 0x8 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 20) & (u64)(u16)8);
        if (branch_taken_0x16a170) {
            goto label_16a1f0;
        }
    }
    // 0x16a178: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16a178 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16a17c: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)));
        if (branch_taken_0x16a178) {
            goto label_16a1c0;
        }
    }
    // 0x16a180: 0x31ef0008  andi        $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)8);
    // 0x16a184: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x16a184 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16a188: 0x240afff7  addiu       $t2, $zero, -0x9 (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967287));
        if (branch_taken_0x16a184) {
            goto label_16a1c0;
        }
    }
    // 0x16a18c: 0xafb70000  sw          $s7, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 23));
    // 0x16a190: 0x28a5024  and         $t2, $s4, $t2
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 20) & mgs3_get_u64(ctx, 10));
    // 0x16a194: 0x27a60020  addiu       $a2, $sp, 0x20
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16a198: 0x3c0382d  daddu       $a3, $fp, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a19c: 0x200482d  daddu       $t1, $s0, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a1a0: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a1a4: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a1a8: 0x27a80010  addiu       $t0, $sp, 0x10
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16a1ac: 0xc05a524  jal         func_169490
    mgs3_set_u32(ctx, 31, 0x16A1B4u);
    // 0x16a1b0: 0x27ab0054  addiu       $t3, $sp, 0x54 (Delay Slot)
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 84));
    mgs3_call_addr(ctx, 0x169490u);
label_16a1b4:
    // 0x16a1b4: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x16a1b8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a1bc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16a1c0:
    // 0x16a1c0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    {
        const int branch_taken_0x16a1c0 = (!(ctx->fcr31 & 0x800000));
        // 0x16a1c4: 0x97ad0010  lhu         $t5, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x16a1c0) {
            goto label_16a1f4;
        }
    }
label_16a1c8:
    // 0x16a1c8: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a1c8 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x16a1cc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x16a1c8) {
            goto label_16a1d4;
        }
    }
    // 0x16a1d0: 0xa6af0000  sh          $t7, 0x0($s5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a1d4:
    // 0x16a1d4: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a1d4 = (mgs3_get_u64(ctx, 22) == mgs3_get_u64(ctx, 0));
        // 0x16a1d8: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x16a1d4) {
            goto label_16a1e0;
        }
    }
    // 0x16a1dc: 0xa6cf0000  sh          $t7, 0x0($s6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a1e0:
    // 0x16a1e0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16a1e4: 0x25ef6580  addiu       $t7, $t7, 0x6580
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25984));
    // 0x16a1e8: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    {
        const int branch_taken_0x16a1e8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a1ec: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x16a1e8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
label_16a1f0:
    // 0x16a1f0: 0x97ad0010  lhu         $t5, 0x10($sp)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_16a1f4:
    // 0x16a1f4: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a1f8: 0x11b0000f  beq         $t5, $s0, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x16a1f8 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 16));
        // 0x16a1fc: 0xd6302  srl         $t4, $t5, 12 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
        if (branch_taken_0x16a1f8) {
            goto label_16a238;
        }
    }
    // 0x16a200: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a204: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a208: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a20c: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a210: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a214: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a218: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a21c: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a220: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a224: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a228: 0x8d850010  lw          $a1, 0x10($t4)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a22c: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16A234u);
    // 0x16a230: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), mgs3_get_u32(ctx, 13)));
    mgs3_call_addr(ctx, 0x164628u);
label_16a234:
    // 0x16a234: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_16a238:
    // 0x16a238: 0x97ad0012  lhu         $t5, 0x12($sp)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18)));
    // 0x16a23c: 0x11b0000f  beq         $t5, $s0, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x16a23c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 16));
        // 0x16a240: 0xd6302  srl         $t4, $t5, 12 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
        if (branch_taken_0x16a23c) {
            goto label_16a27c;
        }
    }
    // 0x16a244: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a248: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a24c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a250: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a254: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a258: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a25c: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a260: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a264: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a268: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a26c: 0x8d850010  lw          $a1, 0x10($t4)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a270: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16A278u);
    // 0x16a274: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), mgs3_get_u32(ctx, 13)));
    mgs3_call_addr(ctx, 0x164628u);
label_16a278:
    // 0x16a278: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_16a27c:
    // 0x16a27c: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a27c = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x16a280: 0x97af0010  lhu         $t7, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
        if (branch_taken_0x16a27c) {
            goto label_16a288;
        }
    }
    // 0x16a284: 0xa6af0000  sh          $t7, 0x0($s5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a288:
    // 0x16a288: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a288 = (mgs3_get_u64(ctx, 22) == mgs3_get_u64(ctx, 0));
        // 0x16a28c: 0x97af0012  lhu         $t7, 0x12($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18)));
        if (branch_taken_0x16a288) {
            goto label_16a294;
        }
    }
    // 0x16a290: 0xa6cf0000  sh          $t7, 0x0($s6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), (u16)mgs3_get_u32(ctx, 15));
label_16a294:
    // 0x16a294: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a294 = (mgs3_get_u64(ctx, 19) == mgs3_get_u64(ctx, 0));
        // 0x16a298: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)));
        if (branch_taken_0x16a294) {
            goto label_16a2a0;
        }
    }
    // 0x16a29c: 0xae6f0000  sw          $t7, 0x0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u32(ctx, 15));
label_16a2a0:
    // 0x16a2a0: 0x4614a834  c.lt.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a2a4: 0x4501ff1a  bc1t        . + 4 + (-0xE6 << 2)
    {
        const int branch_taken_0x16a2a4 = ((ctx->fcr31 & 0x800000));
        // 0x16a2a8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x16a2a4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
    // 0x16a2ac: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
    {
        const int branch_taken_0x16a2ac = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a2b0: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x16a2ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f10;
        }
    }
label_16a2b4:
    // 0x16a2b4: 0x27b00012  addiu       $s0, $sp, 0x12
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 18));
    // 0x16a2b8: 0xa7af0010  sh          $t7, 0x10($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a2bc: 0x27a40020  addiu       $a0, $sp, 0x20
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16a2c0: 0xa7af0012  sh          $t7, 0x12($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 18), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a2c4: 0x3c0282d  daddu       $a1, $fp, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a2c8: 0x280302d  daddu       $a2, $s4, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a2cc: 0x27a70010  addiu       $a3, $sp, 0x10
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16a2d0: 0x200402d  daddu       $t0, $s0, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a2d4: 0xc05a08a  jal         func_168228
    mgs3_set_u32(ctx, 31, 0x16A2DCu);
    // 0x16a2d8: 0x27a90054  addiu       $t1, $sp, 0x54 (Delay Slot)
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 84));
    mgs3_call_addr(ctx, 0x168228u);
label_16a2dc:
    // 0x16a2dc: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    {
        const int branch_taken_0x16a2dc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a2e0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x16a2dc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a168;
        }
    }
    // 0x16a2e4: 0x0  nop
    // NOP
    // 0x16a2e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967088));
    // 0x16a2ec: 0xffb00090  sd          $s0, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 16));
    // 0x16a2f0: 0xffb200a0  sd          $s2, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 18));
    // 0x16a2f4: 0xffb300a8  sd          $s3, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 19));
    // 0x16a2f8: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    mgs3_set_u64(ctx, 16, mgs3_get_u64(ctx, 6) & (u64)(u16)65535);
    // 0x16a2fc: 0xffb400b0  sd          $s4, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 20));
    // 0x16a300: 0x100902d  daddu       $s2, $t0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 8) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a304: 0xffb10098  sd          $s1, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 17));
    // 0x16a308: 0x80982d  daddu       $s3, $a0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a30c: 0xffb500b8  sd          $s5, 0xB8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184), mgs3_get_u64(ctx, 21));
    // 0x16a310: 0xffbf00c0  sd          $ra, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 31));
    // 0x16a314: 0xe7b500cc  swc1        $f21, 0xCC($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 204), bits); }
    // 0x16a318: 0xe7b400c8  swc1        $f20, 0xC8($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), bits); }
    // 0x16a31c: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a31c = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        // 0x16a320: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a31c) {
            goto label_16a328;
        }
    }
    // 0x16a324: 0xad000000  sw          $zero, 0x0($t0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0), mgs3_get_u32(ctx, 0));
label_16a328:
    // 0x16a328: 0x3c11001e  lui         $s1, 0x1E
    mgs3_set_s32(ctx, 17, (s32)((u32)30 << 16));
    // 0x16a32c: 0x8e2f80cc  lw          $t7, -0x7F34($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a330: 0x11e00050  beqz        $t7, . + 4 + (0x50 << 2)
    {
        const int branch_taken_0x16a330 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16a334: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x16a330) {
            goto label_16a474;
        }
    }
    // 0x16a338: 0xa0302d  daddu       $a2, $a1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a33c: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a340: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x16A348u);
    // 0x16a344: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_16a348:
    // 0x16a348: 0x8fa90008  lw          $t1, 0x8($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x16a34c: 0x11200049  beqz        $t1, . + 4 + (0x49 << 2)
    {
        const int branch_taken_0x16a34c = (mgs3_get_u64(ctx, 9) == mgs3_get_u64(ctx, 0));
        // 0x16a350: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x16a34c) {
            goto label_16a474;
        }
    }
    // 0x16a354: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a358: 0x120f000c  beq         $s0, $t7, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x16a358 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 15));
        // 0x16a35c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a358) {
            goto label_16a38c;
        }
    }
    // 0x16a360: 0x240f0024  addiu       $t7, $zero, 0x24
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a364: 0x8e2c80cc  lw          $t4, -0x7F34($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4294934732)));
    // 0x16a368: 0x107302  srl         $t6, $s0, 12
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 16), 12));
    // 0x16a36c: 0x320d0fff  andi        $t5, $s0, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 16) & (u64)(u16)4095);
    // 0x16a370: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x16a374: 0x8d8b0008  lw          $t3, 0x8($t4)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x16a378: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a37c: 0x1cb7021  addu        $t6, $t6, $t3
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 11)));
    // 0x16a380: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a384: 0x8dcf0010  lw          $t7, 0x10($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x16a388: 0x1eda821  addu        $s5, $t7, $t5
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
label_16a38c:
    // 0x16a38c: 0x96aa0000  lhu         $t2, 0x0($s5)
    SET_GPR_ZE32(ctx, 10, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x16a390: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a394: 0xafa00014  sw          $zero, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 0));
    // 0x16a398: 0xa7af0010  sh          $t7, 0x10($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a39c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a3a0: 0x114f0014  beq         $t2, $t7, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x16a3a0 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 15));
        // 0x16a3a4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x16a3a0) {
            goto label_16a3f4;
        }
    }
    // 0x16a3a8: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a3ac: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a3b0: 0xa6302  srl         $t4, $t2, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 10), 12));
    // 0x16a3b4: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294934732)));
    // 0x16a3b8: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a3bc: 0x314d0fff  andi        $t5, $t2, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 10) & (u64)(u16)4095);
    // 0x16a3c0: 0x240f0018  addiu       $t7, $zero, 0x18
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x16a3c4: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a3c8: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a3cc: 0x1cc6021  addu        $t4, $t6, $t4
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x16a3d0: 0x8d8f000c  lw          $t7, 0xC($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x16a3d4: 0x1ed6821  addu        $t5, $t7, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x16a3d8: 0x8dae0000  lw          $t6, 0x0($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x16a3dc: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a3e0: 0x55cf0005  bnel        $t6, $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16a3e0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16a3e0) {
            // 0x16a3e4: 0x96aa0002  lhu         $t2, 0x2($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 10, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 2)));
            goto label_16a3f8;
        }
    }
    // 0x16a3e8: 0xa7aa0010  sh          $t2, 0x10($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), (u16)mgs3_get_u32(ctx, 10));
    // 0x16a3ec: 0xafac0014  sw          $t4, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 12));
    // 0x16a3f0: 0xafad0018  sw          $t5, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 13));
label_16a3f4:
    // 0x16a3f4: 0x96aa0002  lhu         $t2, 0x2($s5)
    SET_GPR_ZE32(ctx, 10, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 2)));
label_16a3f8:
    // 0x16a3f8: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a3fc: 0xafa00024  sw          $zero, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 0));
    // 0x16a400: 0xa7af0020  sh          $t7, 0x20($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), (u16)mgs3_get_u32(ctx, 15));
    // 0x16a404: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a408: 0x114f0014  beq         $t2, $t7, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x16a408 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 15));
        // 0x16a40c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x16a408) {
            goto label_16a45c;
        }
    }
    // 0x16a410: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a414: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a418: 0xa6302  srl         $t4, $t2, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 10), 12));
    // 0x16a41c: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294934732)));
    // 0x16a420: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a424: 0x314d0fff  andi        $t5, $t2, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 10) & (u64)(u16)4095);
    // 0x16a428: 0x240f0018  addiu       $t7, $zero, 0x18
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x16a42c: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a430: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a434: 0x1cc6021  addu        $t4, $t6, $t4
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
    // 0x16a438: 0x8d8f000c  lw          $t7, 0xC($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x16a43c: 0x1ed6821  addu        $t5, $t7, $t5
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x16a440: 0x8dae0000  lw          $t6, 0x0($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x16a444: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a448: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16a448 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x16a44c: 0x8faf0018  lw          $t7, 0x18($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
        if (branch_taken_0x16a448) {
            goto label_16a460;
        }
    }
    // 0x16a450: 0xa7aa0020  sh          $t2, 0x20($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), (u16)mgs3_get_u32(ctx, 10));
    // 0x16a454: 0xafac0024  sw          $t4, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 12));
    // 0x16a458: 0xafad0028  sw          $t5, 0x28($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 13));
label_16a45c:
    // 0x16a45c: 0x8faf0018  lw          $t7, 0x18($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_16a460:
    // 0x16a460: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a460 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16a464: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        if (branch_taken_0x16a460) {
            goto label_16a474;
        }
    }
    // 0x16a468: 0x8fae0028  lw          $t6, 0x28($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x16a46c: 0x15c0000c  bnez        $t6, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x16a46c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a46c) {
            goto label_16a4a0;
        }
    }
label_16a474:
    // 0x16a474: 0xdfb00090  ld          $s0, 0x90($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
label_16a478:
    // 0x16a478: 0xdfb10098  ld          $s1, 0x98($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x16a47c: 0xdfb200a0  ld          $s2, 0xA0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x16a480: 0xdfb300a8  ld          $s3, 0xA8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x16a484: 0xdfb400b0  ld          $s4, 0xB0($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x16a488: 0xdfb500b8  ld          $s5, 0xB8($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)));
    // 0x16a48c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x16a490: 0xc7b500cc  lwc1        $f21, 0xCC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 204)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16a494: 0xc7b400c8  lwc1        $f20, 0xC8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16a498: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16a49c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16a4a0:
    // 0x16a4a0: 0x112f0004  beq         $t1, $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a4a0 = (mgs3_get_u64(ctx, 9) == mgs3_get_u64(ctx, 15));
        // 0x16a4a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a4a0) {
            goto label_16a4b4;
        }
    }
    // 0x16a4a8: 0x552e0006  bnel        $t1, $t6, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16a4a8 = (mgs3_get_u64(ctx, 9) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x16a4a8) {
            // 0x16a4ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
            mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
            goto label_16a4c4;
        }
    }
    // 0x16a4b0: 0x260202d  daddu       $a0, $s3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_16a4b4:
    // 0x16a4b4: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16A4BCu);
    // 0x16a4b8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164628u);
label_16a4bc:
    // 0x16a4bc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x16a4bc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a4c0: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
        if (branch_taken_0x16a4bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a478;
        }
    }
label_16a4c4:
    // 0x16a4c4: 0x27a60030  addiu       $a2, $sp, 0x30
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x16a4c8: 0x27a70032  addiu       $a3, $sp, 0x32
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 50));
    // 0x16a4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a4d0: 0x280402d  daddu       $t0, $s4, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a4d4: 0x27a90080  addiu       $t1, $sp, 0x80
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x16a4d8: 0xc05a6d2  jal         func_169B48
    mgs3_set_u32(ctx, 31, 0x16A4E0u);
    // 0x16a4dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x169B48u);
label_16a4e0:
    // 0x16a4e0: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x16a4e4: 0x27a50020  addiu       $a1, $sp, 0x20
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16a4e8: 0x27a60034  addiu       $a2, $sp, 0x34
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 52));
    // 0x16a4ec: 0x27a70036  addiu       $a3, $sp, 0x36
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 54));
    // 0x16a4f0: 0x280402d  daddu       $t0, $s4, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a4f4: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a4f8: 0x27a90084  addiu       $t1, $sp, 0x84
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 132));
    // 0x16a4fc: 0xc05a6d2  jal         func_169B48
    mgs3_set_u32(ctx, 31, 0x16A504u);
    // 0x16a500: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x169B48u);
label_16a504:
    // 0x16a504: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x16a508: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a50c: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a510: 0x4502004c  bc1fl       . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x16a510 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a510) {
            // 0x16a514: 0x46150036  c.le.s      $f0, $f21 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_16a644;
        }
    }
    // 0x16a518: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a51c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a51c = ((ctx->fcr31 & 0x800000));
        // 0x16a520: 0x97ad0030  lhu         $t5, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
        if (branch_taken_0x16a51c) {
            goto label_16a530;
        }
    }
    // 0x16a524: 0x4615a036  c.le.s      $f20, $f21
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a528: 0x45020046  bc1fl       . + 4 + (0x46 << 2)
    {
        const int branch_taken_0x16a528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a528) {
            // 0x16a52c: 0x46150036  c.le.s      $f0, $f21 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_16a644;
        }
    }
label_16a530:
    // 0x16a530: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a534: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x16a534 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x16a538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a534) {
            goto label_16a56c;
        }
    }
    // 0x16a53c: 0xd6302  srl         $t4, $t5, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
    // 0x16a540: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a544: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a548: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a54c: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a550: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a554: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a558: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a55c: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a560: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a564: 0x8d8f0010  lw          $t7, 0x10($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a568: 0x1ed2821  addu        $a1, $t7, $t5
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
label_16a56c:
    // 0x16a56c: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16A574u);
    // 0x16a570: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164628u);
label_16a574:
    // 0x16a574: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x16a578: 0x97ad0032  lhu         $t5, 0x32($sp)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 50)));
    // 0x16a57c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a580: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x16a580 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x16a584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a580) {
            goto label_16a5b8;
        }
    }
    // 0x16a588: 0xd6302  srl         $t4, $t5, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
    // 0x16a58c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a590: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a594: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a598: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a59c: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a5a0: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a5a4: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a5a8: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a5ac: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a5b0: 0x8d8f0010  lw          $t7, 0x10($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a5b4: 0x1ed2821  addu        $a1, $t7, $t5
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
label_16a5b8:
    // 0x16a5b8: 0xc6a00004  lwc1        $f0, 0x4($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a5bc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16a5c0: 0x25ef6584  addiu       $t7, $t7, 0x6584
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25988));
    // 0x16a5c4: 0x27ad0060  addiu       $t5, $sp, 0x60
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x16a5c8: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x16a5cc: 0x27ae0050  addiu       $t6, $sp, 0x50
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x16a5d0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206584u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a5d4: 0xc6a00008  lwc1        $f0, 0x8($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a5d8: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x16a5dc: 0xe7a00044  swc1        $f0, 0x44($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x16a5e0: 0xc6a1000c  lwc1        $f1, 0xC($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a5e4: 0xe7a2004c  swc1        $f2, 0x4C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), bits); }
    // 0x16a5e8: 0xe7a10048  swc1        $f1, 0x48($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x16a5ec: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a5f0: 0xe7a00050  swc1        $f0, 0x50($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x16a5f4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a5f8: 0xe7a10054  swc1        $f1, 0x54($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x16a5fc: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a600: 0xe7a2005c  swc1        $f2, 0x5C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
    // 0x16a604: 0xe7a00058  swc1        $f0, 0x58($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x16a608: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x16a60c: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16a610: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16a614: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16a618: 0xc7a10060  lwc1        $f1, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a61c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a620: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x16a624: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x16a628: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16a62c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a62c = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        // 0x16a630: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        if (branch_taken_0x16a62c) {
            goto label_16a63c;
        }
    }
    // 0x16a634: 0x8faf0080  lw          $t7, 0x80($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x16a638: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
label_16a63c:
    // 0x16a63c: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    {
        const int branch_taken_0x16a63c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a640: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x16a63c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a474;
        }
    }
label_16a644:
    // 0x16a644: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x16a644 = (!(ctx->fcr31 & 0x800000));
        // 0x16a648: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x16a644) {
            goto label_16a778;
        }
    }
    // 0x16a64c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a650: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a650 = ((ctx->fcr31 & 0x800000));
        // 0x16a654: 0x97ad0034  lhu         $t5, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)));
        if (branch_taken_0x16a650) {
            goto label_16a664;
        }
    }
    // 0x16a658: 0x4614a834  c.lt.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a65c: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    {
        const int branch_taken_0x16a65c = (!(ctx->fcr31 & 0x800000));
        // 0x16a660: 0x25ef6588  addiu       $t7, $t7, 0x6588 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25992));
        if (branch_taken_0x16a65c) {
            goto label_16a77c;
        }
    }
label_16a664:
    // 0x16a664: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a668: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x16a668 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x16a66c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a668) {
            goto label_16a6a0;
        }
    }
    // 0x16a670: 0xd6302  srl         $t4, $t5, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
    // 0x16a674: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a678: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a67c: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a680: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a684: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a688: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a68c: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a690: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a694: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a698: 0x8d8f0010  lw          $t7, 0x10($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a69c: 0x1ed2821  addu        $a1, $t7, $t5
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
label_16a6a0:
    // 0x16a6a0: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16A6A8u);
    // 0x16a6a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164628u);
label_16a6a8:
    // 0x16a6a8: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x16a6ac: 0x97ad0036  lhu         $t5, 0x36($sp)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 54)));
    // 0x16a6b0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16a6b4: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x16a6b4 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x16a6b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a6b4) {
            goto label_16a6ec;
        }
    }
    // 0x16a6bc: 0xd6302  srl         $t4, $t5, 12
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
    // 0x16a6c0: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a6c4: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a6c8: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16a6cc: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16a6d0: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16a6d4: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16a6d8: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16a6dc: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16a6e0: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16a6e4: 0x8d8f0010  lw          $t7, 0x10($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16a6e8: 0x1ed2821  addu        $a1, $t7, $t5
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
label_16a6ec:
    // 0x16a6ec: 0xc6a00004  lwc1        $f0, 0x4($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a6f0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16a6f4: 0x25ef6584  addiu       $t7, $t7, 0x6584
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25988));
    // 0x16a6f8: 0x27ad0070  addiu       $t5, $sp, 0x70
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x16a6fc: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x16a700: 0x27ae0050  addiu       $t6, $sp, 0x50
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x16a704: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206584u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a708: 0xc6a00008  lwc1        $f0, 0x8($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a70c: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x16a710: 0xe7a00044  swc1        $f0, 0x44($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x16a714: 0xc6a1000c  lwc1        $f1, 0xC($s5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a718: 0xe7a2004c  swc1        $f2, 0x4C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 76), bits); }
    // 0x16a71c: 0xe7a10048  swc1        $f1, 0x48($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x16a720: 0xc4a00004  lwc1        $f0, 0x4($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a724: 0xe7a00050  swc1        $f0, 0x50($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x16a728: 0xc4a10008  lwc1        $f1, 0x8($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a72c: 0xe7a10054  swc1        $f1, 0x54($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x16a730: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a734: 0xe7a2005c  swc1        $f2, 0x5C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
    // 0x16a738: 0xe7a00058  swc1        $f0, 0x58($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x16a73c: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x16a740: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16a744: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16a748: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16a74c: 0xc7a10070  lwc1        $f1, 0x70($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a750: 0xc7a00078  lwc1        $f0, 0x78($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a754: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x16a758: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x16a75c: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16a760: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a760 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        // 0x16a764: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        if (branch_taken_0x16a760) {
            goto label_16a770;
        }
    }
    // 0x16a768: 0x8faf0084  lw          $t7, 0x84($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132)));
    // 0x16a76c: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
label_16a770:
    // 0x16a770: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    {
        const int branch_taken_0x16a770 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a774: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x16a770) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a474;
        }
    }
label_16a778:
    // 0x16a778: 0x25ef6588  addiu       $t7, $t7, 0x6588
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25992));
label_16a77c:
    // 0x16a77c: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    {
        const int branch_taken_0x16a77c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a780: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x16a77c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a474;
        }
    }
    // 0x16a784: 0x0  nop
    // NOP
}

// @addr 0x0016a788
/* Lifted from PS2Recomp (sub_0016A788_0x16a788.cpp, range 0x16a788 - 0x16a900) */
void sub_0016A788(mgs3_r5900_ctx_t *ctx)
{
label_16a788:
    // 0x16a788: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
    // 0x16a78c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16a790: 0xffb10028  sd          $s1, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 17));
    // 0x16a794: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16a798: 0xffb20030  sd          $s2, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 18));
    // 0x16a79c: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 7) & (u64)(u16)65535);
    // 0x16a7a0: 0xffb30038  sd          $s3, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 19));
    // 0x16a7a4: 0xc0882d  daddu       $s1, $a2, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a7a8: 0xffb00020  sd          $s0, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 16));
    // 0x16a7ac: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x16a7b0: 0xffbf0040  sd          $ra, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 31));
    // 0x16a7b4: 0x24e7018  mult        $t6, $s2, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 18) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x16a7b8: 0xa7a70000  sh          $a3, 0x0($sp)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), (u16)mgs3_get_u32(ctx, 7));
    // 0x16a7bc: 0x80982d  daddu       $s3, $a0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a7c0: 0x8ded80cc  lw          $t5, -0x7F34($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4294934732)));
    // 0x16a7c4: 0x24060018  addiu       $a2, $zero, 0x18
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x16a7c8: 0x2407ffff  addiu       $a3, $zero, -0x1
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16a7cc: 0x27ab0010  addiu       $t3, $sp, 0x10
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16a7d0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16a7d4: 0x24080001  addiu       $t0, $zero, 0x1
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x16a7d8: 0x25ef658c  addiu       $t7, $t7, 0x658C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25996));
    // 0x16a7dc: 0x24090002  addiu       $t1, $zero, 0x2
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
    // 0x16a7e0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20658Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a7e4: 0x8daf0008  lw          $t7, 0x8($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x16a7e8: 0x1ee5021  addu        $t2, $t7, $t6
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
label_16a7ec:
    // 0x16a7ec: 0x97ac0000  lhu         $t4, 0x0($sp)
    SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_16a7f0:
    // 0x16a7f0: 0x8d4d000c  lw          $t5, 0xC($t2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)));
    // 0x16a7f4: 0x318f0fff  andi        $t7, $t4, 0xFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)4095);
    // 0x16a7f8: 0x1e67818  mult        $t7, $t7, $a2
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 6); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x16a7fc: 0x1af8021  addu        $s0, $t5, $t7
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x16a800: 0x8e0e0000  lw          $t6, 0x0($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x16a804: 0x51c70034  beql        $t6, $a3, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x16a804 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 7));
        if (branch_taken_0x16a804) {
            // 0x16a808: 0xa66c0000  sh          $t4, 0x0($s3) (Delay Slot)
            mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), (u16)mgs3_get_u32(ctx, 12));
            goto label_16a8d8;
        }
    }
    // 0x16a80c: 0xc6000008  lwc1        $f0, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a810: 0xe7a00010  swc1        $f0, 0x10($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x16a814: 0xc601000c  lwc1        $f1, 0xC($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a818: 0xe7a10014  swc1        $f1, 0x14($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x16a81c: 0xc6000010  lwc1        $f0, 0x10($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a820: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x16a824: 0xe7a00018  swc1        $f0, 0x18($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x16a828: 0xc6240000  lwc1        $f4, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16a82c: 0xc5670000  lwc1        $f7, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16a830: 0xc6250004  lwc1        $f5, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16a834: 0xc5680004  lwc1        $f8, 0x4($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16a838: 0xc6260008  lwc1        $f6, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16a83c: 0xc5690008  lwc1        $f9, 0x8($t3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16a840: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16a844: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16a848: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16a84c: 0xc6000014  lwc1        $f0, 0x14($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a850: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a854: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16a854 = ((ctx->fcr31 & 0x800000));
        // 0x16a858: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16a854) {
            goto label_16a86c;
        }
    }
    // 0x16a85c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a860: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16a860 = ((ctx->fcr31 & 0x800000));
        // 0x16a864: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x16a860) {
            goto label_16a86c;
        }
    }
    // 0x16a868: 0x240e0004  addiu       $t6, $zero, 0x4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_16a86c:
    // 0x16a86c: 0x15c80004  bne         $t6, $t0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a86c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 8));
        if (branch_taken_0x16a86c) {
            goto label_16a880;
        }
    }
    // 0x16a874: 0x960c0000  lhu         $t4, 0x0($s0)
    SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_16a878:
    // 0x16a878: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    {
        const int branch_taken_0x16a878 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a87c: 0xa7ac0000  sh          $t4, 0x0($sp) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), (u16)mgs3_get_u32(ctx, 12));
        if (branch_taken_0x16a878) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a7ec;
        }
    }
label_16a880:
    // 0x16a880: 0x15c90003  bne         $t6, $t1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16a880 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 9));
        // 0x16a884: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
        if (branch_taken_0x16a880) {
            goto label_16a890;
        }
    }
    // 0x16a888: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x16a888 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16a88c: 0x960c0002  lhu         $t4, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
        if (branch_taken_0x16a888) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a878;
        }
    }
label_16a890:
    // 0x16a890: 0x15cfffd7  bne         $t6, $t7, . + 4 + (-0x29 << 2)
    {
        const int branch_taken_0x16a890 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x16a894: 0x97ac0000  lhu         $t4, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x16a890) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a7f0;
        }
    }
    // 0x16a898: 0x96070000  lhu         $a3, 0x0($s0)
    SET_GPR_ZE32(ctx, 7, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x16a89c: 0x3a0202d  daddu       $a0, $sp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a8a0: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a8a4: 0xc05a9e2  jal         func_16A788
    mgs3_set_u32(ctx, 31, 0x16A8ACu);
    // 0x16a8a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    goto label_16a788;
label_16a8ac:
    // 0x16a8ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x16a8ac = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x16a8b0: 0x97ac0000  lhu         $t4, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x16a8ac) {
            goto label_16a8d4;
        }
    }
    // 0x16a8b4: 0x96070002  lhu         $a3, 0x2($s0)
    SET_GPR_ZE32(ctx, 7, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
    // 0x16a8b8: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a8bc: 0x220302d  daddu       $a2, $s1, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a8c0: 0xc05a9e2  jal         func_16A788
    mgs3_set_u32(ctx, 31, 0x16A8C8u);
    // 0x16a8c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    goto label_16a788;
label_16a8c8:
    // 0x16a8c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16a8c8 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x16a8cc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16a8c8) {
            goto label_16a8dc;
        }
    }
    // 0x16a8d0: 0x97ac0000  lhu         $t4, 0x0($sp)
    SET_GPR_ZE32(ctx, 12, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_16a8d4:
    // 0x16a8d4: 0xa66c0000  sh          $t4, 0x0($s3)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), (u16)mgs3_get_u32(ctx, 12));
label_16a8d8:
    // 0x16a8d8: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_16a8dc:
    // 0x16a8dc: 0xdfb00020  ld          $s0, 0x20($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x16a8e0: 0x1e0102d  daddu       $v0, $t7, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16a8e4: 0xdfb10028  ld          $s1, 0x28($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x16a8e8: 0xdfb20030  ld          $s2, 0x30($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x16a8ec: 0xdfb30038  ld          $s3, 0x38($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x16a8f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x16a8f4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16a8f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x16a8fc: 0x0  nop
    // NOP
}

// @addr 0x0016ab78
/* Lifted from PS2Recomp (sub_0016AB78_0x16ab78.cpp, range 0x16ab78 - 0x16b418) */
void sub_0016AB78(mgs3_r5900_ctx_t *ctx)
{
    // 0x16ab78: 0x27bdfee0  addiu       $sp, $sp, -0x120
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967008));
    // 0x16ab7c: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16ab80: 0xffb000c0  sd          $s0, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 16));
    // 0x16ab84: 0xffb300d8  sd          $s3, 0xD8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216), mgs3_get_u64(ctx, 19));
    // 0x16ab88: 0xffb400e0  sd          $s4, 0xE0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224), mgs3_get_u64(ctx, 20));
    // 0x16ab8c: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ab90: 0xffb100c8  sd          $s1, 0xC8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), mgs3_get_u64(ctx, 17));
    // 0x16ab94: 0x100982d  daddu       $s3, $t0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 8) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ab98: 0xffb200d0  sd          $s2, 0xD0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208), mgs3_get_u64(ctx, 18));
    // 0x16ab9c: 0xffb500e8  sd          $s5, 0xE8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232), mgs3_get_u64(ctx, 21));
    // 0x16aba0: 0xffb600f0  sd          $s6, 0xF0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240), mgs3_get_u64(ctx, 22));
    // 0x16aba4: 0xffb700f8  sd          $s7, 0xF8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248), mgs3_get_u64(ctx, 23));
    // 0x16aba8: 0xffbe0100  sd          $fp, 0x100($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256), mgs3_get_u64(ctx, 30));
    // 0x16abac: 0xffbf0108  sd          $ra, 0x108($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264), mgs3_get_u64(ctx, 31));
    // 0x16abb0: 0xe7b40110  swc1        $f20, 0x110($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272), bits); }
    // 0x16abb4: 0x8dee80cc  lw          $t6, -0x7F34($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16abb8: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16abb8 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x16abbc: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16abb8) {
            goto label_16abc4;
        }
    }
    // 0x16abc0: 0xac800064  sw          $zero, 0x64($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 100), mgs3_get_u32(ctx, 0));
label_16abc4:
    // 0x16abc4: 0x8e0f0068  lw          $t7, 0x68($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    // 0x16abc8: 0x3c0eff00  lui         $t6, 0xFF00
    mgs3_set_s32(ctx, 14, (s32)((u32)65280 << 16));
    // 0x16abcc: 0x27b50040  addiu       $s5, $sp, 0x40
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x16abd0: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x16abd4: 0xae0f0068  sw          $t7, 0x68($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104), mgs3_get_u32(ctx, 15));
    // 0x16abd8: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x16abdc: 0x7ea20000  sq          $v0, 0x0($s5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_get_vec(ctx, 2));
    // 0x16abe0: 0x27b20030  addiu       $s2, $sp, 0x30
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x16abe4: 0x78e20000  lq          $v0, 0x0($a3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x16abe8: 0x7e420000  sq          $v0, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_vec(ctx, 2));
    // 0x16abec: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16abec = (mgs3_get_u64(ctx, 20) != mgs3_get_u64(ctx, 0));
        // 0x16abf0: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x16abec) {
            goto label_16ac04;
        }
    }
    // 0x16abf4: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16abf8: 0xc059940  jal         func_166500
    mgs3_set_u32(ctx, 31, 0x16AC00u);
    // 0x16abfc: 0x8de47d98  lw          $a0, 0x7D98($t7) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32152)));
    mgs3_call_addr(ctx, 0x166500u);
label_16ac00:
    // 0x16ac00: 0x40a02d  daddu       $s4, $v0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_16ac04:
    // 0x16ac04: 0x56600007  bnel        $s3, $zero, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x16ac04 = (mgs3_get_u64(ctx, 19) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ac04) {
            // 0x16ac08: 0xde0b0028  ld          $t3, 0x28($s0) (Delay Slot)
            mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
            goto label_16ac24;
        }
    }
    // 0x16ac0c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x16ac10: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac14: 0xc059940  jal         func_166500
    mgs3_set_u32(ctx, 31, 0x16AC1Cu);
    // 0x16ac18: 0x8de47d98  lw          $a0, 0x7D98($t7) (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32152)));
    mgs3_call_addr(ctx, 0x166500u);
label_16ac1c:
    // 0x16ac1c: 0x40982d  daddu       $s3, $v0, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac20: 0xde0b0028  ld          $t3, 0x28($s0)
    mgs3_set_u64(ctx, 11, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
label_16ac24:
    // 0x16ac24: 0x261e0028  addiu       $fp, $s0, 0x28
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 40));
    // 0x16ac28: 0x8e0c0030  lw          $t4, 0x30($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16ac2c: 0x3c0202d  daddu       $a0, $fp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac30: 0xde0d0040  ld          $t5, 0x40($s0)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 64)));
    // 0x16ac34: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac38: 0x8e0e0048  lw          $t6, 0x48($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)));
    // 0x16ac3c: 0x280302d  daddu       $a2, $s4, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac40: 0x8e0f0090  lw          $t7, 0x90($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 144)));
    // 0x16ac44: 0x26170040  addiu       $s7, $s0, 0x40
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 64));
    // 0x16ac48: 0xffab0050  sd          $t3, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 11));
    // 0x16ac4c: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16ac50: 0xffad0060  sd          $t5, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 13));
    // 0x16ac54: 0xafae0068  sw          $t6, 0x68($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u32(ctx, 14));
    // 0x16ac58: 0xafaf00a0  sw          $t7, 0xA0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u32(ctx, 15));
    // 0x16ac5c: 0xafac0058  sw          $t4, 0x58($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u32(ctx, 12));
    // 0x16ac60: 0x8e0f008c  lw          $t7, 0x8C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
    // 0x16ac64: 0x860c005a  lh          $t4, 0x5A($s0)
    mgs3_set_s32(ctx, 12, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90)));
    // 0x16ac68: 0xae0f0090  sw          $t7, 0x90($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 144), mgs3_get_u32(ctx, 15));
    // 0x16ac6c: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x16AC74u);
    // 0x16ac70: 0xafac00a4  sw          $t4, 0xA4($sp) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164), mgs3_get_u32(ctx, 12));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_16ac74:
    // 0x16ac74: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac78: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ac7c: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x16AC84u);
    // 0x16ac80: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_16ac84:
    // 0x16ac84: 0x960f0028  lhu         $t7, 0x28($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x16ac88: 0x11f10006  beq         $t7, $s1, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16ac88 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 17));
        // 0x16ac8c: 0xdfaf0050  ld          $t7, 0x50($sp) (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
        if (branch_taken_0x16ac88) {
            goto label_16aca4;
        }
    }
    // 0x16ac90: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16ac94: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16ac98: 0x31ef8100  andi        $t7, $t7, 0x8100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)33024);
    // 0x16ac9c: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x16ac9c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16aca0: 0xdfaf0050  ld          $t7, 0x50($sp) (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
        if (branch_taken_0x16ac9c) {
            goto label_16ad08;
        }
    }
label_16aca4:
    // 0x16aca4: 0x8fae0058  lw          $t6, 0x58($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x16aca8: 0xfe0f0028  sd          $t7, 0x28($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), mgs3_get_u64(ctx, 15));
    // 0x16acac: 0xae0e0030  sw          $t6, 0x30($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_u32(ctx, 14));
    // 0x16acb0: 0x960f0028  lhu         $t7, 0x28($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x16acb4: 0x11f10005  beq         $t7, $s1, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16acb4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 17));
        // 0x16acb8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16acb4) {
            goto label_16accc;
        }
    }
    // 0x16acbc: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16acc0: 0x31ef8100  andi        $t7, $t7, 0x8100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)33024);
    // 0x16acc4: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16acc4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16acc4) {
            // 0x16acc8: 0x960f0040  lhu         $t7, 0x40($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 64)));
            goto label_16ad0c;
        }
    }
label_16accc:
    // 0x16accc: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16acd0: 0xc05b0aa  jal         func_16C2A8
    mgs3_set_u32(ctx, 31, 0x16ACD8u);
    // 0x16acd4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16C2A8u);
label_16acd8:
    // 0x16acd8: 0x3c0202d  daddu       $a0, $fp, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16acdc: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ace0: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x16ACE8u);
    // 0x16ace4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_16ace8:
    // 0x16ace8: 0x960f0028  lhu         $t7, 0x28($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x16acec: 0x51f10095  beql        $t7, $s1, . + 4 + (0x95 << 2)
    {
        const int branch_taken_0x16acec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 17));
        if (branch_taken_0x16acec) {
            // 0x16acf0: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
            goto label_16af44;
        }
    }
    // 0x16acf4: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16acf8: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16acfc: 0x31ef8100  andi        $t7, $t7, 0x8100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)33024);
    // 0x16ad00: 0x55e00090  bnel        $t7, $zero, . + 4 + (0x90 << 2)
    {
        const int branch_taken_0x16ad00 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ad00) {
            // 0x16ad04: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
            goto label_16af44;
        }
    }
label_16ad08:
    // 0x16ad08: 0x960f0040  lhu         $t7, 0x40($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 64)));
label_16ad0c:
    // 0x16ad0c: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    mgs3_set_u64(ctx, 17, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16ad10: 0x11f10006  beq         $t7, $s1, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16ad10 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 17));
        // 0x16ad14: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        if (branch_taken_0x16ad10) {
            goto label_16ad2c;
        }
    }
    // 0x16ad18: 0x8e0e0048  lw          $t6, 0x48($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)));
    // 0x16ad1c: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16ad20: 0x31ef8100  andi        $t7, $t7, 0x8100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)33024);
    // 0x16ad24: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16ad24 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16ad28: 0x8faf0058  lw          $t7, 0x58($sp) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
        if (branch_taken_0x16ad24) {
            goto label_16ad6c;
        }
    }
label_16ad2c:
    // 0x16ad2c: 0x260302d  daddu       $a2, $s3, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ad30: 0xc05b0aa  jal         func_16C2A8
    mgs3_set_u32(ctx, 31, 0x16AD38u);
    // 0x16ad34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16C2A8u);
label_16ad38:
    // 0x16ad38: 0x2e0202d  daddu       $a0, $s7, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ad3c: 0x27a50030  addiu       $a1, $sp, 0x30
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x16ad40: 0xc05aa72  jal         func_16A9C8
    mgs3_set_u32(ctx, 31, 0x16AD48u);
    // 0x16ad44: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x16A9C8u);
label_16ad48:
    // 0x16ad48: 0x960f0040  lhu         $t7, 0x40($s0)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 64)));
    // 0x16ad4c: 0x51f1007d  beql        $t7, $s1, . + 4 + (0x7D << 2)
    {
        const int branch_taken_0x16ad4c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 17));
        if (branch_taken_0x16ad4c) {
            // 0x16ad50: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
            goto label_16af44;
        }
    }
    // 0x16ad54: 0x8e0e0048  lw          $t6, 0x48($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)));
    // 0x16ad58: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16ad5c: 0x31ef8100  andi        $t7, $t7, 0x8100
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)33024);
    // 0x16ad60: 0x55e00078  bnel        $t7, $zero, . + 4 + (0x78 << 2)
    {
        const int branch_taken_0x16ad60 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ad60) {
            // 0x16ad64: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
            goto label_16af44;
        }
    }
    // 0x16ad68: 0x8faf0058  lw          $t7, 0x58($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
label_16ad6c:
    // 0x16ad6c: 0x15ee0021  bne         $t7, $t6, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x16ad6c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x16ad6c) {
            goto label_16adf4;
        }
    }
    // 0x16ad74: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16ad78: 0x11cf001e  beq         $t6, $t7, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x16ad78 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16ad78) {
            goto label_16adf4;
        }
    }
    // 0x16ad80: 0x11c0001c  beqz        $t6, . + 4 + (0x1C << 2)
    {
        const int branch_taken_0x16ad80 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x16ad84: 0x27af0070  addiu       $t7, $sp, 0x70 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
        if (branch_taken_0x16ad80) {
            goto label_16adf4;
        }
    }
    // 0x16ad88: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16ad8c: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x16ad90: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16ad94: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16ad98: 0xc7a10070  lwc1        $f1, 0x70($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ad9c: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x16ada0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ada4: 0x25ce6598  addiu       $t6, $t6, 0x6598
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 26008));
    // 0x16ada8: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x16adac: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206598u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16adb0: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x16adb4: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16adb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16adbc: 0x45000168  bc1f        . + 4 + (0x168 << 2)
    {
        const int branch_taken_0x16adbc = (!(ctx->fcr31 & 0x800000));
        // 0x16adc0: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x16adbc) {
            goto label_16b360;
        }
    }
    // 0x16adc4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16adc8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x16adcc: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x16add0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16add4: 0x25ef659c  addiu       $t7, $t7, 0x659C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26012));
    // 0x16add8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20659Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16addc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ade0: 0x4500015f  bc1f        . + 4 + (0x15F << 2)
    {
        const int branch_taken_0x16ade0 = (!(ctx->fcr31 & 0x800000));
        // 0x16ade4: 0x8fae0058  lw          $t6, 0x58($sp) (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
        if (branch_taken_0x16ade0) {
            goto label_16b360;
        }
    }
    // 0x16ade8: 0xdfaf0050  ld          $t7, 0x50($sp)
    mgs3_set_u64(ctx, 15, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x16adec: 0xae0e0030  sw          $t6, 0x30($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_u32(ctx, 14));
    // 0x16adf0: 0xfe0f0028  sd          $t7, 0x28($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), mgs3_get_u64(ctx, 15));
label_16adf4:
    // 0x16adf4: 0x7aa20000  lq          $v0, 0x0($s5)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x16adf8: 0x7e020000  sq          $v0, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_get_vec(ctx, 2));
    // 0x16adfc: 0x26160010  addiu       $s6, $s0, 0x10
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 16));
    // 0x16ae00: 0x7a420000  lq          $v0, 0x0($s2)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16ae04: 0x7ec20000  sq          $v0, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_get_vec(ctx, 2));
    // 0x16ae08: 0xae140020  sw          $s4, 0x20($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_u32(ctx, 20));
    // 0x16ae0c: 0xae130024  sw          $s3, 0x24($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36), mgs3_get_u32(ctx, 19));
    // 0x16ae10: 0x8e0f008c  lw          $t7, 0x8C($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
    // 0x16ae14: 0x8fac00a0  lw          $t4, 0xA0($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x16ae18: 0x15ec000d  bne         $t7, $t4, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x16ae18 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 12));
        // 0x16ae1c: 0x3c0d001e  lui         $t5, 0x1E (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)30 << 16));
        if (branch_taken_0x16ae18) {
            goto label_16ae50;
        }
    }
    // 0x16ae20: 0x8e0e0098  lw          $t6, 0x98($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 152)));
    // 0x16ae24: 0x8daf80d8  lw          $t7, -0x7F28($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4294934744)));
    // 0x16ae28: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x16ae28 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16ae28) {
            // 0x16ae2c: 0x8e0f0068  lw          $t7, 0x68($s0) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
            goto label_16ae54;
        }
    }
    // 0x16ae30: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16ae34: 0x8faf0058  lw          $t7, 0x58($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x16ae38: 0x55cf0006  bnel        $t6, $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16ae38 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16ae38) {
            // 0x16ae3c: 0x8e0f0068  lw          $t7, 0x68($s0) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
            goto label_16ae54;
        }
    }
    // 0x16ae40: 0x8e0e0048  lw          $t6, 0x48($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)));
    // 0x16ae44: 0x8faf0068  lw          $t7, 0x68($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x16ae48: 0x51cf004d  beql        $t6, $t7, . + 4 + (0x4D << 2)
    {
        const int branch_taken_0x16ae48 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16ae48) {
            // 0x16ae4c: 0x9605004c  lhu         $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
            goto label_16af80;
        }
    }
label_16ae50:
    // 0x16ae50: 0x8e0f0068  lw          $t7, 0x68($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
label_16ae54:
    // 0x16ae54: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x16ae58: 0x8dae80d8  lw          $t6, -0x7F28($t5)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4294934744)));
    // 0x16ae5c: 0x26110098  addiu       $s1, $s0, 0x98
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 152));
    // 0x16ae60: 0x35ef0001  ori         $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)1);
    // 0x16ae64: 0x7fad00b0  sq          $t5, 0xB0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_vec(ctx, 13));
    // 0x16ae68: 0xae0f0068  sw          $t7, 0x68($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104), mgs3_get_u32(ctx, 15));
    // 0x16ae6c: 0x258c65a0  addiu       $t4, $t4, 0x65A0
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26016));
    // 0x16ae70: 0xae0e0098  sw          $t6, 0x98($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 152), mgs3_get_u32(ctx, 14));
    // 0x16ae74: 0x2412ffff  addiu       $s2, $zero, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x16ae78: 0xc5940000  lwc1        $f20, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, 0x2065A0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16ae7c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ae80: 0xae200020  sw          $zero, 0x20($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32), mgs3_get_u32(ctx, 0));
    // 0x16ae84: 0x240e01c2  addiu       $t6, $zero, 0x1C2
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 450));
    // 0x16ae88: 0xae200004  sw          $zero, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 0));
    // 0x16ae8c: 0xa6320008  sh          $s2, 0x8($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), (u16)mgs3_get_u32(ctx, 18));
    // 0x16ae90: 0xa632000a  sh          $s2, 0xA($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 10), (u16)mgs3_get_u32(ctx, 18));
    // 0x16ae94: 0xe6340018  swc1        $f20, 0x18($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24), bits); }
    // 0x16ae98: 0xe634001c  swc1        $f20, 0x1C($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28), bits); }
    // 0x16ae9c: 0xae200010  sw          $zero, 0x10($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_get_u32(ctx, 0));
    // 0x16aea0: 0xae200014  sw          $zero, 0x14($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20), mgs3_get_u32(ctx, 0));
    // 0x16aea4: 0xa632000c  sh          $s2, 0xC($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), (u16)mgs3_get_u32(ctx, 18));
    // 0x16aea8: 0xc059420  jal         func_165080
    mgs3_set_u32(ctx, 31, 0x16AEB0u);
    // 0x16aeac: 0xae0e00bc  sw          $t6, 0xBC($s0) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 188), mgs3_get_u32(ctx, 14));
    mgs3_call_addr(ctx, 0x165080u);
label_16aeb0:
    // 0x16aeb0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x16aeb0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x16aeb4: 0x7bad00b0  lq          $t5, 0xB0($sp) (Delay Slot)
        mgs3_set_vec(ctx, 13, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
        if (branch_taken_0x16aeb0) {
            goto label_16af40;
        }
    }
    // 0x16aeb8: 0x8faf0058  lw          $t7, 0x58($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x16aebc: 0x51e0002f  beql        $t7, $zero, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x16aebc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16aebc) {
            // 0x16aec0: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 0));
            goto label_16af7c;
        }
    }
    // 0x16aec4: 0x8e0c003c  lw          $t4, 0x3C($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 60)));
    // 0x16aec8: 0x558f002c  bnel        $t4, $t7, . + 4 + (0x2C << 2)
    {
        const int branch_taken_0x16aec8 = (mgs3_get_u64(ctx, 12) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16aec8) {
            // 0x16aecc: 0xae0000c4  sw          $zero, 0xC4($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 0));
            goto label_16af7c;
        }
    }
    // 0x16aed0: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196)));
    // 0x16aed4: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x16aed8: 0xae0f00c4  sw          $t7, 0xC4($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 196), mgs3_get_u32(ctx, 15));
    // 0x16aedc: 0x29ef0005  slti        $t7, $t7, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)(s32)5) ? 1 : 0);
    // 0x16aee0: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x16aee0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16aee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16aee0) {
            goto label_16af7c;
        }
    }
    // 0x16aee8: 0x8e0f0068  lw          $t7, 0x68($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    // 0x16aeec: 0x8dad80d8  lw          $t5, -0x7F28($t5)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4294934744)));
    // 0x16aef0: 0x35ef0001  ori         $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)1);
    // 0x16aef4: 0xdfae0050  ld          $t6, 0x50($sp)
    mgs3_set_u64(ctx, 14, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x16aef8: 0xae0f0068  sw          $t7, 0x68($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104), mgs3_get_u32(ctx, 15));
    // 0x16aefc: 0xfe0e0028  sd          $t6, 0x28($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), mgs3_get_u64(ctx, 14));
    // 0x16af00: 0xae0c0030  sw          $t4, 0x30($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_u32(ctx, 12));
    // 0x16af04: 0x240f01c2  addiu       $t7, $zero, 0x1C2
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 450));
    // 0x16af08: 0xae200020  sw          $zero, 0x20($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32), mgs3_get_u32(ctx, 0));
    // 0x16af0c: 0xe634001c  swc1        $f20, 0x1C($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28), bits); }
    // 0x16af10: 0xa632000c  sh          $s2, 0xC($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12), (u16)mgs3_get_u32(ctx, 18));
    // 0x16af14: 0xae0d0098  sw          $t5, 0x98($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 152), mgs3_get_u32(ctx, 13));
    // 0x16af18: 0xae0f00bc  sw          $t7, 0xBC($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 188), mgs3_get_u32(ctx, 15));
    // 0x16af1c: 0xae200004  sw          $zero, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 0));
    // 0x16af20: 0xa6320008  sh          $s2, 0x8($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), (u16)mgs3_get_u32(ctx, 18));
    // 0x16af24: 0xa632000a  sh          $s2, 0xA($s1)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 10), (u16)mgs3_get_u32(ctx, 18));
    // 0x16af28: 0xe6340018  swc1        $f20, 0x18($s1)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24), bits); }
    // 0x16af2c: 0xae200010  sw          $zero, 0x10($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16), mgs3_get_u32(ctx, 0));
    // 0x16af30: 0xc059420  jal         func_165080
    mgs3_set_u32(ctx, 31, 0x16AF38u);
    // 0x16af34: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20), mgs3_get_u32(ctx, 0));
    mgs3_call_addr(ctx, 0x165080u);
label_16af38:
    // 0x16af38: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16af38 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16af38) {
            // 0x16af3c: 0x9605004c  lhu         $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
            goto label_16af80;
        }
    }
label_16af40:
    // 0x16af40: 0xae000064  sw          $zero, 0x64($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
label_16af44:
    // 0x16af44: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_16af48:
    // 0x16af48: 0xdfb000c0  ld          $s0, 0xC0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x16af4c: 0xdfb100c8  ld          $s1, 0xC8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)));
    // 0x16af50: 0xdfb200d0  ld          $s2, 0xD0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
    // 0x16af54: 0xdfb300d8  ld          $s3, 0xD8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216)));
    // 0x16af58: 0xdfb400e0  ld          $s4, 0xE0($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224)));
    // 0x16af5c: 0xdfb500e8  ld          $s5, 0xE8($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232)));
    // 0x16af60: 0xdfb600f0  ld          $s6, 0xF0($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240)));
    // 0x16af64: 0xdfb700f8  ld          $s7, 0xF8($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248)));
    // 0x16af68: 0xdfbe0100  ld          $fp, 0x100($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256)));
    // 0x16af6c: 0xdfbf0108  ld          $ra, 0x108($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264)));
    // 0x16af70: 0xc7b40110  lwc1        $f20, 0x110($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16af74: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16af78: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 288));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16af7c:
    // 0x16af7c: 0x9605004c  lhu         $a1, 0x4C($s0)
    SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
label_16af80:
    // 0x16af80: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16af84: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x16af88: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16af88 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x16af8c: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16af88) {
            goto label_16afa0;
        }
    }
    // 0x16af90: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16af94: 0x8e0f0048  lw          $t7, 0x48($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 72)));
    // 0x16af98: 0x55cfffea  bnel        $t6, $t7, . + 4 + (-0x16 << 2)
    {
        const int branch_taken_0x16af98 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16af98) {
            // 0x16af9c: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), mgs3_get_u32(ctx, 0));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af44;
        }
    }
label_16afa0:
    // 0x16afa0: 0x318dffff  andi        $t5, $t4, 0xFFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 12) & (u64)(u16)65535);
    // 0x16afa4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16afa8: 0x11af0026  beq         $t5, $t7, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x16afa8 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x16afac: 0xd6302  srl         $t4, $t5, 12 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 12));
        if (branch_taken_0x16afa8) {
            goto label_16b044;
        }
    }
    // 0x16afb0: 0x960a0028  lhu         $t2, 0x28($s0)
    SET_GPR_ZE32(ctx, 10, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40)));
    // 0x16afb4: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16afb8: 0x240e0024  addiu       $t6, $zero, 0x24
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16afbc: 0x8deb80cc  lw          $t3, -0x7F34($t7)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16afc0: 0x18e6018  mult        $t4, $t4, $t6
    { s64 result = (s64)mgs3_get_s32(ctx, 12) * (s64)mgs3_get_s32(ctx, 14); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
    // 0x16afc4: 0x31ad0fff  andi        $t5, $t5, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)4095);
    // 0x16afc8: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16afcc: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16afd0: 0x8d6e0008  lw          $t6, 0x8($t3)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 8)));
    // 0x16afd4: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x16afd8: 0x8d8f0010  lw          $t7, 0x10($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16afdc: 0x1ed6021  addu        $t4, $t7, $t5
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x16afe0: 0x958d0000  lhu         $t5, 0x0($t4)
    SET_GPR_ZE32(ctx, 13, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x16afe4: 0x15aa0005  bne         $t5, $t2, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16afe4 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 10));
        // 0x16afe8: 0x960b0034  lhu         $t3, 0x34($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 11, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 52)));
        if (branch_taken_0x16afe4) {
            goto label_16affc;
        }
    }
    // 0x16afec: 0x958e0002  lhu         $t6, 0x2($t4)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 2)));
    // 0x16aff0: 0x316fffff  andi        $t7, $t3, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 11) & (u64)(u16)65535);
    // 0x16aff4: 0x51cf0008  beql        $t6, $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16aff4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16aff4) {
            // 0x16aff8: 0x8e08008c  lw          $t0, 0x8C($s0) (Delay Slot)
            mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
            goto label_16b018;
        }
    }
label_16affc:
    // 0x16affc: 0x316fffff  andi        $t7, $t3, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 11) & (u64)(u16)65535);
    // 0x16b000: 0x55af0011  bnel        $t5, $t7, . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x16b000 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16b000) {
            // 0x16b004: 0x8e0d008c  lw          $t5, 0x8C($s0) (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
            goto label_16b048;
        }
    }
    // 0x16b008: 0x958f0002  lhu         $t7, 0x2($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 2)));
    // 0x16b00c: 0x55ea000e  bnel        $t7, $t2, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x16b00c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 10));
        if (branch_taken_0x16b00c) {
            // 0x16b010: 0x8e0d008c  lw          $t5, 0x8C($s0) (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
            goto label_16b048;
        }
    }
    // 0x16b014: 0x8e08008c  lw          $t0, 0x8C($s0)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
label_16b018:
    // 0x16b018: 0x2c0282d  daddu       $a1, $s6, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b01c: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b020: 0x3c0302d  daddu       $a2, $fp, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b024: 0xc0593b2  jal         func_164EC8
    mgs3_set_u32(ctx, 31, 0x16B02Cu);
    // 0x16b028: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164EC8u);
label_16b02c:
    // 0x16b02c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16b030: 0x504f0004  beql        $v0, $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16b030 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16b030) {
            // 0x16b034: 0x9605004c  lhu         $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
            goto label_16b044;
        }
    }
    // 0x16b038: 0xa602004c  sh          $v0, 0x4C($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76), (u16)mgs3_get_u32(ctx, 2));
    // 0x16b03c: 0x40282d  daddu       $a1, $v0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b040: 0xa6020050  sh          $v0, 0x50($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 80), (u16)mgs3_get_u32(ctx, 2));
label_16b044:
    // 0x16b044: 0x8e0d008c  lw          $t5, 0x8C($s0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 140)));
label_16b048:
    // 0x16b048: 0x260e0058  addiu       $t6, $s0, 0x58
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 88));
    // 0x16b04c: 0x9606004e  lhu         $a2, 0x4E($s0)
    SET_GPR_ZE32(ctx, 6, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 78)));
    // 0x16b050: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x16b054: 0x1c0202d  daddu       $a0, $t6, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 14) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b058: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x16b05c: 0xafaf0010  sw          $t7, 0x10($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 15));
    // 0x16b060: 0x280402d  daddu       $t0, $s4, $zero
    mgs3_set_u64(ctx, 8, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b064: 0xafad0018  sw          $t5, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 13));
    // 0x16b068: 0x260502d  daddu       $t2, $s3, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b06c: 0xafae0008  sw          $t6, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 14));
    // 0x16b070: 0x3c0582d  daddu       $t3, $fp, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b074: 0xafb70000  sw          $s7, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 23));
    // 0x16b078: 0x2a0382d  daddu       $a3, $s5, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b07c: 0xafb00020  sw          $s0, 0x20($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u32(ctx, 16));
    // 0x16b080: 0xc0595f0  jal         func_1657C0
    mgs3_set_u32(ctx, 31, 0x16B088u);
    // 0x16b084: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    mgs3_call_addr(ctx, 0x1657C0u);
label_16b088:
    // 0x16b088: 0x9604004c  lhu         $a0, 0x4C($s0)
    SET_GPR_ZE32(ctx, 4, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
    // 0x16b08c: 0x2a0302d  daddu       $a2, $s5, $zero
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b090: 0x96050050  lhu         $a1, 0x50($s0)
    SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 80)));
    // 0x16b094: 0x27a70030  addiu       $a3, $sp, 0x30
    mgs3_set_s32(ctx, 7, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x16b098: 0xc60c0060  lwc1        $f12, 0x60($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b09c: 0xc0594e4  jal         func_165390
    mgs3_set_u32(ctx, 31, 0x16B0A4u);
    // 0x16b0a0: 0x8e080068  lw          $t0, 0x68($s0) (Delay Slot)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    mgs3_call_addr(ctx, 0x165390u);
label_16b0a4:
    // 0x16b0a4: 0xde0d0068  ld          $t5, 0x68($s0)
    mgs3_set_u64(ctx, 13, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    // 0x16b0a8: 0x3c0f0100  lui         $t7, 0x100
    mgs3_set_s32(ctx, 15, (s32)((u32)256 << 16));
    // 0x16b0ac: 0x35ef0001  ori         $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)1);
    // 0x16b0b0: 0x1af6824  and         $t5, $t5, $t7
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 15));
    // 0x16b0b4: 0x3c0e0100  lui         $t6, 0x100
    mgs3_set_s32(ctx, 14, (s32)((u32)256 << 16));
    // 0x16b0b8: 0x15ae00a7  bne         $t5, $t6, . + 4 + (0xA7 << 2)
    {
        const int branch_taken_0x16b0b8 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 14));
        // 0x16b0bc: 0xe6000064  swc1        $f0, 0x64($s0) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), bits); }
        if (branch_taken_0x16b0b8) {
            goto label_16b358;
        }
    }
    // 0x16b0c0: 0x8604005a  lh          $a0, 0x5A($s0)
    mgs3_set_s32(ctx, 4, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90)));
    // 0x16b0c4: 0xc052a00  jal         func_14A800
    mgs3_set_u32(ctx, 31, 0x16B0CCu);
    // 0x16b0c8: 0x8fa500a4  lw          $a1, 0xA4($sp) (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164)));
    mgs3_call_addr(ctx, 0x14A800u);
label_16b0cc:
    // 0x16b0cc: 0x28424001  slti        $v0, $v0, 0x4001
    mgs3_set_u64(ctx, 2, ((s64)mgs3_get_s64(ctx, 2) < (s64)(s32)16385) ? 1 : 0);
    // 0x16b0d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x16b0d0 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b0d0) {
            // 0x16b0d4: 0xae0000c8  sw          $zero, 0xC8($s0) (Delay Slot)
            mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 200), mgs3_get_u32(ctx, 0));
            goto label_16b0f8;
        }
    }
    // 0x16b0d8: 0x8e0f00c8  lw          $t7, 0xC8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 200)));
    // 0x16b0dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x16b0e0: 0xae0f00c8  sw          $t7, 0xC8($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 200), mgs3_get_u32(ctx, 15));
    // 0x16b0e4: 0x29ef000a  slti        $t7, $t7, 0xA
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)(s32)10) ? 1 : 0);
    // 0x16b0e8: 0x11e00082  beqz        $t7, . + 4 + (0x82 << 2)
    {
        const int branch_taken_0x16b0e8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b0ec: 0x8fac00a4  lw          $t4, 0xA4($sp) (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164)));
        if (branch_taken_0x16b0e8) {
            goto label_16b2f4;
        }
    }
    // 0x16b0f0: 0xa60c005a  sh          $t4, 0x5A($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90), (u16)mgs3_get_u32(ctx, 12));
    // 0x16b0f4: 0x0  nop
    // NOP
label_16b0f8:
    // 0x16b0f8: 0x9605004c  lhu         $a1, 0x4C($s0)
    SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
    // 0x16b0fc: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x16b100: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
label_16b104:
    // 0x16b104: 0x11cf0079  beq         $t6, $t7, . + 4 + (0x79 << 2)
    {
        const int branch_taken_0x16b104 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x16b108: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
        if (branch_taken_0x16b104) {
            goto label_16b2ec;
        }
    }
    // 0x16b10c: 0x8e0c002c  lw          $t4, 0x2C($s0)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)));
    // 0x16b110: 0x30ad0fff  andi        $t5, $a1, 0xFFF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 5) & (u64)(u16)4095);
    // 0x16b114: 0x3c0e0003  lui         $t6, 0x3
    mgs3_set_s32(ctx, 14, (s32)((u32)3 << 16));
    // 0x16b118: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16b11c: 0x8d8b0010  lw          $t3, 0x10($t4)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16b120: 0x35ce6211  ori         $t6, $t6, 0x6211
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)25105);
    // 0x16b124: 0x16d8821  addu        $s1, $t3, $t5
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 13)));
    // 0x16b128: 0x8e2f0024  lw          $t7, 0x24($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)));
    // 0x16b12c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x16b130: 0x11e0006e  beqz        $t7, . + 4 + (0x6E << 2)
    {
        const int branch_taken_0x16b130 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b134: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b130) {
            goto label_16b2ec;
        }
    }
    // 0x16b138: 0xc05918a  jal         func_164628
    mgs3_set_u32(ctx, 31, 0x16B140u);
    // 0x16b13c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x164628u);
label_16b140:
    // 0x16b140: 0x8e2e0024  lw          $t6, 0x24($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)));
    // 0x16b144: 0x3c0f0002  lui         $t7, 0x2
    mgs3_set_s32(ctx, 15, (s32)((u32)2 << 16));
    // 0x16b148: 0x35ef2200  ori         $t7, $t7, 0x2200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8704);
    // 0x16b14c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x16b150: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    {
        const int branch_taken_0x16b150 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b154: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x16b150) {
            goto label_16b238;
        }
    }
    // 0x16b158: 0xc6210004  lwc1        $f1, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b15c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16b160: 0x25ef65a4  addiu       $t7, $t7, 0x65A4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26020));
    // 0x16b164: 0x27ae0090  addiu       $t6, $sp, 0x90
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
    // 0x16b168: 0xe7a10070  swc1        $f1, 0x70($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x16b16c: 0x27ad0070  addiu       $t5, $sp, 0x70
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x16b170: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2065A4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16b174: 0xc6200008  lwc1        $f0, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b178: 0xe7a00074  swc1        $f0, 0x74($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x16b17c: 0xc621000c  lwc1        $f1, 0xC($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b180: 0xe7a2007c  swc1        $f2, 0x7C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 124), bits); }
    // 0x16b184: 0xe7a10078  swc1        $f1, 0x78($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    // 0x16b188: 0xc6200018  lwc1        $f0, 0x18($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b18c: 0xe7a00080  swc1        $f0, 0x80($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x16b190: 0xc621001c  lwc1        $f1, 0x1C($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b194: 0xe7a10084  swc1        $f1, 0x84($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x16b198: 0xc6200020  lwc1        $f0, 0x20($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b19c: 0xe7a2008c  swc1        $f2, 0x8C($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 140), bits); }
    // 0x16b1a0: 0xe7a00088  swc1        $f0, 0x88($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), bits); }
    // 0x16b1a4: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x16b1a8: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x16b1ac: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16b1b0: 0xf9c60000  sqc2        $vf6, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16b1b4: 0x27af0080  addiu       $t7, $sp, 0x80
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x16b1b8: 0xc5c40000  lwc1        $f4, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16b1bc: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16b1c0: 0xc5c50004  lwc1        $f5, 0x4($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16b1c4: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16b1c8: 0xc5c60008  lwc1        $f6, 0x8($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16b1cc: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16b1d0: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16b1d4: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16b1d8: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16b1dc: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x16b1e0: 0x258c65a8  addiu       $t4, $t4, 0x65A8
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26024));
    // 0x16b1e4: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, 0x2065A8u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b1e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b1ec: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16b1ec = ((ctx->fcr31 & 0x800000));
        // 0x16b1f0: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16b1ec) {
            goto label_16b210;
        }
    }
    // 0x16b1f4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16b1f8: 0x25ef65ac  addiu       $t7, $t7, 0x65AC
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26028));
    // 0x16b1fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2065ACu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b200: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b204: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16b204 = ((ctx->fcr31 & 0x800000));
        // 0x16b208: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x16b204) {
            goto label_16b210;
        }
    }
    // 0x16b20c: 0x240e0004  addiu       $t6, $zero, 0x4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
label_16b210:
    // 0x16b210: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x16b214: 0x55cf0008  bnel        $t6, $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16b214 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x16b214) {
            // 0x16b218: 0x8e2e0024  lw          $t6, 0x24($s1) (Delay Slot)
            mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)));
            goto label_16b238;
        }
    }
    // 0x16b21c: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x16b220: 0x258c6598  addiu       $t4, $t4, 0x6598
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26008));
    // 0x16b224: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, 0x206598u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b228: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b22c: 0x4501ff46  bc1t        . + 4 + (-0xBA << 2)
    {
        const int branch_taken_0x16b22c = ((ctx->fcr31 & 0x800000));
        // 0x16b230: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b22c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
    // 0x16b234: 0x8e2e0024  lw          $t6, 0x24($s1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 36)));
label_16b238:
    // 0x16b238: 0x31cf2001  andi        $t7, $t6, 0x2001
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)8193);
    // 0x16b23c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16b23c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b240: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x16b23c) {
            goto label_16b258;
        }
    }
    // 0x16b244: 0x25ef65b0  addiu       $t7, $t7, 0x65B0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26032));
    // 0x16b248: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b24c: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b250: 0x4501ff3d  bc1t        . + 4 + (-0xC3 << 2)
    {
        const int branch_taken_0x16b250 = ((ctx->fcr31 & 0x800000));
        // 0x16b254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b250) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
label_16b258:
    // 0x16b258: 0x31cf0010  andi        $t7, $t6, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16);
    // 0x16b25c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x16b25c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b260: 0x3c0c0020  lui         $t4, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
        if (branch_taken_0x16b25c) {
            goto label_16b288;
        }
    }
    // 0x16b264: 0x258c65b0  addiu       $t4, $t4, 0x65B0
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26032));
    // 0x16b268: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b26c: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b270: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16b270 = (!(ctx->fcr31 & 0x800000));
        // 0x16b274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b270) {
            goto label_16b288;
        }
    }
    // 0x16b278: 0x8e0f0068  lw          $t7, 0x68($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    // 0x16b27c: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
label_16b280:
    // 0x16b280: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    {
        const int branch_taken_0x16b280 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b284: 0xae0f0068  sw          $t7, 0x68($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x16b280) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
label_16b288:
    // 0x16b288: 0x3c0f0001  lui         $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)((u32)1 << 16));
    // 0x16b28c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x16b290: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x16b290 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b294: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x16b290) {
            goto label_16b2b8;
        }
    }
    // 0x16b298: 0x25ef65b0  addiu       $t7, $t7, 0x65B0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26032));
    // 0x16b29c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b2a0: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b2a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16b2a4 = (!(ctx->fcr31 & 0x800000));
        // 0x16b2a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b2a4) {
            goto label_16b2b8;
        }
    }
    // 0x16b2ac: 0x8e0f0068  lw          $t7, 0x68($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 104)));
    // 0x16b2b0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    {
        const int branch_taken_0x16b2b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b2b4: 0x35ef0010  ori         $t7, $t7, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
        if (branch_taken_0x16b2b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b280;
        }
    }
label_16b2b8:
    // 0x16b2b8: 0x31cf4000  andi        $t7, $t6, 0x4000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)16384);
    // 0x16b2bc: 0x11e0ff22  beqz        $t7, . + 4 + (-0xDE << 2)
    {
        const int branch_taken_0x16b2bc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b2c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16b2bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
    // 0x16b2c4: 0x8e0e0030  lw          $t6, 0x30($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16b2c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 4)));
    // 0x16b2cc: 0x31ef0020  andi        $t7, $t7, 0x20
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)32);
    // 0x16b2d0: 0x15e0ff1d  bnez        $t7, . + 4 + (-0xE3 << 2)
    {
        const int branch_taken_0x16b2d0 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x16b2d4: 0x3c0c0020  lui         $t4, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
        if (branch_taken_0x16b2d0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
    // 0x16b2d8: 0x258c6598  addiu       $t4, $t4, 0x6598
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26008));
    // 0x16b2dc: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b2e0: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16b2e4: 0x4501ff18  bc1t        . + 4 + (-0xE8 << 2)
    {
        const int branch_taken_0x16b2e4 = ((ctx->fcr31 & 0x800000));
        // 0x16b2e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b2e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
label_16b2ec:
    // 0x16b2ec: 0x1000ff16  b           . + 4 + (-0xEA << 2)
    {
        const int branch_taken_0x16b2ec = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16b2ec) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16af48;
        }
    }
label_16b2f4:
    // 0x16b2f4: 0x9605004c  lhu         $a1, 0x4C($s0)
    SET_GPR_ZE32(ctx, 5, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 76)));
    // 0x16b2f8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16b2fc: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 5) & (u64)(u16)65535);
    // 0x16b300: 0x11cfff80  beq         $t6, $t7, . + 4 + (-0x80 << 2)
    {
        const int branch_taken_0x16b300 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 15));
        // 0x16b304: 0x30ad0fff  andi        $t5, $a1, 0xFFF (Delay Slot)
        mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 5) & (u64)(u16)4095);
        if (branch_taken_0x16b300) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b104;
        }
    }
    // 0x16b308: 0x8e0e002c  lw          $t6, 0x2C($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 44)));
    // 0x16b30c: 0x240f0028  addiu       $t7, $zero, 0x28
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16b310: 0x27a50070  addiu       $a1, $sp, 0x70
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x16b314: 0x1af6818  mult        $t5, $t5, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16b318: 0x2a0202d  daddu       $a0, $s5, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b31c: 0x8dcf0010  lw          $t7, 0x10($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x16b320: 0x1ed7821  addu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x16b324: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x16b328: 0xc5e00004  lwc1        $f0, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b32c: 0x25ce65a4  addiu       $t6, $t6, 0x65A4
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 26020));
    // 0x16b330: 0xe7a00070  swc1        $f0, 0x70($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x16b334: 0xc5e10008  lwc1        $f1, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16b338: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2065A4u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b33c: 0xe7a10074  swc1        $f1, 0x74($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x16b340: 0xc5e2000c  lwc1        $f2, 0xC($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16b344: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 124), bits); }
    // 0x16b348: 0xc0529da  jal         func_14A768
    mgs3_set_u32(ctx, 31, 0x16B350u);
    // 0x16b34c: 0xe7a20078  swc1        $f2, 0x78($sp) (Delay Slot)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    mgs3_call_addr(ctx, 0x14A768u);
label_16b350:
    // 0x16b350: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    {
        const int branch_taken_0x16b350 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b354: 0xa602005a  sh          $v0, 0x5A($s0) (Delay Slot)
        mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90), (u16)mgs3_get_u32(ctx, 2));
        if (branch_taken_0x16b350) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b0f8;
        }
    }
label_16b358:
    // 0x16b358: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    {
        const int branch_taken_0x16b358 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b35c: 0xae0000c8  sw          $zero, 0xC8($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 200), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x16b358) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b0f8;
        }
    }
label_16b360:
    // 0x16b360: 0x8e0a0030  lw          $t2, 0x30($s0)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16b364: 0x482d  daddu       $t1, $zero, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b368: 0x954f0008  lhu         $t7, 0x8($t2)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 8)));
    // 0x16b36c: 0x11e0fea1  beqz        $t7, . + 4 + (-0x15F << 2)
    {
        const int branch_taken_0x16b36c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x16b370: 0x140382d  daddu       $a3, $t2, $zero (Delay Slot)
        mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 10) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b36c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16adf4;
        }
    }
    // 0x16b374: 0x3c0f001e  lui         $t7, 0x1E
    mgs3_set_s32(ctx, 15, (s32)((u32)30 << 16));
    // 0x16b378: 0x96080040  lhu         $t0, 0x40($s0)
    SET_GPR_ZE32(ctx, 8, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 64)));
    // 0x16b37c: 0x8de680cc  lw          $a2, -0x7F34($t7)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, 0x1D80CCu));
    // 0x16b380: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 0) | (u64)(u16)65535);
    // 0x16b384: 0xdfb10050  ld          $s1, 0x50($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x16b388: 0x24040024  addiu       $a0, $zero, 0x24
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 36));
    // 0x16b38c: 0x8fa20058  lw          $v0, 0x58($sp)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x16b390: 0x24050028  addiu       $a1, $zero, 0x28
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 40));
    // 0x16b394: 0x8d4d000c  lw          $t5, 0xC($t2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)));
label_16b398:
    // 0x16b398: 0x97840  sll         $t7, $t1, 1
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 9), 1));
    // 0x16b39c: 0x25290001  addiu       $t1, $t1, 0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 1));
    // 0x16b3a0: 0x582d  daddu       $t3, $zero, $zero
    mgs3_set_u64(ctx, 11, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b3a4: 0x1ed7821  addu        $t7, $t7, $t5
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 13)));
    // 0x16b3a8: 0xe0502d  daddu       $t2, $a3, $zero
    mgs3_set_u64(ctx, 10, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16b3ac: 0x95ee0000  lhu         $t6, 0x0($t7)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16b3b0: 0xe6b02  srl         $t5, $t6, 12
    mgs3_set_s32(ctx, 13, (s32)SRL32(mgs3_get_u32(ctx, 14), 12));
    // 0x16b3b4: 0x31cf0fff  andi        $t7, $t6, 0xFFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & (u64)(u16)4095);
    // 0x16b3b8: 0x1a46818  mult        $t5, $t5, $a0
    { s64 result = (s64)mgs3_get_s32(ctx, 13) * (s64)mgs3_get_s32(ctx, 4); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 13, (s32)result); }
    // 0x16b3bc: 0x11c30005  beq         $t6, $v1, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16b3bc = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 3));
        // 0x16b3c0: 0x71e56018  mult1       $t4, $t7, $a1 (Delay Slot)
        { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 5); ctx->lo1 = (u64)(s64)(s32)result; ctx->hi1 = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 12, (s32)result); }
        if (branch_taken_0x16b3bc) {
            goto label_16b3d4;
        }
    }
    // 0x16b3c4: 0x8ccf0008  lw          $t7, 0x8($a2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)));
    // 0x16b3c8: 0x1af7821  addu        $t7, $t5, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 15)));
    // 0x16b3cc: 0x8dee0010  lw          $t6, 0x10($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x16b3d0: 0x1cc5821  addu        $t3, $t6, $t4
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
label_16b3d4:
    // 0x16b3d4: 0x956f0000  lhu         $t7, 0x0($t3)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x16b3d8: 0x310effff  andi        $t6, $t0, 0xFFFF
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 8) & (u64)(u16)65535);
    // 0x16b3dc: 0x51ee0005  beql        $t7, $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16b3dc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 14));
        if (branch_taken_0x16b3dc) {
            // 0x16b3e0: 0xfe110028  sd          $s1, 0x28($s0) (Delay Slot)
            mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), mgs3_get_u64(ctx, 17));
            goto label_16b3f4;
        }
    }
    // 0x16b3e4: 0x956f0002  lhu         $t7, 0x2($t3)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 2)));
    // 0x16b3e8: 0x55ee0005  bnel        $t7, $t6, . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x16b3e8 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 14));
        if (branch_taken_0x16b3e8) {
            // 0x16b3ec: 0x954f0008  lhu         $t7, 0x8($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 8)));
            goto label_16b400;
        }
    }
    // 0x16b3f0: 0xfe110028  sd          $s1, 0x28($s0)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 40), mgs3_get_u64(ctx, 17));
label_16b3f4:
    // 0x16b3f4: 0x1000fe7f  b           . + 4 + (-0x181 << 2)
    {
        const int branch_taken_0x16b3f4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16b3f8: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48), mgs3_get_u32(ctx, 2));
        if (branch_taken_0x16b3f4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16adf4;
        }
    }
    // 0x16b3fc: 0x0  nop
    // NOP
label_16b400:
    // 0x16b400: 0x12f782a  slt         $t7, $t1, $t7
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 9) < (s64)mgs3_get_s64(ctx, 15)) ? 1 : 0);
    // 0x16b404: 0x55e0ffe4  bnel        $t7, $zero, . + 4 + (-0x1C << 2)
    {
        const int branch_taken_0x16b404 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b404) {
            // 0x16b408: 0x8d4d000c  lw          $t5, 0xC($t2) (Delay Slot)
            mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 10), 12)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b398;
        }
    }
    // 0x16b40c: 0x1000fe79  b           . + 4 + (-0x187 << 2)
    {
        const int branch_taken_0x16b40c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16b40c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16adf4;
        }
    }
    // 0x16b414: 0x0  nop
    // NOP
}

// @addr 0x0016b9f0
/* Lifted from PS2Recomp (sub_0016B9F0_0x16b9f0.cpp, range 0x16b9f0 - 0x16bad0) */
void sub_0016B9F0(mgs3_r5900_ctx_t *ctx)
{
    // 0x16b9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967232));
    // 0x16b9f4: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x16b9f8: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x16b9fc: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x16ba00: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ba04: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x16ba08: 0xe0902d  daddu       $s2, $a3, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ba0c: 0xa0982d  daddu       $s3, $a1, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ba10: 0xffbf0030  sd          $ra, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 31));
    // 0x16ba14: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x16ba18: 0x7c820000  sq          $v0, 0x0($a0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_vec(ctx, 2));
    // 0x16ba1c: 0x248f0010  addiu       $t7, $a0, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x16ba20: 0x78e20000  lq          $v0, 0x0($a3)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)));
    // 0x16ba24: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
    // 0x16ba28: 0x8c8e006c  lw          $t6, 0x6C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 108)));
    // 0x16ba2c: 0x240f0003  addiu       $t7, $zero, 0x3
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x16ba30: 0xae060020  sw          $a2, 0x20($s0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32), mgs3_get_u32(ctx, 6));
    // 0x16ba34: 0x31ce0003  andi        $t6, $t6, 0x3
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & (u64)(u16)3);
    // 0x16ba38: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    {
        const int branch_taken_0x16ba38 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        // 0x16ba3c: 0xae080024  sw          $t0, 0x24($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 36), mgs3_get_u32(ctx, 8));
        if (branch_taken_0x16ba38) {
            goto label_16bac0;
        }
    }
    // 0x16ba40: 0xc05ad06  jal         func_16B418
    mgs3_set_u32(ctx, 31, 0x16BA48u);
    mgs3_call_addr(ctx, 0x16B418u);
label_16ba48:
    // 0x16ba48: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x16ba48 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x16ba4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ba48) {
            goto label_16baa0;
        }
    }
    // 0x16ba50: 0xc6010064  lwc1        $f1, 0x64($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ba54: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ba58: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ba5c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x16ba5c = (!(ctx->fcr31 & 0x800000));
        // 0x16ba60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ba5c) {
            goto label_16baa0;
        }
    }
    // 0x16ba64: 0xc0529da  jal         func_14A768
    mgs3_set_u32(ctx, 31, 0x16BA6Cu);
    // 0x16ba68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14A768u);
label_16ba6c:
    // 0x16ba6c: 0xa602005a  sh          $v0, 0x5A($s0)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 90), (u16)mgs3_get_u32(ctx, 2));
    // 0x16ba70: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16ba74: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x16ba78: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16ba7c: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16ba80: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16ba84: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16ba88: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16ba8c: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x16ba90: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x16ba94: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x16ba98: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16ba9c: 0xe6000064  swc1        $f0, 0x64($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 100), bits); }
label_16baa0:
    // 0x16baa0: 0x220102d  daddu       $v0, $s1, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16baa4: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x16baa8: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x16baac: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x16bab0: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x16bab4: 0xdfbf0030  ld          $ra, 0x30($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x16bab8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16babc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16bac0:
    // 0x16bac0: 0xc05aade  jal         func_16AB78
    mgs3_set_u32(ctx, 31, 0x16BAC8u);
    mgs3_call_addr(ctx, 0x16AB78u);
label_16bac8:
    // 0x16bac8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    {
        const int branch_taken_0x16bac8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16bac8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ba48;
        }
    }
}

// @addr 0x0016eaa0
/* Lifted from PS2Recomp (sub_0016EAA0_0x16eaa0.cpp, range 0x16eaa0 - 0x16f190) */
void sub_0016EAA0(mgs3_r5900_ctx_t *ctx)
{
    // 0x16eaa0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967104));
    // 0x16eaa4: 0xffb00090  sd          $s0, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 16));
    // 0x16eaa8: 0xffb10098  sd          $s1, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 17));
    // 0x16eaac: 0xa0802d  daddu       $s0, $a1, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eab0: 0xffb300a8  sd          $s3, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 19));
    // 0x16eab4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 31));
    // 0x16eab8: 0x80282d  daddu       $a1, $a0, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eabc: 0xffb200a0  sd          $s2, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 18));
    // 0x16eac0: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eac4: 0xc0982d  daddu       $s3, $a2, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eac8: 0xc053ab0  jal         func_14EAC0
    mgs3_set_u32(ctx, 31, 0x16EAD0u);
    // 0x16eacc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EAC0u);
label_16ead0:
    // 0x16ead0: 0x27b20010  addiu       $s2, $sp, 0x10
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16ead4: 0xc0539e2  jal         func_14E788
    mgs3_set_u32(ctx, 31, 0x16EADCu);
    // 0x16ead8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E788u);
label_16eadc:
    // 0x16eadc: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eae0: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16eae4: 0xc053074  jal         func_14C1D0
    mgs3_set_u32(ctx, 31, 0x16EAECu);
    // 0x16eae8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C1D0u);
label_16eaec:
    // 0x16eaec: 0xc0539f6  jal         func_14E7D8
    mgs3_set_u32(ctx, 31, 0x16EAF4u);
    // 0x16eaf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E7D8u);
label_16eaf4:
    // 0x16eaf4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x16eaf4 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x16eaf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16eaf4) {
            goto label_16eb30;
        }
    }
    // 0x16eafc: 0x27b00050  addiu       $s0, $sp, 0x50
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x16eb00: 0xc053188  jal         func_14C620
    mgs3_set_u32(ctx, 31, 0x16EB08u);
    // 0x16eb04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C620u);
label_16eb08:
    // 0x16eb08: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16eb0c: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x16eb10: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
    // 0x16eb14: 0xda040020  lqc2        $vf4, 0x20($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32)));
    // 0x16eb18: 0xda050030  lqc2        $vf5, 0x30($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 48)));
    // 0x16eb1c: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16eb20: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16eb24: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16eb28: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x16eb2c: 0xfa410000  sqc2        $vf1, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_16eb30:
    // 0x16eb30: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16eb34: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x16eb38: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16eb3c: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16eb40: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16eb44: 0xc6270000  lwc1        $f7, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16eb48: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16eb4c: 0xc6280004  lwc1        $f8, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16eb50: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16eb54: 0xc6290008  lwc1        $f9, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16eb58: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16eb5c: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16eb60: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16eb64: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16eb68: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16eb6c: 0x25ef6678  addiu       $t7, $t7, 0x6678
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26232));
    // 0x16eb70: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16eb74: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16eb74 = (!(ctx->fcr31 & 0x800000));
        // 0x16eb78: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x16eb74) {
            goto label_16eb90;
        }
    }
    // 0x16eb7c: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x16eb80: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16eb84: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x16eb88: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x16eb8c: 0xfa240000  sqc2        $vf4, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_16eb90:
    // 0x16eb90: 0xdfb00090  ld          $s0, 0x90($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x16eb94: 0xdfb10098  ld          $s1, 0x98($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x16eb98: 0xdfb200a0  ld          $s2, 0xA0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x16eb9c: 0xdfb300a8  ld          $s3, 0xA8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x16eba0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x16eba4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16eba8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x16ebac: 0x0  nop
    // NOP
    // 0x16ebb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x16ebb4: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x16ebb8: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x16ebbc: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ebc0: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x16ebc4: 0xa0202d  daddu       $a0, $a1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ebc8: 0xc0802d  daddu       $s0, $a2, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ebcc: 0xc053ab0  jal         func_14EAC0
    mgs3_set_u32(ctx, 31, 0x16EBD4u);
    // 0x16ebd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14EAC0u);
label_16ebd4:
    // 0x16ebd4: 0xc6040000  lwc1        $f4, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16ebd8: 0xc6270000  lwc1        $f7, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16ebdc: 0xc6050004  lwc1        $f5, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16ebe0: 0xc6280004  lwc1        $f8, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16ebe4: 0xc6060008  lwc1        $f6, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16ebe8: 0xc6290008  lwc1        $f9, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16ebec: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16ebf0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16ebf4: 0x4609305c  madd.s      $f1, $f6, $f9
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16ebf8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ebfc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16ec00: 0x25ef667c  addiu       $t7, $t7, 0x667C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26236));
    // 0x16ec04: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ec08: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16ec08 = (!(ctx->fcr31 & 0x800000));
        // 0x16ec0c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        if (branch_taken_0x16ec08) {
            goto label_16ec24;
        }
    }
    // 0x16ec10: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x16ec14: 0x44031000  mfc1        $v1, $f2
    { u32 bits; memcpy(&bits, &ctx->f[2], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16ec18: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x16ec1c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x16ec20: 0xfa240000  sqc2        $vf4, 0x0($s1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_16ec24:
    // 0x16ec24: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x16ec28: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x16ec2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x16ec30: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16ec34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16ec38:
    // 0x16ec38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x16ec3c: 0x70007ca9  por         $t7, $zero, $zero
    mgs3_set_vec(ctx, 15, PS2_POR(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 0)));
    // 0x16ec40: 0x7faf0000  sq          $t7, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_vec(ctx, 15));
    // 0x16ec44: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16ec48: 0x25ef6680  addiu       $t7, $t7, 0x6680
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26240));
    // 0x16ec4c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206680u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ec50: 0xe7a00008  swc1        $f0, 0x8($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x16ec54: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x16ec58: 0xd8820000  lqc2        $vf2, 0x0($a0)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x16ec5c: 0xd8830010  lqc2        $vf3, 0x10($a0)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x16ec60: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 32)));
    // 0x16ec64: 0xd8850030  lqc2        $vf5, 0x30($a0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 48)));
    // 0x16ec68: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ec6c: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ec70: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ec74: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x16ec78: 0xfba10000  sqc2        $vf1, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x16ec7c: 0xc4810034  lwc1        $f1, 0x34($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ec80: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ec84: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ec88: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16ec88 = ((ctx->fcr31 & 0x800000));
        // 0x16ec8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ec88) {
            goto label_16ec94;
        }
    }
    // 0x16ec90: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_16ec94:
    // 0x16ec94: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16ec98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x16ec9c: 0x0  nop
    // NOP
    // 0x16eca0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966912));
    // 0x16eca4: 0xffb10128  sd          $s1, 0x128($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296), mgs3_get_u64(ctx, 17));
    // 0x16eca8: 0x27ac0060  addiu       $t4, $sp, 0x60
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x16ecac: 0xffb60150  sd          $s6, 0x150($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336), mgs3_get_u64(ctx, 22));
    // 0x16ecb0: 0xffb70158  sd          $s7, 0x158($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344), mgs3_get_u64(ctx, 23));
    // 0x16ecb4: 0xe0882d  daddu       $s1, $a3, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ecb8: 0xe7b40170  swc1        $f20, 0x170($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 368), bits); }
    // 0x16ecbc: 0x80b02d  daddu       $s6, $a0, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ecc0: 0xa0b82d  daddu       $s7, $a1, $zero
    mgs3_set_u64(ctx, 23, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ecc4: 0xffb00120  sd          $s0, 0x120($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288), mgs3_get_u64(ctx, 16));
    // 0x16ecc8: 0xffb20130  sd          $s2, 0x130($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304), mgs3_get_u64(ctx, 18));
    // 0x16eccc: 0x46006506  mov.s       $f20, $f12
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x16ecd0: 0xffb30138  sd          $s3, 0x138($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 312), mgs3_get_u64(ctx, 19));
    // 0x16ecd4: 0xffb40140  sd          $s4, 0x140($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 320), mgs3_get_u64(ctx, 20));
    // 0x16ecd8: 0xffb50148  sd          $s5, 0x148($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 328), mgs3_get_u64(ctx, 21));
    // 0x16ecdc: 0xffbe0160  sd          $fp, 0x160($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 352), mgs3_get_u64(ctx, 30));
    // 0x16ece0: 0xffbf0168  sd          $ra, 0x168($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 360), mgs3_get_u64(ctx, 31));
    // 0x16ece4: 0xe7b50174  swc1        $f21, 0x174($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 372), bits); }
    // 0x16ece8: 0xafa80110  sw          $t0, 0x110($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272), mgs3_get_u32(ctx, 8));
    // 0x16ecec: 0x78a20000  lq          $v0, 0x0($a1)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x16ecf0: 0x7d820000  sq          $v0, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_vec(ctx, 2));
    // 0x16ecf4: 0xc7a00064  lwc1        $f0, 0x64($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ecf8: 0xc0282d  daddu       $a1, $a2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 6) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ecfc: 0xe0202d  daddu       $a0, $a3, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ed00: 0x8fa60110  lw          $a2, 0x110($sp)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272)));
    // 0x16ed04: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x16ed08: 0x2e0382d  daddu       $a3, $s7, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ed0c: 0xc057928  jal         func_15E4A0
    mgs3_set_u32(ctx, 31, 0x16ED14u);
    // 0x16ed10: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    mgs3_call_addr(ctx, 0x15E4A0u);
label_16ed14:
    // 0x16ed14: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    {
        const int branch_taken_0x16ed14 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x16ed18: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x16ed14) {
            goto label_16ef24;
        }
    }
    // 0x16ed1c: 0xc057530  jal         func_15D4C0
    mgs3_set_u32(ctx, 31, 0x16ED24u);
    // 0x16ed20: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 30, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D4C0u);
label_16ed24:
    // 0x16ed24: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x16ed28: 0xa02d  daddu       $s4, $zero, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ed2c: 0x25ce6688  addiu       $t6, $t6, 0x6688
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 26248));
    // 0x16ed30: 0x27b300c0  addiu       $s3, $sp, 0xC0
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
    // 0x16ed34: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206688u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ed38: 0x4600a540  add.s       $f21, $f20, $f0
    ctx->f[21] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x16ed3c: 0x147900  sll         $t7, $s4, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 20), 4));
label_16ed40:
    // 0x16ed40: 0x3c0c001e  lui         $t4, 0x1E
    mgs3_set_s32(ctx, 12, (s32)((u32)30 << 16));
    // 0x16ed44: 0xafaf0114  sw          $t7, 0x114($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 276), mgs3_get_u32(ctx, 15));
    // 0x16ed48: 0x258c8190  addiu       $t4, $t4, -0x7E70
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 4294934928));
    // 0x16ed4c: 0x1ec7821  addu        $t7, $t7, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 12)));
    // 0x16ed50: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16ed54: 0x4403a800  mfc1        $v1, $f21
    { u32 bits; memcpy(&bits, &ctx->f[21], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16ed58: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x16ed5c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x16ed60: 0xfa640000  sqc2        $vf4, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x16ed64: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x16ed68: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0)));
    // 0x16ed6c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16ed70: 0xfa660000  sqc2        $vf6, 0x0($s3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16ed74: 0x240f0004  addiu       $t7, $zero, 0x4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4));
    // 0x16ed78: 0x128f0006  beq         $s4, $t7, . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x16ed78 = (mgs3_get_u64(ctx, 20) == mgs3_get_u64(ctx, 15));
        // 0x16ed7c: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x16ed78) {
            goto label_16ed94;
        }
    }
    // 0x16ed80: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 196)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ed84: 0x25ad668c  addiu       $t5, $t5, 0x668C
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 26252));
    // 0x16ed88: 0xc5a10000  lwc1        $f1, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ed8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x16ed90: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 196), bits); }
label_16ed94:
    // 0x16ed94: 0x4480a000  mtc1        $zero, $f20
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x16ed98: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ed9c: 0x8fa50110  lw          $a1, 0x110($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272)));
    // 0x16eda0: 0x27a60060  addiu       $a2, $sp, 0x60
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x16eda4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x16eda8: 0xc05761c  jal         func_15D870
    mgs3_set_u32(ctx, 31, 0x16EDB0u);
    // 0x16edac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D870u);
label_16edb0:
    // 0x16edb0: 0x50400057  beql        $v0, $zero, . + 4 + (0x57 << 2)
    {
        const int branch_taken_0x16edb0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16edb0) {
            // 0x16edb4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 1));
            goto label_16ef10;
        }
    }
    // 0x16edb8: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x16EDC0u);
    mgs3_call_addr(ctx, 0x14E708u);
label_16edc0:
    // 0x16edc0: 0x27b20020  addiu       $s2, $sp, 0x20
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x16edc4: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16edc8: 0xc0539e2  jal         func_14E788
    mgs3_set_u32(ctx, 31, 0x16EDD0u);
    // 0x16edcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E788u);
label_16edd0:
    // 0x16edd0: 0x200202d  daddu       $a0, $s0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16edd4: 0xc0575be  jal         func_15D6F8
    mgs3_set_u32(ctx, 31, 0x16EDDCu);
    // 0x16edd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D6F8u);
label_16eddc:
    // 0x16eddc: 0x27b00010  addiu       $s0, $sp, 0x10
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x16ede0: 0x40a82d  daddu       $s5, $v0, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ede4: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ede8: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16edec: 0xc053074  jal         func_14C1D0
    mgs3_set_u32(ctx, 31, 0x16EDF4u);
    // 0x16edf0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C1D0u);
label_16edf4:
    // 0x16edf4: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x16edf4 = (mgs3_get_u64(ctx, 21) == mgs3_get_u64(ctx, 0));
        // 0x16edf8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16edf4) {
            goto label_16ee30;
        }
    }
    // 0x16edfc: 0xc053188  jal         func_14C620
    mgs3_set_u32(ctx, 31, 0x16EE04u);
    // 0x16ee00: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
    mgs3_call_addr(ctx, 0x14C620u);
label_16ee04:
    // 0x16ee04: 0x27ae00d0  addiu       $t6, $sp, 0xD0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
    // 0x16ee08: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16ee0c: 0xd9c20000  lqc2        $vf2, 0x0($t6)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x16ee10: 0xd9c30010  lqc2        $vf3, 0x10($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x16ee14: 0xd9c40020  lqc2        $vf4, 0x20($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x16ee18: 0xd9c50030  lqc2        $vf5, 0x30($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x16ee1c: 0x4bc111bc  vmulax.xyz  $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ee20: 0x4bc118bd  vmadday.xyz $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ee24: 0x4bc120be  vmaddaz.xyz $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x16ee28: 0x4bc0284b  vmaddw.xyz  $vf1, $vf5, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x16ee2c: 0xfa410000  sqc2        $vf1, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[1]));
label_16ee30:
    // 0x16ee30: 0x27af0060  addiu       $t7, $sp, 0x60
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x16ee34: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x16ee38: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16ee3c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16ee40: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16ee44: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16ee48: 0xc6070000  lwc1        $f7, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16ee4c: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16ee50: 0xc6080004  lwc1        $f8, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16ee54: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16ee58: 0xc6090008  lwc1        $f9, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16ee5c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16ee60: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16ee64: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16ee68: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ee6c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16ee6c = (!(ctx->fcr31 & 0x800000));
        // 0x16ee70: 0x3c0c0020  lui         $t4, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
        if (branch_taken_0x16ee6c) {
            goto label_16ee90;
        }
    }
    // 0x16ee74: 0x258c6690  addiu       $t4, $t4, 0x6690
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 26256));
    // 0x16ee78: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ee7c: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x16ee80: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16ee84: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x16ee88: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x16ee8c: 0xfa040000  sqc2        $vf4, 0x0($s0)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_16ee90:
    // 0x16ee90: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ee94: 0x1bc00015  blez        $fp, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x16ee94 = (mgs3_get_s64(ctx, 30) <= 0);
        // 0x16ee98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ee94) {
            goto label_16eeec;
        }
    }
    // 0x16ee9c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16eea0: 0x8fac0114  lw          $t4, 0x114($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 276)));
    // 0x16eea4: 0x25ef6694  addiu       $t7, $t7, 0x6694
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26260));
    // 0x16eea8: 0x27ae0070  addiu       $t6, $sp, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x16eeac: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206694u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16eeb0: 0x1cc7821  addu        $t7, $t6, $t4
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 12)));
label_16eeb4:
    // 0x16eeb4: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16eeb8: 0xc6070000  lwc1        $f7, 0x0($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16eebc: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16eec0: 0xc6080004  lwc1        $f8, 0x4($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16eec4: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16eec8: 0xc6090008  lwc1        $f9, 0x8($s0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16eecc: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16eed0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16eed4: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16eed8: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16eedc: 0x25ad0001  addiu       $t5, $t5, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 1));
    // 0x16eee0: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    {
        const int branch_taken_0x16eee0 = (!(ctx->fcr31 & 0x800000));
        // 0x16eee4: 0x1be702a  slt         $t6, $t5, $fp (Delay Slot)
        mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 13) < (s64)mgs3_get_s64(ctx, 30)) ? 1 : 0);
        if (branch_taken_0x16eee0) {
            goto label_16f050;
        }
    }
    // 0x16eee8: 0x24110001  addiu       $s1, $zero, 0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_16eeec:
    // 0x16eeec: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x16eeec = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16eeec) {
            // 0x16eef0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 1));
            goto label_16ef10;
        }
    }
    // 0x16eef4: 0x27ae0070  addiu       $t6, $sp, 0x70
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
    // 0x16eef8: 0x1e7900  sll         $t7, $fp, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 30), 4));
    // 0x16eefc: 0x1cf7821  addu        $t7, $t6, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
    // 0x16ef00: 0x7a020000  lq          $v0, 0x0($s0)
    mgs3_set_vec(ctx, 2, mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x16ef04: 0x7de20000  sq          $v0, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_vec(ctx, 2));
    // 0x16ef08: 0x27de0001  addiu       $fp, $fp, 0x1
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 30), 1));
    // 0x16ef0c: 0x26940001  addiu       $s4, $s4, 0x1
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 1));
label_16ef10:
    // 0x16ef10: 0x2a8f0005  slti        $t7, $s4, 0x5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 20) < (s64)(s32)5) ? 1 : 0);
    // 0x16ef14: 0x55e0ff8a  bnel        $t7, $zero, . + 4 + (-0x76 << 2)
    {
        const int branch_taken_0x16ef14 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16ef14) {
            // 0x16ef18: 0x147900  sll         $t7, $s4, 4 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 20), 4));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ed40;
        }
    }
    // 0x16ef1c: 0x17c00015  bnez        $fp, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x16ef1c = (mgs3_get_u64(ctx, 30) != mgs3_get_u64(ctx, 0));
        // 0x16ef20: 0x3c0d0020  lui         $t5, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)((u32)32 << 16));
        if (branch_taken_0x16ef1c) {
            goto label_16ef74;
        }
    }
label_16ef24:
    // 0x16ef24: 0xaec00008  sw          $zero, 0x8($s6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8), mgs3_get_u32(ctx, 0));
    // 0x16ef28: 0x25ad6684  addiu       $t5, $t5, 0x6684
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 26244));
    // 0x16ef2c: 0xaec00000  sw          $zero, 0x0($s6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_get_u32(ctx, 0));
    // 0x16ef30: 0xc5a00000  lwc1        $f0, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ef34: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ef38: 0xe6c00004  swc1        $f0, 0x4($s6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4), bits); }
label_16ef3c:
    // 0x16ef3c: 0xdfb00120  ld          $s0, 0x120($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288)));
    // 0x16ef40: 0xdfb10128  ld          $s1, 0x128($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 296)));
    // 0x16ef44: 0xdfb20130  ld          $s2, 0x130($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 304)));
    // 0x16ef48: 0xdfb30138  ld          $s3, 0x138($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 312)));
    // 0x16ef4c: 0xdfb40140  ld          $s4, 0x140($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 320)));
    // 0x16ef50: 0xdfb50148  ld          $s5, 0x148($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 328)));
    // 0x16ef54: 0xdfb60150  ld          $s6, 0x150($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 336)));
    // 0x16ef58: 0xdfb70158  ld          $s7, 0x158($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 344)));
    // 0x16ef5c: 0xdfbe0160  ld          $fp, 0x160($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 352)));
    // 0x16ef60: 0xdfbf0168  ld          $ra, 0x168($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 360)));
    // 0x16ef64: 0xc7b50174  lwc1        $f21, 0x174($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 372)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16ef68: 0xc7b40170  lwc1        $f20, 0x170($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 368)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16ef6c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16ef70: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 384));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16ef74:
    // 0x16ef74: 0xfac00000  sqc2        $vf0, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x16ef78: 0x1bc0000c  blez        $fp, . + 4 + (0xC << 2)
    {
        const int branch_taken_0x16ef78 = (mgs3_get_s64(ctx, 30) <= 0);
        if (branch_taken_0x16ef78) {
            goto label_16efac;
        }
    }
    // 0x16ef80: 0x3c0a02d  daddu       $s4, $fp, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 30) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ef84: 0x2c0682d  daddu       $t5, $s6, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ef88: 0x2c0702d  daddu       $t6, $s6, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16ef8c: 0x27af0070  addiu       $t7, $sp, 0x70
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 112));
label_16ef90:
    // 0x16ef90: 0xd9c40000  lqc2        $vf4, 0x0($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x16ef94: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16ef98: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16ef9c: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16efa0: 0x2694ffff  addiu       $s4, $s4, -0x1
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 4294967295));
    // 0x16efa4: 0x1680fffa  bnez        $s4, . + 4 + (-0x6 << 2)
    {
        const int branch_taken_0x16efa4 = (mgs3_get_u64(ctx, 20) != mgs3_get_u64(ctx, 0));
        // 0x16efa8: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
        if (branch_taken_0x16efa4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ef90;
        }
    }
label_16efac:
    // 0x16efac: 0xc6c40000  lwc1        $f4, 0x0($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16efb0: 0xc6c70000  lwc1        $f7, 0x0($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16efb4: 0xc6c50004  lwc1        $f5, 0x4($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16efb8: 0xc6c80004  lwc1        $f8, 0x4($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16efbc: 0xc6c60008  lwc1        $f6, 0x8($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16efc0: 0xc6c90008  lwc1        $f9, 0x8($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x16efc4: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x16efc8: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x16efcc: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x16efd0: 0x44801000  mtc1        $zero, $f2
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16efd4: 0x46020032  c.eq.s      $f0, $f2
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16efd8: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    {
        const int branch_taken_0x16efd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16efd8) {
            // 0x16efdc: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_16f038;
        }
    }
    // 0x16efe0: 0xc6c40000  lwc1        $f4, 0x0($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16efe4: 0xc6c50004  lwc1        $f5, 0x4($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16efe8: 0xc6c60008  lwc1        $f6, 0x8($s6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16efec: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x16eff0: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x16eff4: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x16eff8: 0x46020832  c.eq.s      $f1, $f2
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16effc: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x16effc = ((ctx->fcr31 & 0x800000));
        // 0x16f000: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x16effc) {
            goto label_16f02c;
        }
    }
    // 0x16f004: 0x25ce6684  addiu       $t6, $t6, 0x6684
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 26244));
    // 0x16f008: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f00c: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x16f010: 0xdac40000  lqc2        $vf4, 0x0($s6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0)));
    // 0x16f014: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x16f018: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x16f01c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x16f020: 0xfac40000  sqc2        $vf4, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[4]));
label_16f024:
    // 0x16f024: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    {
        const int branch_taken_0x16f024 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16f028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16f024) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ef3c;
        }
    }
label_16f02c:
    // 0x16f02c: 0xfac00000  sqc2        $vf0, 0x0($s6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x16f030: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    {
        const int branch_taken_0x16f030 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16f034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x16f030) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ef3c;
        }
    }
label_16f038:
    // 0x16f038: 0xe6c20008  swc1        $f2, 0x8($s6)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 8), bits); }
    // 0x16f03c: 0x25ef6684  addiu       $t7, $t7, 0x6684
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26244));
    // 0x16f040: 0xe6c20000  swc1        $f2, 0x0($s6)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), bits); }
    // 0x16f044: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f048: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x16f048 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x16f04c: 0xe6c00004  swc1        $f0, 0x4($s6) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 4), bits); }
        if (branch_taken_0x16f048) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f024;
        }
    }
label_16f050:
    // 0x16f050: 0x15c0ff98  bnez        $t6, . + 4 + (-0x68 << 2)
    {
        const int branch_taken_0x16f050 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16f050) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16eeb4;
        }
    }
    // 0x16f058: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    {
        const int branch_taken_0x16f058 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16f058) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16eeec;
        }
    }
label_16f060:
    // 0x16f060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x16f064: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x16f068: 0xffbf0008  sd          $ra, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 31));
    // 0x16f06c: 0xc044f0a  jal         func_113C28
    mgs3_set_u32(ctx, 31, 0x16F074u);
    // 0x16f070: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x113C28u);
label_16f074:
    // 0x16f074: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x16f078: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x16f078 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x16f07c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16f078) {
            goto label_16f084;
        }
    }
    // 0x16f080: 0xe6000000  swc1        $f0, 0x0($s0)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0), bits); }
label_16f084:
    // 0x16f084: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16f088: 0x25ef6698  addiu       $t7, $t7, 0x6698
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26264));
    // 0x16f08c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206698u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f090: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f094: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    {
        const int branch_taken_0x16f094 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16f094) {
            // 0x16f098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
            goto label_16f09c;
        }
    }
label_16f09c:
    // 0x16f09c: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x16f0a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x16f0a4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16f0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x16f0ac: 0x0  nop
    // NOP
    // 0x16f0b0: 0x3c0e001e  lui         $t6, 0x1E
    mgs3_set_s32(ctx, 14, (s32)((u32)30 << 16));
    // 0x16f0b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x16f0b8: 0x8dcf80f8  lw          $t7, -0x7F08($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x1D80F8u));
    // 0x16f0bc: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x16f0c0: 0x25ef0010  addiu       $t7, $t7, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x16f0c4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x16f0c8: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x16f0cc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16f0d0: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16f0d4: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16f0d8: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16f0dc: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16f0e0: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x16f0e4: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x16f0e8: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x16f0ec: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x16f0f0: 0x3c040020  lui         $a0, 0x20
    mgs3_set_s32(ctx, 4, (s32)((u32)32 << 16));
    // 0x16f0f4: 0x25ef66c0  addiu       $t7, $t7, 0x66C0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26304));
    // 0x16f0f8: 0x248466a0  addiu       $a0, $a0, 0x66A0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 26272));
    // 0x16f0fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x2066C0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f100: 0x46010044  c1          0x10044
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x16f104: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f108: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x16f108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16f108) {
            goto label_16f118;
        }
    }
    // 0x16f110: 0x3c040020  lui         $a0, 0x20
    mgs3_set_s32(ctx, 4, (s32)((u32)32 << 16));
    // 0x16f114: 0x248466b0  addiu       $a0, $a0, 0x66B0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 26288));
label_16f118:
    // 0x16f118: 0xc048a34  jal         func_1228D0
    mgs3_set_u32(ctx, 31, 0x16F120u);
    mgs3_call_addr(ctx, 0x1228D0u);
label_16f120:
    // 0x16f120: 0x40202d  daddu       $a0, $v0, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x16f124: 0xc046142  jal         func_118508
    mgs3_set_u32(ctx, 31, 0x16F12Cu);
    // 0x16f128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x118508u);
label_16f12c:
    // 0x16f12c: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x16f130: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16f134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_16f138:
    // 0x16f138: 0x3c0f0025  lui         $t7, 0x25
    mgs3_set_s32(ctx, 15, (s32)((u32)37 << 16));
    // 0x16f13c: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x16f140: 0x8dee1978  lw          $t6, 0x1978($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x251978u));
    // 0x16f144: 0x15c0000f  bnez        $t6, . + 4 + (0xF << 2)
    {
        const int branch_taken_0x16f144 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 0));
        // 0x16f148: 0x25ec1978  addiu       $t4, $t7, 0x1978 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 6520));
        if (branch_taken_0x16f144) {
            goto label_16f184;
        }
    }
    // 0x16f14c: 0x3c0e0025  lui         $t6, 0x25
    mgs3_set_s32(ctx, 14, (s32)((u32)37 << 16));
    // 0x16f150: 0x95cf257e  lhu         $t7, 0x257E($t6)
    SET_GPR_ZE32(ctx, 15, (u16)FAST_READ16(0x25257Eu));
    // 0x16f154: 0x31ef0007  andi        $t7, $t7, 0x7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)7);
    // 0x16f158: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    {
        const int branch_taken_0x16f158 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x16f15c: 0x3c0f4000  lui         $t7, 0x4000 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)16384 << 16));
        if (branch_taken_0x16f158) {
            goto label_16f184;
        }
    }
    // 0x16f160: 0x8d8d0014  lw          $t5, 0x14($t4)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 20)));
    // 0x16f164: 0x8d8e0010  lw          $t6, 0x10($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 16)));
    // 0x16f168: 0x1cd7025  or          $t6, $t6, $t5
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | mgs3_get_u64(ctx, 13));
    // 0x16f16c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x16f170: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x16f170 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x16f174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x16f170) {
            goto label_16f184;
        }
    }
    // 0x16f178: 0x3c0f7800  lui         $t7, 0x7800
    mgs3_set_s32(ctx, 15, (s32)((u32)30720 << 16));
    // 0x16f17c: 0x1cf7824  and         $t7, $t6, $t7
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 15));
    // 0x16f180: 0xf102b  sltu        $v0, $zero, $t7
    mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 15)) ? 1 : 0);
label_16f184:
    // 0x16f184: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x16f18c: 0x0  nop
    // NOP
}

// @addr 0x0016f358
/* Lifted from PS2Recomp (sub_0016F358_0x16f358.cpp, range 0x16f358 - 0x16f390) */
void sub_0016F358(mgs3_r5900_ctx_t *ctx)
{
    // 0x16f358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x16f35c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x16f360: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x16f364: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x16f368: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x16f36c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16f370: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f374: 0x4601081a  mula.s      $f1, $f1
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x16f378: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x16f37c: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x16f380: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x16f384: 0x44020800  mfc1        $v0, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x16f388: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x16f38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x0016ff90
/* Lifted from PS2Recomp (sub_0016FF90_0x16ff90.cpp, range 0x16ff90 - 0x1701c8) */
void sub_0016FF90(mgs3_r5900_ctx_t *ctx)
{
    // 0x16ff90: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ff94: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ff98: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ff9c: 0x4be03c0b  vmaddw.xyzw $vf16, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x16ffa0: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffa4: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffa8: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffac: 0x4be03c4b  vmaddw.xyzw $vf17, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[17] = vu0_blendv(ctx->vf[17], res, mgs3_qword_to_vf(mask)); }
    // 0x16ffb0: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffb4: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffb8: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffbc: 0x4be03c8b  vmaddw.xyzw $vf18, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[18] = vu0_blendv(ctx->vf[18], res, mgs3_qword_to_vf(mask)); }
    // 0x16ffc0: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffc4: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffc8: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffcc: 0x4be03ccb  vmaddw.xyzw $vf19, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x16ffd0: 0x4bec21bc  vmulax.xyzw $ACC, $vf4, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffd4: 0x4bec28bd  vmadday.xyzw $ACC, $vf5, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffd8: 0x4bec30be  vmaddaz.xyzw $ACC, $vf6, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffdc: 0x4be03d0b  vmaddw.xyzw $vf20, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[20] = vu0_blendv(ctx->vf[20], res, mgs3_qword_to_vf(mask)); }
    // 0x16ffe0: 0x4bed21bc  vmulax.xyzw $ACC, $vf4, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffe4: 0x4bed28bd  vmadday.xyzw $ACC, $vf5, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffe8: 0x4bed30be  vmaddaz.xyzw $ACC, $vf6, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16ffec: 0x4be03d4b  vmaddw.xyzw $vf21, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x16fff0: 0x4bee21bc  vmulax.xyzw $ACC, $vf4, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16fff4: 0x4bee28bd  vmadday.xyzw $ACC, $vf5, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16fff8: 0x4bee30be  vmaddaz.xyzw $ACC, $vf6, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x16fffc: 0x4be03d8b  vmaddw.xyzw $vf22, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x170000: 0x4bd081ff  .word       0x4BD081FF                   # vclipw.xyz  $vf16, $vf16w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[16]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170004: 0x4bd189ff  .word       0x4BD189FF                   # vclipw.xyz  $vf17, $vf17w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[17]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170008: 0x4bd291ff  .word       0x4BD291FF                   # vclipw.xyz  $vf18, $vf18w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[18]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x17000c: 0x4bd399ff  .word       0x4BD399FF                   # vclipw.xyz  $vf19, $vf19w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[19]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170010: 0x4bef21bc  vmulax.xyzw $ACC, $vf4, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170014: 0x4bef28bd  vmadday.xyzw $ACC, $vf5, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x170018: 0x4bef30be  vmaddaz.xyzw $ACC, $vf6, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x17001c: 0x4be03dcb  vmaddw.xyzw $vf23, $vf7, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x170020: 0x484f9000  cfc2.ni     $t7, $vi18
    mgs3_set_u32(ctx, 15, ctx->clip_flag & 0x00FFFFFFu);
    // 0x170024: 0x4bd4a1ff  .word       0x4BD4A1FF                   # vclipw.xyz  $vf20, $vf20w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[20]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[20], ctx->vf[20], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170028: 0x4bd5a9ff  .word       0x4BD5A9FF                   # vclipw.xyz  $vf21, $vf21w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[21]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[21], ctx->vf[21], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x17002c: 0x4bd6b1ff  .word       0x4BD6B1FF                   # vclipw.xyz  $vf22, $vf22w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[22]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170030: 0x4bd7b9ff  .word       0x4BD7B9FF                   # vclipw.xyz  $vf23, $vf23w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[23]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[23], ctx->vf[23], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x170034: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x170038: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x17003c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x170040: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x170044: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x170048: 0x484e9000  cfc2.ni     $t6, $vi18
    mgs3_set_u32(ctx, 14, ctx->clip_flag & 0x00FFFFFFu);
    // 0x17004c: 0x31e2003f  andi        $v0, $t7, 0x3F
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 15) & (u64)(u16)63);
    // 0x170050: 0xf7982  srl         $t7, $t7, 6
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 15), 6));
    // 0x170054: 0x4f1024  and         $v0, $v0, $t7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 15));
    // 0x170058: 0xf7982  srl         $t7, $t7, 6
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 15), 6));
    // 0x17005c: 0x4f1024  and         $v0, $v0, $t7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 15));
    // 0x170060: 0xf7982  srl         $t7, $t7, 6
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 15), 6));
    // 0x170064: 0x4f1024  and         $v0, $v0, $t7
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 15));
    // 0x170068: 0x4e1024  and         $v0, $v0, $t6
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 14));
    // 0x17006c: 0xe7182  srl         $t6, $t6, 6
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 6));
    // 0x170070: 0x4e1024  and         $v0, $v0, $t6
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 14));
    // 0x170074: 0xe7182  srl         $t6, $t6, 6
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 6));
    // 0x170078: 0x4e1024  and         $v0, $v0, $t6
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 14));
    // 0x17007c: 0xe7182  srl         $t6, $t6, 6
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 6));
    // 0x170080: 0x4e1024  and         $v0, $v0, $t6
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) & mgs3_get_u64(ctx, 14));
    // 0x170084: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x170088: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        mgs3_set_u64(ctx, 2, ((u64)mgs3_get_u64(ctx, 0) < (u64)mgs3_get_u64(ctx, 2)) ? 1 : 0);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x17008c: 0x0  nop
    // NOP
    // 0x170090: 0x240f05d0  addiu       $t7, $zero, 0x5D0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1488));
    // 0x170094: 0x8cac0008  lw          $t4, 0x8($a1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8)));
    // 0x170098: 0xcf3018  mult        $a2, $a2, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 6) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 6, (s32)result); }
    // 0x17009c: 0x8cae0000  lw          $t6, 0x0($a1)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1700a0: 0x8cad0004  lw          $t5, 0x4($a1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4)));
    // 0x1700a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1700a8: 0xafae0000  sw          $t6, 0x0($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u32(ctx, 14));
    // 0x1700ac: 0xafad0004  sw          $t5, 0x4($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), mgs3_get_u32(ctx, 13));
    // 0x1700b0: 0x3c0f0026  lui         $t7, 0x26
    mgs3_set_s32(ctx, 15, (s32)((u32)38 << 16));
    // 0x1700b4: 0xafac0008  sw          $t4, 0x8($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u32(ctx, 12));
    // 0x1700b8: 0x25efc020  addiu       $t7, $t7, -0x3FE0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294950944));
    // 0x1700bc: 0xcf3021  addu        $a2, $a2, $t7
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), mgs3_get_u32(ctx, 15)));
    // 0x1700c0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1700c4: 0x24c600c0  addiu       $a2, $a2, 0xC0
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 192));
    // 0x1700c8: 0x25ef6748  addiu       $t7, $t7, 0x6748
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26440));
    // 0x1700cc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206748u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1700d0: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x1700d4: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1700d8: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1700dc: 0xd8c30010  lqc2        $vf3, 0x10($a2)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 16)));
    // 0x1700e0: 0xd8c40020  lqc2        $vf4, 0x20($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 32)));
    // 0x1700e4: 0xd8c50030  lqc2        $vf5, 0x30($a2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 48)));
    // 0x1700e8: 0x4be111bc  vmulax.xyzw $ACC, $vf2, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1700ec: 0x4be118bd  vmadday.xyzw $ACC, $vf3, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1700f0: 0x4be120be  vmaddaz.xyzw $ACC, $vf4, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1700f4: 0x4be1288b  vmaddw.xyzw $vf2, $vf5, $vf1w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1700f8: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x1700fc: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170100: 0x46000105  abs.s       $f4, $f0
    ctx->f[4] = FPU_ABS_S(ctx->f[0]);
    // 0x170104: 0x46002007  neg.s       $f0, $f4
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
    // 0x170108: 0xc7a20000  lwc1        $f2, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17010c: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170110: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x170110 = ((ctx->fcr31 & 0x800000));
        // 0x170114: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x170110) {
            goto label_17015c;
        }
    }
    // 0x170118: 0x46022034  c.lt.s      $f4, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17011c: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x17011c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17011c) {
            goto label_17015c;
        }
    }
    // 0x170124: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x170128: 0x46002834  c.lt.s      $f5, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17012c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x17012c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17012c) {
            goto label_17015c;
        }
    }
    // 0x170134: 0x46052034  c.lt.s      $f4, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170138: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x170138 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170138) {
            goto label_17015c;
        }
    }
    // 0x170140: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170144: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170148: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x170148 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170148) {
            goto label_17015c;
        }
    }
    // 0x170150: 0x46012034  c.lt.s      $f4, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170154: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x170154 = (!(ctx->fcr31 & 0x800000));
        // 0x170158: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x170154) {
            goto label_170164;
        }
    }
label_17015c:
    // 0x17015c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x170160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_170164:
    // 0x170164: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x170168: 0x25ef674c  addiu       $t7, $t7, 0x674C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 26444));
    // 0x17016c: 0xc5e30000  lwc1        $f3, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x170170: 0x0  nop
    // NOP
    // 0x170174: 0x0  nop
    // NOP
    // 0x170178: 0x46041803  div.s       $f0, $f3, $f4
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x17017c: 0x8faf000c  lw          $t7, 0xC($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)));
    // 0x170180: 0xac8f000c  sw          $t7, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 15));
    // 0x170184: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x170188: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x17018c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x170190: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x170194: 0x46031080  add.s       $f2, $f2, $f3
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x170198: 0xe7a10008  swc1        $f1, 0x8($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x17019c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1701a0: 0xe7a20000  swc1        $f2, 0x0($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    // 0x1701a4: 0x8faf0000  lw          $t7, 0x0($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1701a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
    // 0x1701ac: 0xac8f0000  sw          $t7, 0x0($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
    // 0x1701b0: 0x8fae0004  lw          $t6, 0x4($sp)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x1701b4: 0x8faf0008  lw          $t7, 0x8($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1701b8: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
    // 0x1701bc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    {
        const int branch_taken_0x1701bc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1701c0: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1701bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17015c;
        }
    }
    // 0x1701c4: 0x0  nop
    // NOP
}
