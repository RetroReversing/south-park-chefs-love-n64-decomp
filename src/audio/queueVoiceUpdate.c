#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void *__allocParam();
s32 _n_timeToSamples(void *, s32);

typedef struct Filter { char pad[8]; void (*setParam)(void *, s32, void *); } Filter;
typedef struct PVoice { char pad0[0xC]; Filter *channelKnob; char pad[0xC8]; s32 offset; } PVoice;
typedef struct Voice { char pad[8]; PVoice *pvoice; char pad2[0xE]; u16 unityPitch; } Voice;
typedef struct Param { struct Param *next; s32 delta; s16 type; u16 unity; f32 pitch; s16 volume; u8 pan; u8 fxMix; s32 samples; void *wave; } Param;
typedef struct Synth { char pad[0x1C]; s32 paramSamples; } Synth;

/* Allocates a parameter update for a voice (pitch, volume, pan, wave, effect mix, start time) and sends it to the voice's channel filter. */ void queueVoiceUpdate(Synth *synth, Voice *voice, void *wavePtr, f32 pitch, s16 voiceVolume, u8 pan, s8 fxAmount, s32 startTime)
{
    Param *param;
    Filter *channelFilter;

    if (voice->pvoice) {
        param = __allocParam();
        if (param != 0) {
            if (fxAmount < 0)
                fxAmount = -fxAmount;
            param->delta = synth->paramSamples + voice->pvoice->offset;
            param->next = 0;
            param->type = 0xD;
            param->unity = voice->unityPitch;
            param->pan = pan;
            param->volume = voiceVolume;
            param->fxMix = fxAmount;
            param->pitch = pitch;
            param->samples = _n_timeToSamples(synth, startTime);
            param->wave = wavePtr;
            channelFilter = voice->pvoice->channelKnob;
            (*channelFilter->setParam)(channelFilter, 3, param);
        }
    }
}

