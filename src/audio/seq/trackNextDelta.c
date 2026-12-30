#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 readMidiVarLen();

/* Reads the next delta time of a sequence track into *delta and keeps the track position. Returns 0 when the track data is used up. */
s32 trackNextDelta(void *track, s32 *delta) {
    u32 pos;

    do {
        pos = *(u32 *)((char *)track + 8);
        if (pos < (u32)(*(s32 *)((char *)track + 0) + *(s32 *)((char *)track + 0x10))) {
            *delta = readMidiVarLen();
            *(u32 *)((char *)track + 8) = pos;
            return 1;
        }
        if (delta) {
            return 0;
        } else {
            return 0;
        }
    } while (0);
}

