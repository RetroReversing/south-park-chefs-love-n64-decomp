#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801457E0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80119980 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80293B1C_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010F6CC in Shadowman (matched), with its names changed by decompdecomp */
s32 handleSndVoiceEvent(void *, s32);
s32 alEvtqNextEvent(void *, void *);
s32 alEvtqPostEvent(void *, s16 *, s32);
/* Runs queued events for a synth unit until one yields a nonzero time delta; adds it to the unit's clock and returns it. */ s32 synAdvanceEvents(void *unit)
{
  struct { s16 frame; volatile s32 pad[3]; } a;
  s32 delta;
  s16 *temp;
  for (;;)
  {
    u8 *p = (u8 *) unit;
    temp = (s16 *) (p + 0x28);
    if ((*temp) == 5)
    {
      a.frame = 5;
      alEvtqPostEvent(p + 0x14, &a.frame, *((s32 *) (p + 0x48)));
    }
    else
    {
      handleSndVoiceEvent(unit, (s32) (p + 0x28));
    }
    delta = alEvtqNextEvent(p + 0x14, p + 0x28);
    *((s32 *) (p + 0x4C)) = delta;
    if (*((s32 *) (p + 0x4C)) != 0)
    {
      *((s32 *) (p + 0x50)) += *((s32 *) (p + 0x4C));
      return *((s32 *) (p + 0x4C));
    }
  }
}

