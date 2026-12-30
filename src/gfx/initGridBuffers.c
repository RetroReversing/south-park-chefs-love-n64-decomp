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

void setDebugOutputHooks(s32, s32); /* matched callee */
s32 allocFromPool();    /* extern */
M2C_UNK memsetBytes(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK D_113E20;
extern M2C_UNK D_114070;
extern M2C_UNK D_13AE08;
extern s32 gridInitCount;
extern M2C_UNK gridBufs;
extern M2C_UNK gridHalfBufs;
extern s32 consoleScreenBuf;
extern s32 consoleCursorCol;
extern s32 consoleLineBuf;
extern s32 gridCols;
extern s32 gridRows;
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridBufIndex;
extern s32 gridParity;
extern s32 gridHalfResValid;
extern s32 gridDrawCellFn;

/* On first call, sizes the cell grid inside the margins and allocates its vertex and index buffers; later calls only count. */ void initGridBuffers(s32 width, s32 height, s32 cellWidth, s32 cellHeight, s32 marginX, s32 marginY, s32 mode) {
    s32 cols;
    s32 rows;

    if (gridInitCount++ == 0) {
        cols = (s32) (width - (marginX * 2)) / cellWidth;
        rows = (s32) (height - (marginY * 2)) / cellHeight;
        gridCellBaseWidth = cellWidth;
        gridCellBaseHeight = cellHeight;
        gridOriginX = marginX;
        gridOriginY = marginY;
        gridCols = cols;
        gridRows = rows;
        M2C_FIELD(&gridBufs, s32 *, 0) = allocFromPool((cols + 1) * rows, &D_13AE08, 0, cols);
        M2C_FIELD(&gridBufs, s32 *, 4) = allocFromPool((gridCols + 1) * gridRows, &D_13AE08, 0);
        M2C_FIELD(&gridHalfBufs, s32 *, 0) = allocFromPool((((s32) gridCols / 2) + 1) * ((s32) gridRows / 2), &D_13AE08, 0);
        M2C_FIELD(&gridHalfBufs, s32 *, 4) = allocFromPool((((s32) gridCols / 2) + 1) * ((s32) gridRows / 2), &D_13AE08, 0);
        consoleScreenBuf = allocFromPool((gridCols + 1) * 8, &D_13AE08, 0);
        memsetBytes(M2C_FIELD(&gridBufs, s32 *, 0), 0, (gridCols + 1) * gridRows);
        memsetBytes(M2C_FIELD(&gridBufs, s32 *, 4), 0, (gridCols + 1) * gridRows);
        memsetBytes(M2C_FIELD(&gridHalfBufs, s32 *, 0), 0, (((s32) gridCols / 2) + 1) * ((s32) gridRows / 2));
        memsetBytes(M2C_FIELD(&gridHalfBufs, s32 *, 4), 0, (((s32) gridCols / 2) + 1) * ((s32) gridRows / 2));
        memsetBytes(consoleScreenBuf, 0, (gridCols + 1) * 8);
        gridHalfResValid = 0;
        consoleCursorCol = 0;
        gridBufIndex = 0;
        gridParity = 1;
        gridDrawCellFn = mode;
        consoleLineBuf = consoleScreenBuf + ((gridCols + 1) * 7);
        setDebugOutputHooks((s32) &D_113E20, (s32) &D_114070);
    }
}

