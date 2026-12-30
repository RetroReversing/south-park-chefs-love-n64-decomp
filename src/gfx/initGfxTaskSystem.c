#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;

void initMesgQueue(void *, s32, s32);
void queueDrawBufferAndFlip(void);
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32);
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);
M2C_UNK osStartThread(M2C_UNK *);
M2C_UNK osViSetEvent(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_122F50;
extern s32 D_800C03BC;
extern M2C_UNK audioFrameMsgQueue;
extern M2C_UNK D_800D11B0;
extern M2C_UNK gfxTaskQueues;
extern M2C_UNK D_800D1268;

/* Sets up the gfx task state: clears the queue counters, creates the OS event queues and starts the gfx thread. Stalls forever if D_800C03BC is set. */
void initGfxTaskSystem(s32 arg0, s32 arg1) {
    u8 *base;
    void *eventQueue;

    base = (u8 *) &gfxTaskQueues;
    eventQueue = base + 0x40;
    *(s32 *)(base + 0x274) = 0;
    *(s32 *)(base + 0x278) = 0;
    *(s32 *)(base + 0x260) = 0;
    *(s32 *)(base + 0x264) = 0;
    *(s32 *)(base + 0x26C) = 0;
    *(s32 *)(base + 0x268) = 0;
    *(s32 *)(base + 0x270) = 0;
    *(s16 *)(base + 0) = 1;
    *(s16 *)(base + 0x20) = 4;
    *(s32 *)(base + 0x27C) = 0;
    *(s32 *)(base + 0x280) = 0;
    initMesgQueue(eventQueue, (s32) (base + 0x58), 8);
    initMesgQueue(base + 0x78, (s32) (base + 0x90), 8);
    osSetEventMesg(4, eventQueue, 0x29B);
    osSetEventMesg(9, eventQueue, 0x29C);
    osSetEventMesg(0xE, eventQueue, 0x29D);
    osViSetEvent(eventQueue, 0x29A, 1);
    if (D_800C03BC != 0) {
loop_1:
        goto loop_1;
    }
    initMesgQueue(&audioFrameMsgQueue, (s32) &D_800D11B0, 2);
    queueDrawBufferAndFlip();
    queueDrawBufferAndFlip();
    osCreateThread(&D_800D1268, 2, &D_122F50, 0, arg0, arg1);
    osStartThread(&D_800D1268);
}
