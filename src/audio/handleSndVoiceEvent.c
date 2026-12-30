#include "common_local_source_1073741825027.h"

typedef struct { s32 attackTime; s32 decayTime; s32 releaseTime; u8 attackVolume; u8 decayVolume; } SndEnvelope;
typedef struct { SndEnvelope *envelope; void *keyMap; void *wavetable; u8 samplePan; u8 sampleVolume; } SndSound;
typedef struct { s32 pad0[3]; } SndVoiceLink;
typedef struct {
    u8 voice[0x1C];
    SndSound *sound;
    s16 priority;
    s16 pad22;
    f32 pitch;
    s32 state;
    s16 vol;
    u8 pan;
    u8 fxMix;
} SndState;
typedef struct { u8 pad0[0x14]; u8 evtq[0x24]; void *drvr; } SndPlayer;
typedef struct {
    s16 type;
    SndState *state;
    union { u8 pan; f32 pitch; u8 fxMix; u16 vol; } u;
    s32 pad;
} SndEvent;
typedef struct { s16 priority; s16 fxBus; u8 unityPitch; } VoiceConfig;

s32 synAllocVoice(void *, void *, void *);
void queueStartVoiceEvent(void *, void *, void *);
void synSetVoicePan(void *, void *, u8);
void synSetVoiceVolume(void *, void *, s16, s32);
void sendParamMessage(void *, void *, f32);
void synSetVoiceParam(void *, void *, u8);
s32 divToClampedInt(s32, f32);
void alEvtqPostEvent(void *, void *, s32);
void alSynStopVoice(void *, void *);
void alSynFreeVoice(void *, void *);
void recycleEventsOfType(void *, void *);

/* Applies one queued sound event to a voice: start (allocate, pan, volume, pitch, schedule the attack), release, pan, pitch, fx mix, volume, decay, or stop. */ void handleSndVoiceEvent(SndPlayer *sndp, SndEvent *event)
{
    VoiceConfig vc;
    SndSound *snd;
    s32 delta;
    f32 pitch;
    s32 vol;
    s32 vol2;
    s16 tmpPan;
    u8 pan;
    SndEvent evt;
    SndState *state;

    state = event->state;
    snd = state->sound;

    switch (event->type) {
    case 0:
        if (state->state != 0 || !snd)
            return;
        vc.fxBus = 0;
        vc.priority = state->priority;
        vc.unityPitch = 0;
        synAllocVoice(sndp->drvr, state, &vc);
        vol = snd->envelope->attackVolume * state->vol / 127;
        tmpPan = state->pan - 64 + snd->samplePan;
        if (tmpPan < 0) tmpPan = 0;
        pan = 127; if (tmpPan < 127) pan = tmpPan;
        delta = snd->envelope->attackTime;
        pitch = state->pitch;
        queueStartVoiceEvent(sndp->drvr, state, snd->wavetable);
        state->state = 1;
        synSetVoicePan(sndp->drvr, state, pan);
        synSetVoiceVolume(sndp->drvr, state, vol, delta);
        sendParamMessage(sndp->drvr, state, pitch);
        synSetVoiceParam(sndp->drvr, state, state->fxMix);
        evt.type = 6;
        evt.state = state;
        delta = divToClampedInt(snd->envelope->attackTime, state->pitch);
        alEvtqPostEvent(&sndp->evtq, &evt, delta);
        break;
    case 1:
        if (state->state == 1 && snd) {
            delta = divToClampedInt(snd->envelope->releaseTime, state->pitch);
            synSetVoiceVolume(sndp->drvr, state, 0, delta);
            if (delta) {
                evt.type = 7;
                evt.state = state;
                alEvtqPostEvent(&sndp->evtq, &evt, delta);
                state->state = 2;
            } else {
                alSynStopVoice(sndp->drvr, state);
                alSynFreeVoice(sndp->drvr, state);
                recycleEventsOfType(&sndp->evtq, state);
                state->state = 0;
            }
        }
        break;
    case 2:
        state->pan = event->u.pan;
        if (state->state == 1 && snd) {
            tmpPan = state->pan - 64 + snd->samplePan;
            tmpPan = tmpPan > 0 ? tmpPan : 0;
            pan = tmpPan < 127 ? tmpPan : 127;
            synSetVoicePan(sndp->drvr, state, pan);
        }
        break;
    case 4:
        state->pitch = event->u.pitch;
        if (state->pitch < 0.0001) {
            state->pitch = 0.0001f;
        }
        if (state->state == 1) {
            sendParamMessage(sndp->drvr, state, state->pitch);
        }
        break;
    case 8:
        state->fxMix = event->u.fxMix;
        if (state->state == 1) {
            synSetVoiceParam(sndp->drvr, state, state->fxMix);
        }
        break;
    case 3:
        state->vol = event->u.vol;
        if (state->state == 1 && snd) {
            vol2 = snd->envelope->decayVolume * state->vol / 127;
            synSetVoiceVolume(sndp->drvr, state, vol2, 1000);
        }
        break;
    case 6:
        if (snd->envelope->decayTime != -1) {
            vol2 = snd->envelope->decayVolume * state->vol / 127;
            delta = divToClampedInt(snd->envelope->decayTime, state->pitch);
            synSetVoiceVolume(sndp->drvr, state, vol2, delta);
            evt.type = 1;
            evt.state = state;
            alEvtqPostEvent(&sndp->evtq, &evt, delta);
        }
        break;
    case 7:
        alSynStopVoice(sndp->drvr, state);
        alSynFreeVoice(sndp->drvr, state);
        recycleEventsOfType(&sndp->evtq, state);
        state->state = 0;
        break;
    }
}
