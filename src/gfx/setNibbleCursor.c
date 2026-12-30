#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013230C in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80106D50 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 nibbleIndex;
extern s32 D_800C6074;
extern void (*D_800C60C4)(void);
extern void *pixelSurface;

/* Sets nibbleIndex to the nibble at column x, row y of pixelSurface (row stride at offset 8), stores mode, then calls the hook at D_800C60C4. */ void setNibbleCursor(s32 x, s32 y, s32 mode) {
    s32 temp_a0;
    s32 rowOffset;

    rowOffset = y * *(s16 *)((s8 *)pixelSurface + 8);
    D_800C6074 = mode;
    nibbleIndex = x + rowOffset;
    
    D_800C60C4();
}

