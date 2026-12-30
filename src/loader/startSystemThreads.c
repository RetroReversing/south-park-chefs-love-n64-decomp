#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void osCreateThread(void *, s32, s32 *, s32, void *, s32);
void osSetEventMesg(s32, void *, void *);
void osStartThread(void *);
extern s32 D_1253C8;
extern s32 D_1254E8;
extern s32 D_125674;
extern s32 blockTemplate;

/* Sets up the event message queue and creates and starts the three system threads, each with its own stack in the shared block. */ void startSystemThreads(void) {
char *__repair_addr;

    u8 *block;
    void *thread2;
    void *thread3;
    void *thread1;

    block = (u8 *)&blockTemplate;
__repair_addr = (char *)(block + 0x28);

    *(s16 *)(__repair_addr) = 0;
    osSetEventMesg(0xC, block + 0x2C, block + 0x28);
    thread1 = block + 0xC8;
    thread2 = block + 0x478;
    osCreateThread(thread1, 0x63, &D_125674, 0, thread2, 0x93);
    osStartThread(thread1);
    osCreateThread(thread2, 0x62, &D_1253C8, 0, block + 0x828, 0x94);
    osStartThread(thread2);
    thread3 = block + 0xC28;
    osCreateThread(thread3, 0x61, &D_1254E8, 0, block + 0x10D8, 0x95);
    osStartThread(thread3);
}

