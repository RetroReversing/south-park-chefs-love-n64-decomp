#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80017020 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_800951E0 in O.D.T (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048940 in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80102470 in NFL QBC '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011A920 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011B0A0 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ai_dma_start in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 audioBufferFlip;
extern s32 osVirtualToPhysical(s32);
extern s32 audioDmaFifoFull(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one. Returns 0 if the transfer started, -1 if the AI FIFO is full. */ s32 audioDmaStart(s32 vaddr, s32 len)
{
  s32 dmaAddr = vaddr;
  s32 status;
  if (audioBufferFlip != 0)
  {
    dmaAddr -= 0x2000;
  }
  if (((vaddr + len) & 0x1FFF) == 0)
  {
    audioBufferFlip = 1; }
  else
  {
    audioBufferFlip = 0;
  }
  if (audioDmaFifoFull() == 0)
  {
    status = osVirtualToPhysical(dmaAddr);
    AI_DRAM_ADDR = status;
    status = 0;
    AI_LEN = len;
    return status;
  }
  return -1;
}

