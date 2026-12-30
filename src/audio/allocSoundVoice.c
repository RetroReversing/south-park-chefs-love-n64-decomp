#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Slot
{
  char pad[0x1C];
  void *user;
  s16 prio;
  char pad2[2];
  f32 vol;
  s32 zero28;
  s16 pan;
  s8 flag2e;
  s8 flag2f;
} Slot;

/* Finds a free voice in the pool and sets it up for sound at default priority, volume and pan. Returns its index, or -1 if every voice is busy. */ s32 allocSoundVoice(void *pool, void *sound)
{
  s16 index;
  Slot *voices;
  s32 voiceCount;
  f32 defaultVol;
  s32 defaultPrio;
  voiceCount = *((s32 *) (((char *) pool) + 0x44));
  voices = *((Slot **) (((char *) pool) + 0x40));
  index = 0;
  if (voiceCount <= 0)
  {
    goto no_slot;
  }
  defaultPrio = 5;
  defaultVol = *((f32 *) 0x0013AF20);
  do
  {
    if (((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->user == NULL)
    {
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->user = sound;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->prio = defaultPrio;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->zero28 = 0;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->vol = defaultVol;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->flag2e = 0x40;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->flag2f = 0;
      ((Slot *) (((char *) voices) + (((s32) index) * 0x30)))->pan = (s16) (((*((u8 *) (((char *) sound) + 0xD))) * 0x7FFF) / 127);
      return index;
    }
    index++;
  }
  while (index < (*((s32 *) (((char *) pool) + 0x44))));
  no_slot:
  return -1;
}

