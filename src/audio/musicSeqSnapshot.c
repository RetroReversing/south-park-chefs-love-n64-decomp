#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141CDC in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801161D4 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8010A480 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_801199E8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct {
    void *m0;
    s32 m4;
    f32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 ptrs[16];
    s32 lens[16];
    u8 b1[16];
    u8 b2[16];
    s32 vars[16];
} RecS;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 ptrs[16];
    s32 lens[16];
    u8 b1[16];
    u8 b2[16];
    s32 vars[16];
} RecD;

void musicSeqInitTracks(u8 *, u8 *);
void seqNextEvent(u8 *, u8 *);

/* Starts a music sequence from its data and steps its events, copying the track state into snapshot, until the sequence ends or tickLimit is reached. */ void musicSeqSnapshot(u8 **seqData, RecD *snapshot, u32 tickLimit) {
    s16 event[8];
    RecS state;
    s32 i;

    musicSeqInitTracks((u8 *) &state, *seqData);
    do {
        snapshot->f0 = state.m4;
        snapshot->f4 = state.mC;
        snapshot->f8 = state.m10;
        for (i = 0; i < 16; i++) {
            snapshot->ptrs[i] = state.ptrs[i];
            snapshot->lens[i] = state.lens[i];
            snapshot->b1[i] = state.b1[i];
            snapshot->b2[i] = state.b2[i];
            snapshot->vars[i] = state.vars[i];
        }
        seqNextEvent((u8 *) &state, (u8 *) event);
    } while (event[0] != 4 && (u32) state.mC < tickLimit);
}
