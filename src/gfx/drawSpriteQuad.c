#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012BD48 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80132D80 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
M2C_UNK buildVertexBatch(M2C_UNK);
M2C_UNK drawBillboardQuad(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK drawClippedScreenQuad(f32, f32, f32, f32, s32, s32, s32, s32);
M2C_UNK setCombineMode(M2C_UNK);
M2C_UNK setRenderMode(M2C_UNK);
M2C_UNK setDisplayMatrix(M2C_UNK *);
extern s8 curCombineState;
extern s32 curRenderMode;
extern s32 vertexBatchMode;
extern s32 curTextureState;
extern s32 gDisplayMatrixState;
extern s32 D_800C4FF8;
extern s32 pipeSyncEmitted;
extern Gfx *gfxDlCursor;
extern M2C_UNK renderMatrix;
typedef struct { s32 m0; char pad4[0x8]; s32 mC; s32 m10; } Rec_D_8006E788;
extern Rec_D_8006E788 renderModeFlags;
/* Draws a sprite quad, emitting combine, render-mode and texture commands only when the cached RDP state differs. */ void drawSpriteQuad(f32 x0, f32 y0, f32 z, f32 x1, f32 y1, s32 attr0, s32 attr1, s32 attr2, s32 attr3) {
    M2C_UNK modeTag; s32 *modeLow; M2C_UNK modeHigh; char scratch[0x40];
    D_800C4FF8 = 0;
    pipeSyncEmitted = 0;
    setRenderMode(0xD);
    setCombineMode(6);
    if (curRenderMode != 8) {
        curRenderMode = 8;
        if (pipeSyncEmitted == 0) { pipeSyncEmitted = 1; gDPPipeSync(gfxDlCursor++); }
        gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0);
    }
    if (curTextureState != 0xF) {
        curTextureState = 0xF;
        if (pipeSyncEmitted == 0) { pipeSyncEmitted = 1; gDPPipeSync(gfxDlCursor++); }
        gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
    }
    modeTag = 0x15;
    if (renderModeFlags.mC != 0) {
        modeHigh = renderModeFlags.m10;
        if ((*(s32 *)&curCombineState) != 0x15) {
            modeLow = &pipeSyncEmitted;
            (*(s32 *)&curCombineState) = 0x15;
            if (pipeSyncEmitted == 0) { pipeSyncEmitted = 1; gDPPipeSync(gfxDlCursor++); }
            if (modeHigh != 0) { modeHigh = 0x404A50; modeLow = (s32 *)0x104A50; }
            else { modeHigh = 0x404240; modeLow = (s32 *)0x104240; }
            modeTag = 0xE200001C;
            gSPSetOtherMode(gfxDlCursor++, 0xe2, 3, 29, modeHigh | (s32) modeLow);
        }
    } else {
        modeHigh = renderModeFlags.m10;
        modeTag = 0x16;
        if ((*(s32 *)&curCombineState) != 0x16) {
            modeLow = &pipeSyncEmitted;
            (*(s32 *)&curCombineState) = 0x16;
            if (pipeSyncEmitted == 0) { pipeSyncEmitted = 1; gDPPipeSync(gfxDlCursor++); }
            if (modeHigh != 0) { modeHigh = 0x442230; modeLow = (s32 *)0x112230; }
            else { modeHigh = 0x0C084000; modeLow = (s32 *)0x03024000; }
            modeTag = 0xE200001C;
            gSPSetOtherMode(gfxDlCursor++, 0xe2, 3, 29, modeHigh | (s32) modeLow);
        }
    }
    if (renderModeFlags.m0 != 0) {
        if (vertexBatchMode != 9) { vertexBatchMode = 9; }
        if (gDisplayMatrixState != 0x10) {
            gDisplayMatrixState = 0x10;
            setDisplayMatrix(&renderMatrix);
        }
        drawBillboardQuad(x0, y0, z, x1, y1, 0, 0, 0, 0, attr0, attr1, attr2, attr3);
        return;
    }
    if (vertexBatchMode != 0xA) {
        if (vertexBatchMode != 0xB) { buildVertexBatch(4); }
        vertexBatchMode = 0xA;
    }
    drawClippedScreenQuad(x0, y0, x1, y1, attr0, attr1, attr2, attr3);
}

