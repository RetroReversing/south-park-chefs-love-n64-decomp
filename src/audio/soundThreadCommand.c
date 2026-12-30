#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *a, s32 *b, s32 c);
s32 osSendMesg(void *a, s32 *b, s32 c);
s32 osRecvMesg(void *a, s32 *b, s32 c);
extern s32 soundThreadMsgQueue;

/* Sends command 5 with three parameters to the sound thread, waits for the reply, and returns its result word. */
s32 soundThreadCommand(s32 param0, s32 param1, s32 param2) {
    s32 msg[15];

    msg[1] = param0;
    msg[10] = param1;
    msg[12] = param2;
    msg[0] = 5;
    initMesgQueue(&msg[2], &msg[8], 1);
    osSendMesg(&soundThreadMsgQueue, msg, 1);
    osRecvMesg(&msg[2], &msg[14], 1);
    return msg[9];
}
