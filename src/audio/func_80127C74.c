#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801194FC in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #85899348204 in project #20; rechecked locally. */
s32 __readVarLen(void *, u32);
void seqReadEvent(void *, u32, void *);
/* Sequencer step: subtracts the elapsed delay from each active track, picks the track with the shortest delay, reads its event, and advances the clock by that delay. */ void func_80127C74(u8 *arg0, u8 *arg1)
{
  s32 elapsed;
  u32 trackDelta;
  u32 track;
  u32 minDelta;
  u32 minTrack;
  minDelta = -1U;
  track = 0;
  elapsed = *((s32 *) (arg0 + 0x10));
  do
  {
    if (((*((u32 *) (arg0 + 4))) >> track) & 1)
    {
      if ((*((s32 *) (arg0 + 0x14))) != 0)
      {
        ((s32 *) arg0)[track + 0x2E] = ((s32 *) arg0)[track + 0x2E] - elapsed;
      }
 do { trackDelta = ((u32 *) arg0)[track + 0x2E]; if (trackDelta < minDelta) { minDelta = trackDelta; minTrack = track; } } while (0);
    }
    track += 1;
  }
  while (track < 0x10U);
  seqReadEvent(arg0, minTrack, arg1);
  *((u32 *) (arg1 + 4)) = minDelta;
  *((u32 *) (arg0 + 0x10)) = minDelta;
  *((s32 *) (arg0 + 0xC)) = (*((s32 *) (arg0 + 0xC))) + minDelta;
  if ((*((s16 *) arg1)) != 0x12)
  {
    *((s32 *) ((arg0 + (minTrack << 2)) + 0xB8)) += __readVarLen(arg0, minTrack);
  }
  *((s32 *) (arg0 + 0x14)) = 1;
}

