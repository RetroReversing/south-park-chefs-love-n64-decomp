#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

/* Scales each column of the 4x4 float matrix mtx by the matching component of the 3-vector scale. */ void scaleMatrixColumns(void *mtx, void *scale) {
    M2C_FIELD(mtx, f32 *, 0) = (f32) (M2C_FIELD(mtx, f32 *, 0) * M2C_FIELD(scale, f32 *, 0));
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) (M2C_FIELD(mtx, f32 *, 0x10) * M2C_FIELD(scale, f32 *, 0));
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) (M2C_FIELD(mtx, f32 *, 0x20) * M2C_FIELD(scale, f32 *, 0));
    M2C_FIELD(mtx, f32 *, 4) = (f32) (M2C_FIELD(mtx, f32 *, 4) * M2C_FIELD(scale, f32 *, 4));
    M2C_FIELD(mtx, f32 *, 0x14) = (f32) (M2C_FIELD(mtx, f32 *, 0x14) * M2C_FIELD(scale, f32 *, 4));
    M2C_FIELD(mtx, f32 *, 0x24) = (f32) (M2C_FIELD(mtx, f32 *, 0x24) * M2C_FIELD(scale, f32 *, 4));
    M2C_FIELD(mtx, f32 *, 8) = (f32) (M2C_FIELD(mtx, f32 *, 8) * M2C_FIELD(scale, f32 *, 8));
    M2C_FIELD(mtx, f32 *, 0x18) = (f32) (M2C_FIELD(mtx, f32 *, 0x18) * M2C_FIELD(scale, f32 *, 8));
    M2C_FIELD(mtx, f32 *, 0x28) = (f32) (M2C_FIELD(mtx, f32 *, 0x28) * M2C_FIELD(scale, f32 *, 8));
    M2C_FIELD(mtx, f32 *, 0x30) = (f32) (M2C_FIELD(mtx, f32 *, 0x30) * M2C_FIELD(scale, f32 *, 0));
    M2C_FIELD(mtx, f32 *, 0x34) = (f32) (M2C_FIELD(mtx, f32 *, 0x34) * M2C_FIELD(scale, f32 *, 4));
    M2C_FIELD(mtx, f32 *, 0x38) = (f32) (M2C_FIELD(mtx, f32 *, 0x38) * M2C_FIELD(scale, f32 *, 8));
}

