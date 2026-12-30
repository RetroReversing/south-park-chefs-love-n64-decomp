#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; long long int force_structure_alignment; } Cmd;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSetBuffer(pkt, f, i, o, c) { Cmd *_a = (Cmd *)pkt; _a->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL((f), 16, 8) | _SHIFTL((i), 0, 16)); _a->words.w1 = _SHIFTL((o), 16, 16) | _SHIFTL((c), 0, 16); }
#define aSetVolume(pkt, f, v, t, r) { Cmd *_a = (Cmd *)pkt; _a->words.w0 = (_SHIFTL(9, 24, 8) | _SHIFTL((f), 16, 16) | _SHIFTL((v), 0, 16)); _a->words.w1 = _SHIFTL((t), 16, 16) | _SHIFTL((r), 0, 16); }
#define aEnvMixer(pkt, f, s) { Cmd *_a = (Cmd *)pkt; _a->words.w0 = _SHIFTL(3, 24, 8) | _SHIFTL((f), 16, 8); _a->words.w1 = (unsigned int)(s); }

typedef struct EnvFilter {
    struct EnvFilter *source;
    Cmd *(*handler)(void *, s16 *, s32, s32, Cmd *);
    s32 (*setParam)(void *, s32, void *);
    s16 inp;
    s16 outp;
    s32 type;
} EnvFilter;

typedef struct {
    EnvFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *eventList;
    s32 motion;
} EnvMixer;

s16 computeRatioStep(f64, f64, s32, u16 *);
void debugAssertNoOp(void *, void *, s32);
s32 osVirtualToPhysical(void *);
extern u8 D_13AF98[];
extern u8 D_13AF9C[];
extern s16 envPanGains[];

/* Appends the audio commands that run one env-mixer filter stage: the source
   stage first, then the buffer copies, and on the first pass the volume ramps
   computed from the pan gains. Advances the input pointer and sample count. */
Cmd *envMixerBuildCmds(void *filter, s16 *inPtr, s16 *outPtr, s32 outCount, s32 sampleOffset, Cmd *cmdList) {
    Cmd *cmd = cmdList;
    EnvMixer *mixer = (EnvMixer *)filter;
    EnvFilter *source = mixer->filter.source;

    if (mixer->motion != 1 || !outCount)
        return cmd;

    if (source == 0)
        debugAssertNoOp(D_13AF98, D_13AF9C, 0x16F);
    cmd = (*source->handler)(source, inPtr, outCount, sampleOffset, cmdList);

    aSetBuffer(cmd++, 0, *inPtr, *outPtr + 0x440, outCount << 1);
    aSetBuffer(cmd++, 8, *outPtr + 0x580, *outPtr + 0x6C0, *outPtr + 0x800);
    if (mixer->first) {
        mixer->first = 0;
        mixer->ltgt = (mixer->volume * envPanGains[mixer->pan]) >> 15;
        mixer->lratm = computeRatioStep((f64)mixer->cvolL, (f64)mixer->ltgt, mixer->segEnd, &(mixer->lratl));
        mixer->rtgt = (mixer->volume * envPanGains[128 - mixer->pan - 1]) >> 15;
        mixer->rratm = computeRatioStep((f64)mixer->cvolR, (f64)mixer->rtgt, mixer->segEnd, &(mixer->rratl));
        aSetVolume(cmd++, 2 | 4, mixer->cvolL, 0, 0);
        aSetVolume(cmd++, 0 | 4, mixer->cvolR, 0, 0);
        aSetVolume(cmd++, 2 | 0, mixer->ltgt, mixer->lratm, mixer->lratl);
        aSetVolume(cmd++, 0 | 0, mixer->rtgt, mixer->rratm, mixer->rratl);
        aSetVolume(cmd++, 8, mixer->dryamt, 0, mixer->wetamt);
        aEnvMixer(cmd++, 1 | 8, osVirtualToPhysical(mixer->state));
    } else
        aEnvMixer(cmd++, 0 | 8, osVirtualToPhysical(mixer->state));

    *inPtr += (outCount << 1);
    mixer->delta += outCount;
    return cmd;
}
