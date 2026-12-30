#include "common_local_source_1073741824987.h"

typedef struct { s32 attackTime; s32 decayTime; s32 releaseTime; u8 attackVolume; u8 decayVolume; } Env;
typedef struct { u8 vmin; u8 vmax; u8 kmin; u8 kmax; u8 keyBase; s8 detune; } Key;
typedef struct { Env *envelope; Key *keyMap; void *wavetable; } Sound;
typedef struct { u8 volume; u8 pan; u8 priority; u8 flags; u8 tremType; u8 tremRate; u8 tremDepth; u8 tremDelay; u8 vibType; u8 vibRate; u8 vibDepth; u8 vibDelay; } Inst;
typedef struct { s16 instCount; u8 flags; u8 pad; s32 sampleRate; Inst *percussion; Inst *instArray[1]; } Bank;
typedef struct { Inst *instrument; s16 bendRange; u8 fxId; u8 pan; u8 priority; u8 vol; u8 fxmix; u8 sustain; f32 pitchBend; } Chan;
typedef struct { s32 v[7]; } Voice;
typedef struct VS { struct VS *next; Voice voice; Sound *sound; s32 envEndTime; f32 pitch; f32 vibrato; u8 envGain; u8 channel; u8 key; u8 velocity; u8 envPhase; u8 phase; u8 tremelo; u8 flags; } VS;
typedef struct { s32 ticks; u8 status; u8 byte1; u8 byte2; u32 duration; } Midi;
typedef struct { s16 type; union { Midi midi; struct { VS *vs; void *oscState; u8 chan; } osc; struct { Voice *voice; s32 delta; u8 vol; } vol; } msg; } Evt;
typedef struct { s16 priority; s16 fxBus; u8 unityPitch; } Config;
typedef struct { u8 pad0[0x14]; void *drvr; void *target; s32 curTime; Bank *bank; s32 uspt; s32 nextDelta; s32 state; u16 chanMask; s16 vol; u8 pad34[0x14]; s32 evtq[5]; s32 frameTime; Chan *chanState; VS *vAllocHead; u8 pad68[8]; s32 (*initOsc)(void **, f32 *, u8, u8, u8, u8); } Seqp;

Sound *findRangeEntry(void *, u8, u8, u8);
VS *__mapVoice(void *, u8, u8, u8);
void synAllocVoice(void *, Voice *, Config *);
f32 centsToPitchRatio(s32);
void alEvtqPostEvent(void *, void *, s32);
s32 sndCalcClampedLevel(VS *, Seqp *);
s16 calcVoiceVolume(VS *, Seqp *);
void queueVoiceUpdate(void *, Voice *, void *, f32, s16, u8, u8, s32);
VS *eventQueueFindActive(void *, u8, u8);
void synReleaseVoice(void *, void *, s32);
void synSetVoiceVolume(void *, Voice *, s16, s32);
void synSetVoicePan(void *, Voice *, u8);
void synSetVoiceParam(void *, Voice *, u8);
void sendParamMessage(void *, Voice *, f32);
s32 soundVoiceRemaining(VS *, s32);
void __setInstChanState(void *, void *, u8);
void debugAssertNoOp(void *, void *, s32);
extern u8 D_0013B530[], D_0013B534[];

