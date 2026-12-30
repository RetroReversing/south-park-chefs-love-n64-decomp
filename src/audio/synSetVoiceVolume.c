#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801492D0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B33B0 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_8011A580 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_803CF0A0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_800EA900 in Turok 3: Shadow of O (matched), with its names changed by decompdecomp */
/* identical to func_80111B40 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_801102D0 in Shadowman (matched), with its names changed by decompdecomp */
void *__allocParam();
s32 _n_timeToSamples(void *, s32);

typedef struct Filter { char pad[8]; void (*setParam)(void *, s32, void *); } Filter;
typedef struct PVoice { char pad0[0xC]; Filter *channelKnob; char pad[0xC8]; s32 offset; } PVoice;
typedef struct Voice { char pad[8]; PVoice *pvoice; } Voice;
typedef struct Param { struct Param *next; s32 delta; s16 type; s32 data; s32 moredata; } Param;
typedef struct Synth { char pad[0x1C]; s32 paramSamples; } Synth;

/* Queues a volume change on the voice's channel filter, fading over t time units. */ void synSetVoiceVolume(Synth *synth, Voice *v, s16 volume, s32 t)
{
    Param *volumeUpdate;
    Filter *filter;
    s32 delta;

    if (v->pvoice) {
        volumeUpdate = __allocParam();
        if (volumeUpdate != 0) {
            s32 now = synth->paramSamples;
            delta = v->pvoice->offset;
            volumeUpdate->type = 0xB;
            volumeUpdate->data = volume;
            volumeUpdate->delta = now + delta;
            volumeUpdate->moredata = _n_timeToSamples(synth, t);
            volumeUpdate->next = 0;
            filter = v->pvoice->channelKnob;
            (*filter->setParam)(filter, 3, volumeUpdate);
        }
    }
}

