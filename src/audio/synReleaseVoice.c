#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80144C00 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B1A44 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_80118D98 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80292A74_code_8024E5F0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010D444 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011C9AC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_8003346C in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* identical to func_80298534 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #73014444972 in project #17; rechecked locally. */
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alEvtqPostEvent(void *, s16 *, s32);
s32 synSetVoiceVolume(s32, void *, s32, s32);
s32 setVoiceParam16(s32, void *, s32);
/* Releases a voice: cancels its queued note-off events, fades its volume to 0 over delay, and queues the end-of-voice message. */ void synReleaseVoice(void *synth, void *voice, s32 delay)
{
  struct 
  {
    s16 f10;
    void *f14;
  } __repair_frame;
  volatile int pad;
  void *voiceState;
  void *event;
  voiceState = *((void **) (((char *) voice) + 0x10));
  if ((*((u8 *) (((char *) voiceState) + 0x34))) == 0)
  {
    event = *((void **) (((char *) synth) + 0x50));
    if (event != NULL)
    {
      do {
          {
            void *nextEvent;
            nextEvent = *((void **) (((char *) event) + 0));
            if (((*((s16 *) (((char *) event) + 0xC))) == 6) && ((*((s32 *) (((char *) event) + 0x10))) == voice))
            {
              if (nextEvent != NULL)
              {
                *((s32 *) (((char *) nextEvent) + 8)) = (s32) ((*((s32 *) (((char *) nextEvent) + 8))) + (*((s32 *) (((char *) event) + 8))));
              }
              alUnlink(event);
              alLink(event, synth + 0x48);
            }
            event = nextEvent;
          }
      } while (event != NULL);
    }
  }
  *((s8 *) (((char *) voiceState) + 0x33)) = 0;
  *((u8 *) (((char *) voiceState) + 0x34)) = 3U;
  *((s8 *) (((char *) voiceState) + 0x30)) = 0;
  *((s32 *) (((char *) voiceState) + 0x24)) = (s32) ((*((s32 *) (((char *) synth) + 0x1C))) + delay);
  setVoiceParam16(*((s32 *) (((char *) synth) + 0x14)), voice, 0);
  synSetVoiceVolume(*((s32 *) (((char *) synth) + 0x14)), voice, 0, delay);
  __repair_frame.f10 = 5;
  __repair_frame.f14 = voice;
  alEvtqPostEvent(synth + 0x48, &__repair_frame, delay);
}


