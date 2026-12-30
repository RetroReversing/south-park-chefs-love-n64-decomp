#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 getDrawBuffer(void);
void getDisplaySize(s32 *, s32 *);
extern u8 fontBitmaps[];
/* Draws a zero-terminated string of 8x8 font glyphs into the draw buffer with its top-left at (x, y).
 * doubleSize: each font pixel becomes a 2x2 block, with black for background and white for text, so the glyph is opaque.
 * Otherwise only the text pixels are written, in white, and the background is left as it was. */
void drawFontString(s32 x, s32 y, u8 *text, s32 doubleSize) {
    s32 dims[2];
    s16 *d;
    u8 *src;
    u8 mask;
    s32 col;
    s32 color;
    s32 black;
    s32 white;

    getDisplaySize(&dims[0], &dims[1]);
    white = 0xFFFF;
    black = 1;
    d = (s16 *)(getDrawBuffer() + y * dims[0] * 2 + (x << 1));
    src = text;
    if (*src == 0) return;

    while (*src != 0) {
        col = 0;
        do {
            mask = fontBitmaps[(*src) * 8 + col];
            if (doubleSize != 0) {
                if (!(mask & 0x80)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x40)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x20)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x10)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x8)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x4)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x2)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color; d -= dims[0]; d += 2;
                if (!(mask & 0x1)) color = black; else color = white;
                *d = color; d++; *d = color; d += dims[0]; *d = color; d--; *d = color;
                d -= dims[0]; d += 2; d += dims[0] * 2; d -= 16;
            } else {
                if (mask & 0x80) *d = white;
                d++;
                if (mask & 0x40) *d = white;
                d++;
                if (mask & 0x20) *d = white;
                d++;
                if (mask & 0x10) *d = white;
                d++;
                if (mask & 0x8) *d = white;
                d++;
                if (mask & 0x4) *d = white;
                d++;
                if (mask & 0x2) *d = white;
                d++;
                if (mask & 0x1) *d = white;
                d++;
                d += dims[0];
                d -= 8;
            }
            col++;
        } while (col < 8);

        if (doubleSize != 0) {
            d -= dims[0] * 16;
            d += 16;
        } else {
            d -= dims[0] * 8;
            d += 8;
        }
        src++;
    }
}

