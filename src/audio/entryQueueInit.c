#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void entryLockInit(u8 *); /* matched callee */
extern s32 entryQueueReady;
extern s32 entryHead;
extern s32 entryTail;
extern s32 entryCount;
extern u8 entryLock;

/* Resets the sound entry queue to empty, initializes its lock and marks the queue ready. */ void entryQueueInit(void) {
    entryQueueReady = 1;
    entryHead = 0;
    entryTail = 0;
    entryCount = 0;
    entryLockInit(&entryLock);
}

