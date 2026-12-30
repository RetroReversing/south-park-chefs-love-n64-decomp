#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 D_800C0550;
extern s32 D_800C0554;
extern s32 clipXMin;
extern s32 clipYMin;
extern s32 clipXMax;
extern s32 clipYMax;

typedef struct {
    char pad0[0x118];
    s32 m118;
    s32 m11C;
    s32 m120;
    s32 m124;
} RecA3DC;

extern RecA3DC debugViewport;

void fillZBufferRect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

/* Sets the viewport for mode: 0 the full screen, 1 the stored window, 2 debugViewport. The rectangle and scale go to fillZBufferRect. */
void setViewportForMode(s32 mode, f32 scale) {
    switch (mode) {
        case 0:
            fillZBufferRect(0, 0, D_800C0550 - 1, D_800C0554 - 1, scale);
            break;
        case 1:
            fillZBufferRect(clipXMin, clipYMin, clipYMax, clipXMax, scale);
            break;
        case 2:
            fillZBufferRect(debugViewport.m118, debugViewport.m11C, debugViewport.m120, debugViewport.m124, scale);
            break;
    }
}

