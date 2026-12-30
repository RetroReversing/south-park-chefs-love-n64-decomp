#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } W4;

extern u8 gDisplayMatrixCopy[];
extern s32 gDisplayMatrixState;
void setDisplayMatrix(void *matrix);

/* Copies the 64-byte matrix into gDisplayMatrixCopy; the first call marks the state pending (0x11), and then the matrix is applied. */
void copyDisplayMatrix(u8 *matrix) {
    u8 *dstMatrix = gDisplayMatrixCopy;
    u8 *srcMatrix = matrix;
    u8 *srcEnd = matrix + 0x40;

    do {
        *(W4 *)dstMatrix = *(W4 *)srcMatrix;
        srcMatrix += 0x10;
        dstMatrix += 0x10;
    } while (srcMatrix != srcEnd);
    if (gDisplayMatrixState == 0) {
        gDisplayMatrixState = 0x11;
    }
    if (gDisplayMatrixState == 0x11) {
        setDisplayMatrix(matrix);
    }
}

