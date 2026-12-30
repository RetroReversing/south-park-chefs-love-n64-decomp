#include "common_local_source_1073741824992.h"

typedef struct VState {
    struct VState *next;
    u8 voice[0x10];
    struct VState *priv;
    u8 pad18[0xC];
    s32 envEndTime;
    f32 pitch;
    f32 vibrato;
    u8 envGain;
    u8 pad31[3];
    u8 envPhase;
    u8 pad35;
    u8 tremelo;
    u8 flags;
} VState;
typedef struct { u8 pad0[0x10]; VState *vs; } Voice_;
typedef struct { u8 pad0[0xC]; f32 pitchBend; } Chan_;
typedef struct { u8 pad0[8]; u8 priority; u8 pad9[7]; } ChanState_;
typedef struct { u8 pad0[0xC]; f32 pitchBend; } ChanBend_;
typedef union {
    struct { Voice_ *voice; s32 delta; u8 vol; } vol;
    struct { VState *vs; void *oscState; u8 chan; } osc;
    struct { s32 start; s32 end; s32 count; } loop;
    struct { u8 chan; u8 priority; } pri;
    struct { u16 vol; } spvol;
    struct { void *ptr; } ptr;
} Msg_;
typedef struct { s16 type; Msg_ msg; } Evt_;
typedef struct {
    u8 pad0[0x14];
    void *drvr;
    void *target;
    s32 curTime;
    void *bank;
    s32 pad24;
    s32 nextDelta;
    s32 state;
    s16 pad30;
    s16 vol;
    u8 pad34[4];
    Evt_ nextEvent;
    u8 evtq[0x14];
    s32 frameTime;
    ChanState_ *chanState;
    VState *vAllocHead;
    u8 pad68[0xC];
    s32 (*updateOsc)(void *, f32 *);
    u8 pad78[4];
    s32 loopStart;
    s32 loopEnd;
    s32 loopCount;
} Seqp_;

void seqpStepEvent(void *);
void alEvtqPostEvent(void *, void *, s32);
s32 alEvtqNextEvent(void *, void *);
void alSynStopVoice(void *, void *);
void alSynFreeVoice(void *, void *);
void __seqpStopOsc(void *, void *);
void eventQueueRelease(void *, void *);
s16 calcVoiceVolume(void *, void *);
s32 soundVoiceRemaining(void *, s32);
void synSetVoiceVolume(void *, void *, s16, s32);
void sendParamMessage(void *, void *, f32);
void seqpHandleMidiEvent(void *, void *);
void seqpHandleTempoMeta(void *, void *);
void seqpQueueNextEvent(void *);
void alEvtqFlushType(void *, s32);
u8 synCancelQueuedRelease(void *, void *, s32);
void synReleaseVoice(void *, void *, s32);
void seqpUpdateTempo(void *, f32);
void applyInstChanStates(void *, void *);
void debugAssertNoOp(void *, void *, s32);
extern u8 D_13B608[];
extern u8 D_13B60C[];

