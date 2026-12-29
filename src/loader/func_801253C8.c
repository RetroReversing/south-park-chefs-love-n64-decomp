#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define FLD(p, off, T) (*(T *)((u8 *)(p) + (off)))
void initMesgQueue();
s32 queueDmaRequest();
s32 func_8010B470();
s32 osRecvMesg();
s32 osSendMesg();
s32 osInvalDCache();
extern char romDmaQueues[];
extern char romPageBase[];

/* DMA service thread: waits for requests on romDmaQueues; a request of type 0xFF copies its ROM range into the page buffer at romPageBase and invalidates the cache. Each request is then answered on its reply queue. */ void func_801253C8(void) {
    s32 dmaHandle[6];
    s32 msgStorage[6];
    s32 msgQueue;
    void *req;
    void *ack;
    void *replyQueue;
    s32 romBase;
    u8 *dmaMsgBuf;
    u8 *dmaQueues;
    s32 dmaSize;
    void *reply;

    dmaMsgBuf = (u8 *)msgStorage;
    initMesgQueue(dmaMsgBuf, (s32)&msgQueue, 1);
    dmaQueues = (u8 *)romDmaQueues;
    romBase = (s32)romPageBase;
loop_1:
    osRecvMesg(dmaQueues, &req, 1);
    if (*FLD(req, 0x18, u8 *) == 0xFF) {
        dmaSize = (FLD(req, 8, s32) + 1) & ~1;
        queueDmaRequest(dmaHandle, 1, 0, FLD(req, 4, s32),
                      (FLD(FLD(req, 0x10, u8 *), 0xA, u8) << 12) + romBase,
                      dmaSize, (s32)dmaMsgBuf);
        osRecvMesg(dmaMsgBuf, &ack, 1);
        osInvalDCache((FLD(FLD(req, 0x10, u8 *), 0xA, u8) << 12) + romBase, 0x1000);
        func_8010B470((FLD(FLD(req, 0x10, u8 *), 0xA, u8) << 12) + romBase, 0x1000);
    }
    reply = req;
    if (FLD(reply, 0xC, u16) & 1) {
        FLD(reply, 0, s16) = 4;
        replyQueue = dmaQueues + 0x38;
    } else {
        FLD(reply, 0, s16) = 1;
        replyQueue = dmaQueues - 0x10E4;
    }
    osSendMesg(replyQueue, reply, 1);
    goto loop_1;
}

