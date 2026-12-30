#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
void setTemporaryView(s32);
extern s32 renderCacheDirty;
extern s32 curCombineMode;
extern s32 curCombineState;
extern s32 curRenderMode;
extern s32 vertexBatchMode;
extern s32 renderModeId;
extern s32 curTextureState;
extern s32 gDisplayMatrixState;
extern s32 lastTextureAddr;
extern s32 lastRdpColor;
extern s32 D_800C4FF8;
extern s32 renderModeFlags[3];

/* Resets the cached render state after a render-mode change. Does nothing when the cache is clean. Otherwise it restores the saved state when renderModeFlags[1] is clear, then zeroes every cached value. */
void resetRenderCache(void) {
    if (renderCacheDirty != 0) {
        if (renderModeFlags[1] == 0) {
            setTemporaryView(0);
        }
        curCombineMode = 0;
        curCombineState = 0;
        curRenderMode = 0;
        vertexBatchMode = 0;
        renderModeId = 0;
        curTextureState = 0;
        gDisplayMatrixState = 0;
        lastTextureAddr = 0;
        lastRdpColor = 0;
        renderCacheDirty = 0;
        D_800C4FF8 = 0;
    }
}

