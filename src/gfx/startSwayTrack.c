#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { char pad0[0x2]; s16 m2; } Rec_arg0;
typedef struct { f32 m0; f32 m4; f32 m8; } Rec_arg2;
typedef struct { char pad0[0x8]; s32 m8; s32 mC; } Rec_v1;
typedef struct { char pad0[0x184]; f32 m184; f32 m188; } Rec_s0;

M2C_UNK updateSwayVoice(s32, s32 *, M2C_UNK);
M2C_UNK setSwayVoicePosition(s32, f32, f32, f32, s32);
s32 findVoiceBySound(s32, s32);
s32 spawnTrackEntry(void *, void *, s32, s32, f32);
M2C_UNK applyWobble(s32, s32 *, s32);
s32 playSwayActorSound(void *, s32, s32, void *);
M2C_UNK updateTrack(void *, void *, s32);
M2C_UNK initSwayTrack(void *, void *);
M2C_UNK semaphoreWait(void *, M2C_UNK);
M2C_UNK semaphorePost(void *);
extern u8 swayVoiceTemplates[];

/* Starts a sway track for an actor: allocates a slot, sets its path and wobble, returns the track handle (or -1 on failure). */ s32 startSwayTrack(void *actor, s32 reserved, void *startPos, f32 scale, s32 wobbleKey, s32 trackKind, s32 flags) {
    f32 pos[3];
    s32 slotOffset;
    s32 handle;
    s32 slot;
    void *camCtl;
    void *track;
    void *params;

    if (((Rec_arg0 *) actor)->m2 != 0) {
        return spawnTrackEntry(actor, startPos, wobbleKey, flags, scale);
    }
    handle = playSwayActorSound(actor, wobbleKey, trackKind, startPos);
    slot = findVoiceBySound(handle, 0);
    if (slot == -1) {
        return -1;
    }
    slotOffset = slot * 0x88;
    track = slotOffset + swayVoiceTemplates;
    updateTrack(actor, track, flags);
    initSwayTrack(actor, track);
    pos[0] = ((Rec_arg2 *) startPos)->m0;
    pos[1] = ((Rec_arg2 *) startPos)->m4;
    pos[2] = ((Rec_arg2 *) startPos)->m8;
    applyWobble(wobbleKey, (s32 *) pos, flags);
    setSwayVoicePosition(slot, pos[0], pos[1], pos[2], 0);
    params = slotOffset + (swayVoiceTemplates + 0xC);
    ((Rec_v1 *) params)->mC = ((Rec_v1 *) params)->m8 = (s32) (((f32) ((Rec_v1 *) params)->m8) * scale);
    camCtl = slotOffset + (swayVoiceTemplates - 0x104);
    ((Rec_s0 *) camCtl)->m184 = scale;
    ((Rec_s0 *) camCtl)->m188 = *(f32 *) 0x13B76C;
    semaphoreWait(swayVoiceTemplates + 0x1B3C, 1);
    updateSwayVoice(handle, (s32 *) pos, 0);
    semaphorePost(swayVoiceTemplates + 0x1B3C);
    return handle;
}

