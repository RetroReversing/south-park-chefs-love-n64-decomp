#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern char audioQueueEntries[];
extern s32 audioQueueCount;
extern s32 audioLastQueued;

/* Appends audioLastQueued to audioQueueEntries and increments audioQueueCount. */ void audioQueuePushLast(void) {
    s32 newCount;

    newCount = audioQueueCount + 1;
    audioQueueCount = newCount;
    *(s32 *)((newCount * 4) + audioQueueEntries) = audioLastQueued;
}

