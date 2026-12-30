#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initMesgQueue(void *, s32, s32);
s32 allocFromPool(s32, void *, s32);
s32 osSendMesg(void *, s32 *, s32);
s32 osRecvMesg(void *, void *, s32);
extern s32 D_13B448;
extern s32 pageMsgQueue;

inline static int inline_fn(u32 arg0, int arg1, s32 arg2, int arg3)
{
  return (arg0 * arg1) + (arg2 + arg3);
}

typedef struct { s16 type; s16 pad; s32 val; void *p; s32 *q; } Msg;

/* Asks the loader thread for a buffer of byteSize bytes (rounded up to 4 KiB pages) and returns the reply word. */
s32 requestLoaderBuffer(s32 byteSize, s32 flags)
{
  s32 replyQueue[6];
  Msg msg;
  s32 replyBuf[2];
  s32 pageCount;
  u32 extraPages;
  void *block;

  extraPages = ((u32) (byteSize + 0xFFF)) >> 0xC;
  pageCount = (extraPages + 1) & (~1);
  if (!(flags & 1))
  {
    extraPages = 0;
  }
  initMesgQueue(replyQueue, &replyBuf[0], 1);
  msg.type = 3;
  msg.val = byteSize;
  msg.q = replyQueue;
  block = allocFromPool(inline_fn(extraPages, 4, pageCount, 0x18), &D_13B448, 0);
  msg.p = block;
  *((s32 *) (((char *) block) + 8)) = flags;
  osSendMesg(&pageMsgQueue, &msg, 1);
  do { osRecvMesg(replyQueue, &replyBuf[1], 1); } while (0);
  return replyBuf[1];
}
