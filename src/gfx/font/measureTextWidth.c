#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
s16 getFontTracking(s32);
s32 getFontEntry(s32);

/* Returns the pixel width of a string of length characters in the given font: the sum of each printable glyph's advance, plus the tracking between characters. */
s32 measureTextWidth(s32 fontId, u8 *text, s32 length_in) {
    s32 length;
    s32 width;
    s32 i;
    s32 c;
    u8 *glyphs;
    u8 *p;
    width = fontId;
    length = length_in;
    length_in = 0;

    p = text;
    glyphs = (u8 *)getFontEntry(width);
    width = 0;
    i = 0;
    if (__repair_inline(length, 0)) {
        do {
            c = *p++;
            c -= 0x20;
            if ((u32)c < 0x60) {
                width += *(s8 *)(glyphs + (c *= 8) + 8);
            }
            i++;
        } while (i < length);
    }
    return width + (s16)getFontTracking(fontId) * (length - 1);
}
