#include "common.h"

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
typedef struct { s32 transform; s32 unk4; s32 textured; s32 translucent; s32 antialias; } PolyFlags;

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
extern s32 sGlyphPending;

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

#define SET_TEXTURE(state)                                              \
    {                                                                   \
        s32 value = (state);                                            \
        if (curTextureState != value) {                                 \
            curTextureState = value;                                    \
            if (pipeSyncEmitted == 0) {                                 \
                pipeSyncEmitted = 1;                                    \
                gDPPipeSync(gfxDlCursor++);                             \
            }                                                           \
            if (value == 0xE) {                                         \
                gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);     \
            } else if (value == 0xF) {                                  \
                gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);     \
            }                                                           \
        }                                                               \
    }
#define SET_PERSP(state, data)                                          \
        if (curRenderMode != (state)) {                                 \
            curRenderMode = (state);                                    \
            if (pipeSyncEmitted == 0) {                                 \
                pipeSyncEmitted = 1;                                    \
                gDPPipeSync(gfxDlCursor++);                             \
            }                                                           \
            gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, data);          \
        }

/* Sets the RDP render state for a batch of polygons (textured or flat, blended by transparency, optionally transformed), then emits its vertices and triangle display-list commands. */
void drawPolyBatch(PolyVertex *vertices, s32 count, s16 *tris, s32 triCount) {
    s32 translucent;
    s32 i;
    s32 modeLo;
    s32 texMode;
    s32 texOnMode;
    s32 modeHi;
    s32 dummy;
    f32 unused[4][4];

    D_800C4FF8 = 0;
    translucent = 0;
    for (i = 0; i < count; i++) {
        if ((vertices[i].color & 0xFF000000) != 0xFF000000) {
            translucent = 1;
            break;
        }
    }
    pipeSyncEmitted = 0;
    if (renderModeFlags.textured != 0) {
        setRenderMode(0xD);
        if (sGlyphPending != 0) {
            setCombineMode(5);
        } else {
            setCombineMode(4);
        }
        texOnMode = 0xE;
        texMode = texOnMode;
        if (renderModeFlags.textured == 0) {
            texMode = 0xF;
        }
        if (texMode != curTextureState) {
            curTextureState = texMode;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                gDPPipeSync(gfxDlCursor++);
            }
            if (texMode == texOnMode) {
                gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);
            } else if (texMode == 0xF) {
                gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
            }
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
    } else {
        setRenderMode(0xD);
        setCombineMode(6);
        SET_TEXTURE(0xF)
        if (renderModeFlags.translucent != 0) {
            if (translucent != 0) {
                SET_BLEND(0x15, 0x404A50, 0x104A50, 0x404240, 0x104240)
            } else {
                SET_BLEND(0x16, 0x442230, 0x112230, 0x0C084000, 0x03024000)
            }
        } else {
            SET_BLEND(0x16, 0x442230, 0x112230, 0x0C084000, 0x03024000)
        }
    }
    if (renderModeFlags.transform != 0) {
        PolyVtx *outVerts;

        SET_PERSP(7, 0x80000)
        if (vertexBatchMode != 9) {
            vertexBatchMode = 9;
        }
        if (gDisplayMatrixState != 0x11) {
            gDisplayMatrixState = 0x11;
            setDisplayMatrix(gDisplayMatrixCopy);
        }
        outVerts = (PolyVtx *)audioAccountBytes(count * 0x10);
        for (i = 0; i < count; i++) {
            outVerts[i].x = vertices[i].x;
            outVerts[i].y = vertices[i].y;
            outVerts[i].z = vertices[i].z;
            outVerts[i].s = vertices[i].s * (f32)(sGlyphOriginX << 6);
            outVerts[i].t = vertices[i].t * (f32)(sGlyphOriginY << 6);
            outVerts[i].r = (vertices[i].color & 0xFF0000) >> 16;
            outVerts[i].g = (vertices[i].color & 0xFF00) >> 8;
            outVerts[i].b = vertices[i].color & 0xFF;
            outVerts[i].a = (vertices[i].color & 0xFF000000) >> 24;
        }
        gSPVertex(gfxDlCursor++, outVerts, count, 0);
    } else {
        SET_PERSP(8, 0)
        if (vertexBatchMode != 0xB) {
            buildVertexBatch(getActiveSlotValue());
            vertexBatchMode = 0xB;
        }
        for (i = 0; i < count; i++) {
            f32 x = vertices[i].x;
            f32 y = vertices[i].y;
            f32 s = vertices[i].s;
            f32 t = vertices[i].t;
            u32 color = vertices[i].color;
            f32 ss = s * 32.0f;
            f32 tt = t * 32.0f;
            u32 rgba = (((color << 8) & ~0xFF) | (color >> 24));
            u32 st = ((((s32)ss << 16) & 0xFFFF0000) | ((s32)tt & 0xFFFF));

            s32 ix = (s32)x;
            s32 iy = (s32)y;
            gSPModifyVertex(gfxDlCursor++, i, 0x18, ((ix << 18) | ((iy & 0xFFFF) << 2)));
            gSPModifyVertex(gfxDlCursor++, i, 0x10, rgba);
            gSPModifyVertex(gfxDlCursor++, i, 0x14, st);
        }
    }
    if (triCount & 1) {
        Gfx *g;

        triCount--;
        g = gfxDlCursor++;
        g->words.w0 = _SHIFTL(tris[0] * 2, 16, 8) | _SHIFTL(tris[1] * 2, 8, 8) | _SHIFTL(tris[2] * 2, 0, 8) | _SHIFTL(5, 24, 8);
        g->words.w1 = 0;
        tris += 3;
    }
    while (triCount != 0) {
        Gfx *g;

        triCount -= 2;
        g = gfxDlCursor++;
        g->words.w0 = _SHIFTL(tris[0] * 2, 16, 8) | _SHIFTL(tris[1] * 2, 8, 8) | _SHIFTL(tris[2] * 2, 0, 8) | _SHIFTL(6, 24, 8);
        g->words.w1 = _SHIFTL(tris[3] * 2, 16, 8) | _SHIFTL(tris[4] * 2, 8, 8) | _SHIFTL(tris[5] * 2, 0, 8);
        tris += 6;
    }
}
