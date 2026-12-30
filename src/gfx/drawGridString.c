#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u8 *gridBufs[];
extern u8 *gridHalfBufs[];
extern s32 gridCols, gridRows, gridBufIndex, gridHalfResValid;

static inline void putCell(u8 *buf, s32 w, s32 x, s32 y, u8 c) {
    if (x < w && x >= 0 && y >= 0) {
        buf[y * (w + 1) + x] = c;
    }
}

/* Writes the string s into the current character grid starting at cell (x, y). Byte 0x08 fills
 * blanks up to the next multiple-of-8 column, 0x0A starts a new line at x, 0x0D is skipped, and
 * any other byte is written as a cell. Uses the half-resolution grid when it is valid. */
void drawGridString(u8 *s, s32 x, s32 y) {
    s32 startX, cols, rows;
    u8 *buf;
    u8 c;

    startX = x;
    if (s == 0) { return; }
    if (gridHalfResValid != 0) {
        cols = gridCols / 2;
        rows = gridRows / 2;
        buf = gridHalfBufs[gridBufIndex];
    } else {
        cols = gridCols;
        rows = gridRows;
        buf = gridBufs[gridBufIndex];
    }
    if (x >= cols) { return; }
    c = *s;
    while (c != 0 && y < rows) {
        if (c == 8) {
            do {
                if (x < cols && x >= 0 && y >= 0) {
                    buf[y * (cols + 1) + x] = 0x20;
                }
                x++;
            } while (x & 7);
        } else if (c == 0xD) {
        } else {
            switch (c) {
            case 0xA:
                y++;
                x = startX;
                break;
            default:
                putCell(buf, cols, x, y, c);
                x++;
                break;
            }
        }
        s++;
        c = *s;
    }
}
