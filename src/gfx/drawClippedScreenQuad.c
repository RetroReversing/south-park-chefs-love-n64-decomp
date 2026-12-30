#include "common_local_source_1073741825103.h"

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gSPModifyVertex(pkt, vtx, where, val) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(2, 24, 8) | _SHIFTL((where), 16, 8) | _SHIFTL((vtx) * 2, 0, 16)); _g->words.w1 = (unsigned int)(val); }
#define gSPLine3D(pkt, v0, v1, flag) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL((v0) * 2, 16, 8) | _SHIFTL((v1) * 2, 8, 8) | _SHIFTL(flag, 0, 8)); _g->words.w1 = 0; }
#define gSP2Triangles(pkt, v00, v01, v02, flag0, v10, v11, v12, flag1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(6, 24, 8) | _SHIFTL((v00) * 2, 16, 8) | _SHIFTL((v01) * 2, 8, 8) | _SHIFTL((v02) * 2, 0, 8)); _g->words.w1 = (_SHIFTL((v10) * 2, 16, 8) | _SHIFTL((v11) * 2, 8, 8) | _SHIFTL((v12) * 2, 0, 8)); }

typedef struct { s32 transform; s32 solid; s32 unk8; s32 translucent; s32 antialias; } PolyFlags;
typedef struct { u8 a; u8 r; u8 g; u8 b; } ColorBytes;

extern void getClipBox(s32 *, s32 *, s32 *, s32 *);
extern Gfx *gfxDlCursor;
extern PolyFlags renderModeFlags;

#define LERP_FROM(dst, src, t)                      \
    (dst)->r = (src)->r - ((src)->r - (dst)->r) * (t); \
    (dst)->g = (src)->g - ((src)->g - (dst)->g) * (t); \
    (dst)->b = (src)->b - ((src)->b - (dst)->b) * (t); \
    (dst)->a = (src)->a - ((src)->a - (dst)->a) * (t);
#define LERP_TO(dst, src, t)                        \
    (dst)->r = (src)->r + ((dst)->r - (src)->r) * (t); \
    (dst)->g = (src)->g + ((dst)->g - (src)->g) * (t); \
    (dst)->b = (src)->b + ((dst)->b - (src)->b) * (t); \
    (dst)->a = (src)->a + ((dst)->a - (src)->a) * (t);

static inline void setScreenVtx(s32 i, f32 x, f32 y, u32 color) {
    s32 ix = (s32)x;
    s32 iy = (s32)y;
    gSPModifyVertex(gfxDlCursor++, i, 0x18, ((ix << 18) | ((iy & 0xFFFF) << 2)));
    gSPModifyVertex(gfxDlCursor++, i, 0x10, ((color << 8) | (color >> 24)));
    gSPModifyVertex(gfxDlCursor++, i, 0x14, 0);
}

/* Draws a screen-space quad with four corner colours, clipped to the clip box with colours interpolated along cut edges, as outline lines or two triangles depending on solid mode. */ void drawClippedScreenQuad(f32 x, f32 y, f32 width, f32 height, u32 c0, u32 c1, u32 c2, u32 c3) {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    f32 x2;
    f32 y2;
    f32 t;
    ColorBytes *p0 = (ColorBytes *)&c0;
    ColorBytes *p1 = (ColorBytes *)&c1;
    ColorBytes *p2 = (ColorBytes *)&c2;
    ColorBytes *p3 = (ColorBytes *)&c3;

    x2 = x + width - 1.0f;
    y2 = y + height - 1.0f;
    getClipBox(&left, &top, &right, &bottom);
    if (x > right || y > bottom || x2 < left || y2 < top) {
        return;
    }
    if (y < top) {
        t = (y2 - top) / height;
        y = top;
        LERP_FROM(p0, p2, t)
        LERP_FROM(p1, p3, t)
    }
    if (y2 > bottom) {
        t = (bottom - y) / height;
        y2 = bottom;
        LERP_TO(p2, p0, t)
        LERP_TO(p3, p1, t)
    }
    if (x < left) {
        t = (x2 - left) / width;
        x = left;
        LERP_FROM(p0, p1, t)
        LERP_FROM(p2, p3, t)
    }
    if (x2 > right) {
        t = (right - x) / width;
        x2 = right;
        LERP_TO(p1, p0, t)
        LERP_TO(p3, p2, t)
    }
    x2 += 1.0f;
    y2 += 1.0f;
    setScreenVtx(0, x, y, c0);
    setScreenVtx(1, x, y2, c2);
    setScreenVtx(2, x2, y2, c3);
    setScreenVtx(3, x2, y, c1);
    if (renderModeFlags.solid == 0) {
        gSPLine3D(gfxDlCursor++, 0, 1, 0);
        gSPLine3D(gfxDlCursor++, 1, 2, 0);
        gSPLine3D(gfxDlCursor++, 2, 3, 0);
        gSPLine3D(gfxDlCursor++, 3, 0, 0);
    } else {
        gSP2Triangles(gfxDlCursor++, 0, 1, 2, 0, 2, 3, 0, 0);
    }
}
