#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 getTimeSeconds();                                /* extern */
extern f64 audioStartTime;

/* Returns seconds elapsed since audio startup, from the global audio start time. */ f64 getAudioElapsedSeconds(void) {
    return getTimeSeconds() - audioStartTime;
}

