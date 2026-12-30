#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern char D_800D5C48[];
extern char D_12EA34[];
void initMesgQueue(void *, s32, s32);
s32 osCreateThread();
s32 osStartThread();
s32 memsetBytes();

/* Sets up the worker thread block (message queue at +0x2B8, stack at +0x100 with a 0xDEADBEEF canary, stack filled with 0xC9), then creates and starts the thread at priority 0x5A */ void startWorkerThread(void) {
    char *base;
    char *thread;

    base = D_800D5C48;
    *(s32 *) (base + 0x438) = 0x96;
    *(s32 *) (base + 0x100) = 0xDEADBEEF;
    initMesgQueue(base + 0x2B8, (s32) (base + 0x2D0), 0x5A);
    memsetBytes(base, 0xC9, 0x100);
    thread = base + 0x108;
    osCreateThread(thread, 0, D_12EA34, 0, base + 0x100, 0x5A);
    osStartThread(thread);
}

