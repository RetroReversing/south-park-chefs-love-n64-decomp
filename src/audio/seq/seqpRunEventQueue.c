#include "common_local_source_1073741824984.h"

typedef struct Voice { s32 v[7]; } Voice;
typedef struct VState {
    struct VState *next;
    Voice voice;
} VState;
typedef struct VS {
    struct VS *next;
    u8 voice[0x20];
    s32 envEndTime;
    f32 pitch;
    f32 vibrato;
    u8 envGain;
    u8 pad31[3];
    u8 envPhase;
    u8 pad35;
    u8 tremelo;
    u8 flags;
} VS;
typedef struct PVoice { u8 pad[0x10]; VS *clientPrivate; } PVoice;
typedef struct Chan { s32 p0; s32 p1; u8 priority; u8 pad9[3]; f32 pitchBend; } Chan;
typedef struct Evt {
    s16 type;
    union {
        struct { PVoice *voice; } note;
        struct { PVoice *voice; s32 delta; u8 vol; } vol;
        struct { VS *vs; void *oscState; u8 chan; } osc;
        struct { s16 vol; } spvol;
        struct { u8 chan; u8 priority; } sppriority;
        struct { void *seq; } spseq;
        struct { void *bank; } spbank;
    } msg;
} Evt;
typedef struct Seqp {
    u8 pad0[0x14];
    void *drvr;
    void *target;
    s32 curTime;
    void *bank;
    u8 pad24[4];
    s32 nextDelta;
    s32 state;
    u16 chanMask;
    s16 vol;
    u8 pad34[4];
    Evt nextEvent;
    s32 evtq[5];
    s32 frameTime;
    Chan *chanState;
    VS *vAllocHead;
    u8 pad68[0xC];
    s32 (*updateOsc)(void *, f32 *);
} Seqp;

void seqProcessNextEvent(void *);
void alEvtqPostEvent(void *, void *, s32);
s32 alEvtqNextEvent(void *, void *);
void alSynStopVoice(void *, void *);
void alSynFreeVoice(void *, void *);
void __seqpStopOsc(void *, void *);
void eventQueueRelease(void *, void *);
s16 calcVoiceVolume(void *, void *);
void synSetVoiceVolume(void *, void *, s16, s32);
s32 soundVoiceRemaining(void *, s32);
void sendParamMessage(void *, void *, f32);
void seqpDispatchMidiEvent(void *, void *);
void seqApplyTempoEvent(void *, void *);
void seqScheduleNextEvent(void *);
void alEvtqFlushType(void *, s16);
s32 synCancelQueuedRelease(void *, void *, s32);
void synReleaseVoice(void *, void *, s32);
void debugAssertNoOp(void *, void *, s32);
void seqSetTempo(void *, f32);
void applyInstChanStates(void *, void *);
extern u8 D_0013B530[], D_0013B534[];

