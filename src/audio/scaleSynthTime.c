#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

/* Converts ticks to an integer count: ticks times the float rate at synth+0x44, scaled by the double constant at 0x13AF28 and offset by the one at 0x13AF30. */ s32 scaleSynthTime(void *synth, s32 ticks) {
    return (s32) (f32) (((f64) ((f32) ticks * (f32) M2C_FIELD(synth, s32 *, 0x44)) * *(f64 *)0x13AF28) + *(f64 *)0x13AF30);
}
