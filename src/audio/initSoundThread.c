#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void initMesgQueue();
void entryQueueInit();
s32 osCreateThread();
s32 osStartThread();
s32 memsetBytes();
extern char D_11F94C[];
extern s32 soundThreadRunning;
extern char soundThread[];
extern char soundThreadMsgQueue[];
extern char D_800CEB30[];
extern s32 gGameFlags;
extern s32 D_800CEB80;
extern s16 gS16LookupTable;
extern s16 sIndexedS16Table;
extern char soundThreadStack[];

/* Clears the sound state arrays, fills the thread stack with 0xAA, creates the message queue and starts the sound thread. */ void initSoundThread(void) {
    char *var_a1;
    char *var_a2;
    char *var_a0;
    char *var_v1;
    s32 i;

    soundThreadRunning = 1;
    entryQueueInit();
    i = 0;
    var_a2 = &sIndexedS16Table;
    var_a1 = &gS16LookupTable;
    var_a0 = &D_800CEB80;
    var_v1 = &gGameFlags;
    do {
        *(s32 *)var_v1 = 0;
        *(s32 *)var_a0 = 0;
        *(s16 *)var_a1 = 0;
        *(s16 *)var_a2 = 0;
        var_a2 += 2;
        var_a1 += 2;
        var_a0 += 4;
        i += 1;
        var_v1 += 4;
    } while (i < 4);
    memsetBytes(soundThreadStack, 0xAA, 0xC18);
    initMesgQueue(soundThreadMsgQueue, (s32) &D_800CEB30, 8);
    osCreateThread(soundThread, 5, D_11F94C, 0, soundThreadStack + 0xC10, 0xB);
    osStartThread(soundThread);
}

