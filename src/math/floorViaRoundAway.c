#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

f64 roundAwayFromZero(f64, M2C_UNK);                    /* extern */

/* Floor of x: returns x unchanged for NaN and for |x| >= 2^52. Negative x is handled as -ceil(-x) through roundAwayFromZero. For positive x, adding and subtracting 2^52 rounds to the nearest integer, which is then stepped down when it went above x. */
f64 floorViaRoundAway(f64 x) {
    f64 twoTo52;
    f64 rounded;

    if ((x != x) || (twoTo52 = *(f64 *)0x13A538, (twoTo52 <= x))) {
        return x;
    }
    if (x < 0.0) {
        return -roundAwayFromZero(-x, 1);
    }
    rounded = (x + twoTo52);
    rounded -= twoTo52;
    if (!(x < rounded)) {
        return rounded;
    }
    return rounded - *(f64 *)0x13A540;
}

