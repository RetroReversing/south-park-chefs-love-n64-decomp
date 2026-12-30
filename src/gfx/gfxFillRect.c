#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gfxDlCursor;
typedef struct {
    char pad0[0x68];
    u32 frameBuffer;
    char pad6C[0xC];
} Task_;
typedef struct {
    s32 width;
    char pad4[0x18];
    s32 index;
    char pad20[8];
    Task_ t[2];
} Gbl_;
extern Gbl_ screenGrid;

#define GFX(a, b) { Gfx_ *_g = gfxDlCursor++; _g->w0 = (a); _g->w1 = (b); }

/* Queues an RDP command list that fills the rectangle (ulx, uly)-(lrx, lry) in the current
   frame buffer with a 16-bit color. The color is packed twice into one 32-bit fill word. */
void gfxFillRect(s32 ulx, s32 uly, s32 lrx, s32 lry, u32 color) {
    u32 fillColor = (((color >> 16) << 8) & 0xF800) | ((color & 0xF800) >> 5) | ((color & 0xF8) >> 2) | 1;
    fillColor |= fillColor << 16;

    GFX(0xE7000000, 0);
    GFX(0xFF100000 | ((screenGrid.width - 1) & 0xFFF), screenGrid.t[screenGrid.index].frameBuffer);
    GFX(0xE3000A01, 0x300000);
    GFX(0xF7000000, fillColor);
    GFX(0xF6000000 | ((lrx & 0x3FF) << 14) | ((lry & 0x3FF) << 2), ((ulx & 0x3FF) << 14) | ((uly & 0x3FF) << 2));
    GFX(0xE7000000, 0);
    GFX(0xE3000A01, 0);
}
