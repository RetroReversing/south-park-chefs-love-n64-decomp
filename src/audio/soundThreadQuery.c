#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *arg0, s32 arg1, s32 arg2);
s32 osSendMesg(s32 *arg0, s32 *arg1, s32 arg2);
s32 osRecvMesg(void *arg0, void *arg1, s32 arg2);
extern s32 soundThreadMsgQueue;

/* Sends a type-6 request carrying value to the sound thread, staging extra in the reply buffer
 * first, and waits for the reply. Returns the reply's second word. */
s32 soundThreadQuery(s32 value, s32 extra) {
    struct {
        s32 type;
        s32 value;
    } request;
    u8 unusedMsg;
    s32 reply[2][6];

    request.type = 6;
    request.value = value;
    reply[1][3] = extra;
    initMesgQueue(reply[0], (s32) reply[1], 1);
    osSendMesg(&soundThreadMsgQueue, &request.type, 1);
    osRecvMesg(reply[0], &unusedMsg, 1);
    return reply[1][1];
}
