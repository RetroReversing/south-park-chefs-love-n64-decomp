#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    char pad0[8];
    s32 volume;
    s32 baseVolume;
} VoiceMix;

typedef struct {
    char pad0[0xC];
    VoiceMix mix;
    char pad1C[0x64];
    f32 unk80;
    f32 unk84;
} Voice;

typedef struct {
    char pad0[0x1C10];
    Vec3 pos;
    f32 angle;
    char pad1C20[4];
    f32 radius;
    f32 cs;
} SwayGlobal;

extern SwayGlobal swayState;
extern u8 swayVoiceTemplates[];
extern s16 sinTable[];

f32 fastCos(f32);
s32 spawnTrackEntry(void *, Vec3 *, s32, s32, f32);
s32 playSwayActorSound(void *, s32, s32, Vec3 *);
s32 findVoiceBySound(s32, s32);
void updateTrack(void *, Voice *, s32);
void initSwayTrack(void *, Voice *);
void setSwayVoicePosition(s32, f32, f32, f32, s32);
void semaphoreWait(s32 *, s32);
void func_80126110(s32, Vec3 *, s32);
void refreshVoicePan(s32);
void semaphorePost(s32 *);

typedef struct {
    s16 sound;
    s16 unk2;
} Actor;

static __inline__ f32 fastSinA(f32 angle) {
    return (f32)sinTable[(s32)(angle * *(f32 *)0x13B724) & 0xFFF] * *(f32 *)0x13B728;
}

static __inline__ f32 fastSinB(f32 angle) {
    return (f32)sinTable[(s32)(angle * *(f32 *)0x13B730) & 0xFFF] * *(f32 *)0x13B734;
}

/* Plays a sound at the sway position for the given side (0 = center, 1 = right, 2 = left) and sets up its voice. Returns the sound id, or -1 if no voice is free. */
s32 playSwaySound(Actor *actor, s32 unused, f32 pitch, s32 wobbleKey, s32 trackKind, s32 side) {
    Vec3 pos;
    s32 soundId;
    s32 voiceSlot;
    Voice *voice;
    VoiceMix *mix;
    f32 radius;
    f32 cosAngle;

    switch (side) {
    case 0:
        pos = swayState.pos;
        break;
    case 1:
        cosAngle = fastCos(swayState.angle);
        radius = swayState.radius;
        radius += *(f32 *)0x13B720;
        pos.x = swayState.pos.x + radius * cosAngle;
        pos.y = swayState.pos.y;
        radius *= fastSinA(swayState.angle);
        pos.z = swayState.pos.z + radius;
        break;
    case 2:
        cosAngle = fastCos(swayState.angle);
        radius = swayState.radius;
        radius += *(f32 *)0x13B72C;
        pos.x = swayState.pos.x - radius * cosAngle;
        pos.y = swayState.pos.y;
        radius *= fastSinB(swayState.angle);
        pos.z = swayState.pos.z - radius;
        break;
    }
    if (actor->unk2 != 0) {
        return spawnTrackEntry(actor, &pos, wobbleKey, side, pitch);
    }
    soundId = playSwayActorSound(actor, wobbleKey, trackKind, &pos);
    voiceSlot = findVoiceBySound(soundId, 0);
    if (voiceSlot == -1 || voiceSlot == 0x10) {
        return -1;
    }
    voice = &((Voice *)swayVoiceTemplates)[voiceSlot];
    mix = &((Voice *)swayVoiceTemplates)[voiceSlot].mix;
    voice->unk80 = pitch;
    voice->unk84 = *(f32 *)0x13B738;
    mix->baseVolume = mix->volume = (s32)((f32)mix->volume * pitch);
    updateTrack(actor, voice, side);
    initSwayTrack(actor, voice);
    setSwayVoicePosition(voiceSlot, pos.x, pos.y, pos.z, 0);
    semaphoreWait((s32 *)(swayVoiceTemplates + 0x1B3C), 1);
    func_80126110(soundId, &pos, 0);
    refreshVoicePan(voiceSlot);
    semaphorePost((s32 *)(swayVoiceTemplates + 0x1B3C));
    return soundId;
}