/* Runs the sequencer player's pending events until one leaves a nonzero delay, then advances the player clock by that delay and returns it. */ s32 seqpRunEventQueue(void *playerNode) {
    Seqp *seqp = (Seqp *)playerNode;
    Evt evt;
    PVoice *voice;
    s32 delta;
    VS *vs;
    void *oscState;
    f32 oscValue;
    u8 chan;

    do {
        switch (seqp->nextEvent.type) {
        case 0:
            seqProcessNextEvent(seqp);
            break;
        case 9:
            evt.type = 9;
            alEvtqPostEvent(&seqp->evtq, &evt, seqp->frameTime);
            break;
        case 5:
            voice = seqp->nextEvent.msg.note.voice;
            alSynStopVoice(seqp->drvr, voice);
            alSynFreeVoice(seqp->drvr, voice);
            vs = voice->clientPrivate;
            if (vs->flags)
                __seqpStopOsc(seqp, vs);
            eventQueueRelease(seqp, voice);
            break;
        case 6:
            voice = seqp->nextEvent.msg.vol.voice;
            vs = voice->clientPrivate;
            if (vs->envPhase == 0)
                vs->envPhase = 1;
            delta = seqp->nextEvent.msg.vol.delta;
            vs->envEndTime = seqp->curTime + delta;
            vs->envGain = seqp->nextEvent.msg.vol.vol;
            synSetVoiceVolume(seqp->drvr, voice, calcVoiceVolume(vs, seqp), delta);
            break;
        case 22:
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            delta = (*seqp->updateOsc)(oscState, &oscValue);
            { u8 *t = &vs->tremelo; *t = (u8)oscValue; }
            synSetVoiceVolume(seqp->drvr, &vs->voice, calcVoiceVolume(vs, seqp), soundVoiceRemaining(vs, seqp->curTime));
            evt.type = 22;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            alEvtqPostEvent(&seqp->evtq, &evt, delta);
            break;
        case 23:
            vs = seqp->nextEvent.msg.osc.vs;
            oscState = seqp->nextEvent.msg.osc.oscState;
            chan = seqp->nextEvent.msg.osc.chan;
            delta = (*seqp->updateOsc)(oscState, &oscValue);
            vs->vibrato = oscValue;
            sendParamMessage(seqp->drvr, &vs->voice, vs->pitch * vs->vibrato * seqp->chanState[chan].pitchBend);
            evt.type = 23;
            evt.msg.osc.vs = vs;
            evt.msg.osc.oscState = oscState;
            evt.msg.osc.chan = chan;
            alEvtqPostEvent(&seqp->evtq, &evt, delta);
            break;
        case 2:
        case 21:
            seqpDispatchMidiEvent(seqp, &seqp->nextEvent);
            break;
        case 7:
            seqApplyTempoEvent(seqp, &seqp->nextEvent);
            break;
        case 10:
            seqp->vol = seqp->nextEvent.msg.spvol.vol;
            for (vs = seqp->vAllocHead; vs != 0; vs = vs->next) {
                synSetVoiceVolume(seqp->drvr, &vs->voice, calcVoiceVolume(vs, seqp), soundVoiceRemaining(vs, seqp->curTime));
            }
            break;
        case 15:
            if (seqp->state != 1) {
                seqp->state = 1;
                seqScheduleNextEvent(seqp);
            }
            break;
        case 16:
            if (seqp->state == 2) {
                while ((vs = seqp->vAllocHead) != 0) {
                    alSynStopVoice(seqp->drvr, &vs->voice);
                    alSynFreeVoice(seqp->drvr, &vs->voice);
                    if (vs->flags)
                        __seqpStopOsc(seqp, vs);
                    eventQueueRelease(seqp, &vs->voice);
                }
                seqp->state = 0;
            }
            break;
        case 17:
            if (seqp->state == 1) {
                alEvtqFlushType(&seqp->evtq, 0);
                alEvtqFlushType(&seqp->evtq, 21);
                alEvtqFlushType(&seqp->evtq, 2);
                for (vs = seqp->vAllocHead; vs != 0; vs = vs->next) {
                    if (synCancelQueuedRelease(seqp, &vs->voice, 50000) & 0xFF)
                        synReleaseVoice(seqp, &vs->voice, 50000);
                }
                seqp->state = 2;
                evt.type = 16;
                alEvtqPostEvent(&seqp->evtq, &evt, 0x7FFFFFFF);
            }
            break;
        case 12:
            seqp->chanState[seqp->nextEvent.msg.sppriority.chan].priority = seqp->nextEvent.msg.sppriority.priority;
            break;
        case 13:
            if (seqp->state == 1)
                debugAssertNoOp(D_0013B530, D_0013B534, 0x127);
            seqp->target = seqp->nextEvent.msg.spseq.seq;
            seqSetTempo(seqp, 500000.0f);
            if (seqp->bank)
                applyInstChanStates(seqp, seqp->bank);
            break;
        case 14:
            if (seqp->state != 0)
                debugAssertNoOp(D_0013B530, D_0013B534, 0x130);
            seqp->bank = seqp->nextEvent.msg.spbank.bank;
            applyInstChanStates(seqp, seqp->bank);
            break;
        case 1:
        case 3:
        case 4:
            debugAssertNoOp(D_0013B530, D_0013B534, 0x13A);
            break;
        }
        seqp->nextDelta = alEvtqNextEvent(&seqp->evtq, &seqp->nextEvent);
    } while (seqp->nextDelta == 0);
    seqp->curTime += seqp->nextDelta;
    return seqp->nextDelta;
}
