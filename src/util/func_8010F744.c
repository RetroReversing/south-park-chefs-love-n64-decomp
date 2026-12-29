#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800100D8 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns c converted to lowercase if it is an ASCII uppercase letter (A-Z); otherwise returns c unchanged. */ s32 func_8010F744(s32 c) {
    s32 lower;

    lower = c;
    if ((u32) (lower - 0x41) < 0x1AU) {
        lower += 0x20;
    }
    return lower;
}

