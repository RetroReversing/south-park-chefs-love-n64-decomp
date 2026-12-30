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
#define gDPNoParam(pkt, cmd) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(cmd, 24, 8); _g->w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->w1 = (u32)(data); }
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xE2, 3, 29, (c0) | (c1))
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->w1 = (u32)(i); }
#define gDPSetFillColor(pkt, d) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xF7, 24, 8); _g->w1 = (u32)(d); }
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define GPACK_ZDZ(z, dz) ((z) << 2 | (dz))

/* Fills a screen rectangle of the Z-buffer with a depth value (clipped to the screen) using an RDP fill, then restores the current frame buffer as the color image. */
void fillZBufferRect(s32 ulx, s32 uly, s32 lrx, s32 lry, f32 depth) {
    if (ulx < screenGrid.width && lrx >= 0 && uly < screenGrid.height && lry >= 0) {
        s32 zValue;
        u32 zBuf;
        s32 frameIdx;
        if (ulx < 0) {
            ulx = 0;
        }
        if (uly < 0) {
            uly = 0;
        }
        if (lrx >= screenGrid.width) {
            lrx = screenGrid.width - 1;
        }
        if (lry >= screenGrid.height) {
            lry = screenGrid.height - 1;
        }
        frameIdx = screenGrid.index;
        zBuf = screenGrid.zBuffer;
        zValue = (s16) (depth * 32767.0f);
        gDPPipeSync(gfxDlCursor++);
        gDPSetRenderMode(gfxDlCursor++, 0, 0);
        gDPSetColorImage(gfxDlCursor++, 0, 2, screenGrid.width, zBuf);
        gDPSetCycleType(gfxDlCursor++, 3 << 20);
        gDPSetFillColor(gfxDlCursor++, GPACK_ZDZ(zValue, 0) << 16 | GPACK_ZDZ(zValue, 0));
        gDPFillRectangle(gfxDlCursor++, ulx, uly, lrx, lry);
        gDPPipeSync(gfxDlCursor++);
        gDPSetColorImage(gfxDlCursor++, 0, 2, screenGrid.width, (screenGrid.t + frameIdx)->frameBuffer);
        gDPSetCycleType(gfxDlCursor++, 0);
    }
}
