#include "decompdecomp_sync_59175f2c81deed1351d4.h"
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

/* Copies the three columns of a 3x3 matrix (rows 16 bytes apart) into col0, col1 and col2. */ void matrix3x3GetColumns(void *matrix, void *col0, void *col1, void *col2) {
    M2C_FIELD(col0, f32 *, 0) = (f32) M2C_FIELD(matrix, f32 *, 0);
    M2C_FIELD(col0, f32 *, 4) = (f32) M2C_FIELD(matrix, f32 *, 0x10);
    M2C_FIELD(col0, f32 *, 8) = (f32) M2C_FIELD(matrix, f32 *, 0x20);
    M2C_FIELD(col1, f32 *, 0) = (f32) M2C_FIELD(matrix, f32 *, 4);
    M2C_FIELD(col1, f32 *, 4) = (f32) M2C_FIELD(matrix, f32 *, 0x14);
    M2C_FIELD(col1, f32 *, 8) = (f32) M2C_FIELD(matrix, f32 *, 0x24);
    M2C_FIELD(col2, f32 *, 0) = (f32) M2C_FIELD(matrix, f32 *, 8);
    M2C_FIELD(col2, f32 *, 4) = (f32) M2C_FIELD(matrix, f32 *, 0x18);
    M2C_FIELD(col2, f32 *, 8) = (f32) M2C_FIELD(matrix, f32 *, 0x28);
}

