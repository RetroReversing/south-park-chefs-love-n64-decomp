#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *arg0, s32 arg1, s32 arg2);
s32 osSendMesg(s32 *arg0, s32 *arg1, s32 arg2);
s32 osRecvMesg(void *arg0, void *arg1, s32 arg2);
void freeAllocation(s32 arg0);
extern s32 soundThreadMsgQueue;
extern s32 D_800C4234;
extern char saveSlots[];

/* Sends a request to the sound thread and waits for its reply, then frees the allocation of each of the four save slots. */
void syncSoundAndFreeSaveSlots(void) {
    struct {
        s32 f10;
        s32 f14;
    } request;
    u8 reply;
    s32 replyBuf[2][6];
    s32 i;
    char *slot;
    s32 allocation;

    request.f10 = 1;
    initMesgQueue(replyBuf[0], (s32) replyBuf[1], 1);
    osSendMesg(&soundThreadMsgQueue, &request.f10, 1);
    osRecvMesg(replyBuf[0], &reply, 1);
    i = 0;
    slot = saveSlots;
    D_800C4234 = 0;
    do {
        allocation = *(s32 *)(slot + 0x90);
        slot += 0x94;
        i += 1;
        freeAllocation(allocation);
    } while (i < 4);
}
