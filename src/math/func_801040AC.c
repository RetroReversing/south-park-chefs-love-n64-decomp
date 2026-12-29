#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } MtxF44;
/* Multiplies two 4x4 float matrices into dst; copies an operand first when dst aliases it, so dst may equal lhs or rhs. */ void func_801040AC(f32 *dst, f32 *lhs, f32 *rhs) {
    MtxF44 copy;
    s32 row;
    f32 *rhsRow;

    if (dst == lhs) {
        copy = *(MtxF44 *)dst;
        if (lhs == rhs) {
            rhs = (f32 *)&copy;
        }
        lhs = (f32 *)&copy;
    } else if (dst == rhs) {
        copy = *(MtxF44 *)dst;
        rhs = (f32 *)&copy;
    }
    rhsRow = rhs;
    for (row = 0; row < 4; row++) {
        dst[0] = lhs[0] * rhsRow[0] + lhs[4] * rhsRow[1] + lhs[8] * rhsRow[2] + lhs[12] * rhsRow[3];
        dst[1] = lhs[1] * rhsRow[0] + lhs[5] * rhsRow[1] + lhs[9] * rhsRow[2] + lhs[13] * rhsRow[3];
        dst[2] = lhs[2] * rhsRow[0] + lhs[6] * rhsRow[1] + lhs[10] * rhsRow[2] + lhs[14] * rhsRow[3];
        dst[3] = lhs[3] * rhsRow[0] + lhs[7] * rhsRow[1] + lhs[11] * rhsRow[2] + lhs[15] * rhsRow[3];
        dst += 4;
        rhsRow += 4;
    }
}

