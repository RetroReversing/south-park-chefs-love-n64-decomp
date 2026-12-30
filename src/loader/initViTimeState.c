#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80023528 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E114 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B838 in NBA HANGTIME (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 viTimeAccum;
extern s32 D_800CCB14;

/* Stores the two video-interrupt timing values (viTimeAccum and D_800CCB14); initMemoryPools calls it with zeros at startup. */ void initViTimeState(s32 timeAccum, s32 timeExtra) {
    viTimeAccum = timeAccum;
    D_800CCB14 = timeExtra;
}

