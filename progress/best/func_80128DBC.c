/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike cspHandleMidiEvent in PENNY RACERS (91% similar) by autopilot */
f32 centsToPitchRatio(s32 cents);
typedef struct { s32 attackTime; s32 decayTime; s32 releaseTime; u8 attackVolume; u8 decayVolume; } Env;
typedef struct { u8 vmin; u8 vmax; u8 kmin; u8 kmax; u8 keyBase; s8 detune; } Key;
typedef struct {
  Env *envelope;
  Key *keyMap;
  char pad_8[0xC];
  void *wavetable;
  char pad_18[0x2];
  u8 flags;
} Sound;
typedef struct { u8 volume; u8 pan; u8 priority; u8 flags; u8 tremType; u8 tremRate; u8 tremDepth; u8 tremDelay; u8 vibType; u8 vibRate; u8 vibDepth; u8 vibDelay; s16 bendRange; s16 soundCount; Sound *soundArray[1]; } Inst;
typedef struct { s16 instCount; u8 flags; u8 pad; s32 sampleRate; Inst *percussion; Inst *instArray[1]; } Bank;
typedef struct { Inst *instrument; s16 bendRange; u8 fxId; u8 pan; u8 priority; u8 vol; u8 fxmix; u8 sustain; f32 pitchBend; } Chan;
typedef struct VS { struct VS *next; u8 voice[28]; Sound *sound; s32 envEndTime; f32 pitch; f32 vibrato; u8 envGain; u8 channel; u8 key; u8 velocity; u8 envPhase; u8 phase; u8 tremelo; u8 flags; } VS;
typedef struct { s32 ticks; u8 status; u8 byte1; u8 byte2; u32 duration; } Midi;
typedef struct { s16 type,pad; union { Midi midi; struct { VS *vs; void *state; u8 chan; } osc; struct { void *voice; s32 delta; u8 vol; } vol; } msg; } Event;
typedef struct { s16 priority; s16 fxBus; u8 unityPitch; } Config;
typedef struct { u8 pad0[0x1c]; s32 curTime; Bank *bank; s32 uspt; s32 nextDelta; s32 state; u16 mask; s16 vol; u8 maxChannels; u8 debugFlags; u8 pad1[0x2a]; Chan *chanState; VS *vAllocHead,*vAllocTail,*vFreeList; s32 (*initOsc)(void **,f32 *,u8,u8,u8,u8); } Player;
void *eventQueueFindActive(void *, u8, u8);
void *__mapVoice(void *, u8, u8, u8);
void synReleaseVoice(void *, void *, s32);
void __setInstChanState(void *, void *, u8);
s32 sndCalcClampedLevel(void *, void *);
s16 func_8012AC38(void *, void *);
void alEvtqPostEvent(void *, void *, s32);
s32 synAllocVoice(void *, Config *);
void synSetVoiceParam(void *, s32);
void queueSoundPlay(void *, void *, f32, s16, s32, s32, s32);
Sound *findRangeEntry(void *, u8, u8, u8);
s32 soundVoiceRemaining(void *, s32);
void debugAssertNoOp(const char *, const char *, s32);
void synSetVoicePan(void *, s32);
void sendParamMessage(void *, f32);
void synSetVoiceVolume(void *, s16, s32);
extern u8 D_8021F02A;
extern const char D_0013B530[], D_0013B534[];
void func_80128DBC(Player *seqp, Event *event) {
    void *voice;
    VS *vs;
    s32 status;
    u8 chan,key,vel,byte1,byte2;
    Midi *midi = &event->msg.midi;
    s16 vol;
    Event evt;
    s32 deltaTime;
    VS *vstate;
    u8 pan;
    status = midi->status & 0xf0;
    chan = midi->status & 0x0f;
    byte1 = key = midi->byte1;
    byte2 = vel = midi->byte2;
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
            if (seqp->state != 1) break;
            sound = findRangeEntry(seqp,key,vel,chan);
            if (!sound) break;
            config.priority = seqp->chanState[chan].priority;
            config.fxBus = 0;
            config.unityPitch = 0;
            vstate = __mapVoice(seqp,key,vel,chan);
            if (!vstate) break;
            do {
 voice = &vstate->voice;
 } while (0);
            synAllocVoice(voice,&config);
            vstate->sound = sound;
            vstate->envPhase = 0;
            if (seqp->chanState[chan].sustain > 63) vstate->phase = 2;
            else vstate->phase = 0;
            cents = (key - sound->keyMap->keyBase)*100 + sound->keyMap->detune;
            vstate->pitch = centsToPitchRatio(cents);
            vstate->envGain = sound->envelope->attackVolume;
            vstate->envEndTime = seqp->curTime + sound->envelope->attackTime;
            vstate->flags = 0;
            inst = seqp->chanState[chan].instrument;
            oscValue = 127.0f;
            if (inst->tremType && seqp->initOsc) {
                deltaTime = seqp->initOsc(&oscState,&oscValue,inst->tremType,inst->tremRate,inst->tremDepth,inst->tremDelay);
                if (deltaTime) {
                    evt.type = 0x16;
 evt.msg.osc.vs = vstate;
 evt.msg.osc.state = oscState;
                    alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
 vstate->flags |= 1;
                }
            }
            vstate->tremelo = (u8)oscValue;
            oscValue = 1.0f;
            if (inst->vibType && seqp->initOsc) {
                deltaTime = seqp->initOsc(&oscState,&oscValue,inst->vibType,inst->vibRate,inst->vibDepth,inst->vibDelay);
                if (deltaTime) {
                    evt.type = 0x17;
 evt.msg.osc.vs = vstate;
 evt.msg.osc.state = oscState;
 evt.msg.osc.chan = chan;
                    alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
 vstate->flags |= 2;
                }
            }
            vstate->vibrato = oscValue;
            pitch = vstate->pitch * seqp->chanState[chan].pitchBend * vstate->vibrato;
            fxmix = seqp->chanState[chan].fxmix;
            pan = sndCalcClampedLevel(vstate,seqp);
            vol = func_8012AC38(vstate,seqp);
            deltaTime = sound->envelope->attackTime;
            if (D_8021F02A == 0) {
 queueSoundPlay(voice,sound->wavetable,pitch,vol,pan,fxmix,deltaTime);
 }
 else {
 pan = 0x40;
 queueSoundPlay(voice,sound->wavetable,pitch,vol,pan,fxmix,deltaTime);
 }
            evt.type = 6;

 evt.msg.vol.vol = sound->envelope->decayVolume;
 evt.msg.vol.delta = sound->envelope->decayTime;
            alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
            if (midi->duration) {
                evt.type = 0x15;
 evt.msg.midi.status = chan | 0x80;
 evt.msg.midi.byte1 = key;
 evt.msg.midi.byte2 = 0;
                deltaTime = seqp->uspt * midi->duration;
                alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
            }
            break;
        }
    case 0x80:
        vstate = eventQueueFindActive(seqp,key,chan);
        if (!vstate) break;
        if (vstate->phase == 2) vstate->phase = 4;
        else {
 vstate->phase = 3;
 synReleaseVoice(seqp,&vstate->voice,vstate->sound->envelope->releaseTime);
 }
        break;
    case 0xa0:
        vstate = eventQueueFindActive(seqp,key,chan);
        if (!vstate) break;
        vstate->velocity = byte2;
        synSetVoiceVolume(&vstate->voice,func_8012AC38(vstate,seqp),soundVoiceRemaining(vstate,seqp->curTime));
        break;
    case 0xd0:
        for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel == chan) {
            vs->velocity = byte1;
 synSetVoiceVolume(&vs->voice,func_8012AC38(vs,seqp),soundVoiceRemaining(vs,seqp->curTime));
        }
        break;
    case 0xb0:
        switch (byte1) {
        case 10:
            seqp->chanState[chan].pan=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) {
 pan=sndCalcClampedLevel(vs,seqp);
 synSetVoicePan(&vs->voice,pan);
 }
            break;
        case 7:
            seqp->chanState[chan].vol=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan && vs->envPhase!=3) {
 vol=func_8012AC38(vs,seqp);
 synSetVoiceVolume(&vs->voice,vol,soundVoiceRemaining(vs,seqp->curTime));
 }
            break;
        case 16: seqp->chanState[chan].priority=byte2;
 break;
        case 64:
            seqp->chanState[chan].sustain=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan && vs->phase!=3) {
                if (byte2>63) {
 if (vs->phase==0) vs->phase=2;
 }
                else if (vs->phase==2) vs->phase=0;
                else if (vs->phase==4) {
 vs->phase=3;
 synReleaseVoice(seqp,&vs->voice,vs->sound->envelope->releaseTime);
 }
            }
            break;
        case 91:
            seqp->chanState[chan].fxmix=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) synSetVoiceParam(&vs->voice,byte2);
            break;
        }
        break;
    case 0xc0:
        if (!seqp->bank) debugAssertNoOp(D_0013B530,D_0013B534,0x2C7);
        if (key < seqp->bank->instCount) __setInstChanState(seqp,seqp->bank->instArray[key],chan);
        break;
    case 0xe0: {
        s32 bendVal;
        s32 cents;
        f32 bendRatio;
        bendVal = ((byte2 << 7)+byte1)-8192;
        cents = (seqp->chanState[chan].bendRange*bendVal)/8192;
        bendRatio = centsToPitchRatio(cents);
        seqp->chanState[chan].pitchBend=bendRatio;
        for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) sendParamMessage(&vs->voice,vs->pitch*bendRatio*vs->vibrato);
        break;
    }
    }
}
