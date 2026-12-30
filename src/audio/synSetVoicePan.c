#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void *__allocParam();

/* Queues a pan change on the voice's channel filter, at the synth's current time plus the voice offset. */
void synSetVoicePan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panByte;
  void *panUpdate;
  void *offset;
  void *filter;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panByte = pan;
  if (handler != NULL)
  {
    panUpdate = __allocParam();
    if (panUpdate != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      time = *((s32 *) (((char *) synthPtr) + 0x1C));
      offset = *((void **) (((char *) handler) + 0xD8));
      *((s16 *) (((char *) panUpdate) + 8)) = 0xC;
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      do
      {
        handler = (s32 (*)(void *, s32, void *)) (panByte & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) panUpdate) + 0xC)) = handler; *((s32 *) (((char *) panUpdate) + 0)) = 0; } while (0);
        time += offset;
        *((s32 *) (((char *) panUpdate) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      filter = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) filter) + 8));
      handler(filter, 3, panUpdate);
    }
  }
}

