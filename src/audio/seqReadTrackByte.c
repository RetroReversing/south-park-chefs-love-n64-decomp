#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141EA0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80116B18 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8028F460_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010A644 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80119BAC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Returns the next byte of a track's data: from the pending buffer if it has one, otherwise from the stream, where a 0xFE escape starts a new buffered run. */ s32 seqReadTrackByte(s32 seqp, s32 trackIndex)
{
  s32 temp_v1_2;
  u8 *temp_v0;
  u8 *temp_v0_2;
  void *dataPtr;
  void *trackSlot;
  void *trackState;
  void *bufSlot;
  void *nextData;
  trackState = seqp + trackIndex;
  if ((*((u8 *) (((char *) trackState) + 0x98))) != 0)
  {
    bufSlot = (seqp) + ((trackIndex * 4));
    temp_v0 = *((u8 **) (((char *) bufSlot) + 0x58));
    seqp = *temp_v0;
    *((u8 **) (((char *) bufSlot) + 0x58)) = (u8 *) (temp_v0 + 1);
    goto block_5;
  }
  trackSlot = (seqp) + ((trackIndex * 4));
  dataPtr = *((void **) (((char *) trackSlot) + 0x18));
  seqp = *((u8 *) (((char *) dataPtr) + 0));
  *((void **) (((char *) trackSlot) + 0x18)) = (void *) (dataPtr + 1);
  trackIndex = seqp & 0xFF;
  if (trackIndex == 0xFE)
  {
    temp_v1_2 = (*((u8 *) (((char *) dataPtr) + 1)));
    *((void **) (((char *) trackSlot) + 0x18)) = (void *) (dataPtr + 2);
    if ((temp_v1_2 & 0xFF) != trackIndex)
    {
      temp_v1_2 = (temp_v1_2 & 0xFF) << 8;
      seqp = *((u8 *)dataPtr + 2);
      *((void **) (((char *) trackSlot) + 0x18)) = (void *) (dataPtr + 3);
      trackIndex = *((u8 *)dataPtr + 3);
      nextData = dataPtr + 4; do {
      *((void **) (((char *) trackSlot) + 0x18)) = nextData; } while (0);
      seqp = seqp & 0xFF;
      temp_v1_2 = temp_v1_2 + seqp + 4;
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (nextData - temp_v1_2);
      *((u8 *) (((char *) trackState) + 0x98)) = (u8) trackIndex;
      temp_v0_2 = *((u8 **) (((char *) trackSlot) + 0x58));
      seqp = *temp_v0_2;
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (temp_v0_2 + 1);
      block_5:
      *((u8 *) (((char *) trackState) + 0x98)) = (u8) ((*((u8 *) (((char *) trackState) + 0x98))) - 1);

    }
  }
  return seqp;
}

