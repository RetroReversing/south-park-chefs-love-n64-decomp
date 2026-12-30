#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *, s32 *, s32);
s32 osSendMesg(s32 *, s32 *, s32);
s32 osRecvMesg(void *, s32 *, s32);
extern s32 soundThreadMsgQueue;

/* Sends a request (message type 8 with value) to the sound thread and waits for its reply; returns the reply's first word and stores its last word in *extraOut. */
s32 soundThreadRequest(s32 value, s32 *extraOut) {
    s32 request[2];
    s32 reply[2][6];
    s32 unusedMsg;

    request[0] = 8;
    request[1] = value;
    initMesgQueue(reply[0], reply[1], 1);
    osSendMesg(&soundThreadMsgQueue, request, 1);
    osRecvMesg(reply[0], &unusedMsg, 1);
    *extraOut = reply[1][5];
    return reply[1][1];
}

