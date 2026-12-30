#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#define gSPVertex(pkt, v, n, v0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(1, 24, 8) | _SHIFTL((n), 12, 8) | _SHIFTL((v0) + (n), 1, 7); _g->words.w1 = (unsigned int)(v); }
#define gSPModifyVertex(pkt, vtx, where, val) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(2, 24, 8) | _SHIFTL((where), 16, 8) | _SHIFTL((vtx) * 2, 0, 16)); _g->words.w1 = (unsigned int)(val); }
#define gSPLine3D(pkt, v0, v1, flag) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL((v0) * 2, 16, 8) | _SHIFTL((v1) * 2, 8, 8) | _SHIFTL(flag, 0, 8)); _g->words.w1 = 0; }

typedef struct { f32 x; f32 y; f32 z; f32 s; f32 t; u32 color; } PolyVertex;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u8 r; u8 g; u8 b; u8 a; } PolyVtx;
typedef struct { s32 transform; s32 unk4; s32 unk8; s32 translucent; s32 antialias; } PolyFlags;

extern s32 audioAccountBytes(s32);
extern s32 getActiveSlotValue(void);
extern void buildVertexBatch(s32);
extern void setRenderMode(s32);
extern void setDisplayMatrix(void *);
extern void setCombineMode(s32);
extern s32 sGlyphOriginX;
extern s32 sGlyphOriginY;
extern s32 sGlyphFlagSet;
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
extern const f32 D_0013B958;

#define SET_BLEND(state, hiOn, loOn, hiOff, loOff)                      \
    {                                                                   \
        s32 alt = renderModeFlags.antialias;                            \
        s32 value = (state);                                            \
        if (curCombineState != value) {                                 \
            curCombineState = value;                                    \
            if (pipeSyncEmitted == 0) {                                 \
                pipeSyncEmitted = 1;                                    \
                gDPPipeSync(gfxDlCursor++);                             \
            }                                                           \
            if (alt != 0) {                                             \
                modeHi = (hiOn);                                        \
                modeLo = (loOn);                                        \
            } else {                                                    \
                modeHi = (hiOff);                                       \
                modeLo = (loOff);                                       \
            }                                                           \
            gSPSetOtherMode(gfxDlCursor++, 0xe2, 3, 29, modeHi | modeLo); \
        }                                                               \
    }

/* Sets the RDP render state for a batch of colored vertices, uploads them either transformed or through the fixed vertex batch, then appends the line segments as RDP line commands. */ void drawPolyVertexBatch(PolyVertex *verts, s32 count, s16 *lineIndices, s32 lineIndexCount) {
    s32 translucent;
    s32 i;
    s32 modeLo;
    s32 modeHi;
    s32 dummy;
    f32 unused[4][4];

    D_800C4FF8 = 0;
    translucent = 0;
    for (i = 0; i < count; i++) {
        if ((verts[i].color & 0xFF000000) != 0xFF000000) {
            translucent = 1;
            break;
        }
    }
    pipeSyncEmitted = 0;
    setRenderMode(0xC);
    setCombineMode(6);
    if (curTextureState != 0xF) {
        curTextureState = 0xF;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        } else {
            modeHi = 0;
        }
        gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
    }
    if (curRenderMode != 8) {
        curRenderMode = 8;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0);
    }
    if (renderModeFlags.translucent != 0) {
        if (translucent != 0) {
            SET_BLEND(0x15, 0x404A50, 0x104A50, 0x404240, 0x104240)
        } else if (sGlyphFlagSet != 0) {
            SET_BLEND(0x17, 0x443078, 0x113078, 0x443048, 0x113048)
        } else {
            SET_BLEND(0x16, 0x442230, 0x112230, 0x0C084000, 0x03024000)
        }
    } else {
        SET_BLEND(0x16, 0x442230, 0x112230, 0x0C084000, 0x03024000)
    }
    if (renderModeFlags.transform != 0) {
        PolyVtx *out;

        if (vertexBatchMode != 9) {
            vertexBatchMode = 9;
        }
        if (gDisplayMatrixState != 0x11) {
            gDisplayMatrixState = 0x11;
            setDisplayMatrix(gDisplayMatrixCopy);
        }
        out = (PolyVtx *)audioAccountBytes(count * 0x10);
        for (i = 0; i < count; i++) {
            out[i].x = verts[i].x;
            out[i].y = verts[i].y;
            out[i].z = verts[i].z;
            out[i].s = verts[i].s * (f32)(sGlyphOriginX << 6);
            out[i].t = verts[i].t * (f32)(sGlyphOriginY << 6);
            out[i].r = (verts[i].color & 0xFF0000) >> 16;
            out[i].g = (verts[i].color & 0xFF00) >> 8;
            out[i].b = verts[i].color & 0xFF;
            out[i].a = (verts[i].color & 0xFF000000) >> 24;
        }
        gSPVertex(gfxDlCursor++, out, count, 0);
    } else {
        if (vertexBatchMode != 0xB) {
            buildVertexBatch(getActiveSlotValue());
            vertexBatchMode = 0xB;
        }
        for (i = 0; i < count; i++) {
            f32 x = verts[i].x;
            f32 y = verts[i].y;
            f32 s = verts[i].s;
            f32 t = verts[i].t;
            u32 color = verts[i].color;
            f32 ss = s * *(const f32 *)0x13B958;
            f32 tt = t * *(const f32 *)0x13B958;
            u32 rgba = (((color << 8) & ~0xFF) | (color >> 24));
            u32 st = ((((s32)ss << 16) & 0xFFFF0000) | ((s32)tt & 0xFFFF));

            s32 ix = (s32)x;
            s32 iy = (s32)y;
            gSPModifyVertex(gfxDlCursor++, i, 0x18, ((ix << 18) | ((iy & 0xFFFF) << 2)));
            gSPModifyVertex(gfxDlCursor++, i, 0x10, rgba);
            gSPModifyVertex(gfxDlCursor++, i, 0x14, st);
        }
    }
    while (lineIndexCount != 0) {
        Gfx *g;

        lineIndexCount--;
        g = gfxDlCursor++;
        g->words.w0 = _SHIFTL(lineIndices[0] * 2, 16, 8) | _SHIFTL(lineIndices[1] * 2, 8, 8) | _SHIFTL(8, 24, 8);
        g->words.w1 = 0;
        lineIndices += 2;
    }
}

