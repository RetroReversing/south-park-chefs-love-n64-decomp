#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801322C4 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80106D08 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleValue;
extern void (*D_800C60C0)(void);
extern void *D_800C614C;

typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_80106D08_D_800614AC;

/* Reads the packed nibble at column x, row y: sets gPackedNibbleIndex to the nibble's index (y * row stride + x), runs the read hook, and returns gPackedNibbleValue. */ s32 getPackedNibbleAt(s32 x, s32 y) {
    s32 index;
    s32 rowOffset;
    s32 *dst;
    void (*fn)(void);

    rowOffset = y * (((Rec_func_80106D08_D_800614AC *)D_800C614C)->m8);
    dst = &gPackedNibbleIndex;
    index = x + rowOffset;
    fn = D_800C60C0;
    *dst = index;
    fn();
    return gPackedNibbleValue;
}
