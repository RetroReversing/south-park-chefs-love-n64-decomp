#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to readFileChunked in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 fileIoMode;
extern u8 ddMsgQueue[];
extern u8 ddReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, u8 *, u32);
void readRomBlock(u32, u8 *, u32);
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
} IoMsg;

/* Reads size bytes from file handle into buffer, at most 0x8000 per request. Returns the total bytes read. */
/* Reads size bytes from a file handle into buffer, at most 0x8000 per request, using the message queue when fileIoMode is 2 and DD commands otherwise. */ s32 readFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesRead;
    s32 savedIntMask;
    u32 chunkSize;
    s32 total = 0;

    if (fileIoMode == 2) {
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = 1;
            msg.type = 0;
            msg.command = 0x80000505;
            msg.handle2 = handle;
            msg.dst = chunkSize;
            msg.unk18 = 0;
            msg.reply = ddReplyQueue;
            osSendMesg(ddMsgQueue, &msg, 1);
            osRecvMesg(ddReplyQueue, &bytesRead, 1);
            if (bytesRead == 0) {
                break;
            }
            buffer += bytesRead;
            size -= bytesRead;
            total += bytesRead;
        }
    } else {
        savedIntMask = disableInterrupts();
        while (size != 0) {
            chunkSize = size;
            if (size > 0x8000) {
                chunkSize = 0x8000;
            }
            bytesRead = sendDdCommand(0x505, handle, chunkSize, 0);
            if (bytesRead == 0) {
                break;
            }
            readRomBlock(0xB1FF0000, buffer, bytesRead);
            buffer += bytesRead;
            size -= bytesRead;
            total += bytesRead;
        }
        restoreInterrupts(savedIntMask);
    }
    return total;
}
