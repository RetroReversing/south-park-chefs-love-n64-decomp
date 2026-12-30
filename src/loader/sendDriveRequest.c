#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to sendDriveRequest in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 fileIoMode;
extern u8 ddMsgQueue[];
extern u8 ddReplyQueue[];
s32 nameLengthWithNul(void);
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
    s32 handle2;
    s32 dst;
    s32 unk18;
    void *reply;
} Msg8000AAF8;

/* Sends a drive request from src to dst and returns its signed 16-bit status.
 * Uses the message queue when the drive thread is up (mode 2), otherwise calls the drive directly. */
/* Sends a drive request from src to dst and returns its signed 16-bit status. */ s32 sendDriveRequest(s32 src, s32 dst) {
    Msg8000AAF8 msg;
    s32 status;
    s32 handle;
    s32 savedMask;

    handle = nameLengthWithNul();
    if (fileIoMode == 2) {
        msg.src = src;
        msg.handle = handle;
        msg.type = 1;
        msg.command = 0x80000202;
        msg.handle2 = handle;
        msg.dst = dst;
        msg.unk18 = 0;
        msg.reply = ddReplyQueue;
        osSendMesg(ddMsgQueue, &msg, 1);
        osRecvMesg(ddReplyQueue, &status, 1);
        if (status & 0x8000) {
            status |= 0xFFFF0000;
        }
    } else {
        savedMask = disableInterrupts();
        storeBytes(0xB1FF0000, src, handle);
        status = sendDdCommand(0x202, handle, dst, 0);
        if (status & 0x8000) {
            status |= 0xFFFF0000;
        }
        restoreInterrupts(savedMask);
    }
    return status;
}
