#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 osRecvMesg(void *, s32 *, s32);
void queueGfxMessages(void);
void finishGfxTask(void);
void gfxRunTaskQueue(void);
void signalGfxTaskWaiters(void);
void retireGfxFrame(void);
void broadcastGfxMesg(void *);
void func_80300E48(void);
void osViBlack(s32);
void setGfxViModeBlanked(void);
extern u8 D_124468[];
extern void *D_800C4458;
extern u8 gfxMesgQueue[];

/* Graphics thread main loop: waits on gfxMesgQueue, dispatches the message, then runs the task queue. */
void func_80122F50(void) {
    s32 msg;

    for (;;) {
        osRecvMesg(gfxMesgQueue, &msg, 1);
        switch (msg) {
        case 0x29A:
            signalGfxTaskWaiters();
            break;
        case 0x29B:
            finishGfxTask();
            break;
        case 0x29C:
            retireGfxFrame();
            break;
        case 0x29D:
            setGfxViModeBlanked();
            broadcastGfxMesg(gfxMesgQueue - 0x20);
            osViBlack(1);
            D_800C4458 = D_124468;
            func_80300E48();
            break;
        case 6:
            queueGfxMessages();
            break;
        }
        gfxRunTaskQueue();
    }
}