/* Handles one MIDI event for a sequencer player: note on/off, aftertouch, channel pressure, control changes (pan, volume, priority, sustain, effects), program change and pitch bend. */ void seqpDispatchMidiEvent(Seqp *seqp, Evt *event) {
    Voice *voice;
    VS *vs;
    s32 status;
    u8 chan;
    u8 key;
    u8 vel;
    u8 byte1;
    u8 byte2;
    Midi *midi = &event->msg.midi;
    s16 vol;
    Evt evt;
    s32 deltaTime;
    VS *vstate;
    u8 pan;

    status = event->msg.midi.status & 0xF0;
    chan = event->msg.midi.status & 0x0F;
    byte1 = key = event->msg.midi.byte1;
    byte2 = vel = event->msg.midi.byte2;
    switch (status) {
    case 0x90:
        if (vel != 0) {
            Config config;
            Sound *sound;
            s16 cents;
            f32 pitch, oscValue;
            u8 fxmix;
            void *oscState;
            Inst *inst;

            if (seqp->state != 1)
                break;
            sound = findRangeEntry(seqp, key, vel, chan);
            if (!sound)
                break;
            config.priority = seqp->chanState[chan].priority;
            config.fxBus = 0;
            config.unityPitch = 0;
            vstate = __mapVoice(seqp, key, vel, chan);
            if (!vstate)
                break;
            voice = &vstate->voice;
            synAllocVoice(seqp->drvr, voice, &config);
            vstate->sound = sound;
            vstate->envPhase = 0;
            if (seqp->chanState[chan].sustain > 63)
                vstate->phase = 2;
            else
                vstate->phase = 0;
            cents = (key - sound->keyMap->keyBase) * 100 + sound->keyMap->detune;
            vstate->pitch = centsToPitchRatio(cents);
            vstate->envGain = sound->envelope->attackVolume;
            vstate->envEndTime = seqp->curTime + sound->envelope->attackTime;
            vstate->flags = 0;
            inst = seqp->chanState[chan].instrument;
            oscValue = 127.0f;
            if (inst->tremType && seqp->initOsc) {
                if (deltaTime = (*seqp->initOsc)(&oscState, &oscValue, inst->tremType, inst->tremRate, inst->tremDepth, inst->tremDelay)) {
                    evt.type = 0x16;
                    evt.msg.osc.vs = vstate;
                    evt.msg.osc.oscState = oscState;
                    alEvtqPostEvent(&seqp->evtq, &evt, deltaTime);
                    vstate->flags |= 1;
                }
            }
            { u8 *t = &vstate->tremelo; *t = (u8)oscValue; }
            oscValue = 1.0f;
            if (inst->vibType && seqp->initOsc) {
                if (deltaTime = (*seqp->initOsc)(&oscState, &oscValue, inst->vibType, inst->vibRate, inst->vibDepth, inst->vibDelay)) {
                    evt.type = 0x17;
                    evt.msg.osc.vs = vstate;
                    evt.msg.osc.oscState = oscState;
                    evt.msg.osc.chan = chan;
                    alEvtqPostEvent(&seqp->evtq, &evt, deltaTime);
                    vstate->flags |= 2;
                }
            }
            vstate->vibrato = oscValue;
            pitch = vstate->pitch * seqp->chanState[chan].pitchBend * vstate->vibrato;
            fxmix = seqp->chanState[chan].fxmix;
            pan = sndCalcClampedLevel(vstate, seqp);
            vol = calcVoiceVolume(vstate, seqp);
            deltaTime = sound->envelope->attackTime;
            queueVoiceUpdate(seqp->drvr, voice, sound->wavetable, pitch, vol, pan, fxmix, deltaTime);
            evt.type = 6;
            evt.msg.vol.voice = voice;
            evt.msg.vol.vol = sound->envelope->decayVolume;
            evt.msg.vol.delta = sound->envelope->decayTime;
            alEvtqPostEvent(&seqp->evtq, &evt, deltaTime);
            if (midi->duration) {
                evt.type = 0x15;
                evt.msg.midi.status = chan | 0x80;
                evt.msg.midi.byte1 = key;
                evt.msg.midi.byte2 = 0;
                deltaTime = seqp->uspt * midi->duration;
                alEvtqPostEvent(&seqp->evtq, &evt, deltaTime);
            }
            break;
        }
    case 0x80:
        vstate = eventQueueFindActive(seqp, key, chan);
        if (!vstate)
            break;
        if (vstate->phase == 2)
            vstate->phase = 4;
        else {
            vstate->phase = 3;
            synReleaseVoice(seqp, &vstate->voice, vstate->sound->envelope->releaseTime);
        }
        break;
    case 0xA0:
        vstate = eventQueueFindActive(seqp, key, chan);
        if (!vstate)
            break;
        vstate->velocity = byte2;
        synSetVoiceVolume(seqp->drvr, &vstate->voice, calcVoiceVolume(vstate, seqp), soundVoiceRemaining(vstate, seqp->curTime));
        break;
    case 0xD0:
        for (vs = seqp->vAllocHead; vs; vs = vs->next) {
            if (vs->channel == chan) {
                vs->velocity = byte1;
                synSetVoiceVolume(seqp->drvr, &vs->voice, calcVoiceVolume(vs, seqp), soundVoiceRemaining(vs, seqp->curTime));
            }
        }
        break;
    case 0xB0:
        switch (byte1) {
        case 10:
            seqp->chanState[chan].pan = byte2;
            for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                if (vs->channel == chan) {
                    pan = sndCalcClampedLevel(vs, seqp);
                    synSetVoicePan(seqp->drvr, &vs->voice, pan);
                }
            }
            break;
        case 7:
            seqp->chanState[chan].vol = byte2;
            for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                if (vs->channel == chan && vs->envPhase != 3) {
                    vol = calcVoiceVolume(vs, seqp);
                    synSetVoiceVolume(seqp->drvr, &vs->voice, vol, soundVoiceRemaining(vs, seqp->curTime));
                }
            }
            break;
        case 16:
            seqp->chanState[chan].priority = byte2;
            break;
        case 64:
            seqp->chanState[chan].sustain = byte2;
            for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                if (vs->channel == chan && vs->phase != 3) {
                    if (byte2 > 63) {
                        if (vs->phase == 0)
                            vs->phase = 2;
                    } else if (vs->phase == 2)
                        vs->phase = 0;
                    else if (vs->phase == 4) {
                        vs->phase = 3;
                        synReleaseVoice(seqp, &vs->voice, vs->sound->envelope->releaseTime);
                    }
                }
            }
            break;
        case 91:
            seqp->chanState[chan].fxmix = byte2;
            for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                if (vs->channel == chan)
                    synSetVoiceParam(seqp->drvr, &vs->voice, byte2);
            }
            break;
        }
        break;
    case 0xC0:
        if (!seqp->bank)
            debugAssertNoOp(D_0013B530, D_0013B534, 0x2C7);
        if (key < seqp->bank->instCount)
            __setInstChanState(seqp, seqp->bank->instArray[key], chan);
        break;
    case 0xE0: {
        s32 bendVal;
        s32 cents;
        f32 bendRatio;
        bendVal = ((byte2 << 7) + byte1) - 8192;
        cents = (seqp->chanState[chan].bendRange * bendVal) / 8192;
        bendRatio = centsToPitchRatio(cents);
        seqp->chanState[chan].pitchBend = bendRatio;
        for (vs = seqp->vAllocHead; vs; vs = vs->next) {
            if (vs->channel == chan)
                sendParamMessage(seqp->drvr, &vs->voice, vs->pitch * bendRatio * vs->vibrato);
        }
        break;
    }
    }
}
