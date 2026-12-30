#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }

typedef struct { s32 transform; s32 unk4; s32 unk8; s32 translucent; s32 antialias; } PolyFlags;

extern s32 getActiveSlotValue(void);
extern void buildVertexBatch(s32);
extern void setRenderMode(s32);
extern void setRdpColor(u32);
extern void setDisplayMatrix(void *);
extern void setCombineMode(s32);
extern void mtxIdentity(void *);
extern s32 sGlyphIsLarge;
extern s32 sGlyphFlagSet;
extern s32 sGlyphPending;
extern s32 curCombineState;
extern s32 curRenderMode;
extern s32 vertexBatchMode;
extern s32 curTextureState;
extern s32 gDisplayMatrixState;
extern s32 D_800C4FF8;
extern s32 pipeSyncEmitted;
extern Gfx *gfxDlCursor;
extern PolyFlags renderModeFlags;
extern u8 gDisplayMatrixCopy[];
extern u8 renderMatrix[];

static inline void syncPipe(void) {
    if (pipeSyncEmitted == 0) {
        pipeSyncEmitted = 1;
        gDPPipeSync(gfxDlCursor++);
    }
}
static inline void useRenderMode(s32 mode) {
    if (mode != curRenderMode) {
        curRenderMode = mode;
        syncPipe();
        switch (mode) {
        case 7: gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0x80000); break;
        case 8: gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0); break;
        }
    }
}
static inline void useVertexBatch(s32 mode) {
    if (mode != vertexBatchMode) {
        switch (mode) {
        case 9: break;
        case 10: if (vertexBatchMode != 0xB) { buildVertexBatch(4); } break;
        case 11: buildVertexBatch(getActiveSlotValue()); break;
        }
        vertexBatchMode = mode;
    }
}
static inline void useTexture(s32 newState) {
    s32 state = newState;
    if (renderModeFlags.unk8 == 0) { state = 0xF; }
    if (state != curTextureState) {
        curTextureState = state;
        syncPipe();
        if (state == newState) {
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);
        } else if (state == 0xF) {
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
        }
    }
}
static inline void useMatrix(s32 mode) {
    if (mode != gDisplayMatrixState) {
        gDisplayMatrixState = mode;
        if (mode == 0x11) { setDisplayMatrix(gDisplayMatrixCopy); }
        else if (mode == 0x10) { setDisplayMatrix(renderMatrix); }
        else if (mode == 0x12) { char identity[0x40]; mtxIdentity(identity); setDisplayMatrix(identity); }
    }
}
static inline void useBlend(s32 state, s32 aa) {
    s32 modeHi = 0;
    s32 modeLo = 0;
    if (state != curCombineState) {
        curCombineState = state;
        syncPipe();
        if (aa != 0) {
            switch (state) {
            case 0x15: modeHi = 0x404A50; modeLo = 0x104A50; break;
            case 0x16: modeHi = 0x442230; modeLo = 0x112230; break;
            case 0x17: modeHi = 0x443078; modeLo = 0x113078; break;
            }
        } else {
            switch (state) {
            case 0x15: modeHi = 0x404240; modeLo = 0x104240; break;
            case 0x16: modeHi = 0x0C084000; modeLo = 0x03024000; break;
            case 0x17: modeHi = 0x443048; modeLo = 0x113048; break;
            }
        }
        gSPSetOtherMode(gfxDlCursor++, 0xE2, 3, 29, modeHi | modeLo);
    }
}
static inline void pickBlend(s32 translucent) {
    if (renderModeFlags.translucent != 0) {
        if (translucent != 0) {
            useBlend(0x15, renderModeFlags.antialias);
        } else if (sGlyphFlagSet != 0) {
            useBlend(0x17, renderModeFlags.antialias);
        } else {
            useBlend(0x16, renderModeFlags.antialias);
        }
    } else {
        useBlend(0x16, renderModeFlags.antialias);
    }
}
extern void drawSpriteQuad(f32, f32, f32, f32, f32, u32, u32, u32, u32);
extern void drawTextureRect(s32, s32, s32, s32, f32, f32, f32, f32);
extern void drawGlyphStrips(s32, s32, s32, s32, f32, f32, f32, f32);
extern void drawBillboardQuad(f32, f32, f32, f32, f32, f32, f32, f32, f32, u32, u32, u32, u32);
extern void getClipBox(s32 *, s32 *, s32 *, s32 *);
#define C(a) (*(const f32 *)(a))

