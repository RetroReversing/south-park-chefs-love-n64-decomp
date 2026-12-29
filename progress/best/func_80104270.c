/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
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

void func_80104270(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20[3];
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fv0;
    f32 var_fv1;

    temp_ft0 = M2C_FIELD(arg0, f32 *, 0);
    sp10 = temp_ft0;
    sp14 = M2C_FIELD(arg0, f32 *, 4);
    sp18 = M2C_FIELD(arg0, f32 *, 8);
    sp20[0] = M2C_FIELD(arg0, f32 *, 0x10);
    sp20[1] = M2C_FIELD(arg0, f32 *, 0x14);
    sp20[2] = M2C_FIELD(arg0, f32 *, 0x18);
    temp_fv1 = M2C_FIELD(&sp10, f32 *, 4);
    temp_fv0 = M2C_FIELD(&sp10, f32 *, 8);
    var_fa0 = (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
    var_fv0 = 0.0f;
    if (var_fa0 == 0.0f) {
        var_fa0 = *(f32 *)0x13A508;
    }
    if (!(var_fa0 <= 0.0f)) {
        var_fv0 = sqrtf(var_fa0);
        if (var_fv0 != var_fv0) {
            var_fv0 = sdkSqrtf(var_fa0);
        }
    }
    temp_fv1_2 = *(f32 *)0x13A50C / var_fv0;
    M2C_FIELD(&sp10, f32 *, 0) *= temp_fv1_2;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(&sp10, f32 *, 4) * temp_fv1_2);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(&sp10, f32 *, 8) * temp_fv1_2);
    var_fa0_2 = (sp20[0] * sp20[0]) + (sp20[1] * sp20[1]) + (sp20[2] * sp20[2]);
    if (var_fa0_2 == 0.0f) {
        var_fa0_2 = *(f32 *)0x13A510;
    }
    var_fv1 = 0.0f;
    if (!(var_fa0_2 <= 0.0f)) {
        temp_fv0_2 = sqrtf(var_fa0_2);
        var_fv1 = temp_fv0_2;
        if (temp_fv0_2 != temp_fv0_2) {
            var_fv1 = sdkSqrtf(var_fa0_2);
        }
    }
    temp_fv0_3 = *(f32 *)0x13A514 / var_fv1;
    temp_fa0 = sp20[0] * temp_fv0_3;
    temp_ft2 = sp20[1] * temp_fv0_3;
    temp_fv1_3 = sp20[2] * temp_fv0_3;
    sp20[0] = temp_fa0;
    sp20[1] = temp_ft2;
    sp20[2] = temp_fv1_3;
    temp_ft1 = M2C_FIELD(&sp10, f32 *, 4);
    temp_ft0_2 = M2C_FIELD(&sp10, f32 *, 8);
    sp40 = (temp_ft1 * temp_fv1_3) - (temp_ft0_2 * temp_ft2);
    sp44 = (temp_ft0_2 * temp_fa0) - (sp10 * temp_fv1_3);
    sp48 = (sp10 * temp_ft2) - (temp_ft1 * temp_fa0);
    sp30 = sp40;
    sp34 = sp44;
    sp38 = sp48;
    temp_ft0_3 = M2C_FIELD(&sp10, f32 *, 8);
    temp_fa0_2 = M2C_FIELD(&sp10, f32 *, 4);
    sp20[0] = (sp34 * temp_ft0_3) - (sp38 * temp_fa0_2);
    sp20[1] = (sp38 * sp10) - (sp30 * temp_ft0_3);
    sp20[2] = (sp30 * temp_fa0_2) - (sp34 * sp10);
    M2C_FIELD(arg0, f32 *, 0) = sp10;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10) = sp20[0];
    M2C_FIELD(arg0, f32 *, 0x14) = sp20[1];
    M2C_FIELD(arg0, f32 *, 0x18) = sp20[2];
    M2C_FIELD(arg0, f32 *, 0x20) = sp30;
    M2C_FIELD(arg0, f32 *, 0x24) = sp34;
    M2C_FIELD(arg0, f32 *, 0x28) = sp38;
}
