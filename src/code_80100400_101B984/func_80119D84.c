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

Cmd *func_80119D84(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Cmd *p) {
    Cmd *ptr = p;
    EnvMixer *e = (EnvMixer *)filter;
    EnvFilter *source = e->filter.source;

    if (e->motion != 1 || !outCount)
        return ptr;

    if (source == 0)
        debugAssertNoOp(D_13AF98, D_13AF9C, 0x16F);
    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);

    aSetBuffer(ptr++, 0, *inp, *outp + 0x440, outCount << 1);
    aSetBuffer(ptr++, 8, *outp + 0x580, *outp + 0x6C0, *outp + 0x800);
    if (e->first) {
        e->first = 0;
        e->ltgt = (e->volume * envPanGains[e->pan]) >> 15;
        e->lratm = computeRatioStep((f64)e->cvolL, (f64)e->ltgt, e->segEnd, &(e->lratl));
        e->rtgt = (e->volume * envPanGains[128 - e->pan - 1]) >> 15;
        e->rratm = computeRatioStep((f64)e->cvolR, (f64)e->rtgt, e->segEnd, &(e->rratl));
        aSetVolume(ptr++, 2 | 4, e->cvolL, 0, 0);
        aSetVolume(ptr++, 0 | 4, e->cvolR, 0, 0);
        aSetVolume(ptr++, 2 | 0, e->ltgt, e->lratm, e->lratl);
        aSetVolume(ptr++, 0 | 0, e->rtgt, e->rratm, e->rratl);
        aSetVolume(ptr++, 8, e->dryamt, 0, e->wetamt);
        aEnvMixer(ptr++, 1 | 8, osVirtualToPhysical(e->state));
    } else
        aEnvMixer(ptr++, 0 | 8, osVirtualToPhysical(e->state));

    *inp += (outCount << 1);
    e->delta += outCount;
    return ptr;
}

