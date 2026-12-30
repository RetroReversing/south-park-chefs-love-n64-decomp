#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

M2C_UNK debugAssertNoOp(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_13B6F4;
extern M2C_UNK D_13B6F8;

/* Divides numerator by denominator and returns the truncated quotient, clamped to 0x7FFFFFFF; asserts on a zero denominator. */ s32 divToClampedInt(s32 numerator, f32 denominator) {
    f64 quotient;
    s32 result;

    if (denominator == 0.0f) {
        debugAssertNoOp(&D_13B6F4, &D_13B6F8, 0x11D);
    }
    quotient = (f64) ((f32) numerator / denominator);
    result = 0x7FFFFFFF;
    if (!(*(f64 *)0x13B708 < quotient)) {
        result = (s32) quotient;
    }
    return result;
}

