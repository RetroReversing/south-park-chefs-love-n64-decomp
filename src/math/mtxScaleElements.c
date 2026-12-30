#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80135AD0 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B734 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

/* Multiplies the 12 scalar elements of a 4x4 float matrix, all but the last column, by scale. */ void mtxScaleElements(void *mtx, f32 scale) {
    M2C_FIELD(mtx, f32 *, 0) = (f32) (M2C_FIELD(mtx, f32 *, 0) * scale);
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) (M2C_FIELD(mtx, f32 *, 0x10) * scale);
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) (M2C_FIELD(mtx, f32 *, 0x20) * scale);
    M2C_FIELD(mtx, f32 *, 4) = (f32) (M2C_FIELD(mtx, f32 *, 4) * scale);
    M2C_FIELD(mtx, f32 *, 0x14) = (f32) (M2C_FIELD(mtx, f32 *, 0x14) * scale);
    M2C_FIELD(mtx, f32 *, 0x24) = (f32) (M2C_FIELD(mtx, f32 *, 0x24) * scale);
    M2C_FIELD(mtx, f32 *, 8) = (f32) (M2C_FIELD(mtx, f32 *, 8) * scale);
    M2C_FIELD(mtx, f32 *, 0x18) = (f32) (M2C_FIELD(mtx, f32 *, 0x18) * scale);
    M2C_FIELD(mtx, f32 *, 0x28) = (f32) (M2C_FIELD(mtx, f32 *, 0x28) * scale);
    M2C_FIELD(mtx, f32 *, 0x30) = (f32) (M2C_FIELD(mtx, f32 *, 0x30) * scale);
    M2C_FIELD(mtx, f32 *, 0x34) = (f32) (M2C_FIELD(mtx, f32 *, 0x34) * scale);
    M2C_FIELD(mtx, f32 *, 0x38) = (f32) (M2C_FIELD(mtx, f32 *, 0x38) * scale);
}

