#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to sendCartRequest in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 fileIoMode;
extern u8 ddMsgQueue[];
extern u8 ddReplyQueue[];
s32 func_8000A6B4(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, s32, s32);
s32 sendDdCommand(s32, s32, s32, s32);
void restoreInterrupts(s32);

typedef struct {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 requestId;
    s32 dst;
    s32 unk18;
    void *reply;
} DdCommandMsg;

/* Sends a cart request for requestId and returns its 16-bit signed result. Uses the message queue when the thread system is running, otherwise issues the request directly with interrupts masked. */
s32 sendCartRequest(s32 requestId) {
    DdCommandMsg request;
    s32 result;
    s32 savedInterrupts;

    if (fileIoMode == 2) {
        request.handle = 0;
        request.command = 0x80000404;
        request.requestId = requestId;
        request.dst = 0;
        request.unk18 = 0;
        request.reply = ddReplyQueue;
        osSendMesg(ddMsgQueue, &request, 1);
        osRecvMesg(ddReplyQueue, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        savedInterrupts = disableInterrupts();
        result = sendDdCommand(0x404, requestId, 0, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        restoreInterrupts(savedInterrupts);
    }
    return result;
}

