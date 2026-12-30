#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801067D4 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
s32 freeAllocation(s32);
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, void *, s32);
s32 initMesgQueue(s32 *, s32 *, s32);
extern s32 pageMsgQueue;
/* Sends a free request for allocation to the page thread's message queue, waits for the reply, then frees the allocation. */ void freePageAllocation(s32 allocation)
{
  s32 replyQueue[6];
  s32 request[3];
  s32 replyBuf[2];
  initMesgQueue(replyQueue, replyBuf, 1);
  *((s16 *) (&request[0])) = 2;
  request[1] = allocation;
  request[2] = (s32) replyQueue;
  osSendMesg(&pageMsgQueue, request, 1);
  osRecvMesg(replyQueue, &replyBuf[1], 1);
  freeAllocation(replyBuf[1]);
}


