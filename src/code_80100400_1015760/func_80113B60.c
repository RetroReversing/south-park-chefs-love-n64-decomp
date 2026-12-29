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
extern void (*D_800CCE98)(s32, s32, u8 *, s32);

static inline void drawCells(u8 *buf, s32 cols, s32 rows, s32 cellW, s32 cellH, s32 mode) {
    s32 i, j;
    s32 x, y;
    s32 flag;
    u8 *p;

    y = gridOriginY;
    if (mode) {
        cellW *= 2;
        cellH *= 2;
    }
    for (i = 0; i < rows; i++) {
        x = gridOriginX;
        flag = 0;
        p = buf + i * (cols + 1);
        for (j = 0; j < cols; j++) {
            if (*p != 0) {
                if (flag == 0) {
                    D_800CCE98(x, y, p, mode);
                    flag = 1;
                }
            } else if (flag != 0) {
                flag = 0;
            }
            p++;
            x += cellW;
        }
        y += cellH;
    }
}

void func_80113B60(void) {
    u8 *src;
    u8 *dst;
    s32 n;
    u8 c;
    s32 w;
    s32 h;
    s32 r1, w1, h1, c1;
    u8 *b1;

    w = gridCols + 1;
    src = consoleScreenBuf;
    h = gridRows - 8;
    dst = gridBufs[gridParity] + w * h;
    for (n = w * 8; n != 0; n--) {
        c = *src;
        if (c != 0) {
            *dst = c;
        }
        src++;
        dst++;
    }

    b1 = gridBufs[gridParity]; r1 = gridRows; w1 = gridCellBaseWidth; h1 = gridCellBaseHeight; c1 = gridCols;
    drawCells(b1, c1, r1, w1, h1, 0);
    drawCells(gridHalfBufs[gridParity], gridCols / 2, gridRows / 2, gridCellBaseWidth, gridCellBaseHeight, 1);
}

