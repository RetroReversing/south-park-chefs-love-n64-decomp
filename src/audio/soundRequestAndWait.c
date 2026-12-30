#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *arg0, s32 arg1, s32 arg2);
s32 osSendMesg(s32 *arg0, s32 *arg1, s32 arg2);
s32 osRecvMesg(void *arg0, void *arg1, s32 arg2);
extern s32 soundThreadMsgQueue;

/* Sends a request (command 3) with requestId to the sound thread, then waits for the reply and returns its reply word. payload and extra are stored in the reply block for the thread to read. */
s32 soundRequestAndWait(s32 requestId, s32 payload, s32 extra) {
    struct {
        s32 command;
        s32 requestId;
    } msg;
    u8 recvDest;
    /* row 0: reply queue, row 1: message buffer (payload at [3], extra at [2], reply at [1]) */
    s32 reply[2][6];

    msg.command = 3;
    msg.requestId = requestId;
    reply[1][3] = payload;
    reply[1][2] = extra;
    initMesgQueue(reply[0], (s32) reply[1], 1);
    osSendMesg(&soundThreadMsgQueue, &msg.command, 1);
    osRecvMesg(reply[0], &recvDest, 1);
    return reply[1][1];
}

