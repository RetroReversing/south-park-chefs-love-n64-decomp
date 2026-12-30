#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012BEF0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092200_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047E00 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C890 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800738D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AB00 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80084F30 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A4A50 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800115A0 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 pakPresent[];
extern u8 pifCmdBuf[];
extern u8 pifRxBuf[];
extern u8 pifRunState;
extern u8 crcBuf[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void piGetAccessLock(void);
void releasePiLock(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads one 0x28-byte controller-pak block over the PIF; returns 0 on success, 4 on bad CRC, 5 when no pak is present. */ u32 contPakReadBlock(s32 *req)
{
  u8 block[0x28];
  u8 *pifRx = pifRxBuf;
  s32 i;
  u32 result;

  if (pakPresent[req[2]] == 0)
    return 5;
  piGetAccessLock();
  pifRunState = 3;
  __osSiRawStartDma(1, pifCmdBuf + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, pifRx);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (i = 0; i < req[2]; i++)
      pifRx++;
  }
  memcpy(block, pifRx, 0x28);
  result = (block[2] & 0xC0) >> 4;
  if (result == 0 && __osContDataCrc(crcBuf) != block[0x26])
    result = 4;
  releasePiLock();
  return result;
}

