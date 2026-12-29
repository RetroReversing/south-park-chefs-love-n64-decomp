/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 sdkSqrtf(f32);                             /* extern */

f32 func_801032C8(void *arg0, void *arg1) {
    f32 __repair_fzero = 0.0f;

    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv1;
    s32 var_s0;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 4);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
    temp_fv0_2 = (temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1);
    if (temp_fv0_2 <= 0.0f) {
        var_ft1 = __repair_fzero;
    } else {
        temp_fv0_3 = sqrtf(temp_fv0_2);
        var_ft1 = temp_fv0_3;
        if (temp_fv0_3 != temp_fv0_3) {
            var_ft1 = sdkSqrtf(temp_fv0_2);
        }
    }
    temp_fv0_4 = M2C_FIELD(arg1, f32 *, 0);
    temp_ft0_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_fv1_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_fv0_5 = (temp_fv0_4 * temp_fv0_4) + (temp_ft0_2 * temp_ft0_2) + (temp_fv1_2 * temp_fv1_2);
    if (temp_fv0_5 <= 0.0f) {
        var_fv0_2 = __repair_fzero;
    } else {
        var_fv0_2 = sqrtf(temp_fv0_5);
        if (var_fv0_2 != var_fv0_2) {
            var_fv0_2 = sdkSqrtf(temp_fv0_5);
        }
    }
    temp_ft2 = var_ft1 * var_fv0_2;
    var_fv0 = __repair_fzero;
    if (temp_ft2 != 0.0f) {
        var_fv1 = *(f32 *)0x13A448;
        var_fv0_3 = ((M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8))) / temp_ft2;
        if ((var_fv1 < var_fv0_3) || (var_fv1 = *(f32 *)0x13A44C, (var_fv0_3 < var_fv1))) {
            var_fv0_3 = var_fv1;
        }
        temp_ft1 = *(f32 *)0x13A450;
        var_fa0 = var_fv0_3;
        if (temp_ft1 < var_fa0) {
            var_fa0 = temp_ft1;
        }
        temp_fv0_6 = *(f32 *)0x13A454;
        if (var_fa0 < temp_fv0_6) {
            var_fa0 = temp_fv0_6;
        }
        var_s0 = 0;
        if (var_fa0 < 0.0f) {
            var_s0 = 1;
            var_fa0 = -var_fa0;
        }
        temp_fa0 = temp_ft1 - var_fa0;
        temp_fs0 = (((((((((var_fa0 * *(f32 *)0x13A458) + *(f32 *)0x13A45C) * var_fa0) - *(f32 *)0x13A460) * var_fa0) + *(f32 *)0x13A464) * var_fa0) - *(f32 *)0x13A468) * var_fa0) + *(f32 *)0x13A46C;
        if (temp_fa0 <= 0.0f) {
            var_fv0_4 = __repair_fzero;
        } else {
            var_fv0_4 = sqrtf(temp_fa0);
            if (var_fv0_4 != var_fv0_4) {
                var_fv0_4 = sdkSqrtf(temp_fa0);
            }
        }
        temp_fv1_3 = *(f32 *)0x13A470;
        var_fv0_5 = temp_fv1_3 - (var_fv0_4 * temp_fs0);
        if (var_s0 != 0) {
            var_fv0_5 = -var_fv0_5;
        }
        var_fv0 = temp_fv1_3 - var_fv0_5;
    }
    return var_fv0;
}
