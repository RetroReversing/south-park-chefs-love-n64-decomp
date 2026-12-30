#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *, s32, s32);
s32 osSendMesg(void *, s32 *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 allocFromPool(s32, void *, s32);
extern s32 D_0013B170;
extern s32 D_800C4234;
extern s32 soundThreadMsgQueue;
extern s32 saveSlots;

/* Gives each save slot its own 0x200-byte buffer, marks the sound thread as ready, then sends
 * it a message on soundThreadMsgQueue and waits for its reply on a one-message queue. */
void soundThreadInitSaveSlots(void) {
    s32 msg[2];
    s32 queueBuf[2][6];
    u8 reply[0x8];
    s32 *slot;
    s32 i;

    i = 0;
    slot = &saveSlots;
    do {
        *(s32 *)((s8 *)slot + i * 0x94 + 0x90) = allocFromPool(0x200, &D_0013B170, 0);
        i += 1;
    } while (i < 4);
    D_800C4234 = 1;
    msg[0] = 0;
    initMesgQueue(queueBuf[0], (s32) queueBuf[1], 1);
    osSendMesg(&soundThreadMsgQueue, msg, 1);
    osRecvMesg(queueBuf[0], reply, 1);
}
