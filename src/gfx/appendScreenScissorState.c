#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gfxDlCursor;
typedef struct {
    char pad0[0x68];
    u32 frameBuffer;
    char pad6C[0xC];
} Task_;
typedef struct {
    s32 width;
    s32 height;
    char pad8[0x10];
    u32 zBuffer;
    s32 index;
    char pad20[8];
    Task_ t[2];
} Gbl_;
extern Gbl_ screenGrid;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define CMD(pkt, a, b) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(ulx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(uly) * 4.0F), 0, 12); _g->w1 = _SHIFTL(mode, 24, 2) | _SHIFTL((int)((float)(lrx) * 4.0F), 12, 12) | _SHIFTL((int)((float)(lry) * 4.0F), 0, 12); }
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->w1 = (u32)(i); }

/* Appends the fixed RDP setup commands to the display list: pipe sync, other-mode settings, scissor over the whole screen, and the color image of the current task's frame buffer. Also sets the z buffer when there is one. */
void appendScreenScissorState(void) {
    s32 taskIndex = screenGrid.index;

    CMD(gfxDlCursor++, 0xE7000000, 0);
    CMD(gfxDlCursor++, 0xE3000800, 0);
    gDPSetScissor(gfxDlCursor++, 0, 0, 0, screenGrid.width - 1, screenGrid.height - 1);
    CMD(gfxDlCursor++, 0xE3000F00, 0);
    CMD(gfxDlCursor++, 0xE3001001, 0);
    CMD(gfxDlCursor++, 0xE3000D01, 0);
    CMD(gfxDlCursor++, 0xE3000C00, 0);
    CMD(gfxDlCursor++, 0xE3001201, 0);
    CMD(gfxDlCursor++, 0xE3001402, 0xC00);
    CMD(gfxDlCursor++, 0xFCFFFFFF, 0xFFFE793C);
    CMD(gfxDlCursor++, 0xE3001700, 0);
    CMD(gfxDlCursor++, 0xE2001E01, 0);
    CMD(gfxDlCursor++, 0xE3001801, 0);
    CMD(gfxDlCursor++, 0xE200001C, 0);
    gDPSetColorImage(gfxDlCursor++, 0, 2, screenGrid.width, (screenGrid.t + taskIndex)->frameBuffer);
    CMD(gfxDlCursor++, 0xE3000A01, 0);
    if (screenGrid.zBuffer != 0) {
        CMD(gfxDlCursor++, 0xE7000000, 0);
        CMD(gfxDlCursor++, 0xFE000000, screenGrid.zBuffer);
    }
}