static inline f32 mulf(f32 a, f32 b) { return a * b; }
static inline f32 lerp(f32 a, f32 b, f32 r) { return r * (b - a); }
static inline f32 lerp2(f32 a, f32 b, f32 r) { f32 d = b - a; f32 p = r * d; return p; }
static inline f32 scale(f32 n, f32 e, f32 d) { return n / e * d; }
static inline f32 scale2(f32 r, f32 d) { return r * d; }
static inline f32 scale3(f32 r, f32 d) { d = r * d; return d; }
void drawClippedQuad(f32 x, f32 y, f32 z, f32 w, f32 h, f32 s0, f32 t0, f32 s1, f32 t1, u32 color) {
    s32 translucent;

    if (w < C(0x13B960) && w > C(0x13B964)) return;
    if (h < C(0x13B960) && h > C(0x13B968)) return;
    if (renderModeFlags.unk8 == 0 || renderModeFlags.unk4 == 0) {
        drawSpriteQuad(x, y, z, w, h, color, color, color, color);
        return;
    }
    { s32 al = (color & 0xFF000000) >> 24; translucent = al != 0xFF; }
    if (renderModeFlags.transform != 0) {
        pipeSyncEmitted = 0;
        setRenderMode(0xD);
        useTexture(0xE);
        useVertexBatch(9);
        useMatrix(0x10);
        setCombineMode(sGlyphPending != 0 ? 5 : 4);
        useRenderMode(7);
        pickBlend(translucent);
        D_800C4FF8 = 0x13;
        drawBillboardQuad(x, y, z, w, h, s0, t0, s1, t1, color, color, color, color);
    } else {
        s32 x0, y0, x1, y1;
        s32 cx0, cy0, cx1, cy1;

        pipeSyncEmitted = 0;
        setRenderMode(0xD);
        useTexture(0xE);
        setRdpColor(color);
        useRenderMode(8);
        if (sGlyphFlagSet != 0) setCombineMode(1); else setCombineMode(2);
        pickBlend(translucent);
        D_800C4FF8 = 0x14;
        syncPipe();
        x0 = x;
        y0 = y;
        x1 = x + w - C(0x13B96C);
        y1 = y + h - C(0x13B96C);
        if (x1 < x0) {
            s32 t = x0; f32 f;
            x0 = x1; x1 = t;
            f = s0; s0 = s1; s1 = f;
            w = -w;
        }
        if (y1 < y0) {
            s32 t = y0; f32 f;
            y0 = y1; y1 = t;
            f = t0; t0 = t1; t1 = f;
            h = -h;
        }
        getClipBox(&cx0, &cy0, &cx1, &cy1);
        if (x1 > cx1 || x0 < cx0 || y1 > cy1 || y0 < cy0) {
            if (x0 > cx1 || y0 > cy1 || x1 < cx0 || y1 < cy0) return;
{ f32 d; f32 r; f32 n;
            if (y0 < cy0) {  n = (f32)(cy0 - y0); d = (t1 - t0); r = n / h; d = mulf(r, d); y0 = cy0; h = y1 - y0 + 1; t0 += d; }
            if (y1 > cy1) {  n = (f32)(cy1 - y0); d = (t1 - t0); r = n / h; d = mulf(r, d); y1 = cy1; t1 = t0 + d; }
            if (x0 < cx0) {  n = (f32)(cx0 - x0); d = (s1 - s0); r = n / w; d = mulf(r, d); x0 = cx0; w = x1 - x0 + 1; s0 += d; }
            if (x1 > cx1) {  n = (f32)(cx1 - x0); d = (s1 - s0); r = n / w; d = mulf(r, d); x1 = cx1; s1 = s0 + d; }
}        }
        if (s1 < s0 || t1 < t0 || sGlyphIsLarge != 0) {
            drawGlyphStrips(x0, y0, x1, y1, s0, t0, s1, t1);
        } else {
            drawTextureRect(x0, y0, x1, y1, s0, t0, s1, t1);
        }
    }
}

