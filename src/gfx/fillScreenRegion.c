#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011F4B0 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A324 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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
} RecA324;

extern RecA324 debugViewport;

void gfxFillRect(s32, s32, s32, s32, s32);

/* Fills one of the screen regions (full frame, the fixed box, or debugViewport) with a colour. */ void fillScreenRegion(s32 region, s32 color) {
    switch (region) {
        case 0:
            gfxFillRect(0, 0, D_800C0550 - 1, D_800C0554 - 1, color);
            break;
        case 1:
            gfxFillRect(clipXMin, clipYMin, clipYMax, clipXMax, color);
            break;
        case 2:
            gfxFillRect(debugViewport.m118, debugViewport.m11C, debugViewport.m120, debugViewport.m124, color);
            break;
    }
}

