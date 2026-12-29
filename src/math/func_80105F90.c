#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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
s32 memsetBytes();
/* Sets a 4x4 float matrix (16 words) to the identity: zeroes it, then writes 1.0 on the diagonal. */
void func_80105F90(void *mtx) {
    f32 one;

    memsetBytes(mtx, 0, 0x40);
    one = *(f32 *)0x13A6DC;
    M2C_FIELD(mtx, f32 *, 0) = one;
    M2C_FIELD(mtx, f32 *, 0x14) = one;
    M2C_FIELD(mtx, f32 *, 0x28) = one;
    M2C_FIELD(mtx, f32 *, 0x3C) = one;
}
