#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void alLink(void *a, void *b);
void alUnlink(void *a);

/* Stops the oscillator events of one sequencer player that belong to voice: calls the stop
   callback for each matching event, unlinks it and relinks it into the free list. Stops
   when the voice has no oscillators left. */
void __seqpStopOsc(u8 *seqp, u8 *voice)
{
  u8 *node;
  u8 *next;
  u16 type;
  node = *((u8 **) (seqp + 0x50));
  if (node == 0)
  {
    return;
  }
  do
  {
    type = *((u16 *) (node + 0xC));
    next = *((u8 **) node);
    if ((((u16) (type - 0x16)) < 2) && ((*((u8 **) (node + 0x10))) == voice))
    {
      (*((void (**)(void *)) (seqp + 0x78)))(*((void **) (node + 0x14)));
 do { alUnlink(node); if (next != 0) { *((s32 *) (next + 8)) += *((s32 *) (node + 8)); } alLink(node, seqp + 0x48); } while (0);
      if (((s16) type) == 0x16)
      {
        voice[0x37] = voice[0x37] & 0xFE;
      }
      else
      {
        voice[0x37] = voice[0x37] & 0xFD;
      }
      if (voice[0x37] == 0)
      {
        return;
      }
    }
    node = next;
  }
  while (node != 0);
}

