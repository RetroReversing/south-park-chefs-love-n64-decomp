#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802AFEC0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBBB0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1C40 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D4B0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1308 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010800 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800940A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BE10 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800998B0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041010 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpStop in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);

/* Posts a stop event (type 17) to the sequence player's event queue at +0x48. */ void func_801285A0(s32 seqp)
{
  s16 event;
  event = 17;
  alEvtqPostEvent(seqp + 0x48, &event, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}

