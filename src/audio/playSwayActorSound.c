#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s16 sound;
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 chance;
    char padA[0x14];
    u8 unk1E;
    s8 unk1F;
} Actor;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 rate;
    s32 baseRate;
    s16 pan;
    char pad12[2];
    s32 unk14;
    s16 volume;
    char pad1A[2];
    s32 unk1C;
    u16 unk20;
    s16 sound;
    u16 wobble;
    char pad26[0x16];
    u8 unk3C;
    char pad3D[0x2B];
} Params;
typedef struct {
    s32 kind;
    s32 handle;
    s32 id;
    Params params;
    s32 unk74;
    char pad78[4];
    s32 priority;
    f32 unk80;
    f32 unk84;
} Voice;
typedef struct {
    char pad0[0xE];
    s16 count;
    void *sounds[1];
} SoundTable;
typedef struct {
    char pad0[0xC];
    SoundTable *table;
} Bank;
typedef struct {
    Bank *bank;
    char pad4[4];
    char pool[0x58];
    s16 handles[16];
    u16 active;
    char pad82[6];
} Sfx;
typedef struct {
    char pad0[0x7C];
    Sfx sfx;
    Voice voices[49];
    char pad1B0C[0x1C0C - 0x104 - 49 * 0x88];
    s16 lastVoice;
    char pad1C0E[0x26];
    s32 unk1C34;
    s32 seq;
    char pad1C3C[4];
    s32 lock;
} State;
extern State swayState;
s32 findFreeMusicVoice(s16, s16, s16, void *, s32);
s32 allocSoundVoice(void *, void *);
void semaphoreWait(void *, s32);
void semaphorePost(void *);
s32 rand(void);

/* Starts an actor's sway sound on a free music voice. Returns the new voice id,
   or -1 if the sound is out of range, the chance roll fails, or no voice is free. */
s32 playSwayActorSound(Actor *actor, s32 wobbleKey, s32 trackKind, void *startPos) {
    s32 sound = actor->sound;
    u16 unk4 = actor->unk4;
    s16 voice;
    Voice *v;
    s16 *handles;
    Sfx *sfx;

    if (swayState.sfx.bank->table->count < sound) {
        return -1;
    }
    semaphoreWait(&swayState.lock, 1);
    if (actor->chance != 100 && rand() % 100 >= actor->chance) {
        semaphorePost(&swayState.lock);
        return -1;
    }
    voice = findFreeMusicVoice(wobbleKey, sound, unk4, startPos, actor->unk6);
    if (voice == -1) {
        semaphorePost(&swayState.lock);
        return -1;
    }
    v = &swayState.voices[voice];
    if (voice == 0x10) {
        v->kind = trackKind;
        v->id = swayState.seq++;
        v->handle = 0x63;
        v->unk84 = v->unk80 = *(f32 *) 0x13B758;
    } else {
        swayState.lastVoice = voice;
        sfx = &swayState.sfx;
        handles = sfx->handles;
        handles[voice] = allocSoundVoice(swayState.sfx.pool, swayState.sfx.bank->table->sounds[sound]);
        if (handles[voice] == -1) {
            v->handle = v->id = -1;
            v->params.unk20 = 0;
            swayState.lastVoice = -1;
            semaphorePost(&swayState.lock);
            return -1;
        }
        sfx->active++;
        v->kind = trackKind;
        v->id = swayState.seq++;
        v->handle = handles[voice];
        v->unk74 = actor->unk2;
    }
    v->unk84 = v->unk80 = *(f32 *) 0x13B75C;
    {
        Params *p = &v->params;
        p->unk20 = unk4;
        p->baseRate = 0x7D00;
        p->rate = 0x7D00;
        p->unk14 = 0;
        p->pan = actor->unk1F;
        p->volume = 0x40;
        p->unk1C = 0;
        p->sound = sound;
        p->wobble = wobbleKey;
        p->unk0 = swayState.unk1C34;
        p->unk3C = actor->unk1E;
    }
    v->priority = actor->unk6;
    semaphorePost(&swayState.lock);
    return v->id;
}
