#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80297FF0 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #73014444973 in project #17; rechecked locally. */
/* adapted from similar verified C in __voiceNeedsNoteKill in PENNY RACERS (matched), with its names changed by decompdecomp */
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 field08;
  s16 field0C;
  s16 pad0E;
  s32 field10;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);
/* Removes a queued release event for voiceId from the synth's delta queue and moves it to the free list. Returns 0 if the event is already due, else 1. */ s32 synCancelQueuedRelease(void *synth, s32 voiceId, s32 time)
{
  Voice *event = *((Voice **) (((u8 *) synth) + 0x50));
  s32 deltaTicks;
  s32 dueTime;
  s32 ok;
  dueTime = 0;
  ok = 1;
  while (event != NULL)
  {
    Voice *next;
    next = (*event).next;
    deltaTicks = event->field08;
    dueTime += deltaTicks;
    if ((event->field0C == 5) && ((*event).field10 == voiceId))
    {
      if (time < dueTime)
      {
        if (next != NULL)
        {
          next->field08 += deltaTicks;
        }
        alUnlink(event);
        alLink(event, (Voice **) (((u8 *) synth) + 0x48));
        return ok;
      }
      ok = 0;
      break;
    }
    event = next;
  }

  return ok;
}


