#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u8 *gridBufs[];
extern u8 *gridHalfBufs[];
extern u8 *consoleScreenBuf;
extern s32 gridCols;
extern s32 gridRows;
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridParity;
extern void (*gridDrawCellFn)(s32, s32, u8 *, s32);

/* Walks a cell grid row by row and calls gridDrawCellFn once at the start of each run of occupied cells. */
static inline void drawGridCells(u8 *cells, s32 cols, s32 rows, s32 cellW, s32 cellH, s32 mode) {
    s32 col, row;
    s32 x, y;
    s32 inRun;
    u8 *cell;

    y = gridOriginY;
    if (mode) {
        cellW *= 2;
        cellH *= 2;
    }
    for (row = 0; row < rows; row++) {
        x = gridOriginX;
        inRun = 0;
        cell = cells + row * (cols + 1);
        for (col = 0; col < cols; col++) {
            if (*cell != 0) {
                if (inRun == 0) {
                    gridDrawCellFn(x, y, cell, mode);
                    inRun = 1;
                }
            } else if (inRun != 0) {
                inRun = 0;
            }
            cell++;
            x += cellW;
        }
        y += cellH;
    }
}

/* Overlays the console's last 8 text rows (non-zero cells only) onto the bottom of the active grid buffer, then redraws the full and half-size cell grids. */
void redrawConsoleGrid(void) {
    u8 *src;
    u8 *dst;
    s32 n;
    u8 c;
    s32 rowStride;
    s32 firstRow;
    s32 curRows, curCellW, curCellH, curCols;
    u8 *curBuf;

    rowStride = gridCols + 1;
    src = consoleScreenBuf;
    firstRow = gridRows - 8;
    dst = gridBufs[gridParity] + rowStride * firstRow;
    for (n = rowStride * 8; n != 0; n--) {
        c = *src;
        if (c != 0) {
            *dst = c;
        }
        src++;
        dst++;
    }

    curBuf = gridBufs[gridParity]; curRows = gridRows; curCellW = gridCellBaseWidth; curCellH = gridCellBaseHeight; curCols = gridCols;
    drawGridCells(curBuf, curCols, curRows, curCellW, curCellH, 0);
    drawGridCells(gridHalfBufs[gridParity], gridCols / 2, gridRows / 2, gridCellBaseWidth, gridCellBaseHeight, 1);
}

