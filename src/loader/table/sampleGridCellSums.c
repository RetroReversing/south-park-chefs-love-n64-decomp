#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 w[11]; } Copy44;
typedef struct {
    char pad0[0x14];
    u16 m14, m16, m18, m1A;
    char pad1C[0x10];
    u8 m2C, m2D, m2E, m2F;
    char pad30[0x8];
    s32 m38;
} R1;
typedef struct {
    char pad0[0x44];
    s32 m44;
    char pad48[0x3];
    u8 m4B, m4C, m4D, m4E, m4F, m50, m51, m52, m53, m54, m55, m56, m57;
    void *m58;
    void *m5C;
} R0;

/* Copies the 44-byte header of a summed-area table entry into dst, then adds the row sum and column sum for cell (cellX, cellY) into dst->m14 and dst->m16 and looks up the cell's own values. */
void sampleGridCellSums(u8 *srcData, void *dstData, u32 cellX, u32 cellY) {
    R0 *src = (R0 *)srcData;
    R1 *dst = (R1 *)dstData;
    s32 rowLimit, colLimit, colIndex, rowIndex;
    s32 rowSum, colSum;
    s32 rowCount, colCount, i;
    s32 *rowPtr;
    s32 *rowLastPtr;
    s32 *colLastPtr;

    *(Copy44 *)dstData = *(Copy44 *)srcData;
    dst->m2C = src->m54;
    dst->m2D = src->m55;

    if (cellY < src->m51) {
        rowIndex = cellY;
        dst->m2C = src->m52;
        dst->m2D = src->m53;
        rowLimit = -1;
        if (rowIndex != 0)
            rowLimit = rowIndex - 1;
    } else {
        rowLimit = -1;
        rowIndex = (s32)(cellY - src->m51) + src->m4F;
        if (src->m51 != 0)
            rowLimit = cellY;
    }

    if (cellX < src->m50) {
        colIndex = cellX;
        dst->m2C = src->m52;
        dst->m2D = src->m53;
        colLimit = -1;
        if (colIndex != 0)
            colLimit = colIndex - 1;
    } else {
        colLimit = -1;
        colIndex = (s32)(cellX - src->m50) + src->m4E;
        if (src->m50 != 0)
            colLimit = cellX;
    }

    rowSum = 0;
    colSum = 0;

    rowCount = rowLimit;
    if ((s32)src->m51 < rowCount)
        rowCount = src->m51;
    if ((rowLimit != -1)) { if ((colSum < rowCount)) {
        rowPtr = (s32 *)src->m58;
        for (i = 0; i < rowCount; i++) {
            rowSum += *rowPtr;
            rowPtr++;
        }
    } }

    colCount = colLimit;
    if ((s32)src->m50 < colCount)
        colCount = src->m50;
    if (colLimit != -1) {
        for (i = 0; i < colCount; i++) {
            colSum += ((s32 *)src->m5C)[i];
        }
    }
    if ((s32)src->m51 < rowLimit) {
        rowLastPtr = (s32 *)src->m58;
        rowSum += (rowLimit - src->m51) * rowLastPtr[src->m51 - 1];
    }
    if ((s32)src->m50 < colLimit) {
        colLastPtr = (s32 *)src->m5C;
        colSum += (colLimit - src->m50) * colLastPtr[src->m50 - 1];
    }

    if (cellY < src->m51)
        dst->m18 = *(u16 *)((s8 *)src->m58 + cellY * 4 + 2);
    else
        dst->m18 = *(u16 *)((s8 *)src->m58 + src->m51 * 4 - 2);

    if (cellX < src->m50)
        dst->m1A = *(u16 *)((s8 *)src->m5C + cellX * 4 + 2);
    else
        dst->m1A = *(u16 *)((s8 *)src->m5C + src->m50 * 4 - 2);

    dst->m38 = *(s32 *)((s8 *)src->m44 + (colIndex * src->m4B + rowIndex) * 8);
    if ((colIndex == src->m4C) && (rowIndex == src->m4D)) {
        dst->m2E = src->m56;
        dst->m2F = src->m57;
    } else {
        dst->m2E = dst->m2C;
        dst->m2F = dst->m2D;
    }
    dst->m14 += rowSum;
    dst->m16 += colSum;
}

