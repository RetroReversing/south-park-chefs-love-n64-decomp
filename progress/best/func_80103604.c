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

typedef struct { f32 __repair_v[3]; } __repair_vec3;
s32 func_80103604(void *arg0, s32 *arg1, void *arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 var_ft0;
    f64 temp_fv1;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    void *temp_v0;
    void *var_a0;
    void *var_a2;
    void *var_v1;

    var_a0 = arg0;
    var_a2 = arg2;
    var_t2 = 0;
    var_t4 = 0;
    *arg1 = 0;
    if (arg3 == 0) {
        return 0;
    }
    var_v1 = var_a2 + ((arg3 * 0xC) - 0xC);
    var_t0 = 1;
    if (!(((M2C_FIELD(var_v1, f32 *, 0) * arg4) + (M2C_FIELD(var_v1, f32 *, 4) * arg5) + (M2C_FIELD(var_v1, f32 *, 8) * arg6) + arg7) >= 0.0f)) {
        var_t0 = 0;
    }
    var_t3 = 0;
    if (arg3 > 0) {
        __repair_rows: {
            var_t1 = 1;
            if (!(((M2C_FIELD(var_a2, f32 *, 0) * arg4) + (M2C_FIELD(var_a2, f32 *, 4) * arg5) + (M2C_FIELD(var_a2, f32 *, 8) * arg6) + arg7) >= 0.0f)) {
                var_t1 = 0;
            }
            if (var_t0 != 0) {
                (*(__repair_vec3 *) ((s8 *) (var_a0) + 0)) = (*(__repair_vec3 *) ((s8 *) (var_v1) + 0));
                var_a0 += 0xC;
                var_t2 += 1;
            }
            temp_v0 = var_a0;
            if (var_t0 != var_t1) {
                temp_ft1 = M2C_FIELD(var_a2, f32 *, 0) - M2C_FIELD(var_v1, f32 *, 0);
                sp0 = temp_ft1;
                temp_ft3 = M2C_FIELD(var_a2, f32 *, 4) - M2C_FIELD(var_v1, f32 *, 4);
                sp4 = temp_ft3;
                temp_ft2 = M2C_FIELD(var_a2, f32 *, 8) - M2C_FIELD(var_v1, f32 *, 8);
                sp8 = temp_ft2;
                temp_ft1_2 = (arg4 * temp_ft1) + (arg5 * temp_ft3) + (arg6 * temp_ft2);
                var_t4 = 1;
                var_a0 = temp_v0 + 0xC;
                var_t2 += 1;
                temp_fv1 = (f64) temp_ft1_2;
                if (!(temp_fv1 < *(f64 *)0x13A480) || (var_ft0 = *(f32 *)0x13A490, !(*(f64 *)0x13A488 < temp_fv1))) {
                    var_ft0 = -((arg4 * M2C_FIELD(var_v1, f32 *, 0)) + (arg5 * M2C_FIELD(var_v1, f32 *, 4)) + (arg6 * M2C_FIELD(var_v1, f32 *, 8)) + arg7) / temp_ft1_2;
                }
                M2C_FIELD(temp_v0, f32 *, 0) = (f32) (M2C_FIELD(var_v1, f32 *, 0) + (var_ft0 * sp0));
                M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(var_v1, f32 *, 4) + (var_ft0 * sp4));
                M2C_FIELD(temp_v0, f32 *, 8) = (f32) (M2C_FIELD(var_v1, f32 *, 8) + (var_ft0 * sp8));
            }
            var_v1 = var_a2;
            var_t0 = var_t1;
            var_t3 += 1;
            var_a2 += 0xC;
        }
if (var_t3 < arg3) goto __repair_rows;
    }
    *arg1 = var_t2;
    return var_t4;
}
