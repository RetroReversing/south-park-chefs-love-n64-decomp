#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #85899348217 in project #20; rechecked locally. */
void __CSPRepostEvent();
void alLink();
void alUnlink();
void seqSetTempo(void *, f32);
/* Applies a MIDI set-tempo meta event (FF 51) to a sequence and rescales its queued events to the new tempo. */ void seqApplyTempoEvent(void *seq, void *metaEvent)
{
  volatile u64 scratch[2];
  s32 oldPpqn;
  s32 tmp;
  s32 delta;
  void *next;
  void *ev;
  void *tempoList;
  delta = 0;
  tempoList = NULL;
  if (((*((u8 *) (((char *) metaEvent) + 8))) == 0xFF) && ((*((u8 *) (((char *) metaEvent) + 9))) == 0x51))
  {
    oldPpqn = *((s32 *) (((char *) seq) + 0x24));
    seqSetTempo(seq, (f32) ((((*((u8 *) (((char *) metaEvent) + 0xB))) << 0x10) | ((*((u8 *) (((char *) metaEvent) + 0xC))) << 8)) | (*((u8 *) (((char *) metaEvent) + 0xD)))));
    ev = *((void **) (((char *) seq) + 0x50));
    if (ev != NULL)
    {
      do
      {
        next = *((void **) (((char *) ev) + 0));
 do { delta += *((s32 *) (((char *) ev) + 8)); if ((*((s16 *) (((char *) ev) + 0xC))) == 0x15) { alUnlink(ev); if (tempoList != NULL) { alLink(ev, tempoList); } else { tempoList = ev; *((void **) (((char *) ev) + 0)) = NULL; *((s32 *) (((char *) ev) + 4)) = 0; } tmp = delta; if (next != NULL) { s32 t = *((s32 *) (((char *) ev) + 8)); delta = tmp - t; *((s32 *) (((char *) next) + 8)) += t; } *((s32 *) (((char *) ev) + 8)) = tmp; } } while (0);
        ev = next;
      }
      while (ev != NULL);
    }
    ev = tempoList;
    if (ev != NULL)
    {
      do {
          {
            next = *((void **) (((char *) ev) + 0));
            *((s32 *) (((char *) ev) + 8)) = (s32) ((((s32) (*((s32 *) (((char *) ev) + 8)))) / oldPpqn) * (*((s32 *) (((char *) seq) + 0x24))));
            __CSPRepostEvent(seq + 0x48, ev);
            ev = next;
          }
      } while (ev != NULL);
    }
  }
}

