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
extern f32 D_800D6130[];
typedef struct { s32 x, y, z; } Vec3i;
extern Vec3i D_800D6170;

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

void func_80131538(s32 flags) {
    RenderFlags f;

    f.f[0] = (flags & 5) == 5;
    f.f[1] = (flags & 0x30) == 0x30;
    f.f[2] = (flags & 0x300) == 0x300;
    f.f[3] = (flags & 0x3000) == 0x3000;
    f.f[4] = (flags & 0x30000) == 0x30000;
    resetRenderCache();
    pipeSyncEmitted = 0;
    gDPPipeSync(gfxDlCursor++);
    pipeSyncEmitted = 1;
    if (f.f[1] == 0) {
        renderModeId = 0xC;
        setTemporaryView(1);
    } else {
        renderModeId = 0xD;
    }
    gSPSetOtherMode(gfxDlCursor++, 0xE3, 20, 2, 0);
    gSPGeometryMode(gfxDlCursor++, 0x2F0605, 0);
    gSPGeometryMode(gfxDlCursor++, 0, 0x200004);
    if (f.f[4] != 0) {
        gSPGeometryMode(gfxDlCursor++, 0, 1);
    }
    if (f.f[3] != 0) {
        setRenderState(0x15, f.f[4], 0x404A50, 0x104A50, 0x404240, 0x104240);
    } else {
        setRenderState(0x16, f.f[4], 0x442230, 0x112230, 0x0C084000, 0x03024000);
    }
    if (getRenderMode() != 0) {
        gSPSetOtherMode(gfxDlCursor++, 0xE3, 12, 2, 0x2000);
    } else {
        gSPSetOtherMode(gfxDlCursor++, 0xE3, 12, 2, 0);
    }
    D_800D6170.x = 0;
    D_800D6170.y = 0;
    D_800D6170.z = 0;
    mtxIdentity(D_800D6130);
    setThreeFloatFields(D_800D6130, 0.125f);
    renderModeFlags = f;
    renderCacheDirty = 1;
}

