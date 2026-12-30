#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 romDmaAvailable;
extern u8 romDmaMsg[];
extern u8 romDmaMsgBuf[];
extern u8 ddMsgQueue[];
extern u8 ddMsgBuf[];
extern u8 ddReplyQueue[];
extern u8 ddReplyBuf[];
extern u8 ddEventQueue[];
extern u8 ddEventMsgBuf[];
extern u8 driveThread[];
extern u8 driveThreadStack[];
void D_00109CF8(void *);

/* Starts the drive thread once: sets up its message queues, the event queue it listens on, and the thread itself. */
void initDriveThread(s32 priority) {
    if (romDmaAvailable == 0) {
        romDmaAvailable = 1;
        initMesgQueue(romDmaMsg, romDmaMsgBuf, 1);
        initMesgQueue(ddMsgQueue, ddMsgBuf, 1);
        initMesgQueue(ddReplyQueue, ddReplyBuf, 1);
        initMesgQueue(ddEventQueue, ddEventMsgBuf, 1);
        osSetEventMesg(0, ddEventQueue, 1);
        osCreateThread(driveThread, 0x4653, D_00109CF8, 0, driveThreadStack + 0x1000, priority);
        osStartThread(driveThread);
    }
}
