#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gSPGeometryMode(pkt, c, s) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xD9, 24, 8) | _SHIFTL(~(u32)(c), 0, 24); _g->words.w1 = (u32)(s); }
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xE2, 3, 29, (c0) | (c1))

void mtxIdentity(void *);
void setThreeFloatFields(void *, f32);
void setTemporaryView(s32);
s32 getRenderMode(void);
void resetRenderCache(void);
extern s32 renderCacheDirty;
extern s32 curCombineState;
extern s32 renderModeId;
extern s32 pipeSyncEmitted;
extern Gfx *gfxDlCursor;
typedef struct { s32 f[5]; } RenderFlags;
extern RenderFlags renderModeFlags;
extern f32 renderMatrix[];
typedef struct { s32 x, y, z; } Vec3i;
extern Vec3i renderOffset;

static inline void pipeSync(void) {
    if (pipeSyncEmitted == 0) {
        pipeSyncEmitted = 1;
        gDPPipeSync(gfxDlCursor++);
    }
}

static inline void setRenderState(s32 state, s32 alt, u32 a0, u32 a1, u32 b0, u32 b1) {
    u32 c0, c1;

    if (curCombineState != state) {
        curCombineState = state;
        pipeSync();
        if (alt) {
            c0 = a0;
            c1 = a1;
        } else {
            c0 = b0;
            c1 = b1;
        }
        gDPSetRenderMode(gfxDlCursor++, c0, c1);
    }
}

/* Converts the packed render mode bits into per-feature flags, emits the RDP
   commands for the new mode, resets the render matrix and offset, and marks the
   render cache dirty. */
/* Converts packed render mode bits into per-feature flags, emits the RDP commands for the new mode, resets the render matrix and offset, and marks the render cache dirty. */ void emitRenderMode(s32 modeBits) {
    RenderFlags flags;

    flags.f[0] = (modeBits & 5) == 5;
    flags.f[1] = (modeBits & 0x30) == 0x30;
    flags.f[2] = (modeBits & 0x300) == 0x300;
    flags.f[3] = (modeBits & 0x3000) == 0x3000;
    flags.f[4] = (modeBits & 0x30000) == 0x30000;
    resetRenderCache();
    pipeSyncEmitted = 0;
    gDPPipeSync(gfxDlCursor++);
    pipeSyncEmitted = 1;
    if (flags.f[1] == 0) {
        renderModeId = 0xC;
        setTemporaryView(1);
    } else {
        renderModeId = 0xD;
    }
    gSPSetOtherMode(gfxDlCursor++, 0xE3, 20, 2, 0);
    gSPGeometryMode(gfxDlCursor++, 0x2F0605, 0);
    gSPGeometryMode(gfxDlCursor++, 0, 0x200004);
    if (flags.f[4] != 0) {
        gSPGeometryMode(gfxDlCursor++, 0, 1);
    }
    if (flags.f[3] != 0) {
        setRenderState(0x15, flags.f[4], 0x404A50, 0x104A50, 0x404240, 0x104240);
    } else {
        setRenderState(0x16, flags.f[4], 0x442230, 0x112230, 0x0C084000, 0x03024000);
    }
    if (getRenderMode() != 0) {
        gSPSetOtherMode(gfxDlCursor++, 0xE3, 12, 2, 0x2000);
    } else {
        gSPSetOtherMode(gfxDlCursor++, 0xE3, 12, 2, 0);
    }
    renderOffset.x = 0;
    renderOffset.y = 0;
    renderOffset.z = 0;
    mtxIdentity(renderMatrix);
    setThreeFloatFields(renderMatrix, 0.125f);
    renderModeFlags = flags;
    renderCacheDirty = 1;
}
