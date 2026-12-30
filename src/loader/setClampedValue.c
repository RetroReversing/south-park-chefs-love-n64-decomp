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

/* Stores value in obj+0x12C clamped to the range [minValue, maxValue] from the constants, then sets the 0x73 dirty bits in obj+0x1C6. */ void setClampedValue(void *obj, f32 value) {
    f32 minValue;
    f32 maxValue;
    f32 current;

    minValue = *(f32 *)0x13AEB0;
    M2C_FIELD(obj, f32 *, 0x12C) = value;
    if (value < minValue) {
        M2C_FIELD(obj, f32 *, 0x12C) = minValue;
    }
    current = M2C_FIELD(obj, f32 *, 0x12C);
    maxValue = *(f32 *)0x13AEB4;
    if (maxValue < current) {
        M2C_FIELD(obj, f32 *, 0x12C) = maxValue;
    }
    M2C_FIELD(obj, u16 *, 0x1C6) = (u16) (M2C_FIELD(obj, u16 *, 0x1C6) | 0x73);
}

