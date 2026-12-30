#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 fileIoMode;
extern u8 ddMsgQueue[];
extern u8 ddReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
s32 sendDdCommand(s32, s32, s32, s32);
void restoreInterrupts(s32);
/* Sends service command 0x707 with an object handle, destination and parameter. When the drive service thread is running (fileIoMode == 2) the request goes through its message queue and the reply is waited for; otherwise the command is issued directly with interrupts masked. */
s32 sendServiceCommand(s32 objHandle, s32 destId, s32 param) {
    DdServiceMsg msg;
    s32 result;
    s32 irqMask;

    if (fileIoMode == 2) {
        msg.handle = 0;
        msg.command = 0x80000707;
        msg.objHandle = objHandle;
        msg.destId = destId;
        msg.param = param;
        msg.reply = ddReplyQueue;
        osSendMesg(ddMsgQueue, &msg, 1);
        osRecvMesg(ddReplyQueue, &result, 1);
    } else {
        irqMask = disableInterrupts();
        result = sendDdCommand(0x707, objHandle, destId, param);
        restoreInterrupts(irqMask);
    }
    return result;
}

