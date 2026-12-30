#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011F3D0 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A280 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { s32 w[4]; } W4;
typedef struct { s32 w[2]; } W2;

extern u8 gLightingState[];
s32 gfxSetupLights();

/* Copies the 0x50-byte state block at state into the snapshot buffer gLightingState, then calls gfxSetupLights. */ void saveStateSnapshot(u8 *state) {
    u8 *stateSrc = state;
    u8 *snapshot = gLightingState;
    u8 *stateEnd = stateSrc + 0x50;

    do {
        *(W4 *)snapshot = *(W4 *)stateSrc;
        stateSrc += 0x10;
        snapshot += 0x10;
    } while (stateSrc != stateEnd);
    *(W2 *)snapshot = *(W2 *)stateSrc;
    gfxSetupLights();
}
