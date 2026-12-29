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

/* Stores the sixteen parameter values into obj: three integers at 0x10, 0x20 and 0x30, and
 * thirteen floats at the other fixed offsets from 0x14 to 0x4C. */
void func_80105ED8(void *obj, s32 p0, s32 p1, s32 p2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                  f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12) {
    M2C_FIELD(obj, s32 *, 0x10) = p0;
    M2C_FIELD(obj, s32 *, 0x20) = p1;
    M2C_FIELD(obj, s32 *, 0x30) = p2;
    M2C_FIELD(obj, f32 *, 0x40) = f0;
    M2C_FIELD(obj, f32 *, 0x14) = f1;
    M2C_FIELD(obj, f32 *, 0x24) = f2;
    M2C_FIELD(obj, f32 *, 0x34) = f3;
    M2C_FIELD(obj, f32 *, 0x44) = f4;
    M2C_FIELD(obj, f32 *, 0x18) = f5;
    M2C_FIELD(obj, f32 *, 0x28) = f6;
    M2C_FIELD(obj, f32 *, 0x38) = f7;
    M2C_FIELD(obj, f32 *, 0x48) = f8;
    M2C_FIELD(obj, f32 *, 0x1C) = f9;
    M2C_FIELD(obj, f32 *, 0x2C) = f10;
    M2C_FIELD(obj, f32 *, 0x3C) = f11;
    M2C_FIELD(obj, f32 *, 0x4C) = f12;
}
