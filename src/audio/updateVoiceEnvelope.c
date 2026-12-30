#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void stopSoundVoice(s16);
void sndVoiceBindTableEntry(s16);
s32 alSndpSetVol(void *, s16);
f32 unpackFloat16(s16);
extern f32 voiceVolumeScale;
extern char sndPlayer[];
typedef struct { s32 a; s32 b; s32 vol; } Play;
typedef struct { s16 a; s16 b; s16 target; } Env;
typedef struct { char p0[0x60]; s16 rate; char p62[6]; s16 delay; char p6A[2]; f32 cur; f32 step; char p74[8]; s32 flags; f32 scale; } Voice;

typedef struct { Play p; char pad[0x7C]; } PA;
typedef struct { Voice v; char pad[4]; } VA;
typedef struct { Env e; char pad[0x82]; } EA;
typedef struct { char a[0xC]; Play play; char b[0x60-0x18]; Env env; char c[0x88-0x66]; } CH;
typedef struct { char a[0x80]; CH c[1]; } PL;
/* Advances one voice's volume envelope toward its target and applies the resulting volume to the sound player. */ void updateVoiceEnvelope(s32 voiceIndex) {
    Voice *v;
    Play *p;
    Env *e;
    s32 isFalling;
    f32 targetVolume;
    char *base;
    s32 i;
    base = sndPlayer;
    i = voiceIndex * 0x88;
    p = (Play *)(sndPlayer + 0x8C + voiceIndex * 0x88);
    v = (Voice *)(sndPlayer + 0x80 + voiceIndex * 0x88);
    e = (Env *)(sndPlayer + 0xE0 + voiceIndex * 0x88);
    if (v->flags & 4) {
        if (v->delay > 0) {
            v->delay--;
            return;
        }
        isFalling = 0;
        if (v->step < 0.0f) {
            isFalling = 1;
        }
        if ((isFalling && v->cur < unpackFloat16(e->target)) || (!isFalling && unpackFloat16(e->target) < v->cur)) {
        } else {
            return;
        }
        v->cur -= v->step;
        if (isFalling) {
            if (unpackFloat16(e->target) < v->cur) {
                v->cur = unpackFloat16(e->target);
            }
        } else if (v->cur < unpackFloat16(e->target)) {
            targetVolume = unpackFloat16(e->target);
            v->cur = targetVolume;
            if (targetVolume == 0.0) {
                stopSoundVoice(voiceIndex);
            }
        }
        p->vol = unpackFloat16(v->rate) * v->cur;
        sndVoiceBindTableEntry(voiceIndex);
        alSndpSetVol(base, (s16)(s32)(p->vol * v->scale * voiceVolumeScale));
        return;
    }
    sndVoiceBindTableEntry(voiceIndex);
    alSndpSetVol(base, (s16)(s32)(p->vol * v->scale * voiceVolumeScale));
}

