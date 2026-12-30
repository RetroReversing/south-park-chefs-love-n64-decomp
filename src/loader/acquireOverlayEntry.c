#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80202C50 in Jeremy McGrath Super (100% similar) by autopilot */
typedef struct {
    s32 field0;
    s32 field4;
    s32 field8;
} Entry;

typedef struct {
    s32 m0;
    char pad4[0x23C];
    s32 m240;
    char pad244[0x50];
    Entry *m294;
    Entry *m298;
    char pad29C[4];
    s16 *m2A0;
} Rec;

extern Rec gOverlayState;
extern s32 D_8004116C;
extern u16 *overlayRefCounts;
extern s32 gDefaultPool;
extern s32 D_0020A844;

void getAudioElapsedSeconds(void);
s32 allocFromPool(s32, s32 *, s32);
s32 copyChunk(s32, s32, s32);
s32 openStream(u8 *, s32 *);
void closeStream(s32);
void readStreamItems(s32, s32, s32, s32);
void seekStream(s32, s32, s32);
void relocateOverlayNodes(s32, s32, s32);

/* Takes a reference on overlay entry index: on first use it allocates the entry's buffers and loads its data; then bumps overlayRefCounts[index]. */ void acquireOverlayEntry(s32 index) {
    if (gOverlayState.m294[index].field8 == 0) {
        getAudioElapsedSeconds();
        gOverlayState.m294[index].field8 = allocFromPool(gOverlayState.m294[index].field4, &gDefaultPool, 0);
        gOverlayState.m0 = openStream((u8 *)&gOverlayState + 4, &D_0020A844);
        seekStream(gOverlayState.m0, gOverlayState.m240 + gOverlayState.m294[index].field0, 0);
        readStreamItems(gOverlayState.m294[index].field8, gOverlayState.m294[index].field4, 1, gOverlayState.m0);
        closeStream(gOverlayState.m0);
        gOverlayState.m0 = 0;
        relocateOverlayNodes(gOverlayState.m294[index].field8, gOverlayState.m294[index].field8, gOverlayState.m294[index].field0 - gOverlayState.m294[0].field0);
        if (D_8004116C != 0) {
            gOverlayState.m298[index].field8 = allocFromPool(gOverlayState.m294[index].field4, &gDefaultPool, 0);
            copyChunk(gOverlayState.m298[index].field8, gOverlayState.m294[index].field8, gOverlayState.m294[index].field4);
        }
        getAudioElapsedSeconds();
    } else if (gOverlayState.m2A0[index] == 0) {
        if (D_8004116C != 0) {
            gOverlayState.m298[index].field8 = allocFromPool(gOverlayState.m294[index].field4, &gDefaultPool, 0);
            copyChunk(gOverlayState.m298[index].field8, gOverlayState.m294[index].field8, gOverlayState.m294[index].field4);
        }
    }
    overlayRefCounts[index]++;
}

