#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011FE7C in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801284D4 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 musicState;
extern s32 musicSysReady;

/* Returns 1 if the music system is not ready, or if musicState is 0x10; otherwise 0. */ s32 isMusicIdleOrUnready(void) {
    if (musicSysReady == 0) {
        return 1;
    }
    return musicState == 0x10;
}

