/* Executable lifted R5900/VU0/MMI C functions (vu0_lifted_collision_00150000.c) */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

// @addr 0x00150900
/* Lifted from PS2Recomp (sub_00150900_0x150900.cpp, range 0x150900 - 0x151400) */
void sub_00150900(mgs3_r5900_ctx_t *ctx)
{
label_150900:
    // 0x150900: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x150904: 0xe7b80070  swc1        $f24, 0x70($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x150908: 0x27ad0010  addiu       $t5, $sp, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x15090c: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108), bits); }
    // 0x150910: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x150914: 0xe7b60068  swc1        $f22, 0x68($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x150918: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x15091c: 0xe7b50064  swc1        $f21, 0x64($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x150920: 0xe7b40060  swc1        $f20, 0x60($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x150924: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x150928: 0xf9a10000  sqc2        $vf1, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x15092c: 0xf9cc0000  sqc2        $vf12, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[12]));
    // 0x150930: 0xf9eb0000  sqc2        $vf11, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x150934: 0x48225000  qmfc2.ni    $v0, $vf10
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x150938: 0x44828000  mtc1        $v0, $f16
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x15093c: 0xc7a80020  lwc1        $f8, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x150940: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x150944: 0xc7a70024  lwc1        $f7, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x150948: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15094c: 0xc7a60028  lwc1        $f6, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x150950: 0xc7ab0008  lwc1        $f11, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x150954: 0x460c401a  mula.s      $f8, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[12]));
    // 0x150958: 0x460d381e  madda.s     $f7, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[13])));
    // 0x15095c: 0x460b30dc  madd.s      $f3, $f6, $f11
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[11]));
    // 0x150960: 0xc7b50030  lwc1        $f21, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x150964: 0xc7b70010  lwc1        $f23, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x150968: 0xc7b30034  lwc1        $f19, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x15096c: 0x460c601a  mula.s      $f12, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[12]));
    // 0x150970: 0x460d681e  madda.s     $f13, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[13])));
    // 0x150974: 0x460b5a5c  madd.s      $f9, $f11, $f11
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[11]));
    // 0x150978: 0xc7b60014  lwc1        $f22, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x15097c: 0x4617a881  sub.s       $f2, $f21, $f23
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[23]);
    // 0x150980: 0xc7b20038  lwc1        $f18, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x150984: 0x4608401a  mula.s      $f8, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x150988: 0x4607381e  madda.s     $f7, $f7
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[7])));
    // 0x15098c: 0x460633dc  madd.s      $f15, $f6, $f6
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x150990: 0xc7b40018  lwc1        $f20, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150994: 0x46169801  sub.s       $f0, $f19, $f22
    ctx->f[0] = FPU_SUB_S(ctx->f[19], ctx->f[22]);
    // 0x150998: 0x46149041  sub.s       $f1, $f18, $f20
    ctx->f[1] = FPU_SUB_S(ctx->f[18], ctx->f[20]);
    // 0x15099c: 0x460c101a  mula.s      $f2, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x1509a0: 0xe7a20040  swc1        $f2, 0x40($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x1509a4: 0x460d001e  madda.s     $f0, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13])));
    // 0x1509a8: 0x460b0a9c  madd.s      $f10, $f1, $f11
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[11]));
    // 0x1509ac: 0x46108102  mul.s       $f4, $f16, $f16
    ctx->f[4] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
    // 0x1509b0: 0xe7a00044  swc1        $f0, 0x44($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x1509b4: 0xe7a10048  swc1        $f1, 0x48($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x1509b8: 0x4608101a  mula.s      $f2, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x1509bc: 0x4607001e  madda.s     $f0, $f7
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7])));
    // 0x1509c0: 0x46060b9c  madd.s      $f14, $f1, $f6
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
    // 0x1509c4: 0x4480c000  mtc1        $zero, $f24
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1509c8: 0x4602101a  mula.s      $f2, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1509cc: 0x4600001e  madda.s     $f0, $f0
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x1509d0: 0x46010c5c  madd.s      $f17, $f1, $f1
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1509d4: 0x460f481a  mula.s      $f9, $f15
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[15]));
    // 0x1509d8: 0x4603195d  msub.s      $f5, $f3, $f3
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x1509dc: 0x4609701a  mula.s      $f14, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[9]));
    // 0x1509e0: 0x4603509d  msub.s      $f2, $f10, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[3]));
    // 0x1509e4: 0x4609881a  mula.s      $f17, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[17], ctx->f[9]));
    // 0x1509e8: 0x460a501f  msuba.s     $f10, $f10
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[10])));
    // 0x1509ec: 0x4609201d  msub.s      $f0, $f4, $f9
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9]));
    // 0x1509f0: 0x4602101a  mula.s      $f2, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1509f4: 0x4600285d  msub.s      $f1, $f5, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1509f8: 0x46180834  c.lt.s      $f1, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1509fc: 0x45030090  bc1tl       . + 4 + (0x90 << 2)
    {
        const int branch_taken_0x1509fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1509fc) {
            // 0x150a00: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_150c40;
        }
    }
    // 0x150a04: 0x46000906  mov.s       $f4, $f1
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x150a08: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x150a0c: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x150a10: 0x46001007  neg.s       $f0, $f2
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x150a14: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150a18: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x150a1c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x150a20: 0x0  nop
    // NOP
    // 0x150a24: 0x0  nop
    // NOP
    // 0x150a28: 0x46050883  div.s       $f2, $f1, $f5
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[5]); }
    // 0x150a2c: 0x0  nop
    // NOP
    // 0x150a30: 0x0  nop
    // NOP
    // 0x150a34: 0x46050103  div.s       $f4, $f0, $f5
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x150a38: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206354u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150a3c: 0x46020834  c.lt.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150a40: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150a40 = ((ctx->fcr31 & 0x800000));
        // 0x150a44: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150a40) {
            goto label_150a54;
        }
    }
    // 0x150a48: 0x46181034  c.lt.s      $f2, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150a4c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150a4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150a4c) {
            // 0x150a50: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_150a60;
        }
    }
label_150a54:
    // 0x150a54: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150a58: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150a5c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_150a60:
    // 0x150a60: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150a64: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150a68: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150a6c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x150a6c = ((ctx->fcr31 & 0x800000));
        // 0x150a70: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150a6c) {
            goto label_150a84;
        }
    }
    // 0x150a74: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150a78: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150a7c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150a7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150a7c) {
            // 0x150a80: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_150a90;
        }
    }
label_150a84:
    // 0x150a84: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150a88: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x150a8c: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_150a90:
    // 0x150a90: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150a90 = ((ctx->fcr31 & 0x800000));
        // 0x150a94: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x150a90) {
            goto label_150a9c;
        }
    }
    // 0x150a98: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_150a9c:
    // 0x150a9c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x150aa0: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150aa4: 0xc5f80000  lwc1        $f24, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206354u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x150aa8: 0x4605c034  c.lt.s      $f24, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150aac: 0x45030064  bc1tl       . + 4 + (0x64 << 2)
    {
        const int branch_taken_0x150aac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x150aac) {
            // 0x150ab0: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_150c40;
        }
    }
    // 0x150ab4: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150ab8: 0x46054082  mul.s       $f2, $f8, $f5
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x150abc: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x150ac0: 0x460538c2  mul.s       $f3, $f7, $f5
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x150ac4: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150ac8: 0x46053102  mul.s       $f4, $f6, $f5
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x150acc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x150ad0: 0x46151080  add.s       $f2, $f2, $f21
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
    // 0x150ad4: 0x461318c0  add.s       $f3, $f3, $f19
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[19]);
    // 0x150ad8: 0x46122100  add.s       $f4, $f4, $f18
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[18]);
    // 0x150adc: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150ae0: 0x46171081  sub.s       $f2, $f2, $f23
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x150ae4: 0x461618c1  sub.s       $f3, $f3, $f22
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[22]);
    // 0x150ae8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x150aec: 0x46142101  sub.s       $f4, $f4, $f20
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[20]);
    // 0x150af0: 0x460c101a  mula.s      $f2, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x150af4: 0x460d181e  madda.s     $f3, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
    // 0x150af8: 0xe7a1005c  swc1        $f1, 0x5C($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
    // 0x150afc: 0x460b201c  madd.s      $f0, $f4, $f11
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[11]));
    // 0x150b00: 0xe7a20050  swc1        $f2, 0x50($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x150b04: 0xe7a30054  swc1        $f3, 0x54($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x150b08: 0x0  nop
    // NOP
    // 0x150b0c: 0x0  nop
    // NOP
    // 0x150b10: 0x46090043  div.s       $f1, $f0, $f9
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[9]); }
    // 0x150b14: 0x4601c034  c.lt.s      $f24, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150b18: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    {
        const int branch_taken_0x150b18 = (!(ctx->fcr31 & 0x800000));
        // 0x150b1c: 0xe7a40058  swc1        $f4, 0x58($sp) (Delay Slot)
        { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
        if (branch_taken_0x150b18) {
            goto label_150c58;
        }
    }
    // 0x150b20: 0x460a5000  add.s       $f0, $f10, $f10
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[10]);
    // 0x150b24: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x150b28: 0x46008800  add.s       $f0, $f17, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[17], ctx->f[0]);
    // 0x150b2c: 0x46090018  adda.s      $f0, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[9]));
    // 0x150b30: 0x4610801d  msub.s      $f0, $f16, $f16
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[16], ctx->f[16]));
    // 0x150b34: 0x460e701a  mula.s      $f14, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x150b38: 0x4600785d  msub.s      $f1, $f15, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[0]));
    // 0x150b3c: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150b40: 0x4503003f  bc1tl       . + 4 + (0x3F << 2)
    {
        const int branch_taken_0x150b40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x150b40) {
            // 0x150b44: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_150c40;
        }
    }
    // 0x150b48: 0x46000906  mov.s       $f4, $f1
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x150b4c: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x150b50: 0x46007007  neg.s       $f0, $f14
    ctx->f[0] = FPU_NEG_S(ctx->f[14]);
    // 0x150b54: 0x460e2041  sub.s       $f1, $f4, $f14
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[14]);
    // 0x150b58: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x150b5c: 0x0  nop
    // NOP
    // 0x150b60: 0x0  nop
    // NOP
    // 0x150b64: 0x460f0883  div.s       $f2, $f1, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[15]); }
    // 0x150b68: 0x0  nop
    // NOP
    // 0x150b6c: 0x0  nop
    // NOP
    // 0x150b70: 0x460f0103  div.s       $f4, $f0, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x150b74: 0x4602c034  c.lt.s      $f24, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150b78: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150b78 = ((ctx->fcr31 & 0x800000));
        // 0x150b7c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150b78) {
            goto label_150b8c;
        }
    }
    // 0x150b80: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150b84: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150b84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150b84) {
            // 0x150b88: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_150b98;
        }
    }
label_150b8c:
    // 0x150b8c: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150b90: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150b94: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_150b98:
    // 0x150b98: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150b9c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150ba0: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150ba4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x150ba4 = ((ctx->fcr31 & 0x800000));
        // 0x150ba8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150ba4) {
            goto label_150bbc;
        }
    }
    // 0x150bac: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150bb0: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150bb4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150bb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150bb4) {
            // 0x150bb8: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_150bc8;
        }
    }
label_150bbc:
    // 0x150bbc: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150bc0: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x150bc4: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_150bc8:
    // 0x150bc8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150bc8 = ((ctx->fcr31 & 0x800000));
        // 0x150bcc: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x150bc8) {
            goto label_150bd4;
        }
    }
    // 0x150bd0: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_150bd4:
    // 0x150bd4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x150bd8: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150bdc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206354u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_150be0:
    // 0x150be0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_150be4:
    // 0x150be4: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150be8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150bec: 0x46002834  c.lt.s      $f5, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150bf0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x150bf0 = (!(ctx->fcr31 & 0x800000));
        // 0x150bf4: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x150bf0) {
            goto label_150c3c;
        }
    }
    // 0x150bf8: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x150bfc: 0x44022800  mfc1        $v0, $f5
    { u32 bits; memcpy(&bits, &ctx->f[5], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x150c00: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x150c04: 0x48a28800  qmtc2.ni    $v0, $vf17
    ctx->vf[17] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x150c08: 0x48a36800  qmtc2.ni    $v1, $vf13
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x150c0c: 0x4bf160d8  vmulx.xyzw  $vf3, $vf12, $vf17x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[17], ctx->vf[17], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150c10: 0x4bed1118  vmulx.xyzw  $vf4, $vf2, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150c14: 0x4beb18e8  vadd.xyzw   $vf3, $vf3, $vf11
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150c18: 0x4be12128  vadd.xyzw   $vf4, $vf4, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150c1c: 0x4be418ec  vsub.xyzw   $vf3, $vf3, $vf4
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[3], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150c20: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x150c24: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x150c28: 0x35ef0010  ori         $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x150c2c: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x150c30: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150c34: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150c38: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
label_150c3c:
    // 0x150c3c: 0xc7b80070  lwc1        $f24, 0x70($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_150c40:
    // 0x150c40: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x150c44: 0xc7b60068  lwc1        $f22, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x150c48: 0xc7b50064  lwc1        $f21, 0x64($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x150c4c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150c50: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x150c54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150c58:
    // 0x150c58: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x150c5c: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150c60: 0x4500ffe0  bc1f        . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x150c60 = (!(ctx->fcr31 & 0x800000));
        // 0x150c64: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150c60) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be4;
        }
    }
    // 0x150c68: 0x46108002  mul.s       $f0, $f16, $f16
    ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
    // 0x150c6c: 0x460e701a  mula.s      $f14, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x150c70: 0x46008801  sub.s       $f0, $f17, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[17], ctx->f[0]);
    // 0x150c74: 0x4600781d  msub.s      $f0, $f15, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[0]));
    // 0x150c78: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150c7c: 0x4503fff0  bc1tl       . + 4 + (-0x10 << 2)
    {
        const int branch_taken_0x150c7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x150c7c) {
            // 0x150c80: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150c40;
        }
    }
    // 0x150c84: 0x46000106  mov.s       $f4, $f0
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x150c88: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x150c8c: 0x460e2041  sub.s       $f1, $f4, $f14
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[14]);
    // 0x150c90: 0x46007007  neg.s       $f0, $f14
    ctx->f[0] = FPU_NEG_S(ctx->f[14]);
    // 0x150c94: 0x0  nop
    // NOP
    // 0x150c98: 0x0  nop
    // NOP
    // 0x150c9c: 0x460f0883  div.s       $f2, $f1, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[15]); }
    // 0x150ca0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x150ca4: 0x0  nop
    // NOP
    // 0x150ca8: 0x0  nop
    // NOP
    // 0x150cac: 0x460f0103  div.s       $f4, $f0, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x150cb0: 0x4602c034  c.lt.s      $f24, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150cb4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150cb4 = ((ctx->fcr31 & 0x800000));
        // 0x150cb8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150cb4) {
            goto label_150cc8;
        }
    }
    // 0x150cbc: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150cc0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150cc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150cc0) {
            // 0x150cc4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_150cd4;
        }
    }
label_150cc8:
    // 0x150cc8: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150ccc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150cd0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_150cd4:
    // 0x150cd4: 0x25ef6354  addiu       $t7, $t7, 0x6354
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25428));
    // 0x150cd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150cdc: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150ce0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x150ce0 = ((ctx->fcr31 & 0x800000));
        // 0x150ce4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150ce0) {
            goto label_150cf8;
        }
    }
    // 0x150ce8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150cec: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150cf0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150cf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150cf0) {
            // 0x150cf4: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_150d04;
        }
    }
label_150cf8:
    // 0x150cf8: 0x25ef6358  addiu       $t7, $t7, 0x6358
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25432));
    // 0x150cfc: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x150d00: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_150d04:
    // 0x150d04: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150d04 = ((ctx->fcr31 & 0x800000));
        // 0x150d08: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x150d04) {
            goto label_150d10;
        }
    }
    // 0x150d0c: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_150d10:
    // 0x150d10: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    {
        const int branch_taken_0x150d10 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x150d14: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        if (branch_taken_0x150d10) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be0;
        }
    }
label_150d18:
    // 0x150d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x150d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x150d20: 0xe7b9001c  swc1        $f25, 0x1C($sp)
    { f32 f = ctx->f[25]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x150d24: 0xe7b80018  swc1        $f24, 0x18($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x150d28: 0xe7b70014  swc1        $f23, 0x14($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x150d2c: 0xe7b60010  swc1        $f22, 0x10($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x150d30: 0xe7b5000c  swc1        $f21, 0xC($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x150d34: 0xe7b40008  swc1        $f20, 0x8($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x150d38: 0x4bf5586c  vsub.xyzw   $vf1, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150d3c: 0x4bd460ea  vmul.xyz    $vf3, $vf12, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150d40: 0x4be00143  vaddw.xyzw  $vf5, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150d44: 0x4be00107  vsubw.xyzw  $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150d48: 0x4bd408aa  vmul.xyz    $vf2, $vf1, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x150d4c: 0x3c027fff  lui         $v0, 0x7FFF
    mgs3_set_s32(ctx, 2, (s32)((u32)32767 << 16));
    // 0x150d50: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150d54: 0x4be328bd  vmadday.xyzw $ACC, $vf5, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150d58: 0x4be328ca  vmaddz.xyzw $vf3, $vf5, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150d5c: 0x4be221bc  vmulax.xyzw $ACC, $vf4, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150d60: 0x4be220bd  vmadday.xyzw $ACC, $vf4, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150d64: 0x4be2204a  vmaddz.xyzw $vf1, $vf4, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150d68: 0x4a6303bc  vdiv        $Q, $vf0w, $vf3x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x150d6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65535);
    // 0x150d70: 0x48241800  qmfc2.ni    $a0, $vf3
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x150d74: 0x48230800  qmfc2.ni    $v1, $vf1
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[1]));
    // 0x150d78: 0x822024  and         $a0, $a0, $v0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) & mgs3_get_u64(ctx, 2));
    // 0x150d7c: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150d80: 0x10800077  beqz        $a0, . + 4 + (0x77 << 2)
    {
        const int branch_taken_0x150d80 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150d80) {
            goto label_150f60;
        }
    }
    // 0x150d88: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x150d8c: 0x4b00085c  vmulq.x     $vf1, $vf1, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150d90: 0x4b0050dc  vmulq.x     $vf3, $vf10, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150d94: 0x48240800  qmfc2.ni    $a0, $vf1
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[1]));
    // 0x150d98: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x150d9c: 0x44841000  mtc1        $a0, $f2
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x150da0: 0x44830800  mtc1        $v1, $f1
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x150da4: 0x46000845  abs.s       $f1, $f1
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x150da8: 0x460110c1  sub.s       $f3, $f2, $f1
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x150dac: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150db0: 0x46030036  c.le.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150db4: 0x45000112  bc1f        . + 4 + (0x112 << 2)
    {
        const int branch_taken_0x150db4 = (!(ctx->fcr31 & 0x800000));
        // 0x150db8: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x150db4) {
            goto label_151200;
        }
    }
    // 0x150dbc: 0x25ef635c  addiu       $t7, $t7, 0x635C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25436));
    // 0x150dc0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150dc4: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150dc8: 0x4500010d  bc1f        . + 4 + (0x10D << 2)
    {
        const int branch_taken_0x150dc8 = (!(ctx->fcr31 & 0x800000));
        // 0x150dcc: 0x440f1800  mfc1        $t7, $f3 (Delay Slot)
        { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
        if (branch_taken_0x150dc8) {
            goto label_151200;
        }
    }
    // 0x150dd0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 15));
    // 0x150dd4: 0x4bc26058  vmulx.xyz   $vf1, $vf12, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150dd8: 0x4bcb0868  vadd.xyz    $vf1, $vf1, $vf11
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150ddc: 0x4be1c16c  vsub.xyzw   $vf5, $vf24, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[24], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150de0: 0x4be1b92c  vsub.xyzw   $vf4, $vf23, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[23], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150de4: 0x4be1b76c  vsub.xyzw   $vf29, $vf22, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150de8: 0x4be1acec  vsub.xyzw   $vf19, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150dec: 0x4bdc2afe  vopmula.xyz $ACC, $vf5, $vf28
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150df0: 0x4bc5e16e  vopmsub.xyz $vf5, $vf28, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150df4: 0x4bdb22fe  vopmula.xyz $ACC, $vf4, $vf27
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150df8: 0x4bc4d92e  vopmsub.xyz $vf4, $vf27, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150dfc: 0x4bdaeafe  vopmula.xyz $ACC, $vf29, $vf26
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150e00: 0x4bddd76e  vopmsub.xyz $vf29, $vf26, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150e04: 0x4bd99afe  vopmula.xyz $ACC, $vf19, $vf25
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150e08: 0x4bd3ccee  vopmsub.xyz $vf19, $vf25, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150e0c: 0x4bd4296a  vmul.xyz    $vf5, $vf5, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150e10: 0x4bd4212a  vmul.xyz    $vf4, $vf4, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150e14: 0x4bd4ef6a  vmul.xyz    $vf29, $vf29, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150e18: 0x4bd49cea  vmul.xyz    $vf19, $vf19, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150e1c: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150e20: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150e24: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x150e28: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150e2c: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150e30: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x150e34: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x150e38: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x150e3c: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150e40: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150e44: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150e48: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x150e4c: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x150e50: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150e54: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150e58: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150e5c: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150e60: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150e64: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x150e68: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150e68 = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150e68) {
            goto label_150e74;
        }
    }
    // 0x150e70: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_150e74:
    // 0x150e74: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150e78: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150e7c: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x150e80: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x150e84: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x150e88: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x150e8c: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x150e90: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x150e94: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x150e98: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x150e9c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x150e9c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x150ea0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150e9c) {
            goto label_150eb0;
        }
    }
    // 0x150ea4: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x150ea8: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x150ea8 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x150ea8) {
            goto label_150eb4;
        }
    }
label_150eb0:
    // 0x150eb0: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_150eb4:
    // 0x150eb4: 0x11a0002a  beqz        $t5, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x150eb4 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x150eb8: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x150eb4) {
            goto label_150f60;
        }
    }
    // 0x150ebc: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x150ec0: 0x44021800  mfc1        $v0, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x150ec4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x150ec8: 0x4be26118  vmulx.xyzw  $vf4, $vf12, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150ecc: 0x4be4211b  vmulw.xyzw  $vf4, $vf4, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150ed0: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150ed4: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x150ed8: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150edc: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x150ee0: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x150ee4: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x150ee8: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x150eec: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x150ef0: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150ef4: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150ef8: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x150efc: 0x35ec0010  ori         $t4, $t7, 0x10
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x150f00: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x150f04: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x150f08: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150f0c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150f10: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150f14: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x150f18: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x150f1c: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x150f20: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x150f24: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x150f28: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x150f2c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x150f30: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
    // 0x150f34: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x150f38: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
label_150f3c:
    // 0x150f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_150f40:
    // 0x150f40: 0xc7b9001c  lwc1        $f25, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x150f44: 0xc7b80018  lwc1        $f24, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x150f48: 0xc7b70014  lwc1        $f23, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x150f4c: 0xc7b60010  lwc1        $f22, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x150f50: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x150f54: 0xc7b40008  lwc1        $f20, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150f58: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x150f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_150f60:
    // 0x150f60: 0x48225000  qmfc2.ni    $v0, $vf10
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[10]));
    // 0x150f64: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    {
        const int branch_taken_0x150f64 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x150f64) {
            goto label_1511f8;
        }
    }
    // 0x150f6c: 0x4bf5586c  vsub.xyzw   $vf1, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x150f70: 0x4bf658ac  vsub.xyzw   $vf2, $vf11, $vf22
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[22]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x150f74: 0x4bf758ec  vsub.xyzw   $vf3, $vf11, $vf23
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[23]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x150f78: 0x4bf8592c  vsub.xyzw   $vf4, $vf11, $vf24
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[24]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x150f7c: 0x4bd962fe  vopmula.xyz $ACC, $vf12, $vf25
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150f80: 0x4bccc96e  vopmsub.xyz $vf5, $vf25, $vf12
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x150f84: 0x4bda62fe  vopmula.xyz $ACC, $vf12, $vf26
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150f88: 0x4bccd1ae  vopmsub.xyz $vf6, $vf26, $vf12
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x150f8c: 0x4bdb62fe  vopmula.xyz $ACC, $vf12, $vf27
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150f90: 0x4bccd9ee  vopmsub.xyz $vf7, $vf27, $vf12
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x150f94: 0x4bdc62fe  vopmula.xyz $ACC, $vf12, $vf28
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x150f98: 0x4bcce22e  vopmsub.xyz $vf8, $vf28, $vf12
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[12], ctx->vf[12], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x150f9c: 0x4b000483  vaddw.x     $vf18, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[18] = vu0_blendv(ctx->vf[18], res, mgs3_qword_to_vf(mask)); }
    // 0x150fa0: 0x4bc52a6a  vmul.xyz    $vf9, $vf5, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150fa4: 0x4bc634ea  vmul.xyz    $vf19, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150fa8: 0x4bc73f6a  vmul.xyz    $vf29, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150fac: 0x4bc847aa  vmul.xyz    $vf30, $vf8, $vf8
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x150fb0: 0x4b0991bc  vmulax.x    $ACC, $vf18, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fb4: 0x4b0990bd  vmadday.x   $ACC, $vf18, $vf9y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fb8: 0x4b09924a  vmaddz.x    $vf9, $vf18, $vf9z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150fbc: 0x4b1391bc  vmulax.x    $ACC, $vf18, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fc0: 0x4b1390bd  vmadday.x   $ACC, $vf18, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fc4: 0x4b1394ca  vmaddz.x    $vf19, $vf18, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x150fc8: 0x4a6903bc  vdiv        $Q, $vf0w, $vf9x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x150fcc: 0x48224800  qmfc2.ni    $v0, $vf9
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x150fd0: 0x4b1d91bc  vmulax.x    $ACC, $vf18, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fd4: 0x4b1d90bd  vmadday.x   $ACC, $vf18, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fd8: 0x4b1d974a  vmaddz.x    $vf29, $vf18, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x150fdc: 0x4b1e91bc  vmulax.x    $ACC, $vf18, $vf30x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fe0: 0x4b1e90bd  vmadday.x   $ACC, $vf18, $vf30y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x150fe4: 0x4a20025c  vmulq.w     $vf9, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x150fe8: 0x4a7303bc  vdiv        $Q, $vf0w, $vf19x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x150fec: 0x48239800  qmfc2.ni    $v1, $vf19
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x150ff0: 0x4b1e978a  vmaddz.x    $vf30, $vf18, $vf30z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x150ff4: 0x4bc12b6a  vmul.xyz    $vf13, $vf5, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x150ff8: 0x4bc233aa  vmul.xyz    $vf14, $vf6, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x150ffc: 0x4bc33bea  vmul.xyz    $vf15, $vf7, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151000: 0x4bc4442a  vmul.xyz    $vf16, $vf8, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151004: 0x4a2004dc  vmulq.w     $vf19, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151008: 0x4a7d03bc  vdiv        $Q, $vf0w, $vf29x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x15100c: 0x4824e800  qmfc2.ni    $a0, $vf29
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x151010: 0x4a2d01bc  vmulax.w    $ACC, $vf0, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151014: 0x4a2d00bd  vmadday.w   $ACC, $vf0, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151018: 0x4a2d034a  vmaddz.w    $vf13, $vf0, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x15101c: 0x4a2e01bc  vmulax.w    $ACC, $vf0, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151020: 0x4a2e00bd  vmadday.w   $ACC, $vf0, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151024: 0x4a20075c  vmulq.w     $vf29, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x151028: 0x4a7e03bc  vdiv        $Q, $vf0w, $vf30x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x15102c: 0x4825f000  qmfc2.ni    $a1, $vf30
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[30]));
    // 0x151030: 0x4a2e038a  vmaddz.w    $vf14, $vf0, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151034: 0x4a2f01bc  vmulax.w    $ACC, $vf0, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151038: 0x4a2f00bd  vmadday.w   $ACC, $vf0, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15103c: 0x4a2f03ca  vmaddz.w    $vf15, $vf0, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151040: 0x4a3001bc  vmulax.w    $ACC, $vf0, $vf16x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[16], ctx->vf[16], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151044: 0x4a20079c  vmulq.w     $vf30, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x151048: 0x4a3000bd  vmadday.w   $ACC, $vf0, $vf16y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[16], ctx->vf[16], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15104c: 0x4a30040a  vmaddz.w    $vf16, $vf0, $vf16z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[16], ctx->vf[16], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151050: 0x44820800  mtc1        $v0, $f1
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x151054: 0x4483a800  mtc1        $v1, $f21
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x151058: 0x4484b800  mtc1        $a0, $f23
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x15105c: 0x4485c800  mtc1        $a1, $f25
    { u32 bits = mgs3_get_u32(ctx, 5); memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x151060: 0x4b8c53bc  vdiv        $Q, $vf10x, $vf12w
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x151064: 0x4b0a5458  vmulx.x     $vf17, $vf10, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[17] = vu0_blendv(ctx->vf[17], res, mgs3_qword_to_vf(mask)); }
    // 0x151068: 0x4a2d6b5b  vmulw.w     $vf13, $vf13, $vf13w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x15106c: 0x4a2e739b  vmulw.w     $vf14, $vf14, $vf14w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151070: 0x4a2f7bdb  vmulw.w     $vf15, $vf15, $vf15w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151074: 0x4a30841b  vmulw.w     $vf16, $vf16, $vf16w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151078: 0x4a296b5b  vmulw.w     $vf13, $vf13, $vf9w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x15107c: 0x4a33739b  vmulw.w     $vf14, $vf14, $vf19w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151080: 0x4a3d7bdb  vmulw.w     $vf15, $vf15, $vf29w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151084: 0x4a3e841b  vmulw.w     $vf16, $vf16, $vf30w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151088: 0x4b0d8b47  vsubw.x     $vf13, $vf17, $vf13w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[17], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x15108c: 0x4b0e8b87  vsubw.x     $vf14, $vf17, $vf14w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[17], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151090: 0x4b0f8bc7  vsubw.x     $vf15, $vf17, $vf15w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[17], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151094: 0x4b108c07  vsubw.x     $vf16, $vf17, $vf16w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[17], vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151098: 0x4a20045c  vmulq.w     $vf17, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[17] = vu0_blendv(ctx->vf[17], res, mgs3_qword_to_vf(mask)); }
    // 0x15109c: 0x48226800  qmfc2.ni    $v0, $vf13
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[13]));
    // 0x1510a0: 0x48237000  qmfc2.ni    $v1, $vf14
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[14]));
    // 0x1510a4: 0x48247800  qmfc2.ni    $a0, $vf15
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[15]));
    // 0x1510a8: 0x48258000  qmfc2.ni    $a1, $vf16
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[16]));
    // 0x1510ac: 0x44821000  mtc1        $v0, $f2
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1510b0: 0x4483a000  mtc1        $v1, $f20
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1510b4: 0x4484b000  mtc1        $a0, $f22
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1510b8: 0x4485c000  mtc1        $a1, $f24
    { u32 bits = mgs3_get_u32(ctx, 5); memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1510bc: 0x4b000443  vaddw.x     $vf17, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[17] = vu0_blendv(ctx->vf[17], res, mgs3_qword_to_vf(mask)); }
    // 0x1510c0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1510c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1510c8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1510c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1510c8) {
            goto label_1510ec;
        }
    }
    // 0x1510d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1510d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x1510d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1510d4) {
            goto label_1510ec;
        }
    }
    // 0x1510dc: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x1510e0: 0x4be2cb3c  vmove.xyzw  $vf2, $vf25
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[25], mgs3_qword_to_vf(mask)); }
    // 0x1510e4: 0xc054240  jal         func_150900
    mgs3_set_u32(ctx, 31, 0x1510ECu);
    goto label_150900;
label_1510ec:
    // 0x1510ec: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1510f0: 0x4600a832  c.eq.s      $f21, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1510f4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1510f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1510f4) {
            goto label_151118;
        }
    }
    // 0x1510fc: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151100: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x151100 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x151100) {
            goto label_151118;
        }
    }
    // 0x151108: 0x4be1b33c  vmove.xyzw  $vf1, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x15110c: 0x4be2d33c  vmove.xyzw  $vf2, $vf26
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[26], mgs3_qword_to_vf(mask)); }
    // 0x151110: 0xc054240  jal         func_150900
    mgs3_set_u32(ctx, 31, 0x151118u);
    goto label_150900;
label_151118:
    // 0x151118: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15111c: 0x4600b832  c.eq.s      $f23, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151120: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x151120 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x151120) {
            goto label_151144;
        }
    }
    // 0x151128: 0x46160034  c.lt.s      $f0, $f22
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15112c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x15112c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15112c) {
            goto label_151144;
        }
    }
    // 0x151134: 0x4be1bb3c  vmove.xyzw  $vf1, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x151138: 0x4be2db3c  vmove.xyzw  $vf2, $vf27
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[27], mgs3_qword_to_vf(mask)); }
    // 0x15113c: 0xc054240  jal         func_150900
    mgs3_set_u32(ctx, 31, 0x151144u);
    goto label_150900;
label_151144:
    // 0x151144: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151148: 0x4600c832  c.eq.s      $f25, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15114c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x15114c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15114c) {
            goto label_151170;
        }
    }
    // 0x151154: 0x46180034  c.lt.s      $f0, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151158: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x151158 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x151158) {
            goto label_151170;
        }
    }
    // 0x151160: 0x4be1c33c  vmove.xyzw  $vf1, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x151164: 0x4be2e33c  vmove.xyzw  $vf2, $vf28
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[28], mgs3_qword_to_vf(mask)); }
    // 0x151168: 0xc054240  jal         func_150900
    mgs3_set_u32(ctx, 31, 0x151170u);
    goto label_150900;
label_151170:
    // 0x151170: 0x48228800  qmfc2.ni    $v0, $vf17
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[17]));
    // 0x151174: 0x44820800  mtc1        $v0, $f1
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x151178: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x15117c: 0x25ef635c  addiu       $t7, $t7, 0x635C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25436));
    // 0x151180: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20635Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151184: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151188: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x151188 = (!(ctx->fcr31 & 0x800000));
        // 0x15118c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x151188) {
            goto label_1511f8;
        }
    }
    // 0x151190: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x151194: 0x4be0896b  vmax.xyzw   $vf5, $vf17, $vf0
    { sceVu0FVECTOR res = vu0_max(ctx->vf[17], ctx->vf[0]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151198: 0x4be56058  vmulx.xyzw  $vf1, $vf12, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15119c: 0x4be1091b  vmulw.xyzw  $vf4, $vf1, $vf1w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1511a0: 0x4bcb0868  vadd.xyz    $vf1, $vf1, $vf11
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1511a4: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1511a8: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1511ac: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1511b0: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x1511b4: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1511b8: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1511bc: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1511c0: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1511c4: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1511c8: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x1511cc: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x1511d0: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x1511d4: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1511d8: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1511dc: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1511e0: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1511e4: 0x35ef0028  ori         $t7, $t7, 0x28
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)40);
    // 0x1511e8: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x1511ec: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1511f0: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    {
        const int branch_taken_0x1511f0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1511f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1511f0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f3c;
        }
    }
label_1511f8:
    // 0x1511f8: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    {
        const int branch_taken_0x1511f8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1511fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1511f8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f3c;
        }
    }
label_151200:
    // 0x151200: 0x46000807  neg.s       $f0, $f1
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x151204: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151208: 0x4501ff4c  bc1t        . + 4 + (-0xB4 << 2)
    {
        const int branch_taken_0x151208 = ((ctx->fcr31 & 0x800000));
        // 0x15120c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151208) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f3c;
        }
    }
    // 0x151210: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x151214: 0x25ef635c  addiu       $t7, $t7, 0x635C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25436));
    // 0x151218: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20635Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15121c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x151220: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x151224: 0x4501ff46  bc1t        . + 4 + (-0xBA << 2)
    {
        const int branch_taken_0x151224 = ((ctx->fcr31 & 0x800000));
        // 0x151228: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x151224) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f40;
        }
    }
    // 0x15122c: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    {
        const int branch_taken_0x15122c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15122c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150f60;
        }
    }
    // 0x151234: 0x0  nop
    // NOP
    // 0x151238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15123c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x151240: 0x4bcbd1bc  vmulax.xyz  $ACC, $vf26, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151244: 0x4bcbd8bd  vmadday.xyz $ACC, $vf27, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151248: 0x4bcbe0be  vmaddaz.xyz $ACC, $vf28, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15124c: 0x4bc0a84b  vmaddw.xyz  $vf1, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151250: 0x4bccd1bc  vmulax.xyz  $ACC, $vf26, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151254: 0x4bccd8bd  vmadday.xyz $ACC, $vf27, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151258: 0x4bcce08a  vmaddz.xyz  $vf2, $vf28, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15125c: 0x4a22633c  vmove.w     $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x151260: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x151264: 0x4be4a33c  vmove.xyzw  $vf4, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x151268: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x151270u);
    mgs3_call_addr(ctx, 0x14EB38u);
label_151270:
    // 0x151270: 0x304f3330  andi        $t7, $v0, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)13104);
    // 0x151274: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x151274 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151278: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x151274) {
            goto label_151320;
        }
    }
    // 0x15127c: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x151280: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x151284: 0x35cc0040  ori         $t4, $t6, 0x40
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x151288: 0xa5ac000c  sh          $t4, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x15128c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151290: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151294: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151298: 0x304f3000  andi        $t7, $v0, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)12288);
    // 0x15129c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15129c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1512a0: 0x304f0300  andi        $t7, $v0, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
        if (branch_taken_0x15129c) {
            goto label_1512ac;
        }
    }
    // 0x1512a4: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x1512a8: 0x304f0300  andi        $t7, $v0, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
label_1512ac:
    // 0x1512ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1512ac = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1512b0: 0x304f0030  andi        $t7, $v0, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
        if (branch_taken_0x1512ac) {
            goto label_1512bc;
        }
    }
    // 0x1512b4: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x1512b8: 0x304f0030  andi        $t7, $v0, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
label_1512bc:
    // 0x1512bc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1512bc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1512c0: 0x304f2220  andi        $t7, $v0, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
        if (branch_taken_0x1512bc) {
            goto label_1512cc;
        }
    }
    // 0x1512c4: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x1512c8: 0x304f2220  andi        $t7, $v0, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
label_1512cc:
    // 0x1512cc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1512cc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1512d0: 0x358e0010  ori         $t6, $t4, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
        if (branch_taken_0x1512cc) {
            goto label_1512e0;
        }
    }
    // 0x1512d4: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1512d8: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1512dc: 0x358e0010  ori         $t6, $t4, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
label_1512e0:
    // 0x1512e0: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x1512e4: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1512e8: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1512ec: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1512f0: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1512f4: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x1512f8: 0x358e0030  ori         $t6, $t4, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)48);
    // 0x1512fc: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x151300: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x151304: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151308: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15130c: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151310: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_151314:
    // 0x151314: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x151318: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15131c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151320:
    // 0x151320: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x151320 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x151324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151320) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151314;
        }
    }
label_151328:
    // 0x151328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15132c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x151330: 0x4bd5586c  vsub.xyz    $vf1, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151334: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x151338: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x15133c: 0x4be4a33c  vmove.xyzw  $vf4, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x151340: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x151348u);
    mgs3_call_addr(ctx, 0x14EB38u);
label_151348:
    // 0x151348: 0x304f3330  andi        $t7, $v0, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)13104);
    // 0x15134c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x15134c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151350: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x15134c) {
            goto label_1513f8;
        }
    }
    // 0x151354: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x151358: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x15135c: 0x35cc0040  ori         $t4, $t6, 0x40
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x151360: 0xa5ac000c  sh          $t4, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x151364: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151368: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15136c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151370: 0x304f3000  andi        $t7, $v0, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)12288);
    // 0x151374: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151374 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151378: 0x304f0300  andi        $t7, $v0, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
        if (branch_taken_0x151374) {
            goto label_151384;
        }
    }
    // 0x15137c: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x151380: 0x304f0300  andi        $t7, $v0, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
label_151384:
    // 0x151384: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151384 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151388: 0x304f0030  andi        $t7, $v0, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
        if (branch_taken_0x151384) {
            goto label_151394;
        }
    }
    // 0x15138c: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x151390: 0x304f0030  andi        $t7, $v0, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
label_151394:
    // 0x151394: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151394 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151398: 0x304f2220  andi        $t7, $v0, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
        if (branch_taken_0x151394) {
            goto label_1513a4;
        }
    }
    // 0x15139c: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x1513a0: 0x304f2220  andi        $t7, $v0, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
label_1513a4:
    // 0x1513a4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1513a4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1513a8: 0x358e0010  ori         $t6, $t4, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
        if (branch_taken_0x1513a4) {
            goto label_1513b8;
        }
    }
    // 0x1513ac: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1513b0: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1513b4: 0x358e0010  ori         $t6, $t4, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
label_1513b8:
    // 0x1513b8: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x1513bc: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1513c0: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1513c4: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1513c8: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1513cc: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x1513d0: 0x358e0030  ori         $t6, $t4, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)48);
    // 0x1513d4: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x1513d8: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1513dc: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1513e0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1513e4: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1513e8: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1513ec:
    // 0x1513ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1513f0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1513f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1513f8:
    // 0x1513f8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x1513f8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1513fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1513f8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1513ec;
        }
    }
}

// @addr 0x00151400
/* Lifted from PS2Recomp (sub_00151400_0x151400.cpp, range 0x151400 - 0x1527b8) */
void sub_00151400(mgs3_r5900_ctx_t *ctx)
{
label_151400:
    // 0x151400: 0x4bcb0a6c  vsub.xyz    $vf9, $vf1, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x151404: 0x4bc254ea  vmul.xyz    $vf19, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151408: 0x4bc9526a  vmul.xyz    $vf9, $vf10, $vf9
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x15140c: 0x4bf301bc  vmulax.xyzw $ACC, $vf0, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x151410: 0x4bf300bd  vmadday.xyzw $ACC, $vf0, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x151414: 0x4bf304ca  vmaddz.xyzw $vf19, $vf0, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151418: 0x4be901bc  vmulax.xyzw $ACC, $vf0, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x15141c: 0x4be900bd  vmadday.xyzw $ACC, $vf0, $vf9y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x151420: 0x4be9024a  vmaddz.xyzw $vf9, $vf0, $vf9z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x151424: 0x4bf303bc  vdiv        $Q, $vf0w, $vf19w
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x151428: 0x4b139cc3  vaddw.x     $vf19, $vf19, $vf19w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[19], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x15142c: 0x48229800  qmfc2.ni    $v0, $vf19
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x151430: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const int branch_taken_0x151430 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151430) {
            goto label_15152c;
        }
    }
    // 0x151438: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x15143c: 0x4a204a5c  vmulq.w     $vf9, $vf9, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x151440: 0x4bc96058  vmulx.xyz   $vf1, $vf12, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151444: 0x4bcb0868  vadd.xyz    $vf1, $vf1, $vf11
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151448: 0x4be1716c  vsub.xyzw   $vf5, $vf14, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[14], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15144c: 0x4be1692c  vsub.xyzw   $vf4, $vf13, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[13], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151450: 0x4be1676c  vsub.xyzw   $vf29, $vf12, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x151454: 0x4be15cec  vsub.xyzw   $vf19, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151458: 0x4bd22afe  vopmula.xyz $ACC, $vf5, $vf18
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15145c: 0x4bc5916e  vopmsub.xyz $vf5, $vf18, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151460: 0x4bd122fe  vopmula.xyz $ACC, $vf4, $vf17
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151464: 0x4bc4892e  vopmsub.xyz $vf4, $vf17, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151468: 0x4bd0eafe  vopmula.xyz $ACC, $vf29, $vf16
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15146c: 0x4bdd876e  vopmsub.xyz $vf29, $vf16, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x151470: 0x4bcf9afe  vopmula.xyz $ACC, $vf19, $vf15
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151474: 0x4bd37cee  vopmsub.xyz $vf19, $vf15, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151478: 0x4bca296a  vmul.xyz    $vf5, $vf5, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15147c: 0x4bca212a  vmul.xyz    $vf4, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151480: 0x4bcaef6a  vmul.xyz    $vf29, $vf29, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x151484: 0x4bca9cea  vmul.xyz    $vf19, $vf19, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x151488: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x15148c: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x151490: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x151494: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x151498: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15149c: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1514a0: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x1514a4: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x1514a8: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1514ac: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1514b0: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1514b4: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x1514b8: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x1514bc: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1514c0: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1514c4: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1514c8: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1514cc: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1514d0: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x1514d4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1514d4 = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1514d4) {
            goto label_1514e0;
        }
    }
    // 0x1514dc: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_1514e0:
    // 0x1514e0: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1514e4: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1514e8: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x1514ec: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1514f0: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x1514f4: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x1514f8: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x1514fc: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x151500: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x151504: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x151508: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15150c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x15150c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x15150c) {
            goto label_151520;
        }
    }
    // 0x151514: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x151518: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x151518 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x151518) {
            goto label_151524;
        }
    }
label_151520:
    // 0x151520: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_151524:
    // 0x151524: 0x15a00002  bnez        $t5, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x151524 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151524) {
            goto label_151530;
        }
    }
label_15152c:
    // 0x15152c: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_151530:
    // 0x151530: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151538:
    // 0x151538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15153c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x151540: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x151544: 0x4be2cb3c  vmove.xyzw  $vf2, $vf25
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[25], mgs3_qword_to_vf(mask)); }
    // 0x151548: 0xc054500  jal         func_151400
    mgs3_set_u32(ctx, 31, 0x151550u);
    goto label_151400;
label_151550:
    // 0x151550: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    {
        const int branch_taken_0x151550 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x151554: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x151550) {
            goto label_151604;
        }
    }
    // 0x151558: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x15155c: 0x4be27b3c  vmove.xyzw  $vf2, $vf15
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[15], mgs3_qword_to_vf(mask)); }
    // 0x151560: 0xc054cae  jal         func_1532B8
    mgs3_set_u32(ctx, 31, 0x151568u);
    mgs3_call_addr(ctx, 0x1532B8u);
label_151568:
    // 0x151568: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    {
        const int branch_taken_0x151568 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x15156c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x151568) {
            goto label_151604;
        }
    }
    // 0x151570: 0x4be1b33c  vmove.xyzw  $vf1, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x151574: 0x4be2d33c  vmove.xyzw  $vf2, $vf26
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[26], mgs3_qword_to_vf(mask)); }
    // 0x151578: 0xc054500  jal         func_151400
    mgs3_set_u32(ctx, 31, 0x151580u);
    goto label_151400;
label_151580:
    // 0x151580: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x151580 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x151584: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x151580) {
            goto label_151604;
        }
    }
    // 0x151588: 0x4be1633c  vmove.xyzw  $vf1, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x15158c: 0x4be2833c  vmove.xyzw  $vf2, $vf16
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[16], mgs3_qword_to_vf(mask)); }
    // 0x151590: 0xc054cae  jal         func_1532B8
    mgs3_set_u32(ctx, 31, 0x151598u);
    mgs3_call_addr(ctx, 0x1532B8u);
label_151598:
    // 0x151598: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x151598 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x15159c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x151598) {
            goto label_151604;
        }
    }
    // 0x1515a0: 0x4be1bb3c  vmove.xyzw  $vf1, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x1515a4: 0x4be2db3c  vmove.xyzw  $vf2, $vf27
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[27], mgs3_qword_to_vf(mask)); }
    // 0x1515a8: 0xc054500  jal         func_151400
    mgs3_set_u32(ctx, 31, 0x1515B0u);
    goto label_151400;
label_1515b0:
    // 0x1515b0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    {
        const int branch_taken_0x1515b0 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x1515b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1515b0) {
            goto label_151604;
        }
    }
    // 0x1515b8: 0x4be16b3c  vmove.xyzw  $vf1, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x1515bc: 0x4be28b3c  vmove.xyzw  $vf2, $vf17
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[17], mgs3_qword_to_vf(mask)); }
    // 0x1515c0: 0xc054cae  jal         func_1532B8
    mgs3_set_u32(ctx, 31, 0x1515C8u);
    mgs3_call_addr(ctx, 0x1532B8u);
label_1515c8:
    // 0x1515c8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x1515c8 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x1515cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1515c8) {
            goto label_151604;
        }
    }
    // 0x1515d0: 0x4be1c33c  vmove.xyzw  $vf1, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x1515d4: 0x4be2e33c  vmove.xyzw  $vf2, $vf28
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[28], mgs3_qword_to_vf(mask)); }
    // 0x1515d8: 0xc054500  jal         func_151400
    mgs3_set_u32(ctx, 31, 0x1515E0u);
    goto label_151400;
label_1515e0:
    // 0x1515e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x1515e0 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 0));
        // 0x1515e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1515e0) {
            goto label_151604;
        }
    }
    // 0x1515e8: 0x4be1733c  vmove.xyzw  $vf1, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x1515ec: 0x4be2933c  vmove.xyzw  $vf2, $vf18
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[18], mgs3_qword_to_vf(mask)); }
    // 0x1515f0: 0xc054cae  jal         func_1532B8
    mgs3_set_u32(ctx, 31, 0x1515F8u);
    mgs3_call_addr(ctx, 0x1532B8u);
label_1515f8:
    // 0x1515f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1515f8 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x1515fc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1515f8) {
            goto label_151604;
        }
    }
    // 0x151600: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_151604:
    // 0x151604: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x151608: 0x1e0102d  daddu       $v0, $t7, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15160c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x151614: 0x0  nop
    // NOP
    // 0x151618: 0x4bf451a8  vadd.xyzw   $vf6, $vf10, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15161c: 0x4a2601d8  vmulx.w     $vf7, $vf0, $vf6x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x151620: 0x4a260219  vmuly.w     $vf8, $vf0, $vf6y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x151624: 0x4a26025a  vmulz.w     $vf9, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x151628: 0x4bcbd1bc  vmulax.xyz  $ACC, $vf26, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15162c: 0x4bcbd8bd  vmadday.xyz $ACC, $vf27, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151630: 0x4bcbe0be  vmaddaz.xyz $ACC, $vf28, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151634: 0x4bc0a84b  vmaddw.xyz  $vf1, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151638: 0x4bccd1bc  vmulax.xyz  $ACC, $vf26, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15163c: 0x4bccd8bd  vmadday.xyz $ACC, $vf27, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151640: 0x4bcce0be  vmaddaz.xyz $ACC, $vf28, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151644: 0x4bc0a88b  vmaddw.xyz  $vf2, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151648: 0x4bc709ff  .word       0x4BC709FF                   # vclipw.xyz  $vf1, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15164c: 0x4bc809ff  .word       0x4BC809FF                   # vclipw.xyz  $vf1, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151650: 0x4bc909ff  .word       0x4BC909FF                   # vclipw.xyz  $vf1, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151654: 0x4bcdd1bc  vmulax.xyz  $ACC, $vf26, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151658: 0x4bcdd8bd  vmadday.xyz $ACC, $vf27, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15165c: 0x4bcde0be  vmaddaz.xyz $ACC, $vf28, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151660: 0x4bc0a8cb  vmaddw.xyz  $vf3, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151664: 0x4bc711ff  .word       0x4BC711FF                   # vclipw.xyz  $vf2, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151668: 0x4bc811ff  .word       0x4BC811FF                   # vclipw.xyz  $vf2, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15166c: 0x4bc911ff  .word       0x4BC911FF                   # vclipw.xyz  $vf2, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151670: 0x4bced1bc  vmulax.xyz  $ACC, $vf26, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151674: 0x4bced8bd  vmadday.xyz $ACC, $vf27, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151678: 0x4bcee0be  vmaddaz.xyz $ACC, $vf28, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15167c: 0x4bc0c90f  vmsubw.xyz  $vf4, $vf25, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151680: 0x4bc719ff  .word       0x4BC719FF                   # vclipw.xyz  $vf3, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151684: 0x4bc819ff  .word       0x4BC819FF                   # vclipw.xyz  $vf3, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151688: 0x4bc919ff  .word       0x4BC919FF                   # vclipw.xyz  $vf3, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15168c: 0x4bc721ff  .word       0x4BC721FF                   # vclipw.xyz  $vf4, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151690: 0x4bc821ff  .word       0x4BC821FF                   # vclipw.xyz  $vf4, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151694: 0x4bc921ff  .word       0x4BC921FF                   # vclipw.xyz  $vf4, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151698: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15169c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1516a0:
    // 0x1516a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x1516a4: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1516a8: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1516ac: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x1516b0: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x1516b4: 0x4bf5596c  vsub.xyzw   $vf5, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1516b8: 0x4bf561ac  vsub.xyzw   $vf6, $vf12, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1516bc: 0x4bf569ec  vsub.xyzw   $vf7, $vf13, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[13], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1516c0: 0x4bf5722c  vsub.xyzw   $vf8, $vf14, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[14], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1516c4: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[0], mgs3_qword_to_vf(mask)); }
    // 0x1516c8: 0x4be4a33c  vmove.xyzw  $vf4, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1516cc: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[5], mgs3_qword_to_vf(mask)); }
    // 0x1516d0: 0x4be27b3c  vmove.xyzw  $vf2, $vf15
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[15], mgs3_qword_to_vf(mask)); }
    // 0x1516d4: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x1516DCu);
    mgs3_call_addr(ctx, 0x14EB38u);
label_1516dc:
    // 0x1516dc: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1516e0: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x1516e0 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x1516e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1516e0) {
            goto label_151780;
        }
    }
    // 0x1516e8: 0x4be1333c  vmove.xyzw  $vf1, $vf6
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[6], mgs3_qword_to_vf(mask)); }
    // 0x1516ec: 0x4be2833c  vmove.xyzw  $vf2, $vf16
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[16], mgs3_qword_to_vf(mask)); }
    // 0x1516f0: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x1516F8u);
    mgs3_call_addr(ctx, 0x14EB38u);
label_1516f8:
    // 0x1516f8: 0x40882d  daddu       $s1, $v0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1516fc: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x1516fc = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x151700: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1516fc) {
            goto label_151780;
        }
    }
    // 0x151704: 0x4be13b3c  vmove.xyzw  $vf1, $vf7
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[7], mgs3_qword_to_vf(mask)); }
    // 0x151708: 0x4be28b3c  vmove.xyzw  $vf2, $vf17
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[17], mgs3_qword_to_vf(mask)); }
    // 0x15170c: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x151714u);
    mgs3_call_addr(ctx, 0x14EB38u);
label_151714:
    // 0x151714: 0x40902d  daddu       $s2, $v0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151718: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x151718 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        // 0x15171c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x151718) {
            goto label_151780;
        }
    }
    // 0x151720: 0x4be1433c  vmove.xyzw  $vf1, $vf8
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[8], mgs3_qword_to_vf(mask)); }
    // 0x151724: 0x4be2933c  vmove.xyzw  $vf2, $vf18
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[18], mgs3_qword_to_vf(mask)); }
    // 0x151728: 0xc053ace  jal         func_14EB38
    mgs3_set_u32(ctx, 31, 0x151730u);
    mgs3_call_addr(ctx, 0x14EB38u);
label_151730:
    // 0x151730: 0x40702d  daddu       $t6, $v0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151734: 0x2117824  and         $t7, $s0, $s1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 17));
    // 0x151738: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x15173c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x15173c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x151740: 0x1f27824  and         $t7, $t7, $s2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 18));
        if (branch_taken_0x15173c) {
            goto label_151780;
        }
    }
    // 0x151744: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x151744 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x151748: 0x2327824  and         $t7, $s1, $s2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 18));
        if (branch_taken_0x151744) {
            goto label_151768;
        }
    }
    // 0x15174c: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[5], mgs3_qword_to_vf(mask)); }
    // 0x151750: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_151754:
    // 0x151754: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x151758: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x15175c: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x151760: 0x8053c60  j           func_14F180
    // 0x151764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    mgs3_call_addr(ctx, 0x14F180u);
label_151768:
    // 0x151768: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x15176c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x15176c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x151770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15176c) {
            goto label_151780;
        }
    }
    // 0x151774: 0x4be1333c  vmove.xyzw  $vf1, $vf6
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[6], mgs3_qword_to_vf(mask)); }
    // 0x151778: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x151778 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x15177c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x151778) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151754;
        }
    }
label_151780:
    // 0x151780: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x151784: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x151788: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x15178c: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x151790: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151798:
    // 0x151798: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x15179c: 0x4be4a33c  vmove.xyzw  $vf4, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1517a0: 0x4be5a33c  vmove.xyzw  $vf5, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1517a4: 0x4b0300ec  vsub.x      $vf3, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1517a8: 0x4a84012c  vsub.y      $vf4, $vf0, $vf4
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1517ac: 0x4a45016c  vsub.z      $vf5, $vf0, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1517b0: 0x4bd4b1bc  vmulax.xyz  $ACC, $vf22, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517b4: 0x4bd4b8bd  vmadday.xyz $ACC, $vf23, $vf20y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517b8: 0x4bd4c08a  vmaddz.xyz  $vf2, $vf24, $vf20z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1517bc: 0x4bc3b1bc  vmulax.xyz  $ACC, $vf22, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517c0: 0x4bc3b8bd  vmadday.xyz $ACC, $vf23, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517c4: 0x4bc3c0ca  vmaddz.xyz  $vf3, $vf24, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1517c8: 0x4bc4b1bc  vmulax.xyz  $ACC, $vf22, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517cc: 0x4bc4b8bd  vmadday.xyz $ACC, $vf23, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517d0: 0x4bc4c10a  vmaddz.xyz  $vf4, $vf24, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1517d4: 0x4bc5b1bc  vmulax.xyz  $ACC, $vf22, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517d8: 0x4bc5b8bd  vmadday.xyz $ACC, $vf23, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517dc: 0x4bc5c14a  vmaddz.xyz  $vf5, $vf24, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1517e0: 0x4bc281bc  vmulax.xyz  $ACC, $vf16, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517e4: 0x4bc288bd  vmadday.xyz $ACC, $vf17, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517e8: 0x4bc2908a  vmaddz.xyz  $vf2, $vf18, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1517ec: 0x4bc381bc  vmulax.xyz  $ACC, $vf16, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517f0: 0x4bc388bd  vmadday.xyz $ACC, $vf17, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517f4: 0x4bc390ca  vmaddz.xyz  $vf3, $vf18, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1517f8: 0x4bc481bc  vmulax.xyz  $ACC, $vf16, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1517fc: 0x4bc488bd  vmadday.xyz $ACC, $vf17, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151800: 0x4bc4910a  vmaddz.xyz  $vf4, $vf18, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151804: 0x4bc581bc  vmulax.xyz  $ACC, $vf16, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151808: 0x4bc588bd  vmadday.xyz $ACC, $vf17, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15180c: 0x4bc5914a  vmaddz.xyz  $vf5, $vf18, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151810: 0x4bc211fd  vabs.xyz    $vf2, $vf2
    { sceVu0FVECTOR res = vu0_and(ctx->vf[2], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151814: 0x4bc319fd  vabs.xyz    $vf3, $vf3
    { sceVu0FVECTOR res = vu0_and(ctx->vf[3], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151818: 0x4bc421fd  vabs.xyz    $vf4, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15181c: 0x4bc529fd  vabs.xyz    $vf5, $vf5
    { sceVu0FVECTOR res = vu0_and(ctx->vf[5], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151820: 0x4bd981bc  vmulax.xyz  $ACC, $vf16, $vf25x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151824: 0x4be310ab  vmax.xyzw   $vf2, $vf2, $vf3
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151828: 0x4be5212b  vmax.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_max(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15182c: 0x4bd988bd  vmadday.xyz $ACC, $vf17, $vf25y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151830: 0x4bd990be  vmaddaz.xyz $ACC, $vf18, $vf25z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151834: 0x4bc0584b  vmaddw.xyz  $vf1, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151838: 0x4be410ab  vmax.xyzw   $vf2, $vf2, $vf4
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15183c: 0x4be250a8  vadd.xyzw   $vf2, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151840: 0x4a2200d8  vmulx.w     $vf3, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151844: 0x4a220119  vmuly.w     $vf4, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151848: 0x4a22015a  vmulz.w     $vf5, $vf0, $vf2z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15184c: 0x4bc309ff  .word       0x4BC309FF                   # vclipw.xyz  $vf1, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151850: 0x4bc409ff  .word       0x4BC409FF                   # vclipw.xyz  $vf1, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151854: 0x4bc509ff  .word       0x4BC509FF                   # vclipw.xyz  $vf1, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151858: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x15185c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151860: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151864: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151868: 0x484f9000  cfc2.ni     $t7, $vi18
    mgs3_set_u32(ctx, 15, ctx->clip_flag & 0x00FFFFFFu);
    // 0x15186c: 0x31ef3330  andi        $t7, $t7, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)13104);
    // 0x151870: 0x15e00037  bnez        $t7, . + 4 + (0x37 << 2)
    {
        const int branch_taken_0x151870 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151870) {
            goto label_151950;
        }
    }
    // 0x151878: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x15187c: 0x4be4533c  vmove.xyzw  $vf4, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x151880: 0x4be5533c  vmove.xyzw  $vf5, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x151884: 0x4b0300ec  vsub.x      $vf3, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151888: 0x4a84012c  vsub.y      $vf4, $vf0, $vf4
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15188c: 0x4a45016c  vsub.z      $vf5, $vf0, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151890: 0x4bca61bc  vmulax.xyz  $ACC, $vf12, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151894: 0x4bca68bd  vmadday.xyz $ACC, $vf13, $vf10y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151898: 0x4bca708a  vmaddz.xyz  $vf2, $vf14, $vf10z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15189c: 0x4bc361bc  vmulax.xyz  $ACC, $vf12, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518a0: 0x4bc368bd  vmadday.xyz $ACC, $vf13, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518a4: 0x4bc370ca  vmaddz.xyz  $vf3, $vf14, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1518a8: 0x4bc461bc  vmulax.xyz  $ACC, $vf12, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518ac: 0x4bc468bd  vmadday.xyz $ACC, $vf13, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518b0: 0x4bc4710a  vmaddz.xyz  $vf4, $vf14, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1518b4: 0x4bc561bc  vmulax.xyz  $ACC, $vf12, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518b8: 0x4bc568bd  vmadday.xyz $ACC, $vf13, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518bc: 0x4bc5714a  vmaddz.xyz  $vf5, $vf14, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1518c0: 0x4bc2d1bc  vmulax.xyz  $ACC, $vf26, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518c4: 0x4bc2d8bd  vmadday.xyz $ACC, $vf27, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518c8: 0x4bc2e08a  vmaddz.xyz  $vf2, $vf28, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1518cc: 0x4bc3d1bc  vmulax.xyz  $ACC, $vf26, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518d0: 0x4bc3d8bd  vmadday.xyz $ACC, $vf27, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518d4: 0x4bc3e0ca  vmaddz.xyz  $vf3, $vf28, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1518d8: 0x4bc4d1bc  vmulax.xyz  $ACC, $vf26, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518dc: 0x4bc4d8bd  vmadday.xyz $ACC, $vf27, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518e0: 0x4bc4e10a  vmaddz.xyz  $vf4, $vf28, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1518e4: 0x4bc5d1bc  vmulax.xyz  $ACC, $vf26, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518e8: 0x4bc5d8bd  vmadday.xyz $ACC, $vf27, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1518ec: 0x4bc5e14a  vmaddz.xyz  $vf5, $vf28, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1518f0: 0x4bc211fd  vabs.xyz    $vf2, $vf2
    { sceVu0FVECTOR res = vu0_and(ctx->vf[2], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1518f4: 0x4bc319fd  vabs.xyz    $vf3, $vf3
    { sceVu0FVECTOR res = vu0_and(ctx->vf[3], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1518f8: 0x4bc421fd  vabs.xyz    $vf4, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1518fc: 0x4bc529fd  vabs.xyz    $vf5, $vf5
    { sceVu0FVECTOR res = vu0_and(ctx->vf[5], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151900: 0x4bcfd1bc  vmulax.xyz  $ACC, $vf26, $vf15x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151904: 0x4be310ab  vmax.xyzw   $vf2, $vf2, $vf3
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151908: 0x4be5212b  vmax.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_max(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15190c: 0x4bcfd8bd  vmadday.xyz $ACC, $vf27, $vf15y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151910: 0x4bcfe0be  vmaddaz.xyz $ACC, $vf28, $vf15z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[15], ctx->vf[15], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151914: 0x4bc0a84b  vmaddw.xyz  $vf1, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151918: 0x4be410ab  vmax.xyzw   $vf2, $vf2, $vf4
    { sceVu0FVECTOR res = vu0_max(ctx->vf[2], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15191c: 0x4be2a0a8  vadd.xyzw   $vf2, $vf20, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[20], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151920: 0x4a2200d8  vmulx.w     $vf3, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151924: 0x4a220119  vmuly.w     $vf4, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151928: 0x4a22015a  vmulz.w     $vf5, $vf0, $vf2z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15192c: 0x4bc309ff  .word       0x4BC309FF                   # vclipw.xyz  $vf1, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151930: 0x4bc409ff  .word       0x4BC409FF                   # vclipw.xyz  $vf1, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151934: 0x4bc509ff  .word       0x4BC509FF                   # vclipw.xyz  $vf1, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151938: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x15193c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151940: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151944: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151948: 0x484f9000  cfc2.ni     $t7, $vi18
    mgs3_set_u32(ctx, 15, ctx->clip_flag & 0x00FFFFFFu);
    // 0x15194c: 0x31ef3330  andi        $t7, $t7, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)13104);
label_151950:
    // 0x151950: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x151950 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x151954: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x151950) {
            goto label_1519b8;
        }
    }
    // 0x151958: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x15195c: 0x4be17b3c  vmove.xyzw  $vf1, $vf15
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[15], mgs3_qword_to_vf(mask)); }
    // 0x151960: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x151964: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x151968: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x15196c: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151970: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151974: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151978: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[0], mgs3_qword_to_vf(mask)); }
    // 0x15197c: 0x35ec0010  ori         $t4, $t7, 0x10
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x151980: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x151984: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x151988: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x15198c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151990: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151994: 0x4befc8ac  vsub.xyzw   $vf2, $vf25, $vf15
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[25], ctx->vf[15]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151998: 0x35ef0030  ori         $t7, $t7, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x15199c: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x1519a0: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1519a4: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1519a8: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1519ac: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1519b0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1519b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1519b8:
    // 0x1519b8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1519bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1519c0:
    // 0x1519c0: 0x4bd481bc  vmulax.xyz  $ACC, $vf16, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1519c4: 0x4bd488bd  vmadday.xyz $ACC, $vf17, $vf20y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1519c8: 0x4bd4908a  vmaddz.xyz  $vf2, $vf18, $vf20z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1519cc: 0x4bd581bc  vmulax.xyz  $ACC, $vf16, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1519d0: 0x4bd588bd  vmadday.xyz $ACC, $vf17, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1519d4: 0x4bd590be  vmaddaz.xyz $ACC, $vf18, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1519d8: 0x4bc211fd  vabs.xyz    $vf2, $vf2
    { sceVu0FVECTOR res = vu0_and(ctx->vf[2], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1519dc: 0x4bc0584b  vmaddw.xyz  $vf1, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1519e0: 0x4be250a8  vadd.xyzw   $vf2, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1519e4: 0x4be1586c  vsub.xyzw   $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1519e8: 0x4a2200d8  vmulx.w     $vf3, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1519ec: 0x4a220119  vmuly.w     $vf4, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1519f0: 0x4a22015a  vmulz.w     $vf5, $vf0, $vf2z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1519f4: 0x4bc309ff  .word       0x4BC309FF                   # vclipw.xyz  $vf1, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1519f8: 0x4bc409ff  .word       0x4BC409FF                   # vclipw.xyz  $vf1, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1519fc: 0x4bc509ff  .word       0x4BC509FF                   # vclipw.xyz  $vf1, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151a00: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151a04: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151a08: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151a0c: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151a10: 0x484c9000  cfc2.ni     $t4, $vi18
    mgs3_set_u32(ctx, 12, ctx->clip_flag & 0x00FFFFFFu);
    // 0x151a14: 0x318c3330  andi        $t4, $t4, 0x3330
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x151a18: 0x318f3330  andi        $t7, $t4, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x151a1c: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x151a1c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151a20: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x151a1c) {
            goto label_151ac0;
        }
    }
    // 0x151a24: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x151a28: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x151a2c: 0x35cb0040  ori         $t3, $t6, 0x40
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x151a30: 0xa5ab000c  sh          $t3, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 11));
    // 0x151a34: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151a38: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151a3c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151a40: 0x318f3000  andi        $t7, $t4, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)12288);
    // 0x151a44: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151a44 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151a48: 0x318f0300  andi        $t7, $t4, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
        if (branch_taken_0x151a44) {
            goto label_151a54;
        }
    }
    // 0x151a4c: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x151a50: 0x318f0300  andi        $t7, $t4, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
label_151a54:
    // 0x151a54: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151a54 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151a58: 0x318f0030  andi        $t7, $t4, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
        if (branch_taken_0x151a54) {
            goto label_151a64;
        }
    }
    // 0x151a5c: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x151a60: 0x318f0030  andi        $t7, $t4, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
label_151a64:
    // 0x151a64: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151a64 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151a68: 0x318f2220  andi        $t7, $t4, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
        if (branch_taken_0x151a64) {
            goto label_151a74;
        }
    }
    // 0x151a6c: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x151a70: 0x318f2220  andi        $t7, $t4, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
label_151a74:
    // 0x151a74: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x151a74 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151a78: 0x356e0010  ori         $t6, $t3, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
        if (branch_taken_0x151a74) {
            goto label_151a88;
        }
    }
    // 0x151a7c: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151a80: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151a84: 0x356e0010  ori         $t6, $t3, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
label_151a88:
    // 0x151a88: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x151a8c: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x151a90: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151a94: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151a98: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151a9c: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x151aa0: 0x356e0030  ori         $t6, $t3, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)48);
    // 0x151aa4: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x151aa8: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x151aac: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151ab0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151ab4: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151ab8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151ac0:
    // 0x151ac0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151ac8:
    // 0x151ac8: 0x4bf450a8  vadd.xyzw   $vf2, $vf10, $vf20
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151acc: 0x4bf5586c  vsub.xyzw   $vf1, $vf11, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151ad0: 0x4a2200d8  vmulx.w     $vf3, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151ad4: 0x4a220119  vmuly.w     $vf4, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151ad8: 0x4a22015a  vmulz.w     $vf5, $vf0, $vf2z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x151adc: 0x4bc309ff  .word       0x4BC309FF                   # vclipw.xyz  $vf1, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151ae0: 0x4bc409ff  .word       0x4BC409FF                   # vclipw.xyz  $vf1, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151ae4: 0x4bc509ff  .word       0x4BC509FF                   # vclipw.xyz  $vf1, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x151ae8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151aec: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151af0: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151af4: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x151af8: 0x484c9000  cfc2.ni     $t4, $vi18
    mgs3_set_u32(ctx, 12, ctx->clip_flag & 0x00FFFFFFu);
    // 0x151afc: 0x318c3330  andi        $t4, $t4, 0x3330
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x151b00: 0x318f3330  andi        $t7, $t4, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x151b04: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x151b04 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151b08: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x151b04) {
            goto label_151ba8;
        }
    }
    // 0x151b0c: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x151b10: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x151b14: 0x35cb0040  ori         $t3, $t6, 0x40
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x151b18: 0xa5ab000c  sh          $t3, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 11));
    // 0x151b1c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151b20: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151b24: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151b28: 0x318f3000  andi        $t7, $t4, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)12288);
    // 0x151b2c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151b2c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151b30: 0x318f0300  andi        $t7, $t4, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
        if (branch_taken_0x151b2c) {
            goto label_151b3c;
        }
    }
    // 0x151b34: 0x4be3b33c  vmove.xyzw  $vf3, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x151b38: 0x318f0300  andi        $t7, $t4, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
label_151b3c:
    // 0x151b3c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151b3c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151b40: 0x318f0030  andi        $t7, $t4, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
        if (branch_taken_0x151b3c) {
            goto label_151b4c;
        }
    }
    // 0x151b44: 0x4be3bb3c  vmove.xyzw  $vf3, $vf23
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[23], mgs3_qword_to_vf(mask)); }
    // 0x151b48: 0x318f0030  andi        $t7, $t4, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
label_151b4c:
    // 0x151b4c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x151b4c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151b50: 0x318f2220  andi        $t7, $t4, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
        if (branch_taken_0x151b4c) {
            goto label_151b5c;
        }
    }
    // 0x151b54: 0x4be3c33c  vmove.xyzw  $vf3, $vf24
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[24], mgs3_qword_to_vf(mask)); }
    // 0x151b58: 0x318f2220  andi        $t7, $t4, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
label_151b5c:
    // 0x151b5c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x151b5c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x151b60: 0x356e0010  ori         $t6, $t3, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
        if (branch_taken_0x151b5c) {
            goto label_151b70;
        }
    }
    // 0x151b64: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x151b68: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x151b6c: 0x356e0010  ori         $t6, $t3, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
label_151b70:
    // 0x151b70: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x151b74: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x151b78: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151b7c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151b80: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151b84: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x151b88: 0x356e0030  ori         $t6, $t3, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)48);
    // 0x151b8c: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x151b90: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x151b94: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151b98: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x151b9c: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x151ba0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151ba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151ba8:
    // 0x151ba8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x151bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151bb0:
    // 0x151bb0: 0x8c8e001c  lw          $t6, 0x1C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x151bb4: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151bb8: 0x248d0010  addiu       $t5, $a0, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x151bbc: 0xdda30000  ld          $v1, 0x0($t5)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151bc0: 0xdda40008  ld          $a0, 0x8($t5)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x151bc4: 0xdde50000  ld          $a1, 0x0($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151bc8: 0xdde60008  ld          $a2, 0x8($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x151bcc: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151bd0: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151bd4: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151bd8: 0x48a55000  qmtc2.ni    $a1, $vf10
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151bdc: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x151bdc = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151bdc) {
            goto label_151c04;
        }
    }
    // 0x151be4: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151be8: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x151bec: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x151bf0: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x151bf4: 0x4bcb19bc  vmulax.xyz  $ACC, $vf3, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151bf8: 0x4bcb20bd  vmadday.xyz $ACC, $vf4, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151bfc: 0x4bcb28be  vmaddaz.xyz $ACC, $vf5, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c00: 0x4bc032cb  vmaddw.xyz  $vf11, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
label_151c04:
    // 0x151c04: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x151c0c: 0x0  nop
    // NOP
    // 0x151c10: 0x8c8f001c  lw          $t7, 0x1C($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x151c14: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151c18: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x151c1c: 0x248d0020  addiu       $t5, $a0, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x151c20: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x151c24: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x151c28: 0xdda50000  ld          $a1, 0x0($t5)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151c2c: 0xdda60008  ld          $a2, 0x8($t5)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x151c30: 0xddc70000  ld          $a3, 0x0($t6)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151c34: 0xddc80008  ld          $t0, 0x8($t6)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x151c38: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151c3c: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151c40: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151c44: 0x48a56000  qmtc2.ni    $a1, $vf12
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151c48: 0x4beb60ac  vsub.xyzw   $vf2, $vf12, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151c4c: 0x71073b89  pcpyld      $a3, $t0, $a3
    mgs3_set_vec(ctx, 7, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x151c50: 0x48a75000  qmtc2.ni    $a3, $vf10
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 7));
    // 0x151c54: 0x4bc210aa  vmul.xyz    $vf2, $vf2, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151c58: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151c5c: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151c60: 0x4a22008a  vmaddz.w    $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x151c64: 0x4b8203bd  .word       0x4B8203BD                   # vsqrt       $Q, $vf2w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x151c68: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x151c68 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151c68) {
            goto label_151ca0;
        }
    }
    // 0x151c70: 0xd9e30000  lqc2        $vf3, 0x0($t7)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151c74: 0xd9e40010  lqc2        $vf4, 0x10($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x151c78: 0xd9e50020  lqc2        $vf5, 0x20($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x151c7c: 0xd9e60030  lqc2        $vf6, 0x30($t7)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x151c80: 0x4bcb19bc  vmulax.xyz  $ACC, $vf3, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c84: 0x4bcb20bd  vmadday.xyz $ACC, $vf4, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c88: 0x4bcb28be  vmaddaz.xyz $ACC, $vf5, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c8c: 0x4bc032cb  vmaddw.xyz  $vf11, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151c90: 0x4bcc19bc  vmulax.xyz  $ACC, $vf3, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c94: 0x4bcc20bd  vmadday.xyz $ACC, $vf4, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c98: 0x4bcc28be  vmaddaz.xyz $ACC, $vf5, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151c9c: 0x4bc0330b  vmaddw.xyz  $vf12, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
label_151ca0:
    // 0x151ca0: 0x4beb632c  vsub.xyzw   $vf12, $vf12, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x151ca4: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x151ca8: 0x4a20031c  vmulq.w     $vf12, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x151cac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x151cb4: 0x0  nop
    // NOP
    // 0x151cb8: 0x3c0d3803  lui         $t5, 0x3803
    mgs3_set_s32(ctx, 13, (s32)((u32)14339 << 16));
    // 0x151cbc: 0x8c8e0008  lw          $t6, 0x8($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x151cc0: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151cc4: 0x35ad126e  ori         $t5, $t5, 0x126E
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)4718);
    // 0x151cc8: 0xdde90000  ld          $t1, 0x0($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151ccc: 0x24080003  addiu       $t0, $zero, 0x3
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x151cd0: 0x1094814  dsllv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) << (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151cd4: 0x2408000a  addiu       $t0, $zero, 0xA
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 10));
    // 0x151cd8: 0x31231ff8  andi        $v1, $t1, 0x1FF8
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151cdc: 0x6f1820  add         $v1, $v1, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 3);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 3, (s32)result);     } }
    // 0x151ce0: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151ce4: 0x31241ff8  andi        $a0, $t1, 0x1FF8
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151ce8: 0x8f2020  add         $a0, $a0, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 4);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 4, (s32)result);     } }
    // 0x151cec: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151cf0: 0x31251ff8  andi        $a1, $t1, 0x1FF8
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151cf4: 0xaf2820  add         $a1, $a1, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 5);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 5, (s32)result);     } }
    // 0x151cf8: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151cfc: 0x31261ff8  andi        $a2, $t1, 0x1FF8
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151d00: 0xcf3020  add         $a2, $a2, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 6);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 6, (s32)result);     } }
    // 0x151d04: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151d08: 0x31271ff8  andi        $a3, $t1, 0x1FF8
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151d0c: 0xef3820  add         $a3, $a3, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 7);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 7, (s32)result);     } }
    // 0x151d10: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x151d14: 0x31281ff8  andi        $t0, $t1, 0x1FF8
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x151d18: 0x10f4020  add         $t0, $t0, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 8);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 8, (s32)result);     } }
    // 0x151d1c: 0xdd090000  ld          $t1, 0x0($t0)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0)));
    // 0x151d20: 0xdd080008  ld          $t0, 0x8($t0)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 8)));
    // 0x151d24: 0xdc630000  ld          $v1, 0x0($v1)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 0)));
    // 0x151d28: 0xdc840000  ld          $a0, 0x0($a0)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x151d2c: 0xdca50000  ld          $a1, 0x0($a1)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x151d30: 0xdcc60000  ld          $a2, 0x0($a2)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x151d34: 0x71094b89  pcpyld      $t1, $t0, $t1
    mgs3_set_vec(ctx, 9, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 9)));
    // 0x151d38: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 9));
    // 0x151d3c: 0x70601d88  pextlh      $v1, $v1, $zero
    mgs3_set_vec(ctx, 3, PS2_PEXTLH(mgs3_get_vec(ctx, 3), mgs3_get_vec(ctx, 0)));
    // 0x151d40: 0x70802588  pextlh      $a0, $a0, $zero
    mgs3_set_vec(ctx, 4, PS2_PEXTLH(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 0)));
    // 0x151d44: 0x70a02d88  pextlh      $a1, $a1, $zero
    mgs3_set_vec(ctx, 5, PS2_PEXTLH(mgs3_get_vec(ctx, 5), mgs3_get_vec(ctx, 0)));
    // 0x151d48: 0x70c03588  pextlh      $a2, $a2, $zero
    mgs3_set_vec(ctx, 6, PS2_PEXTLH(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 0)));
    // 0x151d4c: 0x70031c3f  psraw       $v1, $v1, 16
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 16));
    // 0x151d50: 0x7004243f  psraw       $a0, $a0, 16
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 16));
    // 0x151d54: 0x70052c3f  psraw       $a1, $a1, 16
    mgs3_set_vec(ctx, 5, mgs3_srai_epi32(mgs3_get_vec(ctx, 5), 16));
    // 0x151d58: 0x7006343f  psraw       $a2, $a2, 16
    mgs3_set_vec(ctx, 6, mgs3_srai_epi32(mgs3_get_vec(ctx, 6), 16));
    // 0x151d5c: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151d60: 0x48a46000  qmtc2.ni    $a0, $vf12
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151d64: 0x48a56800  qmtc2.ni    $a1, $vf13
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151d68: 0x48a67000  qmtc2.ni    $a2, $vf14
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
    // 0x151d6c: 0x4beb593c  vitof0.xyzw $vf11, $vf11
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[11]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151d70: 0x4bec613c  vitof0.xyzw $vf12, $vf12
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[12]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x151d74: 0x4bed693c  vitof0.xyzw $vf13, $vf13
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[13]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x151d78: 0x4bee713c  vitof0.xyzw $vf14, $vf14
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[14]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151d7c: 0x4be25ae8  vadd.xyzw   $vf11, $vf11, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[11], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151d80: 0x4be26328  vadd.xyzw   $vf12, $vf12, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[12], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x151d84: 0x4be26b68  vadd.xyzw   $vf13, $vf13, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[13], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x151d88: 0x4be273a8  vadd.xyzw   $vf14, $vf14, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[14], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
    // 0x151d8c: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x151d8c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151d8c) {
            goto label_151de4;
        }
    }
    // 0x151d94: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151d98: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x151d9c: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x151da0: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x151da4: 0x4bcb19bc  vmulax.xyz  $ACC, $vf3, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151da8: 0x4bcb20bd  vmadday.xyz $ACC, $vf4, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dac: 0x4bcb28be  vmaddaz.xyz $ACC, $vf5, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151db0: 0x4bc032cb  vmaddw.xyz  $vf11, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151db4: 0x4bcc19bc  vmulax.xyz  $ACC, $vf3, $vf12x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151db8: 0x4bcc20bd  vmadday.xyz $ACC, $vf4, $vf12y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dbc: 0x4bcc28be  vmaddaz.xyz $ACC, $vf5, $vf12z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[12], ctx->vf[12], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dc0: 0x4bc0330b  vmaddw.xyz  $vf12, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[12] = vu0_blendv(ctx->vf[12], res, mgs3_qword_to_vf(mask)); }
    // 0x151dc4: 0x4bcd19bc  vmulax.xyz  $ACC, $vf3, $vf13x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dc8: 0x4bcd20bd  vmadday.xyz $ACC, $vf4, $vf13y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dcc: 0x4bcd28be  vmaddaz.xyz $ACC, $vf5, $vf13z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[13], ctx->vf[13], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dd0: 0x4bc0334b  vmaddw.xyz  $vf13, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[13] = vu0_blendv(ctx->vf[13], res, mgs3_qword_to_vf(mask)); }
    // 0x151dd4: 0x4bce19bc  vmulax.xyz  $ACC, $vf3, $vf14x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151dd8: 0x4bce20bd  vmadday.xyz $ACC, $vf4, $vf14y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151ddc: 0x4bce28be  vmaddaz.xyz $ACC, $vf5, $vf14z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[14], ctx->vf[14], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151de0: 0x4bc0338b  vmaddw.xyz  $vf14, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[14] = vu0_blendv(ctx->vf[14], res, mgs3_qword_to_vf(mask)); }
label_151de4:
    // 0x151de4: 0x4beb63ec  vsub.xyzw   $vf15, $vf12, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151de8: 0x4bec6c2c  vsub.xyzw   $vf16, $vf13, $vf12
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[13], ctx->vf[12]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[16] = vu0_blendv(ctx->vf[16], res, mgs3_qword_to_vf(mask)); }
    // 0x151dec: 0x4bed746c  vsub.xyzw   $vf17, $vf14, $vf13
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[14], ctx->vf[13]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[17] = vu0_blendv(ctx->vf[17], res, mgs3_qword_to_vf(mask)); }
    // 0x151df0: 0x4bee5cac  vsub.xyzw   $vf18, $vf11, $vf14
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[14]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[18] = vu0_blendv(ctx->vf[18], res, mgs3_qword_to_vf(mask)); }
    // 0x151df4: 0x4bd07afe  vopmula.xyz $ACC, $vf15, $vf16
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151df8: 0x4bcf82ae  vopmsub.xyz $vf10, $vf16, $vf15
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x151dfc: 0x4bca506a  vmul.xyz    $vf1, $vf10, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151e00: 0x4a2101bc  vmulax.w    $ACC, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151e04: 0x4a2100bd  vmadday.w   $ACC, $vf0, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x151e08: 0x4a21004a  vmaddz.w    $vf1, $vf0, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x151e0c: 0x4be103be  vrsqrt      $Q, $vf0w, $vf1w
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x151e10: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x151e14: 0x4be0529c  vmulq.xyzw  $vf10, $vf10, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x151e18: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_151e20:
    // 0x151e20: 0x8c8d001c  lw          $t5, 0x1C($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x151e24: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151e28: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x151e2c: 0x248f0020  addiu       $t7, $a0, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x151e30: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x151e34: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x151e38: 0xddc50000  ld          $a1, 0x0($t6)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151e3c: 0xddc60008  ld          $a2, 0x8($t6)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x151e40: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151e44: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151e48: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151e4c: 0x48a45000  qmtc2.ni    $a0, $vf10
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151e50: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x151e50 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151e50) {
            goto label_151e70;
        }
    }
    // 0x151e58: 0xd9ac0000  lqc2        $vf12, 0x0($t5)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151e5c: 0xd9ad0010  lqc2        $vf13, 0x10($t5)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)));
    // 0x151e60: 0xd9ae0020  lqc2        $vf14, 0x20($t5)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x151e64: 0xd9af0030  lqc2        $vf15, 0x30($t5)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48)));
    // 0x151e68: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x151e68 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151e68) {
            goto label_151eb0;
        }
    }
label_151e70:
    // 0x151e70: 0xdde30000  ld          $v1, 0x0($t7)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151e74: 0xdde40008  ld          $a0, 0x8($t7)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x151e78: 0xdde50010  ld          $a1, 0x10($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x151e7c: 0xdde60018  ld          $a2, 0x18($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x151e80: 0xdde70020  ld          $a3, 0x20($t7)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x151e84: 0xdde80028  ld          $t0, 0x28($t7)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)));
    // 0x151e88: 0xdde90030  ld          $t1, 0x30($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x151e8c: 0xddea0038  ld          $t2, 0x38($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56)));
    // 0x151e90: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151e94: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151e98: 0x71072b89  pcpyld      $a1, $t0, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x151e9c: 0x71493389  pcpyld      $a2, $t2, $t1
    mgs3_set_vec(ctx, 6, PS2_PCPYLD(mgs3_get_vec(ctx, 10), mgs3_get_vec(ctx, 9)));
    // 0x151ea0: 0x48a36000  qmtc2.ni    $v1, $vf12
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151ea4: 0x48a46800  qmtc2.ni    $a0, $vf13
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151ea8: 0x48a57000  qmtc2.ni    $a1, $vf14
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151eac: 0x48a67800  qmtc2.ni    $a2, $vf15
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
label_151eb0:
    // 0x151eb0: 0x4bc361bc  vmulax.xyz  $ACC, $vf12, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151eb4: 0x4bc368bd  vmadday.xyz $ACC, $vf13, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151eb8: 0x4bc370be  vmaddaz.xyz $ACC, $vf14, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151ebc: 0x4bc07bcb  vmaddw.xyz  $vf15, $vf15, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x151ec0: 0x48236000  qmfc2.ni    $v1, $vf12
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[12]));
    // 0x151ec4: 0x48246800  qmfc2.ni    $a0, $vf13
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[13]));
    // 0x151ec8: 0x48257000  qmfc2.ni    $a1, $vf14
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[14]));
    // 0x151ecc: 0x4bcf02ec  vsub.xyz    $vf11, $vf0, $vf15
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[15]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151ed0: 0x70833488  pextlw      $a2, $a0, $v1
    mgs3_set_vec(ctx, 6, PS2_PEXTLW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151ed4: 0x70833ca8  pextuw      $a3, $a0, $v1
    mgs3_set_vec(ctx, 7, PS2_PEXTUW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151ed8: 0x70054488  pextlw      $t0, $zero, $a1
    mgs3_set_vec(ctx, 8, PS2_PEXTLW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x151edc: 0x70054ca8  pextuw      $t1, $zero, $a1
    mgs3_set_vec(ctx, 9, PS2_PEXTUW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x151ee0: 0x71061b89  pcpyld      $v1, $t0, $a2
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 6)));
    // 0x151ee4: 0x70c823a9  pcpyud      $a0, $a2, $t0
    mgs3_set_vec(ctx, 4, mgs3_unpackhi_epi64(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 8)));
    // 0x151ee8: 0x71272b89  pcpyld      $a1, $t1, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 9), mgs3_get_vec(ctx, 7)));
    // 0x151eec: 0x48a38000  qmtc2.ni    $v1, $vf16
    ctx->vf[16] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151ef0: 0x48a48800  qmtc2.ni    $a0, $vf17
    ctx->vf[17] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151ef4: 0x48a59000  qmtc2.ni    $a1, $vf18
    ctx->vf[18] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151ef8: 0x4bcb81bc  vmulax.xyz  $ACC, $vf16, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151efc: 0x4bcb88bd  vmadday.xyz $ACC, $vf17, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151f00: 0x4bcb92ca  vmaddz.xyz  $vf11, $vf18, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x151f04: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x151f0c: 0x0  nop
    // NOP
    // 0x151f10: 0x8c8e001c  lw          $t6, 0x1C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x151f14: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151f18: 0x248d0010  addiu       $t5, $a0, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x151f1c: 0xdda30000  ld          $v1, 0x0($t5)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151f20: 0xdda40008  ld          $a0, 0x8($t5)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x151f24: 0xdde50000  ld          $a1, 0x0($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151f28: 0xdde60008  ld          $a2, 0x8($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x151f2c: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151f30: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151f34: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151f38: 0x48a55000  qmtc2.ni    $a1, $vf10
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151f3c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x151f3c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151f3c) {
            goto label_151f64;
        }
    }
    // 0x151f44: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151f48: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x151f4c: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x151f50: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x151f54: 0x4bcb19bc  vmulax.xyz  $ACC, $vf3, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151f58: 0x4bcb20bd  vmadday.xyz $ACC, $vf4, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151f5c: 0x4bcb28be  vmaddaz.xyz $ACC, $vf5, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x151f60: 0x4bc032cb  vmaddw.xyz  $vf11, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
label_151f64:
    // 0x151f64: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x151f6c: 0x0  nop
    // NOP
    // 0x151f70: 0x8c8d001c  lw          $t5, 0x1C($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x151f74: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x151f78: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x151f7c: 0x248f0020  addiu       $t7, $a0, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x151f80: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x151f84: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x151f88: 0xddc50000  ld          $a1, 0x0($t6)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x151f8c: 0xddc60008  ld          $a2, 0x8($t6)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x151f90: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151f94: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151f98: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151f9c: 0x48a45000  qmtc2.ni    $a0, $vf10
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151fa0: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x151fa0 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151fa0) {
            goto label_151fc0;
        }
    }
    // 0x151fa8: 0xd9ac0000  lqc2        $vf12, 0x0($t5)
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x151fac: 0xd9ad0010  lqc2        $vf13, 0x10($t5)
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)));
    // 0x151fb0: 0xd9ae0020  lqc2        $vf14, 0x20($t5)
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x151fb4: 0xd9af0030  lqc2        $vf15, 0x30($t5)
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48)));
    // 0x151fb8: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x151fb8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x151fb8) {
            goto label_152000;
        }
    }
label_151fc0:
    // 0x151fc0: 0xdde30000  ld          $v1, 0x0($t7)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x151fc4: 0xdde40008  ld          $a0, 0x8($t7)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x151fc8: 0xdde50010  ld          $a1, 0x10($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x151fcc: 0xdde60018  ld          $a2, 0x18($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x151fd0: 0xdde70020  ld          $a3, 0x20($t7)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x151fd4: 0xdde80028  ld          $t0, 0x28($t7)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)));
    // 0x151fd8: 0xdde90030  ld          $t1, 0x30($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x151fdc: 0xddea0038  ld          $t2, 0x38($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56)));
    // 0x151fe0: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x151fe4: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x151fe8: 0x71072b89  pcpyld      $a1, $t0, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x151fec: 0x71493389  pcpyld      $a2, $t2, $t1
    mgs3_set_vec(ctx, 6, PS2_PCPYLD(mgs3_get_vec(ctx, 10), mgs3_get_vec(ctx, 9)));
    // 0x151ff0: 0x48a36000  qmtc2.ni    $v1, $vf12
    ctx->vf[12] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x151ff4: 0x48a46800  qmtc2.ni    $a0, $vf13
    ctx->vf[13] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x151ff8: 0x48a57000  qmtc2.ni    $a1, $vf14
    ctx->vf[14] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x151ffc: 0x48a67800  qmtc2.ni    $a2, $vf15
    ctx->vf[15] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
label_152000:
    // 0x152000: 0x4bc361bc  vmulax.xyz  $ACC, $vf12, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152004: 0x4bc368bd  vmadday.xyz $ACC, $vf13, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[13], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152008: 0x4bc370be  vmaddaz.xyz $ACC, $vf14, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[14], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15200c: 0x4bc07bcb  vmaddw.xyz  $vf15, $vf15, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[15] = vu0_blendv(ctx->vf[15], res, mgs3_qword_to_vf(mask)); }
    // 0x152010: 0x4bcf02ec  vsub.xyz    $vf11, $vf0, $vf15
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[15]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x152014: 0x48236000  qmfc2.ni    $v1, $vf12
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[12]));
    // 0x152018: 0x48246800  qmfc2.ni    $a0, $vf13
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[13]));
    // 0x15201c: 0x48257000  qmfc2.ni    $a1, $vf14
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[14]));
    // 0x152020: 0x70833488  pextlw      $a2, $a0, $v1
    mgs3_set_vec(ctx, 6, PS2_PEXTLW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x152024: 0x70833ca8  pextuw      $a3, $a0, $v1
    mgs3_set_vec(ctx, 7, PS2_PEXTUW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x152028: 0x70054488  pextlw      $t0, $zero, $a1
    mgs3_set_vec(ctx, 8, PS2_PEXTLW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x15202c: 0x70054ca8  pextuw      $t1, $zero, $a1
    mgs3_set_vec(ctx, 9, PS2_PEXTUW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x152030: 0x71061b89  pcpyld      $v1, $t0, $a2
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 6)));
    // 0x152034: 0x70c823a9  pcpyud      $a0, $a2, $t0
    mgs3_set_vec(ctx, 4, mgs3_unpackhi_epi64(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 8)));
    // 0x152038: 0x71272b89  pcpyld      $a1, $t1, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 9), mgs3_get_vec(ctx, 7)));
    // 0x15203c: 0x48a38000  qmtc2.ni    $v1, $vf16
    ctx->vf[16] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x152040: 0x48a48800  qmtc2.ni    $a0, $vf17
    ctx->vf[17] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x152044: 0x48a59000  qmtc2.ni    $a1, $vf18
    ctx->vf[18] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x152048: 0x4bcb81bc  vmulax.xyz  $ACC, $vf16, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15204c: 0x4bcb88bd  vmadday.xyz $ACC, $vf17, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152050: 0x4bcb92ca  vmaddz.xyz  $vf11, $vf18, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x152054: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x15205c: 0x0  nop
    // NOP
    // 0x152060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x152064: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x152068: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x15206c: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x152070: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x152074: 0x27a40010  addiu       $a0, $sp, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x152078: 0xc053e22  jal         func_14F888
    mgs3_set_u32(ctx, 31, 0x152080u);
    // 0x15207c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14F888u);
label_152080:
    // 0x152080: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x152084: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152088: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15208c: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x15208c = (!(ctx->fcr31 & 0x800000));
        // 0x152090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15208c) {
            goto label_15211c;
        }
    }
    // 0x152094: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x152098: 0x25ef6360  addiu       $t7, $t7, 0x6360
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25440));
    // 0x15209c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206360u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1520a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1520a4: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x1520a4 = (!(ctx->fcr31 & 0x800000));
        // 0x1520a8: 0x3c0e001d  lui         $t6, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
        if (branch_taken_0x1520a4) {
            goto label_15211c;
        }
    }
    // 0x1520ac: 0x8dcf7db8  lw          $t7, 0x7DB8($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32184)));
    // 0x1520b0: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1520b4: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x1520b8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1520bc: 0x4be26058  vmulx.xyzw  $vf1, $vf12, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[12], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1520c0: 0x4bc15868  vadd.xyz    $vf1, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1520c4: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x1520c8: 0x95ee000c  lhu         $t6, 0xC($t7)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12)));
    // 0x1520cc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1520d0: 0x35ce0040  ori         $t6, $t6, 0x40
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x1520d4: 0xe5e0002c  swc1        $f0, 0x2C($t7)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 44), bits); }
    // 0x1520d8: 0xa5ee000c  sh          $t6, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1520dc: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1520e0: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1520e4: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1520e8: 0x35cc0020  ori         $t4, $t6, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)32);
    // 0x1520ec: 0x25ed0010  addiu       $t5, $t7, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 16));
    // 0x1520f0: 0xa5ec000c  sh          $t4, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1520f4: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1520f8: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1520fc: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152100: 0x35ce0030  ori         $t6, $t6, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) | (u64)(u16)48);
    // 0x152104: 0x25ed0020  addiu       $t5, $t7, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32));
    // 0x152108: 0xa5ee000c  sh          $t6, 0xC($t7)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x15210c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152110: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152114: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152118: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_15211c:
    // 0x15211c: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x152120: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x152124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_152128:
    // 0x152128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x15212c: 0xffbf0010  sd          $ra, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 31));
    // 0x152130: 0xe7b40018  swc1        $f20, 0x18($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x152134: 0x4beba92c  vsub.xyzw   $vf4, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152138: 0x4b0000c3  vaddw.x     $vf3, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x15213c: 0x4822a000  qmfc2.ni    $v0, $vf20
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x152140: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152144: 0x4bca20aa  vmul.xyz    $vf2, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x152148: 0x4b0219bc  vmulax.x    $ACC, $vf3, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x15214c: 0x4b0218bd  vmadday.x   $ACC, $vf3, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152150: 0x4b02190a  vmaddz.x    $vf4, $vf3, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152154: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x152158: 0x4482a000  mtc1        $v0, $f20
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x15215c: 0x4600a045  abs.s       $f1, $f20
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x152160: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152164: 0x45010086  bc1t        . + 4 + (0x86 << 2)
    {
        const int branch_taken_0x152164 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152164) {
            goto label_152380;
        }
    }
    // 0x15216c: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x152170: 0x4be1716c  vsub.xyzw   $vf5, $vf14, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[14], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152174: 0x4be1692c  vsub.xyzw   $vf4, $vf13, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[13], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152178: 0x4be1676c  vsub.xyzw   $vf29, $vf12, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x15217c: 0x4be15cec  vsub.xyzw   $vf19, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152180: 0x4bd22afe  vopmula.xyz $ACC, $vf5, $vf18
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152184: 0x4bc5916e  vopmsub.xyz $vf5, $vf18, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152188: 0x4bd122fe  vopmula.xyz $ACC, $vf4, $vf17
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15218c: 0x4bc4892e  vopmsub.xyz $vf4, $vf17, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152190: 0x4bd0eafe  vopmula.xyz $ACC, $vf29, $vf16
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152194: 0x4bdd876e  vopmsub.xyz $vf29, $vf16, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152198: 0x4bcf9afe  vopmula.xyz $ACC, $vf19, $vf15
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15219c: 0x4bd37cee  vopmsub.xyz $vf19, $vf15, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1521a0: 0x4bca296a  vmul.xyz    $vf5, $vf5, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1521a4: 0x4bca212a  vmul.xyz    $vf4, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1521a8: 0x4bcaef6a  vmul.xyz    $vf29, $vf29, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1521ac: 0x4bca9cea  vmul.xyz    $vf19, $vf19, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1521b0: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1521b4: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1521b8: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1521bc: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1521c0: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1521c4: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1521c8: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x1521cc: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x1521d0: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1521d4: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1521d8: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1521dc: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x1521e0: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x1521e4: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1521e8: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1521ec: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1521f0: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x1521f4: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1521f8: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x1521fc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1521fc = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1521fc) {
            goto label_152208;
        }
    }
    // 0x152204: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_152208:
    // 0x152208: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x15220c: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152210: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x152214: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x152218: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x15221c: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x152220: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x152224: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x152228: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x15222c: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x152230: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152230 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x152234: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152230) {
            goto label_152244;
        }
    }
    // 0x152238: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x15223c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x15223c = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x15223c) {
            goto label_152248;
        }
    }
label_152244:
    // 0x152244: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_152248:
    // 0x152248: 0x11a00023  beqz        $t5, . + 4 + (0x23 << 2)
    {
        const int branch_taken_0x152248 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x15224c: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x152248) {
            goto label_1522d8;
        }
    }
    // 0x152250: 0x4614a002  mul.s       $f0, $f20, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x152254: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x152258: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x15225c: 0x4402a000  mfc1        $v0, $f20
    { u32 bits; memcpy(&bits, &ctx->f[20], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x152260: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x152264: 0x4bc45058  vmulx.xyz   $vf1, $vf10, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152268: 0x4bc1a86c  vsub.xyz    $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15226c: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x152270: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x152274: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152278: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x15227c: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152280: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152284: 0x4be2533c  vmove.xyzw  $vf2, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x152288: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x15228c: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x152290: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x152294: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152298: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15229c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1522a0: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x1522a4: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x1522a8: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x1522ac: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x1522b0: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1522b4: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1522b8: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1522bc: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
label_1522c0:
    // 0x1522c0: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1522c4: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1522c8:
    // 0x1522c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1522cc: 0xc7b40018  lwc1        $f20, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1522d0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1522d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1522d8:
    // 0x1522d8: 0x4822a000  qmfc2.ni    $v0, $vf20
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x1522dc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x1522dc = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1522dc) {
            goto label_152380;
        }
    }
    // 0x1522e4: 0xfbb40000  sqc2        $vf20, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[20]));
    // 0x1522e8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1522ec: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1522f0: 0xc053e92  jal         func_14FA48
    mgs3_set_u32(ctx, 31, 0x1522F8u);
    // 0x1522f4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
    mgs3_call_addr(ctx, 0x14FA48u);
label_1522f8:
    // 0x1522f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1522fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152300: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x152300 = (!(ctx->fcr31 & 0x800000));
        // 0x152304: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x152300) {
            goto label_152380;
        }
    }
    // 0x152308: 0x4614a002  mul.s       $f0, $f20, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x15230c: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x152310: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, 0x1D7DB8u));
    // 0x152314: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x152318: 0x4402a000  mfc1        $v0, $f20
    { u32 bits; memcpy(&bits, &ctx->f[20], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x15231c: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x152320: 0x4bc45058  vmulx.xyz   $vf1, $vf10, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152324: 0x4bc1a86c  vsub.xyz    $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152328: 0x4be2533c  vmove.xyzw  $vf2, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x15232c: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x152330: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x152334: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x152338: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x15233c: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x152340: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152344: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152348: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x15234c: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x152350: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x152354: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152358: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15235c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152360: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x152364: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x152368: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x15236c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152370: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152374: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152378: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x152378 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x15237c: 0x35ef0138  ori         $t7, $t7, 0x138 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)312);
        if (branch_taken_0x152378) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1522c0;
        }
    }
label_152380:
    // 0x152380: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const int branch_taken_0x152380 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x152384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152380) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1522c8;
        }
    }
label_152388:
    // 0x152388: 0x4bd581bc  vmulax.xyz  $ACC, $vf16, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15238c: 0x4bd588bd  vmadday.xyz $ACC, $vf17, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152390: 0x4bd590be  vmaddaz.xyz $ACC, $vf18, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152394: 0x4bc05f4b  vmaddw.xyz  $vf29, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152398: 0x4bf45040  vaddx.xyzw  $vf1, $vf10, $vf20x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15239c: 0x4bc6e9fd  vabs.xyz    $vf6, $vf29
    { sceVu0FVECTOR res = vu0_and(ctx->vf[29], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1523a0: 0x4a2100d8  vmulx.w     $vf3, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1523a4: 0x4a210119  vmuly.w     $vf4, $vf0, $vf1y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1523a8: 0x4a21015a  vmulz.w     $vf5, $vf0, $vf1z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1523ac: 0x4bca31ec  vsub.xyz    $vf7, $vf6, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1523b0: 0x4bc3e9ff  .word       0x4BC3E9FF                   # vclipw.xyz  $vf29, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1523b4: 0x4bc4e9ff  .word       0x4BC4E9FF                   # vclipw.xyz  $vf29, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1523b8: 0x4bc5e9ff  .word       0x4BC5E9FF                   # vclipw.xyz  $vf29, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1523bc: 0x4bc131ac  vsub.xyz    $vf6, $vf6, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1523c0: 0x4bf4a058  vmulx.xyzw  $vf1, $vf20, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1523c4: 0x4bc738aa  vmul.xyz    $vf2, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1523c8: 0x4bc630ea  vmul.xyz    $vf3, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1523cc: 0x484f9000  cfc2.ni     $t7, $vi18
    mgs3_set_u32(ctx, 15, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1523d0: 0x31ef3330  andi        $t7, $t7, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)13104);
    // 0x1523d4: 0x15e00073  bnez        $t7, . + 4 + (0x73 << 2)
    {
        const int branch_taken_0x1523d4 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x1523d8: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1523d4) {
            goto label_1525a4;
        }
    }
    // 0x1523dc: 0x8dec7db8  lw          $t4, 0x7DB8($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x1523e0: 0x4823a000  qmfc2.ni    $v1, $vf20
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x1523e4: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    {
        const int branch_taken_0x1523e4 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1523e4) {
            goto label_1524f0;
        }
    }
    // 0x1523ec: 0x4a2a0158  vmulx.w     $vf5, $vf0, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1523f0: 0x4a2a0199  vmuly.w     $vf6, $vf0, $vf10y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1523f4: 0x4a2a01da  vmulz.w     $vf7, $vf0, $vf10z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1523f8: 0x4bc5e9ff  .word       0x4BC5E9FF                   # vclipw.xyz  $vf29, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1523fc: 0x4bc6e9ff  .word       0x4BC6E9FF                   # vclipw.xyz  $vf29, $vf6w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x152400: 0x4bc7e9ff  .word       0x4BC7E9FF                   # vclipw.xyz  $vf29, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[29]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x152404: 0x4bddef6a  vmul.xyz    $vf29, $vf29, $vf29
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[29]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152408: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15240c: 0x4a220149  vmaddy.w    $vf5, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152410: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152414: 0x4a230189  vmaddy.w    $vf6, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152418: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15241c: 0x4a2201ca  vmaddz.w    $vf7, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152420: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152424: 0x4a23020a  vmaddz.w    $vf8, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152428: 0x4a2201bd  vmulay.w    $ACC, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15242c: 0x4a22024a  vmaddz.w    $vf9, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152430: 0x4a2301bd  vmulay.w    $ACC, $vf0, $vf3y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152434: 0x4a2304ca  vmaddz.w    $vf19, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152438: 0x4b050947  vsubw.x     $vf5, $vf1, $vf5w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15243c: 0x4b060987  vsubw.x     $vf6, $vf1, $vf6w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152440: 0x4b0709c7  vsubw.x     $vf7, $vf1, $vf7w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152444: 0x4b080a07  vsubw.x     $vf8, $vf1, $vf8w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152448: 0x4b090a47  vsubw.x     $vf9, $vf1, $vf9w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x15244c: 0x4b130cc7  vsubw.x     $vf19, $vf1, $vf19w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152450: 0x3c034000  lui         $v1, 0x4000
    mgs3_set_s32(ctx, 3, (s32)((u32)16384 << 16));
    // 0x152454: 0x7003187c  psllw       $v1, $v1, 1
    mgs3_set_vec(ctx, 3, mgs3_slli_epi32(mgs3_get_vec(ctx, 3), 1));
    // 0x152458: 0x4a3d01bc  vmulax.w    $ACC, $vf0, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15245c: 0x4a3d00bd  vmadday.w   $ACC, $vf0, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152460: 0x4a3d074a  vmaddz.w    $vf29, $vf0, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152464: 0x482f2800  qmfc2.ni    $t7, $vf5
    mgs3_set_vec(ctx, 15, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x152468: 0x482e3000  qmfc2.ni    $t6, $vf6
    mgs3_set_vec(ctx, 14, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x15246c: 0x482b3800  qmfc2.ni    $t3, $vf7
    mgs3_set_vec(ctx, 11, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x152470: 0x48284000  qmfc2.ni    $t0, $vf8
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[8]));
    // 0x152474: 0x482a4800  qmfc2.ni    $t2, $vf9
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x152478: 0x482d9800  qmfc2.ni    $t5, $vf19
    mgs3_set_vec(ctx, 13, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x15247c: 0x4b1d0743  vaddw.x     $vf29, $vf0, $vf29w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152480: 0x1e37824  and         $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 3));
    // 0x152484: 0x1c37024  and         $t6, $t6, $v1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 3));
    // 0x152488: 0x1635824  and         $t3, $t3, $v1
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & mgs3_get_u64(ctx, 3));
    // 0x15248c: 0x1034024  and         $t0, $t0, $v1
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 8) & mgs3_get_u64(ctx, 3));
    // 0x152490: 0x1435024  and         $t2, $t2, $v1
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) & mgs3_get_u64(ctx, 3));
    // 0x152494: 0x1a36824  and         $t5, $t5, $v1
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & mgs3_get_u64(ctx, 3));
    // 0x152498: 0x4823e800  qmfc2.ni    $v1, $vf29
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x15249c: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1524a0: 0x48499000  cfc2.ni     $t1, $vi18
    mgs3_set_u32(ctx, 9, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1524a4: 0x31293330  andi        $t1, $t1, 0x3330
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) & (u64)(u16)13104);
    // 0x1524a8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1524a8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524a8) {
            goto label_1524b8;
        }
    }
    // 0x1524b0: 0x11c0003c  beqz        $t6, . + 4 + (0x3C << 2)
    {
        const int branch_taken_0x1524b0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524b0) {
            goto label_1525a4;
        }
    }
label_1524b8:
    // 0x1524b8: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1524b8 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524b8) {
            goto label_1524c8;
        }
    }
    // 0x1524c0: 0x11a00038  beqz        $t5, . + 4 + (0x38 << 2)
    {
        const int branch_taken_0x1524c0 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524c0) {
            goto label_1525a4;
        }
    }
label_1524c8:
    // 0x1524c8: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1524c8 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        // 0x1524cc: 0x1eb7825  or          $t7, $t7, $t3 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 11));
        if (branch_taken_0x1524c8) {
            goto label_1524d8;
        }
    }
    // 0x1524d0: 0x11000034  beqz        $t0, . + 4 + (0x34 << 2)
    {
        const int branch_taken_0x1524d0 = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524d0) {
            goto label_1525a4;
        }
    }
label_1524d8:
    // 0x1524d8: 0x1ea7825  or          $t7, $t7, $t2
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 10));
    // 0x1524dc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1524dc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1524dc) {
            goto label_1524f0;
        }
    }
    // 0x1524e4: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x1524e8: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x1524ec: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
label_1524f0:
    // 0x1524f0: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x1524f4: 0x15200003  bnez        $t1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1524f4 = (mgs3_get_u64(ctx, 9) != mgs3_get_u64(ctx, 0));
        // 0x1524f8: 0x312f3000  andi        $t7, $t1, 0x3000 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)12288);
        if (branch_taken_0x1524f4) {
            goto label_152504;
        }
    }
    // 0x1524fc: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[0], mgs3_qword_to_vf(mask)); }
    // 0x152500: 0x312f3000  andi        $t7, $t1, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)12288);
label_152504:
    // 0x152504: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152504 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x152508: 0x312f0300  andi        $t7, $t1, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)768);
        if (branch_taken_0x152504) {
            goto label_152514;
        }
    }
    // 0x15250c: 0x4be3633c  vmove.xyzw  $vf3, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x152510: 0x312f0300  andi        $t7, $t1, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)768);
label_152514:
    // 0x152514: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152514 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x152518: 0x312f0030  andi        $t7, $t1, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)48);
        if (branch_taken_0x152514) {
            goto label_152524;
        }
    }
    // 0x15251c: 0x4be36b3c  vmove.xyzw  $vf3, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x152520: 0x312f0030  andi        $t7, $t1, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)48);
label_152524:
    // 0x152524: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152524 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x152528: 0x312f2220  andi        $t7, $t1, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)8736);
        if (branch_taken_0x152524) {
            goto label_152534;
        }
    }
    // 0x15252c: 0x4be3733c  vmove.xyzw  $vf3, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x152530: 0x312f2220  andi        $t7, $t1, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 9) & (u64)(u16)8736);
label_152534:
    // 0x152534: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152534 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152534) {
            goto label_152544;
        }
    }
    // 0x15253c: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152540: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
label_152544:
    // 0x152544: 0x4bf578ac  vsub.xyzw   $vf2, $vf15, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[15], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x152548: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x15254c: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x152550: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152554: 0xd99f0000  lqc2        $vf31, 0x0($t4)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x152558: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15255c: 0xf99f0000  sqc2        $vf31, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152560: 0x35ed0020  ori         $t5, $t7, 0x20
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x152564: 0x258e0010  addiu       $t6, $t4, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x152568: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x15256c: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x152570: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152574: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152578: 0x35ed0030  ori         $t5, $t7, 0x30
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x15257c: 0x258e0020  addiu       $t6, $t4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x152580: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x152584: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x152588: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15258c: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152590: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
    // 0x152594: 0xe580002c  swc1        $f0, 0x2C($t4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 44), bits); }
    // 0x152598: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x15259c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1525a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1525a4:
    // 0x1525a4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1525a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1525ac: 0x0  nop
    // NOP
    // 0x1525b0: 0x4bebaa2c  vsub.xyzw   $vf8, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1525b4: 0x4bf45040  vaddx.xyzw  $vf1, $vf10, $vf20x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1525b8: 0x4bc641fd  vabs.xyz    $vf6, $vf8
    { sceVu0FVECTOR res = vu0_and(ctx->vf[8], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1525bc: 0x4a2100d8  vmulx.w     $vf3, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1525c0: 0x4a210119  vmuly.w     $vf4, $vf0, $vf1y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1525c4: 0x4a21015a  vmulz.w     $vf5, $vf0, $vf1z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1525c8: 0x4bca31ec  vsub.xyz    $vf7, $vf6, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1525cc: 0x4bc131ac  vsub.xyz    $vf6, $vf6, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1525d0: 0x4bc341ff  .word       0x4BC341FF                   # vclipw.xyz  $vf8, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1525d4: 0x4bc441ff  .word       0x4BC441FF                   # vclipw.xyz  $vf8, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1525d8: 0x4bc541ff  .word       0x4BC541FF                   # vclipw.xyz  $vf8, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1525dc: 0x4bf4a058  vmulx.xyzw  $vf1, $vf20, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1525e0: 0x4bc738aa  vmul.xyz    $vf2, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x1525e4: 0x4bc630ea  vmul.xyz    $vf3, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x1525e8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1525ec: 0x484d9000  cfc2.ni     $t5, $vi18
    mgs3_set_u32(ctx, 13, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1525f0: 0x31ad3330  andi        $t5, $t5, 0x3330
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)13104);
    // 0x1525f4: 0x15a0006e  bnez        $t5, . + 4 + (0x6E << 2)
    {
        const int branch_taken_0x1525f4 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x1525f8: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1525f4) {
            goto label_1527b0;
        }
    }
    // 0x1525fc: 0x8dec7db8  lw          $t4, 0x7DB8($t7)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x152600: 0x4823a000  qmfc2.ni    $v1, $vf20
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x152604: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    {
        const int branch_taken_0x152604 = (mgs3_get_u64(ctx, 3) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152604) {
            goto label_152710;
        }
    }
    // 0x15260c: 0x4a2a0158  vmulx.w     $vf5, $vf0, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152610: 0x4a2a0199  vmuly.w     $vf6, $vf0, $vf10y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152614: 0x4a2a01da  vmulz.w     $vf7, $vf0, $vf10z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152618: 0x4bc541ff  .word       0x4BC541FF                   # vclipw.xyz  $vf8, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15261c: 0x4bc641ff  .word       0x4BC641FF                   # vclipw.xyz  $vf8, $vf6w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x152620: 0x4bc741ff  .word       0x4BC741FF                   # vclipw.xyz  $vf8, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[8]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x152624: 0x4bc8476a  vmul.xyz    $vf29, $vf8, $vf8
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152628: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15262c: 0x4a220149  vmaddy.w    $vf5, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152630: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152634: 0x4a230189  vmaddy.w    $vf6, $vf0, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152638: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15263c: 0x4a2201ca  vmaddz.w    $vf7, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152640: 0x4a2301bc  vmulax.w    $ACC, $vf0, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152644: 0x4a23020a  vmaddz.w    $vf8, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152648: 0x4a2201bd  vmulay.w    $ACC, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15264c: 0x4a22024a  vmaddz.w    $vf9, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152650: 0x4a2301bd  vmulay.w    $ACC, $vf0, $vf3y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152654: 0x4a2304ca  vmaddz.w    $vf19, $vf0, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152658: 0x4b050947  vsubw.x     $vf5, $vf1, $vf5w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15265c: 0x4b060987  vsubw.x     $vf6, $vf1, $vf6w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152660: 0x4b0709c7  vsubw.x     $vf7, $vf1, $vf7w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152664: 0x4b080a07  vsubw.x     $vf8, $vf1, $vf8w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152668: 0x4b090a47  vsubw.x     $vf9, $vf1, $vf9w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x15266c: 0x4b130cc7  vsubw.x     $vf19, $vf1, $vf19w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152670: 0x3c034000  lui         $v1, 0x4000
    mgs3_set_s32(ctx, 3, (s32)((u32)16384 << 16));
    // 0x152674: 0x7003187c  psllw       $v1, $v1, 1
    mgs3_set_vec(ctx, 3, mgs3_slli_epi32(mgs3_get_vec(ctx, 3), 1));
    // 0x152678: 0x4a3d01bc  vmulax.w    $ACC, $vf0, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x15267c: 0x4a3d00bd  vmadday.w   $ACC, $vf0, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152680: 0x4a3d074a  vmaddz.w    $vf29, $vf0, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152684: 0x482f2800  qmfc2.ni    $t7, $vf5
    mgs3_set_vec(ctx, 15, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x152688: 0x482e3000  qmfc2.ni    $t6, $vf6
    mgs3_set_vec(ctx, 14, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x15268c: 0x482a3800  qmfc2.ni    $t2, $vf7
    mgs3_set_vec(ctx, 10, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x152690: 0x48284000  qmfc2.ni    $t0, $vf8
    mgs3_set_vec(ctx, 8, mgs3_vf_to_qword(ctx->vf[8]));
    // 0x152694: 0x48294800  qmfc2.ni    $t1, $vf9
    mgs3_set_vec(ctx, 9, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x152698: 0x482b9800  qmfc2.ni    $t3, $vf19
    mgs3_set_vec(ctx, 11, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x15269c: 0x4b1d0743  vaddw.x     $vf29, $vf0, $vf29w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x1526a0: 0x1e37824  and         $t7, $t7, $v1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 3));
    // 0x1526a4: 0x1c37024  and         $t6, $t6, $v1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 14) & mgs3_get_u64(ctx, 3));
    // 0x1526a8: 0x1435024  and         $t2, $t2, $v1
    mgs3_set_u64(ctx, 10, mgs3_get_u64(ctx, 10) & mgs3_get_u64(ctx, 3));
    // 0x1526ac: 0x1034024  and         $t0, $t0, $v1
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 8) & mgs3_get_u64(ctx, 3));
    // 0x1526b0: 0x1234824  and         $t1, $t1, $v1
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) & mgs3_get_u64(ctx, 3));
    // 0x1526b4: 0x1635824  and         $t3, $t3, $v1
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 11) & mgs3_get_u64(ctx, 3));
    // 0x1526b8: 0x4823e800  qmfc2.ni    $v1, $vf29
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x1526bc: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1526c0: 0x484d9000  cfc2.ni     $t5, $vi18
    mgs3_set_u32(ctx, 13, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1526c4: 0x31ad3330  andi        $t5, $t5, 0x3330
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)13104);
    // 0x1526c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1526c8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526c8) {
            goto label_1526d8;
        }
    }
    // 0x1526d0: 0x11c00037  beqz        $t6, . + 4 + (0x37 << 2)
    {
        const int branch_taken_0x1526d0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526d0) {
            goto label_1527b0;
        }
    }
label_1526d8:
    // 0x1526d8: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1526d8 = (mgs3_get_u64(ctx, 9) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526d8) {
            goto label_1526e8;
        }
    }
    // 0x1526e0: 0x11600033  beqz        $t3, . + 4 + (0x33 << 2)
    {
        const int branch_taken_0x1526e0 = (mgs3_get_u64(ctx, 11) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526e0) {
            goto label_1527b0;
        }
    }
label_1526e8:
    // 0x1526e8: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1526e8 = (mgs3_get_u64(ctx, 10) == mgs3_get_u64(ctx, 0));
        // 0x1526ec: 0x1ea7825  or          $t7, $t7, $t2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 10));
        if (branch_taken_0x1526e8) {
            goto label_1526f8;
        }
    }
    // 0x1526f0: 0x1100002f  beqz        $t0, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x1526f0 = (mgs3_get_u64(ctx, 8) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526f0) {
            goto label_1527b0;
        }
    }
label_1526f8:
    // 0x1526f8: 0x1e97825  or          $t7, $t7, $t1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 9));
    // 0x1526fc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1526fc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1526fc) {
            goto label_152710;
        }
    }
    // 0x152704: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x152708: 0x35ef0008  ori         $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)8);
    // 0x15270c: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
label_152710:
    // 0x152710: 0x4be1ab3c  vmove.xyzw  $vf1, $vf21
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[21], mgs3_qword_to_vf(mask)); }
    // 0x152714: 0x31af3000  andi        $t7, $t5, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)12288);
    // 0x152718: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152718 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15271c: 0x31af0300  andi        $t7, $t5, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)768);
        if (branch_taken_0x152718) {
            goto label_152728;
        }
    }
    // 0x152720: 0x4be3633c  vmove.xyzw  $vf3, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x152724: 0x31af0300  andi        $t7, $t5, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)768);
label_152728:
    // 0x152728: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152728 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15272c: 0x31af0030  andi        $t7, $t5, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)48);
        if (branch_taken_0x152728) {
            goto label_152738;
        }
    }
    // 0x152730: 0x4be36b3c  vmove.xyzw  $vf3, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x152734: 0x31af0030  andi        $t7, $t5, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)48);
label_152738:
    // 0x152738: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152738 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15273c: 0x31af2220  andi        $t7, $t5, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)8736);
        if (branch_taken_0x152738) {
            goto label_152748;
        }
    }
    // 0x152740: 0x4be3733c  vmove.xyzw  $vf3, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x152744: 0x31af2220  andi        $t7, $t5, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 13) & (u64)(u16)8736);
label_152748:
    // 0x152748: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x152748 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152748) {
            goto label_152758;
        }
    }
    // 0x152750: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152754: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
label_152758:
    // 0x152758: 0x4bf578ac  vsub.xyzw   $vf2, $vf15, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[15], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15275c: 0x958f000c  lhu         $t7, 0xC($t4)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12)));
    // 0x152760: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x152764: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152768: 0xd99f0000  lqc2        $vf31, 0x0($t4)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x15276c: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152770: 0xf99f0000  sqc2        $vf31, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152774: 0x35ed0020  ori         $t5, $t7, 0x20
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x152778: 0x258e0010  addiu       $t6, $t4, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 16));
    // 0x15277c: 0xa58d000c  sh          $t5, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 13));
    // 0x152780: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x152784: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152788: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x15278c: 0x35ef0030  ori         $t7, $t7, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x152790: 0x258e0020  addiu       $t6, $t4, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 32));
    // 0x152794: 0xa58f000c  sh          $t7, 0xC($t4)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152798: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x15279c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1527a0: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1527a4: 0xe580002c  swc1        $f0, 0x2C($t4)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 44), bits); }
    // 0x1527a8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1527ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1527b0:
    // 0x1527b0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1527b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
}

// @addr 0x001527b8
/* Lifted from PS2Recomp (sub_001527B8_0x1527b8.cpp, range 0x1527b8 - 0x1532b8) */
void sub_001527B8(mgs3_r5900_ctx_t *ctx)
{
label_1527b8:
    // 0x1527b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967168));
    // 0x1527bc: 0xe7b80070  swc1        $f24, 0x70($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x1527c0: 0x27ad0010  addiu       $t5, $sp, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x1527c4: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108), bits); }
    // 0x1527c8: 0x27ae0020  addiu       $t6, $sp, 0x20
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1527cc: 0xe7b60068  swc1        $f22, 0x68($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x1527d0: 0x27af0030  addiu       $t7, $sp, 0x30
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x1527d4: 0xe7b50064  swc1        $f21, 0x64($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x1527d8: 0xe7b40060  swc1        $f20, 0x60($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x1527dc: 0xfba20000  sqc2        $vf2, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[2]));
    // 0x1527e0: 0xf9a10000  sqc2        $vf1, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x1527e4: 0xf9d60000  sqc2        $vf22, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[22]));
    // 0x1527e8: 0xf9f50000  sqc2        $vf21, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[21]));
    // 0x1527ec: 0x4822a000  qmfc2.ni    $v0, $vf20
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x1527f0: 0x44828000  mtc1        $v0, $f16
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1527f4: 0xc7a80020  lwc1        $f8, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1527f8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1527fc: 0xc7a70024  lwc1        $f7, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x152800: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x152804: 0xc7a60028  lwc1        $f6, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x152808: 0xc7ab0008  lwc1        $f11, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x15280c: 0x460c401a  mula.s      $f8, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[12]));
    // 0x152810: 0x460d381e  madda.s     $f7, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[13])));
    // 0x152814: 0x460b30dc  madd.s      $f3, $f6, $f11
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[11]));
    // 0x152818: 0xc7b50030  lwc1        $f21, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x15281c: 0xc7b70010  lwc1        $f23, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x152820: 0xc7b30034  lwc1        $f19, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x152824: 0x460c601a  mula.s      $f12, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[12]));
    // 0x152828: 0x460d681e  madda.s     $f13, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[13])));
    // 0x15282c: 0x460b5a5c  madd.s      $f9, $f11, $f11
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[11]));
    // 0x152830: 0xc7b60014  lwc1        $f22, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x152834: 0x4617a881  sub.s       $f2, $f21, $f23
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[23]);
    // 0x152838: 0xc7b20038  lwc1        $f18, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x15283c: 0x4608401a  mula.s      $f8, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[8], ctx->f[8]));
    // 0x152840: 0x4607381e  madda.s     $f7, $f7
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[7])));
    // 0x152844: 0x460633dc  madd.s      $f15, $f6, $f6
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x152848: 0xc7b40018  lwc1        $f20, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15284c: 0x46169801  sub.s       $f0, $f19, $f22
    ctx->f[0] = FPU_SUB_S(ctx->f[19], ctx->f[22]);
    // 0x152850: 0x46149041  sub.s       $f1, $f18, $f20
    ctx->f[1] = FPU_SUB_S(ctx->f[18], ctx->f[20]);
    // 0x152854: 0x460c101a  mula.s      $f2, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x152858: 0xe7a20040  swc1        $f2, 0x40($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x15285c: 0x460d001e  madda.s     $f0, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13])));
    // 0x152860: 0x460b0a9c  madd.s      $f10, $f1, $f11
    ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[11]));
    // 0x152864: 0x46108102  mul.s       $f4, $f16, $f16
    ctx->f[4] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
    // 0x152868: 0xe7a00044  swc1        $f0, 0x44($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x15286c: 0xe7a10048  swc1        $f1, 0x48($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x152870: 0x4608101a  mula.s      $f2, $f8
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x152874: 0x4607001e  madda.s     $f0, $f7
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7])));
    // 0x152878: 0x46060b9c  madd.s      $f14, $f1, $f6
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
    // 0x15287c: 0x4480c000  mtc1        $zero, $f24
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x152880: 0x4602101a  mula.s      $f2, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x152884: 0x4600001e  madda.s     $f0, $f0
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x152888: 0x46010c5c  madd.s      $f17, $f1, $f1
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x15288c: 0x460f481a  mula.s      $f9, $f15
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[15]));
    // 0x152890: 0x4603195d  msub.s      $f5, $f3, $f3
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x152894: 0x4609701a  mula.s      $f14, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[9]));
    // 0x152898: 0x4603509d  msub.s      $f2, $f10, $f3
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[3]));
    // 0x15289c: 0x4609881a  mula.s      $f17, $f9
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[17], ctx->f[9]));
    // 0x1528a0: 0x460a501f  msuba.s     $f10, $f10
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[10])));
    // 0x1528a4: 0x4609201d  msub.s      $f0, $f4, $f9
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9]));
    // 0x1528a8: 0x4602101a  mula.s      $f2, $f2
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1528ac: 0x4600285d  msub.s      $f1, $f5, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1528b0: 0x46180834  c.lt.s      $f1, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1528b4: 0x45030090  bc1tl       . + 4 + (0x90 << 2)
    {
        const int branch_taken_0x1528b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1528b4) {
            // 0x1528b8: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_152af8;
        }
    }
    // 0x1528bc: 0x46000906  mov.s       $f4, $f1
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x1528c0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1528c4: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x1528c8: 0x46001007  neg.s       $f0, $f2
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x1528cc: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x1528d0: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1528d4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1528d8: 0x0  nop
    // NOP
    // 0x1528dc: 0x0  nop
    // NOP
    // 0x1528e0: 0x46050883  div.s       $f2, $f1, $f5
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[5]); }
    // 0x1528e4: 0x0  nop
    // NOP
    // 0x1528e8: 0x0  nop
    // NOP
    // 0x1528ec: 0x46050103  div.s       $f4, $f0, $f5
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1528f0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206364u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1528f4: 0x46020834  c.lt.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1528f8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1528f8 = ((ctx->fcr31 & 0x800000));
        // 0x1528fc: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x1528f8) {
            goto label_15290c;
        }
    }
    // 0x152900: 0x46181034  c.lt.s      $f2, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152904: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152904) {
            // 0x152908: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_152918;
        }
    }
label_15290c:
    // 0x15290c: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152910: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x152914: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_152918:
    // 0x152918: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x15291c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152920: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152924: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152924 = ((ctx->fcr31 & 0x800000));
        // 0x152928: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152924) {
            goto label_15293c;
        }
    }
    // 0x15292c: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152930: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152934: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152934) {
            // 0x152938: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_152948;
        }
    }
label_15293c:
    // 0x15293c: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152940: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x152944: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_152948:
    // 0x152948: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x152948 = ((ctx->fcr31 & 0x800000));
        // 0x15294c: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x152948) {
            goto label_152954;
        }
    }
    // 0x152950: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_152954:
    // 0x152954: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x152958: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x15295c: 0xc5f80000  lwc1        $f24, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206364u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x152960: 0x4605c034  c.lt.s      $f24, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152964: 0x45030064  bc1tl       . + 4 + (0x64 << 2)
    {
        const int branch_taken_0x152964 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152964) {
            // 0x152968: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_152af8;
        }
    }
    // 0x15296c: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152970: 0x46054082  mul.s       $f2, $f8, $f5
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x152974: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x152978: 0x460538c2  mul.s       $f3, $f7, $f5
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x15297c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 60)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152980: 0x46053102  mul.s       $f4, $f6, $f5
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x152984: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x152988: 0x46151080  add.s       $f2, $f2, $f21
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
    // 0x15298c: 0x461318c0  add.s       $f3, $f3, $f19
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[19]);
    // 0x152990: 0x46122100  add.s       $f4, $f4, $f18
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[18]);
    // 0x152994: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152998: 0x46171081  sub.s       $f2, $f2, $f23
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x15299c: 0x461618c1  sub.s       $f3, $f3, $f22
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[22]);
    // 0x1529a0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1529a4: 0x46142101  sub.s       $f4, $f4, $f20
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[20]);
    // 0x1529a8: 0x460c101a  mula.s      $f2, $f12
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x1529ac: 0x460d181e  madda.s     $f3, $f13
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
    // 0x1529b0: 0xe7a1005c  swc1        $f1, 0x5C($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 92), bits); }
    // 0x1529b4: 0x460b201c  madd.s      $f0, $f4, $f11
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[11]));
    // 0x1529b8: 0xe7a20050  swc1        $f2, 0x50($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x1529bc: 0xe7a30054  swc1        $f3, 0x54($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x1529c0: 0x0  nop
    // NOP
    // 0x1529c4: 0x0  nop
    // NOP
    // 0x1529c8: 0x46090043  div.s       $f1, $f0, $f9
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[9]); }
    // 0x1529cc: 0x4601c034  c.lt.s      $f24, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1529d0: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    {
        const int branch_taken_0x1529d0 = (!(ctx->fcr31 & 0x800000));
        // 0x1529d4: 0xe7a40058  swc1        $f4, 0x58($sp) (Delay Slot)
        { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
        if (branch_taken_0x1529d0) {
            goto label_152b10;
        }
    }
    // 0x1529d8: 0x460a5000  add.s       $f0, $f10, $f10
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[10]);
    // 0x1529dc: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1529e0: 0x46008800  add.s       $f0, $f17, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[17], ctx->f[0]);
    // 0x1529e4: 0x46090018  adda.s      $f0, $f9
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[9]));
    // 0x1529e8: 0x4610801d  msub.s      $f0, $f16, $f16
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[16], ctx->f[16]));
    // 0x1529ec: 0x460e701a  mula.s      $f14, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x1529f0: 0x4600785d  msub.s      $f1, $f15, $f0
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[0]));
    // 0x1529f4: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1529f8: 0x4503003f  bc1tl       . + 4 + (0x3F << 2)
    {
        const int branch_taken_0x1529f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1529f8) {
            // 0x1529fc: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            goto label_152af8;
        }
    }
    // 0x152a00: 0x46000906  mov.s       $f4, $f1
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x152a04: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x152a08: 0x46007007  neg.s       $f0, $f14
    ctx->f[0] = FPU_NEG_S(ctx->f[14]);
    // 0x152a0c: 0x460e2041  sub.s       $f1, $f4, $f14
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[14]);
    // 0x152a10: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x152a14: 0x0  nop
    // NOP
    // 0x152a18: 0x0  nop
    // NOP
    // 0x152a1c: 0x460f0883  div.s       $f2, $f1, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[15]); }
    // 0x152a20: 0x0  nop
    // NOP
    // 0x152a24: 0x0  nop
    // NOP
    // 0x152a28: 0x460f0103  div.s       $f4, $f0, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x152a2c: 0x4602c034  c.lt.s      $f24, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a30: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152a30 = ((ctx->fcr31 & 0x800000));
        // 0x152a34: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152a30) {
            goto label_152a44;
        }
    }
    // 0x152a38: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a3c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152a3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152a3c) {
            // 0x152a40: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_152a50;
        }
    }
label_152a44:
    // 0x152a44: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152a48: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x152a4c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_152a50:
    // 0x152a50: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x152a54: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152a58: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a5c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152a5c = ((ctx->fcr31 & 0x800000));
        // 0x152a60: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152a5c) {
            goto label_152a74;
        }
    }
    // 0x152a64: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152a68: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a6c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152a6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152a6c) {
            // 0x152a70: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_152a80;
        }
    }
label_152a74:
    // 0x152a74: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152a78: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x152a7c: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_152a80:
    // 0x152a80: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x152a80 = ((ctx->fcr31 & 0x800000));
        // 0x152a84: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x152a80) {
            goto label_152a8c;
        }
    }
    // 0x152a88: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_152a8c:
    // 0x152a8c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x152a90: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x152a94: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206364u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_152a98:
    // 0x152a98: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_152a9c:
    // 0x152a9c: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x152aa0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152aa4: 0x46002834  c.lt.s      $f5, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152aa8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x152aa8 = (!(ctx->fcr31 & 0x800000));
        // 0x152aac: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x152aa8) {
            goto label_152af4;
        }
    }
    // 0x152ab0: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x152ab4: 0x44022800  mfc1        $v0, $f5
    { u32 bits; memcpy(&bits, &ctx->f[5], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x152ab8: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x152abc: 0x48a2d800  qmtc2.ni    $v0, $vf27
    ctx->vf[27] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x152ac0: 0x48a3b800  qmtc2.ni    $v1, $vf23
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x152ac4: 0x4bfbb0d8  vmulx.xyzw  $vf3, $vf22, $vf27x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[27], ctx->vf[27], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152ac8: 0x4bf71118  vmulx.xyzw  $vf4, $vf2, $vf23x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152acc: 0x4bf518e8  vadd.xyzw   $vf3, $vf3, $vf21
    { sceVu0FVECTOR res = vu0_add(ctx->vf[3], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152ad0: 0x4be12128  vadd.xyzw   $vf4, $vf4, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152ad4: 0x4be418ec  vsub.xyzw   $vf3, $vf3, $vf4
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[3], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152ad8: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x152adc: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x152ae0: 0x35ef0010  ori         $t7, $t7, 0x10
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x152ae4: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152ae8: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152aec: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152af0: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
label_152af4:
    // 0x152af4: 0xc7b80070  lwc1        $f24, 0x70($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_152af8:
    // 0x152af8: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 108)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x152afc: 0xc7b60068  lwc1        $f22, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x152b00: 0xc7b50064  lwc1        $f21, 0x64($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x152b04: 0xc7b40060  lwc1        $f20, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x152b08: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x152b0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_152b10:
    // 0x152b10: 0x44801800  mtc1        $zero, $f3
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x152b14: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152b18: 0x4500ffe0  bc1f        . + 4 + (-0x20 << 2)
    {
        const int branch_taken_0x152b18 = (!(ctx->fcr31 & 0x800000));
        // 0x152b1c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152b18) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152a9c;
        }
    }
    // 0x152b20: 0x46108002  mul.s       $f0, $f16, $f16
    ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
    // 0x152b24: 0x460e701a  mula.s      $f14, $f14
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
    // 0x152b28: 0x46008801  sub.s       $f0, $f17, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[17], ctx->f[0]);
    // 0x152b2c: 0x4600781d  msub.s      $f0, $f15, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[0]));
    // 0x152b30: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152b34: 0x4503fff0  bc1tl       . + 4 + (-0x10 << 2)
    {
        const int branch_taken_0x152b34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152b34) {
            // 0x152b38: 0xc7b80070  lwc1        $f24, 0x70($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152af8;
        }
    }
    // 0x152b3c: 0x46000106  mov.s       $f4, $f0
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x152b40: 0x46040104  c1          0x40104
    ctx->f[4] = FPU_SQRT_S(ctx->f[4]);
    // 0x152b44: 0x460e2041  sub.s       $f1, $f4, $f14
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[14]);
    // 0x152b48: 0x46007007  neg.s       $f0, $f14
    ctx->f[0] = FPU_NEG_S(ctx->f[14]);
    // 0x152b4c: 0x0  nop
    // NOP
    // 0x152b50: 0x0  nop
    // NOP
    // 0x152b54: 0x460f0883  div.s       $f2, $f1, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[15]); }
    // 0x152b58: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x152b5c: 0x0  nop
    // NOP
    // 0x152b60: 0x0  nop
    // NOP
    // 0x152b64: 0x460f0103  div.s       $f4, $f0, $f15
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x152b68: 0x4602c034  c.lt.s      $f24, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152b6c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152b6c = ((ctx->fcr31 & 0x800000));
        // 0x152b70: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152b6c) {
            goto label_152b80;
        }
    }
    // 0x152b74: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152b78: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152b78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152b78) {
            // 0x152b7c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
            goto label_152b8c;
        }
    }
label_152b80:
    // 0x152b80: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152b84: 0xc5e20000  lwc1        $f2, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x152b88: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
label_152b8c:
    // 0x152b8c: 0x25ef6364  addiu       $t7, $t7, 0x6364
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25444));
    // 0x152b90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152b94: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152b98: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152b98 = ((ctx->fcr31 & 0x800000));
        // 0x152b9c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152b98) {
            goto label_152bb0;
        }
    }
    // 0x152ba0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152ba4: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152ba8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152ba8) {
            // 0x152bac: 0x46041034  c.lt.s      $f2, $f4 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            goto label_152bbc;
        }
    }
label_152bb0:
    // 0x152bb0: 0x25ef6368  addiu       $t7, $t7, 0x6368
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25448));
    // 0x152bb4: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x152bb8: 0x46041034  c.lt.s      $f2, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_152bbc:
    // 0x152bbc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x152bbc = ((ctx->fcr31 & 0x800000));
        // 0x152bc0: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x152bbc) {
            goto label_152bc8;
        }
    }
    // 0x152bc4: 0x46002146  mov.s       $f5, $f4
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_152bc8:
    // 0x152bc8: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    {
        const int branch_taken_0x152bc8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x152bcc: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        if (branch_taken_0x152bc8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152a98;
        }
    }
label_152bd0:
    // 0x152bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x152bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x152bd8: 0xe7b9001c  swc1        $f25, 0x1C($sp)
    { f32 f = ctx->f[25]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), bits); }
    // 0x152bdc: 0xe7b80018  swc1        $f24, 0x18($sp)
    { f32 f = ctx->f[24]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), bits); }
    // 0x152be0: 0xe7b70014  swc1        $f23, 0x14($sp)
    { f32 f = ctx->f[23]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), bits); }
    // 0x152be4: 0xe7b60010  swc1        $f22, 0x10($sp)
    { f32 f = ctx->f[22]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), bits); }
    // 0x152be8: 0xe7b5000c  swc1        $f21, 0xC($sp)
    { f32 f = ctx->f[21]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12), bits); }
    // 0x152bec: 0xe7b40008  swc1        $f20, 0x8($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
    // 0x152bf0: 0x4beba86c  vsub.xyzw   $vf1, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152bf4: 0x4bcab0ea  vmul.xyz    $vf3, $vf22, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152bf8: 0x4be00143  vaddw.xyzw  $vf5, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152bfc: 0x4be00107  vsubw.xyzw  $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152c00: 0x4bca08aa  vmul.xyz    $vf2, $vf1, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x152c04: 0x3c027fff  lui         $v0, 0x7FFF
    mgs3_set_s32(ctx, 2, (s32)((u32)32767 << 16));
    // 0x152c08: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152c0c: 0x4be328bd  vmadday.xyzw $ACC, $vf5, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152c10: 0x4be328ca  vmaddz.xyzw $vf3, $vf5, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152c14: 0x4be221bc  vmulax.xyzw $ACC, $vf4, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152c18: 0x4be220bd  vmadday.xyzw $ACC, $vf4, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152c1c: 0x4be2204a  vmaddz.xyzw $vf1, $vf4, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152c20: 0x4a6303bc  vdiv        $Q, $vf0w, $vf3x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152c24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65535);
    // 0x152c28: 0x48241800  qmfc2.ni    $a0, $vf3
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x152c2c: 0x48230800  qmfc2.ni    $v1, $vf1
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[1]));
    // 0x152c30: 0x822024  and         $a0, $a0, $v0
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 4) & mgs3_get_u64(ctx, 2));
    // 0x152c34: 0x44830000  mtc1        $v1, $f0
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152c38: 0x10800077  beqz        $a0, . + 4 + (0x77 << 2)
    {
        const int branch_taken_0x152c38 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152c38) {
            goto label_152e18;
        }
    }
    // 0x152c40: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x152c44: 0x4b00085c  vmulq.x     $vf1, $vf1, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152c48: 0x4b00a0dc  vmulq.x     $vf3, $vf20, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152c4c: 0x48240800  qmfc2.ni    $a0, $vf1
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[1]));
    // 0x152c50: 0x48231800  qmfc2.ni    $v1, $vf3
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[3]));
    // 0x152c54: 0x44841000  mtc1        $a0, $f2
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x152c58: 0x44830800  mtc1        $v1, $f1
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152c5c: 0x46000845  abs.s       $f1, $f1
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x152c60: 0x460110c1  sub.s       $f3, $f2, $f1
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x152c64: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152c68: 0x46030036  c.le.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152c6c: 0x45000112  bc1f        . + 4 + (0x112 << 2)
    {
        const int branch_taken_0x152c6c = (!(ctx->fcr31 & 0x800000));
        // 0x152c70: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x152c6c) {
            goto label_1530b8;
        }
    }
    // 0x152c74: 0x25ef636c  addiu       $t7, $t7, 0x636C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25452));
    // 0x152c78: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152c7c: 0x46001836  c.le.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152c80: 0x4500010d  bc1f        . + 4 + (0x10D << 2)
    {
        const int branch_taken_0x152c80 = (!(ctx->fcr31 & 0x800000));
        // 0x152c84: 0x440f1800  mfc1        $t7, $f3 (Delay Slot)
        { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
        if (branch_taken_0x152c80) {
            goto label_1530b8;
        }
    }
    // 0x152c88: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 15));
    // 0x152c8c: 0x4bc2b058  vmulx.xyz   $vf1, $vf22, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152c90: 0x4bd50868  vadd.xyz    $vf1, $vf1, $vf21
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152c94: 0x4be1716c  vsub.xyzw   $vf5, $vf14, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[14], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152c98: 0x4be1692c  vsub.xyzw   $vf4, $vf13, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[13], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152c9c: 0x4be1676c  vsub.xyzw   $vf29, $vf12, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[12], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152ca0: 0x4be15cec  vsub.xyzw   $vf19, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152ca4: 0x4bd22afe  vopmula.xyz $ACC, $vf5, $vf18
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152ca8: 0x4bc5916e  vopmsub.xyz $vf5, $vf18, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152cac: 0x4bd122fe  vopmula.xyz $ACC, $vf4, $vf17
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152cb0: 0x4bc4892e  vopmsub.xyz $vf4, $vf17, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152cb4: 0x4bd0eafe  vopmula.xyz $ACC, $vf29, $vf16
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152cb8: 0x4bdd876e  vopmsub.xyz $vf29, $vf16, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152cbc: 0x4bcf9afe  vopmula.xyz $ACC, $vf19, $vf15
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152cc0: 0x4bd37cee  vopmsub.xyz $vf19, $vf15, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152cc4: 0x4bca296a  vmul.xyz    $vf5, $vf5, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152cc8: 0x4bca212a  vmul.xyz    $vf4, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152ccc: 0x4bcaef6a  vmul.xyz    $vf29, $vf29, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152cd0: 0x4bca9cea  vmul.xyz    $vf19, $vf19, $vf10
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152cd4: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152cd8: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152cdc: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x152ce0: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152ce4: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152ce8: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152cec: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x152cf0: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x152cf4: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152cf8: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152cfc: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152d00: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x152d04: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x152d08: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152d0c: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152d10: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152d14: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152d18: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152d1c: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x152d20: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x152d20 = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152d20) {
            goto label_152d2c;
        }
    }
    // 0x152d28: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_152d2c:
    // 0x152d2c: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152d30: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152d34: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x152d38: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x152d3c: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x152d40: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x152d44: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x152d48: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x152d4c: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x152d50: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x152d54: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x152d54 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x152d58: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152d54) {
            goto label_152d68;
        }
    }
    // 0x152d5c: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x152d60: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x152d60 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x152d60) {
            goto label_152d6c;
        }
    }
label_152d68:
    // 0x152d68: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_152d6c:
    // 0x152d6c: 0x11a0002a  beqz        $t5, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x152d6c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x152d70: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x152d6c) {
            goto label_152e18;
        }
    }
    // 0x152d74: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x152d78: 0x44021800  mfc1        $v0, $f3
    { u32 bits; memcpy(&bits, &ctx->f[3], sizeof(bits)); mgs3_set_u32(ctx, 2, bits); }
    // 0x152d7c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x152d80: 0x4be2b118  vmulx.xyzw  $vf4, $vf22, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152d84: 0x4be4211b  vmulw.xyzw  $vf4, $vf4, $vf4w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152d88: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152d8c: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x152d90: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152d94: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x152d98: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x152d9c: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x152da0: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x152da4: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x152da8: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152dac: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152db0: 0x4be3533c  vmove.xyzw  $vf3, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x152db4: 0x35ec0010  ori         $t4, $t7, 0x10
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)16);
    // 0x152db8: 0x25cd0020  addiu       $t5, $t6, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32));
    // 0x152dbc: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x152dc0: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152dc4: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152dc8: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152dcc: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x152dd0: 0x35ec0030  ori         $t4, $t7, 0x30
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)48);
    // 0x152dd4: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x152dd8: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x152ddc: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x152de0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x152de4: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x152de8: 0x35ef0130  ori         $t7, $t7, 0x130
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)304);
    // 0x152dec: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x152df0: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
label_152df4:
    // 0x152df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_152df8:
    // 0x152df8: 0xc7b9001c  lwc1        $f25, 0x1C($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x152dfc: 0xc7b80018  lwc1        $f24, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x152e00: 0xc7b70014  lwc1        $f23, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x152e04: 0xc7b60010  lwc1        $f22, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x152e08: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 12)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x152e0c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x152e10: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x152e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_152e18:
    // 0x152e18: 0x4822a000  qmfc2.ni    $v0, $vf20
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[20]));
    // 0x152e1c: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    {
        const int branch_taken_0x152e1c = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x152e1c) {
            goto label_1530b0;
        }
    }
    // 0x152e24: 0x4beba86c  vsub.xyzw   $vf1, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x152e28: 0x4beca8ac  vsub.xyzw   $vf2, $vf21, $vf12
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[12]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x152e2c: 0x4beda8ec  vsub.xyzw   $vf3, $vf21, $vf13
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[13]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x152e30: 0x4beea92c  vsub.xyzw   $vf4, $vf21, $vf14
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[14]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x152e34: 0x4bcfb2fe  vopmula.xyz $ACC, $vf22, $vf15
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152e38: 0x4bd6796e  vopmsub.xyz $vf5, $vf15, $vf22
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[15], ctx->vf[15], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x152e3c: 0x4bd0b2fe  vopmula.xyz $ACC, $vf22, $vf16
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152e40: 0x4bd681ae  vopmsub.xyz $vf6, $vf16, $vf22
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[16], ctx->vf[16], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x152e44: 0x4bd1b2fe  vopmula.xyz $ACC, $vf22, $vf17
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152e48: 0x4bd689ee  vopmsub.xyz $vf7, $vf17, $vf22
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[17], ctx->vf[17], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x152e4c: 0x4bd2b2fe  vopmula.xyz $ACC, $vf22, $vf18
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x152e50: 0x4bd6922e  vopmsub.xyz $vf8, $vf18, $vf22
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[18], ctx->vf[18], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[22], ctx->vf[22], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x152e54: 0x4b000703  vaddw.x     $vf28, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[28] = vu0_blendv(ctx->vf[28], res, mgs3_qword_to_vf(mask)); }
    // 0x152e58: 0x4bc52a6a  vmul.xyz    $vf9, $vf5, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152e5c: 0x4bc634ea  vmul.xyz    $vf19, $vf6, $vf6
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[6]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152e60: 0x4bc73f6a  vmul.xyz    $vf29, $vf7, $vf7
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[7]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152e64: 0x4bc847aa  vmul.xyz    $vf30, $vf8, $vf8
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[8]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x152e68: 0x4b09e1bc  vmulax.x    $ACC, $vf28, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e6c: 0x4b09e0bd  vmadday.x   $ACC, $vf28, $vf9y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e70: 0x4b09e24a  vmaddz.x    $vf9, $vf28, $vf9z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152e74: 0x4b13e1bc  vmulax.x    $ACC, $vf28, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e78: 0x4b13e0bd  vmadday.x   $ACC, $vf28, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e7c: 0x4b13e4ca  vmaddz.x    $vf19, $vf28, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152e80: 0x4a6903bc  vdiv        $Q, $vf0w, $vf9x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152e84: 0x48224800  qmfc2.ni    $v0, $vf9
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[9]));
    // 0x152e88: 0x4b1de1bc  vmulax.x    $ACC, $vf28, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e8c: 0x4b1de0bd  vmadday.x   $ACC, $vf28, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e90: 0x4b1de74a  vmaddz.x    $vf29, $vf28, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152e94: 0x4b1ee1bc  vmulax.x    $ACC, $vf28, $vf30x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e98: 0x4b1ee0bd  vmadday.x   $ACC, $vf28, $vf30y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x152e9c: 0x4a20025c  vmulq.w     $vf9, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x152ea0: 0x4a7303bc  vdiv        $Q, $vf0w, $vf19x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152ea4: 0x48239800  qmfc2.ni    $v1, $vf19
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x152ea8: 0x4b1ee78a  vmaddz.x    $vf30, $vf28, $vf30z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x152eac: 0x4bc12dea  vmul.xyz    $vf23, $vf5, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x152eb0: 0x4bc2362a  vmul.xyz    $vf24, $vf6, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[6], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x152eb4: 0x4bc33e6a  vmul.xyz    $vf25, $vf7, $vf3
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x152eb8: 0x4bc446aa  vmul.xyz    $vf26, $vf8, $vf4
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], ctx->vf[4]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x152ebc: 0x4a2004dc  vmulq.w     $vf19, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x152ec0: 0x4a7d03bc  vdiv        $Q, $vf0w, $vf29x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152ec4: 0x4824e800  qmfc2.ni    $a0, $vf29
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[29]));
    // 0x152ec8: 0x4a3701bc  vmulax.w    $ACC, $vf0, $vf23x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152ecc: 0x4a3700bd  vmadday.w   $ACC, $vf0, $vf23y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152ed0: 0x4a3705ca  vmaddz.w    $vf23, $vf0, $vf23z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x152ed4: 0x4a3801bc  vmulax.w    $ACC, $vf0, $vf24x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152ed8: 0x4a3800bd  vmadday.w   $ACC, $vf0, $vf24y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152edc: 0x4a20075c  vmulq.w     $vf29, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x152ee0: 0x4a7e03bc  vdiv        $Q, $vf0w, $vf30x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[30], ctx->vf[30], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152ee4: 0x4825f000  qmfc2.ni    $a1, $vf30
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[30]));
    // 0x152ee8: 0x4a38060a  vmaddz.w    $vf24, $vf0, $vf24z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x152eec: 0x4a3901bc  vmulax.w    $ACC, $vf0, $vf25x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152ef0: 0x4a3900bd  vmadday.w   $ACC, $vf0, $vf25y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152ef4: 0x4a39064a  vmaddz.w    $vf25, $vf0, $vf25z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x152ef8: 0x4a3a01bc  vmulax.w    $ACC, $vf0, $vf26x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[26], ctx->vf[26], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152efc: 0x4a20079c  vmulq.w     $vf30, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[30] = vu0_blendv(ctx->vf[30], res, mgs3_qword_to_vf(mask)); }
    // 0x152f00: 0x4a3a00bd  vmadday.w   $ACC, $vf0, $vf26y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[26], ctx->vf[26], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x152f04: 0x4a3a068a  vmaddz.w    $vf26, $vf0, $vf26z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[26], ctx->vf[26], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x152f08: 0x44820800  mtc1        $v0, $f1
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152f0c: 0x4483a800  mtc1        $v1, $f21
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x152f10: 0x4484b800  mtc1        $a0, $f23
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x152f14: 0x4485c800  mtc1        $a1, $f25
    { u32 bits = mgs3_get_u32(ctx, 5); memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x152f18: 0x4b96a3bc  vdiv        $Q, $vf20x, $vf22w
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[22], ctx->vf[22], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x152f1c: 0x4b14a6d8  vmulx.x     $vf27, $vf20, $vf20x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_shuffle(ctx->vf[20], ctx->vf[20], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[27] = vu0_blendv(ctx->vf[27], res, mgs3_qword_to_vf(mask)); }
    // 0x152f20: 0x4a37bddb  vmulw.w     $vf23, $vf23, $vf23w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x152f24: 0x4a38c61b  vmulw.w     $vf24, $vf24, $vf24w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x152f28: 0x4a39ce5b  vmulw.w     $vf25, $vf25, $vf25w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x152f2c: 0x4a3ad69b  vmulw.w     $vf26, $vf26, $vf26w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x152f30: 0x4a29bddb  vmulw.w     $vf23, $vf23, $vf9w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x152f34: 0x4a33c61b  vmulw.w     $vf24, $vf24, $vf19w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x152f38: 0x4a3dce5b  vmulw.w     $vf25, $vf25, $vf29w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x152f3c: 0x4a3ed69b  vmulw.w     $vf26, $vf26, $vf30w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[30], ctx->vf[30], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x152f40: 0x4b17ddc7  vsubw.x     $vf23, $vf27, $vf23w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[27], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x152f44: 0x4b18de07  vsubw.x     $vf24, $vf27, $vf24w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[27], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x152f48: 0x4b19de47  vsubw.x     $vf25, $vf27, $vf25w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[27], vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x152f4c: 0x4b1ade87  vsubw.x     $vf26, $vf27, $vf26w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[27], vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x152f50: 0x4a2006dc  vmulq.w     $vf27, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[27] = vu0_blendv(ctx->vf[27], res, mgs3_qword_to_vf(mask)); }
    // 0x152f54: 0x4822b800  qmfc2.ni    $v0, $vf23
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[23]));
    // 0x152f58: 0x4823c000  qmfc2.ni    $v1, $vf24
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[24]));
    // 0x152f5c: 0x4824c800  qmfc2.ni    $a0, $vf25
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[25]));
    // 0x152f60: 0x4825d000  qmfc2.ni    $a1, $vf26
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[26]));
    // 0x152f64: 0x44821000  mtc1        $v0, $f2
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x152f68: 0x4483a000  mtc1        $v1, $f20
    { u32 bits = mgs3_get_u32(ctx, 3); memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x152f6c: 0x4484b000  mtc1        $a0, $f22
    { u32 bits = mgs3_get_u32(ctx, 4); memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x152f70: 0x4485c000  mtc1        $a1, $f24
    { u32 bits = mgs3_get_u32(ctx, 5); memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x152f74: 0x4b0006c3  vaddw.x     $vf27, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[27] = vu0_blendv(ctx->vf[27], res, mgs3_qword_to_vf(mask)); }
    // 0x152f78: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152f7c: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152f80: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x152f80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152f80) {
            goto label_152fa4;
        }
    }
    // 0x152f88: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152f8c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152f8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152f8c) {
            goto label_152fa4;
        }
    }
    // 0x152f94: 0x4be15b3c  vmove.xyzw  $vf1, $vf11
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[11], mgs3_qword_to_vf(mask)); }
    // 0x152f98: 0x4be27b3c  vmove.xyzw  $vf2, $vf15
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[15], mgs3_qword_to_vf(mask)); }
    // 0x152f9c: 0xc0549ee  jal         func_1527B8
    mgs3_set_u32(ctx, 31, 0x152FA4u);
    goto label_1527b8;
label_152fa4:
    // 0x152fa4: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152fa8: 0x4600a832  c.eq.s      $f21, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152fac: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x152fac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152fac) {
            goto label_152fd0;
        }
    }
    // 0x152fb4: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152fb8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152fb8) {
            goto label_152fd0;
        }
    }
    // 0x152fc0: 0x4be1633c  vmove.xyzw  $vf1, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x152fc4: 0x4be2833c  vmove.xyzw  $vf2, $vf16
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[16], mgs3_qword_to_vf(mask)); }
    // 0x152fc8: 0xc0549ee  jal         func_1527B8
    mgs3_set_u32(ctx, 31, 0x152FD0u);
    goto label_1527b8;
label_152fd0:
    // 0x152fd0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152fd4: 0x4600b832  c.eq.s      $f23, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152fd8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x152fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152fd8) {
            goto label_152ffc;
        }
    }
    // 0x152fe0: 0x46160034  c.lt.s      $f0, $f22
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152fe4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x152fe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152fe4) {
            goto label_152ffc;
        }
    }
    // 0x152fec: 0x4be16b3c  vmove.xyzw  $vf1, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x152ff0: 0x4be28b3c  vmove.xyzw  $vf2, $vf17
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[17], mgs3_qword_to_vf(mask)); }
    // 0x152ff4: 0xc0549ee  jal         func_1527B8
    mgs3_set_u32(ctx, 31, 0x152FFCu);
    goto label_1527b8;
label_152ffc:
    // 0x152ffc: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153000: 0x4600c832  c.eq.s      $f25, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153004: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x153004 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x153004) {
            goto label_153028;
        }
    }
    // 0x15300c: 0x46180034  c.lt.s      $f0, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153010: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x153010 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x153010) {
            goto label_153028;
        }
    }
    // 0x153018: 0x4be1733c  vmove.xyzw  $vf1, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x15301c: 0x4be2933c  vmove.xyzw  $vf2, $vf18
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[18], mgs3_qword_to_vf(mask)); }
    // 0x153020: 0xc0549ee  jal         func_1527B8
    mgs3_set_u32(ctx, 31, 0x153028u);
    goto label_1527b8;
label_153028:
    // 0x153028: 0x4822d800  qmfc2.ni    $v0, $vf27
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[27]));
    // 0x15302c: 0x44820800  mtc1        $v0, $f1
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x153030: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x153034: 0x25ef636c  addiu       $t7, $t7, 0x636C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25452));
    // 0x153038: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20636Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15303c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153040: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x153040 = (!(ctx->fcr31 & 0x800000));
        // 0x153044: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x153040) {
            goto label_1530b0;
        }
    }
    // 0x153048: 0x8dee7db8  lw          $t6, 0x7DB8($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x15304c: 0x4be0d96b  vmax.xyzw   $vf5, $vf27, $vf0
    { sceVu0FVECTOR res = vu0_max(ctx->vf[27], ctx->vf[0]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153050: 0x4be5b058  vmulx.xyzw  $vf1, $vf22, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153054: 0x4be1091b  vmulw.xyzw  $vf4, $vf1, $vf1w
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[1], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153058: 0x4bd50868  vadd.xyz    $vf1, $vf1, $vf21
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15305c: 0x4b040103  vaddw.x     $vf4, $vf0, $vf4w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153060: 0x48222000  qmfc2.ni    $v0, $vf4
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[4]));
    // 0x153064: 0x44820000  mtc1        $v0, $f0
    { u32 bits = mgs3_get_u32(ctx, 2); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153068: 0x95cf000c  lhu         $t7, 0xC($t6)
    SET_GPR_ZE32(ctx, 15, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12)));
    // 0x15306c: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x153070: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x153074: 0xd9df0000  lqc2        $vf31, 0x0($t6)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x153078: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15307c: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x153080: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x153084: 0x35ec0020  ori         $t4, $t7, 0x20
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) | (u64)(u16)32);
    // 0x153088: 0x25cd0010  addiu       $t5, $t6, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 16));
    // 0x15308c: 0xa5cc000c  sh          $t4, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x153090: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153094: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x153098: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x15309c: 0x35ef0028  ori         $t7, $t7, 0x28
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)40);
    // 0x1530a0: 0xe5c0002c  swc1        $f0, 0x2C($t6)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 44), bits); }
    // 0x1530a4: 0xa5cf000c  sh          $t7, 0xC($t6)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 12), (u16)mgs3_get_u32(ctx, 15));
    // 0x1530a8: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    {
        const int branch_taken_0x1530a8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1530ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1530a8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152df4;
        }
    }
label_1530b0:
    // 0x1530b0: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    {
        const int branch_taken_0x1530b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1530b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1530b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152df4;
        }
    }
label_1530b8:
    // 0x1530b8: 0x46000807  neg.s       $f0, $f1
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1530bc: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1530c0: 0x4501ff4c  bc1t        . + 4 + (-0xB4 << 2)
    {
        const int branch_taken_0x1530c0 = ((ctx->fcr31 & 0x800000));
        // 0x1530c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1530c0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152df4;
        }
    }
    // 0x1530c8: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1530cc: 0x25ef636c  addiu       $t7, $t7, 0x636C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25452));
    // 0x1530d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20636Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1530d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1530d8: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1530dc: 0x4501ff46  bc1t        . + 4 + (-0xBA << 2)
    {
        const int branch_taken_0x1530dc = ((ctx->fcr31 & 0x800000));
        // 0x1530e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x1530dc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152df8;
        }
    }
    // 0x1530e4: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    {
        const int branch_taken_0x1530e4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1530e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152e18;
        }
    }
    // 0x1530ec: 0x0  nop
    // NOP
    // 0x1530f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1530f4: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x1530f8: 0x4bd581bc  vmulax.xyz  $ACC, $vf16, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1530fc: 0x4bd588bd  vmadday.xyz $ACC, $vf17, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153100: 0x4bd590be  vmaddaz.xyz $ACC, $vf18, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153104: 0x4bc0584b  vmaddw.xyz  $vf1, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153108: 0x4bd681bc  vmulax.xyz  $ACC, $vf16, $vf22x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15310c: 0x4bd688bd  vmadday.xyz $ACC, $vf17, $vf22y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153110: 0x4bd6908a  vmaddz.xyz  $vf2, $vf18, $vf22z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x153114: 0x4a22b33c  vmove.w     $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x153118: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x15311c: 0x4be4533c  vmove.xyzw  $vf4, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x153120: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x153128u);
    mgs3_call_addr(ctx, 0x14F598u);
label_153128:
    // 0x153128: 0x304f3330  andi        $t7, $v0, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)13104);
    // 0x15312c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x15312c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153130: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x15312c) {
            goto label_1531d8;
        }
    }
    // 0x153134: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x153138: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x15313c: 0x35cc0040  ori         $t4, $t6, 0x40
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x153140: 0xa5ac000c  sh          $t4, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x153144: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153148: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15314c: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x153150: 0x304f3000  andi        $t7, $v0, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)12288);
    // 0x153154: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x153154 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153158: 0x304f0300  andi        $t7, $v0, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
        if (branch_taken_0x153154) {
            goto label_153164;
        }
    }
    // 0x15315c: 0x4be3633c  vmove.xyzw  $vf3, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x153160: 0x304f0300  andi        $t7, $v0, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
label_153164:
    // 0x153164: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x153164 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153168: 0x304f0030  andi        $t7, $v0, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
        if (branch_taken_0x153164) {
            goto label_153174;
        }
    }
    // 0x15316c: 0x4be36b3c  vmove.xyzw  $vf3, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x153170: 0x304f0030  andi        $t7, $v0, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
label_153174:
    // 0x153174: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x153174 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153178: 0x304f2220  andi        $t7, $v0, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
        if (branch_taken_0x153174) {
            goto label_153184;
        }
    }
    // 0x15317c: 0x4be3733c  vmove.xyzw  $vf3, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x153180: 0x304f2220  andi        $t7, $v0, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
label_153184:
    // 0x153184: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x153184 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153188: 0x358e0010  ori         $t6, $t4, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
        if (branch_taken_0x153184) {
            goto label_153198;
        }
    }
    // 0x15318c: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153190: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x153194: 0x358e0010  ori         $t6, $t4, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
label_153198:
    // 0x153198: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x15319c: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1531a0: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1531a4: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1531a8: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1531ac: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x1531b0: 0x358e0030  ori         $t6, $t4, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)48);
    // 0x1531b4: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x1531b8: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x1531bc: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1531c0: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1531c4: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1531c8: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1531cc:
    // 0x1531cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1531d0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1531d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1531d8:
    // 0x1531d8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x1531d8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1531dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1531d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1531cc;
        }
    }
label_1531e0:
    // 0x1531e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x1531e4: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x1531e8: 0x4bcba86c  vsub.xyz    $vf1, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1531ec: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x1531f0: 0x4be3a33c  vmove.xyzw  $vf3, $vf20
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[20], mgs3_qword_to_vf(mask)); }
    // 0x1531f4: 0x4be4533c  vmove.xyzw  $vf4, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x1531f8: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x153200u);
    mgs3_call_addr(ctx, 0x14F598u);
label_153200:
    // 0x153200: 0x304f3330  andi        $t7, $v0, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)13104);
    // 0x153204: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    {
        const int branch_taken_0x153204 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153208: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x153204) {
            goto label_1532b0;
        }
    }
    // 0x15320c: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x153210: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x153214: 0x35cc0040  ori         $t4, $t6, 0x40
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x153218: 0xa5ac000c  sh          $t4, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 12));
    // 0x15321c: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153220: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x153224: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x153228: 0x304f3000  andi        $t7, $v0, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)12288);
    // 0x15322c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15322c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153230: 0x304f0300  andi        $t7, $v0, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
        if (branch_taken_0x15322c) {
            goto label_15323c;
        }
    }
    // 0x153234: 0x4be3633c  vmove.xyzw  $vf3, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x153238: 0x304f0300  andi        $t7, $v0, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)768);
label_15323c:
    // 0x15323c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15323c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153240: 0x304f0030  andi        $t7, $v0, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
        if (branch_taken_0x15323c) {
            goto label_15324c;
        }
    }
    // 0x153244: 0x4be36b3c  vmove.xyzw  $vf3, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x153248: 0x304f0030  andi        $t7, $v0, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)48);
label_15324c:
    // 0x15324c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x15324c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153250: 0x304f2220  andi        $t7, $v0, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
        if (branch_taken_0x15324c) {
            goto label_15325c;
        }
    }
    // 0x153254: 0x4be3733c  vmove.xyzw  $vf3, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x153258: 0x304f2220  andi        $t7, $v0, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 2) & (u64)(u16)8736);
label_15325c:
    // 0x15325c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x15325c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153260: 0x358e0010  ori         $t6, $t4, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
        if (branch_taken_0x15325c) {
            goto label_153270;
        }
    }
    // 0x153264: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153268: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x15326c: 0x358e0010  ori         $t6, $t4, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)16);
label_153270:
    // 0x153270: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x153274: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x153278: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15327c: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x153280: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x153284: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x153288: 0x358e0030  ori         $t6, $t4, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) | (u64)(u16)48);
    // 0x15328c: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x153290: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x153294: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153298: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x15329c: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1532a0: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1532a4:
    // 0x1532a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1532a8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1532ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1532b0:
    // 0x1532b0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const int branch_taken_0x1532b0 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1532b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1532b0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1532a4;
        }
    }
}

// @addr 0x001532b8
/* Lifted from PS2Recomp (sub_001532B8_0x1532b8.cpp, range 0x1532b8 - 0x153b40) */
void sub_001532B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1532b8: 0x4bd50a6c  vsub.xyz    $vf9, $vf1, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[1], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1532bc: 0x4bc2a4ea  vmul.xyz    $vf19, $vf20, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1532c0: 0x4bc9a26a  vmul.xyz    $vf9, $vf20, $vf9
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[9]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1532c4: 0x4bf301bc  vmulax.xyzw $ACC, $vf0, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1532c8: 0x4bf300bd  vmadday.xyzw $ACC, $vf0, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1532cc: 0x4bf304ca  vmaddz.xyzw $vf19, $vf0, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1532d0: 0x4be901bc  vmulax.xyzw $ACC, $vf0, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1532d4: 0x4be900bd  vmadday.xyzw $ACC, $vf0, $vf9y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x1532d8: 0x4be9024a  vmaddz.xyzw $vf9, $vf0, $vf9z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1532dc: 0x4bf303bc  vdiv        $Q, $vf0w, $vf19w
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1532e0: 0x4b139cc3  vaddw.x     $vf19, $vf19, $vf19w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[19], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x1532e4: 0x48229800  qmfc2.ni    $v0, $vf19
    mgs3_set_vec(ctx, 2, mgs3_vf_to_qword(ctx->vf[19]));
    // 0x1532e8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const int branch_taken_0x1532e8 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1532e8) {
            goto label_1533e4;
        }
    }
    // 0x1532f0: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x1532f4: 0x4a204a5c  vmulq.w     $vf9, $vf9, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x1532f8: 0x4bc9b058  vmulx.xyz   $vf1, $vf22, $vf9x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[9], ctx->vf[9], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1532fc: 0x4bd50868  vadd.xyz    $vf1, $vf1, $vf21
    { sceVu0FVECTOR res = vu0_add(ctx->vf[1], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153300: 0x4be1c16c  vsub.xyzw   $vf5, $vf24, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[24], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153304: 0x4be1b92c  vsub.xyzw   $vf4, $vf23, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[23], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153308: 0x4be1b76c  vsub.xyzw   $vf29, $vf22, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x15330c: 0x4be1acec  vsub.xyzw   $vf19, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x153310: 0x4bdc2afe  vopmula.xyz $ACC, $vf5, $vf28
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153314: 0x4bc5e16e  vopmsub.xyz $vf5, $vf28, $vf5
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[28], ctx->vf[28], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153318: 0x4bdb22fe  vopmula.xyz $ACC, $vf4, $vf27
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15331c: 0x4bc4d92e  vopmsub.xyz $vf4, $vf27, $vf4
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[27], ctx->vf[27], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153320: 0x4bdaeafe  vopmula.xyz $ACC, $vf29, $vf26
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153324: 0x4bddd76e  vopmsub.xyz $vf29, $vf26, $vf29
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[29], ctx->vf[29], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x153328: 0x4bd99afe  vopmula.xyz $ACC, $vf19, $vf25
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15332c: 0x4bd3ccee  vopmsub.xyz $vf19, $vf25, $vf19
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[19], ctx->vf[19], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x153330: 0x4bd4296a  vmul.xyz    $vf5, $vf5, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[5], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153334: 0x4bd4212a  vmul.xyz    $vf4, $vf4, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153338: 0x4bd4ef6a  vmul.xyz    $vf29, $vf29, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[29], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[29] = vu0_blendv(ctx->vf[29], res, mgs3_qword_to_vf(mask)); }
    // 0x15333c: 0x4bd49cea  vmul.xyz    $vf19, $vf19, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[19], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[19] = vu0_blendv(ctx->vf[19], res, mgs3_qword_to_vf(mask)); }
    // 0x153340: 0x4be7033d  vmr32.xyzw  $vf7, $vf0
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x153344: 0x4be501bc  vmulax.xyzw $ACC, $vf0, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x153348: 0x4be500bd  vmadday.xyzw $ACC, $vf0, $vf5y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, -1, -1, -1))); }
    // 0x15334c: 0x4be5018a  vmaddz.xyzw $vf6, $vf0, $vf5z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x153350: 0x4be00158  vmulx.xyzw  $vf5, $vf0, $vf0x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153354: 0x4be83b3d  vmr32.xyzw  $vf8, $vf7
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x153358: 0x4a4439bc  vmulax.z    $ACC, $vf7, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x15335c: 0x4a4438bd  vmadday.z   $ACC, $vf7, $vf4y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, 0, 0))); }
    // 0x153360: 0x4b062943  vaddw.x     $vf5, $vf5, $vf6w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[5], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153364: 0x4a44398a  vmaddz.z    $vf6, $vf7, $vf4z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[7], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x153368: 0x4be9433d  vmr32.xyzw  $vf9, $vf8
    { sceVu0FVECTOR res = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((0)<<6)|((3)<<4)|((2)<<2)|(1))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x15336c: 0x4a9d41bc  vmulax.y    $ACC, $vf8, $vf29x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x153370: 0x4a9d40bd  vmadday.y   $ACC, $vf8, $vf29y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, -1, 0))); }
    // 0x153374: 0x4a9d418a  vmaddz.y    $vf6, $vf8, $vf29z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[8], vu0_shuffle(ctx->vf[29], ctx->vf[29], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x153378: 0x4be5297c  vftoi0.xyzw $vf5, $vf5
    { sceVu0FVECTOR src = ctx->vf[5]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x15337c: 0x4b1349bc  vmulax.x    $ACC, $vf9, $vf19x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x153380: 0x4b1348bd  vmadday.x   $ACC, $vf9, $vf19y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, 0, 0, -1))); }
    // 0x153384: 0x4b13498a  vmaddz.x    $vf6, $vf9, $vf19z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[9], vu0_shuffle(ctx->vf[19], ctx->vf[19], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x153388: 0x48232800  qmfc2.ni    $v1, $vf5
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[5]));
    // 0x15338c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x15338c = (mgs3_get_u64(ctx, 3) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15338c) {
            goto label_153398;
        }
    }
    // 0x153394: 0x4a26019a  vmulz.w     $vf6, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
label_153398:
    // 0x153398: 0x4be031c3  vaddw.xyzw  $vf7, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x15339c: 0x4be03187  vsubw.xyzw  $vf6, $vf6, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1533a0: 0x48243800  qmfc2.ni    $a0, $vf7
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[7]));
    // 0x1533a4: 0x48233000  qmfc2.ni    $v1, $vf6
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1533a8: 0x700427ff  psraw       $a0, $a0, 31
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 31));
    // 0x1533ac: 0x70031fff  psraw       $v1, $v1, 31
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 31));
    // 0x1533b0: 0x700425c8  ppach       $a0, $zero, $a0
    mgs3_set_vec(ctx, 4, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x1533b4: 0x70031dc8  ppach       $v1, $zero, $v1
    mgs3_set_vec(ctx, 3, PS2_PPACH(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x1533b8: 0x70047ec8  ppacb       $t7, $zero, $a0
    mgs3_set_vec(ctx, 15, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 4)));
    // 0x1533bc: 0x700376c8  ppacb       $t6, $zero, $v1
    mgs3_set_vec(ctx, 14, PS2_PPACB(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 3)));
    // 0x1533c0: 0x682d  daddu       $t5, $zero, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1533c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x1533c4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1533c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1533c4) {
            goto label_1533d8;
        }
    }
    // 0x1533cc: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x1533d0: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1533d0 = (mgs3_get_u64(ctx, 14) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x1533d0) {
            goto label_1533dc;
        }
    }
label_1533d8:
    // 0x1533d8: 0x240d0001  addiu       $t5, $zero, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
label_1533dc:
    // 0x1533dc: 0x15a00002  bnez        $t5, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1533dc = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1533dc) {
            goto label_1533e8;
        }
    }
label_1533e4:
    // 0x1533e4: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_1533e8:
    // 0x1533e8: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1533f0:
    // 0x1533f0: 0x4beaa1a8  vadd.xyzw   $vf6, $vf20, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[20], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1533f4: 0x4a2601d8  vmulx.w     $vf7, $vf0, $vf6x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x1533f8: 0x4a260219  vmuly.w     $vf8, $vf0, $vf6y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x1533fc: 0x4a26025a  vmulz.w     $vf9, $vf0, $vf6z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[6], ctx->vf[6], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[9] = vu0_blendv(ctx->vf[9], res, mgs3_qword_to_vf(mask)); }
    // 0x153400: 0x4bd581bc  vmulax.xyz  $ACC, $vf16, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153404: 0x4bd588bd  vmadday.xyz $ACC, $vf17, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153408: 0x4bd590be  vmaddaz.xyz $ACC, $vf18, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15340c: 0x4bc0584b  vmaddw.xyz  $vf1, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153410: 0x4bd681bc  vmulax.xyz  $ACC, $vf16, $vf22x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153414: 0x4bd688bd  vmadday.xyz $ACC, $vf17, $vf22y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153418: 0x4bd690be  vmaddaz.xyz $ACC, $vf18, $vf22z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15341c: 0x4bc0588b  vmaddw.xyz  $vf2, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x153420: 0x4bc709ff  .word       0x4BC709FF                   # vclipw.xyz  $vf1, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153424: 0x4bc809ff  .word       0x4BC809FF                   # vclipw.xyz  $vf1, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153428: 0x4bc909ff  .word       0x4BC909FF                   # vclipw.xyz  $vf1, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15342c: 0x4bd781bc  vmulax.xyz  $ACC, $vf16, $vf23x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153430: 0x4bd788bd  vmadday.xyz $ACC, $vf17, $vf23y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153434: 0x4bd790be  vmaddaz.xyz $ACC, $vf18, $vf23z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153438: 0x4bc058cb  vmaddw.xyz  $vf3, $vf11, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[11], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x15343c: 0x4bc711ff  .word       0x4BC711FF                   # vclipw.xyz  $vf2, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153440: 0x4bc811ff  .word       0x4BC811FF                   # vclipw.xyz  $vf2, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153444: 0x4bc911ff  .word       0x4BC911FF                   # vclipw.xyz  $vf2, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[2]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153448: 0x4bd881bc  vmulax.xyz  $ACC, $vf16, $vf24x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[16], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15344c: 0x4bd888bd  vmadday.xyz $ACC, $vf17, $vf24y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[17], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153450: 0x4bd890be  vmaddaz.xyz $ACC, $vf18, $vf24z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[18], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153454: 0x4bc0790f  vmsubw.xyz  $vf4, $vf15, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[15], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153458: 0x4bc719ff  .word       0x4BC719FF                   # vclipw.xyz  $vf3, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15345c: 0x4bc819ff  .word       0x4BC819FF                   # vclipw.xyz  $vf3, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153460: 0x4bc919ff  .word       0x4BC919FF                   # vclipw.xyz  $vf3, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[3]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153464: 0x4bc721ff  .word       0x4BC721FF                   # vclipw.xyz  $vf4, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[7], ctx->vf[7], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153468: 0x4bc821ff  .word       0x4BC821FF                   # vclipw.xyz  $vf4, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[8], ctx->vf[8], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x15346c: 0x4bc921ff  .word       0x4BC921FF                   # vclipw.xyz  $vf4, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[4]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[9], ctx->vf[9], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x153470: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x153474: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_153478:
    // 0x153478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x15347c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x153480: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x153484: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x153488: 0xffbf0018  sd          $ra, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 31));
    // 0x15348c: 0x4beba96c  vsub.xyzw   $vf5, $vf21, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x153490: 0x4bebb1ac  vsub.xyzw   $vf6, $vf22, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x153494: 0x4bebb9ec  vsub.xyzw   $vf7, $vf23, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[23], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[7] = vu0_blendv(ctx->vf[7], res, mgs3_qword_to_vf(mask)); }
    // 0x153498: 0x4bebc22c  vsub.xyzw   $vf8, $vf24, $vf11
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[24], ctx->vf[11]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[8] = vu0_blendv(ctx->vf[8], res, mgs3_qword_to_vf(mask)); }
    // 0x15349c: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[0], mgs3_qword_to_vf(mask)); }
    // 0x1534a0: 0x4be4533c  vmove.xyzw  $vf4, $vf10
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], ctx->vf[10], mgs3_qword_to_vf(mask)); }
    // 0x1534a4: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[5], mgs3_qword_to_vf(mask)); }
    // 0x1534a8: 0x4be2cb3c  vmove.xyzw  $vf2, $vf25
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[25], mgs3_qword_to_vf(mask)); }
    // 0x1534ac: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x1534B4u);
    mgs3_call_addr(ctx, 0x14F598u);
label_1534b4:
    // 0x1534b4: 0x40802d  daddu       $s0, $v0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1534b8: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x1534b8 = (mgs3_get_u64(ctx, 16) == mgs3_get_u64(ctx, 0));
        // 0x1534bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1534b8) {
            goto label_153558;
        }
    }
    // 0x1534c0: 0x4be1333c  vmove.xyzw  $vf1, $vf6
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[6], mgs3_qword_to_vf(mask)); }
    // 0x1534c4: 0x4be2d33c  vmove.xyzw  $vf2, $vf26
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[26], mgs3_qword_to_vf(mask)); }
    // 0x1534c8: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x1534D0u);
    mgs3_call_addr(ctx, 0x14F598u);
label_1534d0:
    // 0x1534d0: 0x40882d  daddu       $s1, $v0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1534d4: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    {
        const int branch_taken_0x1534d4 = (mgs3_get_u64(ctx, 17) == mgs3_get_u64(ctx, 0));
        // 0x1534d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1534d4) {
            goto label_153558;
        }
    }
    // 0x1534dc: 0x4be13b3c  vmove.xyzw  $vf1, $vf7
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[7], mgs3_qword_to_vf(mask)); }
    // 0x1534e0: 0x4be2db3c  vmove.xyzw  $vf2, $vf27
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[27], mgs3_qword_to_vf(mask)); }
    // 0x1534e4: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x1534ECu);
    mgs3_call_addr(ctx, 0x14F598u);
label_1534ec:
    // 0x1534ec: 0x40902d  daddu       $s2, $v0, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1534f0: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    {
        const int branch_taken_0x1534f0 = (mgs3_get_u64(ctx, 18) == mgs3_get_u64(ctx, 0));
        // 0x1534f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x1534f0) {
            goto label_153558;
        }
    }
    // 0x1534f8: 0x4be1433c  vmove.xyzw  $vf1, $vf8
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[8], mgs3_qword_to_vf(mask)); }
    // 0x1534fc: 0x4be2e33c  vmove.xyzw  $vf2, $vf28
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[28], mgs3_qword_to_vf(mask)); }
    // 0x153500: 0xc053d66  jal         func_14F598
    mgs3_set_u32(ctx, 31, 0x153508u);
    mgs3_call_addr(ctx, 0x14F598u);
label_153508:
    // 0x153508: 0x40702d  daddu       $t6, $v0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15350c: 0x2117824  and         $t7, $s0, $s1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 16) & mgs3_get_u64(ctx, 17));
    // 0x153510: 0x24020001  addiu       $v0, $zero, 0x1
    mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x153514: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x153514 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x153518: 0x1f27824  and         $t7, $t7, $s2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 18));
        if (branch_taken_0x153514) {
            goto label_153558;
        }
    }
    // 0x15351c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x15351c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x153520: 0x2327824  and         $t7, $s1, $s2 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 17) & mgs3_get_u64(ctx, 18));
        if (branch_taken_0x15351c) {
            goto label_153540;
        }
    }
    // 0x153524: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[5], mgs3_qword_to_vf(mask)); }
    // 0x153528: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_15352c:
    // 0x15352c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x153530: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x153534: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x153538: 0x8053ef8  j           func_14FBE0
    // 0x15353c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    mgs3_call_addr(ctx, 0x14FBE0u);
label_153540:
    // 0x153540: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x153544: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x153544 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x153548: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153544) {
            goto label_153558;
        }
    }
    // 0x15354c: 0x4be1333c  vmove.xyzw  $vf1, $vf6
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], ctx->vf[6], mgs3_qword_to_vf(mask)); }
    // 0x153550: 0x1000fff6  b           . + 4 + (-0xA << 2)
    {
        const int branch_taken_0x153550 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x153554: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
        if (branch_taken_0x153550) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15352c;
        }
    }
label_153558:
    // 0x153558: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15355c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x153560: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x153564: 0xdfbf0018  ld          $ra, 0x18($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x153568: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15356c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_153570:
    // 0x153570: 0x4bcad1bc  vmulax.xyz  $ACC, $vf26, $vf10x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153574: 0x4bcad8bd  vmadday.xyz $ACC, $vf27, $vf10y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153578: 0x4bcae08a  vmaddz.xyz  $vf2, $vf28, $vf10z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[10], ctx->vf[10], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15357c: 0x4bcbd1bc  vmulax.xyz  $ACC, $vf26, $vf11x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153580: 0x4bcbd8bd  vmadday.xyz $ACC, $vf27, $vf11y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153584: 0x4bcbe0be  vmaddaz.xyz $ACC, $vf28, $vf11z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[11], ctx->vf[11], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153588: 0x4bc211fd  vabs.xyz    $vf2, $vf2
    { sceVu0FVECTOR res = vu0_and(ctx->vf[2], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15358c: 0x4bc0a84b  vmaddw.xyz  $vf1, $vf21, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[21], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153590: 0x4be2a0a8  vadd.xyzw   $vf2, $vf20, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[20], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x153594: 0x4be1a86c  vsub.xyzw   $vf1, $vf21, $vf1
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x153598: 0x4a2200d8  vmulx.w     $vf3, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x15359c: 0x4a220119  vmuly.w     $vf4, $vf0, $vf2y
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1535a0: 0x4a22015a  vmulz.w     $vf5, $vf0, $vf2z
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x1535a4: 0x4bc309ff  .word       0x4BC309FF                   # vclipw.xyz  $vf1, $vf3w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[3], ctx->vf[3], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1535a8: 0x4bc409ff  .word       0x4BC409FF                   # vclipw.xyz  $vf1, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[4], ctx->vf[4], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1535ac: 0x4bc509ff  .word       0x4BC509FF                   # vclipw.xyz  $vf1, $vf5w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { sceVu0FVECTOR fs = ctx->vf[1]; sceVu0FVECTOR ft = vu0_shuffle(ctx->vf[5], ctx->vf[5], (((3)<<6)|((3)<<4)|((3)<<2)|(3))); sceVu0FVECTOR neg_ft = vu0_xor(ft, mgs3_qword_to_vf(vu0_set1_i32(0x80000000))); sceVu0FVECTOR gt = vu0_cmpgt(fs, ft); sceVu0FVECTOR lt = vu0_cmplt(fs, neg_ft); u32 gt_mask = (u32)vu0_movemask(gt); u32 lt_mask = (u32)vu0_movemask(lt); u32 flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->clip_flag = ((ctx->clip_flag << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x1535b0: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1535b4: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1535b8: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1535bc: 0x4a0002ff  vnop
    // NOP operation, no action needed for VU0
    // 0x1535c0: 0x484c9000  cfc2.ni     $t4, $vi18
    mgs3_set_u32(ctx, 12, ctx->clip_flag & 0x00FFFFFFu);
    // 0x1535c4: 0x318c3330  andi        $t4, $t4, 0x3330
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x1535c8: 0x318f3330  andi        $t7, $t4, 0x3330
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)13104);
    // 0x1535cc: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x1535cc = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1535d0: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
        if (branch_taken_0x1535cc) {
            goto label_153670;
        }
    }
    // 0x1535d4: 0x8ded7db8  lw          $t5, 0x7DB8($t7)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32184)));
    // 0x1535d8: 0x95ae000c  lhu         $t6, 0xC($t5)
    SET_GPR_ZE32(ctx, 14, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
    // 0x1535dc: 0x35cb0040  ori         $t3, $t6, 0x40
    mgs3_set_u64(ctx, 11, mgs3_get_u64(ctx, 14) | (u64)(u16)64);
    // 0x1535e0: 0xa5ab000c  sh          $t3, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 11));
    // 0x1535e4: 0xd9bf0000  lqc2        $vf31, 0x0($t5)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1535e8: 0x4bc107e8  vadd.xyz    $vf31, $vf0, $vf1
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x1535ec: 0xf9bf0000  sqc2        $vf31, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x1535f0: 0x318f3000  andi        $t7, $t4, 0x3000
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)12288);
    // 0x1535f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x1535f4 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1535f8: 0x318f0300  andi        $t7, $t4, 0x300 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
        if (branch_taken_0x1535f4) {
            goto label_153604;
        }
    }
    // 0x1535fc: 0x4be3633c  vmove.xyzw  $vf3, $vf12
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[12], mgs3_qword_to_vf(mask)); }
    // 0x153600: 0x318f0300  andi        $t7, $t4, 0x300
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)768);
label_153604:
    // 0x153604: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x153604 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153608: 0x318f0030  andi        $t7, $t4, 0x30 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
        if (branch_taken_0x153604) {
            goto label_153614;
        }
    }
    // 0x15360c: 0x4be36b3c  vmove.xyzw  $vf3, $vf13
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[13], mgs3_qword_to_vf(mask)); }
    // 0x153610: 0x318f0030  andi        $t7, $t4, 0x30
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)48);
label_153614:
    // 0x153614: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    {
        const int branch_taken_0x153614 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153618: 0x318f2220  andi        $t7, $t4, 0x2220 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
        if (branch_taken_0x153614) {
            goto label_153624;
        }
    }
    // 0x15361c: 0x4be3733c  vmove.xyzw  $vf3, $vf14
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], ctx->vf[14], mgs3_qword_to_vf(mask)); }
    // 0x153620: 0x318f2220  andi        $t7, $t4, 0x2220
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 12) & (u64)(u16)8736);
label_153624:
    // 0x153624: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x153624 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x153628: 0x356e0010  ori         $t6, $t3, 0x10 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
        if (branch_taken_0x153624) {
            goto label_153638;
        }
    }
    // 0x15362c: 0x4b000107  vsubw.x     $vf4, $vf0, $vf0w
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x153630: 0x4be418d8  vmulx.xyzw  $vf3, $vf3, $vf4x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[4], ctx->vf[4], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[3] = vu0_blendv(ctx->vf[3], res, mgs3_qword_to_vf(mask)); }
    // 0x153634: 0x356e0010  ori         $t6, $t3, 0x10
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)16);
label_153638:
    // 0x153638: 0x25af0020  addiu       $t7, $t5, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 32));
    // 0x15363c: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x153640: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153644: 0x4bc307e8  vadd.xyz    $vf31, $vf0, $vf3
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x153648: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x15364c: 0x4be2b33c  vmove.xyzw  $vf2, $vf22
    { sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], ctx->vf[22], mgs3_qword_to_vf(mask)); }
    // 0x153650: 0x356e0030  ori         $t6, $t3, 0x30
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) | (u64)(u16)48);
    // 0x153654: 0x25af0010  addiu       $t7, $t5, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 16));
    // 0x153658: 0xa5ae000c  sh          $t6, 0xC($t5)
    mgs3_w16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12), (u16)mgs3_get_u32(ctx, 14));
    // 0x15365c: 0xd9ff0000  lqc2        $vf31, 0x0($t7)
    ctx->vf[31] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153660: 0x4bc207e8  vadd.xyz    $vf31, $vf0, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[31] = vu0_blendv(ctx->vf[31], res, mgs3_qword_to_vf(mask)); }
    // 0x153664: 0xf9ff0000  sqc2        $vf31, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[31]));
    // 0x153668: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15366c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 2, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_153670:
    // 0x153670: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x153674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_153678:
    // 0x153678: 0x8c8e001c  lw          $t6, 0x1C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x15367c: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x153680: 0x248d0010  addiu       $t5, $a0, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x153684: 0xdda30000  ld          $v1, 0x0($t5)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153688: 0xdda40008  ld          $a0, 0x8($t5)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x15368c: 0xdde50000  ld          $a1, 0x0($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153690: 0xdde60008  ld          $a2, 0x8($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x153694: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153698: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x15369c: 0x48a3a800  qmtc2.ni    $v1, $vf21
    ctx->vf[21] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1536a0: 0x48a5a000  qmtc2.ni    $a1, $vf20
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x1536a4: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x1536a4 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1536a4) {
            goto label_1536cc;
        }
    }
    // 0x1536ac: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1536b0: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x1536b4: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x1536b8: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x1536bc: 0x4bd519bc  vmulax.xyz  $ACC, $vf3, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1536c0: 0x4bd520bd  vmadday.xyz $ACC, $vf4, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1536c4: 0x4bd528be  vmaddaz.xyz $ACC, $vf5, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1536c8: 0x4bc0354b  vmaddw.xyz  $vf21, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
label_1536cc:
    // 0x1536cc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1536d4: 0x0  nop
    // NOP
    // 0x1536d8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x1536dc: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1536e0: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x1536e4: 0x248d0020  addiu       $t5, $a0, 0x20
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x1536e8: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1536ec: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x1536f0: 0xdda50000  ld          $a1, 0x0($t5)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1536f4: 0xdda60008  ld          $a2, 0x8($t5)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x1536f8: 0xddc70000  ld          $a3, 0x0($t6)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x1536fc: 0xddc80008  ld          $t0, 0x8($t6)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x153700: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153704: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x153708: 0x48a3a800  qmtc2.ni    $v1, $vf21
    ctx->vf[21] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x15370c: 0x48a5b000  qmtc2.ni    $a1, $vf22
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153710: 0x4bf5b0ac  vsub.xyzw   $vf2, $vf22, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x153714: 0x71073b89  pcpyld      $a3, $t0, $a3
    mgs3_set_vec(ctx, 7, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x153718: 0x48a7a000  qmtc2.ni    $a3, $vf20
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 7));
    // 0x15371c: 0x4bc210aa  vmul.xyz    $vf2, $vf2, $vf2
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[2], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x153720: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x153724: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x153728: 0x4a22008a  vmaddz.w    $vf2, $vf0, $vf2z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[2], ctx->vf[2], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x15372c: 0x4b8203bd  .word       0x4B8203BD                   # vsqrt       $Q, $vf2w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[2], ctx->vf[2], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = sqrtf(mgs3_max_s(0.0f, ft)); }
    // 0x153730: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x153730 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153730) {
            goto label_153768;
        }
    }
    // 0x153738: 0xd9e30000  lqc2        $vf3, 0x0($t7)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15373c: 0xd9e40010  lqc2        $vf4, 0x10($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x153740: 0xd9e50020  lqc2        $vf5, 0x20($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x153744: 0xd9e60030  lqc2        $vf6, 0x30($t7)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x153748: 0x4bd519bc  vmulax.xyz  $ACC, $vf3, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15374c: 0x4bd520bd  vmadday.xyz $ACC, $vf4, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153750: 0x4bd528be  vmaddaz.xyz $ACC, $vf5, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153754: 0x4bc0354b  vmaddw.xyz  $vf21, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153758: 0x4bd619bc  vmulax.xyz  $ACC, $vf3, $vf22x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15375c: 0x4bd620bd  vmadday.xyz $ACC, $vf4, $vf22y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153760: 0x4bd628be  vmaddaz.xyz $ACC, $vf5, $vf22z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153764: 0x4bc0358b  vmaddw.xyz  $vf22, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
label_153768:
    // 0x153768: 0x4bf5b5ac  vsub.xyzw   $vf22, $vf22, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x15376c: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x153770: 0x4a20059c  vmulq.w     $vf22, $vf0, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x153774: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x15377c: 0x0  nop
    // NOP
    // 0x153780: 0x3c0d3803  lui         $t5, 0x3803
    mgs3_set_s32(ctx, 13, (s32)((u32)14339 << 16));
    // 0x153784: 0x8c8e0008  lw          $t6, 0x8($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)));
    // 0x153788: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15378c: 0x35ad126e  ori         $t5, $t5, 0x126E
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) | (u64)(u16)4718);
    // 0x153790: 0xdde90000  ld          $t1, 0x0($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153794: 0x24080003  addiu       $t0, $zero, 0x3
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 3));
    // 0x153798: 0x1094814  dsllv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) << (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x15379c: 0x2408000a  addiu       $t0, $zero, 0xA
    mgs3_set_s32(ctx, 8, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 10));
    // 0x1537a0: 0x31231ff8  andi        $v1, $t1, 0x1FF8
    mgs3_set_u64(ctx, 3, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537a4: 0x6f1820  add         $v1, $v1, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 3);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 3, (s32)result);     } }
    // 0x1537a8: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x1537ac: 0x31241ff8  andi        $a0, $t1, 0x1FF8
    mgs3_set_u64(ctx, 4, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537b0: 0x8f2020  add         $a0, $a0, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 4);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 4, (s32)result);     } }
    // 0x1537b4: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x1537b8: 0x31251ff8  andi        $a1, $t1, 0x1FF8
    mgs3_set_u64(ctx, 5, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537bc: 0xaf2820  add         $a1, $a1, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 5);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 5, (s32)result);     } }
    // 0x1537c0: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x1537c4: 0x31261ff8  andi        $a2, $t1, 0x1FF8
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537c8: 0xcf3020  add         $a2, $a2, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 6);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 6, (s32)result);     } }
    // 0x1537cc: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x1537d0: 0x31271ff8  andi        $a3, $t1, 0x1FF8
    mgs3_set_u64(ctx, 7, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537d4: 0xef3820  add         $a3, $a3, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 7);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 7, (s32)result);     } }
    // 0x1537d8: 0x1094816  dsrlv       $t1, $t1, $t0
    mgs3_set_u64(ctx, 9, mgs3_get_u64(ctx, 9) >> (mgs3_get_u32(ctx, 8) & 0x3F));
    // 0x1537dc: 0x31281ff8  andi        $t0, $t1, 0x1FF8
    mgs3_set_u64(ctx, 8, mgs3_get_u64(ctx, 9) & (u64)(u16)8184);
    // 0x1537e0: 0x10f4020  add         $t0, $t0, $t7
    {     s32 rs_val = mgs3_get_s32(ctx, 8);     s32 rt_val = mgs3_get_s32(ctx, 15);     s64 result = (s64)rs_val + (s64)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         /* runtime call */     } else {         mgs3_set_s32(ctx, 8, (s32)result);     } }
    // 0x1537e4: 0xdd090000  ld          $t1, 0x0($t0)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 0)));
    // 0x1537e8: 0xdd080008  ld          $t0, 0x8($t0)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 8), 8)));
    // 0x1537ec: 0xdc630000  ld          $v1, 0x0($v1)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 3), 0)));
    // 0x1537f0: 0xdc840000  ld          $a0, 0x0($a0)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x1537f4: 0xdca50000  ld          $a1, 0x0($a1)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1537f8: 0xdcc60000  ld          $a2, 0x0($a2)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1537fc: 0x71094b89  pcpyld      $t1, $t0, $t1
    mgs3_set_vec(ctx, 9, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 9)));
    // 0x153800: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 9));
    // 0x153804: 0x70601d88  pextlh      $v1, $v1, $zero
    mgs3_set_vec(ctx, 3, PS2_PEXTLH(mgs3_get_vec(ctx, 3), mgs3_get_vec(ctx, 0)));
    // 0x153808: 0x70802588  pextlh      $a0, $a0, $zero
    mgs3_set_vec(ctx, 4, PS2_PEXTLH(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 0)));
    // 0x15380c: 0x70a02d88  pextlh      $a1, $a1, $zero
    mgs3_set_vec(ctx, 5, PS2_PEXTLH(mgs3_get_vec(ctx, 5), mgs3_get_vec(ctx, 0)));
    // 0x153810: 0x70c03588  pextlh      $a2, $a2, $zero
    mgs3_set_vec(ctx, 6, PS2_PEXTLH(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 0)));
    // 0x153814: 0x70031c3f  psraw       $v1, $v1, 16
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 16));
    // 0x153818: 0x7004243f  psraw       $a0, $a0, 16
    mgs3_set_vec(ctx, 4, mgs3_srai_epi32(mgs3_get_vec(ctx, 4), 16));
    // 0x15381c: 0x70052c3f  psraw       $a1, $a1, 16
    mgs3_set_vec(ctx, 5, mgs3_srai_epi32(mgs3_get_vec(ctx, 5), 16));
    // 0x153820: 0x7006343f  psraw       $a2, $a2, 16
    mgs3_set_vec(ctx, 6, mgs3_srai_epi32(mgs3_get_vec(ctx, 6), 16));
    // 0x153824: 0x48a3a800  qmtc2.ni    $v1, $vf21
    ctx->vf[21] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153828: 0x48a4b000  qmtc2.ni    $a0, $vf22
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x15382c: 0x48a5b800  qmtc2.ni    $a1, $vf23
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153830: 0x48a6c000  qmtc2.ni    $a2, $vf24
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
    // 0x153834: 0x4bf5a93c  vitof0.xyzw $vf21, $vf21
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[21]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153838: 0x4bf6b13c  vitof0.xyzw $vf22, $vf22
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[22]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x15383c: 0x4bf7b93c  vitof0.xyzw $vf23, $vf23
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[23]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x153840: 0x4bf8c13c  vitof0.xyzw $vf24, $vf24
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[24]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x153844: 0x4be2ad68  vadd.xyzw   $vf21, $vf21, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[21], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153848: 0x4be2b5a8  vadd.xyzw   $vf22, $vf22, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[22], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x15384c: 0x4be2bde8  vadd.xyzw   $vf23, $vf23, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[23], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x153850: 0x4be2c628  vadd.xyzw   $vf24, $vf24, $vf2
    { sceVu0FVECTOR res = vu0_add(ctx->vf[24], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
    // 0x153854: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    {
        const int branch_taken_0x153854 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153854) {
            goto label_1538ac;
        }
    }
    // 0x15385c: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x153860: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x153864: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x153868: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x15386c: 0x4bd519bc  vmulax.xyz  $ACC, $vf3, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153870: 0x4bd520bd  vmadday.xyz $ACC, $vf4, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153874: 0x4bd528be  vmaddaz.xyz $ACC, $vf5, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153878: 0x4bc0354b  vmaddw.xyz  $vf21, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x15387c: 0x4bd619bc  vmulax.xyz  $ACC, $vf3, $vf22x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153880: 0x4bd620bd  vmadday.xyz $ACC, $vf4, $vf22y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153884: 0x4bd628be  vmaddaz.xyz $ACC, $vf5, $vf22z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[22], ctx->vf[22], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153888: 0x4bc0358b  vmaddw.xyz  $vf22, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[22] = vu0_blendv(ctx->vf[22], res, mgs3_qword_to_vf(mask)); }
    // 0x15388c: 0x4bd719bc  vmulax.xyz  $ACC, $vf3, $vf23x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153890: 0x4bd720bd  vmadday.xyz $ACC, $vf4, $vf23y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153894: 0x4bd728be  vmaddaz.xyz $ACC, $vf5, $vf23z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[23], ctx->vf[23], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153898: 0x4bc035cb  vmaddw.xyz  $vf23, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[23] = vu0_blendv(ctx->vf[23], res, mgs3_qword_to_vf(mask)); }
    // 0x15389c: 0x4bd819bc  vmulax.xyz  $ACC, $vf3, $vf24x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1538a0: 0x4bd820bd  vmadday.xyz $ACC, $vf4, $vf24y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1538a4: 0x4bd828be  vmaddaz.xyz $ACC, $vf5, $vf24z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[24], ctx->vf[24], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1538a8: 0x4bc0360b  vmaddw.xyz  $vf24, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[24] = vu0_blendv(ctx->vf[24], res, mgs3_qword_to_vf(mask)); }
label_1538ac:
    // 0x1538ac: 0x4bf5b66c  vsub.xyzw   $vf25, $vf22, $vf21
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[22], ctx->vf[21]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x1538b0: 0x4bf6beac  vsub.xyzw   $vf26, $vf23, $vf22
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[23], ctx->vf[22]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[26] = vu0_blendv(ctx->vf[26], res, mgs3_qword_to_vf(mask)); }
    // 0x1538b4: 0x4bf7c6ec  vsub.xyzw   $vf27, $vf24, $vf23
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[24], ctx->vf[23]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[27] = vu0_blendv(ctx->vf[27], res, mgs3_qword_to_vf(mask)); }
    // 0x1538b8: 0x4bf8af2c  vsub.xyzw   $vf28, $vf21, $vf24
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[21], ctx->vf[24]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[28] = vu0_blendv(ctx->vf[28], res, mgs3_qword_to_vf(mask)); }
    // 0x1538bc: 0x4bdacafe  vopmula.xyz $ACC, $vf25, $vf26
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1538c0: 0x4bd9d52e  vopmsub.xyz $vf20, $vf26, $vf25
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[26], ctx->vf[26], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[25], ctx->vf[25], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[20] = vu0_blendv(ctx->vf[20], res, mgs3_qword_to_vf(mask)); }
    // 0x1538c4: 0x4bd4a06a  vmul.xyz    $vf1, $vf20, $vf20
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], ctx->vf[20]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1538c8: 0x4a2101bc  vmulax.w    $ACC, $vf0, $vf1x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1538cc: 0x4a2100bd  vmadday.w   $ACC, $vf0, $vf1y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(-1, 0, 0, 0))); }
    // 0x1538d0: 0x4a21004a  vmaddz.w    $vf1, $vf0, $vf1z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[0], vu0_shuffle(ctx->vf[1], ctx->vf[1], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(-1, 0, 0, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1538d4: 0x4be103be  vrsqrt      $Q, $vf0w, $vf1w
    { f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); ctx->q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1538d8: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x1538dc: 0x4be0a51c  vmulq.xyzw  $vf20, $vf20, $Q
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[20], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[20] = vu0_blendv(ctx->vf[20], res, mgs3_qword_to_vf(mask)); }
    // 0x1538e0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1538e8:
    // 0x1538e8: 0x8c8d001c  lw          $t5, 0x1C($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x1538ec: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1538f0: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x1538f4: 0x248f0020  addiu       $t7, $a0, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x1538f8: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x1538fc: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x153900: 0xddc50000  ld          $a1, 0x0($t6)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x153904: 0xddc60008  ld          $a2, 0x8($t6)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x153908: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x15390c: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x153910: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153914: 0x48a4a000  qmtc2.ni    $a0, $vf20
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x153918: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x153918 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153918) {
            goto label_153938;
        }
    }
    // 0x153920: 0xd9b60000  lqc2        $vf22, 0x0($t5)
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153924: 0xd9b70010  lqc2        $vf23, 0x10($t5)
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)));
    // 0x153928: 0xd9b80020  lqc2        $vf24, 0x20($t5)
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x15392c: 0xd9b90030  lqc2        $vf25, 0x30($t5)
    ctx->vf[25] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48)));
    // 0x153930: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x153930 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153930) {
            goto label_153978;
        }
    }
label_153938:
    // 0x153938: 0xdde30000  ld          $v1, 0x0($t7)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15393c: 0xdde40008  ld          $a0, 0x8($t7)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x153940: 0xdde50010  ld          $a1, 0x10($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x153944: 0xdde60018  ld          $a2, 0x18($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x153948: 0xdde70020  ld          $a3, 0x20($t7)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x15394c: 0xdde80028  ld          $t0, 0x28($t7)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)));
    // 0x153950: 0xdde90030  ld          $t1, 0x30($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x153954: 0xddea0038  ld          $t2, 0x38($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56)));
    // 0x153958: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x15395c: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x153960: 0x71072b89  pcpyld      $a1, $t0, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x153964: 0x71493389  pcpyld      $a2, $t2, $t1
    mgs3_set_vec(ctx, 6, PS2_PCPYLD(mgs3_get_vec(ctx, 10), mgs3_get_vec(ctx, 9)));
    // 0x153968: 0x48a3b000  qmtc2.ni    $v1, $vf22
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x15396c: 0x48a4b800  qmtc2.ni    $a0, $vf23
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x153970: 0x48a5c000  qmtc2.ni    $a1, $vf24
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153974: 0x48a6c800  qmtc2.ni    $a2, $vf25
    ctx->vf[25] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
label_153978:
    // 0x153978: 0x4bc3b1bc  vmulax.xyz  $ACC, $vf22, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x15397c: 0x4bc3b8bd  vmadday.xyz $ACC, $vf23, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153980: 0x4bc3c0be  vmaddaz.xyz $ACC, $vf24, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153984: 0x4bc0ce4b  vmaddw.xyz  $vf25, $vf25, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x153988: 0x4823b000  qmfc2.ni    $v1, $vf22
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[22]));
    // 0x15398c: 0x4824b800  qmfc2.ni    $a0, $vf23
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[23]));
    // 0x153990: 0x4825c000  qmfc2.ni    $a1, $vf24
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[24]));
    // 0x153994: 0x4bd9056c  vsub.xyz    $vf21, $vf0, $vf25
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[25]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153998: 0x70833488  pextlw      $a2, $a0, $v1
    mgs3_set_vec(ctx, 6, PS2_PEXTLW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x15399c: 0x70833ca8  pextuw      $a3, $a0, $v1
    mgs3_set_vec(ctx, 7, PS2_PEXTUW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x1539a0: 0x70054488  pextlw      $t0, $zero, $a1
    mgs3_set_vec(ctx, 8, PS2_PEXTLW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x1539a4: 0x70054ca8  pextuw      $t1, $zero, $a1
    mgs3_set_vec(ctx, 9, PS2_PEXTUW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x1539a8: 0x71061b89  pcpyld      $v1, $t0, $a2
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 6)));
    // 0x1539ac: 0x70c823a9  pcpyud      $a0, $a2, $t0
    mgs3_set_vec(ctx, 4, mgs3_unpackhi_epi64(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 8)));
    // 0x1539b0: 0x71272b89  pcpyld      $a1, $t1, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 9), mgs3_get_vec(ctx, 7)));
    // 0x1539b4: 0x48a3d000  qmtc2.ni    $v1, $vf26
    ctx->vf[26] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1539b8: 0x48a4d800  qmtc2.ni    $a0, $vf27
    ctx->vf[27] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x1539bc: 0x48a5e000  qmtc2.ni    $a1, $vf28
    ctx->vf[28] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x1539c0: 0x4bd5d1bc  vmulax.xyz  $ACC, $vf26, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1539c4: 0x4bd5d8bd  vmadday.xyz $ACC, $vf27, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1539c8: 0x4bd5e54a  vmaddz.xyz  $vf21, $vf28, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x1539cc: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x1539d4: 0x0  nop
    // NOP
    // 0x1539d8: 0x8c8e001c  lw          $t6, 0x1C($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x1539dc: 0x80782d  daddu       $t7, $a0, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1539e0: 0x248d0010  addiu       $t5, $a0, 0x10
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x1539e4: 0xdda30000  ld          $v1, 0x0($t5)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1539e8: 0xdda40008  ld          $a0, 0x8($t5)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)));
    // 0x1539ec: 0xdde50000  ld          $a1, 0x0($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1539f0: 0xdde60008  ld          $a2, 0x8($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x1539f4: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x1539f8: 0x70c52b89  pcpyld      $a1, $a2, $a1
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x1539fc: 0x48a3a800  qmtc2.ni    $v1, $vf21
    ctx->vf[21] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153a00: 0x48a5a000  qmtc2.ni    $a1, $vf20
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153a04: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x153a04 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153a04) {
            goto label_153a2c;
        }
    }
    // 0x153a0c: 0xd9c30000  lqc2        $vf3, 0x0($t6)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x153a10: 0xd9c40010  lqc2        $vf4, 0x10($t6)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 16)));
    // 0x153a14: 0xd9c50020  lqc2        $vf5, 0x20($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32)));
    // 0x153a18: 0xd9c60030  lqc2        $vf6, 0x30($t6)
    ctx->vf[6] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 48)));
    // 0x153a1c: 0x4bd519bc  vmulax.xyz  $ACC, $vf3, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[3], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153a20: 0x4bd520bd  vmadday.xyz $ACC, $vf4, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153a24: 0x4bd528be  vmaddaz.xyz $ACC, $vf5, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[5], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153a28: 0x4bc0354b  vmaddw.xyz  $vf21, $vf6, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[6], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
label_153a2c:
    // 0x153a2c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x153a34: 0x0  nop
    // NOP
    // 0x153a38: 0x8c8d001c  lw          $t5, 0x1C($a0)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 28)));
    // 0x153a3c: 0x80702d  daddu       $t6, $a0, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x153a40: 0x248c0010  addiu       $t4, $a0, 0x10
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x153a44: 0x248f0020  addiu       $t7, $a0, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 32));
    // 0x153a48: 0xdd830000  ld          $v1, 0x0($t4)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x153a4c: 0xdd840008  ld          $a0, 0x8($t4)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)));
    // 0x153a50: 0xddc50000  ld          $a1, 0x0($t6)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x153a54: 0xddc60008  ld          $a2, 0x8($t6)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 8)));
    // 0x153a58: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153a5c: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x153a60: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153a64: 0x48a4a000  qmtc2.ni    $a0, $vf20
    ctx->vf[20] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x153a68: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x153a68 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153a68) {
            goto label_153a88;
        }
    }
    // 0x153a70: 0xd9b60000  lqc2        $vf22, 0x0($t5)
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x153a74: 0xd9b70010  lqc2        $vf23, 0x10($t5)
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 16)));
    // 0x153a78: 0xd9b80020  lqc2        $vf24, 0x20($t5)
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 32)));
    // 0x153a7c: 0xd9b90030  lqc2        $vf25, 0x30($t5)
    ctx->vf[25] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 48)));
    // 0x153a80: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const int branch_taken_0x153a80 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x153a80) {
            goto label_153ac8;
        }
    }
label_153a88:
    // 0x153a88: 0xdde30000  ld          $v1, 0x0($t7)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x153a8c: 0xdde40008  ld          $a0, 0x8($t7)
    mgs3_set_u64(ctx, 4, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)));
    // 0x153a90: 0xdde50010  ld          $a1, 0x10($t7)
    mgs3_set_u64(ctx, 5, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 16)));
    // 0x153a94: 0xdde60018  ld          $a2, 0x18($t7)
    mgs3_set_u64(ctx, 6, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 24)));
    // 0x153a98: 0xdde70020  ld          $a3, 0x20($t7)
    mgs3_set_u64(ctx, 7, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32)));
    // 0x153a9c: 0xdde80028  ld          $t0, 0x28($t7)
    mgs3_set_u64(ctx, 8, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 40)));
    // 0x153aa0: 0xdde90030  ld          $t1, 0x30($t7)
    mgs3_set_u64(ctx, 9, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 48)));
    // 0x153aa4: 0xddea0038  ld          $t2, 0x38($t7)
    mgs3_set_u64(ctx, 10, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 56)));
    // 0x153aa8: 0x70831b89  pcpyld      $v1, $a0, $v1
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153aac: 0x70c52389  pcpyld      $a0, $a2, $a1
    mgs3_set_vec(ctx, 4, PS2_PCPYLD(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 5)));
    // 0x153ab0: 0x71072b89  pcpyld      $a1, $t0, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 7)));
    // 0x153ab4: 0x71493389  pcpyld      $a2, $t2, $t1
    mgs3_set_vec(ctx, 6, PS2_PCPYLD(mgs3_get_vec(ctx, 10), mgs3_get_vec(ctx, 9)));
    // 0x153ab8: 0x48a3b000  qmtc2.ni    $v1, $vf22
    ctx->vf[22] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153abc: 0x48a4b800  qmtc2.ni    $a0, $vf23
    ctx->vf[23] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x153ac0: 0x48a5c000  qmtc2.ni    $a1, $vf24
    ctx->vf[24] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153ac4: 0x48a6c800  qmtc2.ni    $a2, $vf25
    ctx->vf[25] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 6));
label_153ac8:
    // 0x153ac8: 0x4bc3b1bc  vmulax.xyz  $ACC, $vf22, $vf3x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[22], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153acc: 0x4bc3b8bd  vmadday.xyz $ACC, $vf23, $vf3y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[23], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153ad0: 0x4bc3c0be  vmaddaz.xyz $ACC, $vf24, $vf3z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[24], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153ad4: 0x4bc0ce4b  vmaddw.xyz  $vf25, $vf25, $vf0w
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[25], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[25] = vu0_blendv(ctx->vf[25], res, mgs3_qword_to_vf(mask)); }
    // 0x153ad8: 0x4bd9056c  vsub.xyz    $vf21, $vf0, $vf25
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[0], ctx->vf[25]); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153adc: 0x4823b000  qmfc2.ni    $v1, $vf22
    mgs3_set_vec(ctx, 3, mgs3_vf_to_qword(ctx->vf[22]));
    // 0x153ae0: 0x4824b800  qmfc2.ni    $a0, $vf23
    mgs3_set_vec(ctx, 4, mgs3_vf_to_qword(ctx->vf[23]));
    // 0x153ae4: 0x4825c000  qmfc2.ni    $a1, $vf24
    mgs3_set_vec(ctx, 5, mgs3_vf_to_qword(ctx->vf[24]));
    // 0x153ae8: 0x70833488  pextlw      $a2, $a0, $v1
    mgs3_set_vec(ctx, 6, PS2_PEXTLW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153aec: 0x70833ca8  pextuw      $a3, $a0, $v1
    mgs3_set_vec(ctx, 7, PS2_PEXTUW(mgs3_get_vec(ctx, 4), mgs3_get_vec(ctx, 3)));
    // 0x153af0: 0x70054488  pextlw      $t0, $zero, $a1
    mgs3_set_vec(ctx, 8, PS2_PEXTLW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x153af4: 0x70054ca8  pextuw      $t1, $zero, $a1
    mgs3_set_vec(ctx, 9, PS2_PEXTUW(mgs3_get_vec(ctx, 0), mgs3_get_vec(ctx, 5)));
    // 0x153af8: 0x71061b89  pcpyld      $v1, $t0, $a2
    mgs3_set_vec(ctx, 3, PS2_PCPYLD(mgs3_get_vec(ctx, 8), mgs3_get_vec(ctx, 6)));
    // 0x153afc: 0x70c823a9  pcpyud      $a0, $a2, $t0
    mgs3_set_vec(ctx, 4, mgs3_unpackhi_epi64(mgs3_get_vec(ctx, 6), mgs3_get_vec(ctx, 8)));
    // 0x153b00: 0x71272b89  pcpyld      $a1, $t1, $a3
    mgs3_set_vec(ctx, 5, PS2_PCPYLD(mgs3_get_vec(ctx, 9), mgs3_get_vec(ctx, 7)));
    // 0x153b04: 0x48a3d000  qmtc2.ni    $v1, $vf26
    ctx->vf[26] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x153b08: 0x48a4d800  qmtc2.ni    $a0, $vf27
    ctx->vf[27] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 4));
    // 0x153b0c: 0x48a5e000  qmtc2.ni    $a1, $vf28
    ctx->vf[28] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 5));
    // 0x153b10: 0x4bd5d1bc  vmulax.xyz  $ACC, $vf26, $vf21x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[26], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153b14: 0x4bd5d8bd  vmadday.xyz $ACC, $vf27, $vf21y
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[27], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((1)<<6)|((1)<<4)|((1)<<2)|(1)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x153b18: 0x4bd5e54a  vmaddz.xyz  $vf21, $vf28, $vf21z
    { sceVu0FVECTOR mul_res = vu0_mul(ctx->vf[28], vu0_shuffle(ctx->vf[21], ctx->vf[21], (((2)<<6)|((2)<<4)|((2)<<2)|(2)))); sceVu0FVECTOR res = vu0_add(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[21] = vu0_blendv(ctx->vf[21], res, mgs3_qword_to_vf(mask)); }
    // 0x153b1c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x153b24: 0x0  nop
    // NOP
    // 0x153b28: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
    // 0x153b2c: 0x8dcf7f10  lw          $t7, 0x7F10($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, 0x1D7F10u));
    // 0x153b30: 0x1e47825  or          $t7, $t7, $a0
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | mgs3_get_u64(ctx, 4));
    // 0x153b34: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x153b38: 0xadcf7f10  sw          $t7, 0x7F10($t6) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32528), mgs3_get_u32(ctx, 15));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x153b3c: 0x0  nop
    // NOP
}

// @addr 0x001540d8
/* Lifted from PS2Recomp (sub_001540D8_0x1540d8.cpp, range 0x1540d8 - 0x154558) */
void sub_001540D8(mgs3_r5900_ctx_t *ctx)
{
label_1540d8:
    // 0x1540d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967216));
label_1540dc:
    // 0x1540dc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
label_1540e0:
    // 0x1540e0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
label_1540e4:
    // 0x1540e4: 0xffb70038  sd          $s7, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 23));
label_1540e8:
    // 0x1540e8: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
label_1540ec:
    // 0x1540ec: 0xffbe0040  sd          $fp, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 30));
label_1540f0:
    // 0x1540f0: 0xa0882d  daddu       $s1, $a1, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
label_1540f4:
    // 0x1540f4: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
label_1540f8:
    // 0x1540f8: 0x24b70018  addiu       $s7, $a1, 0x18
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 24));
label_1540fc:
    // 0x1540fc: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
label_154100:
    // 0x154100: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
label_154104:
    // 0x154104: 0xffb50028  sd          $s5, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 21));
label_154108:
    // 0x154108: 0xffb60030  sd          $s6, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 22));
label_15410c:
    // 0x15410c: 0xffbf0048  sd          $ra, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 31));
label_154110:
    // 0x154110: 0x8caf0000  lw          $t7, 0x0($a1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
label_154114:
    // 0x154114: 0x31fe0007  andi        $fp, $t7, 0x7
    mgs3_set_u64(ctx, 30, mgs3_get_u64(ctx, 15) & (u64)(u16)7);
label_154118:
    // 0x154118: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_15411c:
    // 0x15411c: 0x1e7080  sll         $t6, $fp, 2
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 30), 2));
label_154120:
    // 0x154120: 0x25ef7df0  addiu       $t7, $t7, 0x7DF0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32240));
label_154124:
    // 0x154124: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
label_154128:
    // 0x154128: 0x8dcd0000  lw          $t5, 0x0($t6)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
label_15412c:
    // 0x15412c: 0x1a0f809  jalr        $t5
label_154130:
    if (ctx->pc == 0x154130u) {
        // 0x154130: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
        goto label_154134;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 13);
        mgs3_set_u32(ctx, 31, 0x154134u);
        // 0x154130: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
            return;
        }
    }
label_154134:
    // 0x154134: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_154138:
    // 0x154138: 0x3c0e0002  lui         $t6, 0x2
    mgs3_set_s32(ctx, 14, (s32)((u32)2 << 16));
label_15413c:
    // 0x15413c: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
label_154140:
    // 0x154140: 0x11e00071  beqz        $t7, . + 4 + (0x71 << 2)
label_154144:
    if (ctx->pc == 0x154144u) {
        // 0x154144: 0x3c0e001d  lui         $t6, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
        goto label_154148;
    }
    {
        const int branch_taken_0x154140 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x154144: 0x3c0e001d  lui         $t6, 0x1D (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
        if (branch_taken_0x154140) {
            goto label_154308;
        }
    }
label_154148:
    // 0x154148: 0x8e0f0010  lw          $t7, 0x10($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_15414c:
    // 0x15414c: 0x2412ffff  addiu       $s2, $zero, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_154150:
    // 0x154150: 0xadcf7da4  sw          $t7, 0x7DA4($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32164), mgs3_get_u32(ctx, 15));
label_154154:
    // 0x154154: 0x860f0002  lh          $t7, 0x2($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
label_154158:
    // 0x154158: 0x59e0000b  blezl       $t7, . + 4 + (0xB << 2)
label_15415c:
    if (ctx->pc == 0x15415Cu) {
        // 0x15415c: 0x920f0000  lbu         $t7, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
        goto label_154160;
    }
    {
        const int branch_taken_0x154158 = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x154158) {
            // 0x15415c: 0x920f0000  lbu         $t7, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
            goto label_154188;
        }
    }
label_154160:
    // 0x154160: 0x860f000c  lh          $t7, 0xC($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
label_154164:
    // 0x154164: 0x11f20066  beq         $t7, $s2, . + 4 + (0x66 << 2)
label_154168:
    if (ctx->pc == 0x154168u) {
        // 0x154168: 0xf2100  sll         $a0, $t7, 4 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
        goto label_15416c;
    }
    {
        const int branch_taken_0x154164 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 18));
        // 0x154168: 0xf2100  sll         $a0, $t7, 4 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
        if (branch_taken_0x154164) {
            goto label_154300;
        }
    }
label_15416c:
    // 0x15416c: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_154170:
    // 0x154170: 0x1e42021  addu        $a0, $t7, $a0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 4)));
label_154174:
    // 0x154174: 0x8e260000  lw          $a2, 0x0($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_154178:
    // 0x154178: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_15417c:
    // 0x15417c: 0xc054fcc  jal         func_153F30
label_154180:
    if (ctx->pc == 0x154180u) {
        // 0x154180: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
        mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
        goto label_154184;
    }
    mgs3_set_u32(ctx, 31, 0x154184u);
    // 0x154180: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
    mgs3_call_addr(ctx, 0x153F30u);
label_154184:
    // 0x154184: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_154188:
    // 0x154188: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
label_15418c:
    // 0x15418c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
label_154190:
    // 0x154190: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
label_154194:
    if (ctx->pc == 0x154194u) {
        // 0x154194: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        goto label_154198;
    }
    {
        const int branch_taken_0x154190 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x154194: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x154190) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154154;
        }
    }
label_154198:
    // 0x154198: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_15419c:
    // 0x15419c: 0xade07da4  sw          $zero, 0x7DA4($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32164), mgs3_get_u32(ctx, 0));
label_1541a0:
    // 0x1541a0: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_1541a4:
    // 0x1541a4: 0x8df37dc0  lw          $s3, 0x7DC0($t7)
    mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32192)));
label_1541a8:
    // 0x1541a8: 0x3c10001d  lui         $s0, 0x1D
    mgs3_set_s32(ctx, 16, (s32)((u32)29 << 16));
label_1541ac:
    // 0x1541ac: 0x8e0f7dac  lw          $t7, 0x7DAC($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32172)));
label_1541b0:
    // 0x1541b0: 0x19e00044  blez        $t7, . + 4 + (0x44 << 2)
label_1541b4:
    if (ctx->pc == 0x1541B4u) {
        // 0x1541b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        goto label_1541b8;
    }
    {
        const int branch_taken_0x1541b0 = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x1541b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1541b0) {
            goto label_1542c4;
        }
    }
label_1541b8:
    // 0x1541b8: 0xc05320a  jal         func_14C828
label_1541bc:
    if (ctx->pc == 0x1541BCu) {
        // 0x1541bc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
        goto label_1541c0;
    }
    mgs3_set_u32(ctx, 31, 0x1541C0u);
    // 0x1541bc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C828u);
label_1541c0:
    // 0x1541c0: 0x8e0f7dac  lw          $t7, 0x7DAC($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32172)));
label_1541c4:
    // 0x1541c4: 0x40b02d  daddu       $s6, $v0, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
label_1541c8:
    // 0x1541c8: 0x25efffff  addiu       $t7, $t7, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967295));
label_1541cc:
    // 0x1541cc: 0x5e00039  bltz        $t7, . + 4 + (0x39 << 2)
label_1541d0:
    if (ctx->pc == 0x1541D0u) {
        // 0x1541d0: 0xae0f7dac  sw          $t7, 0x7DAC($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32172), mgs3_get_u32(ctx, 15));
        goto label_1541d4;
    }
    {
        const int branch_taken_0x1541cc = (mgs3_get_s64(ctx, 15) < 0);
        // 0x1541d0: 0xae0f7dac  sw          $t7, 0x7DAC($s0) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 32172), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1541cc) {
            goto label_1542b4;
        }
    }
label_1541d4:
    // 0x1541d4: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_1541d8:
    // 0x1541d8: 0x1e7880  sll         $t7, $fp, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 30), 2));
label_1541dc:
    // 0x1541dc: 0x25ce7df0  addiu       $t6, $t6, 0x7DF0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 32240));
label_1541e0:
    // 0x1541e0: 0x200a02d  daddu       $s4, $s0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
label_1541e4:
    // 0x1541e4: 0x1eea821  addu        $s5, $t7, $t6
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
label_1541e8:
    // 0x1541e8: 0x2412ffff  addiu       $s2, $zero, -0x1
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_1541ec:
    // 0x1541ec: 0x3c1e001d  lui         $fp, 0x1D
    mgs3_set_s32(ctx, 30, (s32)((u32)29 << 16));
label_1541f0:
    // 0x1541f0: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_1541f4:
    // 0x1541f4: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_1541f8:
    // 0x1541f8: 0x8dcf7dac  lw          $t7, 0x7DAC($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32172)));
label_1541fc:
    // 0x1541fc: 0x282d  daddu       $a1, $zero, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_154200:
    // 0x154200: 0x3c0e0022  lui         $t6, 0x22
    mgs3_set_s32(ctx, 14, (s32)((u32)34 << 16));
label_154204:
    // 0x154204: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
label_154208:
    // 0x154208: 0x25ceaa10  addiu       $t6, $t6, -0x55F0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 4294945296));
label_15420c:
    // 0x15420c: 0x1ee7821  addu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
label_154210:
    // 0x154210: 0x8df00000  lw          $s0, 0x0($t7)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
label_154214:
    // 0x154214: 0xc0531a0  jal         func_14C680
label_154218:
    if (ctx->pc == 0x154218u) {
        // 0x154218: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
        goto label_15421c;
    }
    mgs3_set_u32(ctx, 31, 0x15421Cu);
    // 0x154218: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C680u);
label_15421c:
    // 0x15421c: 0xafd07db0  sw          $s0, 0x7DB0($fp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 32176), mgs3_get_u32(ctx, 16));
label_154220:
    // 0x154220: 0x8eaf0000  lw          $t7, 0x0($s5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
label_154224:
    // 0x154224: 0x1e0f809  jalr        $t7
label_154228:
    if (ctx->pc == 0x154228u) {
        // 0x154228: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
        goto label_15422c;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 15);
        mgs3_set_u32(ctx, 31, 0x15422Cu);
        // 0x154228: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
            return;
        }
    }
label_15422c:
    // 0x15422c: 0x8e100060  lw          $s0, 0x60($s0)
    mgs3_set_s32(ctx, 16, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 96)));
label_154230:
    // 0x154230: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_154234:
    // 0x154234: 0x8e0f0010  lw          $t7, 0x10($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_154238:
    // 0x154238: 0xadcf7da4  sw          $t7, 0x7DA4($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32164), mgs3_get_u32(ctx, 15));
label_15423c:
    // 0x15423c: 0x860f0002  lh          $t7, 0x2($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
label_154240:
    // 0x154240: 0x59e0000b  blezl       $t7, . + 4 + (0xB << 2)
label_154244:
    if (ctx->pc == 0x154244u) {
        // 0x154244: 0x920f0000  lbu         $t7, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
        goto label_154248;
    }
    {
        const int branch_taken_0x154240 = (mgs3_get_s64(ctx, 15) <= 0);
        if (branch_taken_0x154240) {
            // 0x154244: 0x920f0000  lbu         $t7, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
            goto label_154270;
        }
    }
label_154248:
    // 0x154248: 0x860f000c  lh          $t7, 0xC($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
label_15424c:
    // 0x15424c: 0x11f2002a  beq         $t7, $s2, . + 4 + (0x2A << 2)
label_154250:
    if (ctx->pc == 0x154250u) {
        // 0x154250: 0xf2100  sll         $a0, $t7, 4 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
        goto label_154254;
    }
    {
        const int branch_taken_0x15424c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 18));
        // 0x154250: 0xf2100  sll         $a0, $t7, 4 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
        if (branch_taken_0x15424c) {
            goto label_1542f8;
        }
    }
label_154254:
    // 0x154254: 0x8e0f0008  lw          $t7, 0x8($s0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_154258:
    // 0x154258: 0x1e42021  addu        $a0, $t7, $a0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 4)));
label_15425c:
    // 0x15425c: 0x8e260000  lw          $a2, 0x0($s1)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_154260:
    // 0x154260: 0x220282d  daddu       $a1, $s1, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_154264:
    // 0x154264: 0xc054fcc  jal         func_153F30
label_154268:
    if (ctx->pc == 0x154268u) {
        // 0x154268: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
        mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
        goto label_15426c;
    }
    mgs3_set_u32(ctx, 31, 0x15426Cu);
    // 0x154268: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
    mgs3_call_addr(ctx, 0x153F30u);
label_15426c:
    // 0x15426c: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_154270:
    // 0x154270: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
label_154274:
    // 0x154274: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
label_154278:
    // 0x154278: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
label_15427c:
    if (ctx->pc == 0x15427Cu) {
        // 0x15427c: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        goto label_154280;
    }
    {
        const int branch_taken_0x154278 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15427c: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x154278) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15423c;
        }
    }
label_154280:
    // 0x154280: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_154284:
    // 0x154284: 0x8dcf7dc0  lw          $t7, 0x7DC0($t6)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32192)));
label_154288:
    // 0x154288: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_15428c:
    // 0x15428c: 0x26f9821  addu        $s3, $s3, $t7
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), mgs3_get_u32(ctx, 15)));
label_154290:
    // 0x154290: 0xadc07da4  sw          $zero, 0x7DA4($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32164), mgs3_get_u32(ctx, 0));
label_154294:
    // 0x154294: 0x26250018  addiu       $a1, $s1, 0x18
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 24));
label_154298:
    // 0x154298: 0x220202d  daddu       $a0, $s1, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_15429c:
    // 0x15429c: 0xc05321c  jal         func_14C870
label_1542a0:
    if (ctx->pc == 0x1542A0u) {
        // 0x1542a0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
        goto label_1542a4;
    }
    mgs3_set_u32(ctx, 31, 0x1542A4u);
    // 0x1542a0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14C870u);
label_1542a4:
    // 0x1542a4: 0x8e8f7dac  lw          $t7, 0x7DAC($s4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32172)));
label_1542a8:
    // 0x1542a8: 0x25efffff  addiu       $t7, $t7, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294967295));
label_1542ac:
    // 0x1542ac: 0x5e1ffd0  bgez        $t7, . + 4 + (-0x30 << 2)
label_1542b0:
    if (ctx->pc == 0x1542B0u) {
        // 0x1542b0: 0xae8f7dac  sw          $t7, 0x7DAC($s4) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32172), mgs3_get_u32(ctx, 15));
        goto label_1542b4;
    }
    {
        const int branch_taken_0x1542ac = (mgs3_get_s64(ctx, 15) >= 0);
        // 0x1542b0: 0xae8f7dac  sw          $t7, 0x7DAC($s4) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 32172), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x1542ac) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1541f0;
        }
    }
label_1542b4:
    // 0x1542b4: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_1542b8:
    // 0x1542b8: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_1542bc:
    // 0x1542bc: 0xade07db0  sw          $zero, 0x7DB0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32176), mgs3_get_u32(ctx, 0));
label_1542c0:
    // 0x1542c0: 0xadc07dac  sw          $zero, 0x7DAC($t6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32172), mgs3_get_u32(ctx, 0));
label_1542c4:
    // 0x1542c4: 0x260102d  daddu       $v0, $s3, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
label_1542c8:
    // 0x1542c8: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
label_1542cc:
    // 0x1542cc: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
label_1542d0:
    // 0x1542d0: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_1542d4:
    // 0x1542d4: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_1542d8:
    // 0x1542d8: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
label_1542dc:
    // 0x1542dc: 0xdfb50028  ld          $s5, 0x28($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
label_1542e0:
    // 0x1542e0: 0xdfb60030  ld          $s6, 0x30($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
label_1542e4:
    // 0x1542e4: 0xdfb70038  ld          $s7, 0x38($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
label_1542e8:
    // 0x1542e8: 0xdfbe0040  ld          $fp, 0x40($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
label_1542ec:
    // 0x1542ec: 0xdfbf0048  ld          $ra, 0x48($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
label_1542f0:
    // 0x1542f0: 0x3e00008  jr          $ra
label_1542f4:
    if (ctx->pc == 0x1542F4u) {
        // 0x1542f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        goto label_1542f8;
    }
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1542f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1542f8:
    // 0x1542f8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_1542fc:
    if (ctx->pc == 0x1542FCu) {
        // 0x1542fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_154300;
    }
    {
        const int branch_taken_0x1542f8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1542fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1542f8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15425c;
        }
    }
label_154300:
    // 0x154300: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
label_154304:
    if (ctx->pc == 0x154304u) {
        // 0x154304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_154308;
    }
    {
        const int branch_taken_0x154300 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x154300) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154174;
        }
    }
label_154308:
    // 0x154308: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
label_15430c:
    // 0x15430c: 0x8e0e0010  lw          $t6, 0x10($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 16)));
label_154310:
    // 0x154310: 0x220a02d  daddu       $s4, $s1, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
label_154314:
    // 0x154314: 0x3c161000  lui         $s6, 0x1000
    mgs3_set_s32(ctx, 22, (s32)((u32)4096 << 16));
label_154318:
    // 0x154318: 0x25f1ae10  addiu       $s1, $t7, -0x51F0
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946320));
label_15431c:
    // 0x15431c: 0x3c151000  lui         $s5, 0x1000
    mgs3_set_s32(ctx, 21, (s32)((u32)4096 << 16));
label_154320:
    // 0x154320: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_154324:
    // 0x154324: 0xae200008  sw          $zero, 0x8($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8), mgs3_get_u32(ctx, 0));
label_154328:
    // 0x154328: 0x3c131000  lui         $s3, 0x1000
    mgs3_set_s32(ctx, 19, (s32)((u32)4096 << 16));
label_15432c:
    // 0x15432c: 0xadee7da4  sw          $t6, 0x7DA4($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32164), mgs3_get_u32(ctx, 14));
label_154330:
    // 0x154330: 0xae200004  sw          $zero, 0x4($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4), mgs3_get_u32(ctx, 0));
label_154334:
    // 0x154334: 0x36d6e010  ori         $s6, $s6, 0xE010
    mgs3_set_u64(ctx, 22, mgs3_get_u64(ctx, 22) | (u64)(u16)57360);
label_154338:
    // 0x154338: 0xae200018  sw          $zero, 0x18($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24), mgs3_get_u32(ctx, 0));
label_15433c:
    // 0x15433c: 0x36b5d400  ori         $s5, $s5, 0xD400
    mgs3_set_u64(ctx, 21, mgs3_get_u64(ctx, 21) | (u64)(u16)54272);
label_154340:
    // 0x154340: 0xae200014  sw          $zero, 0x14($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20), mgs3_get_u32(ctx, 0));
label_154344:
    // 0x154344: 0x3673e020  ori         $s3, $s3, 0xE020
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 19) | (u64)(u16)57376);
label_154348:
    // 0x154348: 0x96090002  lhu         $t1, 0x2($s0)
    SET_GPR_ZE32(ctx, 9, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
label_15434c:
    // 0x15434c: 0x97400  sll         $t6, $t1, 16
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 9), 16));
label_154350:
    // 0x154350: 0xe7403  sra         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 16));
label_154354:
    // 0x154354: 0x19c00079  blez        $t6, . + 4 + (0x79 << 2)
label_154358:
    if (ctx->pc == 0x154358u) {
        // 0x154358: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
        goto label_15435c;
    }
    {
        const int branch_taken_0x154354 = (mgs3_get_s64(ctx, 14) <= 0);
        // 0x154358: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x154354) {
            goto label_15453c;
        }
    }
label_15435c:
    // 0x15435c: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_154360:
    // 0x154360: 0x31ef0008  andi        $t7, $t7, 0x8
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)8);
label_154364:
    // 0x154364: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_154368:
    if (ctx->pc == 0x154368u) {
        // 0x154368: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        goto label_15436c;
    }
    {
        const int branch_taken_0x154364 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x154368: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x154364) {
            goto label_154378;
        }
    }
label_15436c:
    // 0x15436c: 0x29cf0200  slti        $t7, $t6, 0x200
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 14) < (s64)(s32)512) ? 1 : 0);
label_154370:
    // 0x154370: 0x51e00040  beql        $t7, $zero, . + 4 + (0x40 << 2)
label_154374:
    if (ctx->pc == 0x154374u) {
        // 0x154374: 0x8e2a0000  lw          $t2, 0x0($s1) (Delay Slot)
        mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
        goto label_154378;
    }
    {
        const int branch_taken_0x154370 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x154370) {
            // 0x154374: 0x8e2a0000  lw          $t2, 0x0($s1) (Delay Slot)
            mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
            goto label_154474;
        }
    }
label_154378:
    // 0x154378: 0x8e2a0000  lw          $t2, 0x0($s1)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_15437c:
    // 0x15437c: 0x240effff  addiu       $t6, $zero, -0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
label_154380:
    // 0x154380: 0x860d000c  lh          $t5, 0xC($s0)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
label_154384:
    // 0x154384: 0xa7880  sll         $t7, $t2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 10), 2));
label_154388:
    // 0x154388: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
label_15438c:
    // 0x15438c: 0xade00014  sw          $zero, 0x14($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 20), mgs3_get_u32(ctx, 0));
label_154390:
    // 0x154390: 0x11ae0036  beq         $t5, $t6, . + 4 + (0x36 << 2)
label_154394:
    if (ctx->pc == 0x154394u) {
        // 0x154394: 0x25ec0004  addiu       $t4, $t7, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4));
        goto label_154398;
    }
    {
        const int branch_taken_0x154390 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 14));
        // 0x154394: 0x25ec0004  addiu       $t4, $t7, 0x4 (Delay Slot)
        mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4));
        if (branch_taken_0x154390) {
            goto label_15446c;
        }
    }
label_154398:
    // 0x154398: 0x8e0e0008  lw          $t6, 0x8($s0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_15439c:
    // 0x15439c: 0xd7900  sll         $t7, $t5, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 13), 4));
label_1543a0:
    // 0x1543a0: 0x1cf7021  addu        $t6, $t6, $t7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 15)));
label_1543a4:
    // 0x1543a4: 0xad8e0000  sw          $t6, 0x0($t4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_u32(ctx, 14));
label_1543a8:
    // 0x1543a8: 0x394f0001  xori        $t7, $t2, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
label_1543ac:
    // 0x1543ac: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
label_1543b0:
    // 0x1543b0: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
label_1543b4:
    // 0x1543b4: 0x8de40004  lw          $a0, 0x4($t7)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)));
label_1543b8:
    // 0x1543b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1543bc:
    if (ctx->pc == 0x1543BCu) {
        // 0x1543bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        goto label_1543c0;
    }
    {
        const int branch_taken_0x1543b8 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        // 0x1543bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1543b8) {
            goto label_1543d0;
        }
    }
label_1543c0:
    // 0x1543c0: 0x8e860000  lw          $a2, 0x0($s4)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
label_1543c4:
    // 0x1543c4: 0xc054fcc  jal         func_153F30
label_1543c8:
    if (ctx->pc == 0x1543C8u) {
        // 0x1543c8: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
        mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
        goto label_1543cc;
    }
    mgs3_set_u32(ctx, 31, 0x1543CCu);
    // 0x1543c8: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
    mgs3_call_addr(ctx, 0x153F30u);
label_1543cc:
    // 0x1543cc: 0x8e2a0000  lw          $t2, 0x0($s1)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_1543d0:
    // 0x1543d0: 0xa7880  sll         $t7, $t2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 10), 2));
label_1543d4:
    // 0x1543d4: 0x1f12021  addu        $a0, $t7, $s1
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
label_1543d8:
    // 0x1543d8: 0x8c8e0014  lw          $t6, 0x14($a0)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
label_1543dc:
    // 0x1543dc: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
label_1543e0:
    if (ctx->pc == 0x1543E0u) {
        // 0x1543e0: 0x394e0001  xori        $t6, $t2, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
        goto label_1543e4;
    }
    {
        const int branch_taken_0x1543dc = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x1543e0: 0x394e0001  xori        $t6, $t2, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
        if (branch_taken_0x1543dc) {
            goto label_154424;
        }
    }
label_1543e4:
    // 0x1543e4: 0x8e6f0000  lw          $t7, 0x0($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
label_1543e8:
    // 0x1543e8: 0x3c0effff  lui         $t6, 0xFFFF
    mgs3_set_s32(ctx, 14, (s32)((u32)65535 << 16));
label_1543ec:
    // 0x1543ec: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
label_1543f0:
    // 0x1543f0: 0x35ef0200  ori         $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)512);
label_1543f4:
    // 0x1543f4: 0xae6f0000  sw          $t7, 0x0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u32(ctx, 15));
label_1543f8:
    // 0x1543f8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1543fc:
    // 0x1543fc: 0x0  nop
    // NOP
label_154400:
    // 0x154400: 0x0  nop
    // NOP
label_154404:
    // 0x154404: 0x0  nop
    // NOP
label_154408:
    // 0x154408: 0x0  nop
    // NOP
label_15440c:
    // 0x15440c: 0x0  nop
    // NOP
label_154410:
    // 0x154410: 0x0  nop
    // NOP
label_154414:
    // 0x154414: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
label_154418:
    if (ctx->pc == 0x154418u) {
        goto label_15441c;
    }
    {
        const int branch_taken_0x154414 = (false);
        if (branch_taken_0x154414) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1543fc;
        }
    }
label_15441c:
    // 0x15441c: 0x0  nop
    // NOP
label_154420:
    // 0x154420: 0x394e0001  xori        $t6, $t2, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
label_154424:
    // 0x154424: 0xae2e0000  sw          $t6, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 14));
label_154428:
    // 0x154428: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_15442c:
    // 0x15442c: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
label_154430:
    // 0x154430: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
label_154434:
    // 0x154434: 0x11e0ffc4  beqz        $t7, . + 4 + (-0x3C << 2)
label_154438:
    if (ctx->pc == 0x154438u) {
        // 0x154438: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        goto label_15443c;
    }
    {
        const int branch_taken_0x154434 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x154438: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x154434) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154348;
        }
    }
label_15443c:
    // 0x15443c: 0x8c840004  lw          $a0, 0x4($a0)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)));
label_154440:
    // 0x154440: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_154444:
    if (ctx->pc == 0x154444u) {
        // 0x154444: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        goto label_154448;
    }
    {
        const int branch_taken_0x154440 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        // 0x154444: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x154440) {
            goto label_154458;
        }
    }
label_154448:
    // 0x154448: 0x8e860000  lw          $a2, 0x0($s4)
    mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
label_15444c:
    // 0x15444c: 0x280282d  daddu       $a1, $s4, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
label_154450:
    // 0x154450: 0xc054fcc  jal         func_153F30
label_154454:
    if (ctx->pc == 0x154454u) {
        // 0x154454: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
        mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
        goto label_154458;
    }
    mgs3_set_u32(ctx, 31, 0x154458u);
    // 0x154454: 0x30c60007  andi        $a2, $a2, 0x7 (Delay Slot)
    mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 6) & (u64)(u16)7);
    mgs3_call_addr(ctx, 0x153F30u);
label_154458:
    // 0x154458: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
label_15445c:
    // 0x15445c: 0x3c0e001d  lui         $t6, 0x1D
    mgs3_set_s32(ctx, 14, (s32)((u32)29 << 16));
label_154460:
    // 0x154460: 0xade07da4  sw          $zero, 0x7DA4($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 32164), mgs3_get_u32(ctx, 0));
label_154464:
    // 0x154464: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
label_154468:
    if (ctx->pc == 0x154468u) {
        // 0x154468: 0x8dd37dc0  lw          $s3, 0x7DC0($t6) (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32192)));
        goto label_15446c;
    }
    {
        const int branch_taken_0x154464 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154468: 0x8dd37dc0  lw          $s3, 0x7DC0($t6) (Delay Slot)
        mgs3_set_s32(ctx, 19, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 32192)));
        if (branch_taken_0x154464) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1541a8;
        }
    }
label_15446c:
    // 0x15446c: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_154470:
    if (ctx->pc == 0x154470u) {
        // 0x154470: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        goto label_154474;
    }
    {
        const int branch_taken_0x15446c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154470: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15446c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1543a4;
        }
    }
label_154474:
    // 0x154474: 0x8e0b0008  lw          $t3, 0x8($s0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_154478:
    // 0x154478: 0xa7880  sll         $t7, $t2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 10), 2));
label_15447c:
    // 0x15447c: 0x860e000c  lh          $t6, 0xC($s0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 12)));
label_154480:
    // 0x154480: 0x1f16821  addu        $t5, $t7, $s1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
label_154484:
    // 0x154484: 0x160602d  daddu       $t4, $t3, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 11) + (u64)mgs3_get_u64(ctx, 0));
label_154488:
    // 0x154488: 0x5c10027  bgez        $t6, . + 4 + (0x27 << 2)
label_15448c:
    if (ctx->pc == 0x15448Cu) {
        // 0x15448c: 0xadab0014  sw          $t3, 0x14($t5) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20), mgs3_get_u32(ctx, 11));
        goto label_154490;
    }
    {
        const int branch_taken_0x154488 = (mgs3_get_s64(ctx, 14) >= 0);
        // 0x15448c: 0xadab0014  sw          $t3, 0x14($t5) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 20), mgs3_get_u32(ctx, 11));
        if (branch_taken_0x154488) {
            goto label_154528;
        }
    }
label_154490:
    // 0x154490: 0xada00004  sw          $zero, 0x4($t5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4), mgs3_get_u32(ctx, 0));
label_154494:
    // 0x154494: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
label_154498:
    // 0x154498: 0x31ef0004  andi        $t7, $t7, 0x4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)4);
label_15449c:
    // 0x15449c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_1544a0:
    if (ctx->pc == 0x1544A0u) {
        // 0x1544a0: 0x52c00  sll         $a1, $a1, 16 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 5), 16));
        goto label_1544a4;
    }
    {
        const int branch_taken_0x15449c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1544a0: 0x52c00  sll         $a1, $a1, 16 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)SLL32(mgs3_get_u32(ctx, 5), 16));
        if (branch_taken_0x15449c) {
            goto label_1544c0;
        }
    }
label_1544a4:
    // 0x1544a4: 0x180202d  daddu       $a0, $t4, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 12) + (u64)mgs3_get_u64(ctx, 0));
label_1544a8:
    // 0x1544a8: 0x52c03  sra         $a1, $a1, 16
    mgs3_set_s32(ctx, 5, SRA32(mgs3_get_s32(ctx, 5), 16));
label_1544ac:
    // 0x1544ac: 0xc064446  jal         func_191118
label_1544b0:
    if (ctx->pc == 0x1544B0u) {
        // 0x1544b0: 0x1852821  addu        $a1, $t4, $a1 (Delay Slot)
        mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 5)));
        goto label_1544b4;
    }
    mgs3_set_u32(ctx, 31, 0x1544B4u);
    // 0x1544b0: 0x1852821  addu        $a1, $t4, $a1 (Delay Slot)
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 5)));
    mgs3_call_addr(ctx, 0x191118u);
label_1544b4:
    // 0x1544b4: 0x96090002  lhu         $t1, 0x2($s0)
    SET_GPR_ZE32(ctx, 9, (u16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
label_1544b8:
    // 0x1544b8: 0x8e2a0000  lw          $t2, 0x0($s1)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_1544bc:
    // 0x1544bc: 0x8e0b0008  lw          $t3, 0x8($s0)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 8)));
label_1544c0:
    // 0x1544c0: 0x8e4d0000  lw          $t5, 0x0($s2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
label_1544c4:
    // 0x1544c4: 0x240f0200  addiu       $t7, $zero, 0x200
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 512));
label_1544c8:
    // 0x1544c8: 0x3c0c1000  lui         $t4, 0x1000
    mgs3_set_s32(ctx, 12, (s32)((u32)4096 << 16));
label_1544cc:
    // 0x1544cc: 0x240efff0  addiu       $t6, $zero, -0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967280));
label_1544d0:
    // 0x1544d0: 0xaecf0000  sw          $t7, 0x0($s6)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 22), 0), mgs3_get_u32(ctx, 15));
label_1544d4:
    // 0x1544d4: 0xd6880  sll         $t5, $t5, 2
    mgs3_set_s32(ctx, 13, (s32)SLL32(mgs3_get_u32(ctx, 13), 2));
label_1544d8:
    // 0x1544d8: 0x1b26821  addu        $t5, $t5, $s2
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 18)));
label_1544dc:
    // 0x1544dc: 0x16e7024  and         $t6, $t3, $t6
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 11) & mgs3_get_u64(ctx, 14));
label_1544e0:
    // 0x1544e0: 0x358cd410  ori         $t4, $t4, 0xD410
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 12) | (u64)(u16)54288);
label_1544e4:
    // 0x1544e4: 0x8dab000c  lw          $t3, 0xC($t5)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
label_1544e8:
    // 0x1544e8: 0xad8e0000  sw          $t6, 0x0($t4)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_get_u32(ctx, 14));
label_1544ec:
    // 0x1544ec: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
label_1544f0:
    // 0x1544f0: 0x35efd480  ori         $t7, $t7, 0xD480
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)54400);
label_1544f4:
    // 0x1544f4: 0x240d0101  addiu       $t5, $zero, 0x101
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 257));
label_1544f8:
    // 0x1544f8: 0xadeb0000  sw          $t3, 0x0($t7)
    /* runtime call */ // MMIO: 0x1000d480
label_1544fc:
    // 0x1544fc: 0x97400  sll         $t6, $t1, 16
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 9), 16));
label_154500:
    // 0x154500: 0xe7403  sra         $t6, $t6, 16
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 16));
label_154504:
    // 0x154504: 0x25ce000f  addiu       $t6, $t6, 0xF
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 15));
label_154508:
    // 0x154508: 0x3c0f1000  lui         $t7, 0x1000
    mgs3_set_s32(ctx, 15, (s32)((u32)4096 << 16));
label_15450c:
    // 0x15450c: 0xe7102  srl         $t6, $t6, 4
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 14), 4));
label_154510:
    // 0x154510: 0x35efd420  ori         $t7, $t7, 0xD420
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)54304);
label_154514:
    // 0x154514: 0xadee0000  sw          $t6, 0x0($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_get_u32(ctx, 14));
label_154518:
    // 0x154518: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_15451c:
    // 0x15451c: 0xaead0000  sw          $t5, 0x0($s5)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0), mgs3_get_u32(ctx, 13));
label_154520:
    // 0x154520: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
label_154524:
    if (ctx->pc == 0x154524u) {
        // 0x154524: 0x394f0001  xori        $t7, $t2, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
        goto label_154528;
    }
    {
        const int branch_taken_0x154520 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154524: 0x394f0001  xori        $t7, $t2, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 10) ^ (u64)(u16)1);
        if (branch_taken_0x154520) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1543ac;
        }
    }
label_154528:
    // 0x154528: 0x8daf000c  lw          $t7, 0xC($t5)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 12)));
label_15452c:
    // 0x15452c: 0xe7100  sll         $t6, $t6, 4
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 14), 4));
label_154530:
    // 0x154530: 0x1ee7821  addu        $t7, $t7, $t6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
label_154534:
    // 0x154534: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_154538:
    if (ctx->pc == 0x154538u) {
        // 0x154538: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4), mgs3_get_u32(ctx, 15));
        goto label_15453c;
    }
    {
        const int branch_taken_0x154534 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154538: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x154534) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154494;
        }
    }
label_15453c:
    // 0x15453c: 0x8e2a0000  lw          $t2, 0x0($s1)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
label_154540:
    // 0x154540: 0xa7880  sll         $t7, $t2, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 10), 2));
label_154544:
    // 0x154544: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
label_154548:
    // 0x154548: 0xade00014  sw          $zero, 0x14($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 20), mgs3_get_u32(ctx, 0));
label_15454c:
    // 0x15454c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
label_154550:
    if (ctx->pc == 0x154550u) {
        // 0x154550: 0xade00004  sw          $zero, 0x4($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4), mgs3_get_u32(ctx, 0));
        goto label_154554;
    }
    {
        const int branch_taken_0x15454c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x154550: 0xade00004  sw          $zero, 0x4($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x15454c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1543a8;
        }
    }
label_154554:
    // 0x154554: 0x0  nop
    // NOP
}

// @addr 0x00156820
/* Lifted from PS2Recomp (sub_00156820_0x156820.cpp, range 0x156820 - 0x156838) */
void sub_00156820(mgs3_r5900_ctx_t *ctx)
{
    // 0x156820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x156824: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x156828: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15682c: 0x805148c  j           func_145230
    // 0x156830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00145230_0x145230(ctx, runtime); return;
    // 0x156834: 0x0  nop
    // NOP
}

// @addr 0x00156838
/* Lifted from PS2Recomp (sub_00156838_0x156838.cpp, range 0x156838 - 0x156aa8) */
void sub_00156838(mgs3_r5900_ctx_t *ctx)
{
    // 0x156838: 0x27bdff70  addiu       $sp, $sp, -0x90
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967152));
    // 0x15683c: 0xa0602d  daddu       $t4, $a1, $zero
    mgs3_set_u64(ctx, 12, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x156840: 0x27ad0030  addiu       $t5, $sp, 0x30
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x156844: 0xffbf0080  sd          $ra, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 31));
    // 0x156848: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x15684c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x156850: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x156854: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x156858: 0xc5a40000  lwc1        $f4, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x15685c: 0xc5a70000  lwc1        $f7, 0x0($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x156860: 0xc5a50004  lwc1        $f5, 0x4($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x156864: 0xc5a80004  lwc1        $f8, 0x4($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x156868: 0xc5a60008  lwc1        $f6, 0x8($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x15686c: 0xc5a90008  lwc1        $f9, 0x8($t5)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x156870: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x156874: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x156878: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x15687c: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x156880: 0x256b6380  addiu       $t3, $t3, 0x6380
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 25472));
    // 0x156884: 0xc5620000  lwc1        $f2, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x206380u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x156888: 0x46001016  rsqrt.s     $f0, $f2, $f0
    ctx->f[0] = FPU_RSQRT_S(ctx->f[2], ctx->f[0]);
    // 0x15688c: 0xd9a40000  lqc2        $vf4, 0x0($t5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x156890: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x156894: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x156898: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15689c: 0xf9a40000  sqc2        $vf4, 0x0($t5)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1568a0: 0xfba00000  sqc2        $vf0, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x1568a4: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1568a8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1568ac: 0x25ef6384  addiu       $t7, $t7, 0x6384
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25476));
    // 0x1568b0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206384u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1568b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1568b8: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x1568b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1568b8) {
            // 0x1568bc: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
            { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            goto label_1568d8;
        }
    }
    // 0x1568c0: 0x3c0b0020  lui         $t3, 0x20
    mgs3_set_s32(ctx, 11, (s32)((u32)32 << 16));
    // 0x1568c4: 0x256b6388  addiu       $t3, $t3, 0x6388
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), 25480));
    // 0x1568c8: 0xc5600000  lwc1        $f0, 0x0($t3)
    { u32 bits = mgs3_r32(ctx, 0x206388u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1568cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1568d0: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    {
        const int branch_taken_0x1568d0 = (!(ctx->fcr31 & 0x800000));
        // 0x1568d4: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x1568d0) {
            goto label_1569bc;
        }
    }
label_1568d8:
    // 0x1568d8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1568dc: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1568e0: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x1568e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1568e0) {
            // 0x1568e4: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
            { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), bits); }
            goto label_1568ec;
        }
    }
    // 0x1568e8: 0xe7a20008  swc1        $f2, 0x8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), bits); }
label_1568ec:
    // 0x1568ec: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x1568f0: 0xd9a10000  lqc2        $vf1, 0x0($t5)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x1568f4: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1568f8: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x1568fc: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x156900: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x156904: 0x27ae0010  addiu       $t6, $sp, 0x10
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x156908: 0xd9e10000  lqc2        $vf1, 0x0($t7)
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15690c: 0xd9a20000  lqc2        $vf2, 0x0($t5)
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x156910: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR res = vu0_mul(fs_yzx, ft_zxy); ctx->acc = vu0_blendv(ctx->acc, res, mgs3_qword_to_vf(vu0_set_i32(0, -1, -1, -1))); }
    // 0x156914: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    { sceVu0FVECTOR fs_yzx = vu0_shuffle(ctx->vf[2], ctx->vf[2], (((3)<<6)|((0)<<4)|((2)<<2)|(1))); sceVu0FVECTOR ft_zxy = vu0_shuffle(ctx->vf[1], ctx->vf[1], (((3)<<6)|((1)<<4)|((0)<<2)|(2))); sceVu0FVECTOR mul_res = vu0_mul(fs_yzx, ft_zxy); sceVu0FVECTOR res = vu0_sub(ctx->acc, mul_res); sceVu0FVECTOR mask = vu0_set_i32(0, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x156918: 0xf9c10000  sqc2        $vf1, 0x0($t6)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0), mgs3_vf_to_qword(ctx->vf[1]));
    // 0x15691c: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x156920: 0x27a50040  addiu       $a1, $sp, 0x40
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x156924: 0x25ef6380  addiu       $t7, $t7, 0x6380
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25472));
    // 0x156928: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206380u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15692c: 0x7ca00000  sq          $zero, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_get_vec(ctx, 0));
    // 0x156930: 0x7ca00010  sq          $zero, 0x10($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 16), mgs3_get_vec(ctx, 0));
    // 0x156934: 0x7ca00020  sq          $zero, 0x20($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 32), mgs3_get_vec(ctx, 0));
    // 0x156938: 0x7ca00030  sq          $zero, 0x30($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 48), mgs3_get_vec(ctx, 0));
    // 0x15693c: 0xe4a00000  swc1        $f0, 0x0($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), bits); }
    // 0x156940: 0xe4a00014  swc1        $f0, 0x14($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 20), bits); }
    // 0x156944: 0xe4a00028  swc1        $f0, 0x28($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 40), bits); }
    // 0x156948: 0xe4a0003c  swc1        $f0, 0x3C($a1)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 60), bits); }
    // 0x15694c: 0xc5840008  lwc1        $f4, 0x8($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x156950: 0xc5820000  lwc1        $f2, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x156954: 0xc5830004  lwc1        $f3, 0x4($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x156958: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15695c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156960: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x156964: 0xe7a10044  swc1        $f1, 0x44($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x156968: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15696c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156970: 0xe7a00048  swc1        $f0, 0x48($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x156974: 0xe7a10050  swc1        $f1, 0x50($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x156978: 0xc7a00024  lwc1        $f0, 0x24($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15697c: 0xc7a10028  lwc1        $f1, 0x28($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156980: 0xe7a00054  swc1        $f0, 0x54($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x156984: 0xe7a10058  swc1        $f1, 0x58($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x156988: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15698c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156990: 0xe7a00060  swc1        $f0, 0x60($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x156994: 0xe7a10064  swc1        $f1, 0x64($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x156998: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15699c: 0xe7a20070  swc1        $f2, 0x70($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), bits); }
    // 0x1569a0: 0xe7a00068  swc1        $f0, 0x68($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x1569a4: 0xe7a30074  swc1        $f3, 0x74($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), bits); }
    // 0x1569a8: 0xc05e644  jal         func_179910
    mgs3_set_u32(ctx, 31, 0x1569B0u);
    // 0x1569ac: 0xe7a40078  swc1        $f4, 0x78($sp) (Delay Slot)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), bits); }
    mgs3_call_addr(ctx, 0x179910u);
label_1569b0:
    // 0x1569b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x1569b4: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1569b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1569bc:
    // 0x1569bc: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    {
        const int branch_taken_0x1569bc = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1569c0: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4), bits); }
        if (branch_taken_0x1569bc) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1568ec;
        }
    }
    // 0x1569c4: 0x0  nop
    // NOP
    // 0x1569c8: 0x3c0c7000  lui         $t4, 0x7000
    mgs3_set_s32(ctx, 12, (s32)((u32)28672 << 16));
    // 0x1569cc: 0x8d8d006c  lw          $t5, 0x6C($t4)
    mgs3_set_s32(ctx, 13, (s32)/* runtime call */ // MMIO: 0x7000006c
    // 0x1569d0: 0x11a00027  beqz        $t5, . + 4 + (0x27 << 2)
    {
        const int branch_taken_0x1569d0 = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 0));
        // 0x1569d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1569d0) {
            goto label_156a70;
        }
    }
    // 0x1569d8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x1569d8 = (mgs3_get_u64(ctx, 4) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1569d8) {
            goto label_156a00;
        }
    }
    // 0x1569e0: 0x8d8f0040  lw          $t7, 0x40($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 64)));
    // 0x1569e4: 0xac8f0000  sw          $t7, 0x0($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0), mgs3_get_u32(ctx, 15));
    // 0x1569e8: 0x8d8e0044  lw          $t6, 0x44($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 68)));
    // 0x1569ec: 0xac8e0004  sw          $t6, 0x4($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4), mgs3_get_u32(ctx, 14));
    // 0x1569f0: 0x8d8f0048  lw          $t7, 0x48($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 72)));
    // 0x1569f4: 0xac8f0008  sw          $t7, 0x8($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8), mgs3_get_u32(ctx, 15));
    // 0x1569f8: 0x8d8e004c  lw          $t6, 0x4C($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 76)));
    // 0x1569fc: 0xac8e000c  sw          $t6, 0xC($a0)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 12), mgs3_get_u32(ctx, 14));
label_156a00:
    // 0x156a00: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x156a00 = (mgs3_get_u64(ctx, 5) == mgs3_get_u64(ctx, 0));
        // 0x156a04: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 2));
        if (branch_taken_0x156a00) {
            goto label_156a6c;
        }
    }
    // 0x156a08: 0x55af001e  bnel        $t5, $t7, . + 4 + (0x1E << 2)
    {
        const int branch_taken_0x156a08 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 15));
        if (branch_taken_0x156a08) {
            // 0x156a0c: 0x8d8f0050  lw          $t7, 0x50($t4) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 80)));
            goto label_156a84;
        }
    }
    // 0x156a10: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x156a14: 0x35ef0050  ori         $t7, $t7, 0x50
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)80);
    // 0x156a18: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = /* runtime call */ f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x156a1c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = /* runtime call */ f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x156a20: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = /* runtime call */ f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x156a24: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x156a28: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x156a2c: 0x4606305c  madd.s      $f1, $f6, $f6
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x156a30: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x156a34: 0x46000832  c.eq.s      $f1, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x156a38: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x156a38 = ((ctx->fcr31 & 0x800000));
        // 0x156a3c: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x156a38) {
            goto label_156a78;
        }
    }
    // 0x156a40: 0x3c0f7000  lui         $t7, 0x7000
    mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
    // 0x156a44: 0x25ce638c  addiu       $t6, $t6, 0x638C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25484));
    // 0x156a48: 0x35ef0050  ori         $t7, $t7, 0x50
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)80);
    // 0x156a4c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x156a50: 0x46010056  rsqrt.s     $f1, $f0, $f1
    ctx->f[1] = FPU_RSQRT_S(ctx->f[0], ctx->f[1]);
    // 0x156a54: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(/* runtime call */
    // 0x156a58: 0x44030800  mfc1        $v1, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x156a5c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x156a60: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x156a64: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x156a68: 0x8d8d006c  lw          $t5, 0x6C($t4)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 108)));
label_156a6c:
    // 0x156a6c: 0x1a0102d  daddu       $v0, $t5, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
label_156a70:
    // 0x156a70: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_156a78:
    // 0x156a78: 0xf8a00000  sqc2        $vf0, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[0]));
    // 0x156a7c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    {
        const int branch_taken_0x156a7c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x156a80: 0x8d8d006c  lw          $t5, 0x6C($t4) (Delay Slot)
        mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 108)));
        if (branch_taken_0x156a7c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156a6c;
        }
    }
label_156a84:
    // 0x156a84: 0xacaf0000  sw          $t7, 0x0($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_get_u32(ctx, 15));
    // 0x156a88: 0x8d8e0054  lw          $t6, 0x54($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 84)));
    // 0x156a8c: 0xacae0004  sw          $t6, 0x4($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 4), mgs3_get_u32(ctx, 14));
    // 0x156a90: 0x8d8f0058  lw          $t7, 0x58($t4)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 88)));
    // 0x156a94: 0xacaf0008  sw          $t7, 0x8($a1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 8), mgs3_get_u32(ctx, 15));
    // 0x156a98: 0x8d8e005c  lw          $t6, 0x5C($t4)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 92)));
    // 0x156a9c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    {
        const int branch_taken_0x156a9c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x156aa0: 0xacae000c  sw          $t6, 0xC($a1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 12), mgs3_get_u32(ctx, 14));
        if (branch_taken_0x156a9c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156a6c;
        }
    }
    // 0x156aa4: 0x0  nop
    // NOP
}

// @addr 0x001572b8
/* Lifted from PS2Recomp (sub_001572B8_0x1572b8.cpp, range 0x1572b8 - 0x1573e0) */
void sub_001572B8(mgs3_r5900_ctx_t *ctx)
{
    // 0x1572b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x1572bc: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1572c0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1572c4: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x1572c8: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1572cc: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x1572d0: 0x3c117000  lui         $s1, 0x7000
    mgs3_set_s32(ctx, 17, (s32)((u32)28672 << 16));
    // 0x1572d4: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x1572d8: 0xa0902d  daddu       $s2, $a1, $zero
    mgs3_set_u64(ctx, 18, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1572dc: 0xffbf0028  sd          $ra, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 31));
    // 0x1572e0: 0x3c131000  lui         $s3, 0x1000
    mgs3_set_s32(ctx, 19, (s32)((u32)4096 << 16));
    // 0x1572e4: 0xae200088  sw          $zero, 0x88($s1)
    /* runtime call */ // MMIO: 0x70000088
    // 0x1572e8: 0x3673e020  ori         $s3, $s3, 0xE020
    mgs3_set_u64(ctx, 19, mgs3_get_u64(ctx, 19) | (u64)(u16)57376);
    // 0x1572ec: 0x8c8f0010  lw          $t7, 0x10($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x1572f0: 0x3c14ffff  lui         $s4, 0xFFFF
    mgs3_set_s32(ctx, 20, (s32)((u32)65535 << 16));
    // 0x1572f4: 0xae200084  sw          $zero, 0x84($s1)
    /* runtime call */ // MMIO: 0x70000084
    // 0x1572f8: 0xae2f00ac  sw          $t7, 0xAC($s1)
    /* runtime call */ // MMIO: 0x700000ac
    // 0x1572fc: 0xae200098  sw          $zero, 0x98($s1)
    /* runtime call */ // MMIO: 0x70000098
    // 0x157300: 0xae200094  sw          $zero, 0x94($s1)
    /* runtime call */ // MMIO: 0x70000094
    // 0x157304: 0xae20002c  sw          $zero, 0x2C($s1)
    /* runtime call */ // MMIO: 0x7000002c
label_157308:
    // 0x157308: 0x860f0002  lh          $t7, 0x2($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
    // 0x15730c: 0x19e0002e  blez        $t7, . + 4 + (0x2E << 2)
    {
        const int branch_taken_0x15730c = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x157310: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x15730c) {
            goto label_1573c8;
        }
    }
    // 0x157314: 0xc055c44  jal         func_157110
    mgs3_set_u32(ctx, 31, 0x15731Cu);
    // 0x157318: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x157110u);
label_15731c:
    // 0x15731c: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x157320: 0xc055c9e  jal         func_157278
    mgs3_set_u32(ctx, 31, 0x157328u);
    // 0x157324: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x157278u);
label_157328:
    // 0x157328: 0x8e2d0080  lw          $t5, 0x80($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x15732c: 0xd7880  sll         $t7, $t5, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 13), 2));
    // 0x157330: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x157334: 0x8dee0094  lw          $t6, 0x94($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 148)));
    // 0x157338: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x157338 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x15733c: 0x39ae0001  xori        $t6, $t5, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
        if (branch_taken_0x157338) {
            goto label_15737c;
        }
    }
    // 0x157340: 0x8e6f0000  lw          $t7, 0x0($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x157344: 0x1f47824  and         $t7, $t7, $s4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 20));
    // 0x157348: 0x35ef0200  ori         $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)512);
    // 0x15734c: 0xae6f0000  sw          $t7, 0x0($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0), mgs3_get_u32(ctx, 15));
    // 0x157350: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_157354:
    // 0x157354: 0x0  nop
    // NOP
    // 0x157358: 0x0  nop
    // NOP
    // 0x15735c: 0x0  nop
    // NOP
    // 0x157360: 0x0  nop
    // NOP
    // 0x157364: 0x0  nop
    // NOP
    // 0x157368: 0x0  nop
    // NOP
    // 0x15736c: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x15736c = (false);
        if (branch_taken_0x15736c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157354;
        }
    }
    // 0x157374: 0x0  nop
    // NOP
    // 0x157378: 0x39ae0001  xori        $t6, $t5, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
label_15737c:
    // 0x15737c: 0xae2e0080  sw          $t6, 0x80($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128), mgs3_get_u32(ctx, 14));
    // 0x157380: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x157384: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x157388: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
    // 0x15738c: 0x11e0ffde  beqz        $t7, . + 4 + (-0x22 << 2)
    {
        const int branch_taken_0x15738c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x157390: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x15738c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157308;
        }
    }
    // 0x157394: 0x240282d  daddu       $a1, $s2, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x157398: 0xc055c9e  jal         func_157278
    mgs3_set_u32(ctx, 31, 0x1573A0u);
    // 0x15739c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    mgs3_call_addr(ctx, 0x157278u);
label_1573a0:
    // 0x1573a0: 0x8e22002c  lw          $v0, 0x2C($s1)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44)));
    // 0x1573a4: 0xae2000ac  sw          $zero, 0xAC($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 172), mgs3_get_u32(ctx, 0));
    // 0x1573a8: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1573ac: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1573b0: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x1573b4: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x1573b8: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x1573bc: 0xdfbf0028  ld          $ra, 0x28($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x1573c0: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1573c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1573c8:
    // 0x1573c8: 0x8e2f0080  lw          $t7, 0x80($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x1573cc: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x1573d0: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x1573d4: 0xade00094  sw          $zero, 0x94($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 148), mgs3_get_u32(ctx, 0));
    // 0x1573d8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    {
        const int branch_taken_0x1573d8 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1573dc: 0xade00084  sw          $zero, 0x84($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 132), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x1573d8) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15731c;
        }
    }
}

// @addr 0x00157600
/* Lifted from PS2Recomp (sub_00157600_0x157600.cpp, range 0x157600 - 0x1579c0) */
void sub_00157600(mgs3_r5900_ctx_t *ctx)
{
    // 0x157600: 0x27bdff30  addiu       $sp, $sp, -0xD0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967088));
    // 0x157604: 0xffb10088  sd          $s1, 0x88($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), mgs3_get_u64(ctx, 17));
    // 0x157608: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x15760c: 0xffbe00c0  sd          $fp, 0xC0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), mgs3_get_u64(ctx, 30));
    // 0x157610: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x157614: 0xffb00080  sd          $s0, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 16));
    // 0x157618: 0xffb20090  sd          $s2, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 18));
    // 0x15761c: 0x3c1e7000  lui         $fp, 0x7000
    mgs3_set_s32(ctx, 30, (s32)((u32)28672 << 16));
    // 0x157620: 0xffb30098  sd          $s3, 0x98($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), mgs3_get_u64(ctx, 19));
    // 0x157624: 0xffb400a0  sd          $s4, 0xA0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160), mgs3_get_u64(ctx, 20));
    // 0x157628: 0xffb500a8  sd          $s5, 0xA8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168), mgs3_get_u64(ctx, 21));
    // 0x15762c: 0xffb600b0  sd          $s6, 0xB0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176), mgs3_get_u64(ctx, 22));
    // 0x157630: 0xffb700b8  sd          $s7, 0xB8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184), mgs3_get_u64(ctx, 23));
    // 0x157634: 0xffbf00c8  sd          $ra, 0xC8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), mgs3_get_u64(ctx, 31));
    // 0x157638: 0xafa70070  sw          $a3, 0x70($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u32(ctx, 7));
    // 0x15763c: 0xda230000  lqc2        $vf3, 0x0($s1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x157640: 0xde220010  ld          $v0, 0x10($s1)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x157644: 0xde230018  ld          $v1, 0x18($s1)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
    // 0x157648: 0xd8ab0000  lqc2        $vf11, 0x0($a1)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x15764c: 0xd8ca0000  lqc2        $vf10, 0x0($a2)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x157650: 0x70401588  pextlh      $v0, $v0, $zero
    mgs3_set_vec(ctx, 2, PS2_PEXTLH(mgs3_get_vec(ctx, 2), mgs3_get_vec(ctx, 0)));
    // 0x157654: 0x7002143f  psraw       $v0, $v0, 16
    mgs3_set_vec(ctx, 2, mgs3_srai_epi32(mgs3_get_vec(ctx, 2), 16));
    // 0x157658: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x15765c: 0x70601d88  pextlh      $v1, $v1, $zero
    mgs3_set_vec(ctx, 3, PS2_PEXTLH(mgs3_get_vec(ctx, 3), mgs3_get_vec(ctx, 0)));
    // 0x157660: 0x70031c3f  psraw       $v1, $v1, 16
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 16));
    // 0x157664: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x157668: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[1]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15766c: 0x4be3592c  vsub.xyzw   $vf4, $vf11, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157670: 0x4be05283  vaddw.xyzw  $vf10, $vf10, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x157674: 0x4be2113c  vitof0.xyzw $vf2, $vf2
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[2]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x157678: 0x4a6103bc  vdiv        $Q, $vf0w, $vf1x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x15767c: 0x3c023f7f  lui         $v0, 0x3F7F
    mgs3_set_s32(ctx, 2, (s32)((u32)16255 << 16));
    // 0x157680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65535);
    // 0x157684: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x157688: 0x4b000060  vaddq.x     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x15768c: 0x4ae103bc  vdiv        $Q, $vf0w, $vf1y
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(1)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x157690: 0x4bea22ec  vsub.xyzw   $vf11, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x157694: 0x4bea22a8  vadd.xyzw   $vf10, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x157698: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x15769c: 0x4a800060  vaddq.y     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1576a0: 0x4b6103bc  vdiv        $Q, $vf0w, $vf1z
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(2)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1576a4: 0x4be05aeb  vmax.xyzw   $vf11, $vf11, $vf0
    { sceVu0FVECTOR res = vu0_max(ctx->vf[11], ctx->vf[0]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x1576a8: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x1576ac: 0x4a400060  vaddq.z     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1576b0: 0x4be15aea  vmul.xyzw   $vf11, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x1576b4: 0x4be152aa  vmul.xyzw   $vf10, $vf10, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x1576b8: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x1576bc: 0x4be252af  vmini.xyzw  $vf10, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_min(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x1576c0: 0x4beb597c  vftoi0.xyzw $vf11, $vf11
    { sceVu0FVECTOR src = ctx->vf[11]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x1576c4: 0x4be35280  vaddx.xyzw  $vf10, $vf10, $vf3x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x1576c8: 0x4bea517c  vftoi0.xyzw $vf10, $vf10
    { sceVu0FVECTOR src = ctx->vf[10]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x1576cc: 0xfbab0000  sqc2        $vf11, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x1576d0: 0xf9ea0000  sqc2        $vf10, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x1576d4: 0x862d0010  lh          $t5, 0x10($s1)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x1576d8: 0x8fa90000  lw          $t1, 0x0($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x1576dc: 0x448d2000  mtc1        $t5, $f4
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1576e0: 0xd67c2  srl         $t4, $t5, 31
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 31));
    // 0x1576e4: 0x44890000  mtc1        $t1, $f0
    { u32 bits = mgs3_get_u32(ctx, 9); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1576e8: 0x120b02d  daddu       $s6, $t1, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1576ec: 0x46802120  cvt.s.w     $f4, $f4
    { s32 tmp; memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1576f0: 0x862a0012  lh          $t2, 0x12($s1)
    mgs3_set_s32(ctx, 10, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 18)));
    // 0x1576f4: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1576f8: 0x862b0014  lh          $t3, 0x14($s1)
    mgs3_set_s32(ctx, 11, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20)));
    // 0x1576fc: 0xa7fc2  srl         $t7, $t2, 31
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 10), 31));
    // 0x157700: 0xc6210000  lwc1        $f1, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157704: 0xb77c2  srl         $t6, $t3, 31
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 11), 31));
    // 0x157708: 0x448a3000  mtc1        $t2, $f6
    { u32 bits = mgs3_get_u32(ctx, 10); memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x15770c: 0x1ac6821  addu        $t5, $t5, $t4
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x157710: 0x448b2800  mtc1        $t3, $f5
    { u32 bits = mgs3_get_u32(ctx, 11); memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x157714: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x157718: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x15771c: 0x16e7021  addu        $t6, $t3, $t6
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 14)));
    // 0x157720: 0x468031a0  cvt.s.w     $f6, $f6
    { s32 tmp; memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x157724: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x157728: 0x46802960  cvt.s.w     $f5, $f5
    { s32 tmp; memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x15772c: 0xd6843  sra         $t5, $t5, 1
    mgs3_set_s32(ctx, 13, SRA32(mgs3_get_s32(ctx, 13), 1));
    // 0x157730: 0xe7a40040  swc1        $f4, 0x40($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x157734: 0xf7843  sra         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 1));
    // 0x157738: 0x46000818  adda.s      $f1, $f0
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x15773c: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x157740: 0xe7a60044  swc1        $f6, 0x44($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x157744: 0x25ad0001  addiu       $t5, $t5, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 1));
    // 0x157748: 0xe7a50048  swc1        $f5, 0x48($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x15774c: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x157750: 0x448d0800  mtc1        $t5, $f1
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x157754: 0x258c6394  addiu       $t4, $t4, 0x6394
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 25492));
    // 0x157758: 0x448f1000  mtc1        $t7, $f2
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15775c: 0x25ce0001  addiu       $t6, $t6, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 1));
    // 0x157760: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157764: 0x448e1800  mtc1        $t6, $f3
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x157768: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x15776c: 0x8fad0010  lw          $t5, 0x10($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x157770: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x157774: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x157778: 0x12d782a  slt         $t7, $t1, $t5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 9) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x15777c: 0x468018e0  cvt.s.w     $f3, $f3
    { s32 tmp; memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x157780: 0xe7a00030  swc1        $f0, 0x30($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x157784: 0xe7a10020  swc1        $f1, 0x20($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x157788: 0xe7a20024  swc1        $f2, 0x24($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x15778c: 0x11e0007c  beqz        $t7, . + 4 + (0x7C << 2)
    {
        const int branch_taken_0x15778c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x157790: 0xe7a30028  swc1        $f3, 0x28($sp) (Delay Slot)
        { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
        if (branch_taken_0x15778c) {
            goto label_157980;
        }
    }
    // 0x157794: 0x8fac0014  lw          $t4, 0x14($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
label_157798:
    // 0x157798: 0x8faf0004  lw          $t7, 0x4($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x15779c: 0xc6220004  lwc1        $f2, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1577a0: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1577a4: 0x1e0a02d  daddu       $s4, $t7, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1577a8: 0x1ec702a  slt         $t6, $t7, $t4
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x1577ac: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1577b0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1577b4: 0x25ef6394  addiu       $t7, $t7, 0x6394
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25492));
    // 0x1577b8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206394u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1577bc: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1577c0: 0x46011018  adda.s      $f2, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1577c4: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1577c8: 0x11c00066  beqz        $t6, . + 4 + (0x66 << 2)
    {
        const int branch_taken_0x1577c8 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x1577cc: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
        if (branch_taken_0x1577c8) {
            goto label_157964;
        }
    }
    // 0x1577d0: 0xc7a50048  lwc1        $f5, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1577d4: 0x8fad0018  lw          $t5, 0x18($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_1577d8:
    // 0x1577d8: 0x8faf0008  lw          $t7, 0x8($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x1577dc: 0xc6220008  lwc1        $f2, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1577e0: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1577e4: 0x1e0802d  daddu       $s0, $t7, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1577e8: 0x1ed702a  slt         $t6, $t7, $t5
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x1577ec: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1577f0: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x1577f4: 0x25ef6394  addiu       $t7, $t7, 0x6394
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25492));
    // 0x1577f8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206394u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1577fc: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x157800: 0x46011018  adda.s      $f2, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x157804: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x157808: 0x11c0004f  beqz        $t6, . + 4 + (0x4F << 2)
    {
        const int branch_taken_0x157808 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x15780c: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
        if (branch_taken_0x157808) {
            goto label_157948;
        }
    }
    // 0x157810: 0x27b50030  addiu       $s5, $sp, 0x30
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x157814: 0x27b30020  addiu       $s3, $sp, 0x20
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x157818: 0x27b20050  addiu       $s2, $sp, 0x50
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x15781c: 0x27b70060  addiu       $s7, $sp, 0x60
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
label_157820:
    // 0x157820: 0x3c04001e  lui         $a0, 0x1E
    mgs3_set_s32(ctx, 4, (s32)((u32)30 << 16));
    // 0x157824: 0x2a0282d  daddu       $a1, $s5, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x157828: 0x248481f0  addiu       $a0, $a0, -0x7E10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 4294935024));
    // 0x15782c: 0xc055b02  jal         func_156C08
    mgs3_set_u32(ctx, 31, 0x157834u);
    // 0x157830: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x156C08u);
label_157834:
    // 0x157834: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x157834 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x157838: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157834) {
            goto label_157924;
        }
    }
    // 0x15783c: 0x862f0018  lh          $t7, 0x18($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
    // 0x157840: 0x862d001c  lh          $t5, 0x1C($s1)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)));
    // 0x157844: 0x1f00018  mult        $zero, $t7, $s0
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 16); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
    // 0x157848: 0x862e0026  lh          $t6, 0x26($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 38)));
    // 0x15784c: 0x8e2c0028  lw          $t4, 0x28($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40)));
    // 0x157850: 0x71ed7818  mult1       $t7, $t7, $t5
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 13); ctx->lo1 = (u64)(s64)(s32)result; ctx->hi1 = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x157854: 0x71f47800  madd        $t7, $t7, $s4
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 20); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x157858: 0x1f67821  addu        $t7, $t7, $s6
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 22)));
    // 0x15785c: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x157860: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x157864: 0x240f7fff  addiu       $t7, $zero, 0x7FFF
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 32767));
    // 0x157868: 0x858d0000  lh          $t5, 0x0($t4)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x15786c: 0x11af0051  beq         $t5, $t7, . + 4 + (0x51 << 2)
    {
        const int branch_taken_0x15786c = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 15));
        // 0x157870: 0x240e000f  addiu       $t6, $zero, 0xF (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 15));
        if (branch_taken_0x15786c) {
            goto label_1579b4;
        }
    }
    // 0x157874: 0x818f0002  lb          $t7, 0x2($t4)
    mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 2)));
    // 0x157878: 0xf7903  sra         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 4));
    // 0x15787c: 0x31ec000f  andi        $t4, $t7, 0xF
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 15) & (u64)(u16)15);
    // 0x157880: 0x118e004c  beq         $t4, $t6, . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x157880 = (mgs3_get_u64(ctx, 12) == mgs3_get_u64(ctx, 14));
        // 0x157884: 0x18d7021  addu        $t6, $t4, $t5 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 13)));
        if (branch_taken_0x157880) {
            goto label_1579b4;
        }
    }
    // 0x157888: 0x8e24002c  lw          $a0, 0x2C($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44)));
    // 0x15788c: 0x240f0018  addiu       $t7, $zero, 0x18
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x157890: 0x8fa50070  lw          $a1, 0x70($sp)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x157894: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x157898: 0xc055cf8  jal         func_1573E0
    mgs3_set_u32(ctx, 31, 0x1578A0u);
    // 0x15789c: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 14)));
    mgs3_call_addr(ctx, 0x1573E0u);
label_1578a0:
    // 0x1578a0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const int branch_taken_0x1578a0 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x1578a4: 0x3c0e0008  lui         $t6, 0x8 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)8 << 16));
        if (branch_taken_0x1578a0) {
            goto label_157920;
        }
    }
    // 0x1578a8: 0x8fcf08bc  lw          $t7, 0x8BC($fp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 2236)));
    // 0x1578ac: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x1578b0: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    {
        const int branch_taken_0x1578b0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1578b4: 0x3c0f7000  lui         $t7, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)28672 << 16));
        if (branch_taken_0x1578b0) {
            goto label_157920;
        }
    }
    // 0x1578b8: 0x35ef0040  ori         $t7, $t7, 0x40
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)64);
    // 0x1578bc: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x1578c0: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x1578c4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x1578c8: 0xfa460000  sqc2        $vf6, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x1578cc: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x1578d0: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 0)));
    // 0x1578d4: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1578d8: 0xfae40000  sqc2        $vf4, 0x0($s7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1578dc: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x1578e0: 0xda450000  lqc2        $vf5, 0x0($s2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x1578e4: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1578e8: 0xfa440000  sqc2        $vf4, 0x0($s2)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x1578ec: 0xc7a10050  lwc1        $f1, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1578f0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1578f4: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1578f8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const int branch_taken_0x1578f8 = (!(ctx->fcr31 & 0x800000));
        // 0x1578fc: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x1578f8) {
            goto label_157920;
        }
    }
    // 0x157900: 0xc7a00064  lwc1        $f0, 0x64($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157904: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157908: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157908 = (!(ctx->fcr31 & 0x800000));
        // 0x15790c: 0xc7a10058  lwc1        $f1, 0x58($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        if (branch_taken_0x157908) {
            goto label_157920;
        }
    }
    // 0x157910: 0xc7a00068  lwc1        $f0, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157914: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157918: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const int branch_taken_0x157918 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x157918) {
            // 0x15791c: 0x8fc2006c  lw          $v0, 0x6C($fp) (Delay Slot)
            mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 108)));
            goto label_157984;
        }
    }
label_157920:
    // 0x157920: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_157924:
    // 0x157924: 0x26100001  addiu       $s0, $s0, 0x1
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
    // 0x157928: 0xc7a50048  lwc1        $f5, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x15792c: 0x8fad0018  lw          $t5, 0x18($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x157930: 0x46050000  add.s       $f0, $f0, $f5
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x157934: 0x20d782a  slt         $t7, $s0, $t5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x157938: 0x15e0ffb9  bnez        $t7, . + 4 + (-0x47 << 2)
    {
        const int branch_taken_0x157938 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x15793c: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
        if (branch_taken_0x157938) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157820;
        }
    }
    // 0x157940: 0xc7a60044  lwc1        $f6, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x157944: 0x8fac0014  lw          $t4, 0x14($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
label_157948:
    // 0x157948: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15794c: 0x26940001  addiu       $s4, $s4, 0x1
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 20), 1));
    // 0x157950: 0x28c782a  slt         $t7, $s4, $t4
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 20) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x157954: 0x46060000  add.s       $f0, $f0, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x157958: 0x15e0ff9f  bnez        $t7, . + 4 + (-0x61 << 2)
    {
        const int branch_taken_0x157958 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x15795c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
        if (branch_taken_0x157958) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1577d8;
        }
    }
    // 0x157960: 0x8fad0010  lw          $t5, 0x10($sp)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_157964:
    // 0x157964: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157968: 0x26d60001  addiu       $s6, $s6, 0x1
    mgs3_set_s32(ctx, 22, (s32)mgs3_add32(mgs3_get_u32(ctx, 22), 1));
    // 0x15796c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157970: 0x2cd782a  slt         $t7, $s6, $t5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 22) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x157974: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x157978: 0x15e0ff87  bnez        $t7, . + 4 + (-0x79 << 2)
    {
        const int branch_taken_0x157978 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x15797c: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
        if (branch_taken_0x157978) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157798;
        }
    }
label_157980:
    // 0x157980: 0x8fc2006c  lw          $v0, 0x6C($fp)
    mgs3_set_s32(ctx, 2, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 108)));
label_157984:
    // 0x157984: 0xdfb00080  ld          $s0, 0x80($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x157988: 0xdfb10088  ld          $s1, 0x88($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136)));
    // 0x15798c: 0xdfb20090  ld          $s2, 0x90($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x157990: 0xdfb30098  ld          $s3, 0x98($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)));
    // 0x157994: 0xdfb400a0  ld          $s4, 0xA0($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)));
    // 0x157998: 0xdfb500a8  ld          $s5, 0xA8($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)));
    // 0x15799c: 0xdfb600b0  ld          $s6, 0xB0($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)));
    // 0x1579a0: 0xdfb700b8  ld          $s7, 0xB8($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)));
    // 0x1579a4: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192)));
    // 0x1579a8: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200)));
    // 0x1579ac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x1579b0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 208));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_1579b4:
    // 0x1579b4: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    {
        const int branch_taken_0x1579b4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1579b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x1579b4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1578a0;
        }
    }
    // 0x1579bc: 0x0  nop
    // NOP
}

// @addr 0x001579c0
/* Lifted from PS2Recomp (sub_001579C0_0x1579c0.cpp, range 0x1579c0 - 0x1580a8) */
void sub_001579C0(mgs3_r5900_ctx_t *ctx)
{
    // 0x1579c0: 0x44806800  mtc1        $zero, $f13
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1579c4: 0x27bdfed0  addiu       $sp, $sp, -0x130
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294966992));
    // 0x1579c8: 0xffb100d8  sd          $s1, 0xD8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216), mgs3_get_u64(ctx, 17));
    // 0x1579cc: 0xe0482d  daddu       $t1, $a3, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1579d0: 0x460d6032  c.eq.s      $f12, $f13
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1579d4: 0xffb60100  sd          $s6, 0x100($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256), mgs3_get_u64(ctx, 22));
    // 0x1579d8: 0xffb70108  sd          $s7, 0x108($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264), mgs3_get_u64(ctx, 23));
    // 0x1579dc: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1579e0: 0xffb000d0  sd          $s0, 0xD0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208), mgs3_get_u64(ctx, 16));
    // 0x1579e4: 0xa0b02d  daddu       $s6, $a1, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1579e8: 0xffb200e0  sd          $s2, 0xE0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224), mgs3_get_u64(ctx, 18));
    // 0x1579ec: 0xffb300e8  sd          $s3, 0xE8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232), mgs3_get_u64(ctx, 19));
    // 0x1579f0: 0xffb400f0  sd          $s4, 0xF0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240), mgs3_get_u64(ctx, 20));
    // 0x1579f4: 0xffb500f8  sd          $s5, 0xF8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248), mgs3_get_u64(ctx, 21));
    // 0x1579f8: 0xffbe0110  sd          $fp, 0x110($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272), mgs3_get_u64(ctx, 30));
    // 0x1579fc: 0xffbf0118  sd          $ra, 0x118($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 280), mgs3_get_u64(ctx, 31));
    // 0x157a00: 0xe7b40120  swc1        $f20, 0x120($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288), bits); }
    // 0x157a04: 0x4501003b  bc1t        . + 4 + (0x3B << 2)
    {
        const int branch_taken_0x157a04 = ((ctx->fcr31 & 0x800000));
        // 0x157a08: 0x3c177000  lui         $s7, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 23, (s32)((u32)28672 << 16));
        if (branch_taken_0x157a04) {
            goto label_157af4;
        }
    }
    // 0x157a0c: 0x8d2b0000  lw          $t3, 0x0($t1)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 0)));
    // 0x157a10: 0x27a50010  addiu       $a1, $sp, 0x10
    mgs3_set_s32(ctx, 5, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x157a14: 0x8d2a0004  lw          $t2, 0x4($t1)
    mgs3_set_s32(ctx, 10, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 4)));
    // 0x157a18: 0x27af0020  addiu       $t7, $sp, 0x20
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
    // 0x157a1c: 0x8cc8000c  lw          $t0, 0xC($a2)
    mgs3_set_s32(ctx, 8, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 12)));
    // 0x157a20: 0x8ce7000c  lw          $a3, 0xC($a3)
    mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 12)));
    // 0x157a24: 0x8cce0000  lw          $t6, 0x0($a2)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x157a28: 0x8ccd0004  lw          $t5, 0x4($a2)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)));
    // 0x157a2c: 0x8ccc0008  lw          $t4, 0x8($a2)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)));
    // 0x157a30: 0x8d290008  lw          $t1, 0x8($t1)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 9), 8)));
    // 0x157a34: 0xafae0010  sw          $t6, 0x10($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u32(ctx, 14));
    // 0x157a38: 0xafad0014  sw          $t5, 0x14($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20), mgs3_get_u32(ctx, 13));
    // 0x157a3c: 0xafac0018  sw          $t4, 0x18($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u32(ctx, 12));
    // 0x157a40: 0xafa8001c  sw          $t0, 0x1C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 28), mgs3_get_u32(ctx, 8));
    // 0x157a44: 0xafab0020  sw          $t3, 0x20($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u32(ctx, 11));
    // 0x157a48: 0xafaa0024  sw          $t2, 0x24($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), mgs3_get_u32(ctx, 10));
    // 0x157a4c: 0xafa90028  sw          $t1, 0x28($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u32(ctx, 9));
    // 0x157a50: 0xafa7002c  sw          $a3, 0x2C($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 44), mgs3_get_u32(ctx, 7));
    // 0x157a54: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x157a58: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157a5c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x157a60: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x157a64: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x157a68: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x157a6c: 0xfba50000  sqc2        $vf5, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x157a70: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x157a74: 0x44036000  mfc1        $v1, $f12
    { u32 bits; memcpy(&bits, &ctx->f[12], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x157a78: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x157a7c: 0x4be52140  vaddx.xyzw  $vf5, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x157a80: 0xfba50000  sqc2        $vf5, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x157a84: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x157a88: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157a8c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x157a90: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x157a94: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x157a98: 0x25ce6398  addiu       $t6, $t6, 0x6398
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25496));
    // 0x157a9c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x206398u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157aa0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x157aa4: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x157aa8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x157aac: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157ab0: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157ab4: 0x2c0382d  daddu       $a3, $s6, $zero
    mgs3_set_u64(ctx, 7, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x157ab8: 0xc055d80  jal         func_157600
    mgs3_set_u32(ctx, 31, 0x157AC0u);
    // 0x157abc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    mgs3_set_u64(ctx, 6, (u64)mgs3_get_u64(ctx, 29) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x157600u);
label_157ac0:
    // 0x157ac0: 0xdfb000d0  ld          $s0, 0xD0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
label_157ac4:
    // 0x157ac4: 0xdfb100d8  ld          $s1, 0xD8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 216)));
    // 0x157ac8: 0xdfb200e0  ld          $s2, 0xE0($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 224)));
    // 0x157acc: 0xdfb300e8  ld          $s3, 0xE8($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 232)));
    // 0x157ad0: 0xdfb400f0  ld          $s4, 0xF0($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 240)));
    // 0x157ad4: 0xdfb500f8  ld          $s5, 0xF8($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 248)));
    // 0x157ad8: 0xdfb60100  ld          $s6, 0x100($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 256)));
    // 0x157adc: 0xdfb70108  ld          $s7, 0x108($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 264)));
    // 0x157ae0: 0xdfbe0110  ld          $fp, 0x110($sp)
    mgs3_set_u64(ctx, 30, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 272)));
    // 0x157ae4: 0xdfbf0118  ld          $ra, 0x118($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 280)));
    // 0x157ae8: 0xc7b40120  lwc1        $f20, 0x120($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 288)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x157aec: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x157af0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 304));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_157af4:
    // 0x157af4: 0x848e0010  lh          $t6, 0x10($a0)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x157af8: 0x27ab0060  addiu       $t3, $sp, 0x60
    mgs3_set_s32(ctx, 11, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
    // 0x157afc: 0x848d0012  lh          $t5, 0x12($a0)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 18)));
    // 0x157b00: 0x27ac0030  addiu       $t4, $sp, 0x30
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
    // 0x157b04: 0x848f0014  lh          $t7, 0x14($a0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 20)));
    // 0x157b08: 0xc4810000  lwc1        $f1, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157b0c: 0xc4830008  lwc1        $f3, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x157b10: 0xc4c50008  lwc1        $f5, 0x8($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x157b14: 0xc4c00000  lwc1        $f0, 0x0($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157b18: 0x448e4000  mtc1        $t6, $f8
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x157b1c: 0x448d3800  mtc1        $t5, $f7
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x157b20: 0x448f4800  mtc1        $t7, $f9
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x157b24: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x157b28: 0x46804220  cvt.s.w     $f8, $f8
    { s32 tmp; memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x157b2c: 0x25ce639c  addiu       $t6, $t6, 0x639C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25500));
    // 0x157b30: 0x468039e0  cvt.s.w     $f7, $f7
    { s32 tmp; memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x157b34: 0x46804a60  cvt.s.w     $f9, $f9
    { s32 tmp; memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x157b38: 0x46032ac1  sub.s       $f11, $f5, $f3
    ctx->f[11] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x157b3c: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x157b40: 0xc5ca0000  lwc1        $f10, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x20639Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x157b44: 0xc4820004  lwc1        $f2, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x157b48: 0x0  nop
    // NOP
    // 0x157b4c: 0x0  nop
    // NOP
    // 0x157b50: 0x46085183  div.s       $f6, $f10, $f8
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[10], ctx->f[8]); }
    // 0x157b54: 0xc4c40004  lwc1        $f4, 0x4($a2)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157b58: 0xe7a10090  swc1        $f1, 0x90($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), bits); }
    // 0x157b5c: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x157b60: 0xe7a20094  swc1        $f2, 0x94($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 148), bits); }
    // 0x157b64: 0xe7a30098  swc1        $f3, 0x98($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), bits); }
    // 0x157b68: 0x0  nop
    // NOP
    // 0x157b6c: 0x0  nop
    // NOP
    // 0x157b70: 0x46075143  div.s       $f5, $f10, $f7
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[10], ctx->f[7]); }
    // 0x157b74: 0xe7ac0030  swc1        $f12, 0x30($sp)
    { f32 f = ctx->f[12]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x157b78: 0xe7a60060  swc1        $f6, 0x60($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x157b7c: 0xe7ab0038  swc1        $f11, 0x38($sp)
    { f32 f = ctx->f[11]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
    // 0x157b80: 0xe7a40034  swc1        $f4, 0x34($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
    // 0x157b84: 0xe7a80080  swc1        $f8, 0x80($sp)
    { f32 f = ctx->f[8]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), bits); }
    // 0x157b88: 0x0  nop
    // NOP
    // 0x157b8c: 0x0  nop
    // NOP
    // 0x157b90: 0x46095003  div.s       $f0, $f10, $f9
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[10], ctx->f[9]); }
    // 0x157b94: 0xe7a70084  swc1        $f7, 0x84($sp)
    { f32 f = ctx->f[7]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 132), bits); }
    // 0x157b98: 0xe7a50064  swc1        $f5, 0x64($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x157b9c: 0xe7a90088  swc1        $f9, 0x88($sp)
    { f32 f = ctx->f[9]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), bits); }
    // 0x157ba0: 0xe7a00068  swc1        $f0, 0x68($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x157ba4: 0xd9840000  lqc2        $vf4, 0x0($t4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x157ba8: 0xd9650000  lqc2        $vf5, 0x0($t3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x157bac: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157bb0: 0xf9840000  sqc2        $vf4, 0x0($t4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157bb4: 0xc4840000  lwc1        $f4, 0x0($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157bb8: 0x27af0050  addiu       $t7, $sp, 0x50
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 80));
    // 0x157bbc: 0xc4850004  lwc1        $f5, 0x4($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x157bc0: 0xc4820008  lwc1        $f2, 0x8($a0)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x157bc4: 0xc4e30008  lwc1        $f3, 0x8($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x157bc8: 0xc4e10000  lwc1        $f1, 0x0($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157bcc: 0xc4e00004  lwc1        $f0, 0x4($a3)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 7), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157bd0: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x157bd4: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x157bd8: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x157bdc: 0xe7a10050  swc1        $f1, 0x50($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), bits); }
    // 0x157be0: 0xe7a00054  swc1        $f0, 0x54($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84), bits); }
    // 0x157be4: 0xe7a30058  swc1        $f3, 0x58($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x157be8: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157bec: 0xd9650000  lqc2        $vf5, 0x0($t3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x157bf0: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157bf4: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157bf8: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157bfc: 0xd9850000  lqc2        $vf5, 0x0($t4)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x157c00: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x157c04: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x157c08: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157c0c: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x157c10: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x157c14: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x157c18: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x157c1c: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x157c20: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x157c24: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x157c28: 0x4609351c  madd.s      $f20, $f6, $f9
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x157c2c: 0x46140504  c1          0x140504
    ctx->f[20] = FPU_SQRT_S(ctx->f[20]);
    // 0x157c30: 0x0  nop
    // NOP
    // 0x157c34: 0x0  nop
    // NOP
    // 0x157c38: 0x46145283  div.s       $f10, $f10, $f20
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[10], ctx->f[20]); }
    // 0x157c3c: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x157c40: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157c44: 0x44035000  mfc1        $v1, $f10
    { u32 bits; memcpy(&bits, &ctx->f[10], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x157c48: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x157c4c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157c50: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157c54: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x157c58: 0x460c6834  c.lt.s      $f13, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157c5c: 0x45000109  bc1f        . + 4 + (0x109 << 2)
    {
        const int branch_taken_0x157c5c = (!(ctx->fcr31 & 0x800000));
        // 0x157c60: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x157c5c) {
            goto label_158084;
        }
    }
    // 0x157c64: 0x46006006  mov.s       $f0, $f12
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x157c68: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[12]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x157c6c: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_157c70:
    // 0x157c70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x157c74: 0xc7a40034  lwc1        $f4, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157c78: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c7c: 0x46040034  c.lt.s      $f0, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157c80: 0x450000f7  bc1f        . + 4 + (0xF7 << 2)
    {
        const int branch_taken_0x157c80 = (!(ctx->fcr31 & 0x800000));
        // 0x157c84: 0x44100800  mfc1        $s0, $f1 (Delay Slot)
        { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 16, bits); }
        if (branch_taken_0x157c80) {
            goto label_158060;
        }
    }
    // 0x157c88: 0x46002046  mov.s       $f1, $f4
    ctx->f[1] = FPU_MOV_S(ctx->f[4]);
    // 0x157c8c: 0x46002064  .word       0x46002064                   # cvt.w.s     $f1, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[4]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x157c90: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_157c94:
    // 0x157c94: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[1]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x157c98: 0xc7ab0038  lwc1        $f11, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x157c9c: 0x44120000  mfc1        $s2, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 18, bits); }
    // 0x157ca0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ca4: 0x460b0034  c.lt.s      $f0, $f11
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157ca8: 0x450000e5  bc1f        . + 4 + (0xE5 << 2)
    {
        const int branch_taken_0x157ca8 = (!(ctx->fcr31 & 0x800000));
        // 0x157cac: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x157ca8) {
            goto label_158040;
        }
    }
    // 0x157cb0: 0x46005886  mov.s       $f2, $f11
    ctx->f[2] = FPU_MOV_S(ctx->f[11]);
    // 0x157cb4: 0x460058a4  .word       0x460058A4                   # cvt.w.s     $f2, $f11 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[11]); memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x157cb8: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_157cbc:
    // 0x157cbc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[2]); memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x157cc0: 0xc7a80050  lwc1        $f8, 0x50($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x157cc4: 0x44130000  mfc1        $s3, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 19, bits); }
    // 0x157cc8: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ccc: 0x46080034  c.lt.s      $f0, $f8
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157cd0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157cd0 = ((ctx->fcr31 & 0x800000));
        // 0x157cd4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
        if (branch_taken_0x157cd0) {
            goto label_157ce8;
        }
    }
    // 0x157cd8: 0x46004034  c.lt.s      $f8, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157cdc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x157cdc = ((ctx->fcr31 & 0x800000));
        // 0x157ce0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x157cdc) {
            goto label_157ce8;
        }
    }
    // 0x157ce4: 0x782d  daddu       $t7, $zero, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_157ce8:
    // 0x157ce8: 0xc7a70054  lwc1        $f7, 0x54($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 84)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x157cec: 0x240e0001  addiu       $t6, $zero, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x157cf0: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157cf4: 0x46070034  c.lt.s      $f0, $f7
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157cf8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157cf8 = ((ctx->fcr31 & 0x800000));
        // 0x157cfc: 0xafaf0070  sw          $t7, 0x70($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x157cf8) {
            goto label_157d10;
        }
    }
    // 0x157d00: 0x46003834  c.lt.s      $f7, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157d04: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x157d04 = ((ctx->fcr31 & 0x800000));
        // 0x157d08: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x157d04) {
            goto label_157d10;
        }
    }
    // 0x157d0c: 0x702d  daddu       $t6, $zero, $zero
    mgs3_set_u64(ctx, 14, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_157d10:
    // 0x157d10: 0xc7a30058  lwc1        $f3, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x157d14: 0x240f0001  addiu       $t7, $zero, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 1));
    // 0x157d18: 0x44800000  mtc1        $zero, $f0
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157d1c: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157d20: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157d20 = ((ctx->fcr31 & 0x800000));
        // 0x157d24: 0xafae0074  sw          $t6, 0x74($sp) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116), mgs3_get_u32(ctx, 14));
        if (branch_taken_0x157d20) {
            goto label_157d38;
        }
    }
    // 0x157d28: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157d2c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x157d2c = ((ctx->fcr31 & 0x800000));
        // 0x157d30: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
        if (branch_taken_0x157d2c) {
            goto label_157d38;
        }
    }
    // 0x157d34: 0x782d  daddu       $t7, $zero, $zero
    mgs3_set_u64(ctx, 15, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
label_157d38:
    // 0x157d38: 0x44900000  mtc1        $s0, $f0
    { u32 bits = mgs3_get_u32(ctx, 16); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157d3c: 0x44920800  mtc1        $s2, $f1
    { u32 bits = mgs3_get_u32(ctx, 18); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x157d40: 0x44931000  mtc1        $s3, $f2
    { u32 bits = mgs3_get_u32(ctx, 19); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x157d44: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x157d48: 0xafaf0078  sw          $t7, 0x78($sp)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u32(ctx, 15));
    // 0x157d4c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x157d50: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x157d54: 0x44804800  mtc1        $zero, $f9
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x157d58: 0x46006181  sub.s       $f6, $f12, $f0
    ctx->f[6] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x157d5c: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x157d60: 0x46025941  sub.s       $f5, $f11, $f2
    ctx->f[5] = FPU_SUB_S(ctx->f[11], ctx->f[2]);
    // 0x157d64: 0x46084834  c.lt.s      $f9, $f8
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157d68: 0xe7a60040  swc1        $f6, 0x40($sp)
    { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x157d6c: 0xe7a40044  swc1        $f4, 0x44($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x157d70: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x157d70 = (!(ctx->fcr31 & 0x800000));
        // 0x157d74: 0xe7a50048  swc1        $f5, 0x48($sp) (Delay Slot)
        { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
        if (branch_taken_0x157d70) {
            goto label_157d8c;
        }
    }
    // 0x157d78: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x157d7c: 0x25ce639c  addiu       $t6, $t6, 0x639C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25500));
    // 0x157d80: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x20639Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157d84: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x157d88: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
label_157d8c:
    // 0x157d8c: 0x46074834  c.lt.s      $f9, $f7
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157d90: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x157d90 = (!(ctx->fcr31 & 0x800000));
        // 0x157d94: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
        if (branch_taken_0x157d90) {
            goto label_157dac;
        }
    }
    // 0x157d98: 0xc7a00044  lwc1        $f0, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157d9c: 0x25ef639c  addiu       $t7, $t7, 0x639C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25500));
    // 0x157da0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157da4: 0x46000901  sub.s       $f4, $f1, $f0
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x157da8: 0xe7a40044  swc1        $f4, 0x44($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
label_157dac:
    // 0x157dac: 0x46034834  c.lt.s      $f9, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157db0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const int branch_taken_0x157db0 = (!(ctx->fcr31 & 0x800000));
        // 0x157db4: 0x3c0e0020  lui         $t6, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
        if (branch_taken_0x157db0) {
            goto label_157dcc;
        }
    }
    // 0x157db8: 0xc7a00048  lwc1        $f0, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157dbc: 0x25ce639c  addiu       $t6, $t6, 0x639C
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25500));
    // 0x157dc0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157dc4: 0x46000941  sub.s       $f5, $f1, $f0
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x157dc8: 0xe7a50048  swc1        $f5, 0x48($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
label_157dcc:
    // 0x157dcc: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x157dd0: 0x25ef639c  addiu       $t7, $t7, 0x639C
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25500));
    // 0x157dd4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x20639Cu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157dd8: 0x0  nop
    // NOP
    // 0x157ddc: 0x0  nop
    // NOP
    // 0x157de0: 0x46030043  div.s       $f1, $f0, $f3
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x157de4: 0x0  nop
    // NOP
    // 0x157de8: 0x0  nop
    // NOP
    // 0x157dec: 0x46080083  div.s       $f2, $f0, $f8
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[8]); }
    // 0x157df0: 0xe7a10068  swc1        $f1, 0x68($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), bits); }
    // 0x157df4: 0x0  nop
    // NOP
    // 0x157df8: 0x0  nop
    // NOP
    // 0x157dfc: 0x46070003  div.s       $f0, $f0, $f7
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[7]); }
    // 0x157e00: 0xe7a20060  swc1        $f2, 0x60($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), bits); }
    // 0x157e04: 0xe7a00064  swc1        $f0, 0x64($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100), bits); }
    // 0x157e08: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x157e0c: 0x4be521fd  vabs.xyzw   $vf5, $vf4
    { sceVu0FVECTOR res = vu0_and(ctx->vf[4], mgs3_qword_to_vf(vu0_set1_i32(0x7FFFFFFF))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[5] = vu0_blendv(ctx->vf[5], res, mgs3_qword_to_vf(mask)); }
    // 0x157e10: 0xf9650000  sqc2        $vf5, 0x0($t3)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0), mgs3_vf_to_qword(ctx->vf[5]));
    // 0x157e14: 0x27af0040  addiu       $t7, $sp, 0x40
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 64));
    // 0x157e18: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157e1c: 0xd9650000  lqc2        $vf5, 0x0($t3)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 11), 0)));
    // 0x157e20: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157e24: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157e28: 0x460e4834  c.lt.s      $f9, $f14
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157e2c: 0x4500ff24  bc1f        . + 4 + (-0xDC << 2)
    {
        const int branch_taken_0x157e2c = (!(ctx->fcr31 & 0x800000));
        // 0x157e30: 0x27b400b0  addiu       $s4, $sp, 0xB0 (Delay Slot)
        mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 176));
        if (branch_taken_0x157e2c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157ac0;
        }
    }
    // 0x157e34: 0x27b50080  addiu       $s5, $sp, 0x80
    mgs3_set_s32(ctx, 21, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 128));
    // 0x157e38: 0x27be00a0  addiu       $fp, $sp, 0xA0
    mgs3_set_s32(ctx, 30, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 160));
label_157e3c:
    // 0x157e3c: 0x600005a  bltz        $s0, . + 4 + (0x5A << 2)
    {
        const int branch_taken_0x157e3c = (mgs3_get_s64(ctx, 16) < 0);
        // 0x157e40: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157e3c) {
            goto label_157fa8;
        }
    }
    // 0x157e44: 0x862e0018  lh          $t6, 0x18($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
    // 0x157e48: 0x20e782a  slt         $t7, $s0, $t6
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 14)) ? 1 : 0);
    // 0x157e4c: 0x11e00057  beqz        $t7, . + 4 + (0x57 << 2)
    {
        const int branch_taken_0x157e4c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x157e50: 0xc7a40044  lwc1        $f4, 0x44($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        if (branch_taken_0x157e4c) {
            goto label_157fac;
        }
    }
    // 0x157e54: 0x6400056  bltz        $s2, . + 4 + (0x56 << 2)
    {
        const int branch_taken_0x157e54 = (mgs3_get_s64(ctx, 18) < 0);
        // 0x157e58: 0xc7a50048  lwc1        $f5, 0x48($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        if (branch_taken_0x157e54) {
            goto label_157fb0;
        }
    }
    // 0x157e5c: 0x862f001a  lh          $t7, 0x1A($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 26)));
    // 0x157e60: 0x24f782a  slt         $t7, $s2, $t7
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 18) < (s64)mgs3_get_s64(ctx, 15)) ? 1 : 0);
    // 0x157e64: 0x11e00052  beqz        $t7, . + 4 + (0x52 << 2)
    {
        const int branch_taken_0x157e64 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        if (branch_taken_0x157e64) {
            goto label_157fb0;
        }
    }
    // 0x157e6c: 0x6600050  bltz        $s3, . + 4 + (0x50 << 2)
    {
        const int branch_taken_0x157e6c = (mgs3_get_s64(ctx, 19) < 0);
        if (branch_taken_0x157e6c) {
            goto label_157fb0;
        }
    }
    // 0x157e74: 0x862d001c  lh          $t5, 0x1C($s1)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)));
    // 0x157e78: 0x26d782a  slt         $t7, $s3, $t5
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 19) < (s64)mgs3_get_s64(ctx, 13)) ? 1 : 0);
    // 0x157e7c: 0x11e0004c  beqz        $t7, . + 4 + (0x4C << 2)
    {
        const int branch_taken_0x157e7c = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x157e80: 0x71cd7818  mult1       $t7, $t6, $t5 (Delay Slot)
        { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 13); ctx->lo1 = (u64)(s64)(s32)result; ctx->hi1 = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
        if (branch_taken_0x157e7c) {
            goto label_157fb0;
        }
    }
    // 0x157e84: 0x1d30018  mult        $zero, $t6, $s3
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 19); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
    // 0x157e88: 0x71f27800  madd        $t7, $t7, $s2
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 18); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x157e8c: 0x862e0026  lh          $t6, 0x26($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 38)));
    // 0x157e90: 0x8e2d0028  lw          $t5, 0x28($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40)));
    // 0x157e94: 0x1f07821  addu        $t7, $t7, $s0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 16)));
    // 0x157e98: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x157e9c: 0x1ae6821  addu        $t5, $t5, $t6
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 14)));
    // 0x157ea0: 0x240f7fff  addiu       $t7, $zero, 0x7FFF
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 32767));
    // 0x157ea4: 0x85ac0000  lh          $t4, 0x0($t5)
    mgs3_set_s32(ctx, 12, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 0)));
    // 0x157ea8: 0x118f0063  beq         $t4, $t7, . + 4 + (0x63 << 2)
    {
        const int branch_taken_0x157ea8 = (mgs3_get_u64(ctx, 12) == mgs3_get_u64(ctx, 15));
        // 0x157eac: 0x240e000f  addiu       $t6, $zero, 0xF (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 15));
        if (branch_taken_0x157ea8) {
            goto label_158038;
        }
    }
    // 0x157eb0: 0x81af0002  lb          $t7, 0x2($t5)
    mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 13), 2)));
    // 0x157eb4: 0xf7903  sra         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 4));
    // 0x157eb8: 0x31ed000f  andi        $t5, $t7, 0xF
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 15) & (u64)(u16)15);
    // 0x157ebc: 0x11ae005e  beq         $t5, $t6, . + 4 + (0x5E << 2)
    {
        const int branch_taken_0x157ebc = (mgs3_get_u64(ctx, 13) == mgs3_get_u64(ctx, 14));
        // 0x157ec0: 0x1ac7021  addu        $t6, $t5, $t4 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
        if (branch_taken_0x157ebc) {
            goto label_158038;
        }
    }
    // 0x157ec4: 0x8e24002c  lw          $a0, 0x2C($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44)));
    // 0x157ec8: 0x240f0018  addiu       $t7, $zero, 0x18
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
    // 0x157ecc: 0x2c0282d  daddu       $a1, $s6, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
    // 0x157ed0: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x157ed4: 0xc055cf8  jal         func_1573E0
    mgs3_set_u32(ctx, 31, 0x157EDCu);
    // 0x157ed8: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 14)));
    mgs3_call_addr(ctx, 0x1573E0u);
label_157edc:
    // 0x157edc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    {
        const int branch_taken_0x157edc = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 0));
        // 0x157ee0: 0x3c0e0008  lui         $t6, 0x8 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)((u32)8 << 16));
        if (branch_taken_0x157edc) {
            goto label_157fa4;
        }
    }
    // 0x157ee4: 0x8eef08bc  lw          $t7, 0x8BC($s7)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 2236)));
    // 0x157ee8: 0x1ee7824  and         $t7, $t7, $t6
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 14));
    // 0x157eec: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    {
        const int branch_taken_0x157eec = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x157ef0: 0x27ae00c0  addiu       $t6, $sp, 0xC0 (Delay Slot)
        mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 192));
        if (branch_taken_0x157eec) {
            goto label_157fa4;
        }
    }
    // 0x157ef4: 0x44900000  mtc1        $s0, $f0
    { u32 bits = mgs3_get_u32(ctx, 16); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ef8: 0x44920800  mtc1        $s2, $f1
    { u32 bits = mgs3_get_u32(ctx, 18); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x157efc: 0x44931000  mtc1        $s3, $f2
    { u32 bits = mgs3_get_u32(ctx, 19); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x157f00: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x157f04: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x157f08: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x157f0c: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 192), bits); }
    // 0x157f10: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 196), bits); }
    // 0x157f14: 0xe7a200c8  swc1        $f2, 0xC8($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 200), bits); }
    // 0x157f18: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x157f1c: 0xd9c50000  lqc2        $vf5, 0x0($t6)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
    // 0x157f20: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x157f24: 0xfa840000  sqc2        $vf4, 0x0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x157f28: 0x27af0090  addiu       $t7, $sp, 0x90
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 144));
    // 0x157f2c: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x157f30: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x157f34: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x157f38: 0xfa860000  sqc2        $vf6, 0x0($s4)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x157f3c: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 0)));
    // 0x157f40: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 21), 0)));
    // 0x157f44: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x157f48: 0xfbc60000  sqc2        $vf6, 0x0($fp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 30), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x157f4c: 0xc6e10040  lwc1        $f1, 0x40($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157f50: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 176)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157f54: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f58: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const int branch_taken_0x157f58 = (!(ctx->fcr31 & 0x800000));
        // 0x157f5c: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 160)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157f58) {
            goto label_157fa4;
        }
    }
    // 0x157f60: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f64: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const int branch_taken_0x157f64 = (!(ctx->fcr31 & 0x800000));
        // 0x157f68: 0xc7a000b4  lwc1        $f0, 0xB4($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 180)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157f64) {
            goto label_157fa4;
        }
    }
    // 0x157f6c: 0xc6e10044  lwc1        $f1, 0x44($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157f70: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f74: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const int branch_taken_0x157f74 = (!(ctx->fcr31 & 0x800000));
        // 0x157f78: 0xc7a000a4  lwc1        $f0, 0xA4($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 164)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157f74) {
            goto label_157fa4;
        }
    }
    // 0x157f7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f80: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const int branch_taken_0x157f80 = (!(ctx->fcr31 & 0x800000));
        // 0x157f84: 0xc7a000b8  lwc1        $f0, 0xB8($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 184)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157f80) {
            goto label_157fa4;
        }
    }
    // 0x157f88: 0xc6e10048  lwc1        $f1, 0x48($s7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 23), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157f8c: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f90: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x157f90 = (!(ctx->fcr31 & 0x800000));
        // 0x157f94: 0xc7a000a8  lwc1        $f0, 0xA8($sp) (Delay Slot)
        { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 168)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        if (branch_taken_0x157f90) {
            goto label_157fa4;
        }
    }
    // 0x157f98: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157f9c: 0x4503fec9  bc1tl       . + 4 + (-0x137 << 2)
    {
        const int branch_taken_0x157f9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x157f9c) {
            // 0x157fa0: 0xdfb000d0  ld          $s0, 0xD0($sp) (Delay Slot)
            mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157ac4;
        }
    }
label_157fa4:
    // 0x157fa4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_157fa8:
    // 0x157fa8: 0xc7a40044  lwc1        $f4, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_157fac:
    // 0x157fac: 0xc7a50048  lwc1        $f5, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_157fb0:
    // 0x157fb0: 0x46040069  min.s       $f1, $f0, $f4
    ctx->f[1] = mgs3_min_s(ctx->f[0], ctx->f[4]);
    // 0x157fb4: 0x46050869  min.s       $f1, $f1, $f5
    ctx->f[1] = mgs3_min_s(ctx->f[1], ctx->f[5]);
    // 0x157fb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x157fbc: 0x44801000  mtc1        $zero, $f2
    { u32 bits = mgs3_get_u32(ctx, 0); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x157fc0: 0x46020036  c.le.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157fc4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157fc4 = (!(ctx->fcr31 & 0x800000));
        // 0x157fc8: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
        if (branch_taken_0x157fc4) {
            goto label_157fdc;
        }
    }
    // 0x157fcc: 0xc7a00060  lwc1        $f0, 0x60($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157fd0: 0x8faf0070  lw          $t7, 0x70($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x157fd4: 0xe7a00040  swc1        $f0, 0x40($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x157fd8: 0x20f8021  addu        $s0, $s0, $t7
    mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), mgs3_get_u32(ctx, 15)));
label_157fdc:
    // 0x157fdc: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x157fe0: 0x46022036  c.le.s      $f4, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x157fe4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x157fe4 = (!(ctx->fcr31 & 0x800000));
        // 0x157fe8: 0xe7a40044  swc1        $f4, 0x44($sp) (Delay Slot)
        { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
        if (branch_taken_0x157fe4) {
            goto label_157ffc;
        }
    }
    // 0x157fec: 0xc7a40064  lwc1        $f4, 0x64($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 100)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157ff0: 0x8faf0074  lw          $t7, 0x74($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 116)));
    // 0x157ff4: 0xe7a40044  swc1        $f4, 0x44($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
    // 0x157ff8: 0x24f9021  addu        $s2, $s2, $t7
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 18), mgs3_get_u32(ctx, 15)));
label_157ffc:
    // 0x157ffc: 0x46012941  sub.s       $f5, $f5, $f1
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x158000: 0x46022836  c.le.s      $f5, $f2
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158004: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const int branch_taken_0x158004 = (!(ctx->fcr31 & 0x800000));
        // 0x158008: 0xe7a50048  swc1        $f5, 0x48($sp) (Delay Slot)
        { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
        if (branch_taken_0x158004) {
            goto label_15801c;
        }
    }
    // 0x15800c: 0xc7a50068  lwc1        $f5, 0x68($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x158010: 0x8faf0078  lw          $t7, 0x78($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x158014: 0xe7a50048  swc1        $f5, 0x48($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x158018: 0x26f9821  addu        $s3, $s3, $t7
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), mgs3_get_u32(ctx, 15)));
label_15801c:
    // 0x15801c: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x158020: 0x46141034  c.lt.s      $f2, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158024: 0x4501ff85  bc1t        . + 4 + (-0x7B << 2)
    {
        const int branch_taken_0x158024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x158024) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157e3c;
        }
    }
    // 0x15802c: 0x1000fea5  b           . + 4 + (-0x15B << 2)
    {
        const int branch_taken_0x15802c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x158030: 0xdfb000d0  ld          $s0, 0xD0($sp) (Delay Slot)
        mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 208)));
        if (branch_taken_0x15802c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157ac4;
        }
    }
    // 0x158034: 0x0  nop
    // NOP
label_158038:
    // 0x158038: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    {
        const int branch_taken_0x158038 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x15803c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x158038) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157edc;
        }
    }
label_158040:
    // 0x158040: 0x25ce63a0  addiu       $t6, $t6, 0x63A0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25504));
    // 0x158044: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158048: 0x46005801  sub.s       $f0, $f11, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[0]);
    // 0x15804c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x158050: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x158054: 0x448f1000  mtc1        $t7, $f2
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x158058: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
    {
        const int branch_taken_0x158058 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x15805c: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        if (branch_taken_0x158058) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157cbc;
        }
    }
label_158060:
    // 0x158060: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x158064: 0x25ce63a0  addiu       $t6, $t6, 0x63A0
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25504));
    // 0x158068: 0xc5c00000  lwc1        $f0, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2063A0u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15806c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x158070: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x158074: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x158078: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15807c: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    {
        const int branch_taken_0x15807c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x158080: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        if (branch_taken_0x15807c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157c94;
        }
    }
label_158084:
    // 0x158084: 0x25ef63a0  addiu       $t7, $t7, 0x63A0
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25504));
    // 0x158088: 0xc5e00000  lwc1        $f0, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15808c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x158090: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { s32 tmp = FPU_CVT_W_S(ctx->f[0]); memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x158094: 0x440f0800  mfc1        $t7, $f1
    { u32 bits; memcpy(&bits, &ctx->f[1], sizeof(bits)); mgs3_set_u32(ctx, 15, bits); }
    // 0x158098: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15809c: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    {
        const int branch_taken_0x15809c = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x1580a0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        if (branch_taken_0x15809c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157c70;
        }
    }
    // 0x1580a4: 0x0  nop
    // NOP
}

// @addr 0x00158998
/* Lifted from PS2Recomp (sub_00158998_0x158998.cpp, range 0x158998 - 0x158ab0) */
void sub_00158998(mgs3_r5900_ctx_t *ctx)
{
    // 0x158998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x15899c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x1589a0: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x1589a4: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x1589a8: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1589ac: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x1589b0: 0x3c117000  lui         $s1, 0x7000
    mgs3_set_s32(ctx, 17, (s32)((u32)28672 << 16));
    // 0x1589b4: 0xffbf0020  sd          $ra, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 31));
    // 0x1589b8: 0x3c121000  lui         $s2, 0x1000
    mgs3_set_s32(ctx, 18, (s32)((u32)4096 << 16));
    // 0x1589bc: 0xae200088  sw          $zero, 0x88($s1)
    /* runtime call */ // MMIO: 0x70000088
    // 0x1589c0: 0x3652e020  ori         $s2, $s2, 0xE020
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) | (u64)(u16)57376);
    // 0x1589c4: 0x8c8f0010  lw          $t7, 0x10($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x1589c8: 0x3c13ffff  lui         $s3, 0xFFFF
    mgs3_set_s32(ctx, 19, (s32)((u32)65535 << 16));
    // 0x1589cc: 0xae200084  sw          $zero, 0x84($s1)
    /* runtime call */ // MMIO: 0x70000084
    // 0x1589d0: 0xae2f00ac  sw          $t7, 0xAC($s1)
    /* runtime call */ // MMIO: 0x700000ac
    // 0x1589d4: 0xae200098  sw          $zero, 0x98($s1)
    /* runtime call */ // MMIO: 0x70000098
    // 0x1589d8: 0xae200094  sw          $zero, 0x94($s1)
    /* runtime call */ // MMIO: 0x70000094
    // 0x1589dc: 0xae20002c  sw          $zero, 0x2C($s1)
    /* runtime call */ // MMIO: 0x7000002c
label_1589e0:
    // 0x1589e0: 0x860f0002  lh          $t7, 0x2($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
    // 0x1589e4: 0x19e0002b  blez        $t7, . + 4 + (0x2B << 2)
    {
        const int branch_taken_0x1589e4 = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x1589e8: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x1589e4) {
            goto label_158a94;
        }
    }
    // 0x1589ec: 0xc055c44  jal         func_157110
    mgs3_set_u32(ctx, 31, 0x1589F4u);
    // 0x1589f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x157110u);
label_1589f4:
    // 0x1589f4: 0xc056256  jal         func_158958
    mgs3_set_u32(ctx, 31, 0x1589FCu);
    // 0x1589f8: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    mgs3_call_addr(ctx, 0x158958u);
label_1589fc:
    // 0x1589fc: 0x8e2d0080  lw          $t5, 0x80($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x158a00: 0xd7880  sll         $t7, $t5, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 13), 2));
    // 0x158a04: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x158a08: 0x8dee0094  lw          $t6, 0x94($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 148)));
    // 0x158a0c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x158a0c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x158a10: 0x39ae0001  xori        $t6, $t5, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
        if (branch_taken_0x158a0c) {
            goto label_158a50;
        }
    }
    // 0x158a14: 0x8e4f0000  lw          $t7, 0x0($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x158a18: 0x1f37824  and         $t7, $t7, $s3
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 19));
    // 0x158a1c: 0x35ef0200  ori         $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)512);
    // 0x158a20: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
    // 0x158a24: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_158a28:
    // 0x158a28: 0x0  nop
    // NOP
    // 0x158a2c: 0x0  nop
    // NOP
    // 0x158a30: 0x0  nop
    // NOP
    // 0x158a34: 0x0  nop
    // NOP
    // 0x158a38: 0x0  nop
    // NOP
    // 0x158a3c: 0x0  nop
    // NOP
    // 0x158a40: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x158a40 = (false);
        if (branch_taken_0x158a40) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158a28;
        }
    }
    // 0x158a48: 0x0  nop
    // NOP
    // 0x158a4c: 0x39ae0001  xori        $t6, $t5, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
label_158a50:
    // 0x158a50: 0xae2e0080  sw          $t6, 0x80($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128), mgs3_get_u32(ctx, 14));
    // 0x158a54: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x158a58: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x158a5c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
    // 0x158a60: 0x11e0ffdf  beqz        $t7, . + 4 + (-0x21 << 2)
    {
        const int branch_taken_0x158a60 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x158a64: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x158a60) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1589e0;
        }
    }
    // 0x158a68: 0xc056256  jal         func_158958
    mgs3_set_u32(ctx, 31, 0x158A70u);
    // 0x158a6c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    mgs3_call_addr(ctx, 0x158958u);
label_158a70:
    // 0x158a70: 0xae2000ac  sw          $zero, 0xAC($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 172), mgs3_get_u32(ctx, 0));
    // 0x158a74: 0x102d  daddu       $v0, $zero, $zero
    mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x158a78: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x158a7c: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x158a80: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x158a84: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x158a88: 0xdfbf0020  ld          $ra, 0x20($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x158a8c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x158a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_158a94:
    // 0x158a94: 0x8e2f0080  lw          $t7, 0x80($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 128)));
    // 0x158a98: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x158a9c: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x158aa0: 0xade00094  sw          $zero, 0x94($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 148), mgs3_get_u32(ctx, 0));
    // 0x158aa4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    {
        const int branch_taken_0x158aa4 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x158aa8: 0xade00084  sw          $zero, 0x84($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 132), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x158aa4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1589f4;
        }
    }
    // 0x158aac: 0x0  nop
    // NOP
}

// @addr 0x00159018
/* Lifted from PS2Recomp (sub_00159018_0x159018.cpp, range 0x159018 - 0x159030) */
void sub_00159018(mgs3_r5900_ctx_t *ctx)
{
    // 0x159018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15901c: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x159020: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x159024: 0x805148c  j           func_145230
    // 0x159028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_00145230_0x145230(ctx, runtime); return;
    // 0x15902c: 0x0  nop
    // NOP
}

// @addr 0x00159708
/* Lifted from PS2Recomp (sub_00159708_0x159708.cpp, range 0x159708 - 0x159838) */
void sub_00159708(mgs3_r5900_ctx_t *ctx)
{
    // 0x159708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967248));
    // 0x15970c: 0xffb00000  sd          $s0, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 16));
    // 0x159710: 0xffb10008  sd          $s1, 0x8($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8), mgs3_get_u64(ctx, 17));
    // 0x159714: 0xffb30018  sd          $s3, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 19));
    // 0x159718: 0x80802d  daddu       $s0, $a0, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15971c: 0xffb20010  sd          $s2, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 18));
    // 0x159720: 0x3c117000  lui         $s1, 0x7000
    mgs3_set_s32(ctx, 17, (s32)((u32)28672 << 16));
    // 0x159724: 0xffb40020  sd          $s4, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 20));
    // 0x159728: 0xa0982d  daddu       $s3, $a1, $zero
    mgs3_set_u64(ctx, 19, (u64)mgs3_get_u64(ctx, 5) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15972c: 0xffbf0028  sd          $ra, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 31));
    // 0x159730: 0xae200008  sw          $zero, 0x8($s1)
    /* runtime call */ // MMIO: 0x70000008
    // 0x159734: 0x8c8f0010  lw          $t7, 0x10($a0)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 16)));
    // 0x159738: 0xae200004  sw          $zero, 0x4($s1)
    /* runtime call */ // MMIO: 0x70000004
    // 0x15973c: 0xae200018  sw          $zero, 0x18($s1)
    /* runtime call */ // MMIO: 0x70000018
    // 0x159740: 0xae200014  sw          $zero, 0x14($s1)
    /* runtime call */ // MMIO: 0x70000014
    // 0x159744: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    {
        const int branch_taken_0x159744 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x159748: 0xae2f002c  sw          $t7, 0x2C($s1) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44), mgs3_get_u32(ctx, 15));
        if (branch_taken_0x159744) {
            goto label_159750;
        }
    }
    // 0x15974c: 0xae2f0850  sw          $t7, 0x850($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 2128), mgs3_get_u32(ctx, 15));
label_159750:
    // 0x159750: 0x3c121000  lui         $s2, 0x1000
    mgs3_set_s32(ctx, 18, (s32)((u32)4096 << 16));
    // 0x159754: 0x3c14ffff  lui         $s4, 0xFFFF
    mgs3_set_s32(ctx, 20, (s32)((u32)65535 << 16));
    // 0x159758: 0x3652e020  ori         $s2, $s2, 0xE020
    mgs3_set_u64(ctx, 18, mgs3_get_u64(ctx, 18) | (u64)(u16)57376);
label_15975c:
    // 0x15975c: 0x860f0002  lh          $t7, 0x2($s0)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 2)));
    // 0x159760: 0x19e0002f  blez        $t7, . + 4 + (0x2F << 2)
    {
        const int branch_taken_0x159760 = (mgs3_get_s64(ctx, 15) <= 0);
        // 0x159764: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
        if (branch_taken_0x159760) {
            goto label_159820;
        }
    }
    // 0x159768: 0xc05655a  jal         func_159568
    mgs3_set_u32(ctx, 31, 0x159770u);
    // 0x15976c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 16) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x159568u);
label_159770:
    // 0x159770: 0x3c047000  lui         $a0, 0x7000
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    // 0x159774: 0xc0565b2  jal         func_1596C8
    mgs3_set_u32(ctx, 31, 0x15977Cu);
    // 0x159778: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x1596C8u);
label_15977c:
    // 0x15977c: 0x8e2d0000  lw          $t5, 0x0($s1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x159780: 0xd7880  sll         $t7, $t5, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 13), 2));
    // 0x159784: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x159788: 0x8dee0014  lw          $t6, 0x14($t7)
    mgs3_set_s32(ctx, 14, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 20)));
    // 0x15978c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    {
        const int branch_taken_0x15978c = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x159790: 0x39ae0001  xori        $t6, $t5, 0x1 (Delay Slot)
        mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
        if (branch_taken_0x15978c) {
            goto label_1597d0;
        }
    }
    // 0x159794: 0x8e4f0000  lw          $t7, 0x0($s2)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x159798: 0x1f47824  and         $t7, $t7, $s4
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & mgs3_get_u64(ctx, 20));
    // 0x15979c: 0x35ef0200  ori         $t7, $t7, 0x200
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) | (u64)(u16)512);
    // 0x1597a0: 0xae4f0000  sw          $t7, 0x0($s2)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0), mgs3_get_u32(ctx, 15));
    // 0x1597a4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1597a8:
    // 0x1597a8: 0x0  nop
    // NOP
    // 0x1597ac: 0x0  nop
    // NOP
    // 0x1597b0: 0x0  nop
    // NOP
    // 0x1597b4: 0x0  nop
    // NOP
    // 0x1597b8: 0x0  nop
    // NOP
    // 0x1597bc: 0x0  nop
    // NOP
    // 0x1597c0: 0x4100fff9  bc0f        . + 4 + (-0x7 << 2)
    {
        const int branch_taken_0x1597c0 = (false);
        if (branch_taken_0x1597c0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1597a8;
        }
    }
    // 0x1597c8: 0x0  nop
    // NOP
    // 0x1597cc: 0x39ae0001  xori        $t6, $t5, 0x1
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 13) ^ (u64)(u16)1);
label_1597d0:
    // 0x1597d0: 0xae2e0000  sw          $t6, 0x0($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0), mgs3_get_u32(ctx, 14));
    // 0x1597d4: 0x920f0000  lbu         $t7, 0x0($s0)
    SET_GPR_ZE32(ctx, 15, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x1597d8: 0x31ef0001  andi        $t7, $t7, 0x1
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)1);
    // 0x1597dc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)255);
    // 0x1597e0: 0x11e0ffde  beqz        $t7, . + 4 + (-0x22 << 2)
    {
        const int branch_taken_0x1597e0 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x1597e4: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 24));
        if (branch_taken_0x1597e0) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15975c;
        }
    }
    // 0x1597e8: 0x260282d  daddu       $a1, $s3, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 19) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1597ec: 0xc0565b2  jal         func_1596C8
    mgs3_set_u32(ctx, 31, 0x1597F4u);
    // 0x1597f0: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)((u32)28672 << 16));
    mgs3_call_addr(ctx, 0x1596C8u);
label_1597f4:
    // 0x1597f4: 0x8e2f0028  lw          $t7, 0x28($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40)));
    // 0x1597f8: 0xae20002c  sw          $zero, 0x2C($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44), mgs3_get_u32(ctx, 0));
    // 0x1597fc: 0xae2f0850  sw          $t7, 0x850($s1)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 2128), mgs3_get_u32(ctx, 15));
    // 0x159800: 0xdfb00000  ld          $s0, 0x0($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x159804: 0xdfb10008  ld          $s1, 0x8($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x159808: 0xdfb20010  ld          $s2, 0x10($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x15980c: 0xdfb30018  ld          $s3, 0x18($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x159810: 0xdfb40020  ld          $s4, 0x20($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x159814: 0xdfbf0028  ld          $ra, 0x28($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x159818: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15981c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 48));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_159820:
    // 0x159820: 0x8e2f0000  lw          $t7, 0x0($s1)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x159824: 0xf7880  sll         $t7, $t7, 2
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 2));
    // 0x159828: 0x1f17821  addu        $t7, $t7, $s1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 17)));
    // 0x15982c: 0xade00014  sw          $zero, 0x14($t7)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 20), mgs3_get_u32(ctx, 0));
    // 0x159830: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    {
        const int branch_taken_0x159830 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x159834: 0xade00004  sw          $zero, 0x4($t7) (Delay Slot)
        mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4), mgs3_get_u32(ctx, 0));
        if (branch_taken_0x159830) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159770;
        }
    }
}

// @addr 0x00159990
/* Lifted from PS2Recomp (sub_00159990_0x159990.cpp, range 0x159990 - 0x159c98) */
void sub_00159990(mgs3_r5900_ctx_t *ctx)
{
    // 0x159990: 0x27bdff60  addiu       $sp, $sp, -0xA0
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967136));
    // 0x159994: 0xffb10058  sd          $s1, 0x58($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), mgs3_get_u64(ctx, 17));
    // 0x159998: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x15999c: 0xffb70088  sd          $s7, 0x88($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136), mgs3_get_u64(ctx, 23));
    // 0x1599a0: 0x80882d  daddu       $s1, $a0, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1599a4: 0xffb00050  sd          $s0, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 16));
    // 0x1599a8: 0xffb20060  sd          $s2, 0x60($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96), mgs3_get_u64(ctx, 18));
    // 0x1599ac: 0xe0b82d  daddu       $s7, $a3, $zero
    mgs3_set_u64(ctx, 23, (u64)mgs3_get_u64(ctx, 7) + (u64)mgs3_get_u64(ctx, 0));
    // 0x1599b0: 0xffb30068  sd          $s3, 0x68($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104), mgs3_get_u64(ctx, 19));
    // 0x1599b4: 0xffb40070  sd          $s4, 0x70($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112), mgs3_get_u64(ctx, 20));
    // 0x1599b8: 0xffb50078  sd          $s5, 0x78($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120), mgs3_get_u64(ctx, 21));
    // 0x1599bc: 0xffb60080  sd          $s6, 0x80($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128), mgs3_get_u64(ctx, 22));
    // 0x1599c0: 0xffbf0090  sd          $ra, 0x90($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144), mgs3_get_u64(ctx, 31));
    // 0x1599c4: 0xe7b40098  swc1        $f20, 0x98($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152), bits); }
    // 0x1599c8: 0xda230000  lqc2        $vf3, 0x0($s1)
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)));
    // 0x1599cc: 0xde220010  ld          $v0, 0x10($s1)
    mgs3_set_u64(ctx, 2, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x1599d0: 0xde230018  ld          $v1, 0x18($s1)
    mgs3_set_u64(ctx, 3, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
    // 0x1599d4: 0xd8ab0000  lqc2        $vf11, 0x0($a1)
    ctx->vf[11] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x1599d8: 0xd8ca0000  lqc2        $vf10, 0x0($a2)
    ctx->vf[10] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x1599dc: 0x70401588  pextlh      $v0, $v0, $zero
    mgs3_set_vec(ctx, 2, PS2_PEXTLH(mgs3_get_vec(ctx, 2), mgs3_get_vec(ctx, 0)));
    // 0x1599e0: 0x7002143f  psraw       $v0, $v0, 16
    mgs3_set_vec(ctx, 2, mgs3_srai_epi32(mgs3_get_vec(ctx, 2), 16));
    // 0x1599e4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->vf[1] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x1599e8: 0x70601d88  pextlh      $v1, $v1, $zero
    mgs3_set_vec(ctx, 3, PS2_PEXTLH(mgs3_get_vec(ctx, 3), mgs3_get_vec(ctx, 0)));
    // 0x1599ec: 0x70031c3f  psraw       $v1, $v1, 16
    mgs3_set_vec(ctx, 3, mgs3_srai_epi32(mgs3_get_vec(ctx, 3), 16));
    // 0x1599f0: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->vf[2] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x1599f4: 0x4be1093c  vitof0.xyzw $vf1, $vf1
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[1]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x1599f8: 0x4be3592c  vsub.xyzw   $vf4, $vf11, $vf3
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[11], ctx->vf[3]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x1599fc: 0x4be05283  vaddw.xyzw  $vf10, $vf10, $vf0w
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[0], ctx->vf[0], (((3)<<6)|((3)<<4)|((3)<<2)|(3)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a00: 0x4be2113c  vitof0.xyzw $vf2, $vf2
    { sceVu0FVECTOR src = mgs3_vf_to_qword(ctx->vf[2]); sceVu0FVECTOR res = vu0_cvtepi32_ps(src); res = vu0_mul(res, vu0_bc(1.0f)); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[2] = vu0_blendv(ctx->vf[2], res, mgs3_qword_to_vf(mask)); }
    // 0x159a04: 0x4a6103bc  vdiv        $Q, $vf0w, $vf1x
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x159a08: 0x3c023f7f  lui         $v0, 0x3F7F
    mgs3_set_s32(ctx, 2, (s32)((u32)16255 << 16));
    // 0x159a0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    mgs3_set_u64(ctx, 2, mgs3_get_u64(ctx, 2) | (u64)(u16)65535);
    // 0x159a10: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x159a14: 0x4b000060  vaddq.x     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, 0, -1); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x159a18: 0x4ae103bc  vdiv        $Q, $vf0w, $vf1y
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(1)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x159a1c: 0x4bea22ec  vsub.xyzw   $vf11, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x159a20: 0x4bea22a8  vadd.xyzw   $vf10, $vf4, $vf10
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[10]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a24: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x159a28: 0x4a800060  vaddq.y     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, 0, -1, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x159a2c: 0x4b6103bc  vdiv        $Q, $vf0w, $vf1z
    { f32 fs = vu0_cvtss_f32(vu0_shuffle(ctx->vf[0], ctx->vf[0], (((0)<<6)|((0)<<4)|((0)<<2)|(3)))); f32 ft = vu0_cvtss_f32(vu0_shuffle(ctx->vf[1], ctx->vf[1], (((0)<<6)|((0)<<4)|((0)<<2)|(2)))); ctx->q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x159a30: 0x4be05aeb  vmax.xyzw   $vf11, $vf11, $vf0
    { sceVu0FVECTOR res = vu0_max(ctx->vf[11], ctx->vf[0]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x159a34: 0x4a0003bf  vwaitq
    // VWAITQ (Q already resolved in this runtime)
    // 0x159a38: 0x4a400060  vaddq.z     $vf1, $vf0, $Q
    { sceVu0FVECTOR res = vu0_add(ctx->vf[0], vu0_bc(ctx->q)); sceVu0FVECTOR mask = vu0_set_i32(0, -1, 0, 0); ctx->vf[1] = vu0_blendv(ctx->vf[1], res, mgs3_qword_to_vf(mask)); }
    // 0x159a3c: 0x4be15aea  vmul.xyzw   $vf11, $vf11, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[11], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x159a40: 0x4be152aa  vmul.xyzw   $vf10, $vf10, $vf1
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[10], ctx->vf[1]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a44: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->vf[3] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 2));
    // 0x159a48: 0x4be252af  vmini.xyzw  $vf10, $vf10, $vf2
    { sceVu0FVECTOR res = vu0_min(ctx->vf[10], ctx->vf[2]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a4c: 0x4beb597c  vftoi0.xyzw $vf11, $vf11
    { sceVu0FVECTOR src = ctx->vf[11]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[11] = vu0_blendv(ctx->vf[11], res, mgs3_qword_to_vf(mask)); }
    // 0x159a50: 0x4be35280  vaddx.xyzw  $vf10, $vf10, $vf3x
    { sceVu0FVECTOR res = vu0_add(ctx->vf[10], vu0_shuffle(ctx->vf[3], ctx->vf[3], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a54: 0x4bea517c  vftoi0.xyzw $vf10, $vf10
    { sceVu0FVECTOR src = ctx->vf[10]; src = vu0_mul(src, vu0_bc(1.0f)); sceVu0FVECTOR res_i = vu0_cvttps_epi32(src); sceVu0FVECTOR res = mgs3_qword_to_vf(res_i); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[10] = vu0_blendv(ctx->vf[10], res, mgs3_qword_to_vf(mask)); }
    // 0x159a58: 0xfbab0000  sqc2        $vf11, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[11]));
    // 0x159a5c: 0xf9ea0000  sqc2        $vf10, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[10]));
    // 0x159a60: 0x862d0010  lh          $t5, 0x10($s1)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 16)));
    // 0x159a64: 0x8fa90000  lw          $t1, 0x0($sp)
    mgs3_set_s32(ctx, 9, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x159a68: 0x448d2000  mtc1        $t5, $f4
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x159a6c: 0xd67c2  srl         $t4, $t5, 31
    mgs3_set_s32(ctx, 12, (s32)SRL32(mgs3_get_u32(ctx, 13), 31));
    // 0x159a70: 0x44890000  mtc1        $t1, $f0
    { u32 bits = mgs3_get_u32(ctx, 9); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159a74: 0x46802120  cvt.s.w     $f4, $f4
    { s32 tmp; memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x159a78: 0x862b0014  lh          $t3, 0x14($s1)
    mgs3_set_s32(ctx, 11, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 20)));
    // 0x159a7c: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x159a80: 0x862a0012  lh          $t2, 0x12($s1)
    mgs3_set_s32(ctx, 10, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 18)));
    // 0x159a84: 0xb77c2  srl         $t6, $t3, 31
    mgs3_set_s32(ctx, 14, (s32)SRL32(mgs3_get_u32(ctx, 11), 31));
    // 0x159a88: 0xc6210000  lwc1        $f1, 0x0($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159a8c: 0xa7fc2  srl         $t7, $t2, 31
    mgs3_set_s32(ctx, 15, (s32)SRL32(mgs3_get_u32(ctx, 10), 31));
    // 0x159a90: 0x448b2800  mtc1        $t3, $f5
    { u32 bits = mgs3_get_u32(ctx, 11); memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x159a94: 0x1ac6821  addu        $t5, $t5, $t4
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), mgs3_get_u32(ctx, 12)));
    // 0x159a98: 0x448a3000  mtc1        $t2, $f6
    { u32 bits = mgs3_get_u32(ctx, 10); memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x159a9c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x159aa0: 0x16e7021  addu        $t6, $t3, $t6
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 11), mgs3_get_u32(ctx, 14)));
    // 0x159aa4: 0x14f7821  addu        $t7, $t2, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 15)));
    // 0x159aa8: 0x468031a0  cvt.s.w     $f6, $f6
    { s32 tmp; memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x159aac: 0x3c0c0020  lui         $t4, 0x20
    mgs3_set_s32(ctx, 12, (s32)((u32)32 << 16));
    // 0x159ab0: 0x46802960  cvt.s.w     $f5, $f5
    { s32 tmp; memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x159ab4: 0xd6843  sra         $t5, $t5, 1
    mgs3_set_s32(ctx, 13, SRA32(mgs3_get_s32(ctx, 13), 1));
    // 0x159ab8: 0x8fab0010  lw          $t3, 0x10($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x159abc: 0xf7843  sra         $t7, $t7, 1
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 1));
    // 0x159ac0: 0x46000818  adda.s      $f1, $f0
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x159ac4: 0xe7043  sra         $t6, $t6, 1
    mgs3_set_s32(ctx, 14, SRA32(mgs3_get_s32(ctx, 14), 1));
    // 0x159ac8: 0xe7a40040  swc1        $f4, 0x40($sp)
    { f32 f = ctx->f[4]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), bits); }
    // 0x159acc: 0x25ef0001  addiu       $t7, $t7, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 1));
    // 0x159ad0: 0xe7a50048  swc1        $f5, 0x48($sp)
    { f32 f = ctx->f[5]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), bits); }
    // 0x159ad4: 0x258c63ac  addiu       $t4, $t4, 0x63AC
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), 25516));
    // 0x159ad8: 0x448f1000  mtc1        $t7, $f2
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x159adc: 0x25ad0001  addiu       $t5, $t5, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 1));
    // 0x159ae0: 0xc5800000  lwc1        $f0, 0x0($t4)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159ae4: 0x25ce0001  addiu       $t6, $t6, 0x1
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 1));
    // 0x159ae8: 0x448d0800  mtc1        $t5, $f1
    { u32 bits = mgs3_get_u32(ctx, 13); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x159aec: 0x448e1800  mtc1        $t6, $f3
    { u32 bits = mgs3_get_u32(ctx, 14); memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x159af0: 0x12b782a  slt         $t7, $t1, $t3
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 9) < (s64)mgs3_get_s64(ctx, 11)) ? 1 : 0);
    // 0x159af4: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x159af8: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x159afc: 0x468010a0  cvt.s.w     $f2, $f2
    { s32 tmp; memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x159b00: 0x468018e0  cvt.s.w     $f3, $f3
    { s32 tmp; memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x159b04: 0xe7a00030  swc1        $f0, 0x30($sp)
    { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
    // 0x159b08: 0xe7a10020  swc1        $f1, 0x20($sp)
    { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), bits); }
    // 0x159b0c: 0xe7a20024  swc1        $f2, 0x24($sp)
    { f32 f = ctx->f[2]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 36), bits); }
    // 0x159b10: 0xe7a30028  swc1        $f3, 0x28($sp)
    { f32 f = ctx->f[3]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), bits); }
    // 0x159b14: 0x11e00053  beqz        $t7, . + 4 + (0x53 << 2)
    {
        const int branch_taken_0x159b14 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x159b18: 0xe7a60044  swc1        $f6, 0x44($sp) (Delay Slot)
        { f32 f = ctx->f[6]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68), bits); }
        if (branch_taken_0x159b14) {
            goto label_159c64;
        }
    }
    // 0x159b1c: 0x8fac0014  lw          $t4, 0x14($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
label_159b20:
    // 0x159b20: 0x8faf0004  lw          $t7, 0x4($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)));
    // 0x159b24: 0x3c0e0020  lui         $t6, 0x20
    mgs3_set_s32(ctx, 14, (s32)((u32)32 << 16));
    // 0x159b28: 0xc6220004  lwc1        $f2, 0x4($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159b2c: 0x25ce63ac  addiu       $t6, $t6, 0x63AC
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), 25516));
    // 0x159b30: 0x448f0800  mtc1        $t7, $f1
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x159b34: 0x1e0682d  daddu       $t5, $t7, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159b38: 0xc5c30000  lwc1        $f3, 0x0($t6)
    { u32 bits = mgs3_r32(ctx, 0x2063ACu); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159b3c: 0x46800860  cvt.s.w     $f1, $f1
    { s32 tmp; memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x159b40: 0x1ec702a  slt         $t6, $t7, $t4
    mgs3_set_u64(ctx, 14, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x159b44: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x159b48: 0x46011018  adda.s      $f2, $f1
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x159b4c: 0x4603301c  madd.s      $f0, $f6, $f3
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x159b50: 0x11c0003d  beqz        $t6, . + 4 + (0x3D << 2)
    {
        const int branch_taken_0x159b50 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 0));
        // 0x159b54: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
        if (branch_taken_0x159b50) {
            goto label_159c48;
        }
    }
    // 0x159b58: 0x46001d06  mov.s       $f20, $f3
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x159b5c: 0x8fab0018  lw          $t3, 0x18($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x159b60: 0xc7a50048  lwc1        $f5, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_159b64:
    // 0x159b64: 0x8faf0008  lw          $t7, 0x8($sp)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)));
    // 0x159b68: 0xc6220008  lwc1        $f2, 0x8($s1)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159b6c: 0x448f0000  mtc1        $t7, $f0
    { u32 bits = mgs3_get_u32(ctx, 15); memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159b70: 0x1e0802d  daddu       $s0, $t7, $zero
    mgs3_set_u64(ctx, 16, (u64)mgs3_get_u64(ctx, 15) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159b74: 0x46800020  cvt.s.w     $f0, $f0
    { s32 tmp; memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x159b78: 0x1eb782a  slt         $t7, $t7, $t3
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 15) < (s64)mgs3_get_s64(ctx, 11)) ? 1 : 0);
    // 0x159b7c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x159b80: 0x46001018  adda.s      $f2, $f0
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x159b84: 0x4614285c  madd.s      $f1, $f5, $f20
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[20]));
    // 0x159b88: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    {
        const int branch_taken_0x159b88 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x159b8c: 0xe7a10038  swc1        $f1, 0x38($sp) (Delay Slot)
        { f32 f = ctx->f[1]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
        if (branch_taken_0x159b88) {
            goto label_159c2c;
        }
    }
    // 0x159b90: 0x1a0b02d  daddu       $s6, $t5, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 13) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159b94: 0x120a82d  daddu       $s5, $t1, $zero
    mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 9) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159b98: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 32767));
    // 0x159b9c: 0x2413000f  addiu       $s3, $zero, 0xF
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 15));
    // 0x159ba0: 0x24140018  addiu       $s4, $zero, 0x18
    mgs3_set_s32(ctx, 20, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 24));
label_159ba4:
    // 0x159ba4: 0x862f0018  lh          $t7, 0x18($s1)
    mgs3_set_s32(ctx, 15, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 24)));
    // 0x159ba8: 0x862d001c  lh          $t5, 0x1C($s1)
    mgs3_set_s32(ctx, 13, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 28)));
    // 0x159bac: 0x1f00018  mult        $zero, $t7, $s0
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 16); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); }
    // 0x159bb0: 0x862e0026  lh          $t6, 0x26($s1)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 38)));
    // 0x159bb4: 0x8e2c0028  lw          $t4, 0x28($s1)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 40)));
    // 0x159bb8: 0x71ed7818  mult1       $t7, $t7, $t5
    { s64 result = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 13); ctx->lo1 = (u64)(s64)(s32)result; ctx->hi1 = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x159bbc: 0x71f67800  madd        $t7, $t7, $s6
    { u64 acc = Ps2HiLoToU64(ctx->hi, ctx->lo); s64 prod = (s64)mgs3_get_s32(ctx, 15) * (s64)mgs3_get_s32(ctx, 22); s64 result = acc + prod; ctx->lo = Ps2SignExt32ToU64((u32)result); ctx->hi = Ps2SignExt32ToU64((u32)(result >> 32)); mgs3_set_s32(ctx, 15, (s32)result); }
    // 0x159bc0: 0x1f57821  addu        $t7, $t7, $s5
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 21)));
    // 0x159bc4: 0x1cf7018  mult        $t6, $t6, $t7
    { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 15); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
    // 0x159bc8: 0x18e6021  addu        $t4, $t4, $t6
    mgs3_set_s32(ctx, 12, (s32)mgs3_add32(mgs3_get_u32(ctx, 12), mgs3_get_u32(ctx, 14)));
    // 0x159bcc: 0x858e0000  lh          $t6, 0x0($t4)
    mgs3_set_s32(ctx, 14, (s16)mgs3_r16(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 0)));
    // 0x159bd0: 0x11d2000d  beq         $t6, $s2, . + 4 + (0xD << 2)
    {
        const int branch_taken_0x159bd0 = (mgs3_get_u64(ctx, 14) == mgs3_get_u64(ctx, 18));
        // 0x159bd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 1));
        if (branch_taken_0x159bd0) {
            goto label_159c08;
        }
    }
    // 0x159bd8: 0x818f0002  lb          $t7, 0x2($t4)
    mgs3_set_s32(ctx, 15, (s8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 12), 2)));
    // 0x159bdc: 0xf7903  sra         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, SRA32(mgs3_get_s32(ctx, 15), 4));
    // 0x159be0: 0x31ef000f  andi        $t7, $t7, 0xF
    mgs3_set_u64(ctx, 15, mgs3_get_u64(ctx, 15) & (u64)(u16)15);
    // 0x159be4: 0x1ee7021  addu        $t6, $t7, $t6
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), mgs3_get_u32(ctx, 14)));
    // 0x159be8: 0x11f30007  beq         $t7, $s3, . + 4 + (0x7 << 2)
    {
        const int branch_taken_0x159be8 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 19));
        // 0x159bec: 0x1d47018  mult        $t6, $t6, $s4 (Delay Slot)
        { s64 result = (s64)mgs3_get_s32(ctx, 14) * (s64)mgs3_get_s32(ctx, 20); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 14, (s32)result); }
        if (branch_taken_0x159be8) {
            goto label_159c08;
        }
    }
    // 0x159bf0: 0x8e24002c  lw          $a0, 0x2C($s1)
    mgs3_set_s32(ctx, 4, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 17), 44)));
    // 0x159bf4: 0x2e0282d  daddu       $a1, $s7, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 23) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159bf8: 0xc05660e  jal         func_159838
    mgs3_set_u32(ctx, 31, 0x159C00u);
    // 0x159bfc: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 14)));
    mgs3_call_addr(ctx, 0x159838u);
label_159c00:
    // 0x159c00: 0xc7a50048  lwc1        $f5, 0x48($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x159c04: 0x8fab0018  lw          $t3, 0x18($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
label_159c08:
    // 0x159c08: 0xc7a00038  lwc1        $f0, 0x38($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159c0c: 0x20b782a  slt         $t7, $s0, $t3
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 16) < (s64)mgs3_get_s64(ctx, 11)) ? 1 : 0);
    // 0x159c10: 0x46050000  add.s       $f0, $f0, $f5
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x159c14: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    {
        const int branch_taken_0x159c14 = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x159c18: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), bits); }
        if (branch_taken_0x159c14) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159ba4;
        }
    }
    // 0x159c1c: 0xc7a60044  lwc1        $f6, 0x44($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 68)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x159c20: 0x2a0482d  daddu       $t1, $s5, $zero
    mgs3_set_u64(ctx, 9, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    // 0x159c24: 0x8fac0014  lw          $t4, 0x14($sp)
    mgs3_set_s32(ctx, 12, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 20)));
    // 0x159c28: 0x2c0682d  daddu       $t5, $s6, $zero
    mgs3_set_u64(ctx, 13, (u64)mgs3_get_u64(ctx, 22) + (u64)mgs3_get_u64(ctx, 0));
label_159c2c:
    // 0x159c2c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159c30: 0x25ad0001  addiu       $t5, $t5, 0x1
    mgs3_set_s32(ctx, 13, (s32)mgs3_add32(mgs3_get_u32(ctx, 13), 1));
    // 0x159c34: 0x1ac782a  slt         $t7, $t5, $t4
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 13) < (s64)mgs3_get_s64(ctx, 12)) ? 1 : 0);
    // 0x159c38: 0x46060000  add.s       $f0, $f0, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x159c3c: 0x15e0ffc9  bnez        $t7, . + 4 + (-0x37 << 2)
    {
        const int branch_taken_0x159c3c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x159c40: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 52), bits); }
        if (branch_taken_0x159c3c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159b64;
        }
    }
    // 0x159c44: 0x8fab0010  lw          $t3, 0x10($sp)
    mgs3_set_s32(ctx, 11, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
label_159c48:
    // 0x159c48: 0xc7a00030  lwc1        $f0, 0x30($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159c4c: 0x25290001  addiu       $t1, $t1, 0x1
    mgs3_set_s32(ctx, 9, (s32)mgs3_add32(mgs3_get_u32(ctx, 9), 1));
    // 0x159c50: 0xc7a10040  lwc1        $f1, 0x40($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159c54: 0x12b782a  slt         $t7, $t1, $t3
    mgs3_set_u64(ctx, 15, ((s64)mgs3_get_s64(ctx, 9) < (s64)mgs3_get_s64(ctx, 11)) ? 1 : 0);
    // 0x159c58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x159c5c: 0x15e0ffb0  bnez        $t7, . + 4 + (-0x50 << 2)
    {
        const int branch_taken_0x159c5c = (mgs3_get_u64(ctx, 15) != mgs3_get_u64(ctx, 0));
        // 0x159c60: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { f32 f = ctx->f[0]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), bits); }
        if (branch_taken_0x159c5c) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159b20;
        }
    }
label_159c64:
    // 0x159c64: 0xdfb00050  ld          $s0, 0x50($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x159c68: 0xdfb10058  ld          $s1, 0x58($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)));
    // 0x159c6c: 0xdfb20060  ld          $s2, 0x60($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 96)));
    // 0x159c70: 0xdfb30068  ld          $s3, 0x68($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 104)));
    // 0x159c74: 0xdfb40070  ld          $s4, 0x70($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 112)));
    // 0x159c78: 0xdfb50078  ld          $s5, 0x78($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 120)));
    // 0x159c7c: 0xdfb60080  ld          $s6, 0x80($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 128)));
    // 0x159c80: 0xdfb70088  ld          $s7, 0x88($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 136)));
    // 0x159c84: 0xdfbf0090  ld          $ra, 0x90($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 144)));
    // 0x159c88: 0xc7b40098  lwc1        $f20, 0x98($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 152)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x159c8c: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x159c90: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 160));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x159c94: 0x0  nop
    // NOP
}

// @addr 0x0015b730
/* Lifted from PS2Recomp (sub_0015B730_0x15b730.cpp, range 0x15b730 - 0x15b7b8) */
void sub_0015B730(mgs3_r5900_ctx_t *ctx)
{
    // 0x15b730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967264));
    // 0x15b734: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x15b738: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 4), 0)));
    // 0x15b73c: 0x44030000  mfc1        $v1, $f0
    { u32 bits; memcpy(&bits, &ctx->f[0], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x15b740: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x15b744: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15b748: 0xfba40000  sqc2        $vf4, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x15b74c: 0x27af0010  addiu       $t7, $sp, 0x10
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    // 0x15b750: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x15b754: 0x44036000  mfc1        $v1, $f12
    { u32 bits; memcpy(&bits, &ctx->f[12], sizeof(bits)); mgs3_set_u32(ctx, 3, bits); }
    // 0x15b758: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_get_vec(ctx, 3));
    // 0x15b75c: 0x4be52118  vmulx.xyzw  $vf4, $vf4, $vf5x
    { sceVu0FVECTOR res = vu0_mul(ctx->vf[4], vu0_shuffle(ctx->vf[5], ctx->vf[5], (((0)<<6)|((0)<<4)|((0)<<2)|(0)))); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[4] = vu0_blendv(ctx->vf[4], res, mgs3_qword_to_vf(mask)); }
    // 0x15b760: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[4]));
    // 0x15b764: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15b768: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15b76c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15b770: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x15b774: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)));
    // 0x15b778: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 6), 0)));
    // 0x15b77c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_add(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15b780: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x15b784: 0xc5e40000  lwc1        $f4, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x15b788: 0xc5e70000  lwc1        $f7, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x15b78c: 0xc5e50004  lwc1        $f5, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x15b790: 0xc5e80004  lwc1        $f8, 0x4($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x15b794: 0xc5e60008  lwc1        $f6, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x15b798: 0xc5e90008  lwc1        $f9, 0x8($t7)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 15), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x15b79c: 0x4607201a  mula.s      $f4, $f7
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[7]));
    // 0x15b7a0: 0x4608281e  madda.s     $f5, $f8
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x15b7a4: 0x4609301c  madd.s      $f0, $f6, $f9
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[9]));
    // 0x15b7a8: 0x46000004  c1          0x4
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x15b7ac: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15b7b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 32));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
    // 0x15b7b4: 0x0  nop
    // NOP
}

// @addr 0x0015d4c0
/* Lifted from PS2Recomp (sub_0015D4C0_0x15d4c0.cpp, range 0x15d4c0 - 0x15d6f8) */
void sub_0015D4C0(mgs3_r5900_ctx_t *ctx)
{
    // 0x15d4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967200));
    // 0x15d4c4: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d4c8: 0xffb30028  sd          $s3, 0x28($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40), mgs3_get_u64(ctx, 19));
    // 0x15d4cc: 0xffb50038  sd          $s5, 0x38($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56), mgs3_get_u64(ctx, 21));
    // 0x15d4d0: 0x25f3aee0  addiu       $s3, $t7, -0x5120
    mgs3_set_s32(ctx, 19, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946528));
    // 0x15d4d4: 0xffb00010  sd          $s0, 0x10($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16), mgs3_get_u64(ctx, 16));
    // 0x15d4d8: 0xffb10018  sd          $s1, 0x18($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24), mgs3_get_u64(ctx, 17));
    // 0x15d4dc: 0xffb20020  sd          $s2, 0x20($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32), mgs3_get_u64(ctx, 18));
    // 0x15d4e0: 0xffb40030  sd          $s4, 0x30($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48), mgs3_get_u64(ctx, 20));
    // 0x15d4e4: 0xffb60040  sd          $s6, 0x40($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64), mgs3_get_u64(ctx, 22));
    // 0x15d4e8: 0xffb70048  sd          $s7, 0x48($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72), mgs3_get_u64(ctx, 23));
    // 0x15d4ec: 0xffbf0050  sd          $ra, 0x50($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80), mgs3_get_u64(ctx, 31));
    // 0x15d4f0: 0xe7b40058  swc1        $f20, 0x58($sp)
    { f32 f = ctx->f[20]; u32 bits; memcpy(&bits, &f, sizeof(bits)); mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88), bits); }
    // 0x15d4f4: 0xc0539c2  jal         func_14E708
    mgs3_set_u32(ctx, 31, 0x15D4FCu);
    // 0x15d4f8: 0xae600810  sw          $zero, 0x810($s3) (Delay Slot)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064), mgs3_get_u32(ctx, 0));
    mgs3_call_addr(ctx, 0x14E708u);
label_15d4fc:
    // 0x15d4fc: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x15d500: 0x104f0047  beq         $v0, $t7, . + 4 + (0x47 << 2)
    {
        const int branch_taken_0x15d500 = (mgs3_get_u64(ctx, 2) == mgs3_get_u64(ctx, 15));
        // 0x15d504: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15d500) {
            goto label_15d620;
        }
    }
    // 0x15d508: 0x3c0f001d  lui         $t7, 0x1D
    mgs3_set_s32(ctx, 15, (s32)((u32)29 << 16));
    // 0x15d50c: 0x25f77d30  addiu       $s7, $t7, 0x7D30
    mgs3_set_s32(ctx, 23, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 32048));
label_15d510:
    // 0x15d510: 0xc0539d0  jal         func_14E740
    mgs3_set_u32(ctx, 31, 0x15D518u);
    // 0x15d514: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E740u);
label_15d518:
    // 0x15d518: 0x40a02d  daddu       $s4, $v0, $zero
    mgs3_set_u64(ctx, 20, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15d51c: 0xc053a14  jal         func_14E850
    mgs3_set_u32(ctx, 31, 0x15D524u);
    // 0x15d520: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E850u);
label_15d524:
    // 0x15d524: 0x8e85001c  lw          $a1, 0x1C($s4)
    mgs3_set_s32(ctx, 5, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 28)));
    // 0x15d528: 0x40b02d  daddu       $s6, $v0, $zero
    mgs3_set_u64(ctx, 22, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15d52c: 0x8e6f0810  lw          $t7, 0x810($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064)));
    // 0x15d530: 0x8cad0000  lw          $t5, 0x0($a1)
    mgs3_set_s32(ctx, 13, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 5), 0)));
    // 0x15d534: 0x24aa0018  addiu       $t2, $a1, 0x18
    mgs3_set_s32(ctx, 10, (s32)mgs3_add32(mgs3_get_u32(ctx, 5), 24));
    // 0x15d538: 0xf7900  sll         $t7, $t7, 4
    mgs3_set_s32(ctx, 15, (s32)SLL32(mgs3_get_u32(ctx, 15), 4));
    // 0x15d53c: 0x928b000f  lbu         $t3, 0xF($s4)
    SET_GPR_ZE32(ctx, 11, (u8)mgs3_r8(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 15)));
    // 0x15d540: 0x31ac0007  andi        $t4, $t5, 0x7
    mgs3_set_u64(ctx, 12, mgs3_get_u64(ctx, 13) & (u64)(u16)7);
    // 0x15d544: 0x26f7821  addu        $t7, $s3, $t7
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), mgs3_get_u32(ctx, 15)));
    // 0x15d548: 0xc7080  sll         $t6, $t4, 2
    mgs3_set_s32(ctx, 14, (s32)SLL32(mgs3_get_u32(ctx, 12), 2));
    // 0x15d54c: 0x25f20820  addiu       $s2, $t7, 0x820
    mgs3_set_s32(ctx, 18, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 2080));
    // 0x15d550: 0x1d77021  addu        $t6, $t6, $s7
    mgs3_set_s32(ctx, 14, (s32)mgs3_add32(mgs3_get_u32(ctx, 14), mgs3_get_u32(ctx, 23)));
    // 0x15d554: 0x31ad2000  andi        $t5, $t5, 0x2000
    mgs3_set_u64(ctx, 13, mgs3_get_u64(ctx, 13) & (u64)(u16)8192);
    // 0x15d558: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
    {
        const int branch_taken_0x15d558 = (mgs3_get_u64(ctx, 13) != mgs3_get_u64(ctx, 0));
        // 0x15d55c: 0x8dc60000  lw          $a2, 0x0($t6) (Delay Slot)
        mgs3_set_s32(ctx, 6, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 14), 0)));
        if (branch_taken_0x15d558) {
            goto label_15d56c;
        }
    }
    // 0x15d560: 0x398e0002  xori        $t6, $t4, 0x2
    mgs3_set_u64(ctx, 14, mgs3_get_u64(ctx, 12) ^ (u64)(u16)2);
    // 0x15d564: 0x24cf0038  addiu       $t7, $a2, 0x38
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 6), 56));
    // 0x15d568: 0x1ee300a  movz        $a2, $t7, $t6
    if (mgs3_get_u64(ctx, 14) == 0) mgs3_set_u64(ctx, 6, mgs3_get_u64(ctx, 15));
label_15d56c:
    // 0x15d56c: 0xcb3018  mult        $a2, $a2, $t3
    { s64 result = (s64)mgs3_get_s32(ctx, 6) * (s64)mgs3_get_s32(ctx, 11); ctx->lo = (u64)(s64)(s32)result; ctx->hi = (u64)(s64)(s32)(result >> 32); mgs3_set_s32(ctx, 6, (s32)result); }
    // 0x15d570: 0x8e870038  lw          $a3, 0x38($s4)
    mgs3_set_s32(ctx, 7, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 20), 56)));
    // 0x15d574: 0x240202d  daddu       $a0, $s2, $zero
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 18) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15d578: 0x882d  daddu       $s1, $zero, $zero
    mgs3_set_u64(ctx, 17, (u64)mgs3_get_u64(ctx, 0) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15d57c: 0xc05322e  jal         func_14C8B8
    mgs3_set_u32(ctx, 31, 0x15D584u);
    // 0x15d580: 0x1463021  addu        $a2, $t2, $a2 (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 10), mgs3_get_u32(ctx, 6)));
    mgs3_call_addr(ctx, 0x14C8B8u);
label_15d584:
    // 0x15d584: 0x8e6f0810  lw          $t7, 0x810($s3)
    mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064)));
    // 0x15d588: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    {
        const int branch_taken_0x15d588 = (mgs3_get_u64(ctx, 15) == mgs3_get_u64(ctx, 0));
        // 0x15d58c: 0x26700820  addiu       $s0, $s3, 0x820 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), 2080));
        if (branch_taken_0x15d588) {
            goto label_15d650;
        }
    }
    // 0x15d590: 0x3c0f0020  lui         $t7, 0x20
    mgs3_set_s32(ctx, 15, (s32)((u32)32 << 16));
    // 0x15d594: 0x25ef6430  addiu       $t7, $t7, 0x6430
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 25648));
    // 0x15d598: 0xc5f40000  lwc1        $f20, 0x0($t7)
    { u32 bits = mgs3_r32(ctx, 0x206430u); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_15d59c:
    // 0x15d59c: 0xc0575dc  jal         func_15D770
    mgs3_set_u32(ctx, 31, 0x15D5A4u);
    // 0x15d5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 17) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x15D770u);
label_15d5a4:
    // 0x15d5a4: 0x5456000e  bnel        $v0, $s6, . + 4 + (0xE << 2)
    {
        const int branch_taken_0x15d5a4 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 22));
        if (branch_taken_0x15d5a4) {
            // 0x15d5a8: 0x8e6f0810  lw          $t7, 0x810($s3) (Delay Slot)
            mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064)));
            goto label_15d5e0;
        }
    }
    // 0x15d5ac: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vf[4] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 18), 0)));
    // 0x15d5b0: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->vf[5] = mgs3_qword_to_vf(mgs3_r128(ctx, mgs3_add32(mgs3_get_u32(ctx, 16), 0)));
    // 0x15d5b4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    { sceVu0FVECTOR res = vu0_sub(ctx->vf[4], ctx->vf[5]); sceVu0FVECTOR mask = vu0_set_i32(-1, -1, -1, -1); ctx->vf[6] = vu0_blendv(ctx->vf[6], res, mgs3_qword_to_vf(mask)); }
    // 0x15d5b8: 0xfba60000  sqc2        $vf6, 0x0($sp)
    mgs3_w128(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_vf_to_qword(ctx->vf[6]));
    // 0x15d5bc: 0xc7a40000  lwc1        $f4, 0x0($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x15d5c0: 0xc7a50004  lwc1        $f5, 0x4($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 4)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x15d5c4: 0xc7a60008  lwc1        $f6, 0x8($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 8)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x15d5c8: 0x4604201a  mula.s      $f4, $f4
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x15d5cc: 0x4605281e  madda.s     $f5, $f5
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5])));
    // 0x15d5d0: 0x4606301c  madd.s      $f0, $f6, $f6
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[6]));
    // 0x15d5d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15d5d8: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    {
        const int branch_taken_0x15d5d8 = ((ctx->fcr31 & 0x800000));
        // 0x15d5dc: 0x8e6f0810  lw          $t7, 0x810($s3) (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064)));
        if (branch_taken_0x15d5d8) {
            goto label_15d650;
        }
    }
label_15d5e0:
    // 0x15d5e0: 0x26310001  addiu       $s1, $s1, 0x1
    mgs3_set_s32(ctx, 17, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1));
    // 0x15d5e4: 0x162fffed  bne         $s1, $t7, . + 4 + (-0x13 << 2)
    {
        const int branch_taken_0x15d5e4 = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 15));
        // 0x15d5e8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        mgs3_set_s32(ctx, 16, (s32)mgs3_add32(mgs3_get_u32(ctx, 16), 16));
        if (branch_taken_0x15d5e4) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d59c;
        }
    }
    // 0x15d5ec: 0x112180  sll         $a0, $s1, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 17), 6));
    // 0x15d5f0: 0x262f0001  addiu       $t7, $s1, 0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1));
label_15d5f4:
    // 0x15d5f4: 0x2642021  addu        $a0, $s3, $a0
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 19), mgs3_get_u32(ctx, 4)));
    // 0x15d5f8: 0xae6f0810  sw          $t7, 0x810($s3)
    mgs3_w32(ctx, mgs3_add32(mgs3_get_u32(ctx, 19), 2064), mgs3_get_u32(ctx, 15));
    // 0x15d5fc: 0x24840010  addiu       $a0, $a0, 0x10
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), 16));
    // 0x15d600: 0x280282d  daddu       $a1, $s4, $zero
    mgs3_set_u64(ctx, 5, (u64)mgs3_get_u64(ctx, 20) + (u64)mgs3_get_u64(ctx, 0));
    // 0x15d604: 0xc062798  jal         func_189E60
    mgs3_set_u32(ctx, 31, 0x15D60Cu);
    // 0x15d608: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    mgs3_set_s32(ctx, 6, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 64));
    mgs3_call_addr(ctx, 0x189E60u);
label_15d60c:
    // 0x15d60c: 0xc0539ca  jal         func_14E728
    mgs3_set_u32(ctx, 31, 0x15D614u);
    // 0x15d610: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    mgs3_set_u64(ctx, 4, (u64)mgs3_get_u64(ctx, 21) + (u64)mgs3_get_u64(ctx, 0));
    mgs3_call_addr(ctx, 0x14E728u);
label_15d614:
    // 0x15d614: 0x240fffff  addiu       $t7, $zero, -0x1
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 0), 4294967295));
    // 0x15d618: 0x144fffbd  bne         $v0, $t7, . + 4 + (-0x43 << 2)
    {
        const int branch_taken_0x15d618 = (mgs3_get_u64(ctx, 2) != mgs3_get_u64(ctx, 15));
        // 0x15d61c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 21, (u64)mgs3_get_u64(ctx, 2) + (u64)mgs3_get_u64(ctx, 0));
        if (branch_taken_0x15d618) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d510;
        }
    }
label_15d620:
    // 0x15d620: 0xdfb00010  ld          $s0, 0x10($sp)
    mgs3_set_u64(ctx, 16, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 16)));
    // 0x15d624: 0xdfb10018  ld          $s1, 0x18($sp)
    mgs3_set_u64(ctx, 17, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 24)));
    // 0x15d628: 0xdfb20020  ld          $s2, 0x20($sp)
    mgs3_set_u64(ctx, 18, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 32)));
    // 0x15d62c: 0xdfb30028  ld          $s3, 0x28($sp)
    mgs3_set_u64(ctx, 19, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 40)));
    // 0x15d630: 0xdfb40030  ld          $s4, 0x30($sp)
    mgs3_set_u64(ctx, 20, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 48)));
    // 0x15d634: 0xdfb50038  ld          $s5, 0x38($sp)
    mgs3_set_u64(ctx, 21, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 56)));
    // 0x15d638: 0xdfb60040  ld          $s6, 0x40($sp)
    mgs3_set_u64(ctx, 22, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 64)));
    // 0x15d63c: 0xdfb70048  ld          $s7, 0x48($sp)
    mgs3_set_u64(ctx, 23, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 72)));
    // 0x15d640: 0xdfbf0050  ld          $ra, 0x50($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 80)));
    // 0x15d644: 0xc7b40058  lwc1        $f20, 0x58($sp)
    { u32 bits = mgs3_r32(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 88)); f32 f; memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15d648: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15d64c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 96));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_15d650:
    // 0x15d650: 0x162fffee  bne         $s1, $t7, . + 4 + (-0x12 << 2)
    {
        const int branch_taken_0x15d650 = (mgs3_get_u64(ctx, 17) != mgs3_get_u64(ctx, 15));
        // 0x15d654: 0x112180  sll         $a0, $s1, 6 (Delay Slot)
        mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 17), 6));
        if (branch_taken_0x15d650) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d60c;
        }
    }
    // 0x15d658: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    {
        const int branch_taken_0x15d658 = (mgs3_get_u64(ctx, 0) == mgs3_get_u64(ctx, 0));
        // 0x15d65c: 0x262f0001  addiu       $t7, $s1, 0x1 (Delay Slot)
        mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 17), 1));
        if (branch_taken_0x15d658) {
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d5f4;
        }
    }
label_15d660:
    // 0x15d660: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d664: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x15d668: 0x25efaef0  addiu       $t7, $t7, -0x5110
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946544));
    // 0x15d66c: 0x8f2021  addu        $a0, $a0, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x15d670: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        // 0x15d674: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        mgs3_set_u64(ctx, 2, (u64)mgs3_get_u64(ctx, 4) + (u64)mgs3_get_u64(ctx, 0));
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_15d678:
    // 0x15d678: 0x3e00008  jr          $ra
    {
        const u32 jumpTarget = mgs3_get_u32(ctx, 31);
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)/* runtime call */
        return;
        #else
        return;
    }
label_15d680:
    // 0x15d680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15d684: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d688: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x15d68c: 0x25efaef0  addiu       $t7, $t7, -0x5110
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946544));
    // 0x15d690: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x15d694: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15d698: 0x8f2021  addu        $a0, $a0, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x15d69c: 0x80538b4  j           func_14E2D0
    // 0x15d6a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0014E2D0_0x14e2d0(ctx, runtime); return;
    // 0x15d6a4: 0x0  nop
    // NOP
    // 0x15d6a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15d6ac: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x15d6b4: 0x25efaef0  addiu       $t7, $t7, -0x5110
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946544));
    // 0x15d6b8: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x15d6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15d6c0: 0x8f2021  addu        $a0, $a0, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x15d6c4: 0x80538b6  j           func_14E2D8
    // 0x15d6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0014E2D8_0x14e2d8(ctx, runtime); return;
    // 0x15d6cc: 0x0  nop
    // NOP
    // 0x15d6d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15d6d4: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d6d8: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x15d6dc: 0x25efaef0  addiu       $t7, $t7, -0x5110
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946544));
    // 0x15d6e0: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x15d6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15d6e8: 0x8f2021  addu        $a0, $a0, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x15d6ec: 0x80538c8  j           func_14E320
    // 0x15d6f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    sub_0014E320_0x14e320(ctx, runtime); return;
    // 0x15d6f4: 0x0  nop
    // NOP
}

// @addr 0x0015d7e8
/* Lifted from PS2Recomp (sub_0015D7E8_0x15d7e8.cpp, range 0x15d7e8 - 0x15d810) */
void sub_0015D7E8(mgs3_r5900_ctx_t *ctx)
{
    // 0x15d7e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 4294967280));
    // 0x15d7ec: 0x3c0f0022  lui         $t7, 0x22
    mgs3_set_s32(ctx, 15, (s32)((u32)34 << 16));
    // 0x15d7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    mgs3_w64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0), mgs3_get_u64(ctx, 31));
    // 0x15d7f4: 0x25efaef0  addiu       $t7, $t7, -0x5110
    mgs3_set_s32(ctx, 15, (s32)mgs3_add32(mgs3_get_u32(ctx, 15), 4294946544));
    // 0x15d7f8: 0x42180  sll         $a0, $a0, 6
    mgs3_set_s32(ctx, 4, (s32)SLL32(mgs3_get_u32(ctx, 4), 6));
    // 0x15d7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    mgs3_set_u64(ctx, 31, mgs3_r64(ctx, mgs3_add32(mgs3_get_u32(ctx, 29), 0)));
    // 0x15d800: 0x8f2021  addu        $a0, $a0, $t7
    mgs3_set_s32(ctx, 4, (s32)mgs3_add32(mgs3_get_u32(ctx, 4), mgs3_get_u32(ctx, 15)));
    // 0x15d804: 0x805393c  j           func_14E4F0
    // 0x15d808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    mgs3_set_s32(ctx, 29, (s32)mgs3_add32(mgs3_get_u32(ctx, 29), 16));
    mgs3_call_addr(ctx, 0x14E4F0u);
    // 0x15d80c: 0x0  nop
    // NOP
}
