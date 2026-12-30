#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801289F4 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127014 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef void *OSMesg;

typedef struct {
    void *mtqueue;
    void *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    OSMesgQueue *unk10;
} Msg80127014;

extern OSMesgQueue dmaMesgQueue;
extern void initMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
extern s32 osSendMesg(OSMesgQueue *mq, OSMesg msg, s32 flags);
extern s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flags);

/* Sends a request record to the server thread's queue, then blocks on a private reply queue until the server answers. */ void sendRequestAndWait(s32 requestId, s32 payload, s32 extra) {
    Msg80127014 req;
    OSMesgQueue mq;
    OSMesg msgBuf[1];
    Msg80127014 *p;

    initMesgQueue(&mq, msgBuf, 1);
    p = &req;
    p->unk10 = &mq;
    p->unk0 = 0;
    p->unk8 = payload;
    p->unkC = requestId;
    p->unk4 = extra;
    osSendMesg(&dmaMesgQueue, p, 0);
    osRecvMesg(&mq, NULL, 1);
}