/* Runs every sequencer event due at the current time (notes, controllers, loop and state changes), then returns the delta to the next event. */ s32 seqpProcessEvents(void *node) {
    Seqp_ *seqp = (Seqp_ *) node;
    Evt_ evt;
    f32 oscValue;
    Voice_ *voice;
    s32 delta;
    VState *vs;
    void *oscState;
    u8 chan;

    do {
        switch (seqp->nextEvent.type) {
        case 0:
            seqpStepEvent(seqp);
            break;
        case 9:
            evt.type = 9;
            alEvtqPostEvent(seqp->evtq, &evt, seqp->frameTime);
            break;
        case 5:
            voice = seqp->nextEvent.msg.vol.voice;
            alSynStopVoice(seqp->drvr, voice);
            alSynFreeVoice(seqp->drvr, voice);
            vs = voice->vs;
            if (vs->flags) {
                __seqpStopOsc(seqp, vs);
            }
            eventQueueRelease(seqp, voice);
            break;
        case 6:
            voice = seqp->nextEvent.msg.vol.voice;
            vs = voice->vs;
            if (vs->envPhase == 0) {
                vs->envPhase = 1;
            }
            delta = seqp->nextEvent.msg.vol.delta;
            vs->envGain = seqp->nextEvent.msg.vol.vol;
            vs->envEndTime = seqp->curTime + delta;
            synSetVoiceVolume(seqp->drvr, voice, calcVoiceVolume(vs, seqp), delta);
            break;
        case 22:
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            delta = seqp->updateOsc(oscState, &oscValue);
            { u8 *p = &vs->tremelo; *p = oscValue; }
            synSetVoiceVolume(seqp->drvr, vs->voice, calcVoiceVolume(vs, seqp), soundVoiceRemaining(vs, seqp->curTime));
            evt.type = 22;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            alEvtqPostEvent(seqp->evtq, &evt, delta);
            break;
        case 23:
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            chan = seqp->nextEvent.msg.osc.chan;
            delta = seqp->updateOsc(oscState, &oscValue);
            vs->vibrato = oscValue;
            sendParamMessage(seqp->drvr, vs->voice, vs->pitch * vs->vibrato * ((ChanBend_ *) &seqp->chanState[chan])->pitchBend);
            evt.type = 23;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            evt.msg.osc.chan = chan;
            alEvtqPostEvent(seqp->evtq, &evt, delta);
            break;
        case 2:
            seqpHandleMidiEvent(seqp, &seqp->nextEvent);
            break;
        case 7:
            seqpHandleTempoMeta(seqp, &seqp->nextEvent);
            break;
        case 15:
            if (seqp->state != 1) {
                seqp->state = 1;
                seqpQueueNextEvent(seqp);
            }
            break;
        case 16:
            if (seqp->state == 2) {
                for (vs = seqp->vAllocHead; vs; vs = seqp->vAllocHead) {
                    alSynStopVoice(seqp->drvr, vs->voice);
                    alSynFreeVoice(seqp->drvr, vs->voice);
                    if (vs->flags) {
                        __seqpStopOsc(seqp, vs);
                    }
                    eventQueueRelease(seqp, vs->voice);
                }
                seqp->curTime = 0;
                seqp->state = 0;
            }
            break;
        case 17:
            if (seqp->state == 1) {
                alEvtqFlushType(seqp->evtq, 0);
                alEvtqFlushType(seqp->evtq, 2);
                for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                    if (synCancelQueuedRelease(seqp, vs->voice, 50000)) {
                        synReleaseVoice(seqp, vs->voice, 50000);
                    }
                }
                seqp->state = 2;
                evt.type = 16;
                alEvtqPostEvent(seqp->evtq, &evt, 0x7FFFFFFF);
            }
            break;
        case 10:
            seqp->vol = seqp->nextEvent.msg.spvol.vol;
            for (vs = seqp->vAllocHead; vs; vs = vs->next) {
                synSetVoiceVolume(seqp->drvr, vs->voice, calcVoiceVolume(vs, seqp), soundVoiceRemaining(vs, seqp->curTime));
            }
            break;
        case 11:
            seqp->loopStart = seqp->nextEvent.msg.loop.start;
            seqp->loopEnd = seqp->nextEvent.msg.loop.end;
            seqp->loopCount = seqp->nextEvent.msg.loop.count;
            break;
        case 12:
            seqp->chanState[seqp->nextEvent.msg.pri.chan].priority = seqp->nextEvent.msg.pri.priority;
            break;
        case 13:
            if (seqp->state == 1) {
                debugAssertNoOp(D_13B608, D_13B60C, 0x128);
            }
            seqp->target = seqp->nextEvent.msg.ptr.ptr;
            seqpUpdateTempo(seqp, 500000.0f);
            if (seqp->bank) {
                applyInstChanStates(seqp, seqp->bank);
            }
            break;
        case 14:
            if (seqp->state != 0) {
                debugAssertNoOp(D_13B608, D_13B60C, 0x131);
            }
            seqp->bank = seqp->nextEvent.msg.ptr.ptr;
            applyInstChanStates(seqp, seqp->bank);
            break;
        case 1:
        case 3:
        case 4:
            debugAssertNoOp(D_13B608, D_13B60C, 0x13B);
            break;
        }
        seqp->nextDelta = alEvtqNextEvent(seqp->evtq, &seqp->nextEvent);
    } while (seqp->nextDelta == 0);
    seqp->curTime += seqp->nextDelta;
    return seqp->nextDelta;
}
