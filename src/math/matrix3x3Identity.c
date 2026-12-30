#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* Sets the 3x3 part of a matrix (rows 16 bytes apart) to the identity: zeros, then 1.0 on the diagonal. */ void matrix3x3Identity(void *matrix) {
    f32 unity;
    s32 colIdx;
    s32 rowIdx;
    s32 byteOff;

    rowIdx = 0;
    colIdx = 0;
    do {
        byteOff = rowIdx * 4;
loop_2:
        *(s32 *)(matrix + byteOff) = 0;
        colIdx += 1;
        byteOff += 0x10;
        if (colIdx < 3) {
            goto loop_2;
        }
        rowIdx += 1;
        colIdx = 0;
    } while (rowIdx < 3);
    unity = *(f32 *)0x13A6E0;
    M2C_FIELD(matrix, f32 *, 0) = unity;
    M2C_FIELD(matrix, f32 *, 0x14) = unity;
    M2C_FIELD(matrix, f32 *, 0x28) = unity;
}

