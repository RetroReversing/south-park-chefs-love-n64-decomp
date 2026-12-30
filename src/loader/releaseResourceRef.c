#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 field4;
    s32 field8;
} Entry_func_80202E50;

typedef struct {
    char pad0[0x294];
    Entry_func_80202E50 *m294;
    Entry_func_80202E50 *m298;
    char pad29C[4];
    s16 *m2A0;
} Rec_func_80202E50_D_8006EC90;

extern Rec_func_80202E50_D_8006EC90 gOverlayState;
extern s32 D_8004116C;

void freeAllocation(s32 arg0);
s32 copyChunk(s32 arg0, s32 arg1, s32 arg2);

/* Drops one reference to a resource slot. When the last reference goes, frees its allocation;
 * if D_8004116C is set and a second allocation exists, that one is unlinked and freed first. */
void releaseResourceRef(s32 slot) {
    gOverlayState.m2A0[slot] -= 1;
    if ((gOverlayState.m294[slot].field8 != 0) && (gOverlayState.m2A0[slot] == 0)) {
        if ((D_8004116C != 0) && (gOverlayState.m298[slot].field8 != 0)) {
            copyChunk(gOverlayState.m294[slot].field8, gOverlayState.m298[slot].field8, gOverlayState.m294[slot].field4);
            freeAllocation(gOverlayState.m298[slot].field8);
            gOverlayState.m298[slot].field8 = 0;
        } else {
            freeAllocation(gOverlayState.m294[slot].field8);
            gOverlayState.m294[slot].field8 = 0;
        }
    }
}

